
/* F4600   WASM index 4600  Address 0x8049cdfd */

void unnamed_function_4600(undefined4 param1)

{
  if (iRam001e3ac0 != 0) {
    uRam001e3ac4 = 0;
    unnamed_function_14769(iRam001e3ac0);
  }
  return;
}



/* F4601   WASM index 4601  Address 0x8049ce25 */

void unnamed_function_4601(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3acc;
  unnamed_function_4602(&uStack_4,uRam001e3ad0);
  return;
}



/* F4602   WASM index 4602  Address 0x8049ce58 */

void unnamed_function_4602(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_4602(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (*(uint *)(param2[8] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param2[8] + 4) * 4))(param2[5]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F4603   WASM index 4603  Address 0x8049ce94 */

void unnamed_function_4603(undefined4 param1)

{
  if (iRam001e3ae0 < 0) {
    unnamed_function_14769(uRam001e3ad8);
  }
  return;
}



/* F4604   WASM index 4604  Address 0x8049ceba */

void unnamed_function_4604(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e3aec;
  iVar3 = iRam001e3ae4;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001e3ae4 = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e3ae4;
  }
  iRam001e3ae4 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F4605   WASM index 4605  Address 0x8049cf5e */

void unnamed_function_4605(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3b1c;
  if ((piRam001e3b1c != (int *)0x0) &&
     (iVar2 = piRam001e3b1c[1], piRam001e3b1c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3b14;
  if ((piRam001e3b14 != (int *)0x0) &&
     (iVar2 = piRam001e3b14[1], piRam001e3b14[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3b0c;
  if ((piRam001e3b0c != (int *)0x0) &&
     (iVar2 = piRam001e3b0c[1], piRam001e3b0c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4606   WASM index 4606  Address 0x8049d06b */

void unnamed_function_4606(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3b20;
  unnamed_function_4607(&uStack_4,uRam001e3b24);
  return;
}



/* F4607   WASM index 4607  Address 0x8049d09e */

void unnamed_function_4607(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_4607(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (*(uint *)(param2[8] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param2[8] + 4) * 4))(param2[5]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F4608   WASM index 4608  Address 0x8049d0db */

void unnamed_function_4608(char *param1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined1 (*pauVar8) [16];
  double dVar9;
  longlong lVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined1 auVar14 [16];
  int iVar15;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined1 auStack_508 [16];
  undefined1 auStack_4f8 [16];
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined1 auStack_4d8 [16];
  undefined1 auStack_4c8 [16];
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined1 auStack_4a8 [16];
  undefined1 auStack_498 [16];
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined1 auStack_478 [16];
  undefined1 auStack_468 [16];
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined1 auStack_448 [16];
  undefined1 auStack_438 [16];
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined1 auStack_418 [16];
  undefined1 auStack_408 [16];
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [16];
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined1 auStack_3b8 [16];
  undefined1 auStack_3a8 [16];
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
  undefined1 auStack_330 [16];
  undefined1 auStack_320 [16];
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 auStack_2b8 [2];
  undefined1 auStack_2b0 [12];
  int *piStack_2a4;
  undefined8 uStack_2a0;
  undefined1 auStack_298 [4];
  undefined1 auStack_294 [12];
  undefined4 uStack_288;
  undefined1 uStack_280;
  double dStack_278;
  undefined8 uStack_270;
  undefined1 auStack_268 [12];
  int *piStack_25c;
  undefined4 uStack_258;
  undefined1 uStack_250;
  double dStack_248;
  undefined8 uStack_240;
  undefined1 auStack_238 [12];
  int *piStack_22c;
  undefined4 *puStack_228;
  undefined4 uStack_224;
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined1 auStack_1f0 [8];
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [4];
  undefined1 auStack_1d4 [12];
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  int iStack_198;
  int iStack_194;
  int iStack_190;
  int iStack_18c;
  int iStack_188;
  int iStack_184;
  int iStack_180;
  int iStack_17c;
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
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = unnamed_function_5754(param1);
  if ((iVar4 != 0) && (*param1 == '\x05')) {
    uStack_15c = 4;
    uStack_160 = 0x142bfb;
    uStack_2f0 = 0x400142bfb;
    uVar5 = unnamed_function_7014(param1,&uStack_2f0);
    iVar4 = unnamed_function_5754(uVar5);
    if (iVar4 != 0) {
      uStack_164 = 4;
      uStack_168 = 0x142bfb;
      uStack_2f8 = 0x400142bfb;
      pcVar6 = (char *)unnamed_function_7014(param1,&uStack_2f8);
      if (*pcVar6 != '\x05') {
        uStack_170 = 0x142bfb;
        uStack_16c = 4;
        uStack_300 = 0x400142bfb;
        pcVar6 = (char *)unnamed_function_7014(param1,&uStack_300);
        if (*pcVar6 != '\x04') {
          return;
        }
      }
      unnamed_function_241(0x1e39b0,param1);
      uStack_2a0 = 0;
      _auStack_2b0 = ZEXT816(0);
      auStack_2b8[0] = CONCAT31(auStack_2b8[0]._1_3_,5);
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      puVar7[5] = 0;
      *puVar7 = 0x174360;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
      auStack_294._0_4_ = puVar7;
      auStack_298 = (undefined1  [4])(puVar7 + 3);
      unnamed_function_240(0x1e3898,auStack_2b8);
      uVar5 = auStack_294._0_4_;
      if (((int *)auStack_294._0_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_294._0_4_ + 4), *(int *)(auStack_294._0_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,auStack_294._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_294._0_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar12 = uStack_2a0._4_4_;
      if ((uStack_2a0._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_2a0._4_4_[1], uStack_2a0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,uStack_2a0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_2a0._4_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar12[2];
        if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar12 = piStack_2a4;
      if ((piStack_2a4 != (int *)0x0) &&
         (iVar4 = piStack_2a4[1], piStack_2a4[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_2a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar12[2];
        if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uStack_174 = 4;
      uStack_178 = 0x142bfb;
      uStack_308 = 0x400142bfb;
      pcVar6 = (char *)unnamed_function_7014(param1,&uStack_308);
      piVar12 = (int *)0x1c0b84;
      if (*pcVar6 == '\x05') {
        piVar12 = *(int **)(pcVar6 + 0x20);
      }
      iVar4 = piVar12[1];
      if (iVar4 != 0) {
        iVar13 = *piVar12;
        iVar11 = 0;
        do {
          piVar12 = (int *)(iVar11 + iVar13);
          uStack_1a8 = SUB168(*(undefined1 (*) [16])(piVar12 + 4),0);
          uStack_1a0 = SUB168(*(undefined1 (*) [16])(piVar12 + 4),8);
          iStack_198 = piVar12[8];
          iStack_194 = piVar12[9];
          iVar15 = (int)*(char *)((int)piVar12 + 0xb);
          iStack_17c = piVar12[1];
          if (-1 < iVar15) {
            iStack_17c = iVar15;
          }
          iStack_180 = *piVar12;
          if (-1 < iVar15) {
            iStack_180 = (int)piVar12;
          }
          if (iStack_194 != 0) {
            *(int *)(iStack_194 + 4) = *(int *)(iStack_194 + 4) + 1;
          }
          iStack_190 = piVar12[10];
          iStack_18c = piVar12[0xb];
          uVar3 = *(undefined8 *)(piVar12 + 10);
          if (iStack_18c != 0) {
            *(int *)(iStack_18c + 4) = *(int *)(iStack_18c + 4) + 1;
          }
          iStack_188 = piVar12[0xc];
          iStack_184 = piVar12[0xd];
          if (iStack_184 != 0) {
            *(int *)(iStack_184 + 4) = *(int *)(iStack_184 + 4) + 1;
          }
          uStack_310 = CONCAT44(iStack_17c,iStack_180);
          uStack_338 = uStack_1a8;
          auStack_330._8_4_ = iStack_198;
          auStack_330._0_8_ = uStack_1a0;
          auStack_330._12_4_ = iStack_194;
          auStack_320._8_4_ = iStack_188;
          auStack_320._0_8_ = uVar3;
          auStack_320._12_4_ = iStack_184;
          unnamed_function_7016(0x1e3898,&uStack_310,&uStack_338);
          iVar11 = iVar11 + 0x38;
        } while (iVar4 * 0x38 != iVar11);
      }
      uStack_1ac = 9;
      uStack_1b0 = 0x13426e;
      uStack_340 = 0x90013426e;
      uVar5 = unnamed_function_7014(param1,&uStack_340);
      unnamed_function_4609(auStack_2b8,uVar5);
      unnamed_function_240(0x1e38c0,auStack_2b8);
      uVar5 = auStack_294._0_4_;
      if (((int *)auStack_294._0_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_294._0_4_ + 4), *(int *)(auStack_294._0_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,auStack_294._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_294._0_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar12 = uStack_2a0._4_4_;
      if ((uStack_2a0._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_2a0._4_4_[1], uStack_2a0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,uStack_2a0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_2a0._4_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar12[2];
        if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar12 = piStack_2a4;
      if ((piStack_2a4 != (int *)0x0) &&
         (iVar4 = piStack_2a4[1], piStack_2a4[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_2a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar12[2];
        if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uStack_1b4 = 9;
      uStack_1b8 = 0x134278;
      uStack_348 = 0x900134278;
      uVar5 = unnamed_function_7014(param1,&uStack_348);
      unnamed_function_4609(auStack_2b8,uVar5);
      unnamed_function_240(0x1e38e8,auStack_2b8);
      uVar5 = auStack_294._0_4_;
      if (((int *)auStack_294._0_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_294._0_4_ + 4), *(int *)(auStack_294._0_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,auStack_294._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_294._0_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar12 = uStack_2a0._4_4_;
      if ((uStack_2a0._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_2a0._4_4_[1], uStack_2a0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,uStack_2a0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_2a0._4_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar12[2];
        if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar12 = piStack_2a4;
      if ((piStack_2a4 != (int *)0x0) &&
         (iVar4 = piStack_2a4[1], piStack_2a4[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_2a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar12[2];
        if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uStack_1bc = 10;
      uStack_1c0 = 0x13c5c4;
      uStack_350 = 0xa0013c5c4;
      uVar5 = unnamed_function_7014(param1,&uStack_350);
      unnamed_function_4609(auStack_2b8,uVar5);
      unnamed_function_240(0x1e3910,auStack_2b8);
      uVar5 = auStack_294._0_4_;
      if (((int *)auStack_294._0_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_294._0_4_ + 4), *(int *)(auStack_294._0_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,auStack_294._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_294._0_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar12 = uStack_2a0._4_4_;
      if ((uStack_2a0._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_2a0._4_4_[1], uStack_2a0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,uStack_2a0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_2a0._4_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar12[2];
        if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar12 = piStack_2a4;
      if ((piStack_2a4 != (int *)0x0) &&
         (iVar4 = piStack_2a4[1], piStack_2a4[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_2a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar12[2];
        if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uStack_1c4 = 10;
      uStack_1c8 = 0x13c5cf;
      uStack_358 = 0xa0013c5cf;
      uVar5 = unnamed_function_7014(param1,&uStack_358);
      unnamed_function_4609(auStack_2b8,uVar5);
      unnamed_function_240(0x1e3938,auStack_2b8);
      uVar5 = auStack_294._0_4_;
      if (((int *)auStack_294._0_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_294._0_4_ + 4), *(int *)(auStack_294._0_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,auStack_294._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_294._0_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar12 = uStack_2a0._4_4_;
      if ((uStack_2a0._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_2a0._4_4_[1], uStack_2a0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,uStack_2a0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_2a0._4_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar12[2];
        if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar12 = piStack_2a4;
      if ((piStack_2a4 != (int *)0x0) &&
         (iVar4 = piStack_2a4[1], piStack_2a4[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_2a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar12[2];
        if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      _auStack_1d8 = ZEXT816(0);
      auStack_1e8 = ZEXT816(0);
      auStack_1f0[0] = 4;
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      puVar7[5] = 0;
      *puVar7 = 0x1743b8;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
      uStack_1f4 = 4;
      uStack_1f8 = 0x134001;
      auStack_1d4._0_4_ = puVar7;
      auStack_1d8 = (undefined1  [4])(puVar7 + 3);
      uStack_360 = 0x400134001;
      pcVar6 = (char *)unnamed_function_7014(param1,&uStack_360);
      piVar12 = (int *)0x1c0b78;
      if (*pcVar6 == '\x04') {
        piVar12 = *(int **)(pcVar6 + 0x18);
      }
      if (piVar12[1] != 0) {
        iVar11 = piVar12[1] * 0x28;
        iVar4 = *piVar12;
        do {
          uStack_2bc = 4;
          uStack_2c0 = 0x1439bf;
          uStack_368 = 0x4001439bf;
          pcVar6 = (char *)unnamed_function_7014(iVar4,&uStack_368);
          if (*pcVar6 == '\0') {
            uStack_2c4 = 4;
            uStack_2c8 = 0x1439bf;
            uStack_370 = 0x4001439bf;
            iVar13 = unnamed_function_7015(iVar4,&uStack_370);
            if (iVar13 != 0) goto code_r0x8049db6d;
            uStack_28 = 0;
            uStack_30 = 3;
            piStack_1c = (int *)export::_Znwm(0x18);
            *(undefined1 *)((int)piStack_1c + 0x17) = 9;
            *piStack_1c = 0x174328;
            piStack_1c[1] = 0;
            piStack_1c[2] = 0;
            *(undefined1 *)((int)piStack_1c + 0x15) = 0;
            _auStack_18 = ZEXT816(0);
            *(undefined8 *)(piStack_1c + 3) = uRam00146b98;
            *(undefined1 *)(piStack_1c + 5) = uRam00146ba0;
            piStack_20 = piStack_1c + 3;
          }
          else {
code_r0x8049db6d:
            uStack_2cc = 4;
            uStack_2d0 = 0x1439bf;
            uStack_378 = 0x4001439bf;
            pauVar8 = (undefined1 (*) [16])unnamed_function_7014(iVar4,&uStack_378);
            auVar14 = *pauVar8;
            uStack_30 = auVar14[0];
            uStack_2f = auVar14._1_7_;
            uStack_28 = auVar14._8_8_;
            piStack_20 = *(int **)pauVar8[1];
            piStack_1c = *(int **)(pauVar8[1] + 4);
            if (piStack_1c != (int *)0x0) {
              piStack_1c[1] = piStack_1c[1] + 1;
            }
            iVar13 = *(int *)(pauVar8[1] + 0xc);
            auStack_18 = *(undefined1 (*) [8])(pauVar8[1] + 8);
            if (iVar13 != 0) {
              *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
            }
            uStack_10 = *(undefined4 *)pauVar8[2];
            piStack_c = *(int **)(pauVar8[2] + 4);
            if (piStack_c != (int *)0x0) {
              *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
            }
          }
          unnamed_function_5761(&uStack_60,&uStack_30);
          iVar13 = iStack_58;
          auStack_2b8[0] = 0x1439bf;
          stack0xfffffd58 = 0;
          auStack_2b0[0] = 3;
          iStack_58 = 0;
          uVar3 = CONCAT44(uStack_5c,uStack_60);
          uStack_60 = 0;
          uStack_5c = 0;
          puVar7 = (undefined4 *)export::_Znwm(0x18);
          puVar7[5] = iVar13;
          *(undefined8 *)(puVar7 + 3) = uVar3;
          *puVar7 = 0x174328;
          *(undefined8 *)(puVar7 + 1) = 0;
          _auStack_298 = ZEXT816(0);
          uStack_2d4 = 4;
          uStack_2d8 = 0x142bfb;
          uStack_2a0 = CONCAT44(puVar7,puVar7 + 3);
          uStack_380 = 0x400142bfb;
          uVar5 = unnamed_function_7014(iVar4,&uStack_380);
          iVar13 = unnamed_function_5749(uVar5);
          if (iVar13 == 0) {
            dVar9 = unnamed_function_5753(uVar5);
          }
          else {
            lVar10 = unnamed_function_5751(uVar5);
            dVar9 = (double)lVar10;
          }
          iVar13 = unnamed_function_5280(dVar9);
          _auStack_268 = ZEXT816(0);
          uStack_270 = 0;
          uStack_2dc = 4;
          uStack_2e0 = 0x1314fc;
          uStack_280 = 2;
          uStack_288 = 0x142bfb;
          dStack_278 = (double)iVar13;
          uStack_388 = 0x4001314fc;
          uVar5 = unnamed_function_7014(iVar4,&uStack_388);
          iVar13 = unnamed_function_5749(uVar5);
          if (iVar13 == 0) {
            dVar9 = unnamed_function_5753(uVar5);
          }
          else {
            lVar10 = unnamed_function_5751(uVar5);
            dVar9 = (double)lVar10;
          }
          iVar13 = unnamed_function_5280(dVar9);
          _auStack_238 = ZEXT816(0);
          uStack_240 = 0;
          uStack_224 = 3;
          uStack_250 = 2;
          uStack_258 = 0x1314fc;
          dStack_248 = (double)iVar13;
          puStack_228 = auStack_2b8;
          uStack_390 = CONCAT44(3,puStack_228);
          in_register_20000004 = (undefined4)((ulonglong)dVar9 >> 0x20);
          unnamed_function_5756(auStack_220,&uStack_390);
          uStack_398 = uStack_200;
          auStack_3a8 = auStack_210;
          auStack_3b8 = auStack_220;
          unnamed_function_7013(auStack_1f0,auStack_3b8);
          piVar12 = piStack_22c;
          if ((piStack_22c != (int *)0x0) &&
             (iVar13 = piStack_22c[1], piStack_22c[1] = iVar13 + -1, iVar13 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,piStack_22c);
            (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar13 = piVar12[2];
            if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
              uVar3 = CONCAT44(in_register_20000004,piVar12);
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          uVar5 = auStack_238._4_4_;
          if (((int *)auStack_238._4_4_ != (int *)0x0) &&
             (iVar13 = *(int *)(auStack_238._4_4_ + 4),
             *(int *)(auStack_238._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,auStack_238._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_238._4_4_ + 8) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar13 = *(int *)(uVar5 + 8);
            if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
              uVar3 = CONCAT44(in_register_20000004,uVar5);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar12 = uStack_240._4_4_;
          if ((uStack_240._4_4_ != (int *)0x0) &&
             (iVar13 = uStack_240._4_4_[1], uStack_240._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,uStack_240._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_240._4_4_ + 8) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar13 = piVar12[2];
            if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
              uVar3 = CONCAT44(in_register_20000004,piVar12);
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar12 = piStack_25c;
          if ((piStack_25c != (int *)0x0) &&
             (iVar13 = piStack_25c[1], piStack_25c[1] = iVar13 + -1, iVar13 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,piStack_25c);
            (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar13 = piVar12[2];
            if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
              uVar3 = CONCAT44(in_register_20000004,piVar12);
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          uVar5 = auStack_268._4_4_;
          if (((int *)auStack_268._4_4_ != (int *)0x0) &&
             (iVar13 = *(int *)(auStack_268._4_4_ + 4),
             *(int *)(auStack_268._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,auStack_268._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_268._4_4_ + 8) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar13 = *(int *)(uVar5 + 8);
            if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
              uVar3 = CONCAT44(in_register_20000004,uVar5);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar12 = uStack_270._4_4_;
          if ((uStack_270._4_4_ != (int *)0x0) &&
             (iVar13 = uStack_270._4_4_[1], uStack_270._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,uStack_270._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_270._4_4_ + 8) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar13 = piVar12[2];
            if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
              uVar3 = CONCAT44(in_register_20000004,piVar12);
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          uVar5 = auStack_294._8_4_;
          if (((int *)auStack_294._8_4_ != (int *)0x0) &&
             (iVar13 = *(int *)(auStack_294._8_4_ + 4),
             *(int *)(auStack_294._8_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,auStack_294._8_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_294._8_4_ + 8) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar13 = *(int *)(uVar5 + 8);
            if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
              uVar3 = CONCAT44(in_register_20000004,uVar5);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          uVar5 = auStack_294._0_4_;
          if (((int *)auStack_294._0_4_ != (int *)0x0) &&
             (iVar13 = *(int *)(auStack_294._0_4_ + 4),
             *(int *)(auStack_294._0_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,auStack_294._0_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_294._0_4_ + 8) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar13 = *(int *)(uVar5 + 8);
            if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
              uVar3 = CONCAT44(in_register_20000004,uVar5);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar12 = uStack_2a0._4_4_;
          if ((uStack_2a0._4_4_ != (int *)0x0) &&
             (iVar13 = uStack_2a0._4_4_[1], uStack_2a0._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,uStack_2a0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_2a0._4_4_ + 8) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar13 = piVar12[2];
            if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
              uVar3 = CONCAT44(in_register_20000004,piVar12);
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          if (iStack_58 < 0) {
            unnamed_function_14769(uStack_60);
          }
          piVar12 = piStack_c;
          if ((piStack_c != (int *)0x0) &&
             (iVar13 = piStack_c[1], piStack_c[1] = iVar13 + -1, iVar13 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,piStack_c);
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar13 = piVar12[2];
            if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
              uVar3 = CONCAT44(in_register_20000004,piVar12);
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          uVar5 = auStack_18._4_4_;
          if (((int *)auStack_18._4_4_ != (int *)0x0) &&
             (iVar13 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar13 + -1,
             iVar13 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,auStack_18._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar13 = *(int *)(uVar5 + 8);
            if ((iVar13 == 0) || (*(int *)(uVar5 + 8) = iVar13 + -1, iVar13 == 0)) {
              uVar3 = CONCAT44(in_register_20000004,uVar5);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar12 = piStack_1c;
          if ((piStack_1c != (int *)0x0) &&
             (iVar13 = piStack_1c[1], piStack_1c[1] = iVar13 + -1, iVar13 == 0)) {
            uVar3 = CONCAT44(in_register_20000004,piStack_1c);
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar13 = piVar12[2];
            if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
              uVar3 = CONCAT44(in_register_20000004,piVar12);
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
              in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          iVar4 = iVar4 + 0x28;
          iVar11 = iVar11 + -0x28;
        } while (iVar11 != 0);
      }
      unnamed_function_241(0x1e3960,auStack_1f0);
      uStack_2e4 = 8;
      uStack_2e8 = 0x134265;
      uStack_3c0 = 0x800134265;
      uVar5 = unnamed_function_7014(param1,&uStack_3c0);
      unnamed_function_4609(auStack_2b8,uVar5);
      unnamed_function_240(0x1e3988,auStack_2b8);
      uVar5 = auStack_294._0_4_;
      if (((int *)auStack_294._0_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_294._0_4_ + 4), *(int *)(auStack_294._0_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,auStack_294._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_294._0_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar12 = uStack_2a0._4_4_;
      if ((uStack_2a0._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_2a0._4_4_[1], uStack_2a0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,uStack_2a0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_2a0._4_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar12[2];
        if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar12 = piStack_2a4;
      if ((piStack_2a4 != (int *)0x0) &&
         (iVar4 = piStack_2a4[1], piStack_2a4[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_2a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar12[2];
        if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uStack_2a0 = 0;
      _auStack_2b0 = ZEXT816(0);
      auStack_2b8[0] = CONCAT31(auStack_2b8[0]._1_3_,5);
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      puVar7[5] = 0;
      *puVar7 = 0x174360;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
      iVar4 = iRam001e38ac;
      uVar5 = uRam001e38a8;
      auVar14 = auRam001e3898;
      auStack_294._0_4_ = puVar7;
      uStack_4 = 4;
      uStack_8 = 0x15204f;
      auStack_298 = (undefined1  [4])(puVar7 + 3);
      uStack_30 = auRam001e3898[0];
      uStack_2f = auRam001e3898._1_7_;
      uStack_28 = auRam001e3898._8_8_;
      piStack_20 = (int *)uRam001e38a8;
      piStack_1c = (int *)iRam001e38ac;
      if (iRam001e38ac != 0) {
        *(int *)(iRam001e38ac + 4) = *(int *)(iRam001e38ac + 4) + 1;
      }
      auStack_18._4_4_ = iRam001e38b4;
      auStack_18._0_4_ = uRam001e38b0;
      if (iRam001e38b4 != 0) {
        *(int *)(iRam001e38b4 + 4) = *(int *)(iRam001e38b4 + 4) + 1;
      }
      uStack_10 = uRam001e38b8;
      piStack_c = (int *)iRam001e38bc;
      if (iRam001e38bc != 0) {
        *(int *)(iRam001e38bc + 4) = *(int *)(iRam001e38bc + 4) + 1;
      }
      uStack_3c8 = 0x40015204f;
      uStack_3f0 = auVar14._0_8_;
      auStack_3e8._8_4_ = uVar5;
      auStack_3e8._0_8_ = uStack_28;
      auStack_3e8._12_4_ = iVar4;
      auStack_3d8 = _auStack_18;
      unnamed_function_7016(auStack_2b8,&uStack_3c8,&uStack_3f0);
      iVar4 = iRam001e38d4;
      uVar5 = uRam001e38d0;
      auVar14 = auRam001e38c0;
      uStack_34 = 10;
      uStack_38 = 0x150d22;
      uStack_60 = auRam001e38c0._0_4_;
      uStack_5c = auRam001e38c0._4_4_;
      iStack_58 = auRam001e38c0._8_4_;
      uStack_54 = auRam001e38c0._12_4_;
      uStack_50 = uRam001e38d0;
      iStack_4c = iRam001e38d4;
      if (iRam001e38d4 != 0) {
        *(int *)(iRam001e38d4 + 4) = *(int *)(iRam001e38d4 + 4) + 1;
      }
      iVar11 = iRam001e38dc;
      uVar1 = uRam001e38d8;
      uStack_48 = uRam001e38d8;
      iStack_44 = iRam001e38dc;
      if (iRam001e38dc != 0) {
        *(int *)(iRam001e38dc + 4) = *(int *)(iRam001e38dc + 4) + 1;
      }
      iVar13 = iRam001e38e4;
      uVar2 = uRam001e38e0;
      uStack_40 = uRam001e38e0;
      iStack_3c = iRam001e38e4;
      if (iRam001e38e4 != 0) {
        *(int *)(iRam001e38e4 + 4) = *(int *)(iRam001e38e4 + 4) + 1;
      }
      uStack_3f8 = 0xa00150d22;
      uStack_420 = auVar14._0_8_;
      auStack_418._8_4_ = uVar5;
      auStack_418._0_8_ = auVar14._8_8_;
      auStack_418._12_4_ = iVar4;
      auStack_408._4_4_ = iVar11;
      auStack_408._0_4_ = uVar1;
      auStack_408._8_4_ = uVar2;
      auStack_408._12_4_ = iVar13;
      unnamed_function_7016(auStack_2b8,&uStack_3f8,&uStack_420);
      iVar4 = iRam001e38fc;
      uVar5 = uRam001e38f8;
      uStack_64 = 10;
      uStack_68 = 0x150d2d;
      uStack_90 = auRam001e38e8._0_8_;
      uStack_88 = auRam001e38e8._8_8_;
      uStack_80 = uRam001e38f8;
      iStack_7c = iRam001e38fc;
      if (iRam001e38fc != 0) {
        *(int *)(iRam001e38fc + 4) = *(int *)(iRam001e38fc + 4) + 1;
      }
      iVar11 = iRam001e3904;
      uVar1 = uRam001e3900;
      uStack_78 = uRam001e3900;
      iStack_74 = iRam001e3904;
      if (iRam001e3904 != 0) {
        *(int *)(iRam001e3904 + 4) = *(int *)(iRam001e3904 + 4) + 1;
      }
      iVar13 = iRam001e390c;
      uVar2 = uRam001e3908;
      uStack_70 = uRam001e3908;
      iStack_6c = iRam001e390c;
      if (iRam001e390c != 0) {
        *(int *)(iRam001e390c + 4) = *(int *)(iRam001e390c + 4) + 1;
      }
      uStack_428 = 0xa00150d2d;
      uStack_450 = uStack_90;
      auStack_448._8_4_ = uVar5;
      auStack_448._0_8_ = uStack_88;
      auStack_448._12_4_ = iVar4;
      auStack_438._4_4_ = iVar11;
      auStack_438._0_4_ = uVar1;
      auStack_438._8_4_ = uVar2;
      auStack_438._12_4_ = iVar13;
      unnamed_function_7016(auStack_2b8,&uStack_428,&uStack_450);
      iVar4 = iRam001e3924;
      uVar5 = uRam001e3920;
      uStack_94 = 0xb;
      uStack_98 = 0x152cc8;
      uStack_c0 = auRam001e3910._0_8_;
      uStack_b8 = auRam001e3910._8_8_;
      uStack_b0 = uRam001e3920;
      iStack_ac = iRam001e3924;
      if (iRam001e3924 != 0) {
        *(int *)(iRam001e3924 + 4) = *(int *)(iRam001e3924 + 4) + 1;
      }
      iVar11 = iRam001e392c;
      uVar1 = uRam001e3928;
      uStack_a8 = uRam001e3928;
      iStack_a4 = iRam001e392c;
      if (iRam001e392c != 0) {
        *(int *)(iRam001e392c + 4) = *(int *)(iRam001e392c + 4) + 1;
      }
      iVar13 = iRam001e3934;
      uVar2 = uRam001e3930;
      uStack_a0 = uRam001e3930;
      iStack_9c = iRam001e3934;
      if (iRam001e3934 != 0) {
        *(int *)(iRam001e3934 + 4) = *(int *)(iRam001e3934 + 4) + 1;
      }
      uStack_458 = 0xb00152cc8;
      uStack_480 = uStack_c0;
      auStack_478._8_4_ = uVar5;
      auStack_478._0_8_ = uStack_b8;
      auStack_478._12_4_ = iVar4;
      auStack_468._4_4_ = iVar11;
      auStack_468._0_4_ = uVar1;
      auStack_468._8_4_ = uVar2;
      auStack_468._12_4_ = iVar13;
      unnamed_function_7016(auStack_2b8,&uStack_458,&uStack_480);
      iVar4 = iRam001e394c;
      uVar5 = uRam001e3948;
      uStack_c4 = 0xb;
      uStack_c8 = 0x152cd4;
      uStack_f0 = auRam001e3938._0_8_;
      uStack_e8 = auRam001e3938._8_8_;
      uStack_e0 = uRam001e3948;
      iStack_dc = iRam001e394c;
      if (iRam001e394c != 0) {
        *(int *)(iRam001e394c + 4) = *(int *)(iRam001e394c + 4) + 1;
      }
      iVar11 = iRam001e3954;
      uVar1 = uRam001e3950;
      uStack_d8 = uRam001e3950;
      iStack_d4 = iRam001e3954;
      if (iRam001e3954 != 0) {
        *(int *)(iRam001e3954 + 4) = *(int *)(iRam001e3954 + 4) + 1;
      }
      iVar13 = iRam001e395c;
      uVar2 = uRam001e3958;
      uStack_d0 = uRam001e3958;
      iStack_cc = iRam001e395c;
      if (iRam001e395c != 0) {
        *(int *)(iRam001e395c + 4) = *(int *)(iRam001e395c + 4) + 1;
      }
      uStack_488 = 0xb00152cd4;
      uStack_4b0 = uStack_f0;
      auStack_4a8._8_4_ = uVar5;
      auStack_4a8._0_8_ = uStack_e8;
      auStack_4a8._12_4_ = iVar4;
      auStack_498._4_4_ = iVar11;
      auStack_498._0_4_ = uVar1;
      auStack_498._8_4_ = uVar2;
      auStack_498._12_4_ = iVar13;
      unnamed_function_7016(auStack_2b8,&uStack_488,&uStack_4b0);
      iVar4 = iRam001e3974;
      uVar5 = uRam001e3970;
      uStack_f4 = 10;
      uStack_f8 = 0x150c36;
      uStack_120 = auRam001e3960._0_8_;
      uStack_118 = auRam001e3960._8_8_;
      uStack_110 = uRam001e3970;
      iStack_10c = iRam001e3974;
      if (iRam001e3974 != 0) {
        *(int *)(iRam001e3974 + 4) = *(int *)(iRam001e3974 + 4) + 1;
      }
      iVar11 = iRam001e397c;
      uVar1 = uRam001e3978;
      uStack_108 = uRam001e3978;
      iStack_104 = iRam001e397c;
      if (iRam001e397c != 0) {
        *(int *)(iRam001e397c + 4) = *(int *)(iRam001e397c + 4) + 1;
      }
      iVar13 = iRam001e3984;
      uVar2 = uRam001e3980;
      uStack_100 = uRam001e3980;
      iStack_fc = iRam001e3984;
      if (iRam001e3984 != 0) {
        *(int *)(iRam001e3984 + 4) = *(int *)(iRam001e3984 + 4) + 1;
      }
      uStack_4b8 = 0xa00150c36;
      uStack_4e0 = uStack_120;
      auStack_4d8._8_4_ = uVar5;
      auStack_4d8._0_8_ = uStack_118;
      auStack_4d8._12_4_ = iVar4;
      auStack_4c8._4_4_ = iVar11;
      auStack_4c8._0_4_ = uVar1;
      auStack_4c8._8_4_ = uVar2;
      auStack_4c8._12_4_ = iVar13;
      unnamed_function_7016(auStack_2b8,&uStack_4b8,&uStack_4e0);
      iVar4 = iRam001e399c;
      uVar5 = uRam001e3998;
      uStack_124 = 0xd;
      uStack_128 = 0x150d14;
      uStack_150 = auRam001e3988._0_8_;
      uStack_148 = auRam001e3988._8_8_;
      uStack_140 = uRam001e3998;
      iStack_13c = iRam001e399c;
      if (iRam001e399c != 0) {
        *(int *)(iRam001e399c + 4) = *(int *)(iRam001e399c + 4) + 1;
      }
      iVar11 = iRam001e39a4;
      uVar1 = uRam001e39a0;
      uStack_138 = uRam001e39a0;
      iStack_134 = iRam001e39a4;
      if (iRam001e39a4 != 0) {
        *(int *)(iRam001e39a4 + 4) = *(int *)(iRam001e39a4 + 4) + 1;
      }
      iVar13 = iRam001e39ac;
      uVar2 = uRam001e39a8;
      uStack_130 = uRam001e39a8;
      iStack_12c = iRam001e39ac;
      if (iRam001e39ac != 0) {
        *(int *)(iRam001e39ac + 4) = *(int *)(iRam001e39ac + 4) + 1;
      }
      uStack_4e8 = 0xd00150d14;
      uStack_510 = uStack_150;
      auStack_508._8_4_ = uVar5;
      auStack_508._0_8_ = uStack_148;
      auStack_508._12_4_ = iVar4;
      auStack_4f8._4_4_ = iVar11;
      auStack_4f8._0_4_ = uVar1;
      auStack_4f8._8_4_ = uVar2;
      auStack_4f8._12_4_ = iVar13;
      unnamed_function_7016(auStack_2b8,&uStack_4e8,&uStack_510);
      uStack_154 = 0x14;
      uStack_158 = 0x142f7a;
      uStack_518 = 0x1400142f7a;
      unnamed_function_6993(&uStack_518,auStack_2b8);
      uVar5 = auStack_294._0_4_;
      if (((int *)auStack_294._0_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_294._0_4_ + 4), *(int *)(auStack_294._0_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,auStack_294._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_294._0_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar12 = uStack_2a0._4_4_;
      if ((uStack_2a0._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_2a0._4_4_[1], uStack_2a0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,uStack_2a0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_2a0._4_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar12[2];
        if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar12 = piStack_2a4;
      if ((piStack_2a4 != (int *)0x0) &&
         (iVar4 = piStack_2a4[1], piStack_2a4[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_2a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar12[2];
        if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar5 = auStack_1d4._8_4_;
      if (((int *)auStack_1d4._8_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_1d4._8_4_ + 4), *(int *)(auStack_1d4._8_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,auStack_1d4._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d4._8_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar5 = auStack_1d4._0_4_;
      if (((int *)auStack_1d4._0_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_1d4._0_4_ + 4), *(int *)(auStack_1d4._0_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,auStack_1d4._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d4._0_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar5 = auStack_1e8._12_4_;
      if (((int *)auStack_1e8._12_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_1e8._12_4_ + 4), *(int *)(auStack_1e8._12_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e8._12_4_ + 8) * 4))
                  (CONCAT44(in_register_20000004,auStack_1e8._12_4_));
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
    }
  }
  return;
}



/* F4609   WASM index 4609  Address 0x8049ed2a */

void unnamed_function_4609(undefined1 *param1,char *param2)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar2;
  *(undefined4 **)(param1 + 0x18) = puVar2 + 3;
  if (*param2 == '\x04') {
    iVar3 = (*(int **)(param2 + 0x18))[1];
    if (iVar3 != 0) {
      pauVar4 = (undefined1 (*) [16])**(int **)(param2 + 0x18);
      pauVar5 = (undefined1 (*) [16])((int)pauVar4 + iVar3 * 0x28);
      do {
        auStack_50 = *pauVar4;
        uStack_18 = *(undefined4 *)pauVar4[1];
        iStack_14 = *(int *)(pauVar4[1] + 4);
        uVar1 = *(undefined8 *)pauVar4[1];
        if (iStack_14 != 0) {
          *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
        }
        uStack_10 = *(undefined4 *)(pauVar4[1] + 8);
        iStack_c = *(int *)(pauVar4[1] + 0xc);
        if (iStack_c != 0) {
          *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
        }
        uStack_8 = *(undefined4 *)pauVar4[2];
        iStack_4 = *(int *)(pauVar4[2] + 4);
        uStack_30 = *(undefined8 *)pauVar4[2];
        if (iStack_4 != 0) {
          *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
        }
        auStack_40._8_4_ = uStack_10;
        auStack_40._0_8_ = uVar1;
        auStack_40._12_4_ = iStack_c;
        auStack_28 = auStack_50;
        unnamed_function_7013(param1,auStack_50);
        pauVar4 = (undefined1 (*) [16])(pauVar4[2] + 8);
      } while (pauVar4 != pauVar5);
    }
  }
  return;
}



/* F4610   WASM index 4610  Address 0x8049eeba */

undefined4 unnamed_function_4610(undefined4 param1)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  double param1_00;
  
  iVar1 = unnamed_function_5749(param1);
  if (iVar1 == 0) {
    param1_00 = unnamed_function_5753(param1);
    uVar2 = unnamed_function_5280(param1_00);
    return uVar2;
  }
  lVar3 = unnamed_function_5751(param1);
  uVar2 = unnamed_function_5280((double)lVar3);
  return uVar2;
}



/* F4611   WASM index 4611  Address 0x8049eed8 */

void unnamed_function_4611(undefined1 *param1)

{
  int iVar1;
  char *pcVar2;
  undefined4 param2;
  undefined4 *puVar3;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(0x1e39b0);
  if (iVar1 != 0) {
    uStack_4 = 9;
    uStack_8 = 0x135ab7;
    uStack_18 = 0x900135ab7;
    pcVar2 = (char *)unnamed_function_7014(0x1e39b0,&uStack_18);
    if (*pcVar2 == '\x04') {
      uStack_c = 9;
      uStack_10 = 0x135ab7;
      uStack_20 = 0x900135ab7;
      param2 = unnamed_function_7014(0x1e39b0,&uStack_20);
      unnamed_function_5757(param1,param2);
      return;
    }
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar3;
  *(undefined4 **)(param1 + 0x18) = puVar3 + 3;
  return;
}



/* F4612   WASM index 4612  Address 0x8049efd1 */

void unnamed_function_4612(undefined1 (*param1) [16],undefined8 *param2)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_10 = *param2;
  uStack_8 = uStack_10;
  pauVar1 = (undefined1 (*) [16])unnamed_function_7014(0x1e3898,&uStack_10);
  *param1 = *pauVar1;
  *(undefined4 *)param1[1] = *(undefined4 *)pauVar1[1];
  iVar2 = *(int *)(pauVar1[1] + 4);
  *(int *)(param1[1] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar1[1] + 8);
  iVar2 = *(int *)(pauVar1[1] + 0xc);
  *(int *)(param1[1] + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)param1[2] = *(undefined4 *)pauVar1[2];
  iVar2 = *(int *)(pauVar1[2] + 4);
  *(int *)(param1[2] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return;
}



/* F4613   WASM index 4613  Address 0x8049f08a */

undefined4 unnamed_function_4613(ulonglong *param1)

{
  longlong *param1_00;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  
  if (cRam001e3b58 == '\0') {
    unnamed_function_14685(0x16a1);
    cRam001e3b58 = '\x01';
  }
  uVar4 = *param1;
  param1_00 = (longlong *)uVar4;
  iVar3 = (int)(uVar4 >> 0x20);
  if (iVar3 == 10) {
    if (*param1_00 == 0x4f4c535f45434146 && (short)param1_00[1] == 0x5354) {
      return 0x1e38c0;
    }
    if (*param1_00 == 0x4f4c535f44414548 && (short)param1_00[1] == 0x5354) {
      return 0x1e38e8;
    }
    iVar2 = unnamed_function_14743(param1_00,0x150c36,10);
    if (iVar2 == 0) {
      return 0x1e3960;
    }
    if (uVar4 >> 0x20 != 0xd) {
      return 0x1e3b30;
    }
  }
  else {
    if (iVar3 == 0xb) {
      iVar3 = unnamed_function_14743(param1_00,0x152cc8,0xb);
      if (iVar3 != 0) {
        uVar1 = 0x1e3938;
        if (*param1_00 != 0x5645525f44414548 ||
            *(longlong *)((int)param1_00 + 3) != 0x4c41455645525f44) {
          uVar1 = 0x1e3b30;
        }
        return uVar1;
      }
      return 0x1e3910;
    }
    if (iVar3 == 0xc) {
      return 0x1e3b30;
    }
    if (iVar3 != 0xd) {
      return 0x1e3b30;
    }
  }
  uVar1 = 0x1e3b30;
  iVar3 = unnamed_function_14743(param1_00,0x150d14,iVar3);
  if (iVar3 == 0) {
    uVar1 = 0x1e3988;
  }
  return uVar1;
}



/* F4614   WASM index 4614  Address 0x8049f1b5 */

void unnamed_function_4614(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3b54;
  if ((piRam001e3b54 != (int *)0x0) &&
     (iVar2 = piRam001e3b54[1], piRam001e3b54[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3b4c;
  if ((piRam001e3b4c != (int *)0x0) &&
     (iVar2 = piRam001e3b4c[1], piRam001e3b4c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3b44;
  if ((piRam001e3b44 != (int *)0x0) &&
     (iVar2 = piRam001e3b44[1], piRam001e3b44[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4615   WASM index 4615  Address 0x8049f2c2 */

uint unnamed_function_4615(int param1,undefined8 *param2)

{
  char *pcVar1;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_10 = *param2;
  uStack_8 = uStack_10;
  pcVar1 = (char *)unnamed_function_7014(0x1e3898,&uStack_10);
  return (uint)(*pcVar1 == '\x02' && *(double *)(pcVar1 + 8) == (double)param1);
}



/* F4616   WASM index 4616  Address 0x8049f30f */

undefined4 unnamed_function_4616(int param1)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(0x1e39b0);
  if (iVar1 != 0) {
    uStack_8 = 0x13c7ea;
    uStack_4 = 4;
    uStack_10 = 0x40013c7ea;
    pcVar2 = (char *)unnamed_function_7014(0x1e39b0,&uStack_10);
    if (*pcVar2 == '\x04') {
      puVar3 = (undefined4 *)0x1c0b78;
      if (*pcVar2 == '\x04') {
        puVar3 = *(undefined4 **)(pcVar2 + 0x18);
      }
      if (puVar3[1] != 0) {
        iVar1 = puVar3[1] * 0x28;
        pcVar2 = (char *)*puVar3;
        do {
          if ((*pcVar2 == '\x02') && (*(double *)(pcVar2 + 8) == (double)param1)) {
            return 1;
          }
          pcVar2 = pcVar2 + 0x28;
          iVar1 = iVar1 + -0x28;
        } while (iVar1 != 0);
      }
    }
  }
  return 0;
}



/* F4617   WASM index 4617  Address 0x8049f3c9 */

undefined4 unnamed_function_4617(int param1)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(0x1e39b0);
  if (iVar1 != 0) {
    uStack_4 = 5;
    uStack_8 = 0x13d121;
    uStack_10 = 0x50013d121;
    pcVar2 = (char *)unnamed_function_7014(0x1e39b0,&uStack_10);
    if (*pcVar2 == '\x04') {
      puVar3 = (undefined4 *)0x1c0b78;
      if (*pcVar2 == '\x04') {
        puVar3 = *(undefined4 **)(pcVar2 + 0x18);
      }
      if (puVar3[1] != 0) {
        iVar1 = puVar3[1] * 0x28;
        pcVar2 = (char *)*puVar3;
        do {
          if ((*pcVar2 == '\x02') && (*(double *)(pcVar2 + 8) == (double)param1)) {
            return 1;
          }
          pcVar2 = pcVar2 + 0x28;
          iVar1 = iVar1 + -0x28;
        } while (iVar1 != 0);
      }
    }
  }
  return 0;
}



/* F4618   WASM index 4618  Address 0x8049f483 */

undefined4 unnamed_function_4618(int param1)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(0x1e39b0);
  if (iVar1 != 0) {
    uStack_4 = 5;
    uStack_8 = 0x13cd1e;
    uStack_10 = 0x50013cd1e;
    pcVar2 = (char *)unnamed_function_7014(0x1e39b0,&uStack_10);
    if (*pcVar2 == '\x04') {
      puVar3 = (undefined4 *)0x1c0b78;
      if (*pcVar2 == '\x04') {
        puVar3 = *(undefined4 **)(pcVar2 + 0x18);
      }
      if (puVar3[1] != 0) {
        iVar1 = puVar3[1] * 0x28;
        pcVar2 = (char *)*puVar3;
        do {
          if ((*pcVar2 == '\x02') && (*(double *)(pcVar2 + 8) == (double)param1)) {
            return 1;
          }
          pcVar2 = pcVar2 + 0x28;
          iVar1 = iVar1 + -0x28;
        } while (iVar1 != 0);
      }
    }
  }
  return 0;
}



/* F4619   WASM index 4619  Address 0x8049f53d */

undefined4 unnamed_function_4619(int param1)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(0x1e39b0);
  if (iVar1 != 0) {
    uStack_8 = 0x13cafc;
    uStack_4 = 4;
    uStack_10 = 0x40013cafc;
    pcVar2 = (char *)unnamed_function_7014(0x1e39b0,&uStack_10);
    if (*pcVar2 == '\x04') {
      puVar3 = (undefined4 *)0x1c0b78;
      if (*pcVar2 == '\x04') {
        puVar3 = *(undefined4 **)(pcVar2 + 0x18);
      }
      if (puVar3[1] != 0) {
        iVar1 = puVar3[1] * 0x28;
        pcVar2 = (char *)*puVar3;
        do {
          if ((*pcVar2 == '\x02') && (*(double *)(pcVar2 + 8) == (double)param1)) {
            return 1;
          }
          pcVar2 = pcVar2 + 0x28;
          iVar1 = iVar1 + -0x28;
        } while (iVar1 != 0);
      }
    }
  }
  return 0;
}



/* F4620   WASM index 4620  Address 0x8049f5f7 */

undefined4 unnamed_function_4620(int param1)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(0x1e39b0);
  if (iVar1 != 0) {
    uStack_4 = 8;
    uStack_8 = 0x1448e0;
    uStack_10 = 0x8001448e0;
    pcVar2 = (char *)unnamed_function_7014(0x1e39b0,&uStack_10);
    if (*pcVar2 == '\x04') {
      puVar3 = (undefined4 *)0x1c0b78;
      if (*pcVar2 == '\x04') {
        puVar3 = *(undefined4 **)(pcVar2 + 0x18);
      }
      if (puVar3[1] != 0) {
        iVar1 = puVar3[1] * 0x28;
        pcVar2 = (char *)*puVar3;
        do {
          if ((*pcVar2 == '\x02') && (*(double *)(pcVar2 + 8) == (double)param1)) {
            return 1;
          }
          pcVar2 = pcVar2 + 0x28;
          iVar1 = iVar1 + -0x28;
        } while (iVar1 != 0);
      }
    }
  }
  return 0;
}



/* F4621   WASM index 4621  Address 0x8049f6b1 */

undefined4 unnamed_function_4621(undefined4 param1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  double param1_00;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  auStack_28[0] = 0;
  auStack_20 = ZEXT816(0);
  _auStack_10 = ZEXT816(0);
  iVar4 = unnamed_function_4622(0x13154e,param1,auStack_28);
  if (iVar4 != 0) {
    iVar4 = unnamed_function_5749(auStack_28);
    if (iVar4 == 0) {
      param1_00 = unnamed_function_5753(auStack_28);
    }
    else {
      lVar5 = unnamed_function_5751(auStack_28);
      param1_00 = (double)lVar5;
    }
    param1 = unnamed_function_5280(param1_00);
    in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
  }
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar1 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,auStack_10._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uVar1);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar1 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_20._12_4_));
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return param1;
}



/* F4622   WASM index 4622  Address 0x8049f833 */

int unnamed_function_4622(undefined4 param1,int param2,undefined4 param3)

{
  int iVar1;
  char *param1_00;
  int iVar2;
  undefined4 param2_00;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 **ppuStack_24;
  int iStack_20;
  undefined4 **ppuStack_1c;
  int iStack_18;
  undefined4 **ppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = 0;
  iVar1 = unnamed_function_5754(0x1e39b0);
  if (iVar1 != 0) {
    uStack_8 = param1;
    uStack_4 = unnamed_function_14745(param1);
    uStack_30 = CONCAT44(uStack_4,uStack_8);
    param1_00 = (char *)unnamed_function_7014(0x1e39b0,&uStack_30);
    iVar1 = unnamed_function_5754(param1_00);
    if ((iVar1 != 0) && (*param1_00 == '\x05')) {
      unnamed_function_5760(&ppuStack_14,(double)param2);
      ppuStack_1c = ppuStack_14;
      iStack_18 = iStack_10;
      if (-1 < cStack_9) {
        ppuStack_1c = &ppuStack_14;
        iStack_18 = (int)cStack_9;
      }
      uStack_38 = CONCAT44(iStack_18,ppuStack_1c);
      iVar2 = unnamed_function_7015(param1_00,&uStack_38);
      if (iVar2 != 0) {
        ppuStack_24 = ppuStack_14;
        iStack_20 = iStack_10;
        if (-1 < cStack_9) {
          ppuStack_24 = &ppuStack_14;
          iStack_20 = (int)cStack_9;
        }
        uStack_40 = CONCAT44(iStack_20,ppuStack_24);
        param2_00 = unnamed_function_7014(param1_00,&uStack_40);
        unnamed_function_241(param3,param2_00);
      }
      if (cStack_9 < '\0') {
        unnamed_function_14769(ppuStack_14);
      }
    }
  }
  return iVar2;
}



/* F4623   WASM index 4623  Address 0x8049f937 */

void unnamed_function_4623(undefined1 (*param1) [16],int param2)

{
  int iVar1;
  char *pcVar2;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  uStack_8 = 0x153c88;
  uStack_10 = 0x400153c88;
  pcVar2 = (char *)unnamed_function_7014(0x1e3898,&uStack_10);
  if ((*pcVar2 == '\x02') && (*(double *)(pcVar2 + 8) == (double)param2)) {
    *param1 = auRam001e38c0;
    *(undefined4 *)param1[1] = uRam001e38d0;
    iVar1 = iRam001e38d4;
    *(int *)(param1[1] + 4) = iRam001e38d4;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = uRam001e38d8;
    iVar1 = iRam001e38dc;
    *(int *)(param1[1] + 0xc) = iRam001e38dc;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(undefined4 *)param1[2] = uRam001e38e0;
    iVar1 = iRam001e38e4;
    *(int *)(param1[2] + 4) = iRam001e38e4;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
  }
  else {
    uStack_4 = 4;
    uStack_8 = 0x154390;
    uStack_18 = 0x400154390;
    pcVar2 = (char *)unnamed_function_7014(0x1e3898,&uStack_18);
    if ((*pcVar2 == '\x02') && (*(double *)(pcVar2 + 8) == (double)param2)) {
      *param1 = auRam001e38e8;
      *(undefined4 *)param1[1] = uRam001e38f8;
      iVar1 = iRam001e38fc;
      *(int *)(param1[1] + 4) = iRam001e38fc;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = uRam001e3900;
      iVar1 = iRam001e3904;
      *(int *)(param1[1] + 0xc) = iRam001e3904;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)param1[2] = uRam001e3908;
      iVar1 = iRam001e390c;
      *(int *)(param1[2] + 4) = iRam001e390c;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
    }
    else {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
  }
  return;
}



/* F4624   WASM index 4624  Address 0x8049fb42 */

undefined4 unnamed_function_4624(undefined4 param1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  double param1_00;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  auStack_28[0] = 0;
  auStack_20 = ZEXT816(0);
  _auStack_10 = ZEXT816(0);
  iVar4 = unnamed_function_4622(0x142e2c,param1,auStack_28);
  if (iVar4 != 0) {
    iVar4 = unnamed_function_5749(auStack_28);
    if (iVar4 == 0) {
      param1_00 = unnamed_function_5753(auStack_28);
    }
    else {
      lVar5 = unnamed_function_5751(auStack_28);
      param1_00 = (double)lVar5;
    }
    param1 = unnamed_function_5280(param1_00);
    in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
  }
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar1 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,auStack_10._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uVar1);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar1 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_20._12_4_));
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return param1;
}



/* F4625   WASM index 4625  Address 0x8049fcc4 */

void unnamed_function_4625(undefined1 (*param1) [16],undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  int iVar4;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  iVar4 = unnamed_function_4622(0x1312ab,param2,&uStack_28);
  if ((iVar4 == 0) || (iVar4 = unnamed_function_5754(&uStack_28), iVar4 == 0)) {
    piVar3 = piStack_4;
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  else {
    auVar1._1_7_ = uStack_27;
    auVar1[0] = uStack_28;
    auVar1._8_8_ = uStack_20;
    *param1 = auVar1;
    auVar2._4_4_ = piStack_14;
    auVar2._0_4_ = uStack_18;
    auVar2._8_4_ = uStack_10;
    auVar2._12_4_ = piStack_c;
    param1[1] = auVar2;
    *(ulonglong *)param1[2] = CONCAT44(piStack_4,uStack_8);
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
  }
  piVar3 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F4626   WASM index 4626  Address 0x8049fea9 */

void unnamed_function_4626(undefined8 *param1,int param2)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(0x1e39b0);
  if (iVar1 != 0) {
    uStack_4 = 0xb;
    uStack_8 = 0x13421b;
    uStack_10 = 0xb0013421b;
    pcVar2 = (char *)unnamed_function_7014(0x1e39b0,&uStack_10);
    if (*pcVar2 == '\x04') {
      puVar3 = (undefined4 *)0x1c0b78;
      if (*pcVar2 == '\x04') {
        puVar3 = *(undefined4 **)(pcVar2 + 0x18);
      }
      if (puVar3[1] != 0) {
        iVar1 = puVar3[1] * 0x28;
        pcVar2 = (char *)*puVar3;
        do {
          if ((*pcVar2 == '\x02') && (*(double *)(pcVar2 + 8) == (double)param2)) {
            *(undefined1 *)((int)param1 + 0xb) = 6;
            *(undefined1 *)((int)param1 + 6) = 0;
            *(undefined4 *)param1 = uRam001399ef;
            *(undefined2 *)((int)param1 + 4) = uRam001399f3;
            return;
          }
          pcVar2 = pcVar2 + 0x28;
          iVar1 = iVar1 + -0x28;
        } while (iVar1 != 0);
      }
    }
  }
  iVar1 = unnamed_function_5754(0x1e39b0);
  if (iVar1 != 0) {
    uStack_4 = 0xd;
    uStack_8 = 0x134257;
    uStack_18 = 0xd00134257;
    pcVar2 = (char *)unnamed_function_7014(0x1e39b0,&uStack_18);
    if (*pcVar2 == '\x04') {
      puVar3 = (undefined4 *)0x1c0b78;
      if (*pcVar2 == '\x04') {
        puVar3 = *(undefined4 **)(pcVar2 + 0x18);
      }
      if (puVar3[1] != 0) {
        iVar1 = puVar3[1] * 0x28;
        pcVar2 = (char *)*puVar3;
        do {
          if ((*pcVar2 == '\x02') && (*(double *)(pcVar2 + 8) == (double)param2)) {
            *(undefined1 *)(param1 + 1) = 0;
            *param1 = 0x676e6968746f6c43;
            *(undefined1 *)((int)param1 + 0xb) = 8;
            return;
          }
          pcVar2 = pcVar2 + 0x28;
          iVar1 = iVar1 + -0x28;
        } while (iVar1 != 0);
      }
    }
  }
  *(undefined1 *)param1 = 0;
  *(undefined1 *)((int)param1 + 0xb) = 0;
  return;
}



/* F4627   WASM index 4627  Address 0x804a0058 */

void unnamed_function_4627(undefined4 *param1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  unnamed_function_4628();
  iVar4 = unnamed_function_5754(0x1e39d8);
  iStack_14 = iRam001e39ec;
  uStack_18 = uRam001e39e8;
  if (iVar4 == 0) {
    if (cRam001e3b59 == '\0') {
      cRam001e3b59 = '\x01';
      piVar6 = (int *)export::_Znwm(0x68);
      *piVar6 = 0x17430c;
      piVar6[1] = 0;
      piVar6[2] = 0;
      piRam001e3a00 = piVar6 + 4;
      memory_fill(0,0x58,0,piRam001e3a00);
      param1[1] = piVar6;
      *param1 = piRam001e3a00;
      piVar9 = piRam001e3a04;
      piRam001e3a04 = piVar6;
      piVar6[1] = piVar6[1] + 1;
      if ((piVar9 != (int *)0x0) && (iVar4 = piVar9[1], piVar9[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar4 = piVar9[2];
        if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar8 = *param1;
      piVar9 = (int *)param1[1];
      if (piVar9 == (int *)0x0) {
        uStack_3c = 10;
        uStack_40 = 0x142f8f;
        uStack_60 = 0xa00142f8f;
        unnamed_function_5200(&uStack_28,&uStack_60);
      }
      else {
        piVar9[1] = piVar9[1] + 1;
        uStack_3c = 10;
        uStack_40 = 0x142f8f;
        uStack_58 = 0xa00142f8f;
        unnamed_function_5200(&uStack_28,&uStack_58);
        piVar9[1] = piVar9[1] + 2;
      }
      iVar4 = 0x191a38;
      iStack_44 = 0x191a38;
      uStack_48 = 0x16a2;
      puStack_50 = (undefined4 *)export::_Znwm(0x10);
      puStack_50[3] = piVar9;
      puStack_50[2] = uVar8;
      puStack_50[1] = piVar9;
      *puStack_50 = uVar8;
      pcVar3 = (char *)uStack_28;
      if (*(char *)uStack_28 == '\x01') {
        if (((char *)uStack_28)[1] == '\0') {
          unnamed_function_4629(&puStack_50,(char *)uStack_28 + 4);
        }
      }
      else {
        if (*(int *)((char *)uStack_28 + 0x24) == *(int *)((char *)uStack_28 + 0x28)) {
          puVar7 = (undefined8 *)unnamed_function_180((char *)uStack_28 + 0x20,&puStack_50);
        }
        else {
          puVar7 = (undefined8 *)
                   (*(int *)((char *)uStack_28 + 0x20) + *(int *)((char *)uStack_28 + 0x24) * 0x10);
          *(undefined4 *)((int)puVar7 + 0xc) = 0x191a38;
          *puVar7 = CONCAT44(uStack_4c,puStack_50);
          *(undefined4 *)(puVar7 + 1) = 0x16a2;
          iStack_44 = 0x1743cc;
          uStack_48 = 0;
          puVar7 = puVar7 + 2;
        }
        *(int *)(pcVar3 + 0x24) = (int)puVar7 - *(int *)(pcVar3 + 0x20) >> 4;
        iVar4 = iStack_44;
      }
      if (*(uint *)(iVar4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_50);
      }
      if ((uStack_28._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
        iVar4 = uStack_28._4_4_[2];
        if ((iVar4 == 0) || (uStack_28._4_4_[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 0x10) * 4))(uStack_28._4_4_);
        }
      }
      if ((piVar9 != (int *)0x0) && (iVar4 = piVar9[1], piVar9[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar4 = piVar9[2];
        if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
    }
    else {
      *param1 = piRam001e3a00;
      piVar9 = piRam001e3a04;
      param1[1] = piRam001e3a04;
      if (piVar9 != (int *)0x0) {
        piVar9[1] = piVar9[1] + 1;
      }
    }
  }
  else {
    auStack_38 = auRam001e39d8;
    if (iRam001e39ec != 0) {
      *(int *)(iRam001e39ec + 4) = *(int *)(iRam001e39ec + 4) + 1;
    }
    iVar4 = iRam001e39f4;
    uVar8 = uRam001e39f0;
    if (iRam001e39f4 != 0) {
      *(int *)(iRam001e39f4 + 4) = *(int *)(iRam001e39f4 + 4) + 1;
    }
    iVar2 = iRam001e39fc;
    uVar1 = uRam001e39f8;
    if (iRam001e39fc != 0) {
      *(int *)(iRam001e39fc + 4) = *(int *)(iRam001e39fc + 4) + 1;
    }
    puVar5 = (undefined4 *)export::_Znwm(0x68);
    *puVar5 = 0x17430c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0x58,0,puVar5 + 4);
    param1[1] = puVar5;
    *param1 = puVar5 + 4;
    iStack_4 = iVar2;
    uStack_8 = uVar1;
    iStack_c = iVar4;
    uStack_10 = uVar8;
    uStack_28 = auStack_38._0_8_;
    uStack_20 = auStack_38._8_8_;
    uStack_88 = auStack_38._0_8_;
    uStack_80 = auStack_38._8_8_;
    uStack_78 = CONCAT44(iStack_14,uStack_18);
    auStack_70._4_4_ = iVar4;
    auStack_70._0_4_ = uVar8;
    auStack_70._8_4_ = uVar1;
    auStack_70._12_4_ = iVar2;
    unnamed_function_178(param1,&uStack_88);
  }
  return;
}



/* F4628   WASM index 4628  Address 0x804a04bc */

void unnamed_function_4628(void)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined8 uStack_28;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  if (cRam001e3b65 == '\0') {
    cRam001e3b65 = '\x01';
    if (cRam001e46c4 == '\0') {
      unnamed_function_4630(auStack_48);
    }
    else {
      uStack_28 = 0;
      _auStack_38 = ZEXT816(0);
      auStack_48 = ZEXT816(0);
    }
    unnamed_function_240(0x1e39d8,auStack_48);
    piVar2 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_38._4_4_;
    if (((int *)auStack_38._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uStack_c = 0x14;
    uStack_10 = 0x13a439;
    uStack_50 = 0x140013a439;
    unnamed_function_5214(&pcStack_8,&uStack_50);
    pcVar3 = pcStack_8;
    auStack_48._8_4_ = 0x16a3;
    auStack_48._12_4_ = 0x191640;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        unnamed_function_4631(&uStack_50,pcStack_8 + 8);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x40) == *(int *)(pcStack_8 + 0x44)) {
        iVar4 = unnamed_function_180(pcStack_8 + 0x3c,auStack_48);
      }
      else {
        iVar4 = *(int *)(pcStack_8 + 0x3c) + *(int *)(pcStack_8 + 0x40) * 0x10;
        *(undefined4 *)(iVar4 + 0xc) = 0x191640;
        *(undefined4 *)(iVar4 + 8) = 0x16a3;
        iVar4 = iVar4 + 0x10;
      }
      *(int *)(pcVar3 + 0x40) = iVar4 - *(int *)(pcVar3 + 0x3c) >> 4;
    }
    iStack_14 = 0x191650;
    uStack_18 = 0x16a4;
    if (*pcStack_8 == '\0') {
      if (*(int *)(pcStack_8 + 0x4c) == *(int *)(pcStack_8 + 0x50)) {
        iVar4 = unnamed_function_180(pcStack_8 + 0x48,auStack_20);
      }
      else {
        iVar4 = *(int *)(pcStack_8 + 0x48) + *(int *)(pcStack_8 + 0x4c) * 0x10;
        *(undefined4 *)(iVar4 + 0xc) = 0x191650;
        *(undefined4 *)(iVar4 + 8) = 0x16a4;
        iVar4 = iVar4 + 0x10;
      }
      *(int *)(pcStack_8 + 0x4c) = iVar4 - *(int *)(pcStack_8 + 0x48) >> 4;
    }
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
    }
    if (*(uint *)(auStack_48._12_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(auStack_48._12_4_ + 4) * 4))(auStack_48._0_4_);
    }
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar4 = piStack_4[2];
      if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  return;
}



/* F4629   WASM index 4629  Address 0x804a07f6 */

void unnamed_function_4629(int *param1,int *param2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uStack_50;
  undefined8 uStack_48;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  char *pcStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  puVar5 = (undefined4 *)*param1;
  auStack_28[0] = 0;
  auStack_20 = ZEXT816(0);
  _auStack_10 = ZEXT816(0);
  if (*param2 - 200U < 100) {
    iStack_40 = 0;
    uStack_48 = 0;
    iVar3 = unnamed_function_5199(param2,auStack_28,&uStack_48);
    if (iVar3 == 0) {
      unnamed_function_4739(puVar5 + 2,&uStack_48);
      if (iStack_40 < 0) {
        unnamed_function_14769((undefined4)uStack_48);
      }
      goto code_r0x804a0a7a;
    }
    if (iStack_40 < 0) {
      unnamed_function_14769((undefined4)uStack_48);
    }
  }
  iVar3 = unnamed_function_5754(0x1e39b0);
  if (iVar3 == 0) {
    unnamed_function_4608(auStack_28);
  }
  uStack_34 = 9;
  uStack_38 = 0x13b3af;
  uStack_50 = 0x90013b3af;
  unnamed_function_5200(&pcStack_30,&uStack_50);
  uVar6 = *puVar5;
  iVar3 = puVar5[1];
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  uVar7 = puVar5[2];
  iVar8 = puVar5[3];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  iVar2 = 0x191a28;
  iStack_3c = 0x191a28;
  iStack_40 = 0x16a5;
  puVar5 = (undefined4 *)export::_Znwm(0x10);
  puVar5[3] = iVar8;
  puVar5[2] = uVar7;
  puVar5[1] = iVar3;
  *puVar5 = uVar6;
  uStack_48 = CONCAT44(uStack_48._4_4_,puVar5);
  if (*pcStack_30 == '\x01') {
    if (pcStack_30[1] == '\0') {
      unnamed_function_4740(&uStack_48,pcStack_30 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_30 + 0x24) == *(int *)(pcStack_30 + 0x28)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x20,&uStack_48);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_30 + 0x20) + *(int *)(pcStack_30 + 0x24) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x191a28;
      *puVar4 = uStack_48;
      *(undefined4 *)(puVar4 + 1) = 0x16a5;
      iStack_3c = 0x1743cc;
      iStack_40 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcStack_30 + 0x24) = (int)puVar4 - *(int *)(pcStack_30 + 0x20) >> 4;
    iVar2 = iStack_3c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))((undefined4)uStack_48);
  }
  if ((piStack_2c != (int *)0x0) && (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar3 = piStack_2c[2];
    if ((iVar3 == 0) || (piStack_2c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
code_r0x804a0a7a:
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar6 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar3 = *(int *)(uVar6 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar6 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  uVar6 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar3 = *(int *)(uVar6 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar6 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  return;
}



/* F4630   WASM index 4630  Address 0x804a0b82 */

void unnamed_function_4630(undefined4 param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_40;
  undefined4 auStack_38 [2];
  undefined1 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [12];
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  piStack_c = (int *)export::_Znwm(0x18);
  piStack_c[5] = 0;
  *piStack_c = 0x174360;
  *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
  uStack_4 = 1;
  uStack_28 = 0;
  uStack_30 = 5;
  auStack_38[0] = 0x13586a;
  _auStack_20 = ZEXT816(0);
  piStack_10 = piStack_c + 3;
  puStack_8 = auStack_38;
  uStack_40 = CONCAT44(1,puStack_8);
  unnamed_function_5756(param1,&uStack_40);
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F4631   WASM index 4631  Address 0x804a0d28 */

void unnamed_function_4631(undefined4 param1,char *param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 ******ppppppuVar5;
  undefined8 ******ppppppuVar6;
  undefined4 in_register_20000004;
  undefined8 uVar7;
  int iVar8;
  char *pcVar9;
  undefined1 (*pauVar10) [16];
  uint uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  double dVar16;
  longlong lVar17;
  int *piVar18;
  undefined4 *param1_00;
  undefined4 *param1_01;
  uint uVar19;
  undefined2 *puVar20;
  undefined8 *puVar21;
  uint param7;
  undefined8 *******param8;
  undefined8 *****param7_00;
  int iVar22;
  int iVar23;
  int *piVar24;
  int *piVar25;
  int iVar26;
  undefined8 ******ppppppuVar27;
  undefined8 *****pppppuVar28;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [8];
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  int *piStack_ac;
  int *piStack_a4;
  int *piStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 (*pauStack_70) [16];
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [12];
  uint uStack_48;
  undefined8 ******ppppppuStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  uint *puStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar24 = piRam001e3a94;
  if (iRam001e3a98 != 0) {
    while (piVar24 != (int *)0x0) {
      iVar8 = *piVar24;
      if (*(char *)((int)piVar24 + 0x17) < '\0') {
        unnamed_function_14769(piVar24[3]);
      }
      unnamed_function_14769(piVar24);
      piVar24 = (int *)iVar8;
    }
    piRam001e3a94 = (int *)0x0;
    if ((iRam001e3a90 != 0) && (iRam001e3a90 << 2 != 0)) {
      memory_fill(0,iRam001e3a90 << 2,0,uRam001e3a8c);
    }
    iRam001e3a98 = 0;
  }
  dVar16 = (double)CONCAT44(in_register_20000004,param2);
  iVar8 = unnamed_function_5754(param2);
  if ((iVar8 != 0) && (*param2 == '\x05')) {
    puStack_1c = (undefined1 *)0x13d058;
    uStack_18 = 3;
    uStack_f0 = 0x30013d058;
    dVar16 = (double)CONCAT44((int)((ulonglong)dVar16 >> 0x20),param2);
    pcVar9 = (char *)unnamed_function_7014(param2,&uStack_f0);
    if (*pcVar9 == '\x03') {
      uStack_20 = 3;
      uStack_24 = 0x13d058;
      uStack_f8 = 0x30013d058;
      uVar12 = (undefined4)((ulonglong)dVar16 >> 0x20);
      pcVar9 = (char *)unnamed_function_7014(param2,&uStack_f8);
      piVar24 = (int *)0x1c0b90;
      if (*pcVar9 == '\x03') {
        piVar24 = *(int **)(pcVar9 + 0x10);
      }
      iVar26 = (int)*(char *)((int)piVar24 + 0xb);
      iVar8 = piVar24[1];
      if (-1 < iVar26) {
        iVar8 = iVar26;
      }
      piVar25 = (int *)(iVar8 + 0x10);
      if ((int *)0x7fffffee < piVar25) {
code_r0x804a1613:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      piVar18 = (int *)*piVar24;
      if (piVar25 < (int *)0xb) {
        uStack_68 = (byte *)CONCAT13((char)piVar25,(undefined3)uStack_68);
        pauVar10 = (undefined1 (*) [16])&pauStack_70;
      }
      else {
        pauVar10 = (undefined1 (*) [16])export::_Znwm(((uint)piVar25 & 0x7ffffff0) + 0x10);
        uStack_68 = _type_ram_80000008.type_0.param_types + ((uint)piVar25 & 0x7ffffff0) + 1;
        pauStack_70 = pauVar10;
        piStack_6c = piVar25;
      }
      *pauVar10 = auRam001671aa;
      if (iVar8 != 0) {
        if (-1 < iVar26) {
          piVar18 = piVar24;
        }
        memory_copy(0,0,iVar8,piVar18,pauVar10 + 1);
      }
      pauVar10[1][iVar8] = 0;
      uStack_28 = 5;
      uStack_2c = 0x134f22;
      uStack_100 = 0x500134f22;
      pcVar9 = (char *)unnamed_function_7014(param2,&uStack_100);
      dVar16 = (double)CONCAT44(uVar12,pcVar9);
      iVar8 = unnamed_function_5754(pcVar9);
      if ((iVar8 != 0) && (*pcVar9 == '\x05')) {
        iVar8 = (*(int **)(pcVar9 + 0x20))[1];
        if (iVar8 != 0) {
          iVar8 = iVar8 * 0x38;
          puVar15 = (undefined4 *)**(int **)(pcVar9 + 0x20);
          do {
            iVar26 = (int)*(char *)((int)puVar15 + 0xb);
            param1_00 = (undefined4 *)*puVar15;
            if (-1 < iVar26) {
              param1_00 = puVar15;
            }
            iVar22 = puVar15[1];
            if (-1 < iVar26) {
              iVar22 = iVar26;
            }
            dVar16 = (double)CONCAT44((int)((ulonglong)dVar16 >> 0x20),param1_00);
            iVar26 = unnamed_function_14742(param1_00,0x3a,iVar22);
            if (((iVar26 != 0) && (iVar26 - (int)param1_00 != -1)) &&
               (pcVar9 = (char *)(puVar15 + 4), *pcVar9 == '\x04')) {
              dVar16 = (double)CONCAT44((int)((ulonglong)dVar16 >> 0x20),pcVar9);
              uVar11 = unnamed_function_7011(pcVar9);
              if (1 < uVar11) {
                uVar12 = unnamed_function_7012(pcVar9,1);
                iVar22 = unnamed_function_5749(uVar12);
                if (iVar22 == 0) {
                  dVar16 = unnamed_function_5753(uVar12);
                }
                else {
                  lVar17 = unnamed_function_5751(uVar12);
                  dVar16 = (double)lVar17;
                }
                iVar22 = unnamed_function_5280(dVar16);
                if (0 < iVar22) {
                  param1_01 = (undefined4 *)*puVar15;
                  if (-1 < *(char *)((int)puVar15 + 0xb)) {
                    param1_01 = puVar15;
                  }
                  uVar12 = (undefined4)((ulonglong)dVar16 >> 0x20);
                  iVar22 = unnamed_function_14730(param1_01);
                  iVar26 = (int)param1_01 + (iVar26 - (int)param1_00) + 1;
                  dVar16 = (double)CONCAT44(uVar12,iVar26);
                  uVar11 = unnamed_function_14730(iVar26);
                  pauVar10 = pauStack_70;
                  if ((-1 < iVar22) && (0 < (int)uVar11)) {
                    piVar25 = (int *)(int)uStack_68._3_1_;
                    piVar24 = piStack_6c;
                    if (-1 < (int)piVar25) {
                      piVar24 = piVar25;
                    }
                    uVar19 = (int)piVar24 + 3;
                    if (0x7fffffee < uVar19) goto code_r0x804a1613;
                    if (uVar19 < 0xb) {
                      uStack_e0._3_1_ = (char)uVar19;
                      puVar13 = auStack_e8;
                    }
                    else {
                      puVar13 = (undefined1 *)export::_Znwm((uVar19 & 0x7ffffff0) + 0x10);
                      uStack_e0._0_4_ = (uVar19 & 0x7ffffff0) + 0x80000010;
                      auStack_e8._4_4_ = uVar19;
                      auStack_e8._0_4_ = puVar13;
                    }
                    if (piVar24 != (int *)0x0) {
                      if (-1 < (int)piVar25) {
                        pauVar10 = (undefined1 (*) [16])&pauStack_70;
                      }
                      memory_copy(0,0,piVar24,pauVar10,puVar13);
                    }
                    puVar20 = (undefined2 *)(puVar13 + (int)piVar24);
                    *(undefined1 *)((int)puVar20 + 3) = 0;
                    *(undefined1 *)(puVar20 + 1) = uRam001559be;
                    *puVar20 = uRam001559bc;
                    uVar12 = unnamed_function_7012(pcVar9,0);
                    iVar26 = unnamed_function_5749(uVar12);
                    if (iVar26 == 0) {
                      dVar16 = unnamed_function_5753(uVar12);
                    }
                    else {
                      lVar17 = unnamed_function_5751(uVar12);
                      dVar16 = (double)lVar17;
                    }
                    uVar12 = unnamed_function_5280(dVar16);
                    export::_ZNSt3__29to_stringEi(&uStack_38,uVar12);
                    uVar19 = (uint)uStack_30._3_1_;
                    puVar21 = (undefined8 *)(int *)uStack_38;
                    if (-1 < (int)uVar19) {
                      puVar21 = &uStack_38;
                    }
                    param7 = uStack_38._4_4_;
                    if (-1 < (int)uVar19) {
                      param7 = uVar19;
                    }
                    iVar26 = ((uint)uStack_e0 & 0x7fffffff) - 1;
                    bVar1 = -1 < uStack_e0._3_1_;
                    if (bVar1) {
                      iVar26 = 10;
                    }
                    iVar23 = auStack_e8._4_4_;
                    if (bVar1) {
                      iVar23 = (int)uStack_e0._3_1_;
                    }
                    if ((uint)(iVar26 - iVar23) < param7) {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                                (auStack_e8,iVar26,(param7 + iVar23) - iVar26,iVar23,iVar23,0,param7
                                 ,puVar21);
                    }
                    else if (param7 != 0) {
                      puVar13 = (undefined1 *)auStack_e8._0_4_;
                      if (bVar1) {
                        puVar13 = auStack_e8;
                      }
                      if (param7 != 0) {
                        memory_copy(0,0,param7,puVar21,puVar13 + iVar23);
                      }
                      iVar23 = param7 + iVar23;
                      if (uStack_e0._3_1_ < '\0') {
                        auStack_e8._4_4_ = iVar23;
                      }
                      else {
                        uStack_e0._3_1_ = (byte)iVar23 & 0x7f;
                      }
                      puVar13[iVar23] = 0;
                    }
                    auVar2 = _auStack_e8;
                    uVar19 = (uint)uStack_e0;
                    uStack_b8 = (uint)uStack_e0;
                    uStack_c0 = auStack_e8;
                    uVar7 = uStack_c0;
                    _auStack_e8 = ZEXT812(0);
                    iVar26 = (uVar19 & 0x7fffffff) - 1;
                    uStack_b8._3_1_ = auVar2[0xb];
                    bVar1 = -1 < uStack_b8._3_1_;
                    if (bVar1) {
                      iVar26 = 10;
                    }
                    uStack_c0._4_4_ = auVar2._4_4_;
                    iVar23 = uStack_c0._4_4_;
                    if (bVar1) {
                      iVar23 = (int)uStack_b8._3_1_;
                    }
                    uStack_c0 = uVar7;
                    uStack_b8 = uVar19;
                    if (iVar26 == iVar23) {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                                (&uStack_c0,iVar26,1,iVar26,iVar26,0,1,0x16b4b0);
                    }
                    else {
                      uStack_c0._0_4_ = auVar2._0_4_;
                      puVar21 = (undefined8 *)uStack_c0;
                      if (bVar1) {
                        puVar21 = &uStack_c0;
                      }
                      *(undefined1 *)((int)puVar21 + iVar23) = 0x2c;
                      iVar23 = iVar23 + 1;
                      if ((int)uStack_b8 < 0) {
                        uStack_c0._4_4_ = iVar23;
                      }
                      else {
                        uStack_b8 = CONCAT13((char)iVar23,(undefined3)uStack_b8) & 0x7fffffff;
                      }
                      *(undefined1 *)(iVar23 + (int)puVar21) = 0;
                    }
                    uStack_90 = (double)CONCAT44(uStack_90._4_4_,uStack_b8);
                    uStack_98 = uStack_c0;
                    uStack_c0 = 0;
                    uStack_b8 = 0;
                    uVar12 = unnamed_function_7012(pcVar9,1);
                    iVar26 = unnamed_function_5749(uVar12);
                    if (iVar26 == 0) {
                      dVar16 = unnamed_function_5753(uVar12);
                    }
                    else {
                      lVar17 = unnamed_function_5751(uVar12);
                      dVar16 = (double)lVar17;
                    }
                    uVar14 = unnamed_function_5280(dVar16);
                    uVar12 = (undefined4)((ulonglong)dVar16 >> 0x20);
                    export::_ZNSt3__29to_stringEi(&ppppppuStack_44,uVar14);
                    pppppuVar28 = (undefined8 *****)(int)uStack_40._7_1_;
                    param8 = (undefined8 *******)ppppppuStack_44;
                    if (-1 < (int)pppppuVar28) {
                      param8 = &ppppppuStack_44;
                    }
                    param7_00 = (undefined8 *****)(undefined8 ******)uStack_40;
                    if (-1 < (int)pppppuVar28) {
                      param7_00 = pppppuVar28;
                    }
                    iVar26 = ((uint)uStack_90 & 0x7fffffff) - 1;
                    bVar1 = -1 < uStack_90._3_1_;
                    if (bVar1) {
                      iVar26 = 10;
                    }
                    iVar23 = uStack_98._4_4_;
                    if (bVar1) {
                      iVar23 = (int)uStack_90._3_1_;
                    }
                    if ((undefined8 *****)(iVar26 - iVar23) < param7_00) {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                                (&uStack_98,iVar26,(int)param7_00 + (iVar23 - iVar26),iVar23,iVar23,
                                 0,param7_00,param8);
                    }
                    else if (param7_00 != (undefined8 *****)0x0) {
                      puVar21 = (undefined8 *)(int *)uStack_98;
                      if (bVar1) {
                        puVar21 = &uStack_98;
                      }
                      if (param7_00 != (undefined8 *****)0x0) {
                        memory_copy(0,0,param7_00,param8,iVar23 + (int)puVar21);
                      }
                      iVar23 = (int)param7_00 + iVar23;
                      if (uStack_90._3_1_ < '\0') {
                        uStack_98._4_4_ = iVar23;
                      }
                      else {
                        uStack_90 = (double)(CONCAT44(uStack_90._4_4_,
                                                      CONCAT13((char)iVar23,(undefined3)uStack_90))
                                            & 0xffffffff7fffffff);
                      }
                      *(undefined1 *)(iVar23 + (int)puVar21) = 0;
                    }
                    uVar3 = uStack_98._4_4_;
                    uVar14 = (int *)uStack_98;
                    uStack_98 = 0;
                    uVar4 = (uint)uStack_90;
                    uStack_90 = (double)((ulonglong)uStack_90 & 0xffffffff00000000);
                    uStack_48 = uVar11 & 0xffff | iVar22 << 0x10;
                    puStack_10 = &uStack_48;
                    uStack_4 = 0x1e3a8c;
                    dVar16 = (double)CONCAT44(uVar12,&iStack_c);
                    unnamed_function_4731(&iStack_c,&uStack_4,puStack_10,&puStack_10);
                    iVar26 = iStack_c;
                    if (*(char *)(iStack_c + 0x17) < '\0') {
                      dVar16 = (double)CONCAT44((int)((ulonglong)dVar16 >> 0x20),
                                                *(undefined4 *)(iStack_c + 0xc));
                      unnamed_function_14769(*(undefined4 *)(iStack_c + 0xc));
                    }
                    *(undefined4 *)(iVar26 + 0x14) = uVar4;
                    *(undefined4 *)(iVar26 + 0x10) = uVar3;
                    *(undefined4 *)(iVar26 + 0xc) = uVar14;
                    if (uStack_40 < 0) {
                      dVar16 = (double)CONCAT44((int)((ulonglong)dVar16 >> 0x20),ppppppuStack_44);
                      unnamed_function_14769(ppppppuStack_44);
                    }
                    if (uStack_90._3_1_ < '\0') {
                      dVar16 = (double)CONCAT44((int)((ulonglong)dVar16 >> 0x20),(int *)uStack_98);
                      unnamed_function_14769((int *)uStack_98);
                    }
                    if ((int)uStack_b8 < 0) {
                      dVar16 = (double)CONCAT44((int)((ulonglong)dVar16 >> 0x20),
                                                (undefined8 *)uStack_c0);
                      unnamed_function_14769((undefined8 *)uStack_c0);
                    }
                    if (uStack_30 < 0) {
                      dVar16 = (double)CONCAT44((int)((ulonglong)dVar16 >> 0x20),(int *)uStack_38);
                      unnamed_function_14769((int *)uStack_38);
                    }
                    if (uStack_e0._3_1_ < '\0') {
                      dVar16 = (double)CONCAT44((int)((ulonglong)dVar16 >> 0x20),auStack_e8._0_4_);
                      unnamed_function_14769(auStack_e8._0_4_);
                    }
                  }
                }
              }
            }
            puVar15 = puVar15 + 0xe;
            iVar8 = iVar8 + -0x38;
          } while (iVar8 != 0);
        }
      }
      if ((int)uStack_68 < 0) {
        dVar16 = (double)CONCAT44((int)((ulonglong)dVar16 >> 0x20),pauStack_70);
        unnamed_function_14769(pauStack_70);
      }
    }
  }
  iVar8 = iRam001e3aa0;
  if (iRam001e3a98 != 0) {
    if (iRam001e3aa4 != 0) {
      iVar22 = iRam001e3aa0 + -0x38;
      iVar26 = iRam001e3aa4 * 0x38;
      do {
        iVar23 = iVar26 + iVar22;
        dVar16 = (double)CONCAT44((int)((ulonglong)dVar16 >> 0x20),iVar23);
        unnamed_function_205(iVar23);
        iVar26 = iVar26 + -0x38;
      } while (iVar26 != 0);
    }
    uVar12 = (undefined4)((ulonglong)dVar16 >> 0x20);
    iRam001e3aa4 = (iVar8 - iRam001e3aa0) / 0x38;
    uStack_30 = 0;
    uStack_38 = 0;
    if (piRam001e3a94 != (int *)0x0) {
      iVar26 = 0;
      piVar24 = piRam001e3a94;
      iVar8 = 0;
      do {
        piVar25 = (int *)(iVar8 + iVar26 * 4);
        uStack_98._0_4_ = piVar25;
        piStack_6c = piVar24 + 2;
        uStack_68 = (byte *)&uStack_38;
        pauStack_70 = (undefined1 (*) [16])&uStack_98;
        if (uStack_30 == iVar26) {
          dVar16 = (double)CONCAT44((int)((ulonglong)dVar16 >> 0x20),&pauStack_70);
          unnamed_function_350(&pauStack_70);
          piVar25 = (int *)uStack_98;
        }
        else {
          *piVar25 = *piStack_6c;
          piVar25 = piVar25 + 1;
        }
        uVar12 = (undefined4)((ulonglong)dVar16 >> 0x20);
        iVar26 = (int)piVar25 - (int)(int *)uStack_38 >> 2;
        uStack_38 = CONCAT44(iVar26,(int *)uStack_38);
        piVar24 = (int *)*piVar24;
        iVar8 = (int)(int *)uStack_38;
      } while (piVar24 != (int *)0x0);
    }
    uStack_40 = 0;
    piVar24 = (int *)0x0;
    ppppppuStack_44 = (undefined8 ******)&uStack_40;
    if (iRam001e3a7c != 0) {
      uVar7 = CONCAT44(uVar12,&ppppppuStack_44);
      uStack_40._0_4_ =
           (undefined8 ******)unnamed_function_4386(&ppppppuStack_44,uRam001e3a78,&ppppppuStack_44);
      uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
      ((undefined8 ******)uStack_40)[2] = (undefined8 *****)&uStack_40;
      ppppppuVar6 = (undefined8 ******)uStack_40;
      do {
        ppppppuVar27 = ppppppuVar6;
        ppppppuVar6 = (undefined8 ******)*ppppppuVar27;
      } while ((undefined8 ******)*ppppppuVar27 != (undefined8 ******)0x0);
      uStack_40._4_4_ = iRam001e3a7c;
      ppppppuStack_44 = ppppppuVar27;
      while (ppppppuVar27 != (undefined8 ******)&uStack_40) {
        uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),ppppppuVar27 + 5);
        (**(code **)(ZEXT48(ppppppuVar27[7]) * 4))(uVar7,&uStack_38);
        uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
        ppppppuVar6 = ppppppuVar27;
        ppppppuVar5 = (undefined8 ******)ppppppuVar27[1];
        if ((undefined8 ******)ppppppuVar27[1] == (undefined8 ******)0x0) {
          do {
            ppppppuVar27 = (undefined8 ******)ppppppuVar6[2];
            bVar1 = ppppppuVar6 != (undefined8 ******)*ppppppuVar27;
            ppppppuVar6 = ppppppuVar27;
          } while (bVar1);
        }
        else {
          do {
            ppppppuVar27 = ppppppuVar5;
            ppppppuVar5 = (undefined8 ******)*ppppppuVar27;
          } while ((undefined8 ******)*ppppppuVar27 != (undefined8 ******)0x0);
        }
      }
    }
    _auStack_58 = ZEXT816(0);
    uStack_68 = (byte *)0x0;
    uStack_64 = 0;
    uStack_60 = 0;
    piStack_5c = (int *)0x0;
    pauStack_70 = (undefined1 (*) [16])CONCAT31(pauStack_70._1_3_,4);
    puVar15 = (undefined4 *)export::_Znwm(0x18);
    puVar15[5] = 0;
    *puVar15 = 0x1743b8;
    *(undefined1 (*) [16])(puVar15 + 1) = ZEXT816(0);
    auStack_54._0_4_ = puVar15;
    auStack_58 = (undefined1  [4])(puVar15 + 3);
    uStack_d8 = 0;
    if (uStack_38._4_4_ != 0) {
      iVar8 = uStack_38._4_4_ << 2;
      uStack_88 = 0;
      uStack_98._0_1_ = 2;
      auStack_80 = ZEXT816(0);
      piVar25 = (int *)uStack_38;
      do {
        uStack_128 = uStack_98;
        uStack_118 = uStack_88;
        auStack_110 = auStack_80;
        dStack_120 = (double)*piVar25;
        piVar25 = piVar25 + 1;
        uStack_90 = dStack_120;
        unnamed_function_7013(&pauStack_70,&uStack_128);
        iVar8 = iVar8 + -4;
        uStack_d8 = uStack_60;
        piVar24 = piStack_5c;
      } while (iVar8 != 0);
    }
    uStack_8 = 0x13;
    iStack_c = 0x133fdf;
    auStack_e8._4_4_ = piStack_6c;
    auStack_e8._0_4_ = pauStack_70;
    uStack_e0._0_4_ = (uint)uStack_68;
    uStack_e0._4_4_ = uStack_64;
    if (piVar24 != (int *)0x0) {
      piVar24[1] = piVar24[1] + 1;
    }
    uStack_d0 = auStack_58;
    piStack_cc = (int *)auStack_54._0_4_;
    if ((int *)auStack_54._0_4_ != (int *)0x0) {
      *(int *)(auStack_54._0_4_ + 4) = *(int *)(auStack_54._0_4_ + 4) + 1;
    }
    uStack_c8 = auStack_54._4_4_;
    piStack_c4 = (int *)auStack_54._8_4_;
    if ((int *)auStack_54._8_4_ != (int *)0x0) {
      *(int *)(auStack_54._8_4_ + 4) = *(int *)(auStack_54._8_4_ + 4) + 1;
    }
    uStack_18 = 1;
    puStack_1c = auStack_e8;
    uStack_130 = CONCAT44(1,puStack_1c);
    piStack_d4 = piVar24;
    unnamed_function_5755(&uStack_c0,&uStack_130);
    uStack_138 = CONCAT44(uStack_8,iStack_c);
    unnamed_function_6993(&uStack_138,&uStack_c0);
    if ((piStack_9c != (int *)0x0) &&
       (iVar8 = piStack_9c[1], piStack_9c[1] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(uVar12,piStack_9c);
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar7);
      uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar8 = piStack_9c[2];
      if ((iVar8 == 0) || (piStack_9c[2] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar12,piStack_9c);
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(uVar7);
        uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    if ((piStack_a4 != (int *)0x0) &&
       (iVar8 = piStack_a4[1], piStack_a4[1] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(uVar12,piStack_a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar7);
      uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar8 = piStack_a4[2];
      if ((iVar8 == 0) || (piStack_a4[2] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar12,piStack_a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(uVar7);
        uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    if ((piStack_ac != (int *)0x0) &&
       (iVar8 = piStack_ac[1], piStack_ac[1] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(uVar12,piStack_ac);
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar7);
      uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar8 = piStack_ac[2];
      if ((iVar8 == 0) || (piStack_ac[2] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar12,piStack_ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(uVar7);
        uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    piVar24 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar8 = piStack_c4[1], piStack_c4[1] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(uVar12,piStack_c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar7);
      uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar8 = piVar24[2];
      if ((iVar8 == 0) || (piVar24[2] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar12,piVar24);
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar7);
        uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    piVar24 = piStack_cc;
    if ((piStack_cc != (int *)0x0) &&
       (iVar8 = piStack_cc[1], piStack_cc[1] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(uVar12,piStack_cc);
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar7);
      uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar8 = piVar24[2];
      if ((iVar8 == 0) || (piVar24[2] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar12,piVar24);
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar7);
        uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    piVar24 = piStack_d4;
    if ((piStack_d4 != (int *)0x0) &&
       (iVar8 = piStack_d4[1], piStack_d4[1] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(uVar12,piStack_d4);
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar7);
      uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar8 = piVar24[2];
      if ((iVar8 == 0) || (piVar24[2] = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar12,piVar24);
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar7);
        uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    uVar14 = auStack_54._8_4_;
    if (((int *)auStack_54._8_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_54._8_4_ + 4), *(int *)(auStack_54._8_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar7 = CONCAT44(uVar12,auStack_54._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._8_4_ + 8) * 4))(uVar7);
      uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar8 = *(int *)(uVar14 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar14 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar12,uVar14);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar7);
        uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    uVar14 = auStack_54._0_4_;
    if (((int *)auStack_54._0_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_54._0_4_ + 4), *(int *)(auStack_54._0_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      uVar7 = CONCAT44(uVar12,auStack_54._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._0_4_ + 8) * 4))(uVar7);
      uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar8 = *(int *)(uVar14 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar14 + 8) = iVar8 + -1, iVar8 == 0)) {
        uVar7 = CONCAT44(uVar12,uVar14);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar7);
        uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    piVar24 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar8 = piStack_5c[1], piStack_5c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(CONCAT44(uVar12,piStack_5c));
      iVar8 = piVar24[2];
      if ((iVar8 == 0) || (piVar24[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    pauStack_70 = (undefined1 (*) [16])&ppppppuStack_44;
    unnamed_function_4323(&pauStack_70,(undefined8 ******)uStack_40);
    iVar8 = (int)(int *)uStack_38;
    if ((int *)uStack_38 != (int *)0x0) {
      uStack_38 = uStack_38 & 0xffffffff;
      unnamed_function_14769(iVar8);
    }
  }
  return;
}



/* F4632   WASM index 4632  Address 0x804a1c2f */

undefined4 unnamed_function_4632(void)

{
  undefined4 uVar1;
  
  unnamed_function_4628();
  uVar1 = unnamed_function_5754(0x1e39d8);
  return uVar1;
}



/* F4633   WASM index 4633  Address 0x804a1c3d */

void unnamed_function_4633(undefined4 param1)

{
  unnamed_function_4406(0x1e3a74,param1);
  return;
}



/* F4634   WASM index 4634  Address 0x804a1c4b */

undefined4 unnamed_function_4634(int param1,uint param2,undefined4 *param3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piStack_20;
  int *piStack_1c;
  uint auStack_18 [2];
  uint *puStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  uVar1 = 0;
  unnamed_function_4628();
  if ((((cRam001e46c4 == '\0') && (iVar2 = unnamed_function_5754(0x1e39d8), 0 < (int)param2)) &&
      (iVar2 != 0)) && (iVar2 = unnamed_function_4635(param1,param2), iVar2 == 0)) {
    auStack_18[0] = param2 & 0xffff | param1 << 0x10;
    if ((uRam001e3a14 != 0) && (iRam001e3a1c != 0)) {
      uVar6 = uRam001e3a14 - 1 & auStack_18[0];
      uVar7 = popcnt(uRam001e3a14);
      if ((1 < uVar7) && (uVar6 = auStack_18[0], uRam001e3a14 <= auStack_18[0])) {
        uVar6 = auStack_18[0] % uRam001e3a14;
      }
      piVar3 = *(int **)(iRam001e3a10 + uVar6 * 4);
      if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
        do {
          uVar5 = piVar3[1];
          if (uVar5 == auStack_18[0]) {
            if (piVar3[2] == auStack_18[0]) {
              return 0;
            }
          }
          else {
            if (uVar7 < 2) {
              uVar5 = uVar5 & uRam001e3a14 - 1;
            }
            else if (uRam001e3a14 <= uVar5) {
              uVar5 = uVar5 % uRam001e3a14;
            }
            if (uVar5 != uVar6) break;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
    }
    piVar3 = (int *)export::_Znwm(0x34);
    *piVar3 = 0x17439c;
    *(undefined1 (*) [16])(piVar3 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar3 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar3 + 9) = ZEXT816(0);
    puStack_10 = auStack_18;
    uStack_4 = 0x1e3a60;
    piStack_20 = piVar3 + 3;
    piStack_1c = piVar3;
    unnamed_function_4334(aiStack_c,&uStack_4,puStack_10,&puStack_10);
    if (*(int *)(aiStack_c[0] + 0x10) == *(int *)(aiStack_c[0] + 0x14)) {
      puVar4 = (undefined4 *)unnamed_function_711((int *)(aiStack_c[0] + 0xc),&piStack_20);
    }
    else {
      puVar4 = (undefined4 *)(*(int *)(aiStack_c[0] + 0xc) + *(int *)(aiStack_c[0] + 0x10) * 8);
      puVar4[1] = piVar3;
      *puVar4 = piVar3 + 3;
      piVar3[1] = piVar3[1] + 1;
      puVar4 = puVar4 + 2;
    }
    *(int *)(aiStack_c[0] + 0x10) = (int)puVar4 - *(int *)(aiStack_c[0] + 0xc) >> 3;
    unnamed_function_4636(param1,param2);
    if (param3 != (undefined4 *)0x0) {
      if (piStack_1c != (int *)0x0) {
        piStack_1c[1] = piStack_1c[1] + 1;
      }
      *param3 = piStack_20;
      piVar3 = (int *)param3[1];
      param3[1] = piStack_1c;
      if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar2 = piVar3[2];
        if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
    piVar3 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}



/* F4635   WASM index 4635  Address 0x804a1f44 */

undefined4 unnamed_function_4635(int param1,uint param2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 **ppuStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 **ppuStack_1c;
  int iStack_18;
  char cStack_11;
  undefined4 **ppuStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar3 = 0;
  iVar1 = unnamed_function_5754(0x1e39d8);
  if (iVar1 != 0) {
    uStack_4 = 5;
    uStack_8 = 0x13586a;
    uStack_38 = 0x50013586a;
    uVar2 = unnamed_function_7014(0x1e39d8,&uStack_38);
    unnamed_function_5760(&ppuStack_1c,(double)param1);
    ppuStack_10 = ppuStack_1c;
    iStack_c = iStack_18;
    if (-1 < cStack_11) {
      ppuStack_10 = &ppuStack_1c;
      iStack_c = (int)cStack_11;
    }
    uStack_40 = CONCAT44(iStack_c,ppuStack_10);
    uVar2 = unnamed_function_7014(uVar2,&uStack_40);
    if (cStack_11 < '\0') {
      unnamed_function_14769(ppuStack_1c);
    }
    iVar1 = unnamed_function_5754(uVar2);
    if (iVar1 != 0) {
      uStack_20 = 5;
      uStack_24 = 0x134f22;
      uStack_48 = 0x500134f22;
      uVar3 = unnamed_function_7014(uVar2,&uStack_48);
      unnamed_function_5760(&ppuStack_1c,(double)param2);
      ppuStack_2c = ppuStack_1c;
      iStack_28 = iStack_18;
      if (-1 < cStack_11) {
        ppuStack_2c = &ppuStack_1c;
        iStack_28 = (int)cStack_11;
      }
      uStack_50 = CONCAT44(iStack_28,ppuStack_2c);
      uVar3 = unnamed_function_7014(uVar3,&uStack_50);
      uVar3 = unnamed_function_5754(uVar3);
      if (cStack_11 < '\0') {
        unnamed_function_14769(ppuStack_1c);
      }
    }
  }
  return uVar3;
}



/* F4636   WASM index 4636  Address 0x804a2084 */

void unnamed_function_4636(uint param1,uint param2)

{
  int iVar1;
  double *pdVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  uint uStack_10;
  undefined1 auStack_c [8];
  undefined4 uStack_4;
  
  unnamed_function_4628();
  if (((cRam001e46c4 == '\0') && (iVar1 = unnamed_function_5754(0x1e39d8), 0 < (int)param2)) &&
     (iVar1 != 0)) {
    iVar1 = unnamed_function_5754(0x1e39b0);
    if (iVar1 == 0) {
      if (-1 < (int)param1) {
code_r0x804a2135:
        uStack_10 = param2 & 0xffff | param1 << 0x10;
        if ((uRam001e3a28 != 0) && (iRam001e3a30 != 0)) {
          uVar5 = uRam001e3a28 - 1 & uStack_10;
          uVar6 = popcnt(uRam001e3a28);
          if ((1 < uVar6) && (uVar5 = uStack_10, uRam001e3a28 <= uStack_10)) {
            uVar5 = uStack_10 % uRam001e3a28;
          }
          piVar3 = *(int **)(iRam001e3a24 + uVar5 * 4);
          if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
            do {
              uVar4 = piVar3[1];
              if (uVar4 == uStack_10) {
                if (piVar3[2] == uStack_10) {
                  return;
                }
              }
              else {
                if (uVar6 < 2) {
                  uVar4 = uVar4 & uRam001e3a28 - 1;
                }
                else if (uRam001e3a28 <= uVar4) {
                  uVar4 = uVar4 % uRam001e3a28;
                }
                if (uVar4 != uVar5) break;
              }
              piVar3 = (int *)*piVar3;
            } while (piVar3 != (int *)0x0);
          }
        }
        if ((uRam001e3a14 != 0) && (iRam001e3a1c != 0)) {
          uVar5 = uRam001e3a14 - 1 & uStack_10;
          uVar6 = popcnt(uRam001e3a14);
          if ((1 < uVar6) && (uVar5 = uStack_10, uRam001e3a14 <= uStack_10)) {
            uVar5 = uStack_10 % uRam001e3a14;
          }
          piVar3 = *(int **)(iRam001e3a10 + uVar5 * 4);
          if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
            do {
              uVar4 = piVar3[1];
              if (uVar4 == uStack_10) {
                if (piVar3[2] == uStack_10) {
                  return;
                }
              }
              else {
                if (uVar6 < 2) {
                  uVar4 = uVar4 & uRam001e3a14 - 1;
                }
                else if (uRam001e3a14 <= uVar4) {
                  uVar4 = uVar4 % uRam001e3a14;
                }
                if (uVar4 != uVar5) break;
              }
              piVar3 = (int *)*piVar3;
            } while (piVar3 != (int *)0x0);
          }
        }
        iVar1 = unnamed_function_4635(param1,param2);
        if (iVar1 == 0) {
          uStack_4 = 0x1e3a24;
          unnamed_function_345(auStack_c,&uStack_4,&uStack_10,&uStack_10);
          unnamed_function_4637(0x1e3a80,&uStack_10);
          if (iRam001e3b68 == 0) {
            iStack_14 = 0x191670;
            uStack_18 = 0x16a8;
            iRam001e3b68 = unnamed_function_6984(auStack_20,0.0);
            if (*(uint *)(iStack_14 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
            }
          }
        }
      }
    }
    else if (-1 < (int)param1) {
      piVar3 = (int *)0x1c0b84;
      if (cRam001e3898 == '\x05') {
        piVar3 = piRam001e38b8;
      }
      if (piVar3[1] != 0) {
        iVar1 = piVar3[1] * 0x38;
        pdVar2 = (double *)(*piVar3 + 0x18);
        do {
          if ((*(char *)(pdVar2 + -1) == '\x02') && (*pdVar2 == (double)param1))
          goto code_r0x804a2135;
          pdVar2 = pdVar2 + 7;
          iVar1 = iVar1 + -0x38;
        } while (iVar1 != 0);
      }
    }
  }
  return;
}



/* F4637   WASM index 4637  Address 0x804a234a */

void unnamed_function_4637(int *param1,undefined4 *param2)

{
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined4 *puStack_c;
  int *piStack_8;
  
  puStack_14 = (undefined4 *)(*param1 + param1[1] * 4);
  ppuStack_10 = &puStack_14;
  if (param1[1] == param1[2]) {
    puStack_c = param2;
    piStack_8 = param1;
    unnamed_function_350(&ppuStack_10);
  }
  else {
    *puStack_14 = *param2;
    puStack_14 = puStack_14 + 1;
  }
  param1[1] = (int)puStack_14 - *param1 >> 2;
  return;
}



/* F4638   WASM index 4638  Address 0x804a23cd */

void unnamed_function_4638(undefined4 param1)

{
  int iVar1;
  uint uVar2;
  undefined4 *param1_00;
  uint uVar3;
  undefined4 uVar4;
  uint param1_01;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *apuStack_30 [2];
  undefined4 uStack_28;
  int iStack_24;
  undefined4 **ppuStack_20;
  undefined4 *puStack_1c;
  undefined8 *puStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined8 uStack_c;
  int iStack_4;
  
  uVar3 = (uint)uRam001e3a84;
  param1_00 = puRam001e3a80;
  iVar8 = 0;
  uRam001e3a84 = 0;
  uRam001e3b68 = 0;
  puRam001e3a80 = (undefined4 *)0x0;
  iStack_4 = 0;
  uStack_c = 0;
  param1_01 = uVar3 << 2;
  uVar6 = param1_01;
  iVar1 = 0;
  puVar5 = param1_00;
  uVar2 = uVar3;
  while (uVar2 != 0) {
    uStack_10 = *puVar5;
    apuStack_30[0] = (undefined4 *)(iVar1 + iVar8 * 4);
    puStack_18 = &uStack_c;
    puStack_1c = &uStack_10;
    if (iVar8 == iStack_4) {
      ppuStack_20 = apuStack_30;
      unnamed_function_350(&ppuStack_20);
      puVar7 = apuStack_30[0];
    }
    else {
      *apuStack_30[0] = uStack_10;
      puVar7 = apuStack_30[0] + 1;
    }
    iVar8 = (int)puVar7 - (int)uStack_c >> 2;
    uStack_c = CONCAT44(iVar8,(int)uStack_c);
    puVar5 = puVar5 + 1;
    uVar6 = uVar6 - 4;
    iVar1 = (int)uStack_c;
    uVar2 = uVar6;
  }
  iStack_14 = 0x190f10;
  puStack_18 = (undefined8 *)0x15c9;
  ppuStack_20 = (undefined4 **)0x16a9;
  unnamed_function_5205(&ppuStack_20);
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(ppuStack_20);
  }
  unnamed_function_5207();
  unnamed_function_6494(&uStack_c);
  if (uVar3 == 0) {
    uVar4 = 0;
  }
  else {
    if (0x3fffffff < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar4 = export::_Znwm(param1_01);
    if (param1_01 != 0) {
      memory_copy(0,0,param1_01,param1_00,uVar4);
    }
  }
  iStack_24 = 0x191660;
  uStack_28 = 0x16aa;
  apuStack_30[0] = (undefined4 *)export::_Znwm(0xc);
  apuStack_30[0][2] = uVar3;
  apuStack_30[0][1] = uVar3;
  *apuStack_30[0] = uVar4;
  unnamed_function_6984(apuStack_30,4000.0);
  if (*(uint *)(iStack_24 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(apuStack_30[0]);
  }
  iVar1 = (int)uStack_c;
  if ((int)uStack_c != 0) {
    uStack_c = uStack_c & 0xffffffff;
    unnamed_function_14769(iVar1);
  }
  if (param1_00 != (undefined4 *)0x0) {
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F4639   WASM index 4639  Address 0x804a25c3 */

int unnamed_function_4639(int param1)

{
  int iVar1;
  char *pcVar2;
  undefined4 param1_00;
  longlong lVar3;
  double param1_01;
  undefined4 *puVar4;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(0x1e39b0);
  if (iVar1 != 0) {
    uStack_8 = 0x1382bf;
    uStack_4 = 4;
    uStack_18 = 0x4001382bf;
    pcVar2 = (char *)unnamed_function_7014(0x1e39b0,&uStack_18);
    if (*pcVar2 == '\x04') {
      puVar4 = (undefined4 *)0x1c0b78;
      if (*pcVar2 == '\x04') {
        puVar4 = *(undefined4 **)(pcVar2 + 0x18);
      }
      if (puVar4[1] != 0) {
        iVar1 = puVar4[1] * 0x28;
        pcVar2 = (char *)*puVar4;
        do {
          if ((*pcVar2 == '\x02') && (*(double *)(pcVar2 + 8) == (double)param1)) {
            return param1;
          }
          pcVar2 = pcVar2 + 0x28;
          iVar1 = iVar1 + -0x28;
        } while (iVar1 != 0);
      }
    }
  }
  uStack_4 = 5;
  uStack_8 = 0x1505bf;
  uStack_20 = 0x5001505bf;
  pcVar2 = (char *)unnamed_function_7014(0x1e3898,&uStack_20);
  if ((*pcVar2 != '\x02') || (*(double *)(pcVar2 + 8) != (double)param1)) {
    uStack_4 = 5;
    uStack_8 = 0x1505db;
    uStack_28 = 0x5001505db;
    pcVar2 = (char *)unnamed_function_7014(0x1e3898,&uStack_28);
    if ((*pcVar2 != '\x02') || (*(double *)(pcVar2 + 8) != (double)param1)) {
      uStack_c = 7;
      uStack_10 = 0x152c9e;
      uStack_30 = 0x700152c9e;
      param1_00 = unnamed_function_7014(0x1e3898,&uStack_30);
      iVar1 = unnamed_function_5749(param1_00);
      if (iVar1 == 0) {
        param1_01 = unnamed_function_5753(param1_00);
      }
      else {
        lVar3 = unnamed_function_5751(param1_00);
        param1_01 = (double)lVar3;
      }
      param1 = unnamed_function_5280(param1_01);
    }
  }
  return param1;
}



/* F4640   WASM index 4640  Address 0x804a273c */

void unnamed_function_4640(undefined4 *param1,char *param2,double param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 param1_00;
  char *pcVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  double dVar8;
  longlong lVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined4 *apuStack_60 [2];
  undefined4 uStack_58;
  int iStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int *piStack_3c;
  int *piStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int *piStack_28;
  int *piStack_24;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  iStack_2c = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  piVar14 = (int *)0x1c0b78;
  if (*param2 == '\x04') {
    piVar14 = *(int **)(param2 + 0x18);
  }
  if (piVar14[1] != 0) {
    iVar10 = *piVar14;
    iVar13 = iVar10 + piVar14[1] * 0x28;
    do {
      uVar2 = unnamed_function_7012(iVar10,0);
      iVar12 = unnamed_function_5749(uVar2);
      if (iVar12 == 0) {
        dVar8 = unnamed_function_5753(uVar2);
      }
      else {
        lVar9 = unnamed_function_5751(uVar2);
        dVar8 = (double)lVar9;
      }
      iVar12 = unnamed_function_5280(dVar8);
      uVar2 = unnamed_function_7012(iVar10,1);
      iVar15 = unnamed_function_5749(uVar2);
      if (iVar15 == 0) {
        dVar8 = unnamed_function_5753(uVar2);
      }
      else {
        lVar9 = unnamed_function_5751(uVar2);
        dVar8 = (double)lVar9;
      }
      uVar2 = unnamed_function_5280(dVar8);
      uVar3 = unnamed_function_7012(iVar10,2);
      iVar15 = unnamed_function_5749(uVar3);
      if (iVar15 == 0) {
        dVar8 = unnamed_function_5753(uVar3);
      }
      else {
        lVar9 = unnamed_function_5751(uVar3);
        dVar8 = (double)lVar9;
      }
      uVar4 = unnamed_function_5280(dVar8);
      uVar3 = (undefined4)((ulonglong)dVar8 >> 0x20);
      piStack_38 = (int *)export::_Znwm(0x34);
      *piStack_38 = 0x17439c;
      *(undefined1 (*) [16])(piStack_38 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_38 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_38 + 9) = ZEXT816(0);
      piStack_3c = piStack_38 + 3;
      param1_00 = unnamed_function_4639(iVar12);
      iVar15 = unnamed_function_4634(param1_00,uVar2,&piStack_3c);
      if (iVar15 != 0) {
        if (iStack_30 == iStack_2c) {
          puVar6 = (undefined4 *)unnamed_function_711(&iStack_34,&piStack_3c);
        }
        else {
          puVar6 = (undefined4 *)(iStack_34 + iStack_30 * 8);
          *puVar6 = piStack_3c;
          puVar6[1] = piStack_38;
          if (piStack_38 != (int *)0x0) {
            piStack_38[1] = piStack_38[1] + 1;
          }
          puVar6 = puVar6 + 2;
        }
        iStack_30 = (int)puVar6 - iStack_34 >> 3;
      }
      iVar15 = unnamed_function_5754(0x1e39b0);
      if (iVar15 != 0) {
        piStack_28 = (int *)0x1382bf;
        piStack_24 = (int *)0x4;
        uStack_68 = 0x4001382bf;
        pcVar5 = (char *)unnamed_function_7014(0x1e39b0,&uStack_68);
        if (*pcVar5 == '\x04') {
          puVar6 = (undefined4 *)0x1c0b78;
          if (*pcVar5 == '\x04') {
            puVar6 = *(undefined4 **)(pcVar5 + 0x18);
          }
          if (puVar6[1] != 0) {
            iVar15 = puVar6[1] * 0x28;
            pcVar5 = (char *)*puVar6;
            do {
              if ((*pcVar5 == '\x02') && (*(double *)(pcVar5 + 8) == (double)iVar12)) {
                if (uVar4 >> 0x10 != 0) {
                  piStack_24 = (int *)export::_Znwm(0x34);
                  *piStack_24 = 0x17439c;
                  *(undefined1 (*) [16])(piStack_24 + 1) = ZEXT816(0);
                  *(undefined1 (*) [16])(piStack_24 + 5) = ZEXT816(0);
                  *(undefined1 (*) [16])(piStack_24 + 9) = ZEXT816(0);
                  piStack_28 = piStack_24 + 3;
                  iVar12 = unnamed_function_4634(iVar12,uVar4 >> 0x10,&piStack_28);
                  if (iVar12 != 0) {
                    if (iStack_30 == iStack_2c) {
                      puVar6 = (undefined4 *)unnamed_function_711(&iStack_34,&piStack_28);
                    }
                    else {
                      puVar6 = (undefined4 *)(iStack_34 + iStack_30 * 8);
                      *puVar6 = piStack_28;
                      puVar6[1] = piStack_24;
                      if (piStack_24 != (int *)0x0) {
                        piStack_24[1] = piStack_24[1] + 1;
                      }
                      puVar6 = puVar6 + 2;
                    }
                    iStack_30 = (int)puVar6 - iStack_34 >> 3;
                  }
                  piVar14 = piStack_24;
                  if ((piStack_24 != (int *)0x0) &&
                     (iVar12 = piStack_24[1], piStack_24[1] = iVar12 + -1, iVar12 == 0)) {
                    uVar1 = CONCAT44(uVar3,piStack_24);
                    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar1);
                    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
                    iVar12 = piVar14[2];
                    if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
                      uVar1 = CONCAT44(uVar3,piVar14);
                      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
                      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
                    }
                  }
                }
                break;
              }
              pcVar5 = pcVar5 + 0x28;
              iVar15 = iVar15 + -0x28;
            } while (iVar15 != 0);
          }
        }
      }
      piVar14 = piStack_38;
      if ((piStack_38 != (int *)0x0) &&
         (iVar12 = piStack_38[1], piStack_38[1] = iVar12 + -1, iVar12 == 0)) {
        uVar1 = CONCAT44(uVar3,piStack_38);
        (**(code **)((ulonglong)*(uint *)(*piStack_38 + 8) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar12 = piVar14[2];
        if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
          uVar1 = CONCAT44(uVar3,piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      iVar10 = iVar10 + 0x28;
    } while (iVar10 != iVar13);
    if (iStack_30 != 0) {
      puVar6 = (undefined4 *)export::_Znwm(0x68);
      *puVar6 = 0x17430c;
      *(undefined8 *)(puVar6 + 1) = 0;
      puVar11 = puVar6 + 4;
      memory_fill(0,0x58,0,puVar11);
      param1[1] = puVar6;
      *param1 = puVar11;
      unnamed_function_6982(&piStack_3c,&iStack_34);
      puVar6[1] = puVar6[1] + 1;
      iVar10 = 0x191a58;
      iStack_44 = 0x191a58;
      uStack_48 = 0x16ab;
      puStack_50 = (undefined4 *)export::_Znwm(8);
      piVar14 = piStack_3c;
      puStack_50[1] = puVar6;
      *puStack_50 = puVar11;
      if ((char)*piStack_3c == '\x01') {
        if (*(char *)((int)piStack_3c + 1) == '\0') {
          piStack_28 = (int *)CONCAT31(piStack_28._1_3_,1);
          auStack_20 = ZEXT816(0x3ff0000000000000);
          auStack_10 = ZEXT816(0);
          uStack_88 = 0x3ff0000000000000;
          uStack_80 = 0;
          auStack_78 = ZEXT816(0);
          uStack_90 = CONCAT44(piStack_24,piStack_28);
          unnamed_function_178(puStack_50,&uStack_90);
        }
      }
      else {
        if (piStack_3c[5] == piStack_3c[6]) {
          puVar7 = (undefined8 *)unnamed_function_180(piStack_3c + 4,&puStack_50);
        }
        else {
          puVar7 = (undefined8 *)(piStack_3c[4] + piStack_3c[5] * 0x10);
          *(undefined4 *)((int)puVar7 + 0xc) = 0x191a58;
          *puVar7 = CONCAT44(uStack_4c,puStack_50);
          *(undefined4 *)(puVar7 + 1) = 0x16ab;
          iStack_44 = 0x1743cc;
          uStack_48 = 0;
          puVar7 = puVar7 + 2;
        }
        piVar14[5] = (int)puVar7 - piVar14[4] >> 4;
        iVar10 = iStack_44;
      }
      if (*(uint *)(iVar10 + 4) != 0) {
        uVar1 = CONCAT44(uVar3,puStack_50);
        (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(uVar1);
        uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
      piVar14 = piStack_38;
      if ((piStack_38 != (int *)0x0) &&
         (iVar10 = piStack_38[1], piStack_38[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_38 + 8) * 4))(CONCAT44(uVar3,piStack_38));
        iVar10 = piVar14[2];
        if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      uVar2 = *param1;
      iVar10 = param1[1];
      if (iVar10 != 0) {
        *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
      }
      iStack_54 = 0x191a68;
      uStack_58 = 0x16ac;
      apuStack_60[0] = (undefined4 *)export::_Znwm(8);
      apuStack_60[0][1] = iVar10;
      *apuStack_60[0] = uVar2;
      unnamed_function_6984(apuStack_60,param3);
      if (*(uint *)(iStack_54 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(apuStack_60[0]);
      }
      goto code_r0x804a2e67;
    }
  }
  puVar6 = (undefined4 *)export::_Znwm(0x68);
  *puVar6 = 0x17430c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0x58,0,puVar6 + 4);
  param1[1] = puVar6;
  *param1 = puVar6 + 4;
  piStack_28 = (int *)CONCAT31(piStack_28._1_3_,1);
  auStack_20 = ZEXT816(0);
  auStack_10 = ZEXT816(0);
  auStack_b0 = ZEXT816(0);
  auStack_a0 = ZEXT816(0);
  uStack_b8 = CONCAT44(piStack_24,piStack_28);
  unnamed_function_178(param1,&uStack_b8);
code_r0x804a2e67:
  iVar10 = iStack_34;
  if (iStack_34 != 0) {
    if (iStack_30 != 0) {
      iVar12 = iStack_34 + -4;
      iVar13 = iStack_30 << 3;
      do {
        piVar14 = *(int **)(iVar13 + iVar12);
        if ((piVar14 != (int *)0x0) && (iVar15 = piVar14[1], piVar14[1] = iVar15 + -1, iVar15 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar15 = piVar14[2];
          if ((iVar15 == 0) || (piVar14[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        iVar13 = iVar13 + -8;
      } while (iVar13 != 0);
    }
    _iStack_34 = CONCAT44(iVar10 - iStack_34 >> 3,iStack_34);
    unnamed_function_14769(iStack_34);
  }
  return;
}



/* F4641   WASM index 4641  Address 0x804a2f1c */

void unnamed_function_4641(undefined4 *param1)

{
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  uStack_28 = 1;
  auStack_48 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  auStack_20 = ZEXT816(0);
  auStack_10 = ZEXT816(0);
  uStack_50 = CONCAT71(uStack_27,1);
  unnamed_function_178(*param1,&uStack_50);
  return;
}



/* F4642   WASM index 4642  Address 0x804a2faf */

undefined4 unnamed_function_4642(int param1)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(0x1e39b0);
  if (iVar1 != 0) {
    uStack_8 = 0x1382bf;
    uStack_4 = 4;
    uStack_10 = 0x4001382bf;
    pcVar2 = (char *)unnamed_function_7014(0x1e39b0,&uStack_10);
    if (*pcVar2 == '\x04') {
      puVar3 = (undefined4 *)0x1c0b78;
      if (*pcVar2 == '\x04') {
        puVar3 = *(undefined4 **)(pcVar2 + 0x18);
      }
      if (puVar3[1] != 0) {
        iVar1 = puVar3[1] * 0x28;
        pcVar2 = (char *)*puVar3;
        do {
          if ((*pcVar2 == '\x02') && (*(double *)(pcVar2 + 8) == (double)param1)) {
            return 1;
          }
          pcVar2 = pcVar2 + 0x28;
          iVar1 = iVar1 + -0x28;
        } while (iVar1 != 0);
      }
    }
  }
  return 0;
}



/* F4643   WASM index 4643  Address 0x804a3069 */

void unnamed_function_4643(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  unnamed_function_4628();
  if (cRam001e46c4 == '\0') {
    if (cRam001e3b5a == '\0') {
      cRam001e3b5a = '\x01';
      piVar3 = (int *)export::_Znwm(0x68);
      *piVar3 = 0x17430c;
      piVar3[1] = 0;
      piVar3[2] = 0;
      piRam001e3a08 = piVar3 + 4;
      memory_fill(0,0x58,0,piRam001e3a08);
      param1[1] = piVar3;
      *param1 = piRam001e3a08;
      piVar1 = piRam001e3a0c;
      piRam001e3a0c = piVar3;
      piVar3[1] = piVar3[1] + 1;
      if ((piVar1 != (int *)0x0) && (iVar6 = piVar1[1], piVar1[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      unnamed_function_6475(&pcStack_8,0x67);
      uVar5 = *param1;
      iVar6 = param1[1];
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      iVar2 = 0x191a78;
      iStack_c = 0x191a78;
      uStack_10 = 0x16ad;
      puStack_18 = (undefined4 *)export::_Znwm(8);
      puStack_18[1] = iVar6;
      *puStack_18 = uVar5;
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\0') {
          unnamed_function_4644(&puStack_18,pcStack_8 + 8);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x40) == *(int *)(pcStack_8 + 0x44)) {
          puVar4 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x3c,&puStack_18);
        }
        else {
          puVar4 = (undefined8 *)(*(int *)(pcStack_8 + 0x3c) + *(int *)(pcStack_8 + 0x40) * 0x10);
          *(undefined4 *)((int)puVar4 + 0xc) = 0x191a78;
          *puVar4 = CONCAT44(uStack_14,puStack_18);
          *(undefined4 *)(puVar4 + 1) = 0x16ad;
          iStack_c = 0x1743cc;
          uStack_10 = 0;
          puVar4 = puVar4 + 2;
        }
        *(int *)(pcStack_8 + 0x40) = (int)puVar4 - *(int *)(pcStack_8 + 0x3c) >> 4;
        iVar2 = iStack_c;
      }
      if (*(uint *)(iVar2 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_18);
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
    else {
      *param1 = piRam001e3a08;
      piVar1 = piRam001e3a0c;
      param1[1] = piRam001e3a0c;
      if (piVar1 != (int *)0x0) {
        piVar1[1] = piVar1[1] + 1;
      }
    }
  }
  else {
    unnamed_function_4627(param1);
  }
  return;
}



/* F4644   WASM index 4644  Address 0x804a32f4 */

void unnamed_function_4644(undefined4 *param1,undefined4 param2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 (*pauVar7) [16];
  char *pcVar8;
  undefined4 param1_00;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined1 auVar15 [16];
  int iVar16;
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  int *piStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  int *piStack_a8;
  int *piStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [8];
  undefined8 uStack_90;
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined8 uStack_78;
  int iStack_70;
  int iStack_6c;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = *param1;
  iVar5 = unnamed_function_5754(param2);
  if (iVar5 != 0) {
    uStack_4 = 5;
    uStack_8 = 0x13586a;
    uStack_148 = 0x50013586a;
    uVar6 = unnamed_function_7014(param2,&uStack_148);
    iVar5 = unnamed_function_5754(uVar6);
    if (iVar5 != 0) {
      uStack_34 = 5;
      uStack_38 = 0x13586a;
      uStack_178 = 0x50013586a;
      pauVar7 = (undefined1 (*) [16])unnamed_function_7014(0x1e39d8,&uStack_178);
      auStack_30 = *pauVar7;
      uStack_20 = *(undefined4 *)pauVar7[1];
      piStack_1c = *(int **)(pauVar7[1] + 4);
      if (piStack_1c != (int *)0x0) {
        piStack_1c[1] = piStack_1c[1] + 1;
      }
      uStack_18 = *(undefined4 *)(pauVar7[1] + 8);
      piStack_14 = *(int **)(pauVar7[1] + 0xc);
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_10 = *(undefined4 *)pauVar7[2];
      piStack_c = *(int **)(pauVar7[2] + 4);
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
      uStack_3c = 5;
      uStack_40 = 0x13586a;
      uStack_180 = 0x50013586a;
      pcVar8 = (char *)unnamed_function_7014(param2,&uStack_180);
      puVar9 = (undefined4 *)0x1c0b84;
      if (*pcVar8 == '\x05') {
        puVar9 = *(undefined4 **)(pcVar8 + 0x20);
      }
      if (puVar9[1] != 0) {
        piVar10 = (int *)*puVar9;
        piVar11 = piVar10 + puVar9[1] * 0xe;
        do {
          iVar5 = (int)*(char *)((int)piVar10 + 0xb);
          iStack_6c = piVar10[1];
          if (-1 < iVar5) {
            iStack_6c = iVar5;
          }
          iStack_70 = *piVar10;
          if (-1 < iVar5) {
            iStack_70 = (int)piVar10;
          }
          uStack_188 = CONCAT44(iStack_6c,iStack_70);
          pauVar7 = (undefined1 (*) [16])unnamed_function_7014(auStack_30,&uStack_188);
          auStack_68 = *pauVar7;
          iVar5 = *(int *)(pauVar7[1] + 4);
          auStack_58 = *(undefined1 (*) [8])pauVar7[1];
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
          uStack_50 = *(undefined4 *)(pauVar7[1] + 8);
          piStack_4c = *(int **)(pauVar7[1] + 0xc);
          if (piStack_4c != (int *)0x0) {
            *(int *)((int)piStack_4c + 4) = *(int *)((int)piStack_4c + 4) + 1;
          }
          iVar5 = *(int *)(pauVar7[2] + 4);
          uStack_48 = *(undefined8 *)pauVar7[2];
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
          iVar5 = unnamed_function_5754(auStack_68);
          if (iVar5 == 0) {
            piStack_a4 = (int *)export::_Znwm(0x18);
            uStack_b8 = 0;
            piStack_b4 = (int *)0x0;
            uStack_b0 = 0;
            piStack_ac = (int *)0x0;
            uStack_c0 = 0;
            piStack_bc = (int *)0x0;
            piStack_a4[5] = 0;
            *piStack_a4 = 0x174360;
            *(undefined1 (*) [16])(piStack_a4 + 1) = ZEXT816(0);
            uStack_9c = 1;
            uStack_c8 = 5;
            uStack_d0 = 0x134f22;
            piStack_a8 = piStack_a4 + 3;
            puStack_a0 = &uStack_d0;
            uStack_190 = CONCAT44(1,puStack_a0);
            unnamed_function_5756(auStack_98,&uStack_190);
            uVar1 = uStack_78;
            uStack_78 = 0;
            auStack_68._8_8_ = uStack_90;
            auStack_68[0] = auStack_98[0];
            uVar6 = auStack_58._4_4_;
            piVar13 = piStack_4c;
            _auStack_58 = _auStack_88;
            _auStack_88 = ZEXT816(0);
            piVar4 = uStack_48._4_4_;
            uStack_48 = uVar1;
            if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
              iVar5 = piVar4[2];
              if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
            if ((piVar13 != (int *)0x0) && (iVar5 = piVar13[1], piVar13[1] = iVar5 + -1, iVar5 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
              iVar5 = piVar13[2];
              if ((iVar5 == 0) || (piVar13[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
              }
            }
            if (((int *)uVar6 != (int *)0x0) &&
               (iVar5 = *(int *)(uVar6 + 4), *(int *)(uVar6 + 4) = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 8) * 4))(uVar6);
              iVar5 = *(int *)(uVar6 + 8);
              if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
              }
            }
            piVar13 = uStack_78._4_4_;
            if ((uStack_78._4_4_ != (int *)0x0) &&
               (iVar5 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
              iVar5 = piVar13[2];
              if ((iVar5 == 0) || (piVar13[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
              }
            }
            piVar13 = piStack_7c;
            if ((piStack_7c != (int *)0x0) &&
               (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
              iVar5 = piVar13[2];
              if ((iVar5 == 0) || (piVar13[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
              }
            }
            uVar6 = auStack_88._4_4_;
            if (((int *)auStack_88._4_4_ != (int *)0x0) &&
               (iVar5 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar5 + -1,
               iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))
                        (auStack_88._4_4_);
              iVar5 = *(int *)(uVar6 + 8);
              if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
              }
            }
            piVar13 = piStack_a4;
            if ((piStack_a4 != (int *)0x0) &&
               (iVar5 = piStack_a4[1], piStack_a4[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
              iVar5 = piVar13[2];
              if ((iVar5 == 0) || (piVar13[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
              }
            }
            piVar13 = piStack_ac;
            if ((piStack_ac != (int *)0x0) &&
               (iVar5 = piStack_ac[1], piStack_ac[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
              iVar5 = piVar13[2];
              if ((iVar5 == 0) || (piVar13[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
              }
            }
            piVar13 = piStack_b4;
            if ((piStack_b4 != (int *)0x0) &&
               (iVar5 = piStack_b4[1], piStack_b4[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
              iVar5 = piVar13[2];
              if ((iVar5 == 0) || (piVar13[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
              }
            }
            uStack_100 = auStack_68._0_8_;
            uStack_f8 = auStack_68._8_8_;
            uStack_f0 = auStack_58._0_4_;
            iStack_ec = auStack_58._4_4_;
            iVar5 = (int)*(char *)((int)piVar10 + 0xb);
            iStack_d4 = piVar10[1];
            if (-1 < iVar5) {
              iStack_d4 = iVar5;
            }
            piStack_d8 = (int *)*piVar10;
            if (-1 < iVar5) {
              piStack_d8 = piVar10;
            }
            if (auStack_58._4_4_ != 0) {
              *(int *)(auStack_58._4_4_ + 4) = *(int *)(auStack_58._4_4_ + 4) + 1;
            }
            uStack_e8 = uStack_50;
            iStack_e4 = (int)piStack_4c;
            if (piStack_4c != (int *)0x0) {
              *(int *)((int)piStack_4c + 4) = *(int *)((int)piStack_4c + 4) + 1;
            }
            uStack_e0 = (undefined4)uStack_48;
            iStack_dc = (int)uStack_48._4_4_;
            if (uStack_48._4_4_ != (int *)0x0) {
              *(int *)((int)uStack_48._4_4_ + 4) = *(int *)((int)uStack_48._4_4_ + 4) + 1;
            }
            uStack_198 = CONCAT44(iStack_d4,piStack_d8);
            uStack_1c0 = uStack_100;
            auStack_1b8._8_4_ = auStack_58._0_4_;
            auStack_1b8._0_8_ = uStack_f8;
            auStack_1b8._12_4_ = auStack_58._4_4_;
            auStack_1a8._8_4_ = (undefined4)uStack_48;
            auStack_1a8._0_8_ = auStack_58._8_8_;
            auStack_1a8._12_4_ = uStack_48._4_4_;
            unnamed_function_7016(auStack_30,&uStack_198,&uStack_1c0);
          }
          uStack_104 = 5;
          uStack_108 = 0x134f22;
          uStack_1c8 = 0x500134f22;
          pauVar7 = (undefined1 (*) [16])unnamed_function_7014(auStack_68,&uStack_1c8);
          auVar15 = *pauVar7;
          uStack_d0 = auVar15._0_4_;
          uStack_cc = auVar15._4_4_;
          uStack_c8 = auVar15[8];
          uStack_c7 = auVar15._9_7_;
          uStack_c0 = *(undefined4 *)pauVar7[1];
          piStack_bc = *(int **)(pauVar7[1] + 4);
          if (piStack_bc != (int *)0x0) {
            piStack_bc[1] = piStack_bc[1] + 1;
          }
          uStack_b8 = *(undefined4 *)(pauVar7[1] + 8);
          piStack_b4 = *(int **)(pauVar7[1] + 0xc);
          if (piStack_b4 != (int *)0x0) {
            piStack_b4[1] = piStack_b4[1] + 1;
          }
          uStack_b0 = *(undefined4 *)pauVar7[2];
          piStack_ac = *(int **)(pauVar7[2] + 4);
          if (piStack_ac != (int *)0x0) {
            piStack_ac[1] = piStack_ac[1] + 1;
          }
          uStack_10c = 5;
          uStack_110 = 0x134f22;
          uStack_1d0 = 0x500134f22;
          pcVar8 = (char *)unnamed_function_7014(piVar10 + 4,&uStack_1d0);
          piVar13 = (int *)0x1c0b84;
          if (*pcVar8 == '\x05') {
            piVar13 = *(int **)(pcVar8 + 0x20);
          }
          iVar5 = piVar13[1];
          if (iVar5 != 0) {
            iVar12 = *piVar13;
            iVar14 = 0;
            do {
              piVar13 = (int *)(iVar14 + iVar12);
              uStack_140 = SUB168(*(undefined1 (*) [16])(piVar13 + 4),0);
              uStack_138 = SUB168(*(undefined1 (*) [16])(piVar13 + 4),8);
              iStack_130 = piVar13[8];
              iStack_12c = piVar13[9];
              iVar16 = (int)*(char *)((int)piVar13 + 0xb);
              iStack_114 = piVar13[1];
              if (-1 < iVar16) {
                iStack_114 = iVar16;
              }
              iStack_118 = *piVar13;
              if (-1 < iVar16) {
                iStack_118 = (int)piVar13;
              }
              if (iStack_12c != 0) {
                *(int *)(iStack_12c + 4) = *(int *)(iStack_12c + 4) + 1;
              }
              iStack_128 = piVar13[10];
              iStack_124 = piVar13[0xb];
              uVar1 = *(undefined8 *)(piVar13 + 10);
              if (iStack_124 != 0) {
                *(int *)(iStack_124 + 4) = *(int *)(iStack_124 + 4) + 1;
              }
              iStack_120 = piVar13[0xc];
              iStack_11c = piVar13[0xd];
              if (iStack_11c != 0) {
                *(int *)(iStack_11c + 4) = *(int *)(iStack_11c + 4) + 1;
              }
              uStack_1d8 = CONCAT44(iStack_114,iStack_118);
              uStack_200 = uStack_140;
              auStack_1f8._8_4_ = iStack_130;
              auStack_1f8._0_8_ = uStack_138;
              auStack_1f8._12_4_ = iStack_12c;
              auStack_1e8._8_4_ = iStack_120;
              auStack_1e8._0_8_ = uVar1;
              auStack_1e8._12_4_ = iStack_11c;
              unnamed_function_7016(&uStack_d0,&uStack_1d8,&uStack_200);
              iVar14 = iVar14 + 0x38;
            } while (iVar5 * 0x38 != iVar14);
          }
          piVar13 = piStack_ac;
          if ((piStack_ac != (int *)0x0) &&
             (iVar5 = piStack_ac[1], piStack_ac[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
            iVar5 = piVar13[2];
            if ((iVar5 == 0) || (piVar13[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
            }
          }
          piVar13 = piStack_b4;
          if ((piStack_b4 != (int *)0x0) &&
             (iVar5 = piStack_b4[1], piStack_b4[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
            iVar5 = piVar13[2];
            if ((iVar5 == 0) || (piVar13[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
            }
          }
          piVar13 = piStack_bc;
          if ((piStack_bc != (int *)0x0) &&
             (iVar5 = piStack_bc[1], piStack_bc[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
            iVar5 = piVar13[2];
            if ((iVar5 == 0) || (piVar13[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
            }
          }
          piVar13 = uStack_48._4_4_;
          if ((uStack_48._4_4_ != (int *)0x0) &&
             (iVar5 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
            iVar5 = piVar13[2];
            if ((iVar5 == 0) || (piVar13[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
            }
          }
          piVar13 = piStack_4c;
          if ((piStack_4c != (int *)0x0) &&
             (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
            iVar5 = piVar13[2];
            if ((iVar5 == 0) || (piVar13[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
            }
          }
          uVar6 = auStack_58._4_4_;
          if (((int *)auStack_58._4_4_ != (int *)0x0) &&
             (iVar5 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar5 + -1,
             iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
            iVar5 = *(int *)(uVar6 + 8);
            if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
            }
          }
          piVar10 = piVar10 + 0xe;
        } while (piVar10 != piVar11);
      }
      iVar5 = iRam001e39ec;
      uVar6 = uRam001e39e8;
      auStack_228 = auRam001e39d8;
      uStack_d0 = auRam001e39d8._0_4_;
      uStack_cc = auRam001e39d8._4_4_;
      uStack_c8 = auRam001e39d8[8];
      uStack_c7 = auRam001e39d8._9_7_;
      uStack_c0 = uRam001e39e8;
      piStack_bc = (int *)iRam001e39ec;
      if (iRam001e39ec != 0) {
        *(int *)(iRam001e39ec + 4) = *(int *)(iRam001e39ec + 4) + 1;
      }
      iVar14 = iRam001e39f4;
      uVar2 = uRam001e39f0;
      uStack_b8 = uRam001e39f0;
      piStack_b4 = (int *)iRam001e39f4;
      if (iRam001e39f4 != 0) {
        *(int *)(iRam001e39f4 + 4) = *(int *)(iRam001e39f4 + 4) + 1;
      }
      iVar12 = iRam001e39fc;
      uVar3 = uRam001e39f8;
      uStack_b0 = uRam001e39f8;
      piStack_ac = (int *)iRam001e39fc;
      if (iRam001e39fc != 0) {
        *(int *)(iRam001e39fc + 4) = *(int *)(iRam001e39fc + 4) + 1;
      }
      uStack_208 = CONCAT44(iVar12,uVar3);
      auStack_218._4_4_ = iVar5;
      auStack_218._0_4_ = uVar6;
      auStack_218._8_4_ = uVar2;
      auStack_218._12_4_ = iVar14;
      unnamed_function_178(param1_00,auStack_228);
      piVar10 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar5 = piVar10[2];
        if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar5 = piVar10[2];
        if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_1c;
      if (piStack_1c == (int *)0x0) {
        return;
      }
      iVar5 = piStack_1c[1];
      piStack_1c[1] = iVar5 + -1;
      if (iVar5 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar5 = piVar10[2];
      if ((iVar5 != 0) && (piVar10[2] = iVar5 + -1, iVar5 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      return;
    }
  }
  uStack_d0 = 0;
  uStack_cc = 0;
  uRam001e3b5a = 0;
  uStack_c8 = 0;
  uStack_c7 = 0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  uStack_b8 = 0;
  piStack_b4 = (int *)0x0;
  uStack_b0 = 0;
  piStack_ac = (int *)0x0;
  uStack_170 = 0;
  auStack_168 = ZEXT816(0);
  auStack_158 = ZEXT816(0);
  unnamed_function_178(param1_00,&uStack_170);
  return;
}



/* F4645   WASM index 4645  Address 0x804a40f8 */

void unnamed_function_4645(undefined1 *param1,int param2)

{
  uint param4;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int param5;
  double dVar5;
  int *piVar6;
  undefined8 *puVar7;
  int iVar8;
  uint param6;
  double ****ppppdVar9;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  int iStack_60;
  double ****ppppdStack_58;
  double *pdStack_54;
  undefined8 uStack_50;
  int *piStack_48;
  int *piStack_44;
  undefined1 auStack_40 [12];
  int *piStack_34;
  double dStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  int iStack_18;
  double ****ppppdStack_14;
  double *pdStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  double ***pppdStack_4;
  
  unnamed_function_4628();
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar1;
  *(undefined4 **)(param1 + 0x18) = puVar1 + 3;
  iVar2 = unnamed_function_5754(0x1e39d8);
  if (iVar2 != 0) {
    uStack_8 = 5;
    uStack_c = 0x13586a;
    uStack_98 = 0x50013586a;
    uVar3 = unnamed_function_7014(0x1e39d8,&uStack_98);
    unnamed_function_5760(&ppppdStack_58,(double)param2);
    ppppdStack_14 = ppppdStack_58;
    pdStack_10 = pdStack_54;
    if (-1 < uStack_50._3_1_) {
      ppppdStack_14 = (double ****)&ppppdStack_58;
      pdStack_10 = (double *)(int)uStack_50._3_1_;
    }
    uStack_a0 = CONCAT44(pdStack_10,ppppdStack_14);
    uVar3 = unnamed_function_7014(uVar3,&uStack_a0);
    if (uStack_50._3_1_ < '\0') {
      unnamed_function_14769(ppppdStack_58);
    }
    iVar2 = unnamed_function_5754(uVar3);
    if (iVar2 != 0) {
      uStack_24 = 5;
      uStack_28 = 0x134f22;
      iStack_18 = 0;
      uStack_20 = 0;
      uStack_a8 = 0x500134f22;
      pcVar4 = (char *)unnamed_function_7014(uVar3,&uStack_a8);
      piVar6 = (int *)0x1c0b84;
      if (*pcVar4 == '\x05') {
        piVar6 = *(int **)(pcVar4 + 0x20);
      }
      if (piVar6[1] != 0) {
        iVar2 = piVar6[1] * 0x38;
        puVar7 = (undefined8 *)*piVar6;
        do {
          if (*(char *)((int)puVar7 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_68,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
          }
          else {
            iStack_60 = *(int *)(puVar7 + 1);
            uStack_68 = *puVar7;
          }
          uStack_50 = 0;
          ppppdStack_58 = (double ****)CONCAT31(ppppdStack_58._1_3_,3);
          piStack_44 = (int *)export::_Znwm(0x18);
          *piStack_44 = 0x174328;
          piStack_44[1] = 0;
          piStack_44[2] = 0;
          _auStack_40 = ZEXT816(0);
          *(undefined8 *)(piStack_44 + 3) = uStack_68;
          piStack_44[5] = iStack_60;
          uStack_68 = 0;
          iStack_60 = 0;
          piStack_48 = piStack_44 + 3;
          dVar5 = unnamed_function_5753(&ppppdStack_58);
          piVar6 = piStack_34;
          if ((piStack_34 != (int *)0x0) &&
             (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
            iVar8 = piVar6[2];
            if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          uVar3 = auStack_40._4_4_;
          if (((int *)auStack_40._4_4_ != (int *)0x0) &&
             (iVar8 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar8 + -1,
             iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
            iVar8 = *(int *)(uVar3 + 8);
            if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
            }
          }
          piVar6 = piStack_44;
          if ((piStack_44 != (int *)0x0) &&
             (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
            iVar8 = piVar6[2];
            if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          if (iStack_60 < 0) {
            unnamed_function_14769((undefined4)uStack_68);
          }
          dStack_30 = dVar5;
          if (0.0 < dVar5) {
            pppdStack_4 = (double ***)((int)(undefined8 *)uStack_20 + uStack_20._4_4_ * 8);
            uStack_50 = CONCAT44(uStack_50._4_4_,&uStack_20);
            pdStack_54 = &dStack_30;
            ppppdStack_58 = &pppdStack_4;
            if (uStack_20._4_4_ == iStack_18) {
              unnamed_function_566(&ppppdStack_58);
              ppppdVar9 = (double ****)pppdStack_4;
            }
            else {
              *(double *)pppdStack_4 = dVar5;
              ppppdVar9 = (double ****)pppdStack_4 + 2;
            }
            uStack_20 = CONCAT44((int)ppppdVar9 - (int)(undefined8 *)uStack_20 >> 3,
                                 (undefined8 *)uStack_20);
          }
          puVar7 = puVar7 + 7;
          iVar2 = iVar2 + -0x38;
        } while (iVar2 != 0);
      }
      iVar2 = (int)(undefined8 *)uStack_20;
      param4 = uStack_20._4_4_;
      iVar8 = (int)(undefined8 *)uStack_20 + uStack_20._4_4_ * 8;
      param6 = uStack_20._4_4_;
      if (0x80 < (int)uStack_20._4_4_) {
        do {
          param5 = export::_ZnwmRKSt9nothrow_t(param6 << 3,0x1d7f6e);
          if (param5 != 0) {
            unnamed_function_4646(iVar2,iVar8,&ppppdStack_58,param4,param5,param6);
            unnamed_function_14769(param5);
            goto code_r0x804a4582;
          }
          param6 = param6 >> 1;
        } while (param6 != 0);
      }
      unnamed_function_4646(iVar2,iVar8,&ppppdStack_58,param4,0,0);
code_r0x804a4582:
      puVar7 = (undefined8 *)uStack_20;
      if (uStack_20._4_4_ != 0) {
        iVar2 = uStack_20._4_4_ << 3;
        uStack_80 = 0;
        uStack_90 = 2;
        auStack_78 = ZEXT816(0);
        do {
          uStack_c8 = *puVar7;
          uStack_d0 = CONCAT71(uStack_8f,uStack_90);
          uStack_c0 = uStack_80;
          auStack_b8 = auStack_78;
          uStack_88 = uStack_c8;
          unnamed_function_7013(param1,&uStack_d0);
          puVar7 = puVar7 + 1;
          iVar2 = iVar2 + -8;
        } while (iVar2 != 0);
        puVar7 = (undefined8 *)uStack_20;
      }
      if (puVar7 != (undefined8 *)0x0) {
        uStack_20 = uStack_20 & 0xffffffff;
        unnamed_function_14769(puVar7);
      }
    }
  }
  return;
}



/* F4646   WASM index 4646  Address 0x804a463c */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_4646
               (double *param1,double *param2,undefined4 param3,uint param4,double *param5,
               int param6)

{
  bool bVar1;
  double *pdVar2;
  double *pdVar3;
  ulonglong uVar4;
  int *piVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  int iVar9;
  double dVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  double dVar17;
  ulonglong uVar18;
  uint uVar19;
  double *param5_00;
  int aiStack_2040 [4];
  int iStack_2030;
  int iStack_202c;
  int iStack_2028;
  int iStack_2024;
  int aiStack_2020 [256];
  int aiStack_1c20 [256];
  int aiStack_1820 [256];
  int aiStack_1420 [256];
  int aiStack_1020 [256];
  int aiStack_c20 [256];
  int aiStack_820 [256];
  int aiStack_420 [264];
  
  iVar9 = 0;
  if ((param4 != 0) && (param4 != 1)) {
    if (param4 == 2) {
      dVar10 = param2[-1];
      dVar17 = *param1;
      if (dVar10 < dVar17) {
        *param1 = dVar10;
        param2[-1] = dVar17;
      }
    }
    else if ((int)param4 < 0x81) {
      pdVar8 = param1;
      if (param1 != param2) {
        while (pdVar8 + 1 != param2) {
          dVar10 = pdVar8[1];
          if (dVar10 < *pdVar8) {
            pdVar8[1] = *pdVar8;
            iVar14 = iVar9;
            pdVar7 = param1;
            if (param1 != pdVar8) {
              do {
                pdVar7 = (double *)((int)param1 + iVar14);
                if (pdVar7[-1] <= dVar10) break;
                *pdVar7 = pdVar7[-1];
                iVar14 = iVar14 + -8;
                pdVar7 = param1;
              } while (iVar14 != 0);
            }
            *pdVar7 = dVar10;
          }
          iVar9 = iVar9 + 8;
          pdVar8 = pdVar8 + 1;
        }
      }
    }
    else if (param6 < (int)param4) {
      uVar19 = param4 >> 1;
      pdVar8 = param1 + uVar19;
      unnamed_function_4646(param1,pdVar8,param3,uVar19,param5,param6);
      unnamed_function_4646(pdVar8,param2,param3,param4 - uVar19,param5,param6);
      unnamed_function_4742(param1,pdVar8,param2,param3,uVar19,param4 - uVar19,param5,param6);
    }
    else if (param4 - 0x8001 < 0xffff83ff) {
      uVar19 = param4 >> 1;
      unnamed_function_4741(param1,param1 + uVar19,param3,uVar19,param5);
      param5_00 = param5 + uVar19;
      unnamed_function_4741(param1 + uVar19,param2,param3,param4 - uVar19,param5_00);
      pdVar6 = param5 + param4;
      pdVar8 = param5;
      pdVar7 = param5_00;
      pdVar3 = param1;
      while (pdVar2 = pdVar7, pdVar2 != pdVar6) {
        bVar1 = *pdVar8 <= *pdVar2;
        dVar10 = *pdVar2;
        if (bVar1) {
          dVar10 = *pdVar8;
        }
        *param1 = dVar10;
        pdVar3 = pdVar3 + 1;
        param1 = param1 + 1;
        iVar9 = 8;
        if (bVar1) {
          iVar9 = 0;
        }
        pdVar7 = (double *)((int)pdVar2 + iVar9);
        iVar14 = 0;
        if (bVar1) {
          iVar14 = 8;
        }
        pdVar8 = (double *)((int)pdVar8 + iVar14);
        if (pdVar8 == param5_00) {
          if (pdVar7 == pdVar6) {
            return;
          }
          iVar9 = iVar9 + (int)pdVar2;
          uVar19 = (int)param5 + (param4 * 8 - iVar9) + -8;
          if ((0x57 < uVar19) && ((uint)(iVar9 - (int)pdVar3) < 0xfffffff1)) {
            uVar15 = (uVar19 >> 3) + 1;
            uVar16 = uVar15 & 0x3ffffffe;
            pdVar7 = pdVar7 + uVar16;
            iVar14 = 0;
            uVar19 = uVar16;
            do {
              *(undefined1 (*) [16])((int)param1 + iVar14) = *(undefined1 (*) [16])(iVar14 + iVar9);
              iVar14 = iVar14 + 0x10;
              uVar19 = uVar19 - 2;
            } while (uVar19 != 0);
            param1 = param1 + uVar16;
            if (uVar16 == uVar15) {
              return;
            }
          }
          do {
            *param1 = *pdVar7;
            param1 = param1 + 1;
            pdVar7 = pdVar7 + 1;
          } while (pdVar7 != pdVar6);
          return;
        }
      }
      if (param5_00 == pdVar8) {
        return;
      }
      uVar19 = (int)param5 + (uVar19 * 8 - (int)pdVar8) + -8;
      if ((0x47 < uVar19) && ((uint)((int)pdVar8 - (int)pdVar3) < 0xfffffff1)) {
        uVar15 = (uVar19 >> 3) + 1;
        uVar16 = uVar15 & 0x3ffffffe;
        iVar9 = 0;
        uVar19 = uVar16;
        do {
          *(undefined1 (*) [16])((int)param1 + iVar9) = *(undefined1 (*) [16])((int)pdVar8 + iVar9);
          iVar9 = iVar9 + 0x10;
          uVar19 = uVar19 - 2;
        } while (uVar19 != 0);
        pdVar8 = pdVar8 + uVar16;
        param1 = param1 + uVar16;
        if (uVar16 == uVar15) {
          return;
        }
      }
      do {
        *param1 = *pdVar8;
        param1 = param1 + 1;
        pdVar8 = pdVar8 + 1;
      } while (pdVar8 != param5_00);
    }
    else {
      memory_fill(0,0x2000,0,aiStack_2020);
      bVar1 = true;
      if (param2 != param1) {
        bVar1 = true;
        pdVar8 = param1;
        uVar4 = 0;
        do {
          uVar18 = 0x8000000000000000;
          if ((longlong)*pdVar8 < 0) {
            uVar18 = 0xffffffffffffffff;
          }
          uVar18 = uVar18 ^ (ulonglong)*pdVar8;
          uVar19 = (uint)uVar18;
          piVar5 = aiStack_2020 + (uVar19 & 0xff);
          *piVar5 = *piVar5 + 1;
          piVar5 = (int *)((int)aiStack_1c20 + (uVar19 >> 6 & 0x3fc));
          *piVar5 = *piVar5 + 1;
          piVar5 = (int *)((int)aiStack_1820 + (uVar19 >> 0xe & 0x3fc));
          *piVar5 = *piVar5 + 1;
          piVar5 = (int *)((int)aiStack_1420 + (uVar19 >> 0x16 & 0x3fc));
          *piVar5 = *piVar5 + 1;
          aiStack_420[(byte)(uVar18 >> 0x38)] = aiStack_420[(byte)(uVar18 >> 0x38)] + 1;
          uVar19 = (uint)(uVar18 >> 0x20);
          aiStack_1020[uVar19 & 0xff] = aiStack_1020[uVar19 & 0xff] + 1;
          aiStack_c20[uVar19 >> 8 & 0xff] = aiStack_c20[uVar19 >> 8 & 0xff] + 1;
          aiStack_820[(ushort)(uVar18 >> 0x30) & 0xff] =
               aiStack_820[(ushort)(uVar18 >> 0x30) & 0xff] + 1;
          bVar1 = (bool)(uVar4 <= uVar18 & bVar1);
          pdVar8 = pdVar8 + 1;
          uVar4 = uVar18;
        } while (pdVar8 != param2);
      }
      iVar14 = 0;
      iVar9 = aiStack_2020[0];
      do {
        piVar5 = (int *)((int)aiStack_2020 + iVar14 + 4);
        iVar11 = *piVar5;
        *piVar5 = iVar11 + iVar9;
        piVar5 = (int *)((int)aiStack_2020 + iVar14 + 8);
        iVar12 = *piVar5;
        iVar9 = iVar12 + iVar11 + iVar9;
        *piVar5 = iVar9;
        piVar5 = (int *)((int)aiStack_2020 + iVar14 + 0xc);
        iVar13 = *piVar5;
        iVar9 = iVar13 + iVar9;
        *piVar5 = iVar9;
        if (aiStack_2020[0] <= iVar11) {
          aiStack_2020[0] = iVar11;
        }
        if (aiStack_2020[0] <= iVar12) {
          aiStack_2020[0] = iVar12;
        }
        if (aiStack_2020[0] <= iVar13) {
          aiStack_2020[0] = iVar13;
        }
        iVar14 = iVar14 + 0xc;
      } while (iVar14 != 0x3fc);
      iVar14 = 0;
      iVar9 = aiStack_1c20[0];
      do {
        piVar5 = (int *)((int)aiStack_1c20 + iVar14 + 4);
        iVar11 = *piVar5;
        *piVar5 = iVar11 + iVar9;
        piVar5 = (int *)((int)aiStack_1c20 + iVar14 + 8);
        iVar12 = *piVar5;
        iVar9 = iVar12 + iVar11 + iVar9;
        *piVar5 = iVar9;
        piVar5 = (int *)((int)aiStack_1c20 + iVar14 + 0xc);
        iVar13 = *piVar5;
        iVar9 = iVar13 + iVar9;
        *piVar5 = iVar9;
        if (aiStack_1c20[0] <= iVar11) {
          aiStack_1c20[0] = iVar11;
        }
        if (aiStack_1c20[0] <= iVar12) {
          aiStack_1c20[0] = iVar12;
        }
        if (aiStack_1c20[0] <= iVar13) {
          aiStack_1c20[0] = iVar13;
        }
        iVar14 = iVar14 + 0xc;
      } while (iVar14 != 0x3fc);
      aiStack_2040[1] = aiStack_1c20[0];
      aiStack_2040[0] = aiStack_2020[0];
      iVar14 = 0;
      iVar9 = aiStack_1820[0];
      do {
        piVar5 = (int *)((int)aiStack_1820 + iVar14 + 4);
        iVar11 = *piVar5;
        *piVar5 = iVar11 + iVar9;
        piVar5 = (int *)((int)aiStack_1820 + iVar14 + 8);
        iVar12 = *piVar5;
        iVar9 = iVar12 + iVar11 + iVar9;
        *piVar5 = iVar9;
        piVar5 = (int *)((int)aiStack_1820 + iVar14 + 0xc);
        iVar13 = *piVar5;
        iVar9 = iVar13 + iVar9;
        *piVar5 = iVar9;
        if (aiStack_1820[0] <= iVar11) {
          aiStack_1820[0] = iVar11;
        }
        if (aiStack_1820[0] <= iVar12) {
          aiStack_1820[0] = iVar12;
        }
        if (aiStack_1820[0] <= iVar13) {
          aiStack_1820[0] = iVar13;
        }
        iVar14 = iVar14 + 0xc;
      } while (iVar14 != 0x3fc);
      aiStack_2040[2] = aiStack_1820[0];
      iVar14 = 0;
      iVar9 = aiStack_1420[0];
      do {
        piVar5 = (int *)((int)aiStack_1420 + iVar14 + 4);
        iVar11 = *piVar5;
        *piVar5 = iVar11 + iVar9;
        piVar5 = (int *)((int)aiStack_1420 + iVar14 + 8);
        iVar12 = *piVar5;
        iVar9 = iVar12 + iVar11 + iVar9;
        *piVar5 = iVar9;
        piVar5 = (int *)((int)aiStack_1420 + iVar14 + 0xc);
        iVar13 = *piVar5;
        iVar9 = iVar13 + iVar9;
        *piVar5 = iVar9;
        if (aiStack_1420[0] <= iVar11) {
          aiStack_1420[0] = iVar11;
        }
        if (aiStack_1420[0] <= iVar12) {
          aiStack_1420[0] = iVar12;
        }
        if (aiStack_1420[0] <= iVar13) {
          aiStack_1420[0] = iVar13;
        }
        iVar14 = iVar14 + 0xc;
      } while (iVar14 != 0x3fc);
      aiStack_2040[3] = aiStack_1420[0];
      iVar14 = 0;
      iVar9 = aiStack_1020[0];
      do {
        piVar5 = (int *)((int)aiStack_1020 + iVar14 + 4);
        iVar11 = *piVar5;
        *piVar5 = iVar11 + iVar9;
        piVar5 = (int *)((int)aiStack_1020 + iVar14 + 8);
        iVar12 = *piVar5;
        iVar9 = iVar12 + iVar11 + iVar9;
        *piVar5 = iVar9;
        piVar5 = (int *)((int)aiStack_1020 + iVar14 + 0xc);
        iVar13 = *piVar5;
        iVar9 = iVar13 + iVar9;
        *piVar5 = iVar9;
        if (aiStack_1020[0] <= iVar11) {
          aiStack_1020[0] = iVar11;
        }
        if (aiStack_1020[0] <= iVar12) {
          aiStack_1020[0] = iVar12;
        }
        if (aiStack_1020[0] <= iVar13) {
          aiStack_1020[0] = iVar13;
        }
        iVar14 = iVar14 + 0xc;
      } while (iVar14 != 0x3fc);
      iVar14 = 0;
      iVar9 = aiStack_c20[0];
      do {
        piVar5 = (int *)((int)aiStack_c20 + iVar14 + 4);
        iVar11 = *piVar5;
        *piVar5 = iVar11 + iVar9;
        piVar5 = (int *)((int)aiStack_c20 + iVar14 + 8);
        iVar12 = *piVar5;
        iVar9 = iVar12 + iVar11 + iVar9;
        *piVar5 = iVar9;
        piVar5 = (int *)((int)aiStack_c20 + iVar14 + 0xc);
        iVar13 = *piVar5;
        iVar9 = iVar13 + iVar9;
        *piVar5 = iVar9;
        if (aiStack_c20[0] <= iVar11) {
          aiStack_c20[0] = iVar11;
        }
        if (aiStack_c20[0] <= iVar12) {
          aiStack_c20[0] = iVar12;
        }
        if (aiStack_c20[0] <= iVar13) {
          aiStack_c20[0] = iVar13;
        }
        iVar14 = iVar14 + 0xc;
      } while (iVar14 != 0x3fc);
      iStack_202c = aiStack_c20[0];
      iStack_2030 = aiStack_1020[0];
      iVar14 = 0;
      iVar9 = aiStack_820[0];
      do {
        piVar5 = (int *)((int)aiStack_820 + iVar14 + 4);
        iVar11 = *piVar5;
        *piVar5 = iVar11 + iVar9;
        piVar5 = (int *)((int)aiStack_820 + iVar14 + 8);
        iVar12 = *piVar5;
        iVar9 = iVar12 + iVar11 + iVar9;
        *piVar5 = iVar9;
        piVar5 = (int *)((int)aiStack_820 + iVar14 + 0xc);
        iVar13 = *piVar5;
        iVar9 = iVar13 + iVar9;
        *piVar5 = iVar9;
        if (aiStack_820[0] <= iVar11) {
          aiStack_820[0] = iVar11;
        }
        if (aiStack_820[0] <= iVar12) {
          aiStack_820[0] = iVar12;
        }
        if (aiStack_820[0] <= iVar13) {
          aiStack_820[0] = iVar13;
        }
        iVar14 = iVar14 + 0xc;
      } while (iVar14 != 0x3fc);
      iStack_2028 = aiStack_820[0];
      iVar14 = 0;
      iVar9 = aiStack_420[0];
      do {
        piVar5 = (int *)((int)aiStack_420 + iVar14 + 4);
        iVar11 = *piVar5;
        *piVar5 = iVar11 + iVar9;
        piVar5 = (int *)((int)aiStack_420 + iVar14 + 8);
        iVar12 = *piVar5;
        iVar9 = iVar12 + iVar11 + iVar9;
        *piVar5 = iVar9;
        piVar5 = (int *)((int)aiStack_420 + iVar14 + 0xc);
        iVar13 = *piVar5;
        iVar9 = iVar13 + iVar9;
        *piVar5 = iVar9;
        if (aiStack_420[0] <= iVar11) {
          aiStack_420[0] = iVar11;
        }
        if (aiStack_420[0] <= iVar12) {
          aiStack_420[0] = iVar12;
        }
        if (aiStack_420[0] <= iVar13) {
          aiStack_420[0] = iVar13;
        }
        iVar14 = iVar14 + 0xc;
      } while (iVar14 != 0x3fc);
      iStack_2024 = aiStack_420[0];
      if (!bVar1) {
        iVar9 = (int)param2 - (int)param1;
        iVar14 = iVar9 >> 3;
        uVar4 = 0;
        do {
          uVar19 = (uint)uVar4;
          iVar11 = aiStack_2040[uVar19 | 1];
          if (iVar14 != aiStack_2040[uVar19] || iVar14 != iVar11) {
            iVar12 = iVar9;
            if (iVar14 == aiStack_2040[uVar19]) {
              if (iVar9 != 0) {
                memory_copy(0,0,iVar9,param1,param5);
              }
              if (iVar14 != iVar11) {
                if (param2 != param1) {
code_r0x804a4f34:
                  do {
                    uVar18 = 0x8000000000000000;
                    dVar10 = *(double *)((int)param5 + iVar12 + -8);
                    if ((longlong)dVar10 < 0) {
                      uVar18 = 0xffffffffffffffff;
                    }
                    iVar11 = aiStack_2020
                             [(uVar19 | 1) * 0x100 +
                              ((uint)((uVar18 ^ (ulonglong)dVar10) >> ((uVar4 & 7) << 3 | 8)) & 0xff
                              )] + -1;
                    aiStack_2020
                    [(uVar19 | 1) * 0x100 +
                     ((uint)((uVar18 ^ (ulonglong)dVar10) >> ((uVar4 & 7) << 3 | 8)) & 0xff)] =
                         iVar11;
                    param1[iVar11] = dVar10;
                    iVar12 = iVar12 + -8;
                  } while (iVar12 != 0);
                }
                goto code_r0x804a4f87;
              }
            }
            else {
              pdVar8 = param2;
              if (param2 == param1) {
                if (iVar14 != iVar11) goto code_r0x804a4f87;
              }
              else {
                do {
                  uVar18 = 0x8000000000000000;
                  pdVar8 = pdVar8 + -1;
                  dVar10 = *pdVar8;
                  if ((longlong)dVar10 < 0) {
                    uVar18 = 0xffffffffffffffff;
                  }
                  iVar13 = aiStack_2020
                           [uVar19 * 0x100 +
                            ((uint)((uVar18 ^ (ulonglong)dVar10) >> ((uVar4 & 7) << 3)) & 0xff)] +
                           -1;
                  aiStack_2020
                  [uVar19 * 0x100 +
                   ((uint)((uVar18 ^ (ulonglong)dVar10) >> ((uVar4 & 7) << 3)) & 0xff)] = iVar13;
                  param5[iVar13] = dVar10;
                } while (pdVar8 != param1);
                if (iVar14 != iVar11) goto code_r0x804a4f34;
              }
            }
            if (iVar9 != 0) {
              memory_copy(0,0,iVar9,param5,param1);
            }
          }
code_r0x804a4f87:
          bVar1 = uVar4 < 6;
          uVar4 = uVar4 + 2;
        } while (bVar1);
      }
    }
  }
  return;
}



/* F4647   WASM index 4647  Address 0x804a51f1 */

void unnamed_function_4647(undefined8 *param1,int param2,undefined4 param3,uint param4)

{
  int *piVar1;
  undefined8 uVar2;
  int *piVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined8 uStack_40;
  uint auStack_38 [2];
  undefined8 uStack_30;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  auStack_38[1] = 5;
  auStack_38[0] = 0x1505bf;
  uStack_78 = 0x5001505bf;
  pcVar5 = (char *)unnamed_function_7014(0x1e3898,&uStack_78);
  if ((*pcVar5 == '\x02') && (*(double *)(pcVar5 + 8) == (double)param2)) {
    *(undefined1 *)param1 = 0;
    *(undefined1 *)((int)param1 + 0xb) = 0;
    return;
  }
  unnamed_function_4648(&uStack_c,param2,param3,param4);
  iVar9 = (int)uStack_4._3_1_;
  iVar6 = iStack_8;
  if (-1 < iVar9) {
    iVar6 = iVar9;
  }
  if (iVar6 != 0) {
    if (-1 < iVar9) {
      *(int *)(param1 + 1) = uStack_4;
      *param1 = CONCAT44(iStack_8,uStack_c);
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1,uStack_c,iStack_8);
    }
    goto code_r0x804a59c2;
  }
  auStack_38[0] = auStack_38[0] & 0xffffff00;
  uStack_30 = 0;
  uStack_28 = 0;
  piStack_24 = (int *)0x0;
  uStack_20 = 0;
  piStack_1c = (int *)0x0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  iVar6 = unnamed_function_5754(0x1e39b0);
  if (iVar6 != 0) {
    uStack_60 = 0x1382bf;
    uStack_5c = 4;
    uStack_80 = 0x4001382bf;
    pcVar5 = (char *)unnamed_function_7014(0x1e39b0,&uStack_80);
    if (*pcVar5 == '\x04') {
      puVar8 = (undefined4 *)0x1c0b78;
      if (*pcVar5 == '\x04') {
        puVar8 = *(undefined4 **)(pcVar5 + 0x18);
      }
      if (puVar8[1] != 0) {
        iVar6 = puVar8[1] * 0x28;
        pcVar5 = (char *)*puVar8;
        do {
          if ((*pcVar5 == '\x02') && (*(double *)(pcVar5 + 8) == (double)param2)) {
            if (param4 >> 0x10 != 0) {
              unnamed_function_4649(&uStack_60,param2,param4 >> 0x10);
              piVar4 = piStack_14;
              piVar3 = piStack_1c;
              piVar1 = piStack_24;
              uVar2 = uStack_40;
              uStack_40 = 0;
              uStack_30 = uStack_58;
              auStack_38[0] = CONCAT31(auStack_38[0]._1_3_,(undefined1)uStack_60);
              uStack_28 = auStack_50._0_4_;
              piStack_24 = auStack_50._4_4_;
              uStack_20 = auStack_50._8_4_;
              piStack_1c = auStack_50._12_4_;
              _auStack_50 = ZEXT816(0);
              uStack_18 = (undefined4)uVar2;
              piStack_14 = (int *)((ulonglong)uVar2 >> 0x20);
              if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0))
              {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
                iVar6 = piVar4[2];
                if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                }
              }
              if ((piVar3 != (int *)0x0) && (iVar6 = piVar3[1], piVar3[1] = iVar6 + -1, iVar6 == 0))
              {
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                iVar6 = piVar3[2];
                if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                }
              }
              if ((piVar1 != (int *)0x0) && (iVar6 = piVar1[1], piVar1[1] = iVar6 + -1, iVar6 == 0))
              {
                (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
                iVar6 = piVar1[2];
                if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
                }
              }
              piVar1 = uStack_40._4_4_;
              if ((uStack_40._4_4_ != (int *)0x0) &&
                 (iVar6 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
                iVar6 = piVar1[2];
                if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
                }
              }
              piVar1 = piStack_44;
              if ((piStack_44 != (int *)0x0) &&
                 (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
                iVar6 = piVar1[2];
                if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
                }
              }
              uVar7 = auStack_50._4_4_;
              if (((int *)auStack_50._4_4_ != (int *)0x0) &&
                 (iVar6 = *(int *)(auStack_50._4_4_ + 4),
                 *(int *)(auStack_50._4_4_ + 4) = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))
                          (auStack_50._4_4_);
                iVar6 = *(int *)(uVar7 + 8);
                if ((iVar6 == 0) || (*(int *)(uVar7 + 8) = iVar6 + -1, iVar6 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
                }
              }
            }
            break;
          }
          pcVar5 = pcVar5 + 0x28;
          iVar6 = iVar6 + -0x28;
        } while (iVar6 != 0);
      }
    }
  }
  iVar6 = unnamed_function_5754(auStack_38);
  if (iVar6 == 0) {
    unnamed_function_4649(&uStack_60,param2,param3);
    piVar4 = piStack_14;
    piVar3 = piStack_1c;
    piVar1 = piStack_24;
    uVar2 = uStack_40;
    uStack_40 = 0;
    uStack_30 = uStack_58;
    auStack_38[0] = CONCAT31(auStack_38[0]._1_3_,(undefined1)uStack_60);
    uStack_28 = auStack_50._0_4_;
    piStack_24 = auStack_50._4_4_;
    uStack_20 = auStack_50._8_4_;
    piStack_1c = auStack_50._12_4_;
    _auStack_50 = ZEXT816(0);
    uStack_18 = (undefined4)uVar2;
    piStack_14 = (int *)((ulonglong)uVar2 >> 0x20);
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    if ((piVar3 != (int *)0x0) && (iVar6 = piVar3[1], piVar3[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    if ((piVar1 != (int *)0x0) && (iVar6 = piVar1[1], piVar1[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_40._4_4_;
    if ((uStack_40._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar7 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar6 = *(int *)(uVar7 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar7 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
  }
  iVar6 = unnamed_function_5754(auStack_38);
  if (iVar6 == 0) {
code_r0x804a58b6:
    *(undefined1 *)param1 = 0;
    *(undefined1 *)((int)param1 + 0xb) = 0;
  }
  else {
    uStack_64 = 1;
    uStack_68 = 0x13d233;
    uStack_88 = 0x10013d233;
    uVar7 = unnamed_function_7014(auStack_38,&uStack_88);
    iVar6 = unnamed_function_5754(uVar7);
    if (iVar6 == 0) goto code_r0x804a58b6;
    uStack_6c = 1;
    uStack_70 = 0x13d233;
    uStack_90 = 0x10013d233;
    uVar7 = unnamed_function_7014(auStack_38,&uStack_90);
    unnamed_function_5761(param1,uVar7);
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
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
code_r0x804a59c2:
  if (uStack_4 < 0) {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F4648   WASM index 4648  Address 0x804a59e9 */

void unnamed_function_4648(undefined1 *param1,int param2,undefined4 param3,uint param4)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  uint param3_00;
  int iVar4;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if (iRam001e3a98 == 0) {
    *param1 = 0;
    param1[0xb] = 0;
  }
  else {
    iVar1 = unnamed_function_5754(0x1e39b0);
    if (iVar1 != 0) {
      uStack_28 = 0x1382bf;
      uStack_24 = 4;
      uStack_30 = 0x4001382bf;
      pcVar2 = (char *)unnamed_function_7014(0x1e39b0,&uStack_30);
      if (*pcVar2 == '\x04') {
        puVar3 = (undefined4 *)0x1c0b78;
        if (*pcVar2 == '\x04') {
          puVar3 = *(undefined4 **)(pcVar2 + 0x18);
        }
        if (puVar3[1] != 0) {
          iVar1 = puVar3[1] * 0x28;
          pcVar2 = (char *)*puVar3;
          do {
            if ((*pcVar2 == '\x02') && (*(double *)(pcVar2 + 8) == (double)param2)) {
              param3_00 = param4 >> 0x10;
              if (param3_00 != 0) {
                unnamed_function_4649(&uStack_28,param2,param3_00);
                iVar1 = unnamed_function_5754(&uStack_28);
                if ((piStack_4 != (int *)0x0) &&
                   (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
                  iVar4 = piStack_4[2];
                  if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
                  }
                }
                if ((piStack_c != (int *)0x0) &&
                   (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
                  iVar4 = piStack_c[2];
                  if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
                  }
                }
                if ((piStack_14 != (int *)0x0) &&
                   (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
                  iVar4 = piStack_14[2];
                  if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
                  }
                }
                if (iVar1 != 0) {
                  unnamed_function_4650(param1,param2,param3_00);
                  return;
                }
              }
              break;
            }
            pcVar2 = pcVar2 + 0x28;
            iVar1 = iVar1 + -0x28;
          } while (iVar1 != 0);
        }
      }
    }
    unnamed_function_4650(param1,param2,param3);
  }
  return;
}



/* F4649   WASM index 4649  Address 0x804a5bf0 */

void unnamed_function_4649(undefined1 (*param1) [16],undefined4 param2,int param3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined8 uStack_28;
  undefined1 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  unnamed_function_4628();
  iVar2 = unnamed_function_5754(0x1e39d8);
  if (iVar2 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar2 = unnamed_function_4639(param2);
    uStack_4 = 5;
    uStack_8 = 0x13586a;
    uStack_50 = 0x50013586a;
    uVar3 = unnamed_function_7014(0x1e39d8,&uStack_50);
    unnamed_function_5760(auStack_48,(double)iVar2);
    iVar5 = (int)auStack_48[0xb];
    iStack_c = auStack_48._4_4_;
    if (-1 < iVar5) {
      iStack_c = iVar5;
    }
    puStack_10 = (undefined1 *)auStack_48._0_4_;
    if (-1 < iVar5) {
      puStack_10 = auStack_48;
    }
    uStack_58 = CONCAT44(iStack_c,puStack_10);
    uVar3 = unnamed_function_7014(uVar3,&uStack_58);
    if (auStack_48[0xb] < '\0') {
      unnamed_function_14769(auStack_48._0_4_);
    }
    iVar5 = unnamed_function_5754(uVar3);
    if (iVar5 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      uStack_14 = 5;
      uStack_18 = 0x134f22;
      uStack_60 = 0x500134f22;
      uVar3 = unnamed_function_7014(uVar3,&uStack_60);
      unnamed_function_5760(auStack_48,(double)param3);
      iVar5 = (int)auStack_48[0xb];
      iStack_1c = auStack_48._4_4_;
      if (-1 < iVar5) {
        iStack_1c = iVar5;
      }
      puStack_20 = (undefined1 *)auStack_48._0_4_;
      if (-1 < iVar5) {
        puStack_20 = auStack_48;
      }
      uStack_68 = CONCAT44(iStack_1c,puStack_20);
      pauVar4 = (undefined1 (*) [16])unnamed_function_7014(uVar3,&uStack_68);
      *param1 = *pauVar4;
      *(undefined4 *)param1[1] = *(undefined4 *)pauVar4[1];
      iVar5 = *(int *)(pauVar4[1] + 4);
      *(int *)(param1[1] + 4) = iVar5;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar4[1] + 8);
      iVar5 = *(int *)(pauVar4[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar5;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)pauVar4[2];
      iVar5 = *(int *)(pauVar4[2] + 4);
      *(int *)(param1[2] + 4) = iVar5;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      if (auStack_48[0xb] < '\0') {
        unnamed_function_14769(auStack_48._0_4_);
      }
      iVar5 = unnamed_function_5754(param1);
      if (iVar5 == 0) {
        uStack_28 = 0;
        _auStack_38 = ZEXT816(0);
        auStack_48 = ZEXT816(0);
        unnamed_function_240(param1,auStack_48);
        piVar1 = uStack_28._4_4_;
        if ((uStack_28._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_2c;
        if ((piStack_2c != (int *)0x0) &&
           (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        uVar3 = auStack_38._4_4_;
        if (((int *)auStack_38._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
          iVar5 = *(int *)(uVar3 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
      }
      iVar5 = unnamed_function_5754(param1);
      if (iVar5 == 0) {
        unnamed_function_4636(iVar2,param3);
      }
    }
  }
  return;
}



/* F4650   WASM index 4650  Address 0x804a5f88 */

void unnamed_function_4650(undefined8 *param1,int param2,uint param3)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if ((uRam001e3a90 != 0) && (iRam001e3a98 != 0)) {
    uVar1 = param3 & 0xffff | param2 << 0x10;
    uVar3 = uRam001e3a90 - 1 & uVar1;
    uVar5 = popcnt(uRam001e3a90);
    if ((1 < uVar5) && (uVar3 = uVar1, uRam001e3a90 <= uVar1)) {
      uVar3 = uVar1 % uRam001e3a90;
    }
    piVar2 = *(int **)(iRam001e3a8c + uVar3 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar4 = piVar2[1];
        if (uVar1 == uVar4) {
          if (piVar2[2] == uVar1) {
            if (-1 < *(char *)((int)piVar2 + 0x17)) {
              *(int *)(param1 + 1) = piVar2[5];
              *param1 = *(undefined8 *)(piVar2 + 3);
              return;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (param1,piVar2[3],piVar2[4]);
            return;
          }
        }
        else {
          if (uVar5 < 2) {
            uVar4 = uVar4 & uRam001e3a90 - 1;
          }
          else if (uRam001e3a90 <= uVar4) {
            uVar4 = uVar4 % uRam001e3a90;
          }
          if (uVar4 != uVar3) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  return;
}



/* F4651   WASM index 4651  Address 0x804a609f */

undefined4 unnamed_function_4651(undefined4 param1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar2 = 0;
  iVar1 = unnamed_function_5754(param1);
  if (iVar1 != 0) {
    uStack_4 = 8;
    uStack_8 = 0x1448f4;
    uStack_10 = 0x8001448f4;
    uVar2 = unnamed_function_7014(param1,&uStack_10);
    uVar2 = unnamed_function_5754(uVar2);
  }
  return uVar2;
}



/* F4652   WASM index 4652  Address 0x804a60e6 */

void unnamed_function_4652(undefined1 (*param1) [16],int param2,int param3,uint param4)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  longlong lVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  undefined8 *puVar17;
  int iVar18;
  double dVar19;
  int iVar20;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  int aiStack_3d4 [5];
  undefined1 auStack_3c0 [8];
  undefined1 uStack_3b8;
  undefined7 uStack_3b7;
  undefined8 uStack_3b0;
  undefined4 uStack_3a8;
  int *piStack_3a4;
  undefined4 uStack_3a0;
  int *piStack_39c;
  undefined8 uStack_398;
  undefined4 uStack_390;
  undefined1 uStack_388;
  double dStack_380;
  undefined8 uStack_378;
  undefined1 auStack_370 [16];
  undefined4 uStack_360;
  undefined1 uStack_358;
  double dStack_350;
  undefined8 uStack_348;
  undefined1 auStack_340 [16];
  undefined4 uStack_330;
  undefined1 uStack_328;
  undefined4 uStack_327;
  undefined3 uStack_323;
  undefined8 uStack_320;
  undefined4 *puStack_318;
  undefined4 *puStack_314;
  undefined1 auStack_310 [8];
  undefined8 uStack_308;
  undefined4 uStack_300;
  undefined1 uStack_2f8;
  undefined4 uStack_2f7;
  undefined3 uStack_2f3;
  undefined8 uStack_2f0;
  undefined4 *puStack_2e8;
  undefined4 *puStack_2e4;
  undefined1 auStack_2e0 [8];
  undefined8 uStack_2d8;
  undefined4 uStack_2d0;
  undefined1 uStack_2c8;
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [16];
  undefined4 uStack_2a0;
  undefined1 uStack_298;
  double dStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined4 uStack_270;
  undefined1 uStack_268;
  double dStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined4 uStack_240;
  undefined1 uStack_238;
  undefined4 *puStack_237;
  undefined3 uStack_233;
  double dStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [8];
  undefined8 uStack_218;
  undefined4 uStack_210;
  undefined1 uStack_208;
  double dStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined4 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  undefined1 uStack_1a8;
  double dStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined1 uStack_178;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined1 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined1 *puStack_120;
  undefined4 uStack_11c;
  undefined4 auStack_118 [2];
  char cStack_10d;
  undefined4 uStack_10c;
  uint uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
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
  undefined1 *puStack_90;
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
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar6 = 0;
  uVar12 = 0;
  unnamed_function_4628();
  iVar3 = unnamed_function_5754(0x1e39d8);
  if (iVar3 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  unnamed_function_4649(auStack_38,param2,param3);
  iVar3 = unnamed_function_5754(auStack_38);
  if (iVar3 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    goto code_r0x804a8540;
  }
  auStack_3c0 = (undefined1  [8])0x500000000;
  auStack_3c0._0_4_ = 0x1505bf;
  uStack_3f8 = auStack_3c0;
  dVar19 = (double)param2;
  pcVar4 = (char *)unnamed_function_7014(0x1e3898,&uStack_3f8);
  uStack_3b0 = dVar19;
  if ((*pcVar4 == '\x02') && (*(double *)(pcVar4 + 8) == dVar19)) {
    uStack_3a8 = 0;
    piStack_3a4 = (int *)0x0;
    uStack_3b8 = 2;
    auStack_3c0._0_4_ = 0x142bfb;
    uStack_3a0 = 0;
    piStack_39c = (int *)0x0;
    uStack_398 = 0;
    uStack_378 = 0;
    uStack_388 = 2;
    uStack_390 = 0x146670;
    auStack_370 = ZEXT816(0);
    uStack_348 = 0;
    uStack_358 = 2;
    uStack_360 = 0x1313df;
    auStack_340 = ZEXT816(0);
    dStack_380 = (double)param3;
    dStack_350 = (double)(int)param4;
    uStack_48 = 0x13ad0c;
    uStack_44 = 1;
    uStack_4d8 = 0x10013ad0c;
    puVar5 = (undefined1 *)unnamed_function_7014(auStack_38,&uStack_4d8);
    iVar3 = unnamed_function_5754(puVar5);
    if (iVar3 == 0) {
      iVar20 = 0;
      puStack_314 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_314 + 0x17) = 0;
      *puStack_314 = 0x174328;
      *(undefined8 *)(puStack_314 + 1) = 0;
      *(undefined1 *)(puStack_314 + 3) = 0;
      puStack_318 = puStack_314 + 3;
      uStack_320 = 0;
      uStack_328 = 3;
      iVar3 = 0;
    }
    else {
      auStack_f8._0_3_ = (undefined3)*(undefined4 *)(puVar5 + 1);
      auStack_f8._3_4_ = *(undefined4 *)(puVar5 + 4);
      puStack_318 = *(undefined4 **)(puVar5 + 0x10);
      uStack_320 = *(undefined8 *)(puVar5 + 8);
      uStack_328 = *puVar5;
      puStack_314 = *(undefined4 **)(puVar5 + 0x14);
      if (puStack_314 != (undefined4 *)0x0) {
        puStack_314[1] = puStack_314[1] + 1;
      }
      uVar12 = *(undefined4 *)(puVar5 + 0x18);
      iVar3 = *(int *)(puVar5 + 0x1c);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      uVar6 = *(undefined4 *)(puVar5 + 0x20);
      iVar20 = *(int *)(puVar5 + 0x24);
      if (iVar20 == 0) {
        iVar20 = 0;
      }
      else {
        *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
      }
    }
    uStack_330 = 0x1439bf;
    uStack_323 = auStack_f8._4_3_;
    uStack_2f0 = 0;
    uStack_2f8 = 3;
    uStack_300 = 0x13a0d4;
    uStack_308._0_4_ = uVar6;
    uStack_308._4_4_ = iVar20;
    auStack_310._4_4_ = iVar3;
    auStack_310._0_4_ = uVar12;
    uStack_327 = auStack_f8._0_4_;
    puStack_2e4 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_2e4 + 0x17) = 0;
    *puStack_2e4 = 0x174328;
    *(undefined8 *)(puStack_2e4 + 1) = 0;
    *(undefined1 *)(puStack_2e4 + 3) = 0;
    _auStack_2e0 = ZEXT816(0);
    uStack_2c8 = 1;
    uStack_2d0 = 0x1448f4;
    auStack_2c0 = ZEXT816(0);
    auStack_2b0 = ZEXT816(0);
    dStack_290 = 1.0;
    uStack_298 = 2;
    uStack_2a0 = 0x13cd1e;
    uStack_288 = 0;
    uStack_280 = 0;
    uStack_278 = 0;
    uStack_270 = 0x130e28;
    uStack_268 = 1;
    dStack_260 = 1.0;
    puStack_2e8 = puStack_2e4 + 3;
    uStack_3c = 8;
    uStack_248 = 0;
    uStack_258 = 0;
    uStack_250 = 0;
    puStack_40 = auStack_3c0;
    uStack_4e0 = CONCAT44(8,puStack_40);
    uVar1 = CONCAT44(in_register_20000004,param1);
    unnamed_function_5756(param1,&uStack_4e0);
    iVar3 = 0x180;
    do {
      piVar14 = *(int **)(auStack_3c0 + iVar3 + -4);
      if ((piVar14 != (int *)0x0) && (iVar20 = piVar14[1], piVar14[1] = iVar20 + -1, iVar20 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar1);
        iVar20 = piVar14[2];
        if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
        }
      }
      piVar14 = *(int **)((int)aiStack_3d4 + iVar3 + 8);
      if ((piVar14 != (int *)0x0) && (iVar20 = piVar14[1], piVar14[1] = iVar20 + -1, iVar20 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar1);
        iVar20 = piVar14[2];
        if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
        }
      }
      piVar14 = *(int **)((int)aiStack_3d4 + iVar3);
      if ((piVar14 != (int *)0x0) && (iVar20 = piVar14[1], piVar14[1] = iVar20 + -1, iVar20 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar1);
        iVar20 = piVar14[2];
        if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
        }
      }
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = iVar3 + -0x30;
    } while (iVar3 != 0);
    goto code_r0x804a8540;
  }
  auStack_3c0 = (undefined1  [8])0x500000000;
  auStack_3c0._0_4_ = 0x1505db;
  uStack_400 = auStack_3c0;
  pcVar4 = (char *)unnamed_function_7014(0x1e3898,&uStack_400);
  if ((*pcVar4 == '\x02') && (*(double *)(pcVar4 + 8) == dVar19)) {
    uStack_3a8 = 0;
    piStack_3a4 = (int *)0x0;
    uStack_3b8 = 2;
    auStack_3c0._0_4_ = 0x142bfb;
    uStack_3a0 = 0;
    piStack_39c = (int *)0x0;
    uStack_398 = 0;
    uStack_378 = 0;
    uStack_388 = 2;
    uStack_390 = 0x146670;
    auStack_370 = ZEXT816(0);
    uStack_348 = 0;
    uStack_358 = 2;
    uStack_360 = 0x1313df;
    auStack_340 = ZEXT816(0);
    dStack_380 = (double)param3;
    dStack_350 = (double)(int)param4;
    uStack_58 = 0x13ad0c;
    uStack_54 = 1;
    uStack_498 = 0x10013ad0c;
    puVar5 = (undefined1 *)unnamed_function_7014(auStack_38,&uStack_498);
    iVar3 = unnamed_function_5754(puVar5);
    if (iVar3 == 0) {
      iVar20 = 0;
      puStack_314 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_314 + 0x17) = 0;
      *puStack_314 = 0x174328;
      *(undefined8 *)(puStack_314 + 1) = 0;
      *(undefined1 *)(puStack_314 + 3) = 0;
      puStack_318 = puStack_314 + 3;
      uStack_320 = 0;
      uStack_328 = 3;
      iVar3 = 0;
    }
    else {
      auStack_f8._0_3_ = (undefined3)*(undefined4 *)(puVar5 + 1);
      auStack_f8._3_4_ = *(undefined4 *)(puVar5 + 4);
      puStack_318 = *(undefined4 **)(puVar5 + 0x10);
      uStack_320 = *(undefined8 *)(puVar5 + 8);
      uStack_328 = *puVar5;
      puStack_314 = *(undefined4 **)(puVar5 + 0x14);
      if (puStack_314 != (undefined4 *)0x0) {
        puStack_314[1] = puStack_314[1] + 1;
      }
      uVar12 = *(undefined4 *)(puVar5 + 0x18);
      iVar3 = *(int *)(puVar5 + 0x1c);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      uVar6 = *(undefined4 *)(puVar5 + 0x20);
      iVar20 = *(int *)(puVar5 + 0x24);
      if (iVar20 == 0) {
        iVar20 = 0;
      }
      else {
        *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
      }
    }
    uStack_5c = 1;
    uStack_60 = 0x13d233;
    uStack_330 = 0x1439bf;
    uStack_323 = auStack_f8._4_3_;
    uStack_308._0_4_ = uVar6;
    uStack_308._4_4_ = iVar20;
    auStack_310._4_4_ = iVar3;
    auStack_310._0_4_ = uVar12;
    uStack_4a0 = 0x10013d233;
    uStack_327 = auStack_f8._0_4_;
    puVar5 = (undefined1 *)unnamed_function_7014(auStack_38,&uStack_4a0);
    iVar3 = unnamed_function_5754(puVar5);
    if (iVar3 == 0) {
      iVar20 = 0;
      puStack_2e4 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_2e4 + 0x17) = 0;
      *puStack_2e4 = 0x174328;
      *(undefined8 *)(puStack_2e4 + 1) = 0;
      *(undefined1 *)(puStack_2e4 + 3) = 0;
      puStack_2e8 = puStack_2e4 + 3;
      uStack_2f0 = 0;
      uStack_2f8 = 3;
      uStack_2d8._0_4_ = 0;
      iVar3 = 0;
      uVar6 = 0;
    }
    else {
      uStack_10._0_3_ = (undefined3)*(undefined4 *)(puVar5 + 1);
      uStack_10._0_7_ = CONCAT43(*(undefined4 *)(puVar5 + 4),(undefined3)uStack_10);
      puStack_2e8 = *(undefined4 **)(puVar5 + 0x10);
      uStack_2f0 = *(undefined8 *)(puVar5 + 8);
      uStack_2f8 = *puVar5;
      puStack_2e4 = *(undefined4 **)(puVar5 + 0x14);
      if (puStack_2e4 != (undefined4 *)0x0) {
        puStack_2e4[1] = puStack_2e4[1] + 1;
      }
      uVar6 = *(undefined4 *)(puVar5 + 0x18);
      iVar3 = *(int *)(puVar5 + 0x1c);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      uStack_2d8._0_4_ = *(undefined4 *)(puVar5 + 0x20);
      iVar20 = *(int *)(puVar5 + 0x24);
      if (iVar20 == 0) {
        iVar20 = 0;
      }
      else {
        *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
      }
    }
    uStack_64 = 1;
    uStack_68 = 0x145ba8;
    uStack_300 = 0x13a0d4;
    uStack_2f3 = (undefined3)((ulonglong)uStack_10 >> 0x20);
    uStack_2d8._4_4_ = iVar20;
    auStack_2e0._4_4_ = iVar3;
    auStack_2e0._0_4_ = uVar6;
    uStack_4a8 = 0x100145ba8;
    uStack_2f7 = (undefined8 *)uStack_10;
    uVar6 = unnamed_function_7014(auStack_38,&uStack_4a8);
    iVar3 = unnamed_function_5749(uVar6);
    if (iVar3 == 0) {
      dVar19 = unnamed_function_5753(uVar6);
    }
    else {
      lVar11 = unnamed_function_5751(uVar6);
      dVar19 = (double)lVar11;
    }
    iVar3 = unnamed_function_5280(dVar19);
    uStack_6c = 1;
    uStack_70 = 0x133f4f;
    uStack_2c8 = 2;
    uStack_2d0 = 0x1449e8;
    auStack_2b0 = ZEXT816(0);
    auStack_2c0._8_8_ = 0;
    auStack_2c0._0_8_ = (double)iVar3;
    uStack_4b0 = 0x100133f4f;
    uVar6 = unnamed_function_7014(auStack_38,&uStack_4b0);
    uVar7 = unnamed_function_5754(uVar6);
    uStack_74 = 1;
    uStack_78 = 0x136f05;
    uStack_288 = 0;
    uStack_298 = 1;
    uStack_2a0 = 0x1448f4;
    uStack_280 = 0;
    uStack_278 = 0;
    dStack_290 = (double)uVar7;
    uStack_4b8 = 0x100136f05;
    uVar6 = unnamed_function_7014(auStack_38,&uStack_4b8);
    iVar3 = unnamed_function_5749(uVar6);
    if (iVar3 == 0) {
      dVar19 = unnamed_function_5753(uVar6);
    }
    else {
      lVar11 = unnamed_function_5751(uVar6);
      dVar19 = (double)lVar11;
    }
    iVar3 = unnamed_function_5280(dVar19);
    uStack_7c = 2;
    uStack_80 = 0x147567;
    uStack_258 = 0;
    uStack_268 = 2;
    uStack_270 = 0x13cd1e;
    uStack_250 = 0;
    uStack_248 = 0;
    uStack_228 = 0;
    dStack_230 = 1.0;
    uStack_238 = 1;
    uStack_240 = 0x130e40;
    _auStack_220 = ZEXT816(0);
    dStack_260 = (double)iVar3;
    uStack_4c0 = 0x200147567;
    uVar6 = unnamed_function_7014(auStack_38,&uStack_4c0);
    iVar3 = unnamed_function_5749(uVar6);
    if (iVar3 == 0) {
      dVar19 = unnamed_function_5753(uVar6);
    }
    else {
      lVar11 = unnamed_function_5751(uVar6);
      dVar19 = (double)lVar11;
    }
    iVar3 = unnamed_function_5280(dVar19);
    uStack_84 = 1;
    uStack_88 = 0x14045a;
    uStack_1f8 = 0;
    uStack_208 = 2;
    uStack_210 = 0x145fa2;
    auStack_1f0 = ZEXT816(0);
    dStack_200 = (double)iVar3;
    uStack_4c8 = 0x10014045a;
    uVar6 = (undefined4)((ulonglong)dVar19 >> 0x20);
    pauVar9 = (undefined1 (*) [16])unnamed_function_7014(auStack_38,&uStack_4c8);
    uStack_1e0 = 0x14548c;
    auStack_1d8 = *pauVar9;
    iVar3 = *(int *)(pauVar9[1] + 4);
    uStack_1c8 = *(undefined8 *)pauVar9[1];
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    iVar3 = *(int *)(pauVar9[1] + 0xc);
    auStack_1c0._0_8_ = *(undefined8 *)(pauVar9[1] + 8);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    auStack_1c0._8_4_ = *(undefined4 *)pauVar9[2];
    auStack_1c0._12_4_ = *(undefined4 *)(pauVar9[2] + 4);
    if (auStack_1c0._12_4_ != 0) {
      *(int *)(auStack_1c0._12_4_ + 4) = *(int *)(auStack_1c0._12_4_ + 4) + 1;
    }
    uStack_4c = 0xb;
    puStack_50 = auStack_3c0;
    uStack_4d0 = CONCAT44(0xb,puStack_50);
    uVar1 = CONCAT44(uVar6,param1);
    unnamed_function_5756(param1,&uStack_4d0);
    iVar3 = 0x210;
    do {
      piVar14 = *(int **)(auStack_3c0 + iVar3 + -4);
      if ((piVar14 != (int *)0x0) && (iVar20 = piVar14[1], piVar14[1] = iVar20 + -1, iVar20 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar1);
        iVar20 = piVar14[2];
        if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
        }
      }
      piVar14 = *(int **)((int)aiStack_3d4 + iVar3 + 8);
      if ((piVar14 != (int *)0x0) && (iVar20 = piVar14[1], piVar14[1] = iVar20 + -1, iVar20 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar1);
        iVar20 = piVar14[2];
        if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
        }
      }
      piVar14 = *(int **)((int)aiStack_3d4 + iVar3);
      if ((piVar14 != (int *)0x0) && (iVar20 = piVar14[1], piVar14[1] = iVar20 + -1, iVar20 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar1);
        iVar20 = piVar14[2];
        if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
        }
      }
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = iVar3 + -0x30;
    } while (iVar3 != 0);
    goto code_r0x804a8540;
  }
  iVar3 = unnamed_function_5754(0x1e39b0);
  if (iVar3 != 0) {
    auStack_3c0 = (undefined1  [8])0x4001382bf;
    uStack_408 = 0x4001382bf;
    pcVar4 = (char *)unnamed_function_7014(0x1e39b0,&uStack_408);
    if (*pcVar4 == '\x04') {
      puVar8 = (undefined4 *)0x1c0b78;
      if (*pcVar4 == '\x04') {
        puVar8 = *(undefined4 **)(pcVar4 + 0x18);
      }
      if (puVar8[1] != 0) {
        iVar3 = puVar8[1] * 0x28;
        pcVar4 = (char *)*puVar8;
        do {
          if ((*pcVar4 == '\x02') && (*(double *)(pcVar4 + 8) == dVar19)) {
            auStack_f8 = auStack_38;
            uStack_e8 = uStack_28;
            piStack_e4 = piStack_24;
            if (piStack_24 != (int *)0x0) {
              piStack_24[1] = piStack_24[1] + 1;
            }
            uStack_e0 = uStack_20;
            piStack_dc = piStack_1c;
            if (piStack_1c != (int *)0x0) {
              piStack_1c[1] = piStack_1c[1] + 1;
            }
            uStack_d8 = uStack_18;
            piStack_d4 = piStack_14;
            if (piStack_14 != (int *)0x0) {
              piStack_14[1] = piStack_14[1] + 1;
            }
            uVar7 = param4 >> 0x10;
            if (uVar7 != 0) {
              unnamed_function_4649(auStack_3c0,param2,uVar7);
              iVar3 = unnamed_function_5754(auStack_3c0);
              puVar5 = auStack_3c0;
              if (iVar3 == 0) {
                puVar5 = auStack_38;
              }
              unnamed_function_241(auStack_f8,puVar5);
              unnamed_function_517(auStack_3c0);
            }
            uStack_fc = 1;
            uStack_100 = 0x13ad0c;
            uStack_410 = 0x10013ad0c;
            uVar15 = param4 & 0xffff;
            pauVar9 = (undefined1 (*) [16])unnamed_function_7014(auStack_f8,&uStack_410);
            iVar3 = unnamed_function_5754(pauVar9);
            if (iVar3 == 0) {
              _uStack_3b8 = 0;
              auStack_3c0[0] = 3;
              puVar8 = (undefined4 *)export::_Znwm(0x18);
              *(undefined1 *)((int)puVar8 + 0x17) = 0;
              *puVar8 = 0x174328;
              *(undefined8 *)(puVar8 + 1) = 0;
              *(undefined1 *)(puVar8 + 3) = 0;
              uStack_3a8 = 0;
              piStack_3a4 = (int *)0x0;
              uStack_3a0 = 0;
              piStack_39c = (int *)0x0;
              uStack_3b0 = (double)CONCAT44(puVar8,puVar8 + 3);
            }
            else {
              _auStack_3c0 = *pauVar9;
              iVar3 = *(int *)(pauVar9[1] + 4);
              uStack_3b0 = *(double *)pauVar9[1];
              if (iVar3 != 0) {
                *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
              }
              uStack_3a8 = *(undefined4 *)(pauVar9[1] + 8);
              piStack_3a4 = *(int **)(pauVar9[1] + 0xc);
              if (piStack_3a4 != (int *)0x0) {
                piStack_3a4[1] = piStack_3a4[1] + 1;
              }
              uStack_3a0 = *(undefined4 *)pauVar9[2];
              piStack_39c = *(int **)(pauVar9[2] + 4);
              if (piStack_39c != (int *)0x0) {
                piStack_39c[1] = piStack_39c[1] + 1;
              }
            }
            unnamed_function_5761(&uStack_10,auStack_3c0);
            if (uVar15 < 2) {
              unnamed_function_547(&uStack_10c,0x174302);
            }
            else {
              unnamed_function_5760(auStack_118,(double)(uVar15 - 1));
              unnamed_function_552(&uStack_10c,0x16b4d1,auStack_118);
            }
            uVar16 = uStack_108;
            puVar8 = uStack_10c;
            if (-1 < uStack_104._3_1_) {
              uVar16 = (int)uStack_104._3_1_;
              puVar8 = &uStack_10c;
            }
            iVar3 = (uStack_8 & 0x7fffffff) - 1;
            iVar20 = (int)uStack_8._3_1_;
            if (-1 < iVar20) {
              iVar3 = 10;
            }
            iVar18 = uStack_10._4_4_;
            if (-1 < iVar20) {
              iVar18 = iVar20;
            }
            if ((uint)(iVar3 - iVar18) < uVar16) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&uStack_10,iVar3,(uVar16 + iVar18) - iVar3,iVar18,iVar18,0,uVar16,puVar8);
            }
            else if (uVar16 != 0) {
              puVar17 = (undefined8 *)uStack_10;
              if (-1 < iVar20) {
                puVar17 = &uStack_10;
              }
              if (uVar16 != 0) {
                memory_copy(0,0,uVar16,puVar8,iVar18 + (int)puVar17);
              }
              iVar18 = uVar16 + iVar18;
              if ((int)uStack_8 < 0) {
                uStack_10 = CONCAT44(iVar18,(undefined8 *)uStack_10);
              }
              else {
                uStack_8 = CONCAT13((char)iVar18,(undefined3)uStack_8) & 0x7fffffff;
              }
              *(undefined1 *)(iVar18 + (int)puVar17) = 0;
            }
            uVar16 = uStack_8;
            uVar1 = uStack_10;
            uVar12 = uStack_10._4_4_;
            uVar6 = (undefined8 *)uStack_10;
            uStack_10 = 0;
            uStack_8 = 0;
            if ((int)uStack_104 < 0) {
              unnamed_function_14769(uStack_10c);
            }
            if ((1 < uVar15) && (cStack_10d < '\0')) {
              unnamed_function_14769(auStack_118[0]);
            }
            if ((int)uStack_8 < 0) {
              unnamed_function_14769((undefined8 *)uStack_10);
            }
            piVar14 = piStack_39c;
            if ((piStack_39c != (int *)0x0) &&
               (iVar3 = piStack_39c[1], piStack_39c[1] = iVar3 + -1, iVar3 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,piStack_39c);
              (**(code **)((ulonglong)*(uint *)(*piStack_39c + 8) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar3 = piVar14[2];
              if ((iVar3 == 0) || (piVar14[2] = iVar3 + -1, iVar3 == 0)) {
                uVar2 = CONCAT44(in_register_20000004,piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar2);
                in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            piVar14 = piStack_3a4;
            if ((piStack_3a4 != (int *)0x0) &&
               (iVar3 = piStack_3a4[1], piStack_3a4[1] = iVar3 + -1, iVar3 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,piStack_3a4);
              (**(code **)((ulonglong)*(uint *)(*piStack_3a4 + 8) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar3 = piVar14[2];
              if ((iVar3 == 0) || (piVar14[2] = iVar3 + -1, iVar3 == 0)) {
                uVar2 = CONCAT44(in_register_20000004,piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar2);
                in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            piVar14 = uStack_3b0._4_4_;
            if ((uStack_3b0._4_4_ != (int *)0x0) &&
               (iVar3 = uStack_3b0._4_4_[1], uStack_3b0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_3b0._4_4_ + 8) * 4))
                        (CONCAT44(in_register_20000004,uStack_3b0._4_4_));
              iVar3 = piVar14[2];
              if ((iVar3 == 0) || (piVar14[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
              }
            }
            unnamed_function_4647(&uStack_10c,param2,param3,param4);
            uStack_3a8 = 0;
            piStack_3a4 = (int *)0x0;
            uStack_3b8 = 2;
            auStack_3c0._0_4_ = 0x142bfb;
            uStack_3a0 = 0;
            piStack_39c = (int *)0x0;
            uStack_398 = 0;
            uStack_378 = 0;
            dStack_380 = (double)param3;
            uStack_388 = 2;
            uStack_390 = 0x146670;
            auStack_370 = ZEXT816(0);
            uStack_348 = 0;
            dStack_350 = (double)(int)param4;
            uStack_358 = 2;
            uStack_360 = 0x1313df;
            auStack_340 = ZEXT816(0);
            uStack_330 = 0x1439bf;
            uStack_3b0 = dVar19;
            uVar10 = uVar16;
            if ((int)uVar16 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_10,uVar6,uVar12);
              uVar1 = uStack_10;
              uVar10 = uStack_8;
            }
            uStack_8 = uVar10;
            uStack_10 = uVar1;
            uStack_320 = 0;
            uStack_328 = 3;
            puStack_314 = (undefined4 *)export::_Znwm(0x18);
            *puStack_314 = 0x174328;
            *(undefined8 *)(puStack_314 + 1) = 0;
            *(undefined8 *)(puStack_314 + 3) = uStack_10;
            puStack_314[5] = uStack_8;
            _auStack_310 = ZEXT816(0);
            puStack_318 = puStack_314 + 3;
            uStack_300 = 0x13a0d4;
            if ((int)uStack_104 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_10,uStack_10c,uStack_108);
            }
            else {
              uStack_8 = uStack_104;
              uStack_10 = CONCAT44(uStack_108,uStack_10c);
            }
            uStack_2f0 = 0;
            uStack_2f8 = 3;
            puStack_2e4 = (undefined4 *)export::_Znwm(0x18);
            *puStack_2e4 = 0x174328;
            *(undefined8 *)(puStack_2e4 + 1) = 0;
            puStack_2e4[5] = uStack_8;
            *(undefined8 *)(puStack_2e4 + 3) = uStack_10;
            aiStack_3d4[4] = 1;
            aiStack_3d4[3] = 0x145ba8;
            _auStack_2e0 = ZEXT816(0);
            puStack_2e8 = puStack_2e4 + 3;
            uStack_418 = 0x100145ba8;
            uVar12 = unnamed_function_7014(auStack_38,&uStack_418);
            iVar3 = unnamed_function_5749(uVar12);
            if (iVar3 == 0) {
              dVar19 = unnamed_function_5753(uVar12);
            }
            else {
              lVar11 = unnamed_function_5751(uVar12);
              dVar19 = (double)lVar11;
            }
            iVar3 = unnamed_function_5280(dVar19);
            uStack_2c8 = 2;
            uStack_2d0 = 0x1449e8;
            auStack_2b0 = ZEXT816(0);
            auStack_2c0._8_8_ = 0;
            auStack_2c0._0_8_ = (double)iVar3;
            dStack_290 = 0.0;
            if (uVar7 == 0) {
              aiStack_3d4[2] = 1;
              aiStack_3d4[1] = 0x133f4f;
              uStack_420 = 0x100133f4f;
              uVar12 = unnamed_function_7014(auStack_38,&uStack_420);
              uVar10 = unnamed_function_5754(uVar12);
              dStack_290 = (double)uVar10;
            }
            aiStack_3d4[0] = 1;
            uStack_3d8 = 0x136f05;
            uStack_288 = 0;
            uStack_298 = 1;
            uStack_2a0 = 0x1448f4;
            uStack_280 = 0;
            uStack_278 = 0;
            uStack_428 = 0x100136f05;
            uVar12 = unnamed_function_7014(auStack_38,&uStack_428);
            iVar3 = unnamed_function_5749(uVar12);
            if (iVar3 == 0) {
              dVar19 = unnamed_function_5753(uVar12);
            }
            else {
              lVar11 = unnamed_function_5751(uVar12);
              dVar19 = (double)lVar11;
            }
            iVar3 = unnamed_function_5280(dVar19);
            uStack_3dc = 1;
            uStack_3e0 = 0x13c686;
            uStack_258 = 0;
            uStack_268 = 2;
            uStack_270 = 0x13cd1e;
            uStack_250 = 0;
            uStack_248 = 0;
            dStack_260 = (double)iVar3;
            uStack_430 = 0x10013c686;
            uVar12 = unnamed_function_7014(auStack_38,&uStack_430);
            iVar3 = unnamed_function_5749(uVar12);
            if (iVar3 == 0) {
              dVar19 = unnamed_function_5753(uVar12);
            }
            else {
              lVar11 = unnamed_function_5751(uVar12);
              dVar19 = (double)lVar11;
            }
            iVar3 = unnamed_function_5280(dVar19);
            uStack_228 = 0;
            uStack_238 = 2;
            uStack_240 = 0x13bfeb;
            _auStack_220 = ZEXT816(0);
            dStack_230 = (double)iVar3;
            dStack_200 = 0.0;
            if (uVar7 == 0) {
              uStack_3e4 = 1;
              uStack_3e8 = 0x13848a;
              uStack_438 = 0x10013848a;
              uVar12 = unnamed_function_7014(auStack_38,&uStack_438);
              iVar3 = unnamed_function_4610(uVar12);
              dStack_200 = (double)iVar3;
            }
            uStack_3ec = 2;
            uStack_3f0 = 0x147567;
            uStack_1f8 = 0;
            uStack_208 = 2;
            uStack_210 = 0x12e3c6;
            auStack_1f0 = ZEXT816(0);
            uStack_440 = 0x200147567;
            uVar12 = unnamed_function_7014(auStack_38,&uStack_440);
            iVar3 = unnamed_function_5749(uVar12);
            if (iVar3 == 0) {
              dVar19 = unnamed_function_5753(uVar12);
            }
            else {
              lVar11 = unnamed_function_5751(uVar12);
              dVar19 = (double)lVar11;
            }
            iVar3 = unnamed_function_5280(dVar19);
            uStack_1c8 = 0;
            auStack_1d8[0] = 2;
            uStack_1e0 = 0x145fa2;
            auStack_1c0 = ZEXT816(0);
            uStack_198 = 0;
            dStack_1a0 = (double)(int)(uVar15 - 1);
            uStack_1a8 = 2;
            uStack_1b0 = 0x132561;
            auStack_190 = ZEXT816(0);
            uStack_168 = 0;
            dStack_170 = (double)uVar7;
            uStack_178 = 2;
            uStack_180 = 0x13d121;
            auStack_160 = ZEXT816(0);
            uStack_140 = 0x3ff0000000000000;
            uStack_148 = 1;
            uStack_150 = 0x138b82;
            auStack_138 = ZEXT816(0);
            uStack_128 = 0;
            auStack_1d8._8_8_ = (double)iVar3;
            uStack_11c = 0xe;
            puStack_120 = auStack_3c0;
            uStack_448 = CONCAT44(0xe,puStack_120);
            uVar1 = CONCAT44((int)((ulonglong)dVar19 >> 0x20),param1);
            unnamed_function_5756(param1,&uStack_448);
            iVar3 = 0x2a0;
            do {
              piVar14 = *(int **)(auStack_3c0 + iVar3 + -4);
              if ((piVar14 != (int *)0x0) &&
                 (iVar20 = piVar14[1], piVar14[1] = iVar20 + -1, iVar20 == 0)) {
                uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar1);
                iVar20 = piVar14[2];
                if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
                  uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
                  (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
                }
              }
              piVar14 = *(int **)((int)aiStack_3d4 + iVar3 + 8);
              if ((piVar14 != (int *)0x0) &&
                 (iVar20 = piVar14[1], piVar14[1] = iVar20 + -1, iVar20 == 0)) {
                uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar1);
                iVar20 = piVar14[2];
                if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
                  uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
                  (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
                }
              }
              piVar14 = *(int **)((int)aiStack_3d4 + iVar3);
              if ((piVar14 != (int *)0x0) &&
                 (iVar20 = piVar14[1], piVar14[1] = iVar20 + -1, iVar20 == 0)) {
                uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar1);
                iVar20 = piVar14[2];
                if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
                  uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
                  (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
                }
              }
              in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar3 = iVar3 + -0x30;
            } while (iVar3 != 0);
            if ((int)uStack_104 < 0) {
              unnamed_function_14769(uStack_10c);
            }
            if ((int)uVar16 < 0) {
              unnamed_function_14769(uVar6);
            }
            piVar14 = piStack_d4;
            if ((piStack_d4 != (int *)0x0) &&
               (iVar3 = piStack_d4[1], piStack_d4[1] = iVar3 + -1, iVar3 == 0)) {
              uVar1 = CONCAT44(in_register_20000004,piStack_d4);
              (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar1);
              in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar3 = piVar14[2];
              if ((iVar3 == 0) || (piVar14[2] = iVar3 + -1, iVar3 == 0)) {
                uVar1 = CONCAT44(in_register_20000004,piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
                in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            piVar14 = piStack_dc;
            if ((piStack_dc != (int *)0x0) &&
               (iVar3 = piStack_dc[1], piStack_dc[1] = iVar3 + -1, iVar3 == 0)) {
              uVar1 = CONCAT44(in_register_20000004,piStack_dc);
              (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar1);
              in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar3 = piVar14[2];
              if ((iVar3 == 0) || (piVar14[2] = iVar3 + -1, iVar3 == 0)) {
                uVar1 = CONCAT44(in_register_20000004,piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
                in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            piVar14 = piStack_e4;
            if ((piStack_e4 != (int *)0x0) &&
               (iVar3 = piStack_e4[1], piStack_e4[1] = iVar3 + -1, iVar3 == 0)) {
              uVar1 = CONCAT44(in_register_20000004,piStack_e4);
              (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar1);
              in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar3 = piVar14[2];
              if ((iVar3 == 0) || (piVar14[2] = iVar3 + -1, iVar3 == 0)) {
                uVar1 = CONCAT44(in_register_20000004,piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
                in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            goto code_r0x804a8540;
          }
          pcVar4 = pcVar4 + 0x28;
          iVar3 = iVar3 + -0x28;
        } while (iVar3 != 0);
      }
    }
  }
  uStack_3a8 = 0;
  piStack_3a4 = (int *)0x0;
  uStack_3b8 = 2;
  auStack_3c0._0_4_ = 0x142bfb;
  uStack_3a0 = 0;
  piStack_39c = (int *)0x0;
  uStack_398 = 0;
  uStack_378 = 0;
  dStack_380 = (double)param3;
  uStack_388 = 2;
  uStack_390 = 0x146670;
  auStack_370 = ZEXT816(0);
  uStack_348 = 0;
  dStack_350 = (double)(int)param4;
  uStack_358 = 2;
  uStack_360 = 0x1313df;
  auStack_340 = ZEXT816(0);
  uStack_94 = 1;
  uStack_98 = 0x13ad0c;
  uStack_450 = 0x10013ad0c;
  puVar5 = (undefined1 *)unnamed_function_7014(auStack_38,&uStack_450);
  iVar3 = unnamed_function_5754(puVar5);
  if (iVar3 == 0) {
    puStack_314 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_314 + 0x17) = 0;
    *puStack_314 = 0x174328;
    *(undefined8 *)(puStack_314 + 1) = 0;
    *(undefined1 *)(puStack_314 + 3) = 0;
    puStack_318 = puStack_314 + 3;
    uStack_328 = 3;
    uStack_320 = 0;
    iVar3 = 0;
code_r0x804a70e0:
    uStack_308._4_4_ = 0;
  }
  else {
    auStack_f8._0_3_ = (undefined3)*(undefined4 *)(puVar5 + 1);
    auStack_f8._3_4_ = *(undefined4 *)(puVar5 + 4);
    puStack_318 = *(undefined4 **)(puVar5 + 0x10);
    uStack_320 = *(undefined8 *)(puVar5 + 8);
    uStack_328 = *puVar5;
    puStack_314 = *(undefined4 **)(puVar5 + 0x14);
    if (puStack_314 != (undefined4 *)0x0) {
      puStack_314[1] = puStack_314[1] + 1;
    }
    uVar12 = *(undefined4 *)(puVar5 + 0x18);
    iVar3 = *(int *)(puVar5 + 0x1c);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    uVar6 = *(undefined4 *)(puVar5 + 0x20);
    uStack_308._4_4_ = *(int *)(puVar5 + 0x24);
    if (uStack_308._4_4_ == 0) goto code_r0x804a70e0;
    *(int *)(uStack_308._4_4_ + 4) = *(int *)(uStack_308._4_4_ + 4) + 1;
  }
  uStack_9c = 1;
  uStack_a0 = 0x13d233;
  uStack_330 = 0x1439bf;
  uStack_323 = auStack_f8._4_3_;
  uStack_308._0_4_ = uVar6;
  auStack_310._4_4_ = iVar3;
  auStack_310._0_4_ = uVar12;
  uStack_458 = 0x10013d233;
  uStack_327 = auStack_f8._0_4_;
  puVar5 = (undefined1 *)unnamed_function_7014(auStack_38,&uStack_458);
  iVar3 = unnamed_function_5754(puVar5);
  if (iVar3 == 0) {
    uVar6 = 0;
    puStack_2e4 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_2e4 + 0x17) = 0;
    *puStack_2e4 = 0x174328;
    *(undefined8 *)(puStack_2e4 + 1) = 0;
    *(undefined1 *)(puStack_2e4 + 3) = 0;
    puStack_2e8 = puStack_2e4 + 3;
    uStack_2f8 = 3;
    uStack_2f0 = 0;
    iVar3 = 0;
    uStack_2d8._0_4_ = 0;
code_r0x804a7249:
    uStack_2d8._4_4_ = 0;
  }
  else {
    uStack_10._0_3_ = (undefined3)*(undefined4 *)(puVar5 + 1);
    uStack_10._0_7_ = CONCAT43(*(undefined4 *)(puVar5 + 4),(undefined3)uStack_10);
    puStack_2e8 = *(undefined4 **)(puVar5 + 0x10);
    uStack_2f0 = *(undefined8 *)(puVar5 + 8);
    uStack_2f8 = *puVar5;
    puStack_2e4 = *(undefined4 **)(puVar5 + 0x14);
    if (puStack_2e4 != (undefined4 *)0x0) {
      puStack_2e4[1] = puStack_2e4[1] + 1;
    }
    uVar6 = *(undefined4 *)(puVar5 + 0x18);
    iVar3 = *(int *)(puVar5 + 0x1c);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    uStack_2d8._0_4_ = *(undefined4 *)(puVar5 + 0x20);
    uStack_2d8._4_4_ = *(int *)(puVar5 + 0x24);
    if (uStack_2d8._4_4_ == 0) goto code_r0x804a7249;
    *(int *)(uStack_2d8._4_4_ + 4) = *(int *)(uStack_2d8._4_4_ + 4) + 1;
  }
  uStack_a4 = 1;
  uStack_a8 = 0x145ba8;
  uStack_300 = 0x13a0d4;
  uStack_2f3 = (undefined3)((ulonglong)uStack_10 >> 0x20);
  auStack_2e0._4_4_ = iVar3;
  auStack_2e0._0_4_ = uVar6;
  uStack_460 = 0x100145ba8;
  uStack_2f7 = (undefined8 *)uStack_10;
  uVar6 = unnamed_function_7014(auStack_38,&uStack_460);
  iVar3 = unnamed_function_5749(uVar6);
  if (iVar3 == 0) {
    dVar19 = unnamed_function_5753(uVar6);
  }
  else {
    lVar11 = unnamed_function_5751(uVar6);
    dVar19 = (double)lVar11;
  }
  iVar3 = unnamed_function_5280(dVar19);
  uStack_ac = 1;
  uStack_b0 = 0x133f4f;
  uStack_2c8 = 2;
  uStack_2d0 = 0x1449e8;
  auStack_2b0 = ZEXT816(0);
  auStack_2c0._8_8_ = 0;
  auStack_2c0._0_8_ = (double)iVar3;
  uStack_468 = 0x100133f4f;
  uVar6 = unnamed_function_7014(auStack_38,&uStack_468);
  uVar7 = unnamed_function_5754(uVar6);
  uStack_b4 = 1;
  uStack_b8 = 0x136f05;
  uStack_288 = 0;
  uStack_298 = 1;
  uStack_2a0 = 0x1448f4;
  uStack_280 = 0;
  uStack_278 = 0;
  dStack_290 = (double)uVar7;
  uStack_470 = 0x100136f05;
  uVar6 = unnamed_function_7014(auStack_38,&uStack_470);
  iVar3 = unnamed_function_5749(uVar6);
  if (iVar3 == 0) {
    dVar19 = unnamed_function_5753(uVar6);
  }
  else {
    lVar11 = unnamed_function_5751(uVar6);
    dVar19 = (double)lVar11;
  }
  iVar3 = unnamed_function_5280(dVar19);
  uStack_bc = 1;
  uStack_c0 = 0x1306a5;
  uStack_258 = 0;
  uStack_268 = 2;
  uStack_270 = 0x13cd1e;
  uStack_250 = 0;
  uStack_248 = 0;
  dStack_260 = (double)iVar3;
  uStack_478 = 0x1001306a5;
  puVar5 = (undefined1 *)unnamed_function_7014(auStack_38,&uStack_478);
  iVar3 = unnamed_function_5754(puVar5);
  if (iVar3 == 0) {
    uVar6 = 0;
    puVar8 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar8 + 0x17) = 0;
    *puVar8 = 0x174328;
    *(undefined8 *)(puVar8 + 1) = 0;
    *(undefined1 *)(puVar8 + 3) = 0;
    puVar13 = puVar8 + 3;
    uStack_238 = 3;
    dStack_230 = 0.0;
    iVar3 = 0;
    uStack_218._0_4_ = 0;
code_r0x804a752d:
    uStack_218._4_4_ = 0;
  }
  else {
    uStack_10c._0_3_ = (undefined3)*(undefined4 *)(puVar5 + 1);
    uStack_10c._3_1_ = (undefined1)*(undefined4 *)(puVar5 + 4);
    uStack_108._0_3_ = (undefined3)((uint)*(undefined4 *)(puVar5 + 4) >> 8);
    puVar13 = *(undefined4 **)(puVar5 + 0x10);
    dStack_230 = *(double *)(puVar5 + 8);
    uStack_238 = *puVar5;
    puVar8 = *(undefined4 **)(puVar5 + 0x14);
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[1] = puVar8[1] + 1;
    }
    uVar6 = *(undefined4 *)(puVar5 + 0x18);
    iVar3 = *(int *)(puVar5 + 0x1c);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    uStack_218._0_4_ = *(undefined4 *)(puVar5 + 0x20);
    uStack_218._4_4_ = *(int *)(puVar5 + 0x24);
    if (uStack_218._4_4_ == 0) goto code_r0x804a752d;
    *(int *)(uStack_218._4_4_ + 4) = *(int *)(uStack_218._4_4_ + 4) + 1;
  }
  uStack_c4 = 2;
  uStack_c8 = 0x147bf8;
  uStack_240 = 0x14215d;
  puStack_237 = uStack_10c;
  uStack_233 = (undefined3)uStack_108;
  auStack_220._4_4_ = iVar3;
  auStack_220._0_4_ = uVar6;
  uStack_228 = CONCAT44(puVar8,puVar13);
  uStack_480 = 0x200147bf8;
  uVar6 = unnamed_function_7014(auStack_38,&uStack_480);
  uVar7 = unnamed_function_5754(uVar6);
  uStack_cc = 2;
  uStack_d0 = 0x147567;
  uStack_1f8 = 0;
  uStack_208 = 1;
  uStack_210 = 0x144cf1;
  auStack_1f0 = ZEXT816(0);
  dStack_200 = (double)uVar7;
  uStack_488 = 0x200147567;
  uVar6 = unnamed_function_7014(auStack_38,&uStack_488);
  iVar3 = unnamed_function_5749(uVar6);
  if (iVar3 == 0) {
    dVar19 = unnamed_function_5753(uVar6);
  }
  else {
    lVar11 = unnamed_function_5751(uVar6);
    dVar19 = (double)lVar11;
  }
  iVar3 = unnamed_function_5280(dVar19);
  uStack_8c = 0xc;
  uStack_1c8 = 0;
  auStack_1d8[0] = 2;
  uStack_1e0 = 0x145fa2;
  auStack_1c0 = ZEXT816(0);
  uStack_198 = 0;
  dStack_1a0 = 1.0;
  uStack_1a8 = 1;
  uStack_1b0 = 0x13c41d;
  auStack_190 = ZEXT816(0);
  auStack_1d8._8_8_ = (double)iVar3;
  puStack_90 = auStack_3c0;
  uStack_490 = CONCAT44(0xc,puStack_90);
  uVar1 = CONCAT44((int)((ulonglong)dVar19 >> 0x20),param1);
  unnamed_function_5756(param1,&uStack_490);
  iVar3 = 0x240;
  do {
    piVar14 = *(int **)(auStack_3c0 + iVar3 + -4);
    if ((piVar14 != (int *)0x0) && (iVar20 = piVar14[1], piVar14[1] = iVar20 + -1, iVar20 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar1);
      iVar20 = piVar14[2];
      if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
      }
    }
    piVar14 = *(int **)((int)aiStack_3d4 + iVar3 + 8);
    if ((piVar14 != (int *)0x0) && (iVar20 = piVar14[1], piVar14[1] = iVar20 + -1, iVar20 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar1);
      iVar20 = piVar14[2];
      if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
      }
    }
    piVar14 = *(int **)((int)aiStack_3d4 + iVar3);
    if ((piVar14 != (int *)0x0) && (iVar20 = piVar14[1], piVar14[1] = iVar20 + -1, iVar20 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar1);
      iVar20 = piVar14[2];
      if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar1);
      }
    }
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = iVar3 + -0x30;
  } while (iVar3 != 0);
code_r0x804a8540:
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piStack_14[2];
    if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piStack_1c[2];
    if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_24));
    iVar3 = piStack_24[2];
    if ((iVar3 == 0) || (piStack_24[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  return;
}



/* F4653   WASM index 4653  Address 0x804a8649 */

undefined4 unnamed_function_4653(int param1,undefined4 param2,uint param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  longlong lVar5;
  double param1_00;
  undefined4 *puVar6;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar2 = unnamed_function_5754(0x1e39b0);
  if (iVar2 != 0) {
    uStack_28 = 0x1382bf;
    uStack_24 = 4;
    uStack_38 = 0x4001382bf;
    pcVar3 = (char *)unnamed_function_7014(0x1e39b0,&uStack_38);
    if (*pcVar3 == '\x04') {
      puVar6 = (undefined4 *)0x1c0b78;
      if (*pcVar3 == '\x04') {
        puVar6 = *(undefined4 **)(pcVar3 + 0x18);
      }
      if (puVar6[1] != 0) {
        iVar2 = puVar6[1] * 0x28;
        pcVar3 = (char *)*puVar6;
        do {
          if ((*pcVar3 == '\x02') && (*(double *)(pcVar3 + 8) == (double)param1)) {
            uVar4 = 0;
            if (0xffff < param3) {
              return 0;
            }
            unnamed_function_4649(&uStack_28,param1,param2);
            iVar2 = unnamed_function_5754(&uStack_28);
            if (iVar2 != 0) {
              uStack_2c = 1;
              uStack_30 = 0x13848a;
              uStack_40 = 0x10013848a;
              uVar4 = unnamed_function_7014(&uStack_28,&uStack_40);
              iVar2 = unnamed_function_5749(uVar4);
              if (iVar2 == 0) {
                param1_00 = unnamed_function_5753(uVar4);
              }
              else {
                lVar5 = unnamed_function_5751(uVar4);
                param1_00 = (double)lVar5;
              }
              uVar4 = unnamed_function_5280(param1_00);
              in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
            }
            if ((piStack_4 != (int *)0x0) &&
               (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
              uVar1 = CONCAT44(in_register_20000004,piStack_4);
              (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
              in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar2 = piStack_4[2];
              if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
                uVar1 = CONCAT44(in_register_20000004,piStack_4);
                (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar1);
                in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            if ((piStack_c != (int *)0x0) &&
               (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
              uVar1 = CONCAT44(in_register_20000004,piStack_c);
              (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
              in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              iVar2 = piStack_c[2];
              if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
                uVar1 = CONCAT44(in_register_20000004,piStack_c);
                (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
                in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
              }
            }
            if (piStack_14 == (int *)0x0) {
              return uVar4;
            }
            iVar2 = piStack_14[1];
            piStack_14[1] = iVar2 + -1;
            if (iVar2 != 0) {
              return uVar4;
            }
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
                      (CONCAT44(in_register_20000004,piStack_14));
            iVar2 = piStack_14[2];
            if ((iVar2 != 0) && (piStack_14[2] = iVar2 + -1, iVar2 != 0)) {
              return uVar4;
            }
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
            return uVar4;
          }
          pcVar3 = pcVar3 + 0x28;
          iVar2 = iVar2 + -0x28;
        } while (iVar2 != 0);
      }
    }
  }
  return 0;
}



/* F4654   WASM index 4654  Address 0x804a8868 */

undefined4 unnamed_function_4654(int param1,undefined4 param2)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  double param1_00;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uStack_24 = 5;
  uStack_28 = 0x1505db;
  uStack_38 = 0x5001505db;
  pcVar2 = (char *)unnamed_function_7014(0x1e3898,&uStack_38);
  if ((*pcVar2 == '\x02') && (*(double *)(pcVar2 + 8) == (double)param1)) {
    uVar4 = 9999;
  }
  else {
    uStack_24 = 5;
    uStack_28 = 0x1505bf;
    uStack_40 = 0x5001505bf;
    pcVar2 = (char *)unnamed_function_7014(0x1e3898,&uStack_40);
    if ((*pcVar2 == '\x02') && (*(double *)(pcVar2 + 8) == (double)param1)) {
      uVar4 = 1;
    }
    else {
      unnamed_function_4649(&uStack_28,param1,param2);
      uVar4 = 1;
      iVar3 = unnamed_function_5754(&uStack_28);
      if (iVar3 != 0) {
        uStack_2c = 1;
        uStack_30 = 0x136f05;
        uStack_48 = 0x100136f05;
        uVar4 = unnamed_function_7014(&uStack_28,&uStack_48);
        iVar3 = unnamed_function_5749(uVar4);
        if (iVar3 == 0) {
          param1_00 = unnamed_function_5753(uVar4);
        }
        else {
          lVar5 = unnamed_function_5751(uVar4);
          param1_00 = (double)lVar5;
        }
        uVar4 = unnamed_function_5280(param1_00);
        in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
      }
      if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)
         ) {
        uVar1 = CONCAT44(in_register_20000004,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piStack_4[2];
        if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(in_register_20000004,piStack_4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar1);
          in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)
         ) {
        uVar1 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piStack_c[2];
        if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(in_register_20000004,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
          in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
                  (CONCAT44(in_register_20000004,piStack_14));
        iVar3 = piStack_14[2];
        if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
    }
  }
  return uVar4;
}



/* F4655   WASM index 4655  Address 0x804a8a70 */

void unnamed_function_4655(undefined1 (*param1) [16],undefined4 param2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 param2_00;
  undefined1 (*param1_00) [16];
  undefined4 *puVar4;
  longlong lVar5;
  double param1_01;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uStack_2c = 7;
  uStack_30 = 0x152c9e;
  uStack_40 = 0x700152c9e;
  uVar2 = unnamed_function_7014(0x1e3898,&uStack_40);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    param1_01 = unnamed_function_5753(uVar2);
  }
  else {
    lVar5 = unnamed_function_5751(uVar2);
    param1_01 = (double)lVar5;
  }
  param2_00 = unnamed_function_5280(param1_01);
  uVar2 = (undefined4)((ulonglong)param1_01 >> 0x20);
  unnamed_function_4649(auStack_28,param2_00,param2);
  iVar3 = unnamed_function_5754(auStack_28);
  if (iVar3 == 0) {
    *(undefined8 *)(*param1 + 8) = 0;
    (*param1)[0] = 3;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar4 + 0x17) = 0;
    *puVar4 = 0x174328;
    *(undefined8 *)(puVar4 + 1) = 0;
    *(undefined1 *)(puVar4 + 3) = 0;
    *(undefined4 **)(param1[1] + 4) = puVar4;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined4 **)param1[1] = puVar4 + 3;
  }
  else {
    uStack_34 = 1;
    uStack_38 = 0x1306a5;
    uStack_48 = 0x1001306a5;
    param1_00 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_48);
    iVar3 = unnamed_function_5754(param1_00);
    if (iVar3 == 0) {
      *(undefined8 *)(*param1 + 8) = 0;
      (*param1)[0] = 3;
      puVar4 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puVar4 + 0x17) = 0;
      *puVar4 = 0x174328;
      *(undefined8 *)(puVar4 + 1) = 0;
      *(undefined1 *)(puVar4 + 3) = 0;
      *(undefined4 **)(param1[1] + 4) = puVar4;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(undefined4 **)param1[1] = puVar4 + 3;
    }
    else {
      *param1 = *param1_00;
      *(undefined4 *)param1[1] = *(undefined4 *)param1_00[1];
      iVar3 = *(int *)(param1_00[1] + 4);
      *(int *)(param1[1] + 4) = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param1_00[1] + 8);
      iVar3 = *(int *)(param1_00[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)param1_00[2];
      iVar3 = *(int *)(param1_00[2] + 4);
      *(int *)(param1[2] + 4) = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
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
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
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
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
    iVar3 = piStack_14[2];
    if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F4656   WASM index 4656  Address 0x804a8d4c */

undefined4 unnamed_function_4656(undefined4 param1)

{
  int param3;
  int iVar1;
  int *piVar2;
  int *param1_00;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char acStack_28 [16];
  int *piStack_18;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_4655(acStack_28,param1);
  if (acStack_28[0] == '\x03') {
    iVar5 = -0x1c;
    do {
      piVar2 = (int *)0x1c0b90;
      if (acStack_28[0] == '\x03') {
        piVar2 = piStack_18;
      }
      uVar3 = *(undefined4 *)(iVar5 + 0x19169c);
      param3 = unnamed_function_14745(uVar3);
      iVar4 = (int)*(char *)((int)piVar2 + 0xb);
      iVar1 = piVar2[1];
      if (-1 < iVar4) {
        iVar1 = iVar4;
      }
      if (param3 == iVar1) {
        if (param3 == -1) {
          unnamed_function_655();
          do {
            halt_trap();
          } while( true );
        }
        param1_00 = (int *)*piVar2;
        if (-1 < iVar4) {
          param1_00 = piVar2;
        }
        iVar1 = unnamed_function_14743(param1_00,uVar3,param3);
        if (iVar1 == 0) {
          uVar3 = 1;
          goto code_r0x804a8dea;
        }
      }
      iVar5 = iVar5 + 4;
    } while (iVar5 != 0);
  }
  uVar3 = 0;
code_r0x804a8dea:
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piStack_4[2];
    if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar5 = piStack_c[2];
    if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return uVar3;
}



/* F4657   WASM index 4657  Address 0x804a8ef7 */

uint unnamed_function_4657(undefined4 param1)

{
  int iVar1;
  uint uVar2;
  int param3;
  int iVar3;
  undefined4 param1_00;
  int *param1_01;
  int *piVar4;
  int iVar5;
  char acStack_28 [16];
  int *piStack_18;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_4655(acStack_28,param1);
  if (acStack_28[0] == '\x03') {
    iVar1 = -0x1c;
    do {
      piVar4 = (int *)0x1c0b90;
      if (acStack_28[0] == '\x03') {
        piVar4 = piStack_18;
      }
      param1_00 = *(undefined4 *)(iVar1 + 0x19169c);
      param3 = unnamed_function_14745(param1_00);
      iVar5 = (int)*(char *)((int)piVar4 + 0xb);
      iVar3 = piVar4[1];
      if (-1 < iVar5) {
        iVar3 = iVar5;
      }
      if (param3 == iVar3) {
        if (param3 == -1) {
          unnamed_function_655();
          do {
            halt_trap();
          } while( true );
        }
        param1_01 = (int *)*piVar4;
        if (-1 < iVar5) {
          param1_01 = piVar4;
        }
        iVar3 = unnamed_function_14743(param1_01,param1_00,param3);
        if (iVar3 == 0) {
          uVar2 = 1;
          if (acStack_28[0] == '\x03') {
            iVar3 = (int)*(char *)((int)piStack_18 + 0xb);
            iVar1 = piStack_18[1];
            if (-1 < iVar3) {
              iVar1 = iVar3;
            }
            if (iVar1 == 5) {
              piVar4 = (int *)*piStack_18;
              if (-1 < iVar3) {
                piVar4 = piStack_18;
              }
              uVar2 = (uint)(*piVar4 != 0x726f7473 || (char)piVar4[1] != 'e');
            }
          }
          goto code_r0x804a9004;
        }
      }
      iVar1 = iVar1 + 4;
    } while (iVar1 != 0);
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
  }
code_r0x804a9004:
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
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
  return uVar2;
}



/* F4658   WASM index 4658  Address 0x804a9113 */

void unnamed_function_4658(undefined1 (*param1) [16],undefined4 param2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 param2_00;
  char *pcVar4;
  undefined1 (*pauVar5) [16];
  undefined4 *puVar6;
  longlong lVar7;
  double param1_00;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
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
  
  uStack_2c = 7;
  uStack_30 = 0x152c9e;
  uStack_48 = 0x700152c9e;
  uVar2 = unnamed_function_7014(0x1e3898,&uStack_48);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    param1_00 = unnamed_function_5753(uVar2);
  }
  else {
    lVar7 = unnamed_function_5751(uVar2);
    param1_00 = (double)lVar7;
  }
  param2_00 = unnamed_function_5280(param1_00);
  uVar2 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_4649(auStack_28,param2_00,param2);
  iVar3 = unnamed_function_5754(auStack_28);
  if (iVar3 != 0) {
    uStack_34 = 2;
    uStack_38 = 0x13553a;
    uStack_50 = 0x20013553a;
    pcVar4 = (char *)unnamed_function_7014(auStack_28,&uStack_50);
    if (*pcVar4 == '\x04') {
      uStack_3c = 2;
      uStack_40 = 0x13553a;
      uStack_58 = 0x20013553a;
      pauVar5 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_58);
      *param1 = *pauVar5;
      *(undefined4 *)param1[1] = *(undefined4 *)pauVar5[1];
      iVar3 = *(int *)(pauVar5[1] + 4);
      *(int *)(param1[1] + 4) = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar5[1] + 8);
      iVar3 = *(int *)(pauVar5[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)pauVar5[2];
      iVar3 = *(int *)(pauVar5[2] + 4);
      *(int *)(param1[2] + 4) = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      goto code_r0x804a92cd;
    }
  }
  *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
  (*param1)[0] = 4;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = 0;
  *puVar6 = 0x1743b8;
  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
  *(undefined4 **)(param1[1] + 0xc) = puVar6;
  *(undefined4 **)(param1[1] + 8) = puVar6 + 3;
code_r0x804a92cd:
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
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
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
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
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
    iVar3 = piStack_14[2];
    if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F4659   WASM index 4659  Address 0x804a93d5 */

undefined4 unnamed_function_4659(undefined4 param1,int param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char acStack_28 [20];
  int *piStack_14;
  undefined4 *puStack_10;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_4658(acStack_28,param1);
  uVar1 = 1;
  iVar2 = unnamed_function_7011(acStack_28);
  if (iVar2 != 3) {
    puVar3 = (undefined4 *)0x1c0b78;
    if (acStack_28[0] == '\x04') {
      puVar3 = puStack_10;
    }
    if (puVar3[1] != 0) {
      iVar2 = puVar3[1] * 0x28;
      pcVar4 = (char *)*puVar3;
      do {
        if ((*pcVar4 == '\x02') && (*(double *)(pcVar4 + 8) == (double)param2))
        goto code_r0x804a9461;
        pcVar4 = pcVar4 + 0x28;
        iVar2 = iVar2 + -0x28;
      } while (iVar2 != 0);
    }
    uVar1 = 0;
  }
code_r0x804a9461:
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
  return uVar1;
}



/* F4660   WASM index 4660  Address 0x804a956a */

undefined4 unnamed_function_4660(undefined4 param1)

{
  undefined4 uVar2;
  undefined8 uVar1;
  undefined4 uVar3;
  int iVar4;
  double dVar5;
  longlong lVar6;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uStack_2c = 7;
  uStack_30 = 0x152c9e;
  uStack_40 = 0x700152c9e;
  uVar3 = unnamed_function_7014(0x1e3898,&uStack_40);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar5 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    dVar5 = (double)lVar6;
  }
  uVar3 = unnamed_function_5280(dVar5);
  uVar2 = (undefined4)((ulonglong)dVar5 >> 0x20);
  unnamed_function_4649(auStack_28,uVar3,param1);
  uVar3 = 0;
  iVar4 = unnamed_function_5754(auStack_28);
  if (iVar4 != 0) {
    uStack_34 = 1;
    uStack_38 = 0x147fbe;
    uStack_48 = 0x100147fbe;
    uVar3 = unnamed_function_7014(auStack_28,&uStack_48);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar5 = unnamed_function_5753(uVar3);
    }
    else {
      lVar6 = unnamed_function_5751(uVar3);
      dVar5 = (double)lVar6;
    }
    uVar3 = unnamed_function_5280(dVar5);
    uVar2 = (undefined4)((ulonglong)dVar5 >> 0x20);
  }
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return uVar3;
}



/* F4661   WASM index 4661  Address 0x804a9720 */

undefined4 unnamed_function_4661(int param1,undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  longlong lVar7;
  double param1_00;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  auStack_28._0_8_ = 0x500000000;
  auStack_28._0_4_ = 0x1505bf;
  uStack_38 = auStack_28._0_8_;
  pcVar4 = (char *)unnamed_function_7014(0x1e3898,&uStack_38);
  if ((*pcVar4 == '\x02') && (*(double *)(pcVar4 + 8) == (double)param1)) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    unnamed_function_4649(auStack_28,param1,param2);
  }
  uVar6 = 0;
  iVar5 = unnamed_function_5754(auStack_28);
  if (iVar5 != 0) {
    uStack_2c = 2;
    uStack_30 = 0x147567;
    uStack_40 = 0x200147567;
    uVar6 = unnamed_function_7014(auStack_28,&uStack_40);
    iVar5 = unnamed_function_5749(uVar6);
    if (iVar5 == 0) {
      param1_00 = unnamed_function_5753(uVar6);
    }
    else {
      lVar7 = unnamed_function_5751(uVar6);
      param1_00 = (double)lVar7;
    }
    uVar6 = unnamed_function_5280(param1_00);
    in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
  }
  piVar2 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar1 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_18._4_4_));
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return uVar6;
}



/* F4662   WASM index 4662  Address 0x804a990f */

void unnamed_function_4662(undefined1 (*param1) [16])

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined1 auStack_30 [8];
  undefined4 auStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  iVar2 = unnamed_function_5754(0x1e3af8);
  if ((iVar2 == 0) && ((bRam001e3b5b & 1) == 0)) {
    bRam001e3b5b = 1;
    unnamed_function_6475(&pcStack_8,0xd);
    pcVar1 = pcStack_8;
    iStack_c = 0x191a88;
    uStack_10 = 0x16ae;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        unnamed_function_4663(auStack_30,pcStack_8 + 8);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x40) == *(int *)(pcStack_8 + 0x44)) {
        puVar3 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x3c,&uStack_18);
      }
      else {
        puVar3 = (undefined8 *)(*(int *)(pcStack_8 + 0x3c) + *(int *)(pcStack_8 + 0x40) * 0x10);
        *(undefined4 *)((int)puVar3 + 0xc) = 0x191a88;
        *(undefined4 *)(puVar3 + 1) = 0x16ae;
        *puVar3 = CONCAT44(uStack_14,uStack_18);
        puVar3 = puVar3 + 2;
      }
      *(int *)(pcVar1 + 0x40) = (int)puVar3 - *(int *)(pcVar1 + 0x3c) >> 4;
    }
    iStack_1c = 0x191a98;
    uStack_20 = 0x16af;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\x01') {
        bRam001e3b5b = 0;
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x4c) == *(int *)(pcStack_8 + 0x50)) {
        iVar2 = unnamed_function_180(pcStack_8 + 0x48,auStack_28);
      }
      else {
        iVar2 = *(int *)(pcStack_8 + 0x48) + *(int *)(pcStack_8 + 0x4c) * 0x10;
        *(undefined4 *)(iVar2 + 0xc) = 0x191a98;
        *(undefined4 *)(iVar2 + 8) = 0x16af;
        iVar2 = iVar2 + 0x10;
      }
      *(int *)(pcStack_8 + 0x4c) = iVar2 - *(int *)(pcStack_8 + 0x48) >> 4;
    }
    if (*(uint *)(iStack_1c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(auStack_28[0]);
    }
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(uStack_18);
    }
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piStack_4[2];
      if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    *param1 = auRam001e3af8;
    *(undefined4 *)param1[1] = uRam001e3b08;
    iVar2 = iRam001e3b0c;
    *(int *)(param1[1] + 4) = iRam001e3b0c;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = uRam001e3b10;
    iVar2 = iRam001e3b14;
    *(int *)(param1[1] + 0xc) = iRam001e3b14;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    *(undefined4 *)param1[2] = uRam001e3b18;
    iVar2 = iRam001e3b1c;
    *(int *)(param1[2] + 4) = iRam001e3b1c;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
  }
  return;
}



/* F4663   WASM index 4663  Address 0x804a9be9 */

void unnamed_function_4663(undefined4 param1,undefined4 param2)

{
  bool bVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 (*pauVar7) [16];
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined8 *puStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 **appuStack_88 [2];
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined8 ***pppuStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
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
  
  uRam001e3b5b = 0;
  iVar4 = unnamed_function_5754(param2);
  if (iVar4 != 0) {
    uStack_4 = 4;
    uStack_8 = 0x1415da;
    uStack_b8 = 0x4001415da;
    uVar5 = unnamed_function_7014(param2,&uStack_b8);
    iVar4 = unnamed_function_5754(uVar5);
    if ((iVar4 != 0) && (iVar4 = unnamed_function_5754(0x1e3af8), iVar4 == 0)) {
      uStack_c = 4;
      uStack_10 = 0x1415da;
      uStack_c0 = 0x4001415da;
      uVar5 = unnamed_function_7014(param2,&uStack_c0);
      unnamed_function_241(0x1e3af8,uVar5);
      uStack_14 = 6;
      uStack_18 = 0x135b06;
      uStack_c8 = 0x600135b06;
      pcVar6 = (char *)unnamed_function_7014(param2,&uStack_c8);
      if (*pcVar6 == '\x03') {
        uStack_1c = 6;
        uStack_20 = 0x135b06;
        uStack_d0 = 0x600135b06;
        uVar5 = unnamed_function_7014(param2,&uStack_d0);
        iVar4 = unnamed_function_5754(uVar5);
        if (iVar4 != 0) {
          uStack_8c = 6;
          uStack_90 = 0x135b06;
          uStack_24 = 0x12;
          uStack_28 = 0x134793;
          uStack_d8 = 0x600135b06;
          pauVar7 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_d8);
          appuStack_88[0] = (undefined8 **)0x1347a2;
          auStack_80 = *pauVar7;
          uStack_70 = *(undefined4 *)pauVar7[1];
          piStack_6c = *(int **)(pauVar7[1] + 4);
          if (piStack_6c != (int *)0x0) {
            piStack_6c[1] = piStack_6c[1] + 1;
          }
          uStack_68 = *(undefined4 *)(pauVar7[1] + 8);
          piStack_64 = *(int **)(pauVar7[1] + 0xc);
          if (piStack_64 != (int *)0x0) {
            piStack_64[1] = piStack_64[1] + 1;
          }
          uStack_60 = *(undefined4 *)pauVar7[2];
          piStack_5c = *(int **)(pauVar7[2] + 4);
          if (piStack_5c != (int *)0x0) {
            piStack_5c[1] = piStack_5c[1] + 1;
          }
          uStack_54 = 1;
          pppuStack_58 = appuStack_88;
          uStack_e0 = CONCAT44(1,pppuStack_58);
          unnamed_function_5756(auStack_50,&uStack_e0);
          uStack_e8 = CONCAT44(uStack_24,uStack_28);
          unnamed_function_6993(&uStack_e8,auStack_50);
          if ((piStack_2c != (int *)0x0) &&
             (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
            iVar4 = piStack_2c[2];
            if ((iVar4 == 0) || (piStack_2c[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
            }
          }
          if ((piStack_34 != (int *)0x0) &&
             (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
            iVar4 = piStack_34[2];
            if ((iVar4 == 0) || (piStack_34[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
            }
          }
          if ((piStack_3c != (int *)0x0) &&
             (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
            iVar4 = piStack_3c[2];
            if ((iVar4 == 0) || (piStack_3c[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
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
          piVar2 = piStack_64;
          if ((piStack_64 != (int *)0x0) &&
             (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
            iVar4 = piVar2[2];
            if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = piStack_6c;
          if ((piStack_6c != (int *)0x0) &&
             (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
            iVar4 = piVar2[2];
            if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
        }
      }
      uStack_98 = 0;
      puStack_9c = &uStack_98;
      if (iRam001e3b28 != 0) {
        puVar8 = (undefined8 *)unnamed_function_4743(&puStack_9c,uRam001e3b24,&puStack_9c);
        *(undefined8 **)(puVar8 + 1) = &uStack_98;
        puVar3 = puVar8;
        do {
          puVar9 = puVar3;
          puVar3 = *(undefined8 **)puVar9;
        } while (*(undefined8 **)puVar9 != (undefined8 *)0x0);
        uStack_98 = CONCAT44(iRam001e3b28,puVar8);
        puStack_9c = puVar9;
        while (puVar9 != &uStack_98) {
          (**(code **)((ulonglong)*(uint *)((int)puVar9 + 0x1c) * 4))((int)puVar9 + 0x14,0x1e3af8);
          puVar3 = *(undefined8 **)((int)puVar9 + 4);
          puVar8 = puVar9;
          if (*(undefined8 **)((int)puVar9 + 4) == (undefined8 *)0x0) {
            do {
              puVar9 = *(undefined8 **)(puVar8 + 1);
              bVar1 = puVar8 != *(undefined8 **)puVar9;
              puVar8 = puVar9;
            } while (bVar1);
          }
          else {
            do {
              puVar9 = puVar3;
              puVar3 = *(undefined8 **)puVar9;
            } while (*(undefined8 **)puVar9 != (undefined8 *)0x0);
          }
        }
      }
      uStack_a0 = 0x17;
      uStack_a4 = 0x13c872;
      auStack_50 = auRam001e3af8;
      uStack_40 = uRam001e3b08;
      piStack_3c = piRam001e3b0c;
      if (piRam001e3b0c != (int *)0x0) {
        piRam001e3b0c[1] = piRam001e3b0c[1] + 1;
      }
      uStack_38 = uRam001e3b10;
      piStack_34 = piRam001e3b14;
      if (piRam001e3b14 != (int *)0x0) {
        piRam001e3b14[1] = piRam001e3b14[1] + 1;
      }
      uStack_30 = uRam001e3b18;
      piStack_2c = piRam001e3b1c;
      if (piRam001e3b1c != (int *)0x0) {
        piRam001e3b1c[1] = piRam001e3b1c[1] + 1;
      }
      uStack_a8 = 1;
      puStack_ac = auStack_50;
      uStack_f0 = CONCAT44(1,puStack_ac);
      unnamed_function_5755(appuStack_88,&uStack_f0);
      uStack_f8 = CONCAT44(uStack_a0,uStack_a4);
      unnamed_function_6993(&uStack_f8,appuStack_88);
      piVar2 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar5 = auStack_80._12_4_;
      if (((int *)auStack_80._12_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_80._12_4_ + 4), *(int *)(auStack_80._12_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._12_4_ + 8) * 4))(auStack_80._12_4_);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      piVar2 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      appuStack_88[0] = &puStack_9c;
      unnamed_function_4607(appuStack_88,(undefined4)uStack_98);
    }
  }
  return;
}



/* F4664   WASM index 4664  Address 0x804aa3bf */

void unnamed_function_4664(undefined4 param1,undefined4 param2)

{
  uRam001e3b5b = 0;
  return;
}



/* F4665   WASM index 4665  Address 0x804aa3cc */

void unnamed_function_4665(undefined4 param1)

{
  unnamed_function_4406(0x1e3b20,param1);
  return;
}



/* F4666   WASM index 4666  Address 0x804aa3da */

undefined4 unnamed_function_4666(undefined4 param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_4649(auStack_28,param1,param2);
  uVar1 = 0;
  iVar2 = unnamed_function_5754(auStack_28);
  if (iVar2 != 0) {
    uStack_2c = 1;
    uStack_30 = 0x138509;
    uStack_38 = 0x100138509;
    uVar1 = unnamed_function_7014(auStack_28,&uStack_38);
    uVar1 = unnamed_function_5754(uVar1);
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
  return uVar1;
}



/* F4667   WASM index 4667  Address 0x804aa534 */

void unnamed_function_4667(undefined4 param1)

{
  unnamed_function_4406(0x1e3acc,param1);
  return;
}



/* F4668   WASM index 4668  Address 0x804aa542 */

/* WARNING: Removing unreachable block (ram,0x804aa6f0) */

uint unnamed_function_4668
               (undefined4 param1,undefined4 param2,undefined4 param3,undefined4 param4,
               undefined4 param5)

{
  bool bVar1;
  undefined4 ****param8;
  undefined8 *puVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  double dVar7;
  longlong lVar8;
  uint uVar9;
  undefined8 *param1_00;
  uint uVar10;
  uint uVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined8 uStack_e0;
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
  undefined1 auStack_88 [4];
  int *piStack_84;
  undefined8 uStack_80;
  uint uStack_78;
  int *piStack_6c;
  int *piStack_64;
  int *piStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 ***pppuStack_4c;
  uint uStack_48;
  char cStack_41;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar2 = (undefined8 *)0x0;
  uVar9 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  iVar4 = unnamed_function_5754(param1);
  if (iVar4 == 0) {
    uVar13 = 0;
  }
  else {
    uStack_4 = 5;
    uStack_8 = 0x13bfeb;
    uStack_a8 = 0x50013bfeb;
    uVar5 = unnamed_function_7014(param1,&uStack_a8);
    iVar4 = unnamed_function_5749(uVar5);
    if (iVar4 == 0) {
      dVar7 = unnamed_function_5753(uVar5);
    }
    else {
      lVar8 = unnamed_function_5751(uVar5);
      dVar7 = (double)lVar8;
    }
    iVar4 = unnamed_function_5280(dVar7);
    if (iVar4 == 0) {
      uStack_c = 4;
      uStack_10 = 0x13c7ea;
      uStack_b0 = 0x40013c7ea;
      iVar4 = 0;
      uVar5 = unnamed_function_7014(param1,&uStack_b0);
      iVar16 = unnamed_function_5754(uVar5);
      if (iVar16 != 0) {
        uStack_14 = 4;
        uStack_18 = 0x13c7ea;
        uStack_b8 = 0x40013c7ea;
        uVar5 = unnamed_function_7014(param1,&uStack_b8);
        uStack_1c = 5;
        uStack_20 = 0x13bfeb;
        uStack_c0 = 0x50013bfeb;
        uVar5 = unnamed_function_7014(uVar5,&uStack_c0);
        iVar4 = unnamed_function_5749(uVar5);
        if (iVar4 == 0) {
          dVar7 = unnamed_function_5753(uVar5);
        }
        else {
          lVar8 = unnamed_function_5751(uVar5);
          dVar7 = (double)lVar8;
        }
        iVar4 = unnamed_function_5280(dVar7);
      }
    }
    unnamed_function_5760(&uStack_40,(double)iVar4);
    uVar9 = (uStack_38 & 0x7fffffff) - 1;
    uVar13 = (uint)uStack_38._3_1_;
    bVar1 = -1 < (int)uVar13;
    if (bVar1) {
      uVar9 = 10;
    }
    uVar10 = uStack_40._4_4_;
    if (bVar1) {
      uVar10 = uVar13;
    }
    if (uVar9 == uVar10) {
      if (0x7fffffed < (int)uVar9) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar11 = uVar9 + 1;
      uVar10 = uVar11;
      if (uVar11 <= uVar9 << 1) {
        uVar10 = uVar9 << 1;
      }
      uVar14 = 0x7ffffff0;
      if (uVar9 < 0x3fffffe8) {
        uVar14 = (uVar10 & 0x7ffffff0) + 0x10;
      }
      iVar4 = export::_Znwm(uVar14);
      if (uVar9 != 0) {
        puVar2 = (undefined8 *)uStack_40;
        if (-1 < (int)uVar13) {
          puVar2 = &uStack_40;
        }
        memory_copy(0,0,uVar9,puVar2,iVar4);
      }
      *(undefined1 *)(iVar4 + uVar11) = 0;
      *(undefined1 *)(uVar9 + iVar4) = 0x7c;
      if ((int)uVar13 < 0) {
        unnamed_function_14769((undefined8 *)uStack_40);
      }
      uStack_40 = CONCAT44(uVar11,iVar4);
      uStack_38 = uVar14 | 0x80000000;
    }
    else {
      puVar2 = (undefined8 *)uStack_40;
      if (bVar1) {
        puVar2 = &uStack_40;
      }
      *(undefined1 *)((int)puVar2 + uVar10) = 0x7c;
      iVar4 = uVar10 + 1;
      if ((int)uStack_38 < 0) {
        uStack_40 = CONCAT44(iVar4,(undefined8 *)uStack_40);
      }
      else {
        uStack_38 = CONCAT13((char)iVar4,(undefined3)uStack_38) & 0x7fffffff;
      }
      *(undefined1 *)(iVar4 + (int)puVar2) = 0;
    }
    uStack_50 = 5;
    uStack_54 = 0x1452d4;
    uStack_28 = uStack_38;
    uStack_30 = uStack_40;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_c8 = 0x5001452d4;
    uVar5 = unnamed_function_7014(param1,&uStack_c8);
    iVar4 = unnamed_function_5749(uVar5);
    if (iVar4 == 0) {
      dVar7 = unnamed_function_5753(uVar5);
    }
    else {
      lVar8 = unnamed_function_5751(uVar5);
      dVar7 = (double)lVar8;
    }
    iVar4 = unnamed_function_5280(dVar7);
    in_register_20000004 = (undefined4)((ulonglong)dVar7 >> 0x20);
    unnamed_function_5760(&pppuStack_4c,(double)iVar4);
    param8 = (undefined4 ****)pppuStack_4c;
    if (-1 < cStack_41) {
      uStack_48 = (int)cStack_41;
      param8 = &pppuStack_4c;
    }
    iVar4 = (uStack_28 & 0x7fffffff) - 1;
    iVar16 = (int)uStack_28._3_1_;
    if (-1 < iVar16) {
      iVar4 = 10;
    }
    iVar15 = uStack_30._4_4_;
    if (-1 < iVar16) {
      iVar15 = iVar16;
    }
    if ((uint)(iVar4 - iVar15) < uStack_48) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_30,iVar4,(uStack_48 + iVar15) - iVar4,iVar15,iVar15,0,uStack_48,param8);
    }
    else if (uStack_48 != 0) {
      puVar2 = (undefined8 *)uStack_30;
      if (-1 < iVar16) {
        puVar2 = &uStack_30;
      }
      if (uStack_48 != 0) {
        memory_copy(0,0,uStack_48,param8,iVar15 + (int)puVar2);
      }
      iVar15 = uStack_48 + iVar15;
      if ((int)uStack_28 < 0) {
        uStack_30 = CONCAT44(iVar15,(undefined8 *)uStack_30);
      }
      else {
        uStack_28 = CONCAT13((char)iVar15,(undefined3)uStack_28) & 0x7fffffff;
      }
      *(undefined1 *)(iVar15 + (int)puVar2) = 0;
    }
    uVar13 = uStack_28;
    uStack_80 = uStack_30;
    puVar2 = (undefined8 *)uStack_30;
    uVar9 = uStack_30._4_4_;
    uStack_30 = 0;
    uStack_78 = uStack_28;
    uStack_28 = 0;
    if ((cStack_41 < '\0') && (unnamed_function_14769(pppuStack_4c), (int)uStack_28 < 0)) {
      unnamed_function_14769((undefined8 *)uStack_30);
    }
    uVar13 = uVar13 >> 0x18;
    if ((int)uStack_38 < 0) {
      unnamed_function_14769((undefined8 *)uStack_40);
    }
  }
  cVar12 = (char)uVar13;
  uVar10 = uVar9;
  if (-1 < cVar12) {
    uVar10 = uVar13;
  }
  uVar14 = (uint)uRam001e3ae0._3_1_;
  uVar11 = uRam001e3ad8._4_4_;
  if (-1 < (int)uVar14) {
    uVar11 = uVar14;
  }
  if (uVar10 == uVar11) {
    param1_00 = puVar2;
    if (-1 < cVar12) {
      param1_00 = &uStack_80;
    }
    uVar5 = 0x1e3ad8;
    if ((int)uVar14 < 0) {
      uVar5 = (undefined4)uRam001e3ad8;
    }
    iVar4 = unnamed_function_14743(param1_00,uVar5,uVar10);
    if (iVar4 == 0) goto code_r0x804aaa89;
  }
  if ((int)uVar14 < 0) {
    if (-1 < cVar12) {
      puVar2 = &uStack_80;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
              (0x1e3ad8,puVar2,uVar10);
  }
  else if (cVar12 < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (0x1e3ad8,puVar2,uVar9);
  }
  else {
    uRam001e3ae0 = uStack_78;
    uRam001e3ad8 = uStack_80;
  }
  iVar4 = iRam001e3aa0;
  if (iRam001e3aa4 != 0) {
    iVar15 = iRam001e3aa0 + -0x38;
    iVar16 = iRam001e3aa4 * 0x38;
    do {
      unnamed_function_205(iVar16 + iVar15);
      iVar16 = iVar16 + -0x38;
    } while (iVar16 != 0);
  }
  iRam001e3aa4 = (iVar4 - iRam001e3aa0) / 0x38;
  uVar13 = uStack_78 >> 0x18;
code_r0x804aaa89:
  if ((char)uVar13 < '\0') {
    unnamed_function_14769((undefined4)uStack_80);
  }
  unnamed_function_4669(&uStack_80,param2,param3,param4);
  iVar4 = unnamed_function_5754(&uStack_80);
  if (iVar4 == 0) {
    unnamed_function_4670(auStack_88,param2,param3,param4);
    uVar9 = 1;
    if ((piStack_84 != (int *)0x0) &&
       (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_84);
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar4 = piStack_84[2];
      if ((iVar4 == 0) || (piStack_84[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_84);
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
  }
  else {
    uStack_8c = 2;
    uStack_90 = 0x1305f5;
    uStack_d0 = 0x2001305f5;
    uVar9 = 1;
    uVar5 = unnamed_function_7014(&uStack_80,&uStack_d0);
    iVar4 = unnamed_function_5754(uVar5);
    if (iVar4 != 0) {
      uStack_98 = param5;
      uStack_94 = unnamed_function_14745(param5);
      uStack_d8 = CONCAT44(uStack_94,uStack_98);
      pcVar6 = (char *)unnamed_function_7014(uVar5,&uStack_d8);
      if (*pcVar6 == '\x01') {
        uStack_a0 = param5;
        uStack_9c = unnamed_function_14745(param5);
        uStack_e0 = CONCAT44(uStack_9c,uStack_a0);
        pcVar6 = (char *)unnamed_function_7014(uVar5,&uStack_e0);
        uVar9 = (uint)((byte)(*pcVar6 - 1U) < 2 && *(double *)(pcVar6 + 8) != 0.0);
      }
    }
  }
  if ((piStack_5c != (int *)0x0) && (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_5c);
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piStack_5c[2];
    if ((iVar4 == 0) || (piStack_5c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_64 != (int *)0x0) && (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_64);
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piStack_64[2];
    if ((iVar4 == 0) || (piStack_64[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_6c != (int *)0x0) && (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_6c));
    iVar4 = piStack_6c[2];
    if ((iVar4 == 0) || (piStack_6c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
    }
  }
  return uVar9;
}



/* F4669   WASM index 4669  Address 0x804aacdc */

void unnamed_function_4669
               (undefined1 (*param1) [16],undefined4 param2,undefined4 param3,undefined4 param4)

{
  int param3_00;
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 (*param1_00) [16];
  int iVar4;
  undefined4 ****param2_00;
  int *param1_01;
  int iVar5;
  undefined4 ***pppuStack_c;
  int iStack_8;
  char cStack_1;
  
  unnamed_function_4675(&pppuStack_c,param2,param3,param4);
  iVar3 = (int)cStack_1;
  if (iRam001e3aa4 == 0) {
    param1_00 = (undefined1 (*) [16])0x0;
  }
  else {
    iVar4 = iRam001e3aa4 * 0x38;
    piVar1 = piRam001e3aa0;
    param3_00 = iStack_8;
    param2_00 = (undefined4 ****)pppuStack_c;
    if (-1 < iVar3) {
      param3_00 = iVar3;
      param2_00 = &pppuStack_c;
    }
    do {
      iVar5 = (int)*(char *)((int)piVar1 + 0xb);
      iVar2 = piVar1[1];
      if (-1 < iVar5) {
        iVar2 = iVar5;
      }
      if (param3_00 == iVar2) {
        param1_01 = (int *)*piVar1;
        if (-1 < iVar5) {
          param1_01 = piVar1;
        }
        iVar2 = unnamed_function_14743(param1_01,param2_00,param3_00);
        if (iVar2 == 0) {
          param1_00 = (undefined1 (*) [16])(piVar1 + 4);
          goto code_r0x804aad93;
        }
      }
      piVar1 = piVar1 + 0xe;
      iVar4 = iVar4 + -0x38;
    } while (iVar4 != 0);
    param1_00 = (undefined1 (*) [16])0x0;
  }
code_r0x804aad93:
  if (iVar3 < 0) {
    unnamed_function_14769(pppuStack_c);
  }
  if ((param1_00 == (undefined1 (*) [16])0x0) ||
     (iVar3 = unnamed_function_5754(param1_00), iVar3 == 0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    *param1 = *param1_00;
    *(int *)param1[1] = *(int *)param1_00[1];
    iVar3 = *(int *)((int)param1_00[1] + 4);
    *(int *)(param1[1] + 4) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    *(int *)(param1[1] + 8) = *(int *)((int)param1_00[1] + 8);
    iVar3 = *(int *)((int)param1_00[1] + 0xc);
    *(int *)(param1[1] + 0xc) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    *(int *)param1[2] = *(int *)param1_00[2];
    iVar3 = *(int *)((int)param1_00[2] + 4);
    *(int *)(param1[2] + 4) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  return;
}



/* F4670   WASM index 4670  Address 0x804aae85 */

void unnamed_function_4670(undefined4 *param1,undefined4 param2,int param3,undefined4 param4)

{
  bool bVar1;
  bool bVar2;
  undefined4 *******param1_00;
  uint3 uVar3;
  undefined4 ******param2_00;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  undefined4 *puVar19;
  int param2_01;
  uint uVar20;
  int iVar21;
  undefined8 *puVar22;
  uint uVar23;
  longlong lStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined4 auStack_7c [2];
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  int iStack_58;
  undefined8 *apuStack_50 [2];
  undefined4 uStack_48;
  int iStack_44;
  undefined8 **ppuStack_40;
  undefined4 *puStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined4 ******ppppppuStack_14;
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  undefined8 *puStack_4;
  
  uVar15 = 0;
  if (param3 < 1) {
    ppuStack_40._1_3_ = 0;
    puStack_3c = (undefined4 *)0x0;
    puVar10 = (undefined4 *)export::_Znwm(0x68);
    uVar3 = ppuStack_40._1_3_;
    *puVar10 = 0x17430c;
    *(undefined8 *)(puVar10 + 1) = 0;
    memory_fill(0,0x58,0,puVar10 + 4);
    param1[1] = puVar10;
    *param1 = puVar10 + 4;
    ppuStack_40 = (undefined8 **)((uint)ppuStack_40._1_3_ << 8);
    auStack_38 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
    auStack_a0 = ZEXT816(0);
    auStack_90 = ZEXT816(0);
    lStack_a8 = (ulonglong)CONCAT43(puStack_3c,uVar3) << 8;
    unnamed_function_178(param1,&lStack_a8);
    return;
  }
  if (cRam001e3b6c == '\0') {
    cRam001e3b6c = '\x01';
    iStack_8 = 0x1916ac;
    uStack_c = 0x16b2;
    unnamed_function_6476(&ppuStack_40,0xd,&ppppppuStack_14);
    if (*(uint *)(auStack_38._4_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(auStack_38._4_4_ + 4) * 4))(ppuStack_40);
    }
    if (*(uint *)(iStack_8 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_8 + 4) * 4))(ppppppuStack_14);
    }
  }
  unnamed_function_4675(&ppppppuStack_14,param2,param3,param4);
  iVar5 = unnamed_function_4676(&ppppppuStack_14);
  if (iVar5 != 0) {
    piVar17 = *(int **)(iVar5 + 0x14);
    piVar18 = *(int **)(iVar5 + 0x18);
    if (piVar18 == (int *)0x0) {
      piVar18 = (int *)0x0;
    }
    else {
      piVar18[1] = piVar18[1] + 1;
    }
    goto code_r0x804ab6f3;
  }
  piVar18 = (int *)export::_Znwm(0x1c);
  *piVar18 = 0x191ae0;
  piVar18[1] = 0;
  piVar18[2] = 0;
  *(undefined1 (*) [16])(piVar18 + 3) = ZEXT816(0);
  iVar5 = (int)uStack_c._3_1_;
  if (iVar5 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_60,ppppppuStack_14,iStack_10);
  }
  else {
    iStack_58 = uStack_c;
    uStack_60 = CONCAT44(iStack_10,ppppppuStack_14);
  }
  iStack_44 = 0x191af4;
  uStack_48 = 0x16b3;
  apuStack_50[0] = (undefined8 *)export::_Znwm(0xc);
  *(int *)(apuStack_50[0] + 1) = iStack_58;
  *apuStack_50[0] = uStack_60;
  uStack_60 = 0;
  iStack_58 = 0;
  iVar6 = unnamed_function_6984(apuStack_50,5000.0);
  piVar18[6] = iVar6;
  if (*(uint *)(iStack_44 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(apuStack_50[0]);
  }
  if (iStack_58 < 0) {
    unnamed_function_14769((undefined4)uStack_60);
  }
  iVar6 = iStack_10;
  param2_00 = ppppppuStack_14;
  param2_01 = iStack_10;
  param1_00 = (undefined4 *******)ppppppuStack_14;
  if (-1 < iVar5) {
    param2_01 = iVar5;
    param1_00 = &ppppppuStack_14;
  }
  uVar7 = export::_ZNSt3__213__hash_memoryEPKvm(param1_00,param2_01);
  uVar23 = uRam001e3ab0;
  if (uRam001e3ab0 != 0) {
    uVar12 = popcnt(uRam001e3ab0);
    if (uVar12 < 2) {
      uVar15 = uRam001e3ab0 - 1 & uVar7;
    }
    else {
      uVar15 = uVar7;
      if (uRam001e3ab0 <= uVar7) {
        uVar15 = uVar7 % uRam001e3ab0;
      }
    }
    puVar10 = *(undefined4 **)(iRam001e3aac + uVar15 * 4);
    if ((puVar10 != (undefined4 *)0x0) && (piVar9 = (int *)*puVar10, piVar9 != (int *)0x0)) {
      uVar13 = uRam001e3ab0 - 1;
      do {
        uVar20 = piVar9[1];
        if (uVar7 == uVar20) {
          iVar21 = (int)*(char *)((int)piVar9 + 0x13);
          iVar8 = piVar9[3];
          if (-1 < iVar21) {
            iVar8 = iVar21;
          }
          if (iVar8 == param2_01) {
            piVar17 = (int *)piVar9[2];
            if (-1 < iVar21) {
              piVar17 = piVar9 + 2;
            }
            iVar8 = unnamed_function_14743(piVar17,param1_00,param2_01);
            if (iVar8 == 0) goto code_r0x804ab559;
          }
        }
        else {
          if (uVar12 < 2) {
            uVar20 = uVar20 & uVar13;
          }
          else if (uVar23 <= uVar20) {
            uVar20 = uVar20 % uVar23;
          }
          if (uVar15 != uVar20) break;
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
  }
  piVar9 = (int *)export::_Znwm(0x1c);
  piVar9[1] = uVar7;
  *piVar9 = 0;
  if (-1 < iVar5) {
    piVar9[4] = uStack_c;
    *(ulonglong *)(piVar9 + 2) = CONCAT44(iStack_10,ppppppuStack_14);
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar9 + 2,param2_00,iVar6);
  }
  piVar9[5] = 0;
  piVar9[6] = 0;
  if (fRam001e3abc * (float)uVar23 < (float)(uRam001e3ab8 + 1)) {
    uVar15 = (uint)((uVar23 & uVar23 - 1) != 0 || uVar23 < 3) | uVar23 << 1;
    uVar23 = (uint)CEIL((float)(uRam001e3ab8 + 1) / fRam001e3abc);
    if (uVar15 <= uVar23) {
      uVar15 = uVar23;
    }
    if (uVar15 == 1) {
      uVar15 = 2;
    }
    else if ((uVar15 & uVar15 - 1) != 0) {
      uVar15 = export::_ZNSt3__212__next_primeEm(uVar15);
    }
    uVar23 = uRam001e3ab0;
    if (uRam001e3ab0 < uVar15) {
code_r0x804ab324:
      if (0x3fffffff < uVar15) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar5 = export::_Znwm(uVar15 << 2);
      bVar2 = false;
code_r0x804ab33c:
      iVar6 = iRam001e3aac;
      bVar1 = iRam001e3aac != 0;
      iRam001e3aac = iVar5;
      if (bVar1) {
        unnamed_function_14769(iVar6);
      }
      piVar17 = piRam001e3ab4;
      iVar5 = iRam001e3aac;
      uRam001e3ab0 = uVar15;
      if (!bVar2) {
        if (uVar15 << 2 != 0) {
          memory_fill(0,uVar15 << 2,0,iRam001e3aac);
        }
        if (piRam001e3ab4 != (int *)0x0) {
          uVar23 = piRam001e3ab4[1];
          uVar12 = popcnt(uVar15);
          if (uVar12 < 2) {
            uVar23 = uVar23 & uVar15 - 1;
          }
          else if (uVar15 <= uVar23) {
            uVar23 = uVar23 % uVar15;
          }
          *(undefined4 *)(iRam001e3aac + uVar23 * 4) = 0x1e3ab4;
          piVar16 = (int *)*piVar17;
          if (piVar16 != (int *)0x0) {
            do {
              uVar13 = piVar16[1];
              if (uVar12 < 2) {
                uVar13 = uVar13 & uVar15 - 1;
              }
              else if (uVar15 <= uVar13) {
                uVar13 = uVar13 % uVar15;
              }
              piVar4 = piVar16;
              if (uVar13 != uVar23) {
                piVar14 = (int *)(iVar5 + uVar13 * 4);
                if (*piVar14 == 0) {
                  *piVar14 = (int)piVar17;
                  uVar23 = uVar13;
                }
                else {
                  *piVar17 = *piVar16;
                  *piVar16 = *(int *)*piVar14;
                  *(int **)*piVar14 = piVar16;
                  piVar4 = piVar17;
                }
              }
              piVar16 = (int *)*piVar4;
              piVar17 = piVar4;
            } while (piVar16 != (int *)0x0);
          }
        }
      }
    }
    else if (uVar15 < uRam001e3ab0) {
      uVar12 = (uint)CEIL((float)uRam001e3ab8 / fRam001e3abc);
      if ((uRam001e3ab0 < 3) || (uVar13 = popcnt(uRam001e3ab0), 1 < uVar13)) {
        uVar12 = export::_ZNSt3__212__next_primeEm(uVar12);
      }
      else {
        iVar5 = clz(uVar12 - 1);
        if (1 < uVar12) {
          uVar12 = 1 << (0x20U - iVar5 & 0x1f);
        }
      }
      if (uVar15 <= uVar12) {
        uVar15 = uVar12;
      }
      if (uVar15 < uVar23) {
        if (uVar15 != 0) goto code_r0x804ab324;
        uVar15 = 0;
        iVar5 = 0;
        bVar2 = true;
        goto code_r0x804ab33c;
      }
    }
    uVar23 = uRam001e3ab0;
    if ((uRam001e3ab0 & uRam001e3ab0 - 1) == 0) {
      uVar15 = uRam001e3ab0 - 1 & uVar7;
    }
    else {
      uVar15 = uVar7;
      if (uRam001e3ab0 <= uVar7) {
        uVar15 = uVar7 % uRam001e3ab0;
      }
    }
  }
  iVar5 = iRam001e3aac;
  puVar10 = (undefined4 *)(iRam001e3aac + uVar15 * 4);
  piVar17 = (int *)*puVar10;
  if (piVar17 == (int *)0x0) {
    *piVar9 = (int)piRam001e3ab4;
    piRam001e3ab4 = piVar9;
    *puVar10 = 0x1e3ab4;
    if (*piVar9 != 0) {
      uVar15 = *(uint *)(*piVar9 + 4);
      if ((uVar23 & uVar23 - 1) == 0) {
        uVar15 = uVar23 - 1 & uVar15;
      }
      else if (uVar23 <= uVar15) {
        uVar15 = uVar15 % uVar23;
      }
      *(int **)(iVar5 + uVar15 * 4) = piVar9;
    }
  }
  else {
    *piVar9 = *piVar17;
    *piVar17 = (int)piVar9;
  }
  uRam001e3ab8 = uRam001e3ab8 + 1;
code_r0x804ab559:
  piVar18[1] = piVar18[1] + 1;
  piVar17 = piVar18 + 3;
  piVar9[5] = (int)piVar17;
  piVar16 = (int *)piVar9[6];
  piVar9[6] = (int)piVar18;
  if ((piVar16 != (int *)0x0) && (iVar5 = piVar16[1], piVar16[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
    iVar5 = piVar16[2];
    if ((iVar5 == 0) || (piVar16[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  puStack_4 = (undefined8 *)(iRam001e3ac0 + iRam001e3ac4 * 0xc);
  auStack_38._0_4_ = 0x1e3ac0;
  puStack_3c = &uStack_6c;
  ppuStack_40 = &puStack_4;
  uStack_6c = param2;
  iStack_68 = param3;
  uStack_64 = param4;
  if (iRam001e3ac4 == iRam001e3ac8) {
    unnamed_function_592(&ppuStack_40);
    puVar22 = puStack_4;
  }
  else {
    *(undefined4 *)(puStack_4 + 1) = param4;
    *puStack_4 = CONCAT44(param3,param2);
    puVar22 = (undefined8 *)((int)puStack_4 + 0xc);
  }
  iRam001e3ac4 = ((int)puVar22 - iRam001e3ac0) / 0xc;
  if (iRam001e3b60 == 0) {
    iStack_70 = 0x1778a4;
    uStack_74 = 0x549;
    auStack_7c[0] = 0x16b4;
    iRam001e3b60 = unnamed_function_6984(auStack_7c,0.0);
    if (*(uint *)(iStack_70 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_70 + 4) * 4))(auStack_7c[0]);
    }
  }
code_r0x804ab6f3:
  puVar10 = (undefined4 *)export::_Znwm(0x68);
  *puVar10 = 0x17430c;
  *(undefined8 *)(puVar10 + 1) = 0;
  puVar19 = puVar10 + 4;
  memory_fill(0,0x58,0,puVar19);
  param1[1] = puVar10;
  *param1 = puVar19;
  if (piVar17[1] == piVar17[2]) {
    puVar11 = (undefined4 *)unnamed_function_711(piVar17,param1);
  }
  else {
    puVar11 = (undefined4 *)(*piVar17 + piVar17[1] * 8);
    puVar11[1] = puVar10;
    *puVar11 = puVar19;
    puVar10[1] = puVar10[1] + 1;
    puVar11 = puVar11 + 2;
  }
  piVar17[1] = (int)puVar11 - *piVar17 >> 3;
  if ((piVar18 != (int *)0x0) && (iVar5 = piVar18[1], piVar18[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
    iVar5 = piVar18[2];
    if ((iVar5 == 0) || (piVar18[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
    }
  }
  if (uStack_c < 0) {
    unnamed_function_14769(ppppppuStack_14);
  }
  return;
}



/* F4671   WASM index 4671  Address 0x804ab7f9 */

void unnamed_function_4671(uint *param1,undefined1 (*param2) [16],undefined1 (*param3) [16])

{
  bool bVar1;
  bool bVar2;
  int param1_00;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 param1_01;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined4 auStack_160 [2];
  undefined1 uStack_158;
  int iStack_154;
  double dStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [12];
  int *piStack_134;
  undefined4 uStack_130;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined8 uStack_a8;
  undefined4 auStack_a0 [2];
  undefined4 uStack_98;
  int iStack_94;
  undefined8 uStack_90;
  int *piStack_88;
  int *piStack_84;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined4 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  uint *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  uVar16 = 0;
  if (cRam001e3b6c == '\0') {
    cRam001e3b6c = '\x01';
    iStack_94 = 0x1916ac;
    uStack_98 = 0x16b2;
    unnamed_function_6476(auStack_160,0xd,auStack_a0);
    if (*(uint *)(iStack_154 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_154 + 4) * 4))(auStack_160[0]);
    }
    if (*(uint *)(iStack_94 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(auStack_a0[0]);
    }
  }
  uVar13 = uRam001e3b5c + 1;
  uRam001e3b5c = uVar13;
  piVar4 = (int *)export::_Znwm(0x68);
  *piVar4 = 0x17430c;
  piVar4[1] = 0;
  piVar4[2] = 0;
  piVar8 = piVar4 + 4;
  memory_fill(0,0x58,0,piVar8);
  param1[1] = (uint)piVar4;
  *param1 = (uint)piVar8;
  piVar5 = (int *)export::_Znwm(0x68);
  *piVar5 = 0x17430c;
  piVar5[1] = 0;
  piVar5[2] = 0;
  memory_fill(0,0x58,0,piVar5 + 4);
  piVar4[1] = piVar4[1] + 1;
  iVar14 = piVar5[1];
  piVar5[1] = iVar14 + -1;
  if (iVar14 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar14 = piVar5[2];
    if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar9 = *param1;
  uVar10 = param1[1];
  if (uVar10 != 0) {
    *(int *)(uVar10 + 4) = *(int *)(uVar10 + 4) + 1;
  }
  iStack_4 = 0x191ac8;
  uStack_8 = 0x16b5;
  apuStack_10[0] = (uint *)export::_Znwm(0xc);
  apuStack_10[0][2] = uVar10;
  apuStack_10[0][1] = uVar9;
  *apuStack_10[0] = uVar13;
  param1_01 = unnamed_function_6984(apuStack_10,5000.0);
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
  }
  uVar9 = uRam001e3ae8;
  if (uRam001e3ae8 != 0) {
    uVar16 = uRam001e3ae8 - 1 & uVar13;
    uVar10 = popcnt(uRam001e3ae8);
    if ((1 < uVar10) && (uVar16 = uVar13, uRam001e3ae8 <= uVar13)) {
      uVar16 = uVar13 % uRam001e3ae8;
    }
    puVar6 = *(undefined4 **)(iRam001e3ae4 + uVar16 * 4);
    if ((puVar6 != (undefined4 *)0x0) &&
       (puVar6 = (undefined4 *)*puVar6, puVar6 != (undefined4 *)0x0)) {
      do {
        uVar15 = puVar6[1];
        if (uVar13 == uVar15) {
          if (puVar6[2] == uVar13) goto code_r0x804abdf3;
        }
        else {
          if (uVar10 < 2) {
            uVar15 = uVar15 & uRam001e3ae8 - 1;
          }
          else if (uRam001e3ae8 <= uVar15) {
            uVar15 = uVar15 % uRam001e3ae8;
          }
          if (uVar15 != uVar16) break;
        }
        puVar6 = (undefined4 *)*puVar6;
      } while (puVar6 != (undefined4 *)0x0);
    }
  }
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[2] = uVar13;
  puVar6[1] = uVar13;
  *puVar6 = 0;
  puVar7 = (undefined4 *)export::_Znwm(0x68);
  *puVar7 = 0x17430c;
  *(undefined8 *)(puVar7 + 1) = 0;
  memory_fill(0,0x58,0,puVar7 + 4);
  puVar6[5] = 0;
  puVar6[4] = puVar7;
  puVar6[3] = puVar7 + 4;
  if ((float)(uRam001e3af0 + 1) <= fRam001e3af4 * (float)uVar9) goto code_r0x804abd4c;
  uVar16 = 2;
  uVar10 = (uint)((uVar9 & uVar9 - 1) != 0 || uVar9 < 3) | uVar9 << 1;
  uVar15 = (uint)CEIL((float)(uRam001e3af0 + 1) / fRam001e3af4);
  if (uVar10 <= uVar15) {
    uVar10 = uVar15;
  }
  if ((uVar10 != 1) && (uVar16 = uVar10, (uVar10 & uVar10 - 1) != 0)) {
    uVar16 = export::_ZNSt3__212__next_primeEm(uVar10);
    uVar9 = uRam001e3ae8;
  }
  if (uVar9 < uVar16) {
code_r0x804abbc1:
    if (0x3fffffff < uVar16) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar14 = export::_Znwm(uVar16 << 2);
    bVar2 = false;
code_r0x804abbd9:
    param1_00 = iRam001e3ae4;
    bVar1 = iRam001e3ae4 != 0;
    iRam001e3ae4 = iVar14;
    if (bVar1) {
      unnamed_function_14769(param1_00);
    }
    puVar7 = puRam001e3aec;
    iVar14 = iRam001e3ae4;
    uRam001e3ae8 = uVar16;
    if (!bVar2) {
      if (uVar16 << 2 != 0) {
        memory_fill(0,uVar16 << 2,0,iRam001e3ae4);
      }
      if (puRam001e3aec != (undefined4 *)0x0) {
        uVar9 = puRam001e3aec[1];
        uVar10 = popcnt(uVar16);
        if (uVar10 < 2) {
          uVar9 = uVar9 & uVar16 - 1;
        }
        else if (uVar16 <= uVar9) {
          uVar9 = uVar9 % uVar16;
        }
        *(undefined4 *)(iRam001e3ae4 + uVar9 * 4) = 0x1e3aec;
        puVar11 = (undefined4 *)*puVar7;
        if (puVar11 != (undefined4 *)0x0) {
          do {
            uVar15 = puVar11[1];
            if (uVar10 < 2) {
              uVar15 = uVar15 & uVar16 - 1;
            }
            else if (uVar16 <= uVar15) {
              uVar15 = uVar15 % uVar16;
            }
            puVar12 = puVar11;
            if (uVar15 != uVar9) {
              piVar5 = (int *)(iVar14 + uVar15 * 4);
              if (*piVar5 == 0) {
                *piVar5 = (int)puVar7;
                uVar9 = uVar15;
              }
              else {
                *puVar7 = *puVar11;
                *puVar11 = *(undefined4 *)*piVar5;
                *(undefined4 **)*piVar5 = puVar11;
                puVar12 = puVar7;
              }
            }
            puVar11 = (undefined4 *)*puVar12;
            puVar7 = puVar12;
          } while (puVar11 != (undefined4 *)0x0);
        }
      }
    }
  }
  else if (uVar16 < uVar9) {
    uVar10 = (uint)CEIL((float)uRam001e3af0 / fRam001e3af4);
    if ((uVar9 < 3) || (uVar15 = popcnt(uVar9), 1 < uVar15)) {
      uVar10 = export::_ZNSt3__212__next_primeEm(uVar10);
    }
    else {
      iVar14 = clz(uVar10 - 1);
      if (1 < uVar10) {
        uVar10 = 1 << (0x20U - iVar14 & 0x1f);
      }
    }
    if (uVar16 <= uVar10) {
      uVar16 = uVar10;
    }
    if (uVar16 < uVar9) {
      if (uVar16 != 0) goto code_r0x804abbc1;
      uVar16 = 0;
      iVar14 = 0;
      bVar2 = true;
      goto code_r0x804abbd9;
    }
  }
  uVar9 = uRam001e3ae8;
  if ((uRam001e3ae8 & uRam001e3ae8 - 1) == 0) {
    uVar16 = uRam001e3ae8 - 1 & uVar13;
  }
  else {
    uVar16 = uVar13;
    if (uRam001e3ae8 <= uVar13) {
      uVar16 = uVar13 % uRam001e3ae8;
    }
  }
code_r0x804abd4c:
  puVar7 = puRam001e3aec;
  iVar14 = iRam001e3ae4;
  puVar11 = (undefined4 *)(iRam001e3ae4 + uVar16 * 4);
  puVar12 = (undefined4 *)*puVar11;
  if (puVar12 == (undefined4 *)0x0) {
    *puVar6 = puRam001e3aec;
    puRam001e3aec = puVar6;
    *puVar11 = 0x1e3aec;
    if (puVar7 != (undefined4 *)0x0) {
      uVar16 = puVar7[1];
      if ((uVar9 & uVar9 - 1) == 0) {
        uVar16 = uVar16 & uVar9 - 1;
      }
      else if (uVar9 <= uVar16) {
        uVar16 = uVar16 % uVar9;
      }
      *(undefined4 **)(iVar14 + uVar16 * 4) = puVar6;
    }
  }
  else {
    *puVar6 = *puVar12;
    *puVar12 = puVar6;
  }
  uRam001e3af0 = uRam001e3af0 + 1;
code_r0x804abdf3:
  piVar4[1] = piVar4[1] + 1;
  puVar6[3] = piVar8;
  piVar5 = (int *)puVar6[4];
  puVar6[4] = piVar4;
  if ((piVar5 != (int *)0x0) && (iVar14 = piVar5[1], piVar5[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar14 = piVar5[2];
    if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  puVar6[5] = param1_01;
  uStack_90 = 0;
  uStack_98 = CONCAT31(uStack_98._1_3_,3);
  auStack_a0[0] = 0x148602;
  piStack_84 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_84 + 0x17) = 5;
  *piStack_84 = 0x174328;
  piStack_84[1] = 0;
  piStack_84[2] = 0;
  *(undefined1 *)((int)piStack_84 + 0x11) = 0;
  piStack_84[3] = iRam0013d121;
  *(undefined1 *)(piStack_84 + 4) = uRam0013d125;
  _auStack_80 = ZEXT816(0);
  piStack_88 = piStack_84 + 3;
  uStack_148 = 0;
  dStack_150 = (double)(int)uVar13;
  uStack_158 = 2;
  auStack_160[0] = 0x13d00b;
  _auStack_140 = ZEXT816(0);
  uStack_130 = 0x13c7ea;
  auStack_128 = *param2;
  uStack_118 = *(undefined4 *)param2[1];
  piStack_114 = *(int **)(param2[1] + 4);
  if (piStack_114 != (int *)0x0) {
    piStack_114[1] = piStack_114[1] + 1;
  }
  uStack_110 = *(undefined4 *)(param2[1] + 8);
  piStack_10c = *(int **)(param2[1] + 0xc);
  if (piStack_10c != (int *)0x0) {
    piStack_10c[1] = piStack_10c[1] + 1;
  }
  uStack_108 = *(undefined4 *)param2[2];
  piStack_104 = *(int **)(param2[2] + 4);
  if (piStack_104 != (int *)0x0) {
    piStack_104[1] = piStack_104[1] + 1;
  }
  uStack_100 = 0x133b8d;
  auStack_f8 = *param3;
  uStack_e8 = *(undefined4 *)param3[1];
  piStack_e4 = *(int **)(param3[1] + 4);
  if (piStack_e4 != (int *)0x0) {
    piStack_e4[1] = piStack_e4[1] + 1;
  }
  uStack_e0 = *(undefined4 *)(param3[1] + 8);
  piStack_dc = *(int **)(param3[1] + 0xc);
  if (piStack_dc != (int *)0x0) {
    piStack_dc[1] = piStack_dc[1] + 1;
  }
  uStack_d8 = *(undefined4 *)param3[2];
  piStack_d4 = *(int **)(param3[2] + 4);
  if (piStack_d4 != (int *)0x0) {
    piStack_d4[1] = piStack_d4[1] + 1;
  }
  uStack_cc = 3;
  puStack_d0 = auStack_160;
  uStack_190 = CONCAT44(3,puStack_d0);
  unnamed_function_5756(auStack_c8,&uStack_190);
  uStack_48 = uStack_a8;
  uStack_3c = 2;
  uStack_70 = 0x1305f1;
  auStack_68 = auStack_c8;
  _auStack_58 = _auStack_b8;
  uStack_a8 = 0;
  puStack_40 = auStack_a0;
  uStack_198 = CONCAT44(2,puStack_40);
  _auStack_b8 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_198);
  piVar5 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar14 = piVar5[2];
    if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar14 = piStack_4c[1], piStack_4c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar14 = piVar5[2];
    if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar14 = *(int *)(uVar3 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar3 + 8) = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar5 = piStack_74;
  if ((piStack_74 != (int *)0x0) &&
     (iVar14 = piStack_74[1], piStack_74[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar14 = piVar5[2];
    if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_80._4_4_;
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
    iVar14 = *(int *)(uVar3 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar3 + 8) = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar5 = piStack_84;
  if ((piStack_84 != (int *)0x0) &&
     (iVar14 = piStack_84[1], piStack_84[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar14 = piVar5[2];
    if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_a8._4_4_;
  if ((uStack_a8._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
    iVar14 = piVar5[2];
    if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_ac;
  if ((piStack_ac != (int *)0x0) &&
     (iVar14 = piStack_ac[1], piStack_ac[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar14 = piVar5[2];
    if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_b8._4_4_;
  if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
    iVar14 = *(int *)(uVar3 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar3 + 8) = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar5 = piStack_d4;
  if ((piStack_d4 != (int *)0x0) &&
     (iVar14 = piStack_d4[1], piStack_d4[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
    iVar14 = piVar5[2];
    if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_dc;
  if ((piStack_dc != (int *)0x0) &&
     (iVar14 = piStack_dc[1], piStack_dc[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
    iVar14 = piVar5[2];
    if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar14 = piStack_e4[1], piStack_e4[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
    iVar14 = piVar5[2];
    if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_104;
  if ((piStack_104 != (int *)0x0) &&
     (iVar14 = piStack_104[1], piStack_104[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
    iVar14 = piVar5[2];
    if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_10c;
  if ((piStack_10c != (int *)0x0) &&
     (iVar14 = piStack_10c[1], piStack_10c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
    iVar14 = piVar5[2];
    if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_114;
  if ((piStack_114 != (int *)0x0) &&
     (iVar14 = piStack_114[1], piStack_114[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
    iVar14 = piVar5[2];
    if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_134;
  if ((piStack_134 != (int *)0x0) &&
     (iVar14 = piStack_134[1], piStack_134[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
    iVar14 = piVar5[2];
    if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_140._4_4_;
  if (((int *)auStack_140._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(auStack_140._4_4_);
    iVar14 = *(int *)(uVar3 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar3 + 8) = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar5 = uStack_148._4_4_;
  if ((uStack_148._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_148._4_4_[1], uStack_148._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_148._4_4_ + 8) * 4))(uStack_148._4_4_);
    iVar14 = piVar5[2];
    if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  iVar14 = unnamed_function_6478(0xd,2,auStack_38);
  if (iVar14 == 0) {
    if ((uRam001e3ae8 != 0) && (uRam001e3af0 != 0)) {
      uVar16 = uRam001e3ae8 - 1 & uVar13;
      uVar9 = popcnt(uRam001e3ae8);
      if ((1 < uVar9) && (uVar16 = uVar13, uRam001e3ae8 <= uVar13)) {
        uVar16 = uVar13 % uRam001e3ae8;
      }
      piVar5 = *(int **)(iRam001e3ae4 + uVar16 * 4);
      if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
        do {
          uVar10 = piVar5[1];
          if (uVar13 == uVar10) {
            if (piVar5[2] == uVar13) {
              unnamed_function_4674(piVar5);
              break;
            }
          }
          else {
            if (uVar9 < 2) {
              uVar10 = uRam001e3ae8 - 1 & uVar10;
            }
            else if (uRam001e3ae8 <= uVar10) {
              uVar10 = uVar10 % uRam001e3ae8;
            }
            if (uVar16 != uVar10) break;
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
    }
    unnamed_function_6985(param1_01);
    uStack_168 = 0;
    auStack_178 = ZEXT816(0);
    auStack_188 = ZEXT816(0);
    uStack_1c0 = 0;
    auStack_1b8 = ZEXT816(0);
    auStack_1a8 = ZEXT816(0);
    unnamed_function_178(param1,&uStack_1c0);
  }
  if ((piStack_14 != (int *)0x0) &&
     (iVar14 = piStack_14[1], piStack_14[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar14 = piStack_14[2];
    if ((iVar14 == 0) || (piStack_14[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) &&
     (iVar14 = piStack_1c[1], piStack_1c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar14 = piStack_1c[2];
    if ((iVar14 == 0) || (piStack_1c[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) &&
     (iVar14 = piStack_24[1], piStack_24[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar14 = piStack_24[2];
    if ((iVar14 == 0) || (piStack_24[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  iVar14 = piVar4[1];
  piVar4[1] = iVar14 + -1;
  if (iVar14 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar14 = piVar4[2];
    if ((iVar14 == 0) || (piVar4[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F4672   WASM index 4672  Address 0x804ac9c6 */

void unnamed_function_4672(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 (*pauVar9) [16];
  longlong lVar10;
  double dVar11;
  int param1_00;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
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
  undefined8 uStack_b8;
  int iStack_b0;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined8 uStack_a0;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  undefined1 auStack_90 [16];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar2 = unnamed_function_5754(param3);
  if (iVar2 == 0) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    uStack_2c = 4;
    uStack_30 = 0x130b5e;
    uStack_f8 = 0x400130b5e;
    pauVar9 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_f8);
    auStack_28 = *pauVar9;
    iVar2 = *(int *)(pauVar9[1] + 4);
    auStack_18 = *(undefined1 (*) [8])pauVar9[1];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(pauVar9[1] + 8);
    piStack_c = *(int **)(pauVar9[1] + 0xc);
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    iVar2 = *(int *)(pauVar9[2] + 4);
    uStack_8 = *(undefined8 *)pauVar9[2];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
  }
  iVar2 = unnamed_function_5754(auStack_28);
  if (iVar2 != 0) {
    uStack_34 = 5;
    uStack_38 = 0x135e8c;
    uStack_100 = 0x500135e8c;
    pcVar3 = (char *)unnamed_function_7014(auStack_28,&uStack_100);
    if (*pcVar3 == '\x04') {
      uStack_3c = 5;
      uStack_40 = 0x135e8c;
      uStack_108 = 0x500135e8c;
      pcVar3 = (char *)unnamed_function_7014(auStack_28,&uStack_108);
      piVar12 = (int *)0x1c0b78;
      if (*pcVar3 == '\x04') {
        piVar12 = *(int **)(pcVar3 + 0x18);
      }
      if (piVar12[1] != 0) {
        iVar2 = piVar12[1] * 0x28;
        param1_00 = *piVar12;
        do {
          uVar7 = unnamed_function_7012(param1_00,3);
          iVar4 = unnamed_function_5754(uVar7);
          if (iVar4 == 0) {
            uStack_48 = 0;
            _auStack_58 = ZEXT816(0);
            auStack_68 = ZEXT816(0);
          }
          else {
            pauVar9 = (undefined1 (*) [16])unnamed_function_7012(param1_00,3);
            auStack_68 = *pauVar9;
            iVar4 = *(int *)(pauVar9[1] + 4);
            auStack_58 = *(undefined1 (*) [8])pauVar9[1];
            if (iVar4 != 0) {
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            }
            uStack_50 = *(undefined4 *)(pauVar9[1] + 8);
            piStack_4c = *(int **)(pauVar9[1] + 0xc);
            if (piStack_4c != (int *)0x0) {
              *(int *)((int)piStack_4c + 4) = *(int *)((int)piStack_4c + 4) + 1;
            }
            iVar4 = *(int *)(pauVar9[2] + 4);
            uStack_48 = *(undefined8 *)pauVar9[2];
            if (iVar4 != 0) {
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            }
          }
          iVar4 = unnamed_function_5754(auStack_68);
          if ((iVar4 != 0) && (auStack_68[0] == '\x05')) {
            uVar7 = unnamed_function_7012(param1_00,0);
            iVar4 = unnamed_function_5749(uVar7);
            if (iVar4 == 0) {
              dVar11 = unnamed_function_5753(uVar7);
            }
            else {
              lVar10 = unnamed_function_5751(uVar7);
              dVar11 = (double)lVar10;
            }
            uVar7 = unnamed_function_5280(dVar11);
            uVar5 = unnamed_function_7012(param1_00,1);
            iVar4 = unnamed_function_5749(uVar5);
            if (iVar4 == 0) {
              dVar11 = unnamed_function_5753(uVar5);
            }
            else {
              lVar10 = unnamed_function_5751(uVar5);
              dVar11 = (double)lVar10;
            }
            uVar5 = unnamed_function_5280(dVar11);
            uVar6 = unnamed_function_7012(param1_00,2);
            iVar4 = unnamed_function_5749(uVar6);
            if (iVar4 == 0) {
              dVar11 = unnamed_function_5753(uVar6);
            }
            else {
              lVar10 = unnamed_function_5751(uVar6);
              dVar11 = (double)lVar10;
            }
            uVar6 = unnamed_function_5280(dVar11);
            unnamed_function_4648(&iStack_74,uVar7,uVar5,uVar6);
            piVar13 = (int *)(int)uStack_6c._3_1_;
            piVar12 = piStack_70;
            if (-1 < (int)piVar13) {
              piVar12 = piVar13;
            }
            if (piVar12 != (int *)0x0) {
              uStack_78 = 1;
              uStack_7c = 0x13d233;
              if (-1 < (int)piVar13) {
                iStack_b0 = uStack_6c;
                uStack_b8 = CONCAT44(piStack_70,iStack_74);
              }
              else {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_b8,iStack_74,piStack_70);
              }
              uStack_a0 = 0;
              uStack_a8 = 3;
              puStack_94 = (undefined4 *)export::_Znwm(0x18);
              *puStack_94 = 0x174328;
              *(undefined8 *)(puStack_94 + 1) = 0;
              auStack_120 = ZEXT816(0);
              puStack_94[5] = iStack_b0;
              *(undefined8 *)(puStack_94 + 3) = uStack_b8;
              puStack_98 = puStack_94 + 3;
              uStack_b8 = 0;
              iStack_b0 = 0;
              uStack_110 = CONCAT44(uStack_78,uStack_7c);
              auStack_130._8_4_ = puStack_98;
              auStack_130._0_8_ = uStack_a0;
              auStack_130._12_4_ = puStack_94;
              uStack_138 = CONCAT71(uStack_a7,uStack_a8);
              auStack_90 = auStack_120;
              unnamed_function_7016(auStack_68,&uStack_110,&uStack_138);
              if (iStack_b0 < 0) {
                unnamed_function_14769((undefined4)uStack_b8);
              }
            }
            if (uStack_6c < 0) {
              unnamed_function_14769(iStack_74);
            }
          }
          uVar7 = unnamed_function_7012(param1_00,0);
          iVar4 = unnamed_function_5749(uVar7);
          if (iVar4 == 0) {
            dVar11 = unnamed_function_5753(uVar7);
          }
          else {
            lVar10 = unnamed_function_5751(uVar7);
            dVar11 = (double)lVar10;
          }
          uVar7 = unnamed_function_5280(dVar11);
          uVar5 = unnamed_function_7012(param1_00,1);
          iVar4 = unnamed_function_5749(uVar5);
          if (iVar4 == 0) {
            dVar11 = unnamed_function_5753(uVar5);
          }
          else {
            lVar10 = unnamed_function_5751(uVar5);
            dVar11 = (double)lVar10;
          }
          uVar5 = unnamed_function_5280(dVar11);
          uVar6 = unnamed_function_7012(param1_00,2);
          iVar4 = unnamed_function_5749(uVar6);
          if (iVar4 == 0) {
            dVar11 = unnamed_function_5753(uVar6);
          }
          else {
            lVar10 = unnamed_function_5751(uVar6);
            dVar11 = (double)lVar10;
          }
          uVar6 = unnamed_function_5280(dVar11);
          in_register_20000004 = (undefined4)((ulonglong)dVar11 >> 0x20);
          unnamed_function_4675(&iStack_74,uVar7,uVar5,uVar6);
          unnamed_function_4679(&iStack_74,auStack_68);
          if (uStack_6c < 0) {
            unnamed_function_14769(iStack_74);
          }
          piVar12 = uStack_48._4_4_;
          if ((uStack_48._4_4_ != (int *)0x0) &&
             (iVar4 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
            uVar1 = CONCAT44(in_register_20000004,uStack_48._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uVar1);
            in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar4 = piVar12[2];
            if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
              uVar1 = CONCAT44(in_register_20000004,piVar12);
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar1);
              in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          piVar12 = piStack_4c;
          if ((piStack_4c != (int *)0x0) &&
             (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
            uVar1 = CONCAT44(in_register_20000004,piStack_4c);
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar1);
            in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar4 = piVar12[2];
            if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
              uVar1 = CONCAT44(in_register_20000004,piVar12);
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar1);
              in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          uVar7 = auStack_58._4_4_;
          if (((int *)auStack_58._4_4_ != (int *)0x0) &&
             (iVar4 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar4 + -1,
             iVar4 == 0)) {
            uVar1 = CONCAT44(in_register_20000004,auStack_58._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar1);
            in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar4 = *(int *)(uVar7 + 8);
            if ((iVar4 == 0) || (*(int *)(uVar7 + 8) = iVar4 + -1, iVar4 == 0)) {
              uVar1 = CONCAT44(in_register_20000004,uVar7);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar1);
              in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          param1_00 = param1_00 + 0x28;
          iVar2 = iVar2 + -0x28;
        } while (iVar2 != 0);
      }
    }
    uStack_bc = 5;
    uStack_c0 = 0x13d121;
    uStack_140 = 0x50013d121;
    uVar7 = unnamed_function_7014(auStack_28,&uStack_140);
    iVar2 = unnamed_function_5754(uVar7);
    if (iVar2 != 0) {
      uStack_c4 = 5;
      uStack_c8 = 0x13d121;
      uStack_148 = 0x50013d121;
      uVar7 = unnamed_function_7014(auStack_28,&uStack_148);
      uStack_cc = 1;
      uStack_d0 = 0x13d00b;
      uStack_150 = 0x10013d00b;
      uVar7 = unnamed_function_7014(uVar7,&uStack_150);
      iVar2 = unnamed_function_5749(uVar7);
      if (iVar2 == 0) {
        dVar11 = unnamed_function_5753(uVar7);
      }
      else {
        lVar10 = unnamed_function_5751(uVar7);
        dVar11 = (double)lVar10;
      }
      uVar8 = unnamed_function_5280(dVar11);
      in_register_20000004 = (undefined4)((ulonglong)dVar11 >> 0x20);
      if ((uRam001e3ae8 != 0) && (iRam001e3af0 != 0)) {
        uVar14 = uRam001e3ae8 - 1 & uVar8;
        uVar16 = popcnt(uRam001e3ae8);
        if ((1 < uVar16) && (uVar14 = uVar8, uRam001e3ae8 <= uVar8)) {
          uVar14 = uVar8 % uRam001e3ae8;
        }
        piVar12 = *(int **)(iRam001e3ae4 + uVar14 * 4);
        if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
          do {
            uVar15 = piVar12[1];
            if (uVar8 == uVar15) {
              if (piVar12[2] == uVar8) {
                iStack_74 = piVar12[3];
                piStack_70 = (int *)piVar12[4];
                if (piStack_70 != (int *)0x0) {
                  piStack_70[1] = piStack_70[1] + 1;
                }
                iVar2 = piVar12[5];
                uStack_6c = iVar2;
                unnamed_function_4674(piVar12);
                unnamed_function_6985(iVar2);
                uStack_d4 = 5;
                uStack_d8 = 0x13d121;
                uStack_158 = 0x50013d121;
                uVar7 = unnamed_function_7014(auStack_28,&uStack_158);
                uStack_dc = 3;
                uStack_e0 = 0x1309a1;
                uStack_160 = 0x3001309a1;
                uVar7 = unnamed_function_7014(uVar7,&uStack_160);
                iVar2 = unnamed_function_5754(uVar7);
                if (iVar2 == 0) {
                  uStack_48 = 0;
                  _auStack_58 = ZEXT816(0);
                  auStack_68 = ZEXT816(0);
                }
                else {
                  uStack_e4 = 5;
                  uStack_e8 = 0x13d121;
                  uStack_168 = 0x50013d121;
                  uVar7 = unnamed_function_7014(auStack_28,&uStack_168);
                  uStack_ec = 3;
                  uStack_f0 = 0x1309a1;
                  uStack_170 = 0x3001309a1;
                  pauVar9 = (undefined1 (*) [16])unnamed_function_7014(uVar7,&uStack_170);
                  auStack_68 = *pauVar9;
                  iVar2 = *(int *)(pauVar9[1] + 4);
                  auStack_58 = *(undefined1 (*) [8])pauVar9[1];
                  if (iVar2 != 0) {
                    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
                  }
                  uStack_50 = *(undefined4 *)(pauVar9[1] + 8);
                  piStack_4c = *(int **)(pauVar9[1] + 0xc);
                  if (piStack_4c != (int *)0x0) {
                    *(int *)((int)piStack_4c + 4) = *(int *)((int)piStack_4c + 4) + 1;
                  }
                  iVar2 = *(int *)(pauVar9[2] + 4);
                  uStack_48 = *(undefined8 *)pauVar9[2];
                  if (iVar2 != 0) {
                    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
                  }
                }
                uStack_178 = uStack_48;
                auStack_188 = _auStack_58;
                auStack_198 = auStack_68;
                unnamed_function_178(&iStack_74,auStack_198);
                piVar12 = piStack_70;
                if ((piStack_70 != (int *)0x0) &&
                   (iVar2 = piStack_70[1], piStack_70[1] = iVar2 + -1, iVar2 == 0)) {
                  uVar1 = CONCAT44(in_register_20000004,piStack_70);
                  (**(code **)((ulonglong)*(uint *)(*piStack_70 + 8) * 4))(uVar1);
                  in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
                  iVar2 = piVar12[2];
                  if ((iVar2 == 0) || (piVar12[2] = iVar2 + -1, iVar2 == 0)) {
                    uVar1 = CONCAT44(in_register_20000004,piVar12);
                    (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar1);
                    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
                  }
                }
                break;
              }
            }
            else {
              if (uVar16 < 2) {
                uVar15 = uVar15 & uRam001e3ae8 - 1;
              }
              else if (uRam001e3ae8 <= uVar15) {
                uVar15 = uVar15 % uRam001e3ae8;
              }
              if (uVar15 != uVar14) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
      }
    }
  }
  piVar12 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar12[2];
    if ((iVar2 == 0) || (piVar12[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar12 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar12[2];
    if ((iVar2 == 0) || (piVar12[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar7 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_18._4_4_));
    iVar2 = *(int *)(uVar7 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar7 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  return;
}



/* F4673   WASM index 4673  Address 0x804ad494 */

void unnamed_function_4673(int *param1)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  puVar1 = (uint *)*param1;
  if ((uRam001e3ae8 != 0) && (iRam001e3af0 != 0)) {
    uVar2 = *puVar1;
    uVar4 = uVar2 & uRam001e3ae8 - 1;
    uVar6 = popcnt(uRam001e3ae8);
    if ((1 < uVar6) && (uVar4 = uVar2, uRam001e3ae8 <= uVar2)) {
      uVar4 = uVar2 % uRam001e3ae8;
    }
    piVar3 = *(int **)(iRam001e3ae4 + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar5 = piVar3[1];
        if (uVar2 == uVar5) {
          if (piVar3[2] == uVar2) {
            unnamed_function_4674(piVar3);
            break;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uRam001e3ae8 - 1;
          }
          else if (uRam001e3ae8 <= uVar5) {
            uVar5 = uVar5 % uRam001e3ae8;
          }
          if (uVar5 != uVar4) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  unnamed_function_178(puVar1 + 1,&uStack_50);
  return;
}



/* F4674   WASM index 4674  Address 0x804ad5f9 */

void unnamed_function_4674(int *param1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  
  uVar1 = uRam001e3ae8;
  iVar9 = iRam001e3ae4;
  uVar3 = param1[1];
  iVar4 = *param1;
  uVar5 = popcnt(uRam001e3ae8);
  if (uVar5 < 2) {
    uVar3 = uRam001e3ae8 - 1 & uVar3;
  }
  else if (uRam001e3ae8 <= uVar3) {
    uVar3 = uVar3 % uRam001e3ae8;
  }
  puVar6 = (undefined4 *)(iRam001e3ae4 + uVar3 * 4);
  piVar8 = (int *)*puVar6;
  do {
    piVar2 = piVar8;
    piVar8 = (int *)*piVar2;
  } while ((int *)*piVar2 != param1);
  if (piVar2 == (int *)0x1e3aec) {
code_r0x804ad6a6:
    if (iVar4 == 0) {
code_r0x804ad6de:
      *puVar6 = 0;
      iVar4 = *param1;
      goto code_r0x804ad6ed;
    }
    uVar7 = *(uint *)(iVar4 + 4);
    if (uVar5 < 2) {
      uVar7 = uVar7 & uRam001e3ae8 - 1;
    }
    else if (uRam001e3ae8 <= uVar7) {
      uVar7 = uVar7 % uRam001e3ae8;
    }
    if (uVar7 != uVar3) goto code_r0x804ad6de;
  }
  else {
    uVar7 = piVar2[1];
    if (uVar5 < 2) {
      uVar7 = uVar7 & uRam001e3ae8 - 1;
    }
    else if (uRam001e3ae8 <= uVar7) {
      uVar7 = uVar7 % uRam001e3ae8;
    }
    if (uVar7 != uVar3) goto code_r0x804ad6a6;
code_r0x804ad6ed:
    if (iVar4 == 0) {
      iVar4 = 0;
      goto code_r0x804ad740;
    }
  }
  uVar7 = *(uint *)(iVar4 + 4);
  if (uVar5 < 2) {
    uVar7 = uVar7 & uVar1 - 1;
  }
  else if (uVar1 <= uVar7) {
    uVar7 = uVar7 % uVar1;
  }
  if (uVar7 != uVar3) {
    *(int **)(iVar9 + uVar7 * 4) = piVar2;
    iVar4 = *param1;
  }
code_r0x804ad740:
  *piVar2 = iVar4;
  *param1 = 0;
  iRam001e3af0 = iRam001e3af0 + -1;
  piVar8 = (int *)param1[4];
  if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  unnamed_function_14769(param1);
  return;
}



/* F4675   WASM index 4675  Address 0x804ad7be */

void unnamed_function_4675(undefined8 *param1,int param2,int param3,int param4)

{
  bool bVar1;
  undefined4 ***pppuVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined4 **ppuStack_58;
  uint uStack_54;
  char cStack_4d;
  undefined4 **ppuStack_4c;
  uint uStack_48;
  char cStack_41;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  unnamed_function_5760(&uStack_40,(double)param2);
  iVar5 = (uStack_38 & 0x7fffffff) - 1;
  bVar1 = -1 < uStack_38._3_1_;
  if (bVar1) {
    iVar5 = 10;
  }
  iVar6 = uStack_40._4_4_;
  if (bVar1) {
    iVar6 = (int)uStack_38._3_1_;
  }
  if (iVar5 == iVar6) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_40,iVar5,1,iVar5,iVar5,0,1,0x165db0);
  }
  else {
    puVar7 = (undefined8 *)uStack_40;
    if (bVar1) {
      puVar7 = &uStack_40;
    }
    *(undefined1 *)((int)puVar7 + iVar6) = 0x3a;
    iVar6 = iVar6 + 1;
    if ((int)uStack_38 < 0) {
      uStack_40 = CONCAT44(iVar6,(undefined8 *)uStack_40);
    }
    else {
      uStack_38 = CONCAT13((char)iVar6,(undefined3)uStack_38) & 0x7fffffff;
    }
    *(undefined1 *)(iVar6 + (int)puVar7) = 0;
  }
  uStack_28 = uStack_38;
  uStack_30 = uStack_40;
  uStack_40 = 0;
  uStack_38 = 0;
  unnamed_function_5760(&ppuStack_4c,(double)param3);
  pppuVar2 = (undefined4 ***)ppuStack_4c;
  if (-1 < cStack_41) {
    uStack_48 = (int)cStack_41;
    pppuVar2 = &ppuStack_4c;
  }
  iVar5 = (uStack_28 & 0x7fffffff) - 1;
  iVar6 = (int)uStack_28._3_1_;
  if (-1 < iVar6) {
    iVar5 = 10;
  }
  iVar8 = uStack_30._4_4_;
  if (-1 < iVar6) {
    iVar8 = iVar6;
  }
  if ((uint)(iVar5 - iVar8) < uStack_48) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_30,iVar5,(uStack_48 + iVar8) - iVar5,iVar8,iVar8,0,uStack_48,pppuVar2);
  }
  else if (uStack_48 != 0) {
    puVar7 = (undefined8 *)uStack_30;
    if (-1 < iVar6) {
      puVar7 = &uStack_30;
    }
    if (uStack_48 != 0) {
      memory_copy(0,0,uStack_48,pppuVar2,iVar8 + (int)puVar7);
    }
    iVar8 = uStack_48 + iVar8;
    if ((int)uStack_28 < 0) {
      uStack_30 = CONCAT44(iVar8,(undefined8 *)uStack_30);
    }
    else {
      uStack_28 = CONCAT13((char)iVar8,(undefined3)uStack_28) & 0x7fffffff;
    }
    *(undefined1 *)(iVar8 + (int)puVar7) = 0;
  }
  uVar4 = uStack_28;
  uVar3 = uStack_30;
  uStack_18 = uStack_28;
  uStack_20 = uStack_30;
  uStack_30 = 0;
  uStack_28 = 0;
  iVar5 = (uVar4 & 0x7fffffff) - 1;
  uStack_18._3_1_ = (char)(uVar4 >> 0x18);
  bVar1 = -1 < uStack_18._3_1_;
  if (bVar1) {
    iVar5 = 10;
  }
  uStack_20._4_4_ = (int)((ulonglong)uVar3 >> 0x20);
  iVar6 = uStack_20._4_4_;
  if (bVar1) {
    iVar6 = (int)uStack_18._3_1_;
  }
  uStack_20 = uVar3;
  uStack_18 = uVar4;
  if (iVar5 == iVar6) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar5,1,iVar5,iVar5,0,1,0x165db0);
  }
  else {
    uStack_20._0_4_ = (undefined8 *)uVar3;
    puVar7 = (undefined8 *)uStack_20;
    if (bVar1) {
      puVar7 = &uStack_20;
    }
    *(undefined1 *)((int)puVar7 + iVar6) = 0x3a;
    iVar6 = iVar6 + 1;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar6,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar6,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)(iVar6 + (int)puVar7) = 0;
  }
  uStack_8 = uStack_18;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  unnamed_function_5760(&ppuStack_58,(double)param4);
  pppuVar2 = (undefined4 ***)ppuStack_58;
  if (-1 < cStack_4d) {
    uStack_54 = (int)cStack_4d;
    pppuVar2 = &ppuStack_58;
  }
  iVar5 = (uStack_8 & 0x7fffffff) - 1;
  iVar6 = (int)uStack_8._3_1_;
  if (-1 < iVar6) {
    iVar5 = 10;
  }
  iVar8 = uStack_10._4_4_;
  if (-1 < iVar6) {
    iVar8 = iVar6;
  }
  if ((uint)(iVar5 - iVar8) < uStack_54) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,iVar5,(uStack_54 + iVar8) - iVar5,iVar8,iVar8,0,uStack_54,pppuVar2);
  }
  else if (uStack_54 != 0) {
    puVar7 = (undefined8 *)uStack_10;
    if (-1 < iVar6) {
      puVar7 = &uStack_10;
    }
    if (uStack_54 != 0) {
      memory_copy(0,0,uStack_54,pppuVar2,iVar8 + (int)puVar7);
    }
    iVar8 = uStack_54 + iVar8;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar8,(undefined8 *)uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar8,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar8 + (int)puVar7) = 0;
  }
  *(uint *)(param1 + 1) = uStack_8;
  *param1 = uStack_10;
  uStack_10 = 0;
  uStack_8 = 0;
  if ((cStack_4d < '\0') && (unnamed_function_14769(ppuStack_58), (int)uStack_8 < 0)) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  if (cStack_41 < '\0') {
    unnamed_function_14769(ppuStack_4c);
  }
  if ((int)uStack_28 < 0) {
    unnamed_function_14769((undefined8 *)uStack_30);
  }
  if ((int)uStack_38 < 0) {
    unnamed_function_14769((undefined8 *)uStack_40);
  }
  return;
}



/* F4676   WASM index 4676  Address 0x804adbea */

undefined4 unnamed_function_4676(int *param1)

{
  uint uVar1;
  uint uVar2;
  int *param1_00;
  int *piVar3;
  int *param1_01;
  int param2;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar1 = uRam001e3ab0;
  if ((uRam001e3ab0 != 0) && (iRam001e3ab8 != 0)) {
    iVar7 = (int)*(char *)((int)param1 + 0xb);
    param1_00 = (int *)*param1;
    if (-1 < iVar7) {
      param1_00 = param1;
    }
    param2 = param1[1];
    if (-1 < iVar7) {
      param2 = iVar7;
    }
    uVar2 = export::_ZNSt3__213__hash_memoryEPKvm(param1_00,param2);
    uVar4 = uVar2 & uVar1 - 1;
    uVar8 = popcnt(uVar1);
    if ((1 < uVar8) && (uVar4 = uVar2, uVar1 <= uVar2)) {
      uVar4 = uVar2 % uVar1;
    }
    piVar3 = *(int **)(iRam001e3aac + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar5 = piVar3[1];
        if (uVar2 == uVar5) {
          iVar6 = (int)*(char *)((int)piVar3 + 0x13);
          iVar7 = piVar3[3];
          if (-1 < iVar6) {
            iVar7 = iVar6;
          }
          if (iVar7 == param2) {
            param1_01 = (int *)piVar3[2];
            if (-1 < iVar6) {
              param1_01 = piVar3 + 2;
            }
            iVar7 = unnamed_function_14743(param1_01,param1_00,param2);
            if (iVar7 == 0) {
              return piVar3;
            }
          }
        }
        else {
          if (uVar8 < 2) {
            uVar5 = uVar5 & uVar1 - 1;
          }
          else if (uVar1 <= uVar5) {
            uVar5 = uVar5 % uVar1;
          }
          if (uVar5 != uVar4) {
            return 0;
          }
        }
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) {
          return 0;
        }
      } while( true );
    }
  }
  return 0;
}



/* F4677   WASM index 4677  Address 0x804add0b */

void unnamed_function_4677(undefined4 *param1)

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
  unnamed_function_4679(*param1,auStack_28);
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
  return;
}



/* F4678   WASM index 4678  Address 0x804ade64 */

void unnamed_function_4678(void)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  int *param1;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined4 auStack_160 [2];
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  int *piStack_134;
  undefined4 *puStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [12];
  int *piStack_10c;
  undefined8 uStack_108;
  undefined1 *puStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [20];
  int *piStack_e4;
  int *piStack_dc;
  int *piStack_d4;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  double dStack_a0;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined1 *puStack_58;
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
  
  uVar4 = (uint)uRam001e3ac4;
  param1 = piRam001e3ac0;
  uVar3 = uRam00135e90;
  iVar2 = iRam00135e8c;
  uRam001e3ac4 = 0;
  uRam001e3b60 = 0;
  piRam001e3ac0 = (int *)0x0;
  if (uVar4 != 0) {
    uVar12 = 0x14;
    piVar8 = param1;
    uVar9 = 0;
    do {
      _auStack_10 = ZEXT816(0);
      uStack_20 = 0;
      uStack_18 = 0;
      piStack_14 = (int *)0x0;
      uStack_28 = 4;
      piVar6 = (int *)0x0;
      puVar10 = (undefined4 *)export::_Znwm(0x18);
      puVar10[5] = 0;
      *puVar10 = 0x1743b8;
      *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
      auStack_c._0_4_ = puVar10;
      auStack_10 = (undefined1  [4])(puVar10 + 3);
      uVar15 = uVar4;
      if (uVar12 <= uVar4) {
        uVar15 = uVar12;
      }
      uVar7 = 0;
      uVar13 = uVar9 + 0x14;
      uVar1 = uVar13;
      if (uVar4 <= uVar13) {
        uVar1 = uVar4;
      }
      if (uVar9 < uVar1) {
        uStack_54 = 3;
        puStack_58 = auStack_d0;
        piVar5 = piVar8;
        uVar14 = uVar15;
        do {
          uStack_c0 = 0;
          piStack_bc = (int *)0x0;
          piStack_b8 = (int *)0x0;
          piStack_b4 = (int *)0x0;
          uStack_b0 = 0;
          piStack_ac = (int *)0x0;
          uStack_90 = 0;
          piStack_8c = (int *)0x0;
          uStack_88 = 0;
          piStack_84 = (int *)0x0;
          uStack_98 = 0;
          piStack_94 = (int *)0x0;
          uStack_70 = 0;
          _auStack_68 = ZEXT816(0);
          auStack_d0[0] = 2;
          uStack_a8 = CONCAT31(uStack_a8._1_3_,2);
          uStack_80 = CONCAT31(uStack_80._1_3_,2);
          auStack_d0._8_8_ = (double)*piVar5;
          dStack_a0 = (double)piVar5[1];
          uStack_78 = (double)piVar5[2];
          uStack_168 = CONCAT44(uStack_54,puStack_58);
          unnamed_function_5755(auStack_50,&uStack_168);
          uStack_170 = uStack_30;
          auStack_180 = auStack_40;
          auStack_190 = auStack_50;
          unnamed_function_7013(&uStack_28,auStack_190);
          piVar6 = piStack_5c;
          if ((piStack_5c != (int *)0x0) &&
             (iVar11 = piStack_5c[1], piStack_5c[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
            iVar11 = piVar6[2];
            if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          uVar7 = auStack_68._4_4_;
          if (((int *)auStack_68._4_4_ != (int *)0x0) &&
             (iVar11 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar11 + -1,
             iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
            iVar11 = *(int *)(uVar7 + 8);
            if ((iVar11 == 0) || (*(int *)(uVar7 + 8) = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
            }
          }
          piVar6 = uStack_70._4_4_;
          if ((uStack_70._4_4_ != (int *)0x0) &&
             (iVar11 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
            iVar11 = piVar6[2];
            if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = piStack_84;
          if ((piStack_84 != (int *)0x0) &&
             (iVar11 = piStack_84[1], piStack_84[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
            iVar11 = piVar6[2];
            if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = piStack_8c;
          if ((piStack_8c != (int *)0x0) &&
             (iVar11 = piStack_8c[1], piStack_8c[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
            iVar11 = piVar6[2];
            if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = piStack_94;
          if ((piStack_94 != (int *)0x0) &&
             (iVar11 = piStack_94[1], piStack_94[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
            iVar11 = piVar6[2];
            if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = piStack_ac;
          if ((piStack_ac != (int *)0x0) &&
             (iVar11 = piStack_ac[1], piStack_ac[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
            iVar11 = piVar6[2];
            if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = piStack_b4;
          if ((piStack_b4 != (int *)0x0) &&
             (iVar11 = piStack_b4[1], piStack_b4[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
            iVar11 = piVar6[2];
            if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = piStack_bc;
          if ((piStack_bc != (int *)0x0) &&
             (iVar11 = piStack_bc[1], piStack_bc[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
            iVar11 = piVar6[2];
            if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar5 = piVar5 + 3;
          uVar14 = uVar14 - 1;
          uVar7 = uStack_18;
          piVar6 = piStack_14;
        } while (uVar9 != uVar14);
      }
      uStack_c0 = 0;
      piStack_bc = (int *)0x0;
      auStack_d0[8] = 3;
      auStack_d0._0_4_ = 0x148602;
      piStack_b4 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_b4 + 0x17) = 5;
      *piStack_b4 = 0x174328;
      piStack_b4[1] = 0;
      piStack_b4[2] = 0;
      *(undefined1 *)((int)piStack_b4 + 0x11) = 0;
      uStack_b0 = 0;
      piStack_ac = (int *)0x0;
      uStack_a8 = 0;
      piStack_a4 = (int *)0x0;
      piStack_b4[3] = iVar2;
      *(undefined1 *)(piStack_b4 + 4) = uVar3;
      piStack_b8 = piStack_b4 + 3;
      auStack_158._1_7_ = uStack_27;
      auStack_158[0] = uStack_28;
      auStack_158._8_8_ = uStack_20;
      auStack_160[0] = 0x138509;
      if (piVar6 != (int *)0x0) {
        piVar6[1] = piVar6[1] + 1;
      }
      uStack_140 = auStack_10;
      piStack_13c = (int *)auStack_c._0_4_;
      if ((int *)auStack_c._0_4_ != (int *)0x0) {
        *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
      }
      uStack_138 = auStack_c._4_4_;
      piStack_134 = (int *)auStack_c._8_4_;
      if ((int *)auStack_c._8_4_ != (int *)0x0) {
        *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
      }
      uStack_12c = 1;
      puStack_130 = auStack_160;
      uStack_198 = CONCAT44(1,puStack_130);
      uStack_148 = uVar7;
      piStack_144 = piVar6;
      unnamed_function_5756(auStack_128,&uStack_198);
      uStack_78 = uStack_108;
      uStack_98 = auStack_128._0_4_;
      piStack_94 = auStack_128._4_4_;
      uStack_90 = auStack_128._8_4_;
      piStack_8c = auStack_128._12_4_;
      uStack_fc = 2;
      dStack_a0 = (double)CONCAT44(dStack_a0._4_4_,0x1305f1);
      uStack_88 = auStack_118._0_4_;
      piStack_84 = auStack_118._4_4_;
      uStack_80 = auStack_118._8_4_;
      piStack_7c = auStack_118._12_4_;
      uStack_108 = 0.0;
      puStack_100 = auStack_d0;
      uStack_1a0 = CONCAT44(2,puStack_100);
      _auStack_118 = ZEXT816(0);
      unnamed_function_5756(auStack_f8,&uStack_1a0);
      piVar6 = uStack_78._4_4_;
      if ((uStack_78._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar11 = piStack_7c[1], piStack_7c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar11 = piStack_84[1], piStack_84[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_a4;
      if ((piStack_a4 != (int *)0x0) &&
         (iVar11 = piStack_a4[1], piStack_a4[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar11 = piStack_ac[1], piStack_ac[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar11 = piStack_b4[1], piStack_b4[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = uStack_108._4_4_;
      if ((uStack_108._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uStack_108._4_4_);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar11 = piStack_10c[1], piStack_10c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar7 = auStack_118._4_4_;
      if (((int *)auStack_118._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_118._4_4_ + 4), *(int *)(auStack_118._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(auStack_118._4_4_);
        iVar11 = *(int *)(uVar7 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar7 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      piVar6 = piStack_134;
      if ((piStack_134 != (int *)0x0) &&
         (iVar11 = piStack_134[1], piStack_134[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_13c;
      if ((piStack_13c != (int *)0x0) &&
         (iVar11 = piStack_13c[1], piStack_13c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(piStack_13c);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_144;
      if ((piStack_144 != (int *)0x0) &&
         (iVar11 = piStack_144[1], piStack_144[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      iVar11 = unnamed_function_6478(0xd,2,auStack_f8);
      if ((uVar9 < uVar1) && (piVar6 = piVar8, iVar11 == 0)) {
        do {
          unnamed_function_4675(auStack_160,*piVar6,piVar6[1],piVar6[2]);
          uStack_b0 = 0;
          piStack_ac = (int *)0x0;
          uStack_c0 = 0;
          piStack_bc = (int *)0x0;
          piStack_b8 = (int *)0x0;
          piStack_b4 = (int *)0x0;
          auStack_d0 = ZEXT816(0);
          unnamed_function_4679(auStack_160,auStack_d0);
          piVar5 = piStack_ac;
          if ((piStack_ac != (int *)0x0) &&
             (iVar11 = piStack_ac[1], piStack_ac[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
            iVar11 = piVar5[2];
            if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          piVar5 = piStack_b4;
          if ((piStack_b4 != (int *)0x0) &&
             (iVar11 = piStack_b4[1], piStack_b4[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
            iVar11 = piVar5[2];
            if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          piVar5 = piStack_bc;
          if ((piStack_bc != (int *)0x0) &&
             (iVar11 = piStack_bc[1], piStack_bc[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
            iVar11 = piVar5[2];
            if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          if (auStack_158[3] < '\0') {
            unnamed_function_14769(auStack_160[0]);
          }
          piVar6 = piVar6 + 3;
          uVar15 = uVar15 - 1;
        } while (uVar9 != uVar15);
      }
      piVar6 = piStack_d4;
      if ((piStack_d4 != (int *)0x0) &&
         (iVar11 = piStack_d4[1], piStack_d4[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_dc;
      if ((piStack_dc != (int *)0x0) &&
         (iVar11 = piStack_dc[1], piStack_dc[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_e4;
      if ((piStack_e4 != (int *)0x0) &&
         (iVar11 = piStack_e4[1], piStack_e4[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar7 = auStack_c._8_4_;
      if (((int *)auStack_c._8_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
        iVar11 = *(int *)(uVar7 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar7 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      uVar7 = auStack_c._0_4_;
      if (((int *)auStack_c._0_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
        iVar11 = *(int *)(uVar7 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar7 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      piVar6 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar8 = piVar8 + 0x3c;
      uVar12 = uVar12 + 0x14;
      uVar9 = uVar13;
    } while (uVar4 > uVar13);
  }
  if (param1 != (int *)0x0) {
    unnamed_function_14769(param1);
  }
  return;
}



/* F4679   WASM index 4679  Address 0x804aed80 */

void unnamed_function_4679(int *param1,undefined1 (*param2) [16])

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 *puVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  iVar3 = unnamed_function_5754(param2);
  uVar2 = uRam001e3aa4;
  iVar17 = iRam001e3aa0;
  if (iVar3 != 0) {
    if (uRam001e3aa4 != 0) {
      iVar3 = (int)*(char *)((int)param1 + 0xb);
      piVar5 = (int *)*param1;
      if (-1 < iVar3) {
        piVar5 = param1;
      }
      iVar6 = param1[1];
      if (-1 < iVar3) {
        iVar6 = iVar3;
      }
      iVar3 = 0;
      uVar10 = uRam001e3aa4;
code_r0x804aedde:
      piVar8 = (int *)(iVar3 + iVar17);
      iVar16 = (int)*(char *)((int)piVar8 + 0xb);
      iVar4 = piVar8[1];
      if (-1 < iVar16) {
        iVar4 = iVar16;
      }
      if (iVar4 != iVar6) goto code_r0x804aef05;
      piVar9 = (int *)*piVar8;
      if (-1 < iVar16) {
        piVar9 = piVar8;
      }
      iVar4 = unnamed_function_14743(piVar9,piVar5,iVar6);
      if (iVar4 != 0) goto code_r0x804aef05;
      iVar16 = uVar2 * 0x38 + -0x38;
      iVar6 = iVar17;
      piVar5 = piVar8;
      iVar4 = iVar3;
      if (iVar3 != iVar16) {
        do {
          puVar7 = (undefined8 *)(iVar4 + iVar17);
          if (*(char *)((int)puVar7 + 0xb) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar7);
          }
          *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar7 + 8);
          *puVar7 = puVar7[7];
          *(undefined1 *)(puVar7 + 7) = 0;
          *(undefined1 *)((int)puVar7 + 0x43) = 0;
          unnamed_function_240(puVar7 + 2,puVar7 + 9);
          iVar4 = iVar4 + 0x38;
        } while (iVar16 != iVar4);
        iVar6 = iRam001e3aa0;
        piVar5 = (int *)(iVar4 + iVar17);
        uVar2 = uRam001e3aa4;
      }
      iVar4 = iVar6 + uVar2 * 0x38;
      while ((int)piVar8 + (int)piVar5 + (-iVar3 - iVar17) != iVar4) {
        iVar4 = iVar4 + -0x38;
        unnamed_function_205(iVar4);
        iVar6 = iRam001e3aa0;
      }
      uRam001e3aa4 = ((int)piVar5 - iVar6) / 0x38;
    }
code_r0x804aef17:
    unnamed_function_4734(0x1e3aa0,param1,param2);
    iVar17 = iRam001e3aa0;
    if (400 < uRam001e3aa4) {
      iVar6 = uRam001e3aa4 * 0x38;
      iVar3 = 0;
      do {
        puVar7 = (undefined8 *)(iVar3 + iVar17);
        if (*(char *)((int)puVar7 + 0xb) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar7);
        }
        *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar7 + 8);
        *puVar7 = puVar7[7];
        *(undefined1 *)(puVar7 + 7) = 0;
        *(undefined1 *)((int)puVar7 + 0x43) = 0;
        unnamed_function_240(puVar7 + 2,puVar7 + 9);
        iVar3 = iVar3 + 0x38;
      } while (iVar6 + -0x38 != iVar3);
      iVar6 = iRam001e3aa0 + uRam001e3aa4 * 0x38;
      while (iVar3 + iVar17 != iVar6) {
        iVar6 = iVar6 + -0x38;
        unnamed_function_205(iVar6);
      }
      uRam001e3aa4 = (iVar3 + (iVar17 - iRam001e3aa0)) / 0x38;
    }
    if (iRam001e3b70 == 0) {
      iStack_4 = 0x19169c;
      uStack_8 = 0x16b6;
      iRam001e3b70 = unnamed_function_6984(auStack_10,0.0);
      if (*(uint *)(iStack_4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
      }
    }
  }
  piVar5 = (int *)unnamed_function_4676(param1);
  if (piVar5 == (int *)0x0) {
    return;
  }
  piVar8 = (int *)piVar5[5];
  piVar9 = (int *)piVar5[6];
  if (piVar9 != (int *)0x0) {
    piVar9[1] = piVar9[1] + 1;
  }
  uVar2 = uRam001e3ab0;
  iVar17 = iRam001e3aac;
  uVar10 = piVar5[1];
  iVar3 = *piVar5;
  uVar11 = popcnt(uRam001e3ab0);
  if (uVar11 < 2) {
    uVar10 = uRam001e3ab0 - 1 & uVar10;
  }
  else if (uRam001e3ab0 <= uVar10) {
    uVar10 = uVar10 % uRam001e3ab0;
  }
  puVar12 = (undefined4 *)(iRam001e3aac + uVar10 * 4);
  piVar15 = (int *)*puVar12;
  do {
    piVar1 = piVar15;
    piVar15 = (int *)*piVar1;
  } while ((int *)*piVar1 != piVar5);
  if (piVar1 == (int *)0x1e3ab4) {
code_r0x804af12f:
    if (iVar3 == 0) {
code_r0x804af160:
      *puVar12 = 0;
      iVar3 = *piVar5;
      goto code_r0x804af16f;
    }
    uVar14 = *(uint *)(iVar3 + 4);
    uVar13 = uVar14 & uRam001e3ab0 - 1;
    if ((1 < uVar11) && (uVar13 = uVar14, uRam001e3ab0 <= uVar14)) {
      uVar13 = uVar14 % uRam001e3ab0;
    }
    if (uVar13 != uVar10) goto code_r0x804af160;
  }
  else {
    uVar13 = piVar1[1];
    if (uVar11 < 2) {
      uVar13 = uVar13 & uRam001e3ab0 - 1;
    }
    else if (uRam001e3ab0 <= uVar13) {
      uVar13 = uVar13 % uRam001e3ab0;
    }
    if (uVar13 != uVar10) goto code_r0x804af12f;
code_r0x804af16f:
    if (iVar3 == 0) {
      iVar3 = 0;
      goto code_r0x804af1c4;
    }
    uVar14 = *(uint *)(iVar3 + 4);
  }
  if (uVar11 < 2) {
    uVar14 = uVar14 & uVar2 - 1;
  }
  else if (uVar2 <= uVar14) {
    uVar14 = uVar14 % uVar2;
  }
  if (uVar14 != uVar10) {
    *(int **)(iVar17 + uVar14 * 4) = piVar1;
    iVar3 = *piVar5;
  }
code_r0x804af1c4:
  *piVar1 = iVar3;
  *piVar5 = 0;
  iRam001e3ab8 = iRam001e3ab8 + -1;
  piVar15 = (int *)piVar5[6];
  if ((piVar15 != (int *)0x0) && (iVar17 = piVar15[1], piVar15[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
    iVar17 = piVar15[2];
    if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  if (*(char *)((int)piVar5 + 0x13) < '\0') {
    unnamed_function_14769(piVar5[2]);
  }
  unnamed_function_14769(piVar5);
  unnamed_function_6985(piVar8[3]);
  if (piVar8[1] != 0) {
    iVar3 = piVar8[1] << 3;
    iVar17 = *piVar8;
    do {
      iVar6 = unnamed_function_5754(param2);
      if (iVar6 == 0) {
        uStack_18 = 0;
        auStack_28 = ZEXT816(0);
        auStack_38 = ZEXT816(0);
      }
      else {
        auStack_38 = *param2;
        iVar6 = *(int *)(param2[1] + 4);
        auStack_28._0_8_ = *(undefined8 *)param2[1];
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        }
        auStack_28._8_4_ = *(undefined4 *)(param2[1] + 8);
        auStack_28._12_4_ = *(undefined4 *)(param2[1] + 0xc);
        if (auStack_28._12_4_ != 0) {
          *(int *)(auStack_28._12_4_ + 4) = *(int *)(auStack_28._12_4_ + 4) + 1;
        }
        iVar6 = *(int *)(param2[2] + 4);
        uStack_18 = *(undefined8 *)param2[2];
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        }
      }
      uStack_40 = uStack_18;
      auStack_50 = auStack_28;
      auStack_60 = auStack_38;
      unnamed_function_178(iVar17,auStack_60);
      iVar17 = iVar17 + 8;
      iVar3 = iVar3 + -8;
    } while (iVar3 != 0);
  }
  if ((piVar9 != (int *)0x0) && (iVar17 = piVar9[1], piVar9[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar17 = piVar9[2];
    if ((iVar17 == 0) || (piVar9[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  return;
code_r0x804aef05:
  iVar3 = iVar3 + 0x38;
  uVar10 = uVar10 - 1;
  if (uVar10 == 0) goto code_r0x804aef17;
  goto code_r0x804aedde;
}



/* F4680   WASM index 4680  Address 0x804af3d5 */

void unnamed_function_4680(char *param1)

{
  bool bVar1;
  bool bVar2;
  undefined4 ****param1_00;
  uint uVar3;
  undefined4 uVar5;
  undefined8 uVar4;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  double dVar12;
  longlong lVar13;
  int param1_01;
  int iVar14;
  int *piVar15;
  uint uVar16;
  int *param1_02;
  int param2;
  uint uVar17;
  int iVar18;
  uint uVar19;
  undefined1 auStack_3c [4];
  int *piStack_38;
  undefined4 ***pppuStack_34;
  int iStack_30;
  char cStack_29;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar15 = (int *)0x1c0b78;
  if (*param1 == '\x04') {
    piVar15 = *(int **)(param1 + 0x18);
  }
  if (piVar15[1] != 0) {
    param1_01 = *piVar15;
    iVar14 = param1_01 + piVar15[1] * 0x28;
    do {
      uVar6 = unnamed_function_7012(param1_01,0);
      iVar7 = unnamed_function_5749(uVar6);
      if (iVar7 == 0) {
        dVar12 = unnamed_function_5753(uVar6);
      }
      else {
        lVar13 = unnamed_function_5751(uVar6);
        dVar12 = (double)lVar13;
      }
      uVar6 = unnamed_function_5280(dVar12);
      uVar8 = unnamed_function_7012(param1_01,1);
      iVar7 = unnamed_function_5749(uVar8);
      if (iVar7 == 0) {
        dVar12 = unnamed_function_5753(uVar8);
      }
      else {
        lVar13 = unnamed_function_5751(uVar8);
        dVar12 = (double)lVar13;
      }
      iVar7 = unnamed_function_5280(dVar12);
      uVar8 = unnamed_function_7012(param1_01,2);
      iVar9 = unnamed_function_5749(uVar8);
      if (iVar9 == 0) {
        dVar12 = unnamed_function_5753(uVar8);
      }
      else {
        lVar13 = unnamed_function_5751(uVar8);
        dVar12 = (double)lVar13;
      }
      uVar8 = unnamed_function_5280(dVar12);
      if (0 < iVar7) {
        uVar5 = (undefined4)((ulonglong)dVar12 >> 0x20);
        unnamed_function_4669(auStack_28,uVar6,iVar7,uVar8);
        bVar1 = true;
        iVar9 = unnamed_function_5754(auStack_28);
        if (iVar9 == 0) {
          unnamed_function_4675(&pppuStack_34,uVar6,iVar7,uVar8);
          uVar3 = uRam001e3ab0;
          bVar1 = false;
          bVar2 = false;
          iVar9 = (int)cStack_29;
          if ((uRam001e3ab0 != 0) && (bVar1 = bVar2, iRam001e3ab8 != 0)) {
            param2 = iStack_30;
            param1_00 = (undefined4 ****)pppuStack_34;
            if (-1 < iVar9) {
              param2 = iVar9;
              param1_00 = &pppuStack_34;
            }
            uVar10 = export::_ZNSt3__213__hash_memoryEPKvm(param1_00,param2);
            uVar17 = uVar10 & uVar3 - 1;
            uVar19 = popcnt(uVar3);
            if ((1 < uVar19) && (uVar17 = uVar10, uVar3 <= uVar10)) {
              uVar17 = uVar10 % uVar3;
            }
            piVar15 = *(int **)(iRam001e3aac + uVar17 * 4);
            if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
              do {
                uVar16 = piVar15[1];
                if (uVar16 == uVar10) {
                  iVar18 = (int)*(char *)((int)piVar15 + 0x13);
                  iVar11 = piVar15[3];
                  if (-1 < iVar18) {
                    iVar11 = iVar18;
                  }
                  if (iVar11 == param2) {
                    param1_02 = (int *)piVar15[2];
                    if (-1 < iVar18) {
                      param1_02 = piVar15 + 2;
                    }
                    iVar11 = unnamed_function_14743(param1_02,param1_00,param2);
                    if (iVar11 == 0) {
                      bVar1 = true;
                      break;
                    }
                  }
                }
                else {
                  if (1 < uVar19) {
                    if (uVar3 <= uVar16) {
                      uVar16 = uVar16 % uVar3;
                    }
                  }
                  else {
                    uVar16 = uVar16 & uVar3 - 1;
                  }
                  if (uVar16 != uVar17) break;
                }
                piVar15 = (int *)*piVar15;
              } while (piVar15 != (int *)0x0);
            }
          }
          if (iVar9 < 0) {
            unnamed_function_14769(pppuStack_34);
          }
        }
        piVar15 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar9 = piVar15[2];
          if ((iVar9 == 0) || (piVar15[2] = iVar9 + -1, iVar9 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar15 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar9 = piVar15[2];
          if ((iVar9 == 0) || (piVar15[2] = iVar9 + -1, iVar9 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar15 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar9 = piVar15[2];
          if ((iVar9 == 0) || (piVar15[2] = iVar9 + -1, iVar9 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        if (((!bVar1) &&
            (unnamed_function_4670(auStack_3c,uVar6,iVar7,uVar8), piVar15 = piStack_38,
            piStack_38 != (int *)0x0)) &&
           (iVar7 = piStack_38[1], piStack_38[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_38 + 8) * 4))(CONCAT44(uVar5,piStack_38));
          iVar7 = piVar15[2];
          if ((iVar7 == 0) || (piVar15[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
          }
        }
      }
      param1_01 = param1_01 + 0x28;
    } while (param1_01 != iVar14);
  }
  return;
}



/* F4681   WASM index 4681  Address 0x804af751 */

void unnamed_function_4681(undefined1 *param1,undefined8 *param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  longlong *param1_00;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  int *piVar4;
  undefined4 in_register_20000004;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  longlong lVar8;
  double dVar9;
  undefined8 uVar10;
  int iVar11;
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
  undefined8 uStack_b0;
  int iStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  int iStack_90;
  undefined4 auStack_88 [2];
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  int iStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  auStack_28[0] = 0;
  auStack_20 = ZEXT816(0);
  _auStack_10 = ZEXT816(0);
  param1_00 = (longlong *)*param2;
  iVar11 = (int)((ulonglong)*param2 >> 0x20);
  if (iVar11 == 4) {
    if ((int)*param1_00 == 0x656d616e) {
      uStack_2c = 1;
      uStack_30 = 0x13ad0c;
      uStack_130 = 0x10013ad0c;
      uVar5 = unnamed_function_7014(param3,&uStack_130);
      unnamed_function_241(auStack_28,uVar5);
    }
    else {
      if ((int)*param1_00 != 0x63736564) goto code_r0x804affe9;
      uStack_34 = 1;
      uStack_38 = 0x147b26;
      uStack_128 = 0x100147b26;
      uVar5 = unnamed_function_7014(param3,&uStack_128);
      unnamed_function_241(auStack_28,uVar5);
    }
  }
  else if (iVar11 == 5) {
    iVar11 = unnamed_function_14743(param1_00,0x166eb2,5);
    if (iVar11 == 0) {
      uStack_5c = 2;
      uStack_60 = 0x1313da;
      uStack_110 = 0x2001313da;
      uVar5 = unnamed_function_7014(param3,&uStack_110);
      uVar5 = unnamed_function_7012(uVar5,0);
      iVar11 = unnamed_function_5749(uVar5);
      if (iVar11 == 0) {
        dVar9 = unnamed_function_5753(uVar5);
      }
      else {
        lVar8 = unnamed_function_5751(uVar5);
        dVar9 = (double)lVar8;
      }
      iVar11 = unnamed_function_5280(dVar9);
      in_register_20000004 = (undefined4)((ulonglong)dVar9 >> 0x20);
      unnamed_function_5760(&uStack_58,(double)iVar11);
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      *puVar7 = 0x174328;
      *(undefined8 *)(puVar7 + 1) = 0;
      *(undefined8 *)(puVar7 + 3) = uStack_58;
      puVar7[5] = iStack_50;
      auStack_28[0] = 3;
      uStack_58 = 0;
      iStack_50 = 0;
      uVar5 = auStack_20._12_4_;
      auVar1._4_4_ = puVar7;
      auVar1._0_4_ = puVar7 + 3;
      auVar1._8_8_ = 0;
      auStack_20 = auVar1 << 0x40;
      uVar3 = auStack_10._4_4_;
      piVar4 = piStack_4;
      auVar1 = ZEXT816(0);
      if ((piStack_4 != (int *)0x0) &&
         (iVar11 = piStack_4[1], piStack_4[1] = iVar11 + -1, iVar11 == 0)) {
        iVar11 = *piStack_4;
        uVar10 = CONCAT44(in_register_20000004,piStack_4);
        _auStack_10 = auVar1;
        (**(code **)((ulonglong)*(uint *)(iVar11 + 8) * 4))(uVar10);
        in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
        iVar11 = piVar4[2];
        if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, auVar1 = _auStack_10, iVar11 == 0)) {
          uVar10 = CONCAT44(in_register_20000004,piVar4);
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar10);
          in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
          auVar1 = _auStack_10;
        }
      }
      _auStack_10 = auVar1;
      if (((int *)uVar3 != (int *)0x0) &&
         (iVar11 = *(int *)(uVar3 + 4), *(int *)(uVar3 + 4) = iVar11 + -1, iVar11 == 0)) {
        uVar10 = CONCAT44(in_register_20000004,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 8) * 4))(uVar10);
        in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
        iVar11 = *(int *)(uVar3 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
          uVar10 = CONCAT44(in_register_20000004,uVar3);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar10);
          in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
        }
      }
      if (((int *)uVar5 != (int *)0x0) &&
         (iVar11 = *(int *)(uVar5 + 4), *(int *)(uVar5 + 4) = iVar11 + -1, iVar11 == 0)) {
        uVar10 = CONCAT44(in_register_20000004,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 8) * 4))(uVar10);
        in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
        iVar11 = *(int *)(uVar5 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar5 + 8) = iVar11 + -1, iVar11 == 0)) {
          uVar10 = CONCAT44(in_register_20000004,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar10);
          in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
        }
      }
      if (iStack_50 < 0) {
        unnamed_function_14769((undefined4)uStack_58);
      }
    }
    else if ((int)*param1_00 == 0x74617473 && *(char *)((int)param1_00 + 4) == '1') {
      uStack_9c = 2;
      uStack_a0 = 0x1313da;
      uStack_108 = 0x2001313da;
      uVar5 = unnamed_function_7014(param3,&uStack_108);
      uVar5 = unnamed_function_7012(uVar5,1);
      iVar11 = unnamed_function_4610(uVar5);
      unnamed_function_5760(&uStack_98,(double)iVar11);
      uStack_80 = 0;
      auStack_88[0] = CONCAT31(auStack_88[0]._1_3_,3);
      puStack_74 = (undefined4 *)export::_Znwm(0x18);
      *puStack_74 = 0x174328;
      *(undefined8 *)(puStack_74 + 1) = 0;
      *(undefined8 *)(puStack_74 + 3) = uStack_98;
      puStack_74[5] = iStack_90;
      auStack_70 = ZEXT816(0);
      uStack_98 = 0;
      iStack_90 = 0;
      puStack_78 = puStack_74 + 3;
      unnamed_function_240(auStack_28,auStack_88);
      unnamed_function_517(auStack_88);
      if (iStack_90 < 0) {
        unnamed_function_14769((undefined4)uStack_98);
      }
    }
    else if ((int)*param1_00 == 0x74617473 && *(char *)((int)param1_00 + 4) == '2') {
      uStack_b4 = 2;
      uStack_b8 = 0x1313da;
      uStack_100 = 0x2001313da;
      uVar5 = unnamed_function_7014(param3,&uStack_100);
      uVar5 = unnamed_function_7012(uVar5,2);
      iVar11 = unnamed_function_4610(uVar5);
      unnamed_function_5760(&uStack_b0,(double)iVar11);
      uStack_80 = 0;
      auStack_88[0] = CONCAT31(auStack_88[0]._1_3_,3);
      puStack_74 = (undefined4 *)export::_Znwm(0x18);
      *puStack_74 = 0x174328;
      *(undefined8 *)(puStack_74 + 1) = 0;
      *(undefined8 *)(puStack_74 + 3) = uStack_b0;
      puStack_74[5] = iStack_a8;
      auStack_70 = ZEXT816(0);
      uStack_b0 = 0;
      iStack_a8 = 0;
      puStack_78 = puStack_74 + 3;
      unnamed_function_240(auStack_28,auStack_88);
      unnamed_function_517(auStack_88);
      if (iStack_a8 < 0) {
        unnamed_function_14769((undefined4)uStack_b0);
      }
    }
    else {
      iVar11 = unnamed_function_14743(param1_00,0x145486,5);
      if (iVar11 != 0) goto code_r0x804affe9;
      uStack_d4 = 2;
      uStack_d8 = 0x137057;
      uStack_f8 = 0x200137057;
      uVar5 = unnamed_function_7014(param3,&uStack_f8);
      unnamed_function_241(auStack_28,uVar5);
    }
  }
  else {
    if ((iVar11 == 6) || (iVar11 == 7)) {
code_r0x804affe9:
      unnamed_function_547(param1,0x174302);
      goto code_r0x804afff7;
    }
    if (iVar11 == 8) {
      iVar11 = unnamed_function_14743(param1_00,0x143c23,8);
      if (iVar11 != 0) goto code_r0x804affe9;
      uStack_bc = 2;
      uStack_c0 = 0x139838;
      uStack_f0 = 0x200139838;
      uVar5 = unnamed_function_7014(param3,&uStack_f0);
      unnamed_function_241(auStack_28,uVar5);
    }
    else if (iVar11 == 9) {
      iVar11 = unnamed_function_14743(param1_00,0x143b8e,9);
      if (iVar11 == 0) {
        uStack_3c = 2;
        uStack_40 = 0x139875;
        uStack_120 = 0x200139875;
        uVar5 = unnamed_function_7014(param3,&uStack_120);
        unnamed_function_241(auStack_28,uVar5);
      }
      else {
        if (*param1_00 != 0x6e694c6c6576656c || (char)param1_00[1] != 'e') goto code_r0x804affe9;
        uStack_44 = 2;
        uStack_48 = 0x1301d5;
        uStack_118 = 0x2001301d5;
        uVar5 = unnamed_function_7014(param3,&uStack_118);
        iVar11 = unnamed_function_5749(uVar5);
        if (iVar11 == 0) {
          dVar9 = unnamed_function_5753(uVar5);
        }
        else {
          lVar8 = unnamed_function_5751(uVar5);
          dVar9 = (double)lVar8;
        }
        iVar11 = unnamed_function_5280(dVar9);
        in_register_20000004 = (undefined4)((ulonglong)dVar9 >> 0x20);
        unnamed_function_5760(auStack_88,(double)iVar11);
        puVar6 = (undefined8 *)
                 export::
                 _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                           (auStack_88,0,0x16e11e,6);
        uVar10 = *puVar6;
        *puVar6 = 0;
        uVar5 = *(undefined4 *)(puVar6 + 1);
        *(undefined4 *)(puVar6 + 1) = 0;
        puVar7 = (undefined4 *)export::_Znwm(0x18);
        puVar7[5] = uVar5;
        *(undefined8 *)(puVar7 + 3) = uVar10;
        *puVar7 = 0x174328;
        *(undefined8 *)(puVar7 + 1) = 0;
        auStack_28[0] = 3;
        uVar5 = auStack_20._12_4_;
        auVar2._4_4_ = puVar7;
        auVar2._0_4_ = puVar7 + 3;
        auVar2._8_8_ = 0;
        auStack_20 = auVar2 << 0x40;
        uVar3 = auStack_10._4_4_;
        piVar4 = piStack_4;
        auVar1 = ZEXT816(0);
        if ((piStack_4 != (int *)0x0) &&
           (iVar11 = piStack_4[1], piStack_4[1] = iVar11 + -1, iVar11 == 0)) {
          iVar11 = *piStack_4;
          uVar10 = CONCAT44(in_register_20000004,piStack_4);
          _auStack_10 = auVar1;
          (**(code **)((ulonglong)*(uint *)(iVar11 + 8) * 4))(uVar10);
          in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
          iVar11 = piVar4[2];
          if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, auVar1 = _auStack_10, iVar11 == 0)) {
            uVar10 = CONCAT44(in_register_20000004,piVar4);
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar10);
            in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
            auVar1 = _auStack_10;
          }
        }
        _auStack_10 = auVar1;
        if (((int *)uVar3 != (int *)0x0) &&
           (iVar11 = *(int *)(uVar3 + 4), *(int *)(uVar3 + 4) = iVar11 + -1, iVar11 == 0)) {
          uVar10 = CONCAT44(in_register_20000004,uVar3);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 8) * 4))(uVar10);
          in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
          iVar11 = *(int *)(uVar3 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar3 + 8) = iVar11 + -1, iVar11 == 0)) {
            uVar10 = CONCAT44(in_register_20000004,uVar3);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar10);
            in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
          }
        }
        if (((int *)uVar5 != (int *)0x0) &&
           (iVar11 = *(int *)(uVar5 + 4), *(int *)(uVar5 + 4) = iVar11 + -1, iVar11 == 0)) {
          uVar10 = CONCAT44(in_register_20000004,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 8) * 4))(uVar10);
          in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
          iVar11 = *(int *)(uVar5 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar5 + 8) = iVar11 + -1, iVar11 == 0)) {
            uVar10 = CONCAT44(in_register_20000004,uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar10);
            in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
          }
        }
        if (uStack_80._3_1_ < '\0') {
          unnamed_function_14769(auStack_88[0]);
        }
      }
    }
    else {
      if (iVar11 != 10) goto code_r0x804affe9;
      iVar11 = unnamed_function_14743(param1_00,0x142b76,10);
      if (iVar11 == 0) {
        uStack_c4 = 2;
        uStack_c8 = 0x140499;
        uStack_e8 = 0x200140499;
        uVar5 = unnamed_function_7014(param3,&uStack_e8);
        unnamed_function_241(auStack_28,uVar5);
      }
      else {
        if (*param1_00 != 0x614e797469726172 || (short)param1_00[1] != 0x656d)
        goto code_r0x804affe9;
        uStack_cc = 2;
        uStack_d0 = 0x13986a;
        uStack_e0 = 0x20013986a;
        uVar5 = unnamed_function_7014(param3,&uStack_e0);
        unnamed_function_241(auStack_28,uVar5);
      }
    }
  }
  iVar11 = unnamed_function_5754(auStack_28);
  if (iVar11 == 0) {
    *param1 = 0;
    param1[0xb] = 0;
  }
  else {
    unnamed_function_5761(param1,auStack_28);
  }
code_r0x804afff7:
  piVar4 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar11 = piStack_4[1], piStack_4[1] = iVar11 + -1, iVar11 == 0))
  {
    uVar10 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar10);
    in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
    iVar11 = piVar4[2];
    if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
      uVar10 = CONCAT44(in_register_20000004,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar10);
      in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
    }
  }
  uVar5 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    uVar10 = CONCAT44(in_register_20000004,auStack_10._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar10);
    in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
    iVar11 = *(int *)(uVar5 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar5 + 8) = iVar11 + -1, iVar11 == 0)) {
      uVar10 = CONCAT44(in_register_20000004,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar10);
      in_register_20000004 = (undefined4)((ulonglong)uVar10 >> 0x20);
    }
  }
  uVar5 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_20._12_4_));
    iVar11 = *(int *)(uVar5 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar5 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  return;
}



/* F4682   WASM index 4682  Address 0x804b0102 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_4682(char *param1)

{
  bool bVar1;
  undefined1 auVar2 [12];
  undefined4 *puVar3;
  int *piVar4;
  undefined4 in_register_20000004;
  undefined8 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined1 (*pauVar11) [16];
  undefined4 *puVar12;
  double dVar13;
  longlong lVar14;
  int iVar15;
  double *pdVar16;
  int *piVar17;
  int param1_00;
  uint *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  int iVar21;
  undefined4 *puVar22;
  int iVar23;
  undefined1 auVar24 [16];
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  double dStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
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
  undefined1 **ppuStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined1 *puStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [8];
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c4;
  int iStack_bc;
  undefined1 *puStack_b8;
  undefined1 **ppuStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 *******pppppppuStack_90;
  int iStack_8c;
  undefined1 *puStack_88;
  undefined1 **ppuStack_84;
  undefined8 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [12];
  int *piStack_60;
  int *piStack_5c;
  undefined1 **ppuStack_54;
  undefined4 uStack_50;
  undefined4 *******pppppppuStack_4c;
  int iStack_48;
  undefined4 *******pppppppuStack_44;
  int iStack_40;
  undefined4 *******pppppppuStack_3c;
  int iStack_38;
  char cStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  unnamed_function_4628();
  iStack_bc = 0;
  uStack_c4 = 0;
  piVar17 = (int *)0x1c0b78;
  if (*param1 == '\x04') {
    piVar17 = *(int **)(param1 + 0x18);
  }
  if (piVar17[1] != 0) {
    iVar23 = *piVar17;
    iVar15 = iVar23 + piVar17[1] * 0x28;
    do {
      uVar6 = unnamed_function_7012(iVar23,0);
      iVar7 = unnamed_function_5749(uVar6);
      if (iVar7 == 0) {
        dVar13 = unnamed_function_5753(uVar6);
      }
      else {
        lVar14 = unnamed_function_5751(uVar6);
        dVar13 = (double)lVar14;
      }
      uVar8 = unnamed_function_5280(dVar13);
      uVar6 = unnamed_function_7012(iVar23,1);
      iVar7 = unnamed_function_5749(uVar6);
      if (iVar7 == 0) {
        dVar13 = unnamed_function_5753(uVar6);
      }
      else {
        lVar14 = unnamed_function_5751(uVar6);
        dVar13 = (double)lVar14;
      }
      uVar9 = unnamed_function_5280(dVar13);
      in_register_20000004 = (undefined4)((ulonglong)dVar13 >> 0x20);
      iVar7 = unnamed_function_5754(0x1e39b0);
      if (iVar7 == 0) {
        if ((int)uVar8 < 0) goto code_r0x804b082e;
code_r0x804b0229:
        iVar7 = unnamed_function_5754(0x1e39d8);
        if (iVar7 == 0) {
          uStack_d0 = 0;
          _auStack_e0 = ZEXT816(0);
          auStack_f0 = ZEXT816(0);
        }
        else {
          uStack_2c = 5;
          uStack_30 = 0x13586a;
          uStack_168 = 0x50013586a;
          pauVar11 = (undefined1 (*) [16])unnamed_function_7014(0x1e39d8,&uStack_168);
          auStack_28 = *pauVar11;
          uStack_18 = *(undefined4 *)pauVar11[1];
          piStack_14 = *(int **)(pauVar11[1] + 4);
          if (piStack_14 != (int *)0x0) {
            piStack_14[1] = piStack_14[1] + 1;
          }
          uStack_10 = *(undefined4 *)(pauVar11[1] + 8);
          piStack_c = *(int **)(pauVar11[1] + 0xc);
          if (piStack_c != (int *)0x0) {
            piStack_c[1] = piStack_c[1] + 1;
          }
          uStack_8 = *(undefined4 *)pauVar11[2];
          piStack_4 = *(int **)(pauVar11[2] + 4);
          if (piStack_4 != (int *)0x0) {
            piStack_4[1] = piStack_4[1] + 1;
          }
          unnamed_function_5760(&pppppppuStack_3c,(double)(int)uVar8);
          pppppppuStack_44 = pppppppuStack_3c;
          iStack_40 = iStack_38;
          if (-1 < cStack_31) {
            pppppppuStack_44 = &pppppppuStack_3c;
            iStack_40 = (int)cStack_31;
          }
          uStack_170 = CONCAT44(iStack_40,pppppppuStack_44);
          uVar6 = unnamed_function_7014(auStack_28,&uStack_170);
          iVar7 = unnamed_function_5754(uVar6);
          if (iVar7 == 0) {
            piStack_5c = (int *)export::_Znwm(0x18);
            _auStack_70 = ZEXT816(0);
            uStack_78 = 0;
            piStack_74 = (int *)0x0;
            piStack_5c[5] = 0;
            *piStack_5c = 0x174360;
            *(undefined1 (*) [16])(piStack_5c + 1) = ZEXT816(0);
            uStack_50 = 1;
            puStack_80 = (undefined8 *)CONCAT31(puStack_80._1_3_,5);
            puStack_88 = (undefined1 *)0x134f22;
            piStack_60 = piStack_5c + 3;
            ppuStack_54 = &puStack_88;
            uStack_178 = CONCAT44(1,ppuStack_54);
            unnamed_function_5756(auStack_f0,&uStack_178);
            piVar17 = piStack_5c;
            if ((piStack_5c != (int *)0x0) &&
               (iVar7 = piStack_5c[1], piStack_5c[1] = iVar7 + -1, iVar7 == 0)) {
              uVar5 = CONCAT44(in_register_20000004,piStack_5c);
              (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar5);
              in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              iVar7 = piVar17[2];
              if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                uVar5 = CONCAT44(in_register_20000004,piVar17);
                (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
                in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              }
            }
            uVar6 = auStack_6c._8_4_;
            if (((int *)auStack_6c._8_4_ != (int *)0x0) &&
               (iVar7 = *(int *)(auStack_6c._8_4_ + 4), *(int *)(auStack_6c._8_4_ + 4) = iVar7 + -1,
               iVar7 == 0)) {
              uVar5 = CONCAT44(in_register_20000004,auStack_6c._8_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._8_4_ + 8) * 4))(uVar5);
              in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              iVar7 = *(int *)(uVar6 + 8);
              if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
                uVar5 = CONCAT44(in_register_20000004,uVar6);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
                in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              }
            }
            uVar6 = auStack_6c._0_4_;
            if (((int *)auStack_6c._0_4_ != (int *)0x0) &&
               (iVar7 = *(int *)(auStack_6c._0_4_ + 4), *(int *)(auStack_6c._0_4_ + 4) = iVar7 + -1,
               iVar7 == 0)) {
              uVar5 = CONCAT44(in_register_20000004,auStack_6c._0_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._0_4_ + 8) * 4))(uVar5);
              in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              iVar7 = *(int *)(uVar6 + 8);
              if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
                uVar5 = CONCAT44(in_register_20000004,uVar6);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
                in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
              }
            }
            puStack_b8 = auStack_f0._0_4_;
            ppuStack_b4 = auStack_f0._4_4_;
            uStack_b0 = auStack_f0._8_8_;
            uStack_a8 = auStack_e0._0_4_;
            piStack_a4 = (int *)auStack_e0._4_4_;
            pppppppuStack_90 = pppppppuStack_3c;
            iStack_8c = iStack_38;
            if (-1 < cStack_31) {
              pppppppuStack_90 = &pppppppuStack_3c;
              iStack_8c = (int)cStack_31;
            }
            if (auStack_e0._4_4_ != 0) {
              *(int *)(auStack_e0._4_4_ + 4) = *(int *)(auStack_e0._4_4_ + 4) + 1;
            }
            uStack_a0 = uStack_d8;
            piStack_9c = piStack_d4;
            if (piStack_d4 != (int *)0x0) {
              *(int *)((int)piStack_d4 + 4) = *(int *)((int)piStack_d4 + 4) + 1;
            }
            uStack_98 = (undefined4)uStack_d0;
            piStack_94 = uStack_d0._4_4_;
            if (uStack_d0._4_4_ != (int *)0x0) {
              *(int *)((int)uStack_d0._4_4_ + 4) = *(int *)((int)uStack_d0._4_4_ + 4) + 1;
            }
            uStack_180 = CONCAT44(iStack_8c,pppppppuStack_90);
            uStack_1a8 = auStack_f0._0_8_;
            auStack_1a0._8_4_ = auStack_e0._0_4_;
            auStack_1a0._0_8_ = uStack_b0;
            auStack_1a0._12_4_ = auStack_e0._4_4_;
            auStack_190._8_4_ = (undefined4)uStack_d0;
            auStack_190._0_8_ = auStack_e0._8_8_;
            auStack_190._12_4_ = uStack_d0._4_4_;
            unnamed_function_7016(auStack_28,&uStack_180,&uStack_1a8);
          }
          else {
            pppppppuStack_4c = pppppppuStack_3c;
            iStack_48 = iStack_38;
            if (-1 < cStack_31) {
              pppppppuStack_4c = &pppppppuStack_3c;
              iStack_48 = (int)cStack_31;
            }
            uStack_1b0 = CONCAT44(iStack_48,pppppppuStack_4c);
            pauVar11 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_1b0);
            auStack_f0 = *pauVar11;
            iVar7 = *(int *)(pauVar11[1] + 4);
            auStack_e0 = *(undefined1 (*) [8])pauVar11[1];
            if (iVar7 != 0) {
              *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
            }
            uStack_d8 = *(undefined4 *)(pauVar11[1] + 8);
            piStack_d4 = *(int **)(pauVar11[1] + 0xc);
            if (piStack_d4 != (int *)0x0) {
              *(int *)((int)piStack_d4 + 4) = *(int *)((int)piStack_d4 + 4) + 1;
            }
            iVar7 = *(int *)(pauVar11[2] + 4);
            uStack_d0 = *(undefined8 *)pauVar11[2];
            if (iVar7 != 0) {
              *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
            }
          }
          if (cStack_31 < '\0') {
            unnamed_function_14769(pppppppuStack_3c);
          }
          piVar17 = piStack_4;
          if ((piStack_4 != (int *)0x0) &&
             (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44(in_register_20000004,piStack_4);
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar5);
            in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
            iVar7 = piVar17[2];
            if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
              uVar5 = CONCAT44(in_register_20000004,piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
              in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
            }
          }
          piVar17 = piStack_c;
          if ((piStack_c != (int *)0x0) &&
             (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44(in_register_20000004,piStack_c);
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar5);
            in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
            iVar7 = piVar17[2];
            if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
              uVar5 = CONCAT44(in_register_20000004,piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
              in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
            }
          }
          piVar17 = piStack_14;
          if ((piStack_14 != (int *)0x0) &&
             (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44(in_register_20000004,piStack_14);
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar5);
            in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
            iVar7 = piVar17[2];
            if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
              uVar5 = CONCAT44(in_register_20000004,piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
              in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
            }
          }
        }
      }
      else {
        if (-1 < (int)uVar8) {
          piVar17 = (int *)0x1c0b84;
          if (cRam001e3898 == '\x05') {
            piVar17 = piRam001e38b8;
          }
          if (piVar17[1] != 0) {
            iVar7 = piVar17[1] * 0x38;
            pdVar16 = (double *)(*piVar17 + 0x18);
            do {
              if ((*(char *)(pdVar16 + -1) == '\x02') && (*pdVar16 == (double)uVar8))
              goto code_r0x804b0229;
              pdVar16 = pdVar16 + 7;
              iVar7 = iVar7 + -0x38;
            } while (iVar7 != 0);
          }
        }
code_r0x804b082e:
        uStack_d0 = 0;
        _auStack_e0 = ZEXT816(0);
        auStack_f0 = ZEXT816(0);
      }
      puStack_b8 = (undefined1 *)(uVar9 & 0xffff | uVar8 << 0x10);
      iVar7 = unnamed_function_5754(auStack_f0);
      if (iVar7 == 0) {
code_r0x804b0ba0:
        auStack_28._0_4_ = 0x1e3a10;
        unnamed_function_345(&puStack_88,auStack_28,&puStack_b8,&puStack_b8);
      }
      else {
        uVar6 = unnamed_function_7012(iVar23,2);
        iVar7 = unnamed_function_5754(uVar6);
        if ((iVar7 == 0) ||
           ((pcVar10 = (char *)unnamed_function_7012(iVar23,2), *pcVar10 != '\x05' &&
            (pcVar10 = (char *)unnamed_function_7012(iVar23,2), *pcVar10 != '\x04'))))
        goto code_r0x804b0ba0;
        uStack_f4 = 5;
        uStack_f8 = 0x134f22;
        uStack_1b8 = 0x500134f22;
        pauVar11 = (undefined1 (*) [16])unnamed_function_7014(auStack_f0,&uStack_1b8);
        auVar24 = *pauVar11;
        puStack_88 = auVar24._0_4_;
        ppuStack_84 = auVar24._4_4_;
        puStack_80 = auVar24._8_4_;
        uStack_7c = auVar24._12_4_;
        uStack_78 = *(undefined4 *)pauVar11[1];
        piStack_74 = *(int **)(pauVar11[1] + 4);
        if (piStack_74 != (int *)0x0) {
          piStack_74[1] = piStack_74[1] + 1;
        }
        iVar7 = *(int *)(pauVar11[1] + 0xc);
        _auStack_70 = *(undefined8 *)(pauVar11[1] + 8);
        if (iVar7 != 0) {
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        }
        auStack_6c._4_4_ = *(undefined4 *)pauVar11[2];
        auStack_6c._8_4_ = *(undefined4 *)(pauVar11[2] + 4);
        if (auStack_6c._8_4_ != 0) {
          *(int *)(auStack_6c._8_4_ + 4) = *(int *)(auStack_6c._8_4_ + 4) + 1;
        }
        unnamed_function_5760(auStack_28,(double)(int)uVar9);
        iVar7 = (int)auStack_28[0xb];
        iStack_fc = auStack_28._4_4_;
        if (-1 < iVar7) {
          iStack_fc = iVar7;
        }
        puStack_100 = (undefined1 *)auStack_28._0_4_;
        if (-1 < iVar7) {
          puStack_100 = auStack_28;
        }
        pauVar11 = (undefined1 (*) [16])unnamed_function_7012(iVar23,2);
        uStack_128 = SUB168(*pauVar11,0);
        uStack_120 = SUB168(*pauVar11,8);
        uStack_118 = *(undefined4 *)pauVar11[1];
        iStack_114 = *(int *)(pauVar11[1] + 4);
        if (iStack_114 != 0) {
          *(int *)(iStack_114 + 4) = *(int *)(iStack_114 + 4) + 1;
        }
        uStack_110 = *(undefined4 *)(pauVar11[1] + 8);
        iStack_10c = *(int *)(pauVar11[1] + 0xc);
        uVar5 = *(undefined8 *)(pauVar11[1] + 8);
        if (iStack_10c != 0) {
          *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
        }
        uStack_108 = *(undefined4 *)pauVar11[2];
        iStack_104 = *(int *)(pauVar11[2] + 4);
        if (iStack_104 != 0) {
          *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
        }
        uStack_1c0 = CONCAT44(iStack_fc,puStack_100);
        uStack_1e8 = uStack_128;
        auStack_1e0._8_4_ = uStack_118;
        auStack_1e0._0_8_ = uStack_120;
        auStack_1e0._12_4_ = iStack_114;
        auStack_1d0._8_4_ = uStack_108;
        auStack_1d0._0_8_ = uVar5;
        auStack_1d0._12_4_ = iStack_104;
        unnamed_function_7016(&puStack_88,&uStack_1c0,&uStack_1e8);
        if (auStack_28[0xb] < '\0') {
          unnamed_function_14769(auStack_28._0_4_);
        }
        uVar6 = auStack_6c._8_4_;
        if (((int *)auStack_6c._8_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_6c._8_4_ + 4), *(int *)(auStack_6c._8_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,auStack_6c._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._8_4_ + 8) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar7 = *(int *)(uVar6 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44(in_register_20000004,uVar6);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
            in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        uVar6 = auStack_6c._0_4_;
        if (((int *)auStack_6c._0_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_6c._0_4_ + 4), *(int *)(auStack_6c._0_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,auStack_6c._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._0_4_ + 8) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar7 = *(int *)(uVar6 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44(in_register_20000004,uVar6);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
            in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar17 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar7 = piStack_74[1], piStack_74[1] = iVar7 + -1, iVar7 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piStack_74);
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar7 = piVar17[2];
          if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44(in_register_20000004,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
            in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
      }
      unnamed_function_4384(0x1e3a24,&puStack_b8);
      unnamed_function_4384(0x1e3a38,&puStack_b8);
      unnamed_function_4384(0x1e3a4c,&puStack_b8);
      puVar18 = (uint *)((int)(int *)uStack_c4 + uStack_c4._4_4_ * 4);
      auStack_28._0_4_ = puVar18;
      puStack_80 = &uStack_c4;
      puStack_88 = auStack_28;
      ppuStack_84 = &puStack_b8;
      if (uStack_c4._4_4_ == iStack_bc) {
        unnamed_function_350(&puStack_88);
        puVar18 = (uint *)auStack_28._0_4_;
      }
      else {
        *puVar18 = (uint)puStack_b8;
        puVar18 = puVar18 + 1;
      }
      uStack_c4 = CONCAT44((int)puVar18 - (int)(int *)uStack_c4 >> 2,(int *)uStack_c4);
      if ((puRam001e3a64 != (undefined1 *)0x0) && (iRam001e3a6c != 0)) {
        puVar19 = (undefined1 *)((uint)puStack_b8 & (uint)(puRam001e3a64 + -1));
        uVar8 = popcnt(puRam001e3a64);
        if ((1 < uVar8) && (puVar19 = puStack_b8, puRam001e3a64 <= puStack_b8)) {
          puVar19 = (undefined1 *)((uint)puStack_b8 % (uint)puRam001e3a64);
        }
        piVar17 = *(int **)(iRam001e3a60 + (int)puVar19 * 4);
        if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
code_r0x804b0cda:
          puVar20 = (undefined1 *)piVar17[1];
          if (puStack_b8 == puVar20) {
            if ((undefined1 *)piVar17[2] != puStack_b8) goto code_r0x804b0d1b;
            param1_00 = piVar17[3];
            iVar7 = piVar17[4];
            piVar17[3] = 0;
            piVar17[4] = 0;
            piVar17[5] = 0;
            uVar5 = CONCAT44(in_register_20000004,0x1e3a60);
            unnamed_function_4385(0x1e3a60,piVar17);
            in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
            if (iVar7 == 0) {
              if (param1_00 != 0) goto code_r0x804b0df5;
            }
            else {
              iVar7 = iVar7 << 3;
              iVar21 = 0;
              do {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),iVar21 + param1_00);
                unnamed_function_192(iVar21 + param1_00);
                in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
                iVar21 = iVar21 + 8;
              } while (iVar7 != iVar21);
              if (param1_00 == 0) goto code_r0x804b0dfd;
              do {
                piVar17 = *(int **)(iVar7 + param1_00 + -4);
                if ((piVar17 != (int *)0x0) &&
                   (iVar21 = piVar17[1], piVar17[1] = iVar21 + -1, iVar21 == 0)) {
                  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar17);
                  (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar5);
                  iVar21 = piVar17[2];
                  if ((iVar21 == 0) || (piVar17[2] = iVar21 + -1, iVar21 == 0)) {
                    uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar17);
                    (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
                  }
                }
                in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
                iVar7 = iVar7 + -8;
              } while (iVar7 != 0);
code_r0x804b0df5:
              unnamed_function_14769(param1_00);
            }
          }
          else {
            if (1 < uVar8) {
              if (puRam001e3a64 <= puVar20) {
                puVar20 = (undefined1 *)((uint)puVar20 % (uint)puRam001e3a64);
              }
            }
            else {
              puVar20 = (undefined1 *)((uint)puVar20 & (uint)(puRam001e3a64 + -1));
            }
            if (puVar20 == puVar19) goto code_r0x804b0d1b;
          }
        }
      }
code_r0x804b0dfd:
      piVar17 = uStack_d0._4_4_;
      if ((uStack_d0._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,uStack_d0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar7 = piVar17[2];
        if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar17 = piStack_d4;
      if ((piStack_d4 != (int *)0x0) &&
         (iVar7 = piStack_d4[1], piStack_d4[1] = iVar7 + -1, iVar7 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar7 = piVar17[2];
        if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar6 = auStack_e0._4_4_;
      if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_e0._4_4_ + 4), *(int *)(auStack_e0._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,auStack_e0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar7 = *(int *)(uVar6 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,uVar6);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      iVar23 = iVar23 + 0x28;
    } while (iVar23 != iVar15);
  }
  auStack_f0._0_12_ = ZEXT812(0) << 0x20;
  puVar19 = auStack_f0 + 4;
  auStack_f0._0_4_ = puVar19;
  if (iRam001e3a7c != 0) {
    uVar5 = CONCAT44(in_register_20000004,auStack_f0);
    puVar12 = (undefined4 *)unnamed_function_4386(auStack_f0,uRam001e3a78,auStack_f0);
    auVar24 = auStack_f0;
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    puVar12[2] = puVar19;
    auVar2._4_8_ = auStack_f0._8_8_;
    auVar2._0_4_ = puVar12;
    auStack_f0._0_8_ = auVar2._0_8_ << 0x20;
    do {
      puVar22 = puVar12;
      puVar12 = (undefined4 *)*puVar22;
    } while ((undefined4 *)*puVar22 != (undefined4 *)0x0);
    auStack_f0._12_4_ = auVar24._12_4_;
    auStack_f0._8_4_ = iRam001e3a7c;
    auStack_f0._0_4_ = puVar22;
    while (puVar22 != (undefined4 *)puVar19) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),puVar22 + 5);
      (**(code **)((ulonglong)(uint)puVar22[7] * 4))(uVar5,&uStack_c4);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      puVar12 = puVar22;
      puVar3 = (undefined4 *)puVar22[1];
      if ((undefined4 *)puVar22[1] == (undefined4 *)0x0) {
        do {
          puVar22 = (undefined4 *)puVar12[2];
          bVar1 = puVar12 != (undefined4 *)*puVar22;
          puVar12 = puVar22;
        } while (bVar1);
      }
      else {
        do {
          puVar22 = puVar3;
          puVar3 = (undefined4 *)*puVar22;
        } while ((undefined4 *)*puVar22 != (undefined4 *)0x0);
      }
    }
  }
  _auStack_70 = ZEXT816(0);
  puStack_80 = (undefined8 *)0x0;
  uStack_7c = 0;
  uStack_78 = 0;
  piStack_74 = (int *)0x0;
  puStack_88 = (undefined1 *)CONCAT31(puStack_88._1_3_,4);
  piVar17 = (int *)0x0;
  puVar12 = (undefined4 *)export::_Znwm(0x18);
  puVar12[5] = 0;
  *puVar12 = 0x1743b8;
  *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
  auStack_6c._0_4_ = puVar12;
  auStack_70 = (undefined1  [4])(puVar12 + 3);
  uVar6 = 0;
  if (uStack_c4._4_4_ != 0) {
    iVar23 = uStack_c4._4_4_ << 2;
    uStack_140 = 0;
    uStack_150 = 2;
    auStack_138 = ZEXT816(0);
    piVar4 = (int *)uStack_c4;
    do {
      uStack_210 = CONCAT71(uStack_14f,uStack_150);
      uStack_200 = uStack_140;
      auStack_1f8 = auStack_138;
      dStack_208 = (double)*piVar4;
      piVar4 = piVar4 + 1;
      dStack_148 = dStack_208;
      unnamed_function_7013(&puStack_88,&uStack_210);
      iVar23 = iVar23 + -4;
      uVar6 = uStack_78;
      piVar17 = piStack_74;
    } while (iVar23 != 0);
  }
  uStack_154 = 0x13;
  uStack_158 = 0x133fdf;
  auVar24._4_4_ = ppuStack_84;
  auVar24._0_4_ = puStack_88;
  auVar24._8_4_ = puStack_80;
  auVar24._12_4_ = uStack_7c;
  puStack_b8 = puStack_88;
  ppuStack_b4 = ppuStack_84;
  uStack_b0 = auVar24._8_8_;
  if (piVar17 != (int *)0x0) {
    piVar17[1] = piVar17[1] + 1;
  }
  uStack_a0 = auStack_70;
  piStack_9c = (int *)auStack_6c._0_4_;
  if ((int *)auStack_6c._0_4_ != (int *)0x0) {
    *(int *)(auStack_6c._0_4_ + 4) = *(int *)(auStack_6c._0_4_ + 4) + 1;
  }
  uStack_98 = auStack_6c._4_4_;
  piStack_94 = (int *)auStack_6c._8_4_;
  if ((int *)auStack_6c._8_4_ != (int *)0x0) {
    *(int *)(auStack_6c._8_4_ + 4) = *(int *)(auStack_6c._8_4_ + 4) + 1;
  }
  uStack_15c = 1;
  ppuStack_160 = &puStack_b8;
  uStack_218 = CONCAT44(1,ppuStack_160);
  uStack_a8 = uVar6;
  piStack_a4 = piVar17;
  unnamed_function_5755(auStack_28,&uStack_218);
  uStack_220 = CONCAT44(uStack_154,uStack_158);
  unnamed_function_6993(&uStack_220,auStack_28);
  piVar17 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar23 = piStack_4[1], piStack_4[1] = iVar23 + -1, iVar23 == 0))
  {
    uVar5 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar23 = piVar17[2];
    if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar17 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar23 = piStack_c[1], piStack_c[1] = iVar23 + -1, iVar23 == 0))
  {
    uVar5 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar23 = piVar17[2];
    if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar17 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar23 = piStack_14[1], piStack_14[1] = iVar23 + -1, iVar23 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar23 = piVar17[2];
    if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar17 = piStack_94;
  if ((piStack_94 != (int *)0x0) &&
     (iVar23 = piStack_94[1], piStack_94[1] = iVar23 + -1, iVar23 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_94);
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar23 = piVar17[2];
    if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar17 = piStack_9c;
  if ((piStack_9c != (int *)0x0) &&
     (iVar23 = piStack_9c[1], piStack_9c[1] = iVar23 + -1, iVar23 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar23 = piVar17[2];
    if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar17 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) &&
     (iVar23 = piStack_a4[1], piStack_a4[1] = iVar23 + -1, iVar23 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar23 = piVar17[2];
    if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  uVar6 = auStack_6c._8_4_;
  if (((int *)auStack_6c._8_4_ != (int *)0x0) &&
     (iVar23 = *(int *)(auStack_6c._8_4_ + 4), *(int *)(auStack_6c._8_4_ + 4) = iVar23 + -1,
     iVar23 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,auStack_6c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._8_4_ + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar23 = *(int *)(uVar6 + 8);
    if ((iVar23 == 0) || (*(int *)(uVar6 + 8) = iVar23 + -1, iVar23 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  uVar6 = auStack_6c._0_4_;
  if (((int *)auStack_6c._0_4_ != (int *)0x0) &&
     (iVar23 = *(int *)(auStack_6c._0_4_ + 4), *(int *)(auStack_6c._0_4_ + 4) = iVar23 + -1,
     iVar23 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,auStack_6c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._0_4_ + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar23 = *(int *)(uVar6 + 8);
    if ((iVar23 == 0) || (*(int *)(uVar6 + 8) = iVar23 + -1, iVar23 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar17 = piStack_74;
  if ((piStack_74 != (int *)0x0) &&
     (iVar23 = piStack_74[1], piStack_74[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_74));
    iVar23 = piVar17[2];
    if ((iVar23 == 0) || (piVar17[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  puStack_88 = auStack_f0;
  unnamed_function_4323(&puStack_88,auStack_f0._4_4_);
  iVar23 = (int)(int *)uStack_c4;
  if ((int *)uStack_c4 != (int *)0x0) {
    uStack_c4 = uStack_c4 & 0xffffffff;
    unnamed_function_14769(iVar23);
  }
  return;
code_r0x804b0d1b:
  piVar17 = (int *)*piVar17;
  if (piVar17 == (int *)0x0) goto code_r0x804b0dfd;
  goto code_r0x804b0cda;
}



/* F4683_data_item_data_applyItemShape   WASM index 4683  Address 0x804b1528 */

void unnamed_function_4683(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_7012(param3,0);
  unnamed_function_4608(param1_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F4684_data_item_data_itemShapeReady   WASM index 4684  Address 0x804b156c */

void unnamed_function_4684(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  
  uVar1 = unnamed_function_5754(0x1e39b0);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F4685_data_item_data_itemTypeNames   WASM index 4685  Address 0x804b15a7 */

void unnamed_function_4685(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_4611(param1);
  return;
}



/* F4686_data_item_data_ITEM   WASM index 4686  Address 0x804b15b0 */

void unnamed_function_4686(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined1 (*pauVar1) [16];
  int *piVar2;
  int iVar3;
  undefined8 uStack_10;
  int *piStack_8;
  int iStack_4;
  
  piVar2 = (int *)*param2;
  iVar3 = (int)*(char *)((int)piVar2 + 0xb);
  piStack_8 = (int *)*piVar2;
  if (-1 < iVar3) {
    piStack_8 = piVar2;
  }
  iStack_4 = piVar2[1];
  if (-1 < iVar3) {
    iStack_4 = iVar3;
  }
  if ((iStack_4 == 4) && (*piStack_8 == 0x4d455449)) {
    pauVar1 = (undefined1 (*) [16])0x1e3898;
  }
  else {
    uStack_10 = CONCAT44(iStack_4,piStack_8);
    pauVar1 = (undefined1 (*) [16])unnamed_function_4613(&uStack_10);
  }
  *param1 = *pauVar1;
  *(undefined4 *)param1[1] = *(undefined4 *)pauVar1[1];
  iVar3 = *(int *)(pauVar1[1] + 4);
  *(int *)(param1[1] + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar1[1] + 8);
  iVar3 = *(int *)(pauVar1[1] + 0xc);
  *(int *)(param1[1] + 0xc) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)param1[2] = *(undefined4 *)pauVar1[2];
  iVar3 = *(int *)(pauVar1[2] + 4);
  *(int *)(param1[2] + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  return;
}



/* F4687_data_item_data_isLookType   WASM index 4687  Address 0x804b16ae */

void unnamed_function_4687(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 param1_00;
  int iVar2;
  int iVar3;
  char *pcVar4;
  longlong lVar5;
  double param1_01;
  undefined4 *puVar6;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = 0;
  param1_00 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(param1_00);
  if (iVar2 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar5 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar5;
  }
  iVar2 = unnamed_function_5280(param1_01);
  iVar3 = unnamed_function_5754(0x1e39b0);
  if (iVar3 != 0) {
    uStack_8 = 0x13c7ea;
    uStack_4 = 4;
    uStack_10 = 0x40013c7ea;
    pcVar4 = (char *)unnamed_function_7014(0x1e39b0,&uStack_10);
    if (*pcVar4 == '\x04') {
      puVar6 = (undefined4 *)0x1c0b78;
      if (*pcVar4 == '\x04') {
        puVar6 = *(undefined4 **)(pcVar4 + 0x18);
      }
      if (puVar6[1] != 0) {
        iVar3 = puVar6[1] * 0x28;
        pcVar4 = (char *)*puVar6;
        do {
          if ((*pcVar4 == '\x02') && (*(double *)(pcVar4 + 8) == (double)iVar2)) {
            uVar1 = 0x3ff0000000000000;
            break;
          }
          pcVar4 = pcVar4 + 0x28;
          iVar3 = iVar3 + -0x28;
        } while (iVar3 != 0);
      }
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4688_data_item_data_isCombiType   WASM index 4688  Address 0x804b17be */

void unnamed_function_4688(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 param1_00;
  int iVar2;
  int iVar3;
  char *pcVar4;
  longlong lVar5;
  double param1_01;
  undefined4 *puVar6;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = 0;
  param1_00 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(param1_00);
  if (iVar2 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar5 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar5;
  }
  iVar2 = unnamed_function_5280(param1_01);
  iVar3 = unnamed_function_5754(0x1e39b0);
  if (iVar3 != 0) {
    uStack_4 = 5;
    uStack_8 = 0x13d121;
    uStack_10 = 0x50013d121;
    pcVar4 = (char *)unnamed_function_7014(0x1e39b0,&uStack_10);
    if (*pcVar4 == '\x04') {
      puVar6 = (undefined4 *)0x1c0b78;
      if (*pcVar4 == '\x04') {
        puVar6 = *(undefined4 **)(pcVar4 + 0x18);
      }
      if (puVar6[1] != 0) {
        iVar3 = puVar6[1] * 0x28;
        pcVar4 = (char *)*puVar6;
        do {
          if ((*pcVar4 == '\x02') && (*(double *)(pcVar4 + 8) == (double)iVar2)) {
            uVar1 = 0x3ff0000000000000;
            break;
          }
          pcVar4 = pcVar4 + 0x28;
          iVar3 = iVar3 + -0x28;
        } while (iVar3 != 0);
      }
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4689_data_item_data_isStackType   WASM index 4689  Address 0x804b18ce */

void unnamed_function_4689(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 param1_00;
  int iVar2;
  int iVar3;
  char *pcVar4;
  longlong lVar5;
  double param1_01;
  undefined4 *puVar6;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = 0;
  param1_00 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(param1_00);
  if (iVar2 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar5 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar5;
  }
  iVar2 = unnamed_function_5280(param1_01);
  iVar3 = unnamed_function_5754(0x1e39b0);
  if (iVar3 != 0) {
    uStack_4 = 5;
    uStack_8 = 0x13cd1e;
    uStack_10 = 0x50013cd1e;
    pcVar4 = (char *)unnamed_function_7014(0x1e39b0,&uStack_10);
    if (*pcVar4 == '\x04') {
      puVar6 = (undefined4 *)0x1c0b78;
      if (*pcVar4 == '\x04') {
        puVar6 = *(undefined4 **)(pcVar4 + 0x18);
      }
      if (puVar6[1] != 0) {
        iVar3 = puVar6[1] * 0x28;
        pcVar4 = (char *)*puVar6;
        do {
          if ((*pcVar4 == '\x02') && (*(double *)(pcVar4 + 8) == (double)iVar2)) {
            uVar1 = 0x3ff0000000000000;
            break;
          }
          pcVar4 = pcVar4 + 0x28;
          iVar3 = iVar3 + -0x28;
        } while (iVar3 != 0);
      }
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4690_data_item_data_isEnchantType   WASM index 4690  Address 0x804b19de */

void unnamed_function_4690(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 param1_00;
  int iVar2;
  int iVar3;
  char *pcVar4;
  longlong lVar5;
  double param1_01;
  undefined4 *puVar6;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = 0;
  param1_00 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(param1_00);
  if (iVar2 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar5 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar5;
  }
  iVar2 = unnamed_function_5280(param1_01);
  iVar3 = unnamed_function_5754(0x1e39b0);
  if (iVar3 != 0) {
    uStack_4 = 7;
    uStack_8 = 0x132561;
    uStack_10 = 0x700132561;
    pcVar4 = (char *)unnamed_function_7014(0x1e39b0,&uStack_10);
    if (*pcVar4 == '\x04') {
      puVar6 = (undefined4 *)0x1c0b78;
      if (*pcVar4 == '\x04') {
        puVar6 = *(undefined4 **)(pcVar4 + 0x18);
      }
      if (puVar6[1] != 0) {
        iVar3 = puVar6[1] * 0x28;
        pcVar4 = (char *)*puVar6;
        do {
          if ((*pcVar4 == '\x02') && (*(double *)(pcVar4 + 8) == (double)iVar2)) {
            uVar1 = 0x3ff0000000000000;
            break;
          }
          pcVar4 = pcVar4 + 0x28;
          iVar3 = iVar3 + -0x28;
        } while (iVar3 != 0);
      }
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4691_data_item_data_isLinkableType   WASM index 4691  Address 0x804b1aee */

void unnamed_function_4691(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 param1_00;
  int iVar2;
  int iVar3;
  char *pcVar4;
  longlong lVar5;
  double param1_01;
  undefined4 *puVar6;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = 0;
  param1_00 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(param1_00);
  if (iVar2 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar5 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar5;
  }
  iVar2 = unnamed_function_5280(param1_01);
  iVar3 = unnamed_function_5754(0x1e39b0);
  if (iVar3 != 0) {
    uStack_8 = 0x13c94f;
    uStack_4 = 4;
    uStack_10 = 0x40013c94f;
    pcVar4 = (char *)unnamed_function_7014(0x1e39b0,&uStack_10);
    if (*pcVar4 == '\x04') {
      puVar6 = (undefined4 *)0x1c0b78;
      if (*pcVar4 == '\x04') {
        puVar6 = *(undefined4 **)(pcVar4 + 0x18);
      }
      if (puVar6[1] != 0) {
        iVar3 = puVar6[1] * 0x28;
        pcVar4 = (char *)*puVar6;
        do {
          if ((*pcVar4 == '\x02') && (*(double *)(pcVar4 + 8) == (double)iVar2)) {
            uVar1 = 0x3ff0000000000000;
            break;
          }
          pcVar4 = pcVar4 + 0x28;
          iVar3 = iVar3 + -0x28;
        } while (iVar3 != 0);
      }
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4692_data_item_data_isLockableType   WASM index 4692  Address 0x804b1bfe */

void unnamed_function_4692(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 param1_00;
  int iVar2;
  int iVar3;
  char *pcVar4;
  longlong lVar5;
  double param1_01;
  undefined4 *puVar6;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = 0;
  param1_00 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(param1_00);
  if (iVar2 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar5 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar5;
  }
  iVar2 = unnamed_function_5280(param1_01);
  iVar3 = unnamed_function_5754(0x1e39b0);
  if (iVar3 != 0) {
    uStack_8 = 0x13cafc;
    uStack_4 = 4;
    uStack_10 = 0x40013cafc;
    pcVar4 = (char *)unnamed_function_7014(0x1e39b0,&uStack_10);
    if (*pcVar4 == '\x04') {
      puVar6 = (undefined4 *)0x1c0b78;
      if (*pcVar4 == '\x04') {
        puVar6 = *(undefined4 **)(pcVar4 + 0x18);
      }
      if (puVar6[1] != 0) {
        iVar3 = puVar6[1] * 0x28;
        pcVar4 = (char *)*puVar6;
        do {
          if ((*pcVar4 == '\x02') && (*(double *)(pcVar4 + 8) == (double)iVar2)) {
            uVar1 = 0x3ff0000000000000;
            break;
          }
          pcVar4 = pcVar4 + 0x28;
          iVar3 = iVar3 + -0x28;
        } while (iVar3 != 0);
      }
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4693_data_item_data_isHideable   WASM index 4693  Address 0x804b1d0e */

void unnamed_function_4693(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 param1_00;
  int iVar2;
  int iVar3;
  char *pcVar4;
  longlong lVar5;
  double param1_01;
  undefined4 *puVar6;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = 0;
  param1_00 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(param1_00);
  if (iVar2 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar5 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar5;
  }
  iVar2 = unnamed_function_5280(param1_01);
  iVar3 = unnamed_function_5754(0x1e39b0);
  if (iVar3 != 0) {
    uStack_4 = 8;
    uStack_8 = 0x1448e0;
    uStack_10 = 0x8001448e0;
    pcVar4 = (char *)unnamed_function_7014(0x1e39b0,&uStack_10);
    if (*pcVar4 == '\x04') {
      puVar6 = (undefined4 *)0x1c0b78;
      if (*pcVar4 == '\x04') {
        puVar6 = *(undefined4 **)(pcVar4 + 0x18);
      }
      if (puVar6[1] != 0) {
        iVar3 = puVar6[1] * 0x28;
        pcVar4 = (char *)*puVar6;
        do {
          if ((*pcVar4 == '\x02') && (*(double *)(pcVar4 + 8) == (double)iVar2)) {
            uVar1 = 0x3ff0000000000000;
            break;
          }
          pcVar4 = pcVar4 + 0x28;
          iVar3 = iVar3 + -0x28;
        } while (iVar3 != 0);
      }
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4694_data_item_data_equipSlotForType   WASM index 4694  Address 0x804b1e1e */

void unnamed_function_4694(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 (*pauVar6) [16];
  double dVar7;
  longlong lVar8;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  auStack_28[0] = 0;
  auStack_20 = ZEXT816(0);
  _auStack_10 = ZEXT816(0);
  uVar3 = unnamed_function_7012(param3,0);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar7 = unnamed_function_5753(uVar3);
  }
  else {
    lVar8 = unnamed_function_5751(uVar3);
    dVar7 = (double)lVar8;
  }
  uVar5 = unnamed_function_5280(dVar7);
  uVar3 = (undefined4)((ulonglong)dVar7 >> 0x20);
  iVar4 = unnamed_function_4622(0x13154e,uVar5,auStack_28);
  if (iVar4 == 0) {
    pauVar6 = (undefined1 (*) [16])unnamed_function_7012(param3,0);
    *param1 = *pauVar6;
    *(undefined4 *)param1[1] = *(undefined4 *)pauVar6[1];
    iVar4 = *(int *)(pauVar6[1] + 4);
    *(int *)(param1[1] + 4) = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar6[1] + 8);
    iVar4 = *(int *)(pauVar6[1] + 0xc);
    *(int *)(param1[1] + 0xc) = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    *(undefined4 *)param1[2] = *(undefined4 *)pauVar6[2];
    iVar4 = *(int *)(pauVar6[2] + 4);
    *(int *)(param1[2] + 4) = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
  }
  else {
    iVar4 = unnamed_function_5749(auStack_28);
    if (iVar4 == 0) {
      dVar7 = unnamed_function_5753(auStack_28);
    }
    else {
      lVar8 = unnamed_function_5751(auStack_28);
      dVar7 = (double)lVar8;
    }
    iVar4 = unnamed_function_5280(dVar7);
    uVar3 = (undefined4)((ulonglong)dVar7 >> 0x20);
    *(undefined8 *)param1[1] = 0;
    (*param1)[0] = 2;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(double *)(*param1 + 8) = (double)iVar4;
  }
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar5 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_10._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar5 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))
              (CONCAT44(uVar3,auStack_20._12_4_));
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  return;
}



/* F4695_data_item_data_accessoryGroup   WASM index 4695  Address 0x804b207b */

void unnamed_function_4695(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  unnamed_function_4623(param1,uVar1);
  return;
}



/* F4696_data_item_data_dyeItemTypeOf   WASM index 4696  Address 0x804b20a5 */

void unnamed_function_4696(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  iVar2 = unnamed_function_4624(uVar1);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)iVar2;
  return;
}



/* F4697_data_item_data_dyePartLabel   WASM index 4697  Address 0x804b20fd */

void unnamed_function_4697(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  unnamed_function_4625(param1,uVar1);
  return;
}



/* F4698_data_item_data_equipSoundKind   WASM index 4698  Address 0x804b2128 */

void unnamed_function_4698(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  longlong lVar4;
  double param1_00;
  int iVar5;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar4 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar4;
  }
  uVar1 = unnamed_function_5280(param1_00);
  unnamed_function_4626(&uStack_c,uVar1);
  iVar5 = (int)uStack_4._3_1_;
  iVar2 = iStack_8;
  if (-1 < iVar5) {
    iVar2 = iVar5;
  }
  if (iVar2 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    if (-1 < iVar5) {
      uStack_10 = uStack_4;
      uStack_18 = CONCAT44(iStack_8,uStack_c);
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_18,uStack_c,iStack_8);
    }
    *(undefined8 *)(*param1 + 8) = 0;
    (*param1)[0] = 3;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    *puVar3 = 0x174328;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined4 **)(param1[1] + 4) = puVar3;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined8 *)(puVar3 + 3) = uStack_18;
    puVar3[5] = uStack_10;
    *(undefined4 **)param1[1] = puVar3 + 3;
    uStack_18 = 0;
    uStack_10 = 0;
  }
  if (iVar5 < 0) {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F4699_data_item_data_loadItemXdt   WASM index 4699  Address 0x804b2271 */

void unnamed_function_4699(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined8 uStack_28;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  int *piStack_c;
  undefined8 uStack_8;
  
  unnamed_function_4627(auStack_10);
  iStack_14 = 0x1917d8;
  uStack_18 = 0x16e7;
  unnamed_function_2900(&uStack_8,auStack_10,auStack_20);
  uStack_28 = uStack_8;
  unnamed_function_5366(param1,&uStack_28);
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
  }
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piStack_c[2];
    if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  return;
}


