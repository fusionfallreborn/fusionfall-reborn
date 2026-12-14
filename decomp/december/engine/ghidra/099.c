
/* F9900   WASM index 9900  Address 0x80a453cd */

void unnamed_function_9900(int *param1,uint param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  if (-1 < (int)param2) {
    piVar3 = (int *)*param1;
    uVar4 = piVar3[1];
    while (uVar4 <= param2) {
      uStack_8 = 0;
      _auStack_18 = ZEXT816(0);
      auStack_28 = ZEXT816(0);
      if (piVar3[1] == piVar3[2]) {
        puVar2 = (undefined1 *)unnamed_function_1639(piVar3,auStack_28);
      }
      else {
        pauVar5 = (undefined1 (*) [16])(*piVar3 + piVar3[1] * 0x28);
        *pauVar5 = ZEXT816(0);
        pauVar5[1] = _auStack_18;
        _auStack_18 = ZEXT816(0);
        *(undefined4 *)(pauVar5[2] + 4) = 0;
        *(undefined4 *)pauVar5[2] = 0;
        uStack_8 = 0;
        puVar2 = pauVar5[2] + 8;
      }
      piVar3[1] = ((int)puVar2 - *piVar3) / 0x28;
      piVar3 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
        iVar6 = piVar3[2];
        if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar6 = piVar3[2];
        if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      uVar1 = auStack_18._4_4_;
      if (((int *)auStack_18._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
        iVar6 = *(int *)(uVar1 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar3 = (int *)*param1;
      uVar4 = piVar3[1];
    }
    unnamed_function_241(*piVar3 + param2 * 0x28,param3);
  }
  return;
}



/* F9901   WASM index 9901  Address 0x80a455fb */

void unnamed_function_9901(int *param1,undefined4 param2)

{
  int iVar1;
  
  iVar1 = *(int *)(*param1 + 4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    unnamed_function_9902(*param1 + 8);
  }
  return;
}



/* F9902   WASM index 9902  Address 0x80a45623 */

void unnamed_function_9902(int *param1)

{
  int iVar1;
  undefined1 auStack_38 [4];
  int *piStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  char cStack_1;
  
  iVar1 = *param1;
  if (((param1[1] == *(int *)(iVar1 + 0x88)) && (*(char *)(iVar1 + 0x18) == '\x01')) &&
     (*(int *)(iVar1 + 0x48) != 0)) {
    cStack_1 = '\x01';
    unnamed_function_4370(auStack_30,param1 + 2,&cStack_1);
    if (cStack_1 == '\0') {
      unnamed_function_7048(2,0x147269,0);
    }
    else {
      unnamed_function_9925(auStack_38,*(undefined4 *)(iVar1 + 0x48),auStack_30);
      if ((piStack_34 != (int *)0x0) &&
         (iVar1 = piStack_34[1], piStack_34[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar1 = piStack_34[2];
        if ((iVar1 == 0) || (piStack_34[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
        }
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
    if ((piStack_1c != (int *)0x0) &&
       (iVar1 = piStack_1c[1], piStack_1c[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar1 = piStack_1c[2];
      if ((iVar1 == 0) || (piStack_1c[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
  }
  return;
}



/* F9903   WASM index 9903  Address 0x80a457f4 */

void unnamed_function_9903(int param1,int param2)

{
  int iVar1;
  undefined4 param2_00;
  undefined1 (*pauVar2) [16];
  int *piVar3;
  int iVar4;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  int iStack_124;
  undefined1 auStack_120 [8];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined1 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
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
  
  auStack_28 = *(undefined1 (*) [16])(param1 + 0x18);
  uStack_18 = *(undefined4 *)(param1 + 0x28);
  piStack_14 = *(int **)(param1 + 0x2c);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(param1 + 0x30);
  piStack_c = *(int **)(param1 + 0x34);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)(param1 + 0x38);
  piStack_4 = *(int **)(param1 + 0x3c);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  iVar1 = unnamed_function_5754(auStack_28);
  if (iVar1 != 0) {
    unnamed_function_11889();
    param2_00 = (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x10) + 0xc) * 4))
                          (*(int **)(param1 + 0x10));
    iStack_124 = 4;
    uStack_128 = 0x1314fc;
    uStack_110 = 0;
    uStack_118 = 0x3ff0000000000000;
    auStack_120[0] = 2;
    auStack_108 = ZEXT816(0);
    uStack_130 = 0x4001314fc;
    pauVar2 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_130);
    auStack_f8 = *pauVar2;
    uStack_e8 = *(undefined4 *)pauVar2[1];
    iStack_e4 = *(int *)(pauVar2[1] + 4);
    if (iStack_e4 != 0) {
      *(int *)(iStack_e4 + 4) = *(int *)(iStack_e4 + 4) + 1;
    }
    uStack_e0 = *(undefined4 *)(pauVar2[1] + 8);
    iStack_dc = *(int *)(pauVar2[1] + 0xc);
    if (iStack_dc != 0) {
      *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
    }
    uStack_d8 = *(undefined4 *)pauVar2[2];
    iStack_d4 = *(int *)(pauVar2[2] + 4);
    if (iStack_d4 != 0) {
      *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
    }
    uStack_7c = 4;
    uStack_d0 = 2;
    auStack_c8 = ZEXT816(0);
    auStack_b8 = ZEXT816(0);
    uStack_98 = 0;
    uStack_a8 = 2;
    auStack_90 = ZEXT816(0);
    uStack_a0 = 0x401c000000000000;
    if (param2 == 0) {
      uStack_a0 = 0;
    }
    puStack_80 = auStack_120;
    uStack_138 = CONCAT44(4,puStack_80);
    unnamed_function_5755(auStack_78,&uStack_138);
    uStack_140 = uStack_58;
    auStack_150 = auStack_68;
    auStack_160 = auStack_78;
    unnamed_function_13446(auStack_50,param2_00,0x13a942,auStack_160);
    if ((piStack_2c != (int *)0x0) &&
       (iVar1 = piStack_2c[1], piStack_2c[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar1 = piStack_2c[2];
      if ((iVar1 == 0) || (piStack_2c[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    if ((piStack_34 != (int *)0x0) &&
       (iVar1 = piStack_34[1], piStack_34[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar1 = piStack_34[2];
      if ((iVar1 == 0) || (piStack_34[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
      }
    }
    if ((piStack_3c != (int *)0x0) &&
       (iVar1 = piStack_3c[1], piStack_3c[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar1 = piStack_3c[2];
      if ((iVar1 == 0) || (piStack_3c[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
      }
    }
    iVar1 = 0xa0;
    do {
      piVar3 = *(int **)(auStack_120 + iVar1 + -4);
      if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = *(int **)((int)&uStack_130 + iVar1 + 4);
      if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = *(int **)((int)&uStack_138 + iVar1 + 4);
      if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      iVar1 = iVar1 + -0x28;
    } while (iVar1 != 0);
    unnamed_function_9899(param1,0);
  }
  piVar3 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar1 = piStack_14[1], piStack_14[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F9904   WASM index 9904  Address 0x80a45daa */

void unnamed_function_9904(int *param1,undefined4 param2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param1;
  if (((*(char *)(*(int *)(iVar2 + 0x10) + 8) == '\0') &&
      ((uint)param1[1] < *(uint *)(iVar2 + 0x54))) &&
     (iVar1 = unnamed_function_5754(*(int *)(iVar2 + 0x50) + param1[1] * 0x28), iVar1 != 0)) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 0xc) * 4))
              (iVar2 + 4,*(int *)(iVar2 + 0x50) + param1[1] * 0x28);
  }
  return;
}



/* F9905   WASM index 9905  Address 0x80a45dfd */

void unnamed_function_9905(undefined4 *param1,uint param2,undefined4 param3,double param4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined1 (*pauVar4) [16];
  undefined4 uVar5;
  undefined4 param1_00;
  undefined1 *puVar6;
  int *piVar7;
  double dVar8;
  longlong lVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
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
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined3 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  int aiStack_304 [7];
  undefined8 uStack_2e8;
  undefined4 uStack_2e0;
  int *piStack_2dc;
  undefined4 uStack_2d8;
  int *piStack_2d4;
  undefined8 uStack_2d0;
  undefined4 uStack_2c8;
  int iStack_2c4;
  undefined4 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined4 uStack_2a8;
  int iStack_2a4;
  undefined4 uStack_2a0;
  int iStack_29c;
  undefined4 uStack_298;
  int iStack_294;
  undefined4 uStack_290;
  undefined1 uStack_288;
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [16];
  undefined4 uStack_260;
  undefined1 uStack_258;
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [16];
  undefined4 uStack_230;
  undefined1 uStack_228;
  double dStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined4 uStack_200;
  undefined1 uStack_1f8;
  double dStack_1f0;
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  int *piStack_1d0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [4];
  int *apiStack_1b4 [3];
  undefined8 uStack_1a8;
  undefined4 auStack_1a0 [2];
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined1 uStack_168;
  undefined4 uStack_167;
  undefined3 uStack_163;
  undefined8 uStack_160;
  int *piStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  undefined1 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined4 uStack_110;
  undefined1 uStack_108;
  double dStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [12];
  int *piStack_bc;
  undefined8 uStack_b8;
  undefined4 auStack_b0 [2];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined8 uStack_88;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [20];
  int *piStack_64;
  int *piStack_5c;
  int *piStack_54;
  undefined4 auStack_4c [2];
  char cStack_41;
  undefined8 uStack_40;
  int iStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uVar13 = 0;
  uVar16 = 0;
  iVar1 = unnamed_function_5754(param3);
  if (iVar1 != 0) {
    uVar11 = param1[0x15];
    if (uVar11 <= param2) {
      do {
        uStack_2d0 = 0;
        uStack_2e0 = 0;
        piStack_2dc = (int *)0x0;
        uStack_2d8 = 0;
        piStack_2d4 = (int *)0x0;
        aiStack_304[5] = 0;
        aiStack_304[6] = 0;
        uStack_2e8 = 0;
        if (param1[0x16] == uVar11) {
          puVar6 = (undefined1 *)unnamed_function_1639(param1 + 0x14,aiStack_304 + 5);
        }
        else {
          pauVar4 = (undefined1 (*) [16])(param1[0x14] + uVar11 * 0x28);
          *pauVar4 = ZEXT816(0);
          auVar17._12_4_ = 0;
          auVar17._0_12_ = ZEXT812(0);
          pauVar4[1] = auVar17;
          uStack_2e0 = 0;
          piStack_2dc = (int *)0x0;
          uStack_2d8 = 0;
          piStack_2d4 = (int *)0x0;
          *(undefined4 *)(pauVar4[2] + 4) = 0;
          *(undefined4 *)pauVar4[2] = 0;
          uStack_2d0 = 0;
          puVar6 = pauVar4[2] + 8;
        }
        param1[0x15] = ((int)puVar6 - param1[0x14]) / 0x28;
        piVar7 = uStack_2d0._4_4_;
        if ((uStack_2d0._4_4_ != (int *)0x0) &&
           (iVar1 = uStack_2d0._4_4_[1], uStack_2d0._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_2d0._4_4_ + 8) * 4))(uStack_2d0._4_4_);
          iVar1 = piVar7[2];
          if ((iVar1 == 0) || (piVar7[2] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = piStack_2d4;
        if ((piStack_2d4 != (int *)0x0) &&
           (iVar1 = piStack_2d4[1], piStack_2d4[1] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2d4 + 8) * 4))(piStack_2d4);
          iVar1 = piVar7[2];
          if ((iVar1 == 0) || (piVar7[2] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = piStack_2dc;
        if ((piStack_2dc != (int *)0x0) &&
           (iVar1 = piStack_2dc[1], piStack_2dc[1] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(piStack_2dc);
          iVar1 = piVar7[2];
          if ((iVar1 == 0) || (piVar7[2] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        uVar11 = param1[0x15];
      } while (uVar11 <= param2);
    }
    unnamed_function_241(param1[0x14] + param2 * 0x28,param3);
    uStack_2c = 6;
    uStack_30 = 0x12e3c6;
    uStack_330 = 0x60012e3c6;
    uVar2 = unnamed_function_7014(param3,&uStack_330);
    dVar8 = unnamed_function_5753(uVar2);
    unnamed_function_10377(auStack_28,dVar8);
    uVar2 = *param1;
    export::_ZNSt3__29to_stringEm(auStack_4c,param2);
    puVar3 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_4c,0,0x147f77,2);
    iStack_38 = *(int *)(puVar3 + 1);
    uStack_40 = *puVar3;
    *(undefined4 *)(puVar3 + 1) = 0;
    *puVar3 = 0;
    aiStack_304[4] = 6;
    aiStack_304[3] = 0x13c477;
    uStack_338 = 0x60013c477;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_338);
    aiStack_304[5] = 0x13ad0c;
    auVar17 = *pauVar4;
    uStack_2e8 = auVar17._0_8_;
    uStack_2e0 = auVar17._8_4_;
    piStack_2dc = auVar17._12_4_;
    uStack_2d8 = *(undefined4 *)pauVar4[1];
    piStack_2d4 = *(int **)(pauVar4[1] + 4);
    if (piStack_2d4 != (int *)0x0) {
      *(int *)((int)piStack_2d4 + 4) = *(int *)((int)piStack_2d4 + 4) + 1;
    }
    iVar1 = *(int *)(pauVar4[1] + 0xc);
    uStack_2d0 = *(undefined8 *)(pauVar4[1] + 8);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    uStack_2c8 = *(undefined4 *)pauVar4[2];
    iStack_2c4 = *(int *)(pauVar4[2] + 4);
    if (iStack_2c4 != 0) {
      *(int *)(iStack_2c4 + 4) = *(int *)(iStack_2c4 + 4) + 1;
    }
    aiStack_304[2] = 5;
    aiStack_304[1] = 0x1379e0;
    uStack_340 = 0x5001379e0;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_340);
    uStack_2c0 = 0x13daef;
    auStack_2b8 = *pauVar4;
    iStack_2a4 = *(int *)(pauVar4[1] + 4);
    uStack_2a8 = *(undefined4 *)pauVar4[1];
    if (iStack_2a4 != 0) {
      *(int *)(iStack_2a4 + 4) = *(int *)(iStack_2a4 + 4) + 1;
    }
    uStack_2a0 = *(undefined4 *)(pauVar4[1] + 8);
    iStack_29c = *(int *)(pauVar4[1] + 0xc);
    if (iStack_29c != 0) {
      *(int *)(iStack_29c + 4) = *(int *)(iStack_29c + 4) + 1;
    }
    uStack_298 = *(undefined4 *)pauVar4[2];
    iStack_294 = *(int *)(pauVar4[2] + 4);
    if (iStack_294 != 0) {
      *(int *)(iStack_294 + 4) = *(int *)(iStack_294 + 4) + 1;
    }
    aiStack_304[0] = 5;
    uStack_308 = 0x1333c6;
    uStack_288 = 2;
    uStack_290 = 0x13b833;
    auStack_280 = ZEXT816(0);
    auStack_270 = ZEXT816(0);
    uStack_258 = 2;
    uStack_260 = 0x145ba8;
    auStack_250 = ZEXT816(0);
    auStack_240 = ZEXT816(0);
    uStack_348 = 0x5001333c6;
    uVar5 = unnamed_function_7014(auStack_28,&uStack_348);
    iVar1 = unnamed_function_5749(uVar5);
    if (iVar1 == 0) {
      dVar8 = unnamed_function_5753(uVar5);
    }
    else {
      lVar9 = unnamed_function_5751(uVar5);
      dVar8 = (double)lVar9;
    }
    iVar1 = unnamed_function_5280(dVar8);
    uStack_30c = 5;
    uStack_310 = 0x1333c6;
    uStack_218 = 0;
    uStack_228 = 2;
    uStack_230 = 0x13d233;
    auStack_210 = ZEXT816(0);
    dStack_220 = (double)iVar1;
    uStack_350 = 0x5001333c6;
    uVar5 = unnamed_function_7014(auStack_28,&uStack_350);
    iVar1 = unnamed_function_5749(uVar5);
    if (iVar1 == 0) {
      dVar8 = unnamed_function_5753(uVar5);
    }
    else {
      lVar9 = unnamed_function_5751(uVar5);
      dVar8 = (double)lVar9;
    }
    iVar1 = unnamed_function_5280(dVar8);
    uStack_1cc = 6;
    uStack_1e8 = 0;
    uStack_1f8 = 2;
    uStack_200 = 0x13d114;
    auStack_1e0 = ZEXT816(0);
    dStack_1f0 = (double)iVar1;
    piStack_1d0 = aiStack_304 + 5;
    uStack_358 = CONCAT44(6,piStack_1d0);
    uVar5 = (undefined4)((ulonglong)dVar8 >> 0x20);
    unnamed_function_5756(auStack_1c8,&uStack_358);
    uStack_178 = uStack_1a8;
    uStack_31c = 4;
    uStack_320 = 0x13a0d4;
    auStack_1a0[0] = 0x143884;
    auStack_198 = auStack_1c8;
    auStack_188 = _auStack_1b8;
    uStack_1a8 = 0;
    uStack_360 = 0x40013a0d4;
    _auStack_1b8 = ZEXT816(0);
    param1_00 = unnamed_function_7014(param3,&uStack_360);
    iVar1 = unnamed_function_5754(param1_00);
    if (iVar1 == 0) {
      piVar12 = (int *)0x0;
      piVar7 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piVar7 + 0x17) = 0;
      *piVar7 = 0x174328;
      piVar7[1] = 0;
      piVar7[2] = 0;
      *(undefined1 *)(piVar7 + 3) = 0;
      piStack_158 = piVar7 + 3;
      uStack_168 = 3;
      piVar14 = (int *)0x0;
      uStack_150 = 0;
    }
    else {
      uStack_324 = 4;
      uStack_328 = 0x13a0d4;
      uStack_368 = 0x40013a0d4;
      puVar6 = (undefined1 *)unnamed_function_7014(param3,&uStack_368);
      uStack_318._0_3_ = (undefined3)*(undefined4 *)(puVar6 + 1);
      uStack_318._3_1_ = (undefined1)*(undefined4 *)(puVar6 + 4);
      uStack_314 = (undefined3)((uint)*(undefined4 *)(puVar6 + 4) >> 8);
      piStack_158 = *(int **)(puVar6 + 0x10);
      uVar16 = *(undefined8 *)(puVar6 + 8);
      uStack_168 = *puVar6;
      piVar7 = *(int **)(puVar6 + 0x14);
      if (piVar7 != (int *)0x0) {
        piVar7[1] = piVar7[1] + 1;
      }
      uStack_150 = *(undefined4 *)(puVar6 + 0x18);
      piVar12 = *(int **)(puVar6 + 0x1c);
      if (piVar12 != (int *)0x0) {
        piVar12[1] = piVar12[1] + 1;
      }
      uVar13 = *(undefined4 *)(puVar6 + 0x20);
      piVar14 = *(int **)(puVar6 + 0x24);
      if (piVar14 == (int *)0x0) {
        piVar14 = (int *)0x0;
      }
      else {
        piVar14[1] = piVar14[1] + 1;
      }
    }
    uStack_170 = 0x13a0d4;
    uStack_167 = uStack_318;
    uStack_163 = uStack_314;
    if (piVar7 != (int *)0x0) {
      piVar7[1] = piVar7[1] + 1;
    }
    if (piVar12 != (int *)0x0) {
      piVar12[1] = piVar12[1] + 1;
    }
    if (piVar14 != (int *)0x0) {
      piVar14[1] = piVar14[1] + 1;
    }
    uStack_128 = 0;
    uStack_130 = 0x4046800000000000;
    uStack_138 = 2;
    uStack_140 = 0x140e28;
    auStack_120 = ZEXT816(0);
    uStack_dc = 4;
    uStack_f8 = 0;
    if (1.0 <= param4) {
      dStack_100 = 1.0;
    }
    else {
      dStack_100 = FLOOR(param4 * 1000.0 + 0.5) / 1000.0;
    }
    uStack_108 = 2;
    uStack_110 = 0x1484db;
    auStack_f0 = ZEXT816(0);
    puStack_e0 = auStack_1a0;
    uStack_370 = CONCAT44(4,puStack_e0);
    uStack_160 = uVar16;
    piStack_154 = piVar7;
    piStack_14c = piVar12;
    uStack_148 = uVar13;
    piStack_144 = piVar14;
    unnamed_function_5756(auStack_d8,&uStack_370);
    uStack_88 = uStack_b8;
    uStack_7c = 1;
    auStack_b0[0] = 0x147e89;
    auStack_a8 = auStack_d8;
    _auStack_98 = _auStack_c8;
    uStack_b8 = 0;
    puStack_80 = auStack_b0;
    uStack_378 = CONCAT44(1,puStack_80);
    _auStack_c8 = ZEXT816(0);
    unnamed_function_5756(auStack_78,&uStack_378);
    uVar16 = CONCAT44(uVar5,uVar2);
    unnamed_function_12909(uVar2,&uStack_40,auStack_78);
    if ((piStack_54 != (int *)0x0) &&
       (iVar1 = piStack_54[1], piStack_54[1] = iVar1 + -1, iVar1 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar16);
      iVar1 = piStack_54[2];
      if ((iVar1 == 0) || (piStack_54[2] = iVar1 + -1, iVar1 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_54);
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(uVar16);
      }
    }
    if ((piStack_5c != (int *)0x0) &&
       (iVar1 = piStack_5c[1], piStack_5c[1] = iVar1 + -1, iVar1 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar16);
      iVar1 = piStack_5c[2];
      if ((iVar1 == 0) || (piStack_5c[2] = iVar1 + -1, iVar1 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(uVar16);
      }
    }
    if ((piStack_64 != (int *)0x0) &&
       (iVar1 = piStack_64[1], piStack_64[1] = iVar1 + -1, iVar1 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar16);
      iVar1 = piStack_64[2];
      if ((iVar1 == 0) || (piStack_64[2] = iVar1 + -1, iVar1 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_64);
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(uVar16);
      }
    }
    piVar10 = uStack_88._4_4_;
    if ((uStack_88._4_4_ != (int *)0x0) &&
       (iVar1 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uStack_88._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uVar16);
      iVar1 = piVar10[2];
      if ((iVar1 == 0) || (piVar10[2] = iVar1 + -1, iVar1 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar16);
      }
    }
    piVar10 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar1 = piStack_8c[1], piStack_8c[1] = iVar1 + -1, iVar1 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_8c);
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar16);
      iVar1 = piVar10[2];
      if ((iVar1 == 0) || (piVar10[2] = iVar1 + -1, iVar1 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar16);
      }
    }
    uVar13 = auStack_98._4_4_;
    if (((int *)auStack_98._4_4_ != (int *)0x0) &&
       (iVar1 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar1 + -1,
       iVar1 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),auStack_98._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(uVar16);
      iVar1 = *(int *)(uVar13 + 8);
      if ((iVar1 == 0) || (*(int *)(uVar13 + 8) = iVar1 + -1, iVar1 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uVar13);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar16);
      }
    }
    piVar10 = uStack_b8._4_4_;
    if ((uStack_b8._4_4_ != (int *)0x0) &&
       (iVar1 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uStack_b8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uVar16);
      iVar1 = piVar10[2];
      if ((iVar1 == 0) || (piVar10[2] = iVar1 + -1, iVar1 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar16);
      }
    }
    piVar10 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar1 = piStack_bc[1], piStack_bc[1] = iVar1 + -1, iVar1 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar16);
      iVar1 = piVar10[2];
      if ((iVar1 == 0) || (piVar10[2] = iVar1 + -1, iVar1 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar16);
      }
    }
    uVar13 = auStack_c8._4_4_;
    if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
       (iVar1 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar1 + -1,
       iVar1 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),auStack_c8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(uVar16);
      iVar1 = *(int *)(uVar13 + 8);
      if ((iVar1 == 0) || (*(int *)(uVar13 + 8) = iVar1 + -1, iVar1 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uVar13);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar16);
      }
    }
    iVar1 = 0xc0;
    do {
      piVar10 = *(int **)((int)auStack_1a0 + iVar1 + -4);
      if ((piVar10 != (int *)0x0) && (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar16);
        iVar15 = piVar10[2];
        if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar16);
        }
      }
      piVar10 = *(int **)(auStack_1b8 + iVar1 + 0xc);
      if ((piVar10 != (int *)0x0) && (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar16);
        iVar15 = piVar10[2];
        if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar16);
        }
      }
      piVar10 = *(int **)(auStack_1b8 + iVar1 + 4);
      if ((piVar10 != (int *)0x0) && (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar16);
        iVar15 = piVar10[2];
        if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar16);
        }
      }
      iVar1 = iVar1 + -0x30;
    } while (iVar1 != 0);
    if ((piVar14 != (int *)0x0) && (iVar1 = piVar14[1], piVar14[1] = iVar1 + -1, iVar1 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar16);
      iVar1 = piVar14[2];
      if ((iVar1 == 0) || (piVar14[2] = iVar1 + -1, iVar1 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar16);
      }
    }
    if ((piVar12 != (int *)0x0) && (iVar1 = piVar12[1], piVar12[1] = iVar1 + -1, iVar1 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar16);
      iVar1 = piVar12[2];
      if ((iVar1 == 0) || (piVar12[2] = iVar1 + -1, iVar1 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar16);
      }
    }
    if ((piVar7 != (int *)0x0) && (iVar1 = piVar7[1], piVar7[1] = iVar1 + -1, iVar1 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar16);
      iVar1 = piVar7[2];
      if ((iVar1 == 0) || (piVar7[2] = iVar1 + -1, iVar1 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar16);
      }
    }
    piVar7 = uStack_1a8._4_4_;
    if ((uStack_1a8._4_4_ != (int *)0x0) &&
       (iVar1 = uStack_1a8._4_4_[1], uStack_1a8._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uStack_1a8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_1a8._4_4_ + 8) * 4))(uVar16);
      iVar1 = piVar7[2];
      if ((iVar1 == 0) || (piVar7[2] = iVar1 + -1, iVar1 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar16);
      }
    }
    piVar7 = apiStack_1b4[2];
    if ((apiStack_1b4[2] != (int *)0x0) &&
       (iVar1 = apiStack_1b4[2][1], apiStack_1b4[2][1] = iVar1 + -1, iVar1 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),apiStack_1b4[2]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_1b4[2] + 8) * 4))(uVar16);
      iVar1 = piVar7[2];
      if ((iVar1 == 0) || (piVar7[2] = iVar1 + -1, iVar1 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar16);
      }
    }
    piVar7 = apiStack_1b4[0];
    if ((apiStack_1b4[0] != (int *)0x0) &&
       (iVar1 = apiStack_1b4[0][1], apiStack_1b4[0][1] = iVar1 + -1, iVar1 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),apiStack_1b4[0]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_1b4[0] + 8) * 4))(uVar16);
      iVar1 = piVar7[2];
      if ((iVar1 == 0) || (piVar7[2] = iVar1 + -1, iVar1 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar16);
      }
    }
    iVar1 = 0x120;
    do {
      piVar7 = *(int **)((int)aiStack_304 + iVar1 + 0x10);
      if ((piVar7 != (int *)0x0) && (iVar15 = piVar7[1], piVar7[1] = iVar15 + -1, iVar15 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar16);
        iVar15 = piVar7[2];
        if ((iVar15 == 0) || (piVar7[2] = iVar15 + -1, iVar15 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar16);
        }
      }
      piVar7 = *(int **)((int)aiStack_304 + iVar1 + 8);
      if ((piVar7 != (int *)0x0) && (iVar15 = piVar7[1], piVar7[1] = iVar15 + -1, iVar15 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar16);
        iVar15 = piVar7[2];
        if ((iVar15 == 0) || (piVar7[2] = iVar15 + -1, iVar15 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar16);
        }
      }
      piVar7 = *(int **)((int)aiStack_304 + iVar1);
      if ((piVar7 != (int *)0x0) && (iVar15 = piVar7[1], piVar7[1] = iVar15 + -1, iVar15 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar16);
        iVar15 = piVar7[2];
        if ((iVar15 == 0) || (piVar7[2] = iVar15 + -1, iVar15 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar16);
        }
      }
      uVar13 = (undefined4)((ulonglong)uVar16 >> 0x20);
      iVar1 = iVar1 + -0x30;
    } while (iVar1 != 0);
    if (iStack_38 < 0) {
      unnamed_function_14769((undefined4)uStack_40);
    }
    if (cStack_41 < '\0') {
      unnamed_function_14769(auStack_4c[0]);
    }
    if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0))
    {
      uVar16 = CONCAT44(uVar13,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar16);
      uVar13 = (undefined4)((ulonglong)uVar16 >> 0x20);
      iVar1 = piStack_4[2];
      if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
        uVar16 = CONCAT44(uVar13,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar16);
        uVar13 = (undefined4)((ulonglong)uVar16 >> 0x20);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0))
    {
      uVar16 = CONCAT44(uVar13,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar16);
      uVar13 = (undefined4)((ulonglong)uVar16 >> 0x20);
      iVar1 = piStack_c[2];
      if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
        uVar16 = CONCAT44(uVar13,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar16);
        uVar13 = (undefined4)((ulonglong)uVar16 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar1 = piStack_14[1], piStack_14[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar13,piStack_14));
      iVar1 = piStack_14[2];
      if ((iVar1 == 0) || (piStack_14[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  return;
}



/* F9906   WASM index 9906  Address 0x80a46fe5 */

undefined4 unnamed_function_9906(undefined4 param1,undefined4 param2)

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
  
  unnamed_function_12911(auStack_28,param1,param2);
  uVar1 = 0;
  iVar2 = unnamed_function_5754(auStack_28);
  if (iVar2 != 0) {
    uStack_2c = 4;
    uStack_30 = 0x13963e;
    uStack_38 = 0x40013963e;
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



/* F9907   WASM index 9907  Address 0x80a4713f */

void unnamed_function_9907(int param1,undefined4 param2)

{
  unnamed_function_9899(*(undefined4 *)(param1 + 0x1c),param2);
  return;
}



/* F9909   WASM index 9909  Address 0x80a603b3 */

int unnamed_function_9909(int param1)

{
  int *piVar1;
  int *piVar2;
  int param2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int param1_00;
  
  param2 = *(int *)(param1 + 0x1c);
  *(undefined4 *)(param1 + 0x1c) = 0;
  if (param2 != 0) {
    if (cRam001f122c == '\0') {
      unnamed_function_14685(0x2a20);
      cRam001f122c = '\x01';
    }
    iVar6 = iRam001f1224;
    iVar4 = iRam001f1220;
    piVar2 = (int *)unnamed_function_14748(iRam001f1220,param2,iRam001f1224);
    piVar5 = (int *)(iVar4 + iVar6 * 4);
    if (piVar2 == (int *)0x0) {
      piVar2 = piVar5;
    }
    piVar1 = piVar2;
    if (piVar2 != piVar5) {
      while (piVar1 = piVar1 + 1, piVar1 != piVar5) {
        if (param2 != *piVar1) {
          *piVar2 = *piVar1;
          piVar2 = piVar2 + 1;
        }
      }
    }
    if ((int *)(iRam001f1220 + iRam001f1224 * 4) != piVar2) {
      iRam001f1224 = (int)piVar2 - iRam001f1220 >> 2;
    }
    piVar2 = *(int **)(param2 + 0x220);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (*(char *)(param2 + 0x20b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param2 + 0x200));
    }
    if (*(char *)(param2 + 0x1ff) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param2 + 500));
    }
    if (*(char *)(param2 + 0x157) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param2 + 0x14c));
    }
    if (*(char *)(param2 + 0x14b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param2 + 0x140));
    }
    piVar2 = *(int **)(param2 + 0x13c);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(param2 + 0x134);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(param2 + 300);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar3 = *(uint *)(*(int *)(param2 + 0x114) + 4);
    if (uVar3 != 0) {
      (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(param2 + 0x108));
    }
    piVar2 = *(int **)(param2 + 0x104);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(param2 + 0xfc);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(param2 + 0xf4);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (*(int *)(param2 + 0xd0) != 0) {
      *(undefined4 *)(param2 + 0xd4) = 0;
      unnamed_function_14769(*(int *)(param2 + 0xd0));
    }
    unnamed_function_9840(param2 + 0xac,0);
    unnamed_function_9841(param2 + 0xa8,0);
    iVar4 = *(int *)(param2 + 0xa4);
    *(undefined4 *)(param2 + 0xa4) = 0;
    if (iVar4 != 0) {
      unnamed_function_14769(iVar4);
    }
    iVar4 = *(int *)(param2 + 0x98);
    if (iVar4 != 0) {
      iVar6 = iVar4;
      if (*(int *)(param2 + 0x9c) != 0) {
        iVar6 = *(int *)(param2 + 0x9c) << 2;
        do {
          piVar2 = (int *)(iVar4 + -4 + iVar6);
          param1_00 = *piVar2;
          *piVar2 = 0;
          if (param1_00 != 0) {
            if (*(char *)(param1_00 + 0xf) < '\0') {
              unnamed_function_14769(*(undefined4 *)(param1_00 + 4));
            }
            unnamed_function_14769(param1_00);
          }
          iVar6 = iVar6 + -4;
        } while (iVar6 != 0);
        iVar6 = *(int *)(param2 + 0x98);
      }
      *(int *)(param2 + 0x9c) = iVar4 - iVar6 >> 2;
      unnamed_function_14769(iVar6);
    }
    iVar4 = *(int *)(param2 + 0x94);
    *(undefined4 *)(param2 + 0x94) = 0;
    if (iVar4 != 0) {
      if (*(char *)(iVar4 + 0xf) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar4 + 4));
      }
      unnamed_function_14769(iVar4);
    }
    iVar4 = *(int *)(param2 + 0x90);
    *(undefined4 *)(param2 + 0x90) = 0;
    if (iVar4 != 0) {
      if (*(char *)(iVar4 + 0xf) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar4 + 4));
      }
      unnamed_function_14769(iVar4);
    }
    iVar4 = *(int *)(param2 + 0x8c);
    *(undefined4 *)(param2 + 0x8c) = 0;
    if (iVar4 != 0) {
      if (*(char *)(iVar4 + 0xf) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar4 + 4));
      }
      unnamed_function_14769(iVar4);
    }
    iVar4 = *(int *)(param2 + 0x88);
    *(undefined4 *)(param2 + 0x88) = 0;
    if (iVar4 != 0) {
      if (*(char *)(iVar4 + 0xf) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar4 + 4));
      }
      unnamed_function_14769(iVar4);
    }
    iVar4 = *(int *)(param2 + 0x84);
    *(undefined4 *)(param2 + 0x84) = 0;
    if (iVar4 != 0) {
      if (*(char *)(iVar4 + 0xf) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar4 + 4));
      }
      unnamed_function_14769(iVar4);
    }
    iVar4 = *(int *)(param2 + 0x80);
    *(undefined4 *)(param2 + 0x80) = 0;
    if (iVar4 != 0) {
      if (*(char *)(iVar4 + 0xf) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar4 + 4));
      }
      unnamed_function_14769(iVar4);
    }
    unnamed_function_12905(param2 + 100);
    uVar3 = *(uint *)(*(int *)(param2 + 0x4c) + 4);
    if (uVar3 != 0) {
      (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(param2 + 0x40));
    }
    piVar2 = *(int **)(param2 + 0x3c);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(param2 + 0x34);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(param2 + 0x2c);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (*(char *)(param2 + 0xf) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param2 + 4));
    }
    unnamed_function_14769(param2);
  }
  return param1;
}



/* F9910   WASM index 9910  Address 0x80a60aa8 */

void unnamed_function_9910(int param1,char *param2)

{
  char cVar1;
  double dVar2;
  
  cVar1 = *param2;
  *(bool *)(param1 + 8) = cVar1 != '\0';
  if (cVar1 != '\0') {
    dVar2 = unnamed_function_5753(param2);
    *(double *)(param1 + 0x10) = dVar2;
    return;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  return;
}



/* F9911   WASM index 9911  Address 0x80a60adc */

void unnamed_function_9911(int param1,undefined1 (*param2) [16],undefined4 param3)

{
  undefined8 uVar1;
  undefined4 param1_00;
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
  
  auStack_50 = *param2;
  uStack_18 = *(undefined4 *)param2[1];
  iStack_14 = *(int *)(param2[1] + 4);
  uVar1 = *(undefined8 *)param2[1];
  param1_00 = *(undefined4 *)(param1 + 0x1c);
  if (iStack_14 != 0) {
    *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
  }
  uStack_10 = *(undefined4 *)(param2[1] + 8);
  iStack_c = *(int *)(param2[1] + 0xc);
  if (iStack_c != 0) {
    *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
  }
  uStack_8 = *(undefined4 *)param2[2];
  iStack_4 = *(int *)(param2[2] + 4);
  uStack_30 = *(undefined8 *)param2[2];
  if (iStack_4 != 0) {
    *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
  }
  auStack_40._8_4_ = uStack_10;
  auStack_40._0_8_ = uVar1;
  auStack_40._12_4_ = iStack_c;
  auStack_28 = auStack_50;
  unnamed_function_9860(param1_00,auStack_50,param3,0);
  return;
}



/* F9912   WASM index 9912  Address 0x80a60ba8 */

void unnamed_function_9912(int param1)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 param2;
  double dVar5;
  longlong lVar6;
  int iVar7;
  int param1_00;
  int *piVar8;
  undefined1 aauStack_d8 [2] [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar7 = *(int *)(param1 + 0x1c);
  if (*(char *)(iVar7 + 0x62) != '\x01') {
    return;
  }
  param1_00 = iVar7 + 0x18;
  iVar2 = unnamed_function_5754(param1_00);
  if (iVar2 == 0) {
    return;
  }
  uStack_4 = 9;
  uStack_8 = 0x137d8e;
  uStack_88 = 0x900137d8e;
  uVar3 = unnamed_function_7014(param1_00,&uStack_88);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    dVar5 = (double)lVar6;
  }
  iVar2 = unnamed_function_5280(dVar5);
  if (iVar2 == -1) {
    return;
  }
  uStack_c = 0xe;
  uStack_10 = 0x132583;
  uStack_90 = 0xe00132583;
  uVar3 = unnamed_function_7014(param1_00,&uStack_90);
  iVar2 = unnamed_function_5754(uVar3);
  if (iVar2 != 0) {
    return;
  }
  uStack_3c = 9;
  uStack_40 = 0x137d8e;
  piVar8 = *(int **)(iVar7 + 0x10);
  uStack_98 = 0x900137d8e;
  uVar3 = unnamed_function_7014(param1_00,&uStack_98);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    dVar5 = (double)lVar6;
  }
  uVar3 = unnamed_function_5280(dVar5);
  uStack_44 = 4;
  uStack_48 = 0x1314fc;
  uStack_a0 = 0x4001314fc;
  uVar4 = unnamed_function_7014(param1_00,&uStack_a0);
  iVar2 = unnamed_function_5749(uVar4);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar4);
  }
  else {
    lVar6 = unnamed_function_5751(uVar4);
    dVar5 = (double)lVar6;
  }
  uVar4 = unnamed_function_5280(dVar5);
  uVar1 = CONCAT44((int)((ulonglong)dVar5 >> 0x20),auStack_38);
  (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x40) * 4))(uVar1,piVar8,uVar3,uVar4);
  uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
  iVar2 = unnamed_function_5754(auStack_38);
  if (iVar2 != 0) {
    uStack_4c = 2;
    uStack_50 = 0x146670;
    uStack_a8 = 0x200146670;
    uVar4 = unnamed_function_7014(auStack_38,&uStack_a8);
    uStack_54 = 2;
    uStack_58 = 0x146670;
    uStack_b0 = 0x200146670;
    param2 = unnamed_function_7014(param1_00,&uStack_b0);
    iVar2 = unnamed_function_5759(uVar4,param2);
    if (iVar2 != 0) {
      auStack_80 = auStack_38;
      uStack_70 = uStack_28;
      piStack_6c = piStack_24;
      if (piStack_24 != (int *)0x0) {
        piStack_24[1] = piStack_24[1] + 1;
      }
      uStack_68 = uStack_20;
      piStack_64 = piStack_1c;
      if (piStack_1c != (int *)0x0) {
        piStack_1c[1] = piStack_1c[1] + 1;
      }
      uStack_60 = uStack_18;
      piStack_5c = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      aauStack_d8[0] = auStack_38;
      unnamed_function_9860(iVar7,aauStack_d8,1,0);
      goto code_r0x80a60e1f;
    }
  }
  unnamed_function_9899(iVar7,0);
code_r0x80a60e1f:
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar1 = CONCAT44(uVar3,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar7 = piStack_14[2];
    if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(uVar3,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar1 = CONCAT44(uVar3,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar7 = piStack_1c[2];
    if ((iVar7 == 0) || (piStack_1c[2] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(uVar3,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(CONCAT44(uVar3,piStack_24));
    iVar7 = piStack_24[2];
    if ((iVar7 == 0) || (piStack_24[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  return;
}



/* F9913   WASM index 9913  Address 0x80a60f28 */

/* WARNING: Removing unreachable block (ram,0x80a61bb7) */
/* WARNING: Removing unreachable block (ram,0x80a618f3) */
/* WARNING: Removing unreachable block (ram,0x80a61e78) */

void unnamed_function_9913(int param1,double param2)

{
  bool bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  double *******param8;
  undefined4 *******pppppppuVar5;
  undefined8 *******pppppppuVar6;
  char cVar7;
  undefined8 *******pppppppuVar8;
  uint uVar9;
  undefined8 *******pppppppuVar10;
  undefined4 in_register_20000004;
  undefined4 uVar11;
  undefined4 uVar12;
  char *pcVar13;
  undefined4 uVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
  undefined4 param1_00;
  double dVar17;
  double dVar18;
  int param1_01;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined1 (*pauVar22) [16];
  uint uVar23;
  uint uVar24;
  int *piVar25;
  int param2_00;
  int iVar26;
  uint uVar27;
  undefined8 ******ppppppuVar28;
  undefined8 *******pppppppuVar29;
  double dVar30;
  undefined8 uVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined1 auStack_450 [16];
  undefined1 auStack_440 [16];
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  double adStack_400 [2];
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined1 auStack_3b0 [16];
  undefined1 auStack_3a0 [16];
  undefined1 auStack_390 [16];
  undefined4 uStack_380;
  undefined1 uStack_378;
  undefined1 auStack_370 [16];
  undefined1 auStack_360 [16];
  undefined4 uStack_350;
  undefined1 uStack_348;
  double dStack_340;
  undefined8 uStack_338;
  undefined1 auStack_330 [16];
  undefined4 uStack_320;
  undefined1 uStack_318;
  undefined8 uStack_310;
  undefined4 *puStack_308;
  undefined4 *puStack_304;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined4 uStack_2f0;
  undefined1 uStack_2e8;
  undefined8 uStack_2e0;
  undefined4 *puStack_2d8;
  undefined4 *puStack_2d4;
  undefined1 auStack_2d0 [16];
  undefined1 *puStack_2c0;
  undefined4 uStack_2bc;
  undefined8 uStack_2b8;
  undefined4 uStack_2b0;
  int *piStack_2a4;
  int *piStack_29c;
  int *piStack_294;
  undefined8 *puStack_290;
  undefined4 uStack_28c;
  undefined8 ******ppppppuStack_288;
  uint uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined1 auStack_278 [12];
  int *piStack_26c;
  undefined8 uStack_268;
  undefined8 ******ppppppuStack_260;
  uint uStack_25c;
  undefined4 uStack_258;
  uint uStack_254;
  undefined8 ******ppppppuStack_250;
  int *piStack_24c;
  undefined4 uStack_248;
  int *piStack_244;
  undefined4 uStack_240;
  int *piStack_23c;
  undefined8 uStack_238;
  undefined8 ******ppppppuStack_230;
  undefined4 uStack_22c;
  undefined8 ******ppppppuStack_228;
  uint uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 auStack_218 [12];
  int *piStack_20c;
  undefined8 uStack_208;
  undefined8 *puStack_200;
  undefined4 uStack_1fc;
  undefined8 uStack_1f8;
  undefined8 ******ppppppuStack_1f0;
  undefined1 uStack_1e8;
  undefined7 uStack_1e7;
  undefined8 uStack_1e0;
  undefined4 *puStack_1d8;
  undefined4 *puStack_1d4;
  undefined1 auStack_1d0 [16];
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined1 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  undefined4 uStack_1a8;
  int *piStack_19c;
  int *piStack_194;
  int *piStack_18c;
  undefined8 *puStack_188;
  undefined4 uStack_184;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [12];
  int *piStack_15c;
  undefined8 uStack_158;
  undefined8 *puStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined4 uStack_140;
  int *piStack_134;
  int *piStack_12c;
  int *piStack_124;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  uint uStack_108;
  undefined4 uStack_104;
  undefined4 ******ppppppuStack_100;
  uint uStack_fc;
  char cStack_f5;
  undefined4 ******ppppppuStack_f4;
  uint uStack_f0;
  char cStack_e9;
  undefined8 uStack_e8;
  int iStack_e0;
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
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  double ******ppppppdStack_98;
  uint uStack_94;
  char cStack_8d;
  undefined1 (*pauStack_8c) [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  undefined1 uStack_6b;
  undefined2 uStack_6a;
  undefined1 uStack_68;
  char cStack_65;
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
  uint auStack_c [2];
  char cStack_1;
  
  param2_00 = 0;
  dVar17 = 0.0;
  param1_01 = *(int *)(param1 + 0x1c);
  if (*(char *)(param1_01 + 0x60) == '\x01') {
    cVar7 = *(char *)(param1_01 + 0x61);
    *(undefined1 *)(param1_01 + 0x61) = 0;
    dVar30 = param2;
    if (0.1 <= param2) {
      dVar30 = 0.1;
    }
    dVar18 = 0.0;
    if (cVar7 == '\0') {
      dVar18 = dVar30;
    }
    dVar18 = *(double *)(param1_01 + 0x50) + dVar18;
    if (0.25 <= dVar18) {
      dVar18 = 0.25;
    }
    *(double *)(param1_01 + 0x50) = dVar18;
    auStack_c[0] = auStack_c[0] & 0xffffff00;
    cStack_1 = '\0';
    dVar30 = *(double *)(param1_01 + 0x58);
    if (dVar18 < 0.25) {
      dVar18 = dVar18 * -4.0 + 1.0;
      dVar17 = unnamed_function_14706(dVar18,3.0);
      in_register_20000004 = (undefined4)((ulonglong)dVar18 >> 0x20);
      dVar17 = dVar17 * 18.0;
    }
    uStack_3c = 1;
    uStack_58 = 0;
    uStack_68 = 2;
    uStack_70 = 0x12f06b;
    _auStack_50 = ZEXT816(0);
    dStack_60 = dVar30 + dVar17;
    puStack_40 = &uStack_70;
    uStack_78 = CONCAT44(1,puStack_40);
    unnamed_function_5756(auStack_38,&uStack_78);
    unnamed_function_12909(param1_01 + 100,auStack_c,auStack_38);
    if ((piStack_14 != (int *)0x0) &&
       (iVar19 = piStack_14[1], piStack_14[1] = iVar19 + -1, iVar19 == 0)) {
      uVar31 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar31);
      in_register_20000004 = (undefined4)((ulonglong)uVar31 >> 0x20);
      iVar19 = piStack_14[2];
      if ((iVar19 == 0) || (piStack_14[2] = iVar19 + -1, iVar19 == 0)) {
        uVar31 = CONCAT44(in_register_20000004,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar31);
        in_register_20000004 = (undefined4)((ulonglong)uVar31 >> 0x20);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar19 = piStack_1c[1], piStack_1c[1] = iVar19 + -1, iVar19 == 0)) {
      uVar31 = CONCAT44(in_register_20000004,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar31);
      in_register_20000004 = (undefined4)((ulonglong)uVar31 >> 0x20);
      iVar19 = piStack_1c[2];
      if ((iVar19 == 0) || (piStack_1c[2] = iVar19 + -1, iVar19 == 0)) {
        uVar31 = CONCAT44(in_register_20000004,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar31);
        in_register_20000004 = (undefined4)((ulonglong)uVar31 >> 0x20);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar19 = piStack_24[1], piStack_24[1] = iVar19 + -1, iVar19 == 0)) {
      uVar31 = CONCAT44(in_register_20000004,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar31);
      in_register_20000004 = (undefined4)((ulonglong)uVar31 >> 0x20);
      iVar19 = piStack_24[2];
      if ((iVar19 == 0) || (piStack_24[2] = iVar19 + -1, iVar19 == 0)) {
        uVar31 = CONCAT44(in_register_20000004,piStack_24);
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar31);
        in_register_20000004 = (undefined4)((ulonglong)uVar31 >> 0x20);
      }
    }
    piVar25 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar19 = piStack_44[1], piStack_44[1] = iVar19 + -1, iVar19 == 0)) {
      uVar31 = CONCAT44(in_register_20000004,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar31);
      in_register_20000004 = (undefined4)((ulonglong)uVar31 >> 0x20);
      iVar19 = piVar25[2];
      if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
        uVar31 = CONCAT44(in_register_20000004,piVar25);
        (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar31);
        in_register_20000004 = (undefined4)((ulonglong)uVar31 >> 0x20);
      }
    }
    uVar11 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar19 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar19 + -1,
       iVar19 == 0)) {
      uVar31 = CONCAT44(in_register_20000004,auStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar31);
      in_register_20000004 = (undefined4)((ulonglong)uVar31 >> 0x20);
      iVar19 = *(int *)(uVar11 + 8);
      if ((iVar19 == 0) || (*(int *)(uVar11 + 8) = iVar19 + -1, iVar19 == 0)) {
        uVar31 = CONCAT44(in_register_20000004,uVar11);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar31);
        in_register_20000004 = (undefined4)((ulonglong)uVar31 >> 0x20);
      }
    }
    piVar25 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar19 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))
                (CONCAT44(in_register_20000004,uStack_58._4_4_));
      iVar19 = piVar25[2];
      if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
    if (0.25 <= *(double *)(param1_01 + 0x50)) {
      *(undefined1 *)(param1_01 + 0x60) = 0;
    }
  }
  iVar19 = *(int *)(param1_01 + 0xac);
  if ((*(char *)(iVar19 + 0x18) == '\x01') && (*(int *)(iVar19 + 0x48) != 0)) {
    uStack_6c = 0;
    uStack_70 = 0x7466656c;
    cStack_65 = '\x04';
    iVar20 = unnamed_function_9906(iVar19 + 0x5c,&uStack_70);
    if (cStack_65 < '\0') {
      unnamed_function_14769(uStack_70);
    }
    cStack_65 = '\x05';
    uStack_6b = 0;
    uStack_70 = uRam00132c89;
    uStack_6c = uRam00132c8d;
    uVar11 = unnamed_function_9906(iVar19 + 0x5c,&uStack_70);
    if (cStack_65 < '\0') {
      unnamed_function_14769(uStack_70);
    }
    iVar19 = *(int *)(iVar19 + 0x48);
    uVar12 = 0xffffffff;
    if (iVar20 == 0) {
      uVar12 = uVar11;
    }
    *(undefined4 *)(iVar19 + 0x50) = uVar12;
    unnamed_function_9931(iVar19,param2);
  }
  if (*(char *)(param1_01 + 0x62) != '\x01') {
    return;
  }
  iVar20 = *(int *)(param1_01 + 0xa8);
  iVar21 = iVar20 + 0x18;
  iVar19 = unnamed_function_7011(iVar21);
  if (iVar19 != 0) {
    *(double *)(iVar20 + 0x48) = param2 + *(double *)(iVar20 + 0x48);
    iVar19 = unnamed_function_7011(iVar21);
    if (iVar19 != 0) {
      uVar9 = 0;
      do {
        uVar11 = unnamed_function_7012(iVar21,uVar9);
        uStack_6c = 5;
        uStack_6b = 0;
        uStack_6a = 0;
        uStack_70 = 0x134f22;
        uStack_80 = 0x500134f22;
        uVar11 = unnamed_function_7014(uVar11,&uStack_80);
        uVar24 = unnamed_function_7011(uVar11);
        if (1 < uVar24) {
          dVar17 = *(double *)(iVar20 + 0x48);
          uVar24 = unnamed_function_7011(uVar11);
          dVar30 = unnamed_function_14700(*(double *)(iVar20 + 0x48),0.55);
          dVar17 = unnamed_function_14700(FLOOR(dVar17 / 0.55),(double)uVar24);
          uVar11 = unnamed_function_7012(uVar11,(int)dVar17);
          dVar17 = 0.55 - dVar30;
          if (dVar30 <= 0.55 - dVar30) {
            dVar17 = dVar30;
          }
          dVar17 = dVar17 / 0.18;
          if (1.0 <= dVar17) {
            dVar17 = 1.0;
          }
          unnamed_function_9905(iVar20,uVar9,uVar11,dVar17 * 0.85 + 0.15);
        }
        uVar24 = unnamed_function_7011(iVar21);
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar24);
    }
  }
  iVar20 = param1_01 + 0x18;
  iVar19 = unnamed_function_5754(iVar20);
  if (iVar19 != 0) {
    iVar21 = (int)*(char *)(param1_01 + 0x1ff);
    iVar19 = *(int *)(param1_01 + 0x1f8);
    if (-1 < iVar21) {
      iVar19 = iVar21;
    }
    if (iVar19 == 5) {
      piVar25 = *(int **)(param1_01 + 500);
      if (-1 < iVar21) {
        piVar25 = (int *)(param1_01 + 500);
      }
      if (*piVar25 == 0x63697270 && (char)piVar25[1] == 'e') {
        unnamed_function_8326
                  ((undefined1 (*) [16])&pauStack_8c,iVar20,*(double *)(param1_01 + 0x1e8));
        cVar7 = uStack_88._7_1_;
        iVar21 = (int)uStack_88._7_1_;
        iVar19 = (uint)uStack_88;
        if (-1 < iVar21) {
          iVar19 = iVar21;
        }
        iVar32 = (int)*(char *)(param1_01 + 0x20b);
        iVar26 = *(int *)(param1_01 + 0x204);
        if (-1 < iVar32) {
          iVar26 = iVar32;
        }
        if (iVar19 == iVar26) {
          pauVar22 = pauStack_8c;
          if (-1 < iVar21) {
            pauVar22 = (undefined1 (*) [16])&pauStack_8c;
          }
          iVar21 = *(int *)(param1_01 + 0x200);
          if (-1 < iVar32) {
            iVar21 = param1_01 + 0x200;
          }
          iVar19 = unnamed_function_14743(pauVar22,iVar21,iVar19);
          if (iVar19 != 0) goto code_r0x80a61530;
        }
        else {
code_r0x80a61530:
          unnamed_function_9897(param1_01,iVar20);
          cVar7 = uStack_88._7_1_;
        }
        if (cVar7 < '\0') {
          unnamed_function_14769(pauStack_8c);
        }
      }
    }
  }
  pppppppuVar8 = (undefined8 *******)0x0;
  uVar9 = 0;
  pppppppuVar10 = (undefined8 *******)0x0;
  if (*(int *)(param1_01 + 0xc0) == 0) {
    return;
  }
  iVar19 = unnamed_function_5754(param1_01 + 0xe0);
  if (iVar19 == 0) {
    return;
  }
  uStack_9c = 5;
  uStack_a0 = 0x142443;
  uStack_3b8 = 0x500142443;
  uVar11 = unnamed_function_7014(param1_01 + 0xe0,&uStack_3b8);
  iVar19 = unnamed_function_5754(uVar11);
  if (iVar19 == 0) {
    return;
  }
  *(double *)(param1_01 + 200) = param2 + *(double *)(param1_01 + 200);
  uStack_a4 = 2;
  uStack_a8 = 0x135059;
  uStack_3c0 = 0x200135059;
  uVar12 = unnamed_function_7014(uVar11,&uStack_3c0);
  dVar17 = unnamed_function_5753(uVar12);
  dVar30 = dVar17 / 1000.0;
  if (0.0 <= dVar17 && dVar17 <= 0.0) {
    dVar30 = 1.9;
  }
  dVar18 = unnamed_function_14700(*(double *)(param1_01 + 200),dVar30);
  dVar18 = dVar18 / dVar30;
  dVar17 = dVar18 + dVar18;
  if (0.5 <= dVar18) {
    dVar17 = 2.0 - (dVar18 + dVar18);
  }
  if (dVar17 < 0.5) {
    dVar17 = dVar17 * (dVar17 + dVar17);
  }
  else {
    dVar17 = 2.0 - (dVar17 + dVar17);
    dVar17 = dVar17 * dVar17 * -0.5 + 1.0;
  }
  uStack_ac = 3;
  uStack_b0 = 0x12f8c9;
  uStack_3c8 = 0x30012f8c9;
  pcVar13 = (char *)unnamed_function_7014(uVar11,&uStack_3c8);
  if (*pcVar13 == '\x04') {
    uStack_b4 = 3;
    uStack_b8 = 0x12f8c9;
    uStack_3d0 = 0x30012f8c9;
    uVar12 = unnamed_function_7014(uVar11,&uStack_3d0);
    iVar19 = unnamed_function_7011(uVar12);
    if (iVar19 == 2) {
      uStack_bc = 3;
      uStack_c0 = 0x12f8c9;
      uStack_3d8 = 0x30012f8c9;
      uVar12 = unnamed_function_7014(uVar11,&uStack_3d8);
      uVar12 = unnamed_function_7012(uVar12,0);
      uStack_c4 = 3;
      uStack_c8 = 0x12f8c9;
      uStack_3e0 = 0x30012f8c9;
      uVar14 = unnamed_function_7014(uVar11,&uStack_3e0);
      uVar14 = unnamed_function_7012(uVar14,1);
      unnamed_function_5761(&uStack_180,uVar12);
      unnamed_function_9895(auStack_3b0,&uStack_180);
      if (auStack_178[3] < '\0') {
        unnamed_function_14769((undefined8 ******)uStack_180);
      }
      unnamed_function_5761(&ppppppuStack_260,uVar14);
      unnamed_function_9895(&uStack_180,&ppppppuStack_260);
      if ((int)uStack_258 < 0) {
        unnamed_function_14769(ppppppuStack_260);
      }
      dVar30 = NAN;
      if (auStack_3b0._4_4_ != 0) {
        dVar30 = *(double *)auStack_3b0._0_4_;
      }
      if (uStack_180._4_4_ == 0) {
        dVar18 = NAN;
      }
      else {
        dVar18 = *(double *)(undefined8 ******)uStack_180;
      }
      unnamed_function_5760(&uStack_2b8,FLOOR((dVar18 - dVar30) * dVar17 + dVar30 + 0.5));
      puVar15 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&uStack_2b8,0,0x16d446,4);
      uVar31 = *puVar15;
      *puVar15 = 0;
      pppppppuVar8 = *(undefined8 ********)(puVar15 + 1);
      *(undefined4 *)(puVar15 + 1) = 0;
      ppppppuStack_288 = (undefined8 ******)uVar31;
      uStack_284 = (uint)((ulonglong)uVar31 >> 0x20);
      uVar9 = ((uint)pppppppuVar8 & 0x7fffffff) - 1;
      uStack_280._3_1_ = (char)((uint)pppppppuVar8 >> 0x18);
      uVar33 = (uint)uStack_280._3_1_;
      uVar24 = uStack_284;
      if (-1 < (int)uVar33) {
        uVar9 = 10;
        uVar24 = uVar33;
      }
      uStack_280 = pppppppuVar8;
      if (uVar9 - uVar24 < 2) {
        uVar34 = uVar24 + 2;
        if (0x7fffffee < uVar34) goto code_r0x80a63f05;
        uVar27 = uVar34;
        if (uVar34 <= uVar9 << 1) {
          uVar27 = uVar9 << 1;
        }
        uVar23 = 0x7ffffff0;
        if (uVar9 < 0x3fffffe8) {
          uVar23 = (uVar27 & 0x7ffffff0) + 0x10;
        }
        pppppppuVar8 = (undefined8 *******)export::_Znwm(uVar23);
        if (uVar24 != 0) {
          pppppppuVar10 = (undefined8 *******)ppppppuStack_288;
          if (-1 < (int)uVar33) {
            pppppppuVar10 = &ppppppuStack_288;
          }
          memory_copy(0,0,uVar24,pppppppuVar10,pppppppuVar8);
        }
        *(undefined1 *)(uVar34 + (int)pppppppuVar8) = 0;
        *(undefined2 *)(uVar24 + (int)pppppppuVar8) = 0x202c;
        if ((int)uVar33 < 0) {
          unnamed_function_14769(ppppppuStack_288);
        }
        uStack_280 = (undefined8 *******)(uVar23 | 0x80000000);
        ppppppuStack_288 = (undefined8 ******)pppppppuVar8;
        uStack_284 = uVar34;
      }
      else {
        pppppppuVar8 = (undefined8 *******)ppppppuStack_288;
        if (-1 < (int)uVar33) {
          pppppppuVar8 = &ppppppuStack_288;
        }
        *(undefined2 *)((int)pppppppuVar8 + uVar24) = 0x202c;
        uVar24 = uVar24 + 2;
        uVar9 = uVar24;
        if (-1 < (int)uStack_280) {
          uStack_280 = (undefined8 *******)
                       (CONCAT13((char)uVar24,(undefined3)uStack_280) & 0x7fffffff);
          uVar9 = uStack_284;
        }
        uStack_284 = uVar9;
        *(undefined1 *)((int)pppppppuVar8 + uVar24) = 0;
      }
      uStack_220 = uStack_280;
      ppppppuStack_228 = ppppppuStack_288;
      uStack_224 = uStack_284;
      ppppppuStack_288 = (undefined8 ******)0x0;
      uStack_284 = 0;
      uStack_280 = (undefined8 *******)0x0;
      dVar30 = NAN;
      if (1 < (uint)auStack_3b0._4_4_) {
        dVar30 = *(double *)(auStack_3b0._0_4_ + 8);
      }
      if (uStack_180._4_4_ < 2) {
        dVar18 = NAN;
      }
      else {
        dVar18 = *(double *)((undefined8 ******)uStack_180 + 2);
      }
      unnamed_function_5760
                ((undefined1 (*) [16])&pauStack_8c,FLOOR((dVar18 - dVar30) * dVar17 + dVar30 + 0.5))
      ;
      uVar9 = (uint)uStack_88._7_1_;
      pauVar22 = pauStack_8c;
      if (-1 < (int)uVar9) {
        pauVar22 = (undefined1 (*) [16])&pauStack_8c;
      }
      uVar24 = (uint)uStack_88;
      if (-1 < (int)uVar9) {
        uVar24 = uVar9;
      }
      iVar19 = ((uint)uStack_220 & 0x7fffffff) - 1;
      uVar33 = (uint)uStack_220._3_1_;
      uVar9 = uStack_224;
      if (-1 < (int)uVar33) {
        iVar19 = 10;
        uVar9 = uVar33;
      }
      if (iVar19 - uVar9 < uVar24) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&ppppppuStack_228,iVar19,(uVar9 + uVar24) - iVar19,uVar9,uVar9,0,uVar24,pauVar22)
        ;
      }
      else if (uVar24 != 0) {
        pppppppuVar8 = (undefined8 *******)ppppppuStack_228;
        if (-1 < (int)uVar33) {
          pppppppuVar8 = &ppppppuStack_228;
        }
        if (uVar24 != 0) {
          memory_copy(0,0,uVar24,pauVar22,uVar9 + (int)pppppppuVar8);
        }
        uVar9 = uVar9 + uVar24;
        uVar24 = uVar9;
        if (-1 < (int)uStack_220) {
          uStack_220 = (undefined8 *******)
                       (CONCAT13((char)uVar9,(undefined3)uStack_220) & 0x7fffffff);
          uVar24 = uStack_224;
        }
        uStack_224 = uVar24;
        *(undefined1 *)(uVar9 + (int)pppppppuVar8) = 0;
      }
      pppppppuVar10 = uStack_220;
      uVar24 = uStack_224;
      pppppppuVar8 = (undefined8 *******)ppppppuStack_228;
      uStack_1a8 = uStack_220;
      uStack_1b0 = CONCAT44(uStack_224,ppppppuStack_228);
      ppppppuStack_228 = (undefined8 ******)0x0;
      uStack_224 = 0;
      uStack_220 = (undefined8 *******)0x0;
      uVar9 = ((uint)pppppppuVar10 & 0x7fffffff) - 1;
      uStack_1a8._3_1_ = (char)((uint)pppppppuVar10 >> 0x18);
      uVar33 = (uint)uStack_1a8._3_1_;
      if (-1 < (int)uVar33) {
        uVar9 = 10;
        uVar24 = uVar33;
      }
      uStack_1a8 = pppppppuVar10;
      if (uVar9 - uVar24 < 2) {
        uVar34 = uVar24 + 2;
        if (0x7fffffee < uVar34) goto code_r0x80a63f05;
        uVar27 = uVar34;
        if (uVar34 <= uVar9 << 1) {
          uVar27 = uVar9 << 1;
        }
        uVar23 = 0x7ffffff0;
        if (uVar9 < 0x3fffffe8) {
          uVar23 = (uVar27 & 0x7ffffff0) + 0x10;
        }
        iVar19 = export::_Znwm(uVar23);
        if (uVar24 != 0) {
          ppppppuVar28 = (undefined8 ******)(undefined8 *******)uStack_1b0;
          if (-1 < (int)uVar33) {
            ppppppuVar28 = (undefined8 ******)&uStack_1b0;
          }
          memory_copy(0,0,uVar24,ppppppuVar28,iVar19);
        }
        *(undefined1 *)(uVar34 + iVar19) = 0;
        *(undefined2 *)(uVar24 + iVar19) = 0x202c;
        if ((int)uVar33 < 0) {
          unnamed_function_14769((undefined8 *******)uStack_1b0);
        }
        uStack_1b0 = CONCAT44(uVar34,iVar19);
        uStack_1a8 = (undefined8 *******)(uVar23 | 0x80000000);
      }
      else {
        if (-1 < (int)uVar33) {
          pppppppuVar8 = (undefined8 *******)&uStack_1b0;
        }
        *(undefined2 *)((int)pppppppuVar8 + uVar24) = 0x202c;
        iVar19 = uVar24 + 2;
        if ((int)uStack_1a8 < 0) {
          uStack_1b0 = CONCAT44(iVar19,(undefined8 *******)uStack_1b0);
        }
        else {
          uStack_1a8 = (undefined8 *******)
                       (CONCAT13((char)iVar19,(undefined3)uStack_1a8) & 0x7fffffff);
        }
        *(undefined1 *)((int)pppppppuVar8 + iVar19) = 0;
      }
      uStack_140 = uStack_1a8;
      uStack_148 = uStack_1b0;
      uStack_1b0 = 0;
      uStack_1a8 = (undefined8 *******)0x0;
      dVar30 = NAN;
      if (2 < (uint)auStack_3b0._4_4_) {
        dVar30 = *(double *)(auStack_3b0._0_4_ + 0x10);
      }
      if (uStack_180._4_4_ < 3) {
        dVar18 = NAN;
      }
      else {
        dVar18 = *(double *)((undefined8 ******)uStack_180 + 4);
      }
      unnamed_function_5760(&ppppppdStack_98,FLOOR((dVar18 - dVar30) * dVar17 + dVar30 + 0.5));
      uVar9 = uStack_94;
      param8 = (double *******)ppppppdStack_98;
      if (-1 < cStack_8d) {
        uVar9 = (int)cStack_8d;
        param8 = &ppppppdStack_98;
      }
      iVar19 = ((uint)uStack_140 & 0x7fffffff) - 1;
      iVar20 = (int)uStack_140._3_1_;
      if (-1 < iVar20) {
        iVar19 = 10;
      }
      iVar21 = uStack_148._4_4_;
      if (-1 < iVar20) {
        iVar21 = iVar20;
      }
      if ((uint)(iVar19 - iVar21) < uVar9) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_148,iVar19,(iVar21 + uVar9) - iVar19,iVar21,iVar21,0,uVar9,param8);
      }
      else if (uVar9 != 0) {
        ppppppuVar28 = (undefined8 ******)(undefined8 *******)uStack_148;
        if (-1 < iVar20) {
          ppppppuVar28 = (undefined8 ******)&uStack_148;
        }
        if (uVar9 != 0) {
          memory_copy(0,0,uVar9,param8,iVar21 + (int)ppppppuVar28);
        }
        iVar21 = iVar21 + uVar9;
        if ((int)uStack_140 < 0) {
          uStack_148 = CONCAT44(iVar21,(undefined8 *******)uStack_148);
        }
        else {
          uStack_140 = (undefined8 *******)
                       (CONCAT13((char)iVar21,(undefined3)uStack_140) & 0x7fffffff);
        }
        *(undefined1 *)(iVar21 + (int)ppppppuVar28) = 0;
      }
      pppppppuVar8 = uStack_140;
      uStack_258 = uStack_140;
      ppppppuStack_260 = (undefined8 ******)uStack_148;
      uStack_25c = (uint)((ulonglong)uStack_148 >> 0x20);
      uStack_148 = 0;
      uStack_140 = (undefined8 *******)0x0;
      uVar24 = ((uint)pppppppuVar8 & 0x7fffffff) - 1;
      uStack_258._3_1_ = (char)((uint)pppppppuVar8 >> 0x18);
      uVar33 = (uint)uStack_258._3_1_;
      uVar9 = uStack_25c;
      if (-1 < (int)uVar33) {
        uVar24 = 10;
        uVar9 = uVar33;
      }
      uStack_258 = pppppppuVar8;
      if (uVar24 == uVar9) {
        if (0x7fffffed < (int)uVar24) goto code_r0x80a63f05;
        uVar9 = uVar24 + 1;
        uVar34 = uVar9;
        if (uVar9 <= uVar24 << 1) {
          uVar34 = uVar24 << 1;
        }
        uVar27 = 0x7ffffff0;
        if (uVar24 < 0x3fffffe8) {
          uVar27 = (uVar34 & 0x7ffffff0) + 0x10;
        }
        pppppppuVar8 = (undefined8 *******)export::_Znwm(uVar27);
        if (uVar24 != 0) {
          pppppppuVar10 = (undefined8 *******)ppppppuStack_260;
          if (-1 < (int)uVar33) {
            pppppppuVar10 = &ppppppuStack_260;
          }
          memory_copy(0,0,uVar24,pppppppuVar10,pppppppuVar8);
        }
        *(undefined1 *)((int)pppppppuVar8 + uVar9) = 0;
        *(undefined1 *)(uVar24 + (int)pppppppuVar8) = 0x29;
        if ((int)uVar33 < 0) {
          unnamed_function_14769(ppppppuStack_260);
        }
        pppppppuVar10 = (undefined8 *******)(uVar27 | 0x80000000);
      }
      else {
        pppppppuVar8 = (undefined8 *******)ppppppuStack_260;
        if (-1 < (int)uVar33) {
          pppppppuVar8 = &ppppppuStack_260;
        }
        *(undefined1 *)((int)pppppppuVar8 + uVar9) = 0x29;
        uVar9 = uVar9 + 1;
        uVar24 = uVar9;
        if (-1 < (int)uStack_258) {
          uStack_258 = (undefined8 *******)
                       (CONCAT13((char)uVar9,(undefined3)uStack_258) & 0x7fffffff);
          uVar24 = uStack_25c;
        }
        uStack_25c = uVar24;
        *(undefined1 *)((int)pppppppuVar8 + uVar9) = 0;
        pppppppuVar8 = (undefined8 *******)ppppppuStack_260;
        uVar9 = uStack_25c;
        pppppppuVar10 = uStack_258;
      }
      uStack_258 = (undefined8 *******)0x0;
      ppppppuStack_260 = (undefined8 ******)0x0;
      uStack_25c = 0;
      if (cStack_8d < '\0') {
        unnamed_function_14769(ppppppdStack_98);
      }
      if ((int)uStack_140 < 0) {
        unnamed_function_14769((undefined8 *******)uStack_148);
      }
      if (uStack_88 < 0) {
        unnamed_function_14769(pauStack_8c);
      }
      if ((int)uStack_220 < 0) {
        unnamed_function_14769(ppppppuStack_228);
      }
      if (uStack_2b0._3_1_ < '\0') {
        unnamed_function_14769((undefined8 *)uStack_2b8);
      }
      ppppppuVar28 = (undefined8 ******)uStack_180;
      if ((undefined8 ******)uStack_180 != (undefined8 ******)0x0) {
        uStack_180 = uStack_180 & 0xffffffff;
        unnamed_function_14769(ppppppuVar28);
      }
      if (auStack_3b0._0_4_ != 0) {
        auStack_3b0._4_4_ = 0;
        unnamed_function_14769(auStack_3b0._0_4_);
      }
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
  }
  else {
    bVar2 = false;
    pppppppuVar8 = (undefined8 *******)0x0;
    uVar9 = 0;
    pppppppuVar10 = (undefined8 *******)0x0;
  }
  uStack_cc = 4;
  uStack_d0 = 0x12f9bc;
  uStack_3e8 = 0x40012f9bc;
  uVar12 = unnamed_function_7014(uVar11,&uStack_3e8);
  iVar19 = unnamed_function_5754(uVar12);
  if (iVar19 == 0) {
    pauStack_8c = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_8c[1][7] = 0;
    auVar3[0xf] = uRam0016b833;
    auVar3._0_15_ = auRam0016b824;
    *pauStack_8c = auVar3;
    *(ulonglong *)(*pauStack_8c + 0xf) = CONCAT71(uRam0016b834,uRam0016b833);
    uStack_88 = -0x7fffffdfffffffe9;
  }
  else {
    uStack_d4 = 4;
    uStack_d8 = 0x12f9bc;
    uStack_3f0 = 0x40012f9bc;
    uVar12 = unnamed_function_7014(uVar11,&uStack_3f0);
    unnamed_function_5761(&pauStack_8c,uVar12);
  }
  unnamed_function_9895(&ppppppdStack_98,&pauStack_8c);
  if (uStack_94 == 0) {
    auStack_3a0 = auRam001cbde0;
    auStack_3b0 = auRam001cbdd0;
    unnamed_function_612(&ppppppdStack_98,auStack_3b0,auStack_390,4);
    if (uStack_94 != 0) goto code_r0x80a6211a;
    dVar30 = NAN;
  }
  else {
code_r0x80a6211a:
    dVar30 = *(double *)ppppppdStack_98;
  }
  unnamed_function_5760(&uStack_e8,dVar30);
  puVar15 = (undefined8 *)
            export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                      (&uStack_e8,0,0x16d44b,5);
  pppppppuVar29 = *(undefined8 ********)(puVar15 + 1);
  uVar31 = *puVar15;
  *puVar15 = 0;
  *(undefined4 *)(puVar15 + 1) = 0;
  iVar19 = ((uint)pppppppuVar29 & 0x7fffffff) - 1;
  uStack_2b0._3_1_ = (char)((uint)pppppppuVar29 >> 0x18);
  bVar1 = -1 < uStack_2b0._3_1_;
  if (bVar1) {
    iVar19 = 10;
  }
  uStack_2b8._4_4_ = (int)((ulonglong)uVar31 >> 0x20);
  iVar20 = uStack_2b8._4_4_;
  if (bVar1) {
    iVar20 = (int)uStack_2b0._3_1_;
  }
  uStack_2b8 = uVar31;
  uStack_2b0 = pppppppuVar29;
  if ((uint)(iVar19 - iVar20) < 2) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_2b8,iVar19,(iVar20 - iVar19) + 2,iVar20,iVar20,0,2,0x16e553);
  }
  else {
    uStack_2b8._0_4_ = (undefined8 *)uVar31;
    puVar15 = (undefined8 *)uStack_2b8;
    if (bVar1) {
      puVar15 = &uStack_2b8;
    }
    *(undefined2 *)((int)puVar15 + iVar20) = 0x202c;
    iVar20 = iVar20 + 2;
    if ((int)uStack_2b0 < 0) {
      uStack_2b8 = CONCAT44(iVar20,(undefined8 *)uStack_2b8);
    }
    else {
      uStack_2b0 = (undefined8 *******)(CONCAT13((char)iVar20,(undefined3)uStack_2b0) & 0x7fffffff);
    }
    *(undefined1 *)(iVar20 + (int)puVar15) = 0;
  }
  uStack_280 = uStack_2b0;
  ppppppuStack_288 = (undefined8 ******)uStack_2b8;
  uStack_284 = (uint)((ulonglong)uStack_2b8 >> 0x20);
  uStack_2b8 = 0;
  uStack_2b0 = (undefined8 *******)0x0;
  if (uStack_94 < 2) {
    dVar30 = NAN;
  }
  else {
    dVar30 = *(double *)(ppppppdStack_98 + 2);
  }
  unnamed_function_5760(&ppppppuStack_f4,dVar30);
  pppppppuVar5 = (undefined4 *******)ppppppuStack_f4;
  if (-1 < cStack_e9) {
    uStack_f0 = (int)cStack_e9;
    pppppppuVar5 = &ppppppuStack_f4;
  }
  iVar19 = ((uint)uStack_280 & 0x7fffffff) - 1;
  uVar33 = (uint)uStack_280._3_1_;
  uVar24 = uStack_284;
  if (-1 < (int)uVar33) {
    iVar19 = 10;
    uVar24 = uVar33;
  }
  if (iVar19 - uVar24 < uStack_f0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&ppppppuStack_288,iVar19,(uStack_f0 + uVar24) - iVar19,uVar24,uVar24,0,uStack_f0,
               pppppppuVar5);
  }
  else if (uStack_f0 != 0) {
    pppppppuVar29 = (undefined8 *******)ppppppuStack_288;
    if (-1 < (int)uVar33) {
      pppppppuVar29 = &ppppppuStack_288;
    }
    if (uStack_f0 != 0) {
      memory_copy(0,0,uStack_f0,pppppppuVar5,uVar24 + (int)pppppppuVar29);
    }
    uStack_f0 = uStack_f0 + uVar24;
    uVar24 = uStack_f0;
    if (-1 < (int)uStack_280) {
      uStack_280 = (undefined8 *******)
                   (CONCAT13((char)uStack_f0,(undefined3)uStack_280) & 0x7fffffff);
      uVar24 = uStack_284;
    }
    uStack_284 = uVar24;
    *(undefined1 *)(uStack_f0 + (int)pppppppuVar29) = 0;
  }
  pppppppuVar6 = uStack_280;
  uVar24 = uStack_284;
  pppppppuVar29 = (undefined8 *******)ppppppuStack_288;
  uStack_220 = uStack_280;
  ppppppuStack_228 = ppppppuStack_288;
  uStack_224 = uStack_284;
  ppppppuStack_288 = (undefined8 ******)0x0;
  uStack_284 = 0;
  uStack_280 = (undefined8 *******)0x0;
  iVar19 = ((uint)pppppppuVar6 & 0x7fffffff) - 1;
  uStack_220._3_1_ = (char)((uint)pppppppuVar6 >> 0x18);
  uVar33 = (uint)uStack_220._3_1_;
  if (-1 < (int)uVar33) {
    iVar19 = 10;
    uVar24 = uVar33;
  }
  uStack_220 = pppppppuVar6;
  if (iVar19 - uVar24 < 2) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&ppppppuStack_228,iVar19,(uVar24 - iVar19) + 2,uVar24,uVar24,0,2,0x16e553);
  }
  else {
    if (-1 < (int)uVar33) {
      pppppppuVar29 = &ppppppuStack_228;
    }
    *(undefined2 *)((int)pppppppuVar29 + uVar24) = 0x202c;
    uVar24 = uVar24 + 2;
    uVar33 = uVar24;
    if (-1 < (int)uStack_220) {
      uStack_220 = (undefined8 *******)(CONCAT13((char)uVar24,(undefined3)uStack_220) & 0x7fffffff);
      uVar33 = uStack_224;
    }
    uStack_224 = uVar33;
    *(undefined1 *)(uVar24 + (int)pppppppuVar29) = 0;
  }
  uStack_1a8 = uStack_220;
  uStack_1b0._0_4_ = (undefined8 *******)ppppppuStack_228;
  uStack_1b0._4_4_ = uStack_224;
  ppppppuStack_228 = (undefined8 ******)0x0;
  uStack_224 = 0;
  uStack_220 = (undefined8 *******)0x0;
  if (uStack_94 < 3) {
    dVar30 = NAN;
  }
  else {
    dVar30 = *(double *)(ppppppdStack_98 + 4);
  }
  unnamed_function_5760(&ppppppuStack_100,dVar30);
  pppppppuVar5 = (undefined4 *******)ppppppuStack_100;
  if (-1 < cStack_f5) {
    uStack_fc = (int)cStack_f5;
    pppppppuVar5 = &ppppppuStack_100;
  }
  iVar19 = ((uint)uStack_1a8 & 0x7fffffff) - 1;
  uVar33 = (uint)uStack_1a8._3_1_;
  uVar24 = uStack_1b0._4_4_;
  if (-1 < (int)uVar33) {
    iVar19 = 10;
    uVar24 = uVar33;
  }
  if (iVar19 - uVar24 < uStack_fc) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_1b0,iVar19,(uStack_fc + uVar24) - iVar19,uVar24,uVar24,0,uStack_fc,
               pppppppuVar5);
  }
  else if (uStack_fc != 0) {
    pppppppuVar29 = (undefined8 *******)uStack_1b0;
    if (-1 < (int)uVar33) {
      pppppppuVar29 = (undefined8 *******)&uStack_1b0;
    }
    if (uStack_fc != 0) {
      memory_copy(0,0,uStack_fc,pppppppuVar5,uVar24 + (int)pppppppuVar29);
    }
    uStack_fc = uStack_fc + uVar24;
    uVar24 = uStack_fc;
    if (-1 < (int)uStack_1a8) {
      uStack_1a8 = (undefined8 *******)
                   (CONCAT13((char)uStack_fc,(undefined3)uStack_1a8) & 0x7fffffff);
      uVar24 = uStack_1b0._4_4_;
    }
    uStack_1b0._4_4_ = uVar24;
    *(undefined1 *)(uStack_fc + (int)pppppppuVar29) = 0;
  }
  pppppppuVar6 = uStack_1a8;
  uVar24 = uStack_1b0._4_4_;
  pppppppuVar29 = (undefined8 *******)uStack_1b0;
  uStack_140 = uStack_1a8;
  uStack_148._0_4_ = (undefined8 *******)uStack_1b0;
  uStack_148._4_4_ = uStack_1b0._4_4_;
  uStack_1b0 = 0;
  uStack_1a8 = (undefined8 *******)0x0;
  iVar19 = ((uint)pppppppuVar6 & 0x7fffffff) - 1;
  uStack_140._3_1_ = (char)((uint)pppppppuVar6 >> 0x18);
  uVar33 = (uint)uStack_140._3_1_;
  if (-1 < (int)uVar33) {
    iVar19 = 10;
    uVar24 = uVar33;
  }
  uStack_140 = pppppppuVar6;
  if (iVar19 - uVar24 < 2) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_148,iVar19,(uVar24 - iVar19) + 2,uVar24,uVar24,0,2,0x16e553);
  }
  else {
    if (-1 < (int)uVar33) {
      pppppppuVar29 = (undefined8 *******)&uStack_148;
    }
    *(undefined2 *)((int)pppppppuVar29 + uVar24) = 0x202c;
    uVar24 = uVar24 + 2;
    uVar33 = uVar24;
    if (-1 < (int)uStack_140) {
      uStack_140 = (undefined8 *******)(CONCAT13((char)uVar24,(undefined3)uStack_140) & 0x7fffffff);
      uVar33 = uStack_148._4_4_;
    }
    uStack_148._4_4_ = uVar33;
    *(undefined1 *)(uVar24 + (int)pppppppuVar29) = 0;
  }
  uStack_258 = uStack_140;
  ppppppuStack_260 = (undefined8 ******)(undefined8 *******)uStack_148;
  uStack_25c = uStack_148._4_4_;
  uStack_148 = 0;
  uStack_140 = (undefined8 *******)0x0;
  if (uStack_94 < 4) {
    uStack_104 = CONCAT13(3,(undefined3)uStack_104);
    uStack_10c = (undefined4 *)(uint)CONCAT12(uRam00151a4e,uRam00151a4c);
    uVar24 = 3;
  }
  else {
    adStack_400[0] = dVar17 * *(double *)(ppppppdStack_98 + 6);
    unnamed_function_14718(auStack_3b0,0x40,0x140ce8,adStack_400);
    uVar24 = unnamed_function_14745(auStack_3b0);
    if (0x7fffffee < uVar24) {
code_r0x80a63f05:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar24 < 0xb) {
      uStack_104 = CONCAT13((char)uVar24,(undefined3)uStack_104);
      puVar16 = &uStack_10c;
    }
    else {
      puVar16 = (undefined4 *)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
      uStack_104 = (uVar24 & 0x7ffffff0) + 0x80000010;
      uStack_10c = puVar16;
      uStack_108 = uVar24;
    }
    if (uVar24 != 0) {
      memory_copy(0,0,uVar24,auStack_3b0,puVar16);
    }
    *(undefined1 *)(uVar24 + (int)puVar16) = 0;
    uVar24 = uStack_104 >> 0x18;
  }
  uVar33 = uStack_108;
  puVar16 = uStack_10c;
  if (-1 < (char)uVar24) {
    uVar33 = uVar24;
    puVar16 = &uStack_10c;
  }
  iVar19 = ((uint)uStack_258 & 0x7fffffff) - 1;
  uVar34 = (uint)uStack_258._3_1_;
  uVar24 = uStack_25c;
  if (-1 < (int)uVar34) {
    iVar19 = 10;
    uVar24 = uVar34;
  }
  if (iVar19 - uVar24 < uVar33) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&ppppppuStack_260,iVar19,(uVar33 + uVar24) - iVar19,uVar24,uVar24,0,uVar33,puVar16);
  }
  else if (uVar33 != 0) {
    pppppppuVar29 = (undefined8 *******)ppppppuStack_260;
    if (-1 < (int)uVar34) {
      pppppppuVar29 = &ppppppuStack_260;
    }
    if (uVar33 != 0) {
      memory_copy(0,0,uVar33,puVar16,uVar24 + (int)pppppppuVar29);
    }
    uVar33 = uVar33 + uVar24;
    uVar24 = uVar33;
    if (-1 < (int)uStack_258) {
      uStack_258 = (undefined8 *******)(CONCAT13((char)uVar33,(undefined3)uStack_258) & 0x7fffffff);
      uVar24 = uStack_25c;
    }
    uStack_25c = uVar24;
    *(undefined1 *)(uVar33 + (int)pppppppuVar29) = 0;
  }
  pppppppuVar6 = uStack_258;
  uVar33 = uStack_25c;
  pppppppuVar29 = (undefined8 *******)ppppppuStack_260;
  auStack_178._0_4_ = uStack_258;
  auVar3 = auStack_178;
  uStack_180 = CONCAT44(uStack_25c,ppppppuStack_260);
  ppppppuStack_260 = (undefined8 ******)0x0;
  uStack_25c = 0;
  uStack_258 = (undefined8 *******)0x0;
  uVar24 = ((uint)pppppppuVar6 & 0x7fffffff) - 1;
  auStack_178[3] = (char)((uint)pppppppuVar6 >> 0x18);
  uVar34 = (uint)auStack_178[3];
  if (-1 < (int)uVar34) {
    uVar24 = 10;
    uVar33 = uVar34;
  }
  auStack_178 = auVar3;
  if (uVar24 == uVar33) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_180,uVar24,1,uVar24,uVar24,0,1,0x16d3cb);
  }
  else {
    if (-1 < (int)uVar34) {
      pppppppuVar29 = (undefined8 *******)&uStack_180;
    }
    *(undefined1 *)((int)pppppppuVar29 + uVar33) = 0x29;
    iVar19 = uVar33 + 1;
    if (auStack_178[3] < '\0') {
      uStack_180 = CONCAT44(iVar19,(undefined8 ******)uStack_180);
    }
    else {
      auStack_178._0_4_ = CONCAT13((char)iVar19,auStack_178._0_3_) & 0x7fffffff;
    }
    *(undefined1 *)(iVar19 + (int)pppppppuVar29) = 0;
  }
  uVar31 = uStack_180;
  uVar12 = uStack_180._4_4_;
  ppppppuVar28 = (undefined8 ******)uStack_180;
  uStack_180 = 0;
  uVar14 = auStack_178._0_4_;
  auVar4._12_4_ = 0;
  auVar4._0_12_ = auStack_178._4_12_;
  auStack_178 = auVar4 << 0x20;
  if ((int)uStack_104 < 0) {
    unnamed_function_14769(uStack_10c);
  }
  if ((int)uStack_258 < 0) {
    unnamed_function_14769(ppppppuStack_260);
  }
  if ((int)uStack_140 < 0) {
    unnamed_function_14769((undefined8 *******)uStack_148);
  }
  if (cStack_f5 < '\0') {
    unnamed_function_14769(ppppppuStack_100);
  }
  if ((int)uStack_1a8 < 0) {
    unnamed_function_14769((undefined8 *******)uStack_1b0);
  }
  if ((int)uStack_220 < 0) {
    unnamed_function_14769(ppppppuStack_228);
  }
  if (cStack_e9 < '\0') {
    unnamed_function_14769(ppppppuStack_f4);
  }
  if ((int)uStack_280 < 0) {
    unnamed_function_14769(ppppppuStack_288);
  }
  if ((int)uStack_2b0 < 0) {
    unnamed_function_14769((undefined8 *)uStack_2b8);
  }
  if (iStack_e0 < 0) {
    unnamed_function_14769((undefined4)uStack_e8);
  }
  uStack_110 = 7;
  uStack_114 = 0x136f31;
  uStack_408 = 0x700136f31;
  param1_00 = unnamed_function_7014(uVar11,&uStack_408);
  dVar17 = unnamed_function_5753(param1_00);
  uStack_118 = 8;
  uStack_11c = 0x136f7c;
  uStack_410 = 0x800136f7c;
  uVar11 = unnamed_function_7014(uVar11,&uStack_410);
  dVar30 = unnamed_function_5753(uVar11);
  if (0 < *(int *)(param1_01 + 0xc0)) {
    if (0.0 <= dVar30 && dVar30 <= 0.0) {
      dVar30 = 6.0;
    }
    if (0.0 <= dVar17 && dVar17 <= 0.0) {
      dVar17 = 7.0;
    }
    do {
      auStack_3a0 = ZEXT816(0);
      auStack_390 = ZEXT816(0);
      auStack_370 = ZEXT816(0);
      auStack_360 = ZEXT816(0);
      uStack_338 = 0;
      auStack_330 = ZEXT816(0);
      auStack_3b0[8] = 2;
      auStack_3b0._0_4_ = 0x12f853;
      uStack_378 = 2;
      uStack_380 = 0x12f06b;
      uStack_348 = 2;
      uStack_350 = 0x136f2c;
      uStack_320 = 0x137288;
      dStack_340 = dVar17;
      if (-1 < (int)uVar14) {
        uStack_258 = (undefined8 *******)uVar14;
        uStack_25c = uVar12;
        ppppppuStack_260 = ppppppuVar28;
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&ppppppuStack_260,ppppppuVar28,uVar12);
      }
      uStack_310 = 0;
      uStack_318 = 3;
      puStack_304 = (undefined4 *)export::_Znwm(0x18);
      *puStack_304 = 0x174328;
      *(undefined8 *)(puStack_304 + 1) = 0;
      uStack_300 = 0;
      uStack_2f8 = 0;
      puStack_304[5] = uStack_258;
      *(ulonglong *)(puStack_304 + 3) = CONCAT44(uStack_25c,ppppppuStack_260);
      uStack_1b4 = 4;
      puStack_308 = puStack_304 + 3;
      puStack_1b8 = auStack_3b0;
      uStack_418 = CONCAT44(4,puStack_1b8);
      unnamed_function_5756(&uStack_1b0,&uStack_418);
      uStack_184 = 1;
      uStack_420 = CONCAT44(1,&uStack_1b0);
      puStack_188 = &uStack_1b0;
      unnamed_function_5755(&ppppppuStack_260,&uStack_420);
      auStack_178._4_4_ = uStack_25c;
      auStack_178._0_4_ = ppppppuStack_260;
      auStack_178._8_4_ = uStack_258;
      auStack_178._12_4_ = uStack_254;
      uStack_14c = 1;
      uStack_180 = CONCAT44(uStack_180._4_4_,0x12fb87);
      auStack_168._4_4_ = piStack_24c;
      auStack_168._0_4_ = ppppppuStack_250;
      auStack_168._8_4_ = uStack_248;
      piStack_15c = piStack_244;
      ppppppuStack_250 = (undefined8 ******)0x0;
      piStack_24c = (int *)0x0;
      uStack_248 = 0;
      piStack_244 = (int *)0x0;
      uStack_158._0_4_ = uStack_240;
      uStack_158._4_4_ = piStack_23c;
      uStack_240 = 0;
      piStack_23c = (int *)0x0;
      puStack_150 = &uStack_180;
      uStack_428 = CONCAT44(1,puStack_150);
      unnamed_function_5756(&uStack_148,&uStack_428);
      piVar25 = uStack_158._4_4_;
      if ((uStack_158._4_4_ != (int *)0x0) &&
         (iVar19 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uStack_158._4_4_);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      piVar25 = piStack_15c;
      if ((piStack_15c != (int *)0x0) &&
         (iVar19 = piStack_15c[1], piStack_15c[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      uVar11 = auStack_168._4_4_;
      if (((int *)auStack_168._4_4_ != (int *)0x0) &&
         (iVar19 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar19 + -1,
         iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(auStack_168._4_4_);
        iVar19 = *(int *)(uVar11 + 8);
        if ((iVar19 == 0) || (*(int *)(uVar11 + 8) = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
        }
      }
      piVar25 = piStack_23c;
      if ((piStack_23c != (int *)0x0) &&
         (iVar19 = piStack_23c[1], piStack_23c[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(piStack_23c);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      piVar25 = piStack_244;
      if ((piStack_244 != (int *)0x0) &&
         (iVar19 = piStack_244[1], piStack_244[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(piStack_244);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      piVar25 = piStack_24c;
      if ((piStack_24c != (int *)0x0) &&
         (iVar19 = piStack_24c[1], piStack_24c[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24c + 8) * 4))(piStack_24c);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      piVar25 = piStack_18c;
      if ((piStack_18c != (int *)0x0) &&
         (iVar19 = piStack_18c[1], piStack_18c[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      piVar25 = piStack_194;
      if ((piStack_194 != (int *)0x0) &&
         (iVar19 = piStack_194[1], piStack_194[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      piVar25 = piStack_19c;
      if ((piStack_19c != (int *)0x0) &&
         (iVar19 = piStack_19c[1], piStack_19c[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      iVar19 = 0xc0;
      do {
        piVar25 = *(int **)(auStack_3b0 + iVar19 + -4);
        if ((piVar25 != (int *)0x0) && (iVar20 = piVar25[1], piVar25[1] = iVar20 + -1, iVar20 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(piVar25);
          iVar20 = piVar25[2];
          if ((iVar20 == 0) || (piVar25[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
          }
        }
        piVar25 = *(int **)((int)&uStack_3c0 + iVar19 + 4);
        if ((piVar25 != (int *)0x0) && (iVar20 = piVar25[1], piVar25[1] = iVar20 + -1, iVar20 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(piVar25);
          iVar20 = piVar25[2];
          if ((iVar20 == 0) || (piVar25[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
          }
        }
        piVar25 = *(int **)((int)&uStack_3c8 + iVar19 + 4);
        if ((piVar25 != (int *)0x0) && (iVar20 = piVar25[1], piVar25[1] = iVar20 + -1, iVar20 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(piVar25);
          iVar20 = piVar25[2];
          if ((iVar20 == 0) || (piVar25[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
          }
        }
        iVar19 = iVar19 + -0x30;
      } while (iVar19 != 0);
      if (bVar2) {
        uStack_1bc = 5;
        uStack_1c0 = 0x137288;
        if ((int)pppppppuVar10 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_1f8,pppppppuVar8,uVar9);
        }
        else {
          uStack_1f8 = CONCAT44(uVar9,pppppppuVar8);
          ppppppuStack_1f0 = (undefined8 ******)pppppppuVar10;
        }
        uStack_1e0 = 0;
        uStack_1e8 = 3;
        puStack_1d4 = (undefined4 *)export::_Znwm(0x18);
        *puStack_1d4 = 0x174328;
        *(undefined8 *)(puStack_1d4 + 1) = 0;
        auStack_440 = ZEXT816(0);
        puStack_1d4[5] = ppppppuStack_1f0;
        *(undefined8 *)(puStack_1d4 + 3) = uStack_1f8;
        puStack_1d8 = puStack_1d4 + 3;
        uStack_1f8 = 0;
        ppppppuStack_1f0 = (undefined8 ******)0x0;
        uStack_430 = CONCAT44(uStack_1bc,uStack_1c0);
        auStack_450._8_4_ = puStack_1d8;
        auStack_450._0_8_ = uStack_1e0;
        auStack_450._12_4_ = puStack_1d4;
        uStack_458 = CONCAT71(uStack_1e7,uStack_1e8);
        auStack_1d0 = auStack_440;
        unnamed_function_7016(&uStack_148,&uStack_430,&uStack_458);
        if ((int)ppppppuStack_1f0 < 0) {
          unnamed_function_14769((undefined4)uStack_1f8);
        }
      }
      export::_ZNSt3__29to_stringEi(&uStack_180,param2_00);
      puVar15 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&uStack_180,0,0x1415da,4);
      auStack_3b0._8_4_ = *(undefined4 *)(puVar15 + 1);
      auStack_3b0._0_8_ = *puVar15;
      *puVar15 = 0;
      *(undefined4 *)(puVar15 + 1) = 0;
      unnamed_function_12909(param1_01 + 100,auStack_3b0,&uStack_148);
      if (auStack_3b0[0xb] < '\0') {
        unnamed_function_14769(auStack_3b0._0_4_);
      }
      if (auStack_178[3] < '\0') {
        unnamed_function_14769((undefined8 ******)uStack_180);
      }
      export::_ZNSt3__29to_stringEi(&ppppppuStack_f4,param2_00);
      puVar15 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&ppppppuStack_f4,0,0x13febb,2);
      iStack_e0 = *(int *)(puVar15 + 1);
      uStack_e8 = *puVar15;
      *puVar15 = 0;
      *(undefined4 *)(puVar15 + 1) = 0;
      auStack_3a0 = ZEXT816(0);
      auStack_390 = ZEXT816(0);
      auStack_370 = ZEXT816(0);
      auStack_360 = ZEXT816(0);
      uStack_338 = 0;
      auStack_330 = ZEXT816(0);
      uStack_2f8 = 0;
      puStack_308 = (undefined4 *)0x0;
      puStack_304 = (undefined4 *)0x0;
      uStack_300 = 0;
      auStack_3b0[8] = 2;
      auStack_3b0._0_4_ = 0x12f853;
      uStack_378 = 2;
      uStack_380 = 0x12f06b;
      uStack_348 = 2;
      uStack_350 = 0x136f2c;
      uStack_320 = 0x1476e8;
      uStack_318 = 2;
      uStack_310 = 0xc008000000000000;
      uStack_2f0 = 0x137288;
      dStack_340 = dVar30;
      if (-1 < (int)uVar14) {
        uStack_1a8 = (undefined8 *******)uVar14;
        uStack_1b0 = uVar31;
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_1b0,ppppppuVar28,uVar12);
      }
      uStack_2e0 = 0;
      uStack_2e8 = 3;
      puStack_2d4 = (undefined4 *)export::_Znwm(0x18);
      *puStack_2d4 = 0x174328;
      *(undefined8 *)(puStack_2d4 + 1) = 0;
      auStack_2d0 = ZEXT816(0);
      puStack_2d4[5] = uStack_1a8;
      *(undefined8 *)(puStack_2d4 + 3) = uStack_1b0;
      uStack_2bc = 5;
      puStack_2d8 = puStack_2d4 + 3;
      puStack_2c0 = auStack_3b0;
      uStack_460 = CONCAT44(5,puStack_2c0);
      unnamed_function_5756(&uStack_2b8,&uStack_460);
      uStack_28c = 1;
      uStack_468 = CONCAT44(1,&uStack_2b8);
      puStack_290 = &uStack_2b8;
      unnamed_function_5755(&ppppppuStack_288,&uStack_468);
      uStack_238 = uStack_268;
      uStack_258 = (undefined8 *******)ppppppuStack_288;
      uStack_254 = uStack_284;
      ppppppuStack_250 = (undefined8 ******)uStack_280;
      piStack_24c = (int *)uStack_27c;
      uStack_22c = 1;
      ppppppuStack_260 = (undefined8 ******)0x13400e;
      uStack_248 = auStack_278._0_4_;
      piStack_244 = auStack_278._4_4_;
      uStack_240 = auStack_278._8_4_;
      piStack_23c = auStack_278._12_4_;
      uStack_268 = 0;
      ppppppuStack_230 = (undefined8 ******)&ppppppuStack_260;
      uStack_470 = CONCAT44(1,ppppppuStack_230);
      _auStack_278 = ZEXT816(0);
      unnamed_function_5756(&ppppppuStack_228,&uStack_470);
      uStack_158 = uStack_208;
      auStack_178._4_4_ = uStack_224;
      auStack_178._0_4_ = ppppppuStack_228;
      auStack_178._8_4_ = uStack_220;
      auStack_178._12_4_ = uStack_21c;
      uStack_1fc = 1;
      uStack_180 = CONCAT44(uStack_180._4_4_,0x143d1f);
      _auStack_168 = _auStack_218;
      uStack_208 = 0;
      puStack_200 = &uStack_180;
      uStack_478 = CONCAT44(1,puStack_200);
      _auStack_218 = ZEXT816(0);
      unnamed_function_5756(&uStack_1b0,&uStack_478);
      unnamed_function_12909(param1_01 + 100,&uStack_e8,&uStack_1b0);
      piVar25 = piStack_18c;
      if ((piStack_18c != (int *)0x0) &&
         (iVar19 = piStack_18c[1], piStack_18c[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      piVar25 = piStack_194;
      if ((piStack_194 != (int *)0x0) &&
         (iVar19 = piStack_194[1], piStack_194[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      piVar25 = piStack_19c;
      if ((piStack_19c != (int *)0x0) &&
         (iVar19 = piStack_19c[1], piStack_19c[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      piVar25 = uStack_158._4_4_;
      if ((uStack_158._4_4_ != (int *)0x0) &&
         (iVar19 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uStack_158._4_4_);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      piVar25 = piStack_15c;
      if ((piStack_15c != (int *)0x0) &&
         (iVar19 = piStack_15c[1], piStack_15c[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      uVar11 = auStack_168._4_4_;
      if (((int *)auStack_168._4_4_ != (int *)0x0) &&
         (iVar19 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar19 + -1,
         iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(auStack_168._4_4_);
        iVar19 = *(int *)(uVar11 + 8);
        if ((iVar19 == 0) || (*(int *)(uVar11 + 8) = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
        }
      }
      piVar25 = uStack_208._4_4_;
      if ((uStack_208._4_4_ != (int *)0x0) &&
         (iVar19 = uStack_208._4_4_[1], uStack_208._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_208._4_4_ + 8) * 4))(uStack_208._4_4_);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      piVar25 = piStack_20c;
      if ((piStack_20c != (int *)0x0) &&
         (iVar19 = piStack_20c[1], piStack_20c[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(piStack_20c);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      uVar11 = auStack_218._4_4_;
      if (((int *)auStack_218._4_4_ != (int *)0x0) &&
         (iVar19 = *(int *)(auStack_218._4_4_ + 4), *(int *)(auStack_218._4_4_ + 4) = iVar19 + -1,
         iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_218._4_4_ + 8) * 4))(auStack_218._4_4_);
        iVar19 = *(int *)(uVar11 + 8);
        if ((iVar19 == 0) || (*(int *)(uVar11 + 8) = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
        }
      }
      piVar25 = uStack_238._4_4_;
      if ((uStack_238._4_4_ != (int *)0x0) &&
         (iVar19 = uStack_238._4_4_[1], uStack_238._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_238._4_4_ + 8) * 4))(uStack_238._4_4_);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      piVar25 = piStack_23c;
      if ((piStack_23c != (int *)0x0) &&
         (iVar19 = piStack_23c[1], piStack_23c[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(piStack_23c);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      piVar25 = piStack_244;
      if ((piStack_244 != (int *)0x0) &&
         (iVar19 = piStack_244[1], piStack_244[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(piStack_244);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      piVar25 = uStack_268._4_4_;
      if ((uStack_268._4_4_ != (int *)0x0) &&
         (iVar19 = uStack_268._4_4_[1], uStack_268._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_268._4_4_ + 8) * 4))(uStack_268._4_4_);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      piVar25 = piStack_26c;
      if ((piStack_26c != (int *)0x0) &&
         (iVar19 = piStack_26c[1], piStack_26c[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(piStack_26c);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      uVar11 = auStack_278._4_4_;
      if (((int *)auStack_278._4_4_ != (int *)0x0) &&
         (iVar19 = *(int *)(auStack_278._4_4_ + 4), *(int *)(auStack_278._4_4_ + 4) = iVar19 + -1,
         iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_278._4_4_ + 8) * 4))(auStack_278._4_4_);
        iVar19 = *(int *)(uVar11 + 8);
        if ((iVar19 == 0) || (*(int *)(uVar11 + 8) = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
        }
      }
      piVar25 = piStack_294;
      if ((piStack_294 != (int *)0x0) &&
         (iVar19 = piStack_294[1], piStack_294[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_294 + 8) * 4))(piStack_294);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      piVar25 = piStack_29c;
      if ((piStack_29c != (int *)0x0) &&
         (iVar19 = piStack_29c[1], piStack_29c[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_29c + 8) * 4))(piStack_29c);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      piVar25 = piStack_2a4;
      if ((piStack_2a4 != (int *)0x0) &&
         (iVar19 = piStack_2a4[1], piStack_2a4[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 8) * 4))(piStack_2a4);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      iVar19 = 0xf0;
      do {
        piVar25 = *(int **)(auStack_3b0 + iVar19 + -4);
        if ((piVar25 != (int *)0x0) && (iVar20 = piVar25[1], piVar25[1] = iVar20 + -1, iVar20 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(piVar25);
          iVar20 = piVar25[2];
          if ((iVar20 == 0) || (piVar25[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
          }
        }
        piVar25 = *(int **)((int)&uStack_3c0 + iVar19 + 4);
        if ((piVar25 != (int *)0x0) && (iVar20 = piVar25[1], piVar25[1] = iVar20 + -1, iVar20 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(piVar25);
          iVar20 = piVar25[2];
          if ((iVar20 == 0) || (piVar25[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
          }
        }
        piVar25 = *(int **)((int)&uStack_3c8 + iVar19 + 4);
        if ((piVar25 != (int *)0x0) && (iVar20 = piVar25[1], piVar25[1] = iVar20 + -1, iVar20 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(piVar25);
          iVar20 = piVar25[2];
          if ((iVar20 == 0) || (piVar25[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
          }
        }
        iVar19 = iVar19 + -0x30;
      } while (iVar19 != 0);
      if (iStack_e0 < 0) {
        unnamed_function_14769((undefined4)uStack_e8);
      }
      if (cStack_e9 < '\0') {
        unnamed_function_14769(ppppppuStack_f4);
      }
      piVar25 = piStack_124;
      if ((piStack_124 != (int *)0x0) &&
         (iVar19 = piStack_124[1], piStack_124[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      piVar25 = piStack_12c;
      if ((piStack_12c != (int *)0x0) &&
         (iVar19 = piStack_12c[1], piStack_12c[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      piVar25 = piStack_134;
      if ((piStack_134 != (int *)0x0) &&
         (iVar19 = piStack_134[1], piStack_134[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
        iVar19 = piVar25[2];
        if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
        }
      }
      param2_00 = param2_00 + 1;
    } while (param2_00 < *(int *)(param1_01 + 0xc0));
  }
  if ((int)uVar14 < 0) {
    unnamed_function_14769(ppppppuVar28);
  }
  if ((double *******)ppppppdStack_98 != (double *******)0x0) {
    uStack_94 = 0;
    unnamed_function_14769(ppppppdStack_98);
  }
  if (uStack_88 < 0) {
    unnamed_function_14769(pauStack_8c);
  }
  if ((int)pppppppuVar10 < 0) {
    unnamed_function_14769(pppppppuVar8);
  }
  return;
}



/* F9914   WASM index 9914  Address 0x80a63f72 */

void unnamed_function_9914(int param1)

{
  int *param1_00;
  undefined1 auStack_10 [16];
  
  param1_00 = *(int **)(param1 + 0x1c);
  if (((*(char *)(*param1_00 + 0x18) == '\x01') && ((*(byte *)((int)param1_00 + 0x62) & 1) != 0)) &&
     ((*(byte *)(param1_00 + 0x68) & 1) != 0)) {
    auStack_10 = *(undefined1 (*) [16])(param1_00 + 0x62);
    unnamed_function_9865(param1_00,*(double *)(param1_00 + 0x72),auStack_10,param1_00 + 0x6a);
  }
  return;
}



/* F9915   WASM index 9915  Address 0x80a63fda */

void unnamed_function_9915(int param1)

{
  undefined4 param1_00;
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  ulonglong uStack_c;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(param1 + 0x1c);
  if (*(char *)(*(int *)(iVar1 + 0x114) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 0x110) * 4))((undefined4 *)(iVar1 + 0x108));
    *(undefined4 *)(iVar1 + 0x110) = 0;
    iVar3 = *(int *)(iVar1 + 0x114);
    *(undefined4 *)(iVar1 + 0x114) = 0x1743cc;
    uVar2 = *(uint *)(iVar3 + 4);
    if (uVar2 != 0) {
      (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(iVar1 + 0x108));
    }
  }
  *(undefined8 *)(iVar1 + 0x50) = 0x3fd0000000000000;
  *(undefined2 *)(iVar1 + 0x60) = 0;
  uStack_4 = 0;
  uStack_c = 0;
  unnamed_function_9297(iVar1,&uStack_c);
  iVar3 = (int)uStack_c;
  if ((int)uStack_c != 0) {
    uStack_c = uStack_c & 0xffffffff;
    unnamed_function_14769(iVar3);
  }
  iVar3 = *(int *)(iVar1 + 0xac);
  piVar4 = *(int **)(iVar3 + 0x90);
  *(undefined8 *)(iVar3 + 0x8c) = 0;
  if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (*(int *)(iVar3 + 0x48) != 0) {
    unnamed_function_9924(*(int *)(iVar3 + 0x48));
    iVar5 = *(int *)(iVar3 + 0x48);
    *(undefined4 *)(iVar3 + 0x48) = 0;
    if (iVar5 != 0) {
      param1_00 = unnamed_function_9923(iVar5);
      unnamed_function_14769(param1_00);
    }
  }
  unnamed_function_12906(iVar3 + 0x5c);
  unnamed_function_12906(iVar1 + 100);
  piVar4 = *(int **)(iVar1 + 0x220);
  *(undefined8 *)(iVar1 + 0x21c) = 0;
  if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar1 = piVar4[2];
    if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F9916   WASM index 9916  Address 0x80a64190 */

undefined4 * unnamed_function_9916(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x38);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  *(undefined1 (*) [16])(puVar1 + 4) = *(undefined1 (*) [16])(param1 + 4);
  puVar1[8] = param1[8];
  iVar2 = param1[9];
  puVar1[9] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[10] = param1[10];
  iVar2 = param1[0xb];
  puVar1[0xb] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0xc] = param1[0xc];
  iVar2 = param1[0xd];
  puVar1[0xd] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F9917   WASM index 9917  Address 0x80a64253 */

void unnamed_function_9917(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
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
    piVar1 = *(int **)(param1 + 4);
    if ((piVar1 != (int *)0x0) &&
       ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F9918   WASM index 9918  Address 0x80a64393 */

undefined1 (*) [16] unnamed_function_9918(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x30);
  pauVar1[2] = param1[2];
  pauVar1[1] = param1[1];
  *pauVar1 = *param1;
  return pauVar1;
}



/* F9919   WASM index 9919  Address 0x80a643c4 */

undefined8 * unnamed_function_9919(undefined8 *param1)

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
  *(undefined8 *)((int)puVar1 + 0x1d) = *(undefined8 *)((int)param1 + 0x1d);
  puVar1[3] = param1[3];
  return puVar1;
}



/* F9920   WASM index 9920  Address 0x80a6444b */

void unnamed_function_9920(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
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



/* F9921   WASM index 9921  Address 0x80a644a6 */

undefined8 *
unnamed_function_9921(undefined8 *param1,undefined8 *param2,undefined1 (*param3) [16],char *param4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  double param3_00;
  double param4_00;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  char *pcVar8;
  int iVar9;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
    *param1 = *param2;
  }
  auVar6 = *param3;
  auVar7 = param3[1];
  param1[9] = 0;
  param1[8] = 0x404e000000000000;
  *(undefined4 *)(param1 + 7) = 0;
  *(undefined1 (*) [16])(param1 + 10) = ZEXT816(0);
  *(undefined4 *)(param1 + 0xc) = 0;
  *(undefined1 (*) [16])(param1 + 0xd) = ZEXT816(0);
  *(undefined2 *)(param1 + 0xf) = 0;
  *(undefined1 (*) [16])(param1 + 4) = auVar7;
  *(undefined1 (*) [16])(param1 + 2) = auVar6;
  param1[6] = 0;
  puVar1 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar1 + 3) = 1;
  *puVar1 = 0x1745a4;
  *(undefined8 *)(puVar1 + 1) = 0;
  *(undefined4 **)(param1 + 0x10) = puVar1;
  *(undefined4 **)((int)param1 + 0x7c) = puVar1 + 3;
  pcVar8 = param4 + 8;
  if (*param4 == '\0') {
    pcVar8 = (char *)0x1cc150;
  }
  uStack_20 = *(undefined8 *)pcVar8;
  auStack_18 = *(undefined1 (*) [16])(pcVar8 + 8);
  param3_00 = 2.65;
  if (param4[0x20] == '\x01') {
    param3_00 = *(double *)(param4 + 0x28);
  }
  param4_00 = 0.8;
  if (param4[0x30] == '\x01') {
    param4_00 = *(double *)(param4 + 0x38);
  }
  unnamed_function_10117((int)param1 + 0x54);
  unnamed_function_483(&uStack_28,(int)param1 + 0x5c);
  piVar3 = *(int **)((int)param1 + 0x34);
  param1[6] = uStack_28;
  uStack_28 = 0;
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
    piVar3 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  *(undefined1 *)(*(int *)(param1 + 6) + 0x199) = 1;
  uVar2 = export::_Znwm(0x58);
  uVar2 = unnamed_function_7249(uVar2,&uStack_20,param3_00,param4_00);
  iVar4 = *(int *)(param1 + 7);
  *(undefined4 *)(param1 + 7) = uVar2;
  if (iVar4 != 0) {
    piVar3 = *(int **)(iVar4 + 0x4c);
    if ((piVar3 != (int *)0x0) && (iVar9 = piVar3[1], piVar3[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar9 = piVar3[2];
      if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)(iVar4 + 0x44);
    if ((piVar3 != (int *)0x0) && (iVar9 = piVar3[1], piVar3[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar9 = piVar3[2];
      if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    unnamed_function_14769(iVar4);
    uVar2 = *(undefined4 *)(param1 + 7);
  }
  unnamed_function_7252(uVar2,(double)param1[4],(double)param1[5]);
  uVar5 = 0x404e000000000000;
  if (param4[0x40] == '\x01') {
    uVar5 = *(undefined8 *)(param4 + 0x48);
  }
  *(undefined2 *)(param1 + 0xf) = 0;
  *(undefined4 *)(param1 + 0xe) = 0;
  *(undefined4 *)(param1 + 10) = 0;
  param1[8] = uVar5;
  param1[9] = 0;
  if ((*(int *)(param1 + 6) != 0) && (iVar4 = *(int *)(*(int *)(param1 + 6) + 0x10), iVar4 != 0)) {
    unnamed_function_4133(iVar4 + 0x48,0.0,0.0,0.0,0);
  }
  return param1;
}



/* F9922   WASM index 9922  Address 0x80a6484d */

void unnamed_function_9922(int param1)

{
  int iVar1;
  
  *(undefined8 *)(param1 + 0x48) = 0;
  if ((*(int *)(param1 + 0x30) != 0) &&
     (iVar1 = *(int *)(*(int *)(param1 + 0x30) + 0x10), iVar1 != 0)) {
    unnamed_function_4133(iVar1 + 0x48,0.0,0.0,0.0,0);
  }
  return;
}



/* F9923   WASM index 9923  Address 0x80a64896 */

undefined4 * unnamed_function_9923(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  unnamed_function_9924(param1);
  piVar1 = (int *)param1[0x20];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x18];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x16];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = param1[0xe];
  param1[0xe] = 0;
  if (iVar2 != 0) {
    piVar1 = *(int **)(iVar2 + 0x4c);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(iVar2 + 0x44);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(iVar2);
  }
  piVar1 = (int *)param1[0xd];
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
  return param1;
}



/* F9924   WASM index 9924  Address 0x80a64ad3 */

void unnamed_function_9924(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param1 + 0x78) == '\0') {
    *(undefined1 *)(param1 + 0x78) = 1;
    unnamed_function_8614(param1,0);
    piVar1 = *(int **)(param1 + 0x80);
    *(undefined8 *)(param1 + 0x7c) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_529(*(undefined4 *)(param1 + 0x30));
    iVar2 = *(int *)(param1 + 0x38);
    *(undefined4 *)(param1 + 0x38) = 0;
    if (iVar2 != 0) {
      piVar1 = *(int **)(iVar2 + 0x4c);
      if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = *(int **)(iVar2 + 0x44);
      if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      unnamed_function_14769(iVar2);
    }
    piVar1 = *(int **)(param1 + 0x58);
    *(undefined8 *)(param1 + 0x54) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 0x60);
    *(undefined8 *)(param1 + 0x5c) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_11208(param1);
  }
  return;
}



/* F9925   WASM index 9925  Address 0x80a64cda */

void unnamed_function_9925(int *param1,int param2,undefined1 (*param3) [16])

{
  bool bVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  int *piVar7;
  int param2_00;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [16];
  int *piStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  int *piStack_68;
  int *piStack_64;
  undefined1 auStack_60 [4];
  int *piStack_5c;
  int aiStack_58 [4];
  undefined1 auStack_48 [16];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined1 auStack_20 [8];
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined1 uStack_8;
  
  bVar1 = false;
  puVar4 = (undefined4 *)export::_Znwm(0x34);
  *puVar4 = 0x17439c;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 9) = ZEXT816(0);
  param1[1] = (int)puVar4;
  *param1 = (int)(puVar4 + 3);
  iVar5 = unnamed_function_5754(param3);
  if ((iVar5 == 0) || (*(char *)(param2 + 0x78) == '\x01')) {
    unnamed_function_192(param1);
  }
  else {
    iVar17 = *(int *)(param2 + 0x70) + 1;
    *(int *)(param2 + 0x70) = iVar17;
    iVar5 = *(int *)(param2 + 0x7c);
    piVar7 = *(int **)(param2 + 0x80);
    if (piVar7 != (int *)0x0) {
      piVar7[2] = piVar7[2] + 1;
    }
    param2_00 = *(int *)(param2 + 0x30);
    piVar8 = *(int **)(param2 + 0x34);
    uVar2 = *(undefined8 *)(param2 + 0x30);
    if (piVar8 != (int *)0x0) {
      piVar8[1] = piVar8[1] + 1;
    }
    if ((*(int *)(param2 + 0x38) != 0) && (*(int *)(*(int *)(param2 + 0x38) + 0x40) != 0)) {
      bVar1 = *(int *)(param2_00 + 0x10) != 0;
    }
    if (piVar8 != (int *)0x0) {
      piVar8[1] = piVar8[1] + 1;
    }
    if (bVar1) {
      unnamed_function_710(&piStack_68,param2_00,1.0,0.08);
    }
    else {
      if (((0.0 < *(double *)(param2_00 + 0x3a8)) &&
          (unnamed_function_710(auStack_60,param2_00,0.0,0.0), piStack_5c != (int *)0x0)) &&
         (iVar9 = piStack_5c[1], piStack_5c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar9 = piStack_5c[2];
        if ((iVar9 == 0) || (piStack_5c[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
        }
      }
      unnamed_function_8614(param2,1);
      piStack_64 = (int *)export::_Znwm(0x34);
      *piStack_64 = 0x17439c;
      *(undefined1 (*) [16])(piStack_64 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_64 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_64 + 9) = ZEXT816(0);
      piStack_68 = piStack_64 + 3;
      unnamed_function_192(&piStack_68);
    }
    if (piVar7 != (int *)0x0) {
      piVar7[2] = piVar7[2] + 1;
    }
    auStack_88 = *param3;
    iVar9 = *(int *)param3[1];
    iVar10 = *(int *)(param3[1] + 4);
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    iVar11 = *(int *)(param3[1] + 8);
    iVar12 = *(int *)(param3[1] + 0xc);
    if (iVar12 != 0) {
      *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
    }
    iVar13 = *(int *)param3[2];
    iVar14 = *(int *)(param3[2] + 4);
    if (iVar14 != 0) {
      *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
    }
    if (piVar8 != (int *)0x0) {
      piVar8[1] = piVar8[1] + 1;
    }
    iVar15 = *param1;
    iVar16 = param1[1];
    if (iVar16 != 0) {
      *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
    }
    if (piVar8 != (int *)0x0) {
      piVar8[1] = piVar8[1] + 1;
    }
    uStack_18._0_4_ = iVar15;
    uStack_18._4_4_ = iVar16;
    auStack_20._4_4_ = piVar8;
    auStack_20._0_4_ = param2_00;
    iStack_6c = 0x1cc1a8;
    uStack_70 = 0x2a3e;
    aiStack_58[0] = param2;
    aiStack_58[3] = iVar17;
    auStack_48 = auStack_88;
    iStack_38 = iVar9;
    iStack_34 = iVar10;
    iStack_30 = iVar11;
    iStack_2c = iVar12;
    iStack_28 = iVar13;
    iStack_24 = iVar14;
    uStack_10 = uVar2;
    uStack_8 = bVar1;
    piStack_78 = (int *)export::_Znwm(0x58);
    piStack_78[2] = (int)piVar7;
    piStack_78[1] = iVar5;
    *piStack_78 = param2;
    piStack_78[3] = iVar17;
    piStack_78[9] = iVar10;
    piStack_78[8] = iVar9;
    *(undefined1 (*) [16])(piStack_78 + 4) = auStack_88;
    aiStack_58[1] = 0;
    aiStack_58[2] = 0;
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    piStack_78[0xb] = iVar12;
    piStack_78[10] = iVar11;
    if (iVar12 != 0) {
      *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
    }
    piStack_78[0xd] = iVar14;
    piStack_78[0xc] = iVar13;
    if (iVar14 != 0) {
      *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
    }
    piStack_78[0x11] = iVar16;
    piStack_78[0x10] = iVar15;
    piStack_78[0xf] = (int)piVar8;
    piStack_78[0xe] = param2_00;
    piStack_78[0x13] = (int)piVar8;
    piStack_78[0x12] = param2_00;
    *(bool *)(piStack_78 + 0x14) = bVar1;
    _auStack_20 = ZEXT816(0);
    uStack_10 = 0;
    unnamed_function_9927(aiStack_58);
    piVar3 = piStack_68;
    if ((char)*piStack_68 == '\x01') {
      if (*(char *)((int)piStack_68 + 1) == '\0') {
        unnamed_function_9926(&piStack_78,auStack_90);
      }
    }
    else {
      if (piStack_68[5] == piStack_68[6]) {
        puVar6 = (undefined8 *)unnamed_function_180(piStack_68 + 4,&piStack_78);
      }
      else {
        puVar6 = (undefined8 *)(piStack_68[4] + piStack_68[5] * 0x10);
        *puVar6 = CONCAT44(uStack_74,piStack_78);
        *(undefined4 *)(puVar6 + 1) = uStack_70;
        *(int *)((int)puVar6 + 0xc) = iStack_6c;
        if (*(int *)(iStack_6c + 4) != 0) {
          uStack_70 = 0;
          iStack_6c = 0x1743cc;
        }
        puVar6 = puVar6 + 2;
      }
      piVar3[5] = (int)puVar6 - piVar3[4] >> 4;
    }
    if (*(uint *)(iStack_6c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(piStack_78);
    }
    piVar3 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    if (piVar8 != (int *)0x0) {
      iVar5 = piVar8[1];
      piVar8[1] = iVar5 + -1;
      if (iVar5 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar5 = piVar8[2];
        if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      iVar5 = piVar8[1];
      piVar8[1] = iVar5 + -1;
      if (iVar5 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar5 = piVar8[2];
        if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
    }
    if ((piVar7 != (int *)0x0) &&
       ((iVar5 = piVar7[2], iVar5 == 0 || (piVar7[2] = iVar5 + -1, iVar5 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F9926   WASM index 9926  Address 0x80a65325 */

void unnamed_function_9926(int *param1,undefined4 param2)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  undefined1 auVar22 [16];
  int *piStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  int iStack_7c;
  undefined4 auStack_78 [2];
  undefined4 uStack_70;
  int iStack_6c;
  char *pcStack_68;
  int *piStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined1 auStack_50 [16];
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [8];
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 uStack_10;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  piVar5 = (int *)*param1;
  if ((((piVar5[2] == 0) || (*(int *)(piVar5[2] + 4) == -1)) ||
      (piVar21 = (int *)*piVar5, piVar5[3] != piVar21[0x1c])) || ((char)piVar21[0x1e] == '\x01')) {
    unnamed_function_192(piVar5 + 0x10);
  }
  else {
    iStack_6c = 0x1743cc;
    uStack_70 = 0x12a;
    unnamed_function_538(&pcStack_68,piVar5[0xe],(undefined1 (*) [16])(piVar5 + 4),auStack_78);
    iVar6 = piVar5[1];
    iVar7 = piVar5[2];
    if (iVar7 != 0) {
      *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + 1;
    }
    auVar22 = *(undefined1 (*) [16])(piVar5 + 4);
    iVar8 = piVar5[8];
    iVar9 = piVar5[3];
    iVar10 = piVar5[9];
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    iVar11 = piVar5[10];
    iVar12 = piVar5[0xb];
    if (iVar12 != 0) {
      *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
    }
    iVar13 = piVar5[0xc];
    iVar14 = piVar5[0xd];
    if (iVar14 != 0) {
      *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
    }
    iVar15 = piVar5[0xe];
    iVar16 = piVar5[0xf];
    if (iVar16 != 0) {
      *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
    }
    iVar17 = piVar5[0x10];
    iVar18 = piVar5[0x11];
    if (iVar18 != 0) {
      *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
    }
    iVar19 = piVar5[0x12];
    iVar20 = piVar5[0x13];
    uStack_18 = *(undefined8 *)(piVar5 + 0x12);
    if (iVar20 != 0) {
      *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
    }
    iVar2 = piVar5[0x14];
    uStack_20._0_4_ = iVar17;
    uStack_20._4_4_ = iVar18;
    auStack_28._4_4_ = iVar16;
    auStack_28._0_4_ = iVar15;
    iStack_7c = 0x1cc188;
    uStack_80 = 0x2a3f;
    piStack_60 = piVar21;
    iStack_54 = iVar9;
    auStack_50 = auVar22;
    iStack_40 = iVar8;
    iStack_3c = iVar10;
    iStack_38 = iVar11;
    iStack_34 = iVar12;
    iStack_30 = iVar13;
    iStack_2c = iVar14;
    uStack_10 = (char)iVar2;
    piStack_88 = (int *)export::_Znwm(0x58);
    piStack_88[2] = iVar7;
    piStack_88[1] = iVar6;
    *piStack_88 = (int)piVar21;
    piStack_88[3] = iVar9;
    piStack_88[9] = iVar10;
    piStack_88[8] = iVar8;
    *(undefined1 (*) [16])(piStack_88 + 4) = auVar22;
    uStack_5c = 0;
    uStack_58 = 0;
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    piStack_88[0xb] = iVar12;
    piStack_88[10] = iVar11;
    if (iVar12 != 0) {
      *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
    }
    piStack_88[0xd] = iVar14;
    piStack_88[0xc] = iVar13;
    if (iVar14 != 0) {
      *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
    }
    piStack_88[0x11] = iVar18;
    piStack_88[0x10] = iVar17;
    piStack_88[0xf] = iVar16;
    piStack_88[0xe] = iVar15;
    piStack_88[0x13] = iVar20;
    piStack_88[0x12] = iVar19;
    *(char *)(piStack_88 + 0x14) = (char)iVar2;
    _auStack_28 = ZEXT816(0);
    uStack_18 = 0;
    unnamed_function_9927(&piStack_60);
    pcVar3 = pcStack_68;
    if (*pcStack_68 == '\x01') {
      if (pcStack_68[1] == '\0') {
        (**(code **)((ulonglong)uStack_80 * 4))(&piStack_88,pcStack_68 + 2);
      }
    }
    else {
      if (*(int *)(pcStack_68 + 0x14) == *(int *)(pcStack_68 + 0x18)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_68 + 0x10,&piStack_88);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_68 + 0x10) + *(int *)(pcStack_68 + 0x14) * 0x10);
        *puVar4 = CONCAT44(uStack_84,piStack_88);
        *(uint *)(puVar4 + 1) = uStack_80;
        *(int *)((int)puVar4 + 0xc) = iStack_7c;
        if (*(int *)(iStack_7c + 4) != 0) {
          uStack_80 = 0;
          iStack_7c = 0x1743cc;
        }
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcVar3 + 0x14) = (int)puVar4 - *(int *)(pcVar3 + 0x10) >> 4;
    }
    iVar6 = piVar5[0x12];
    iVar7 = piVar5[0x13];
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    iVar8 = 0x1cc198;
    iStack_54 = 0x1cc198;
    uStack_58 = 0x2a40;
    bVar1 = *(byte *)(piVar5 + 0x14);
    piStack_60 = (int *)export::_Znwm(0xc);
    *(byte *)(piStack_60 + 2) = bVar1;
    piStack_60[1] = iVar7;
    *piStack_60 = iVar6;
    if (*pcStack_68 == '\x01') {
      if (((pcStack_68[1] == '\x01') && ((bVar1 & 1) != 0)) &&
         ((unnamed_function_710(auStack_8,iVar6,0.0,0.12), piStack_4 != (int *)0x0 &&
          (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar6 = piStack_4[2];
        if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
    }
    else {
      if (*(int *)(pcStack_68 + 0x20) == *(int *)(pcStack_68 + 0x24)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_68 + 0x1c,&piStack_60);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_68 + 0x1c) + *(int *)(pcStack_68 + 0x20) * 0x10);
        *(undefined4 *)((int)puVar4 + 0xc) = 0x1cc198;
        *puVar4 = CONCAT44(uStack_5c,piStack_60);
        *(undefined4 *)(puVar4 + 1) = 0x2a40;
        iStack_54 = 0x1743cc;
        uStack_58 = 0;
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcStack_68 + 0x20) = (int)puVar4 - *(int *)(pcStack_68 + 0x1c) >> 4;
      iVar8 = iStack_54;
    }
    if (*(uint *)(iVar8 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(piStack_60);
    }
    if (*(uint *)(iStack_7c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(piStack_88);
    }
    if ((piStack_64 != (int *)0x0) &&
       (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar6 = piStack_64[2];
      if ((iVar6 == 0) || (piStack_64[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
      }
    }
    if (*(uint *)(iStack_6c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(auStack_78[0]);
    }
  }
  return;
}



/* F9927   WASM index 9927  Address 0x80a658d7 */

int unnamed_function_9927(int param1)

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
  piVar1 = *(int **)(param1 + 8);
  if ((piVar1 != (int *)0x0) &&
     ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  }
  return param1;
}



/* F9928   WASM index 9928  Address 0x80a65b0e */

void unnamed_function_9928(int param1)

{
  int iVar1;
  
  iVar1 = *(int *)(param1 + 0x38);
  *(undefined8 *)(iVar1 + 0x38) = 0;
  *(undefined1 (*) [16])(iVar1 + 0x28) = ZEXT816(0);
  *(undefined8 *)(iVar1 + 0x18) = 0x400199999999999a;
  *(undefined8 *)(param1 + 0x48) = 0;
  if ((*(int *)(param1 + 0x30) != 0) &&
     (iVar1 = *(int *)(*(int *)(param1 + 0x30) + 0x10), iVar1 != 0)) {
    unnamed_function_4133(iVar1 + 0x48,0.0,0.0,0.0,0);
  }
  return;
}



/* F9929   WASM index 9929  Address 0x80a65b8a */

void unnamed_function_9929(int param1,double param2)

{
  int iVar1;
  double param3;
  
  param3 = (param2 * 3.141592653589793) / 180.0 + *(double *)(param1 + 0x48);
  *(double *)(param1 + 0x48) = param3;
  if ((*(int *)(param1 + 0x30) != 0) &&
     (iVar1 = *(int *)(*(int *)(param1 + 0x30) + 0x10), iVar1 != 0)) {
    unnamed_function_4133(iVar1 + 0x48,0.0,param3,0.0,0);
  }
  return;
}



/* F9930   WASM index 9930  Address 0x80a65be8 */

void unnamed_function_9930(int param1)

{
  int iVar1;
  int *piVar2;
  
  *(int *)(param1 + 0x70) = *(int *)(param1 + 0x70) + 1;
  unnamed_function_8614(param1,0);
  unnamed_function_529(*(undefined4 *)(param1 + 0x30));
  iVar1 = *(int *)(param1 + 0x38);
  if (iVar1 != 0) {
    piVar2 = *(int **)(iVar1 + 0x44);
    *(undefined8 *)(iVar1 + 0x40) = 0;
    if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar1 = piVar2[2];
      if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return;
}



/* F9931   WASM index 9931  Address 0x80a65c72 */

void unnamed_function_9931(int param1,double param2)

{
  double dVar1;
  int iVar2;
  double param3;
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_5;
  
  if (((*(char *)(param1 + 0x78) == '\0') && ((*(byte *)(param1 + 0x79) & 1) == 0)) &&
     (*(int *)(*(int *)(param1 + 0x38) + 0x40) != 0)) {
    cStack_5 = '\t';
    uStack_7 = 0;
    uStack_10 = uRam0013ba05;
    uStack_8 = uRam0013ba0d;
    dVar1 = unnamed_function_10115(&uStack_10);
    dVar1 = unnamed_function_10116(param1 + 0x68,param2,dVar1);
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if (dVar1 != 0.0) {
      if (*(int *)(param1 + 0x50) != 0) {
        param3 = *(double *)(param1 + 0x48) +
                 (dVar1 * *(double *)(param1 + 0x40) * (double)*(int *)(param1 + 0x50) *
                 3.141592653589793) / 180.0;
        *(double *)(param1 + 0x48) = param3;
        if ((*(int *)(param1 + 0x30) != 0) &&
           (iVar2 = *(int *)(*(int *)(param1 + 0x30) + 0x10), iVar2 != 0)) {
          unnamed_function_4133(iVar2 + 0x48,0.0,param3,0.0,0);
        }
      }
      unnamed_function_758(*(undefined4 *)(param1 + 0x30),dVar1);
      unnamed_function_10119
                (*(undefined4 *)(param1 + 0x38),*(undefined4 *)(param1 + 0x54),param1,
                 *(double *)(param1 + 0x20),*(double *)(param1 + 0x28),0);
    }
  }
  return;
}



/* F9932   WASM index 9932  Address 0x80a65d9d */

void unnamed_function_9932(int *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined1 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 *param1_00;
  uint uVar6;
  undefined4 *******pppppppuVar7;
  double dVar8;
  longlong lVar9;
  int *piVar10;
  int *param1_01;
  undefined4 param1_02;
  undefined8 *puVar11;
  int iVar12;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  int iStack_b4;
  int iStack_b0;
  undefined8 *puStack_ac;
  short sStack_a8;
  undefined1 uStack_a6;
  undefined1 uStack_a5;
  short sStack_a4;
  undefined1 uStack_a2;
  char cStack_a1;
  undefined8 *puStack_a0;
  undefined8 uStack_9c;
  int iStack_94;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined1 uStack_78;
  undefined1 (*pauStack_70) [16];
  undefined4 uStack_6c;
  uint uStack_68;
  int iStack_64;
  undefined4 auStack_5c [2];
  undefined4 uStack_54;
  int iStack_50;
  char *pcStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 ******ppppppuStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 *puStack_20;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined8 *puStack_c;
  short sStack_8;
  undefined1 uStack_6;
  undefined4 uStack_5;
  char cStack_1;
  
  piVar10 = (int *)*param1;
  if ((piVar10[2] == 0) || (*(int *)(piVar10[2] + 4) == -1)) {
code_r0x80a65dec:
    unnamed_function_192(piVar10 + 0x10);
    return;
  }
  puVar11 = (undefined8 *)*piVar10;
  if ((piVar10[3] != *(int *)(puVar11 + 0xe)) || (*(char *)(puVar11 + 0xf) == '\x01'))
  goto code_r0x80a65dec;
  *(int *)((int)puVar11 + 0x74) = piVar10[3];
  uStack_10 = 8;
  uStack_14 = 0x143d4d;
  uStack_c0 = 0x800143d4d;
  param1_01 = piVar10 + 4;
  uVar4 = unnamed_function_7014(param1_01,&uStack_c0);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar8 = unnamed_function_5753(uVar4);
  }
  else {
    lVar9 = unnamed_function_5751(uVar4);
    dVar8 = (double)lVar9;
  }
  iVar5 = unnamed_function_5280(dVar8);
  if (iVar5 == 2) {
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xc) = 0;
    *puStack_c = uRam00166ba9;
    *(undefined4 *)(puStack_c + 1) = uRam00166bb1;
code_r0x80a65f8f:
    sStack_8 = 0xc;
    uVar4 = 0xc;
code_r0x80a65fab:
    cStack_1 = -0x80;
    uStack_5 = 0x1000;
    uStack_6 = 0;
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&puStack_b8,puStack_c,uVar4);
code_r0x80a65fba:
    cStack_a1 = '\x06';
    uStack_a6 = 0;
    puStack_ac = puRam00166bd4;
    sStack_a8 = sRam00166bd8;
    param1_00 = (undefined8 *)export::_Znwm(0x18);
    uStack_1c = 0x200000000;
    puStack_20 = param1_00;
    if (iStack_b0 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1_00,puStack_b8,iStack_b4);
      if (-1 < cStack_a1) goto code_r0x80a66054;
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((int)param1_00 + 0xc,puStack_ac,CONCAT13(uStack_a5,CONCAT12(uStack_a6,sStack_a8)));
      uStack_1c = CONCAT44(uStack_1c._4_4_,((int)param1_00 + (0x18 - (int)puStack_20)) / 0xc);
      if (cStack_a1 < '\0') {
        unnamed_function_14769(puStack_ac);
      }
    }
    else {
      *(int *)(param1_00 + 1) = iStack_b0;
      *param1_00 = CONCAT44(iStack_b4,puStack_b8);
code_r0x80a66054:
      *(uint *)((int)param1_00 + 0x14) = CONCAT13(cStack_a1,CONCAT12(uStack_a2,sStack_a4));
      *(ulonglong *)((int)param1_00 + 0xc) =
           CONCAT17(uStack_a5,CONCAT16(uStack_a6,CONCAT24(sStack_a8,puStack_ac)));
      uStack_1c = CONCAT44(uStack_1c._4_4_,((int)param1_00 + (0x18 - (int)puStack_20)) / 0xc);
    }
    if (iStack_b0 < 0) {
      unnamed_function_14769(puStack_b8);
    }
  }
  else {
    if (iVar5 == 3) {
      puStack_c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_c + 0xb) = 0;
      *puStack_c = CONCAT17((undefined1)uRam00166bc9,uRam00166bc2);
      *(undefined4 *)((int)puStack_c + 7) = uRam00166bc9;
      sStack_8 = 0xb;
      uVar4 = 0xb;
      goto code_r0x80a65fab;
    }
    if (iVar5 == 4) {
      puStack_c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_c + 0xc) = 0;
      *puStack_c = uRam00166b9c;
      *(undefined4 *)(puStack_c + 1) = uRam00166ba4;
      goto code_r0x80a65f8f;
    }
    cStack_1 = '\x06';
    uStack_6 = 0;
    puStack_c = puRam00166bd4;
    sStack_8 = sRam00166bd8;
    if (puRam00166bd4 != (undefined8 *)0x6e617473 || sRam00166bd8 != 0x3164) {
      iStack_b0 = CONCAT13(6,uStack_5._1_3_);
      puStack_b8 = puRam00166bd4;
      iStack_b4 = (int)(CONCAT17((char)uStack_5,(uint7)CONCAT24(sRam00166bd8,puRam00166bd4)) >> 0x20
                       );
      goto code_r0x80a65fba;
    }
    puStack_20 = (undefined8 *)export::_Znwm(0xc);
    *(undefined4 *)(puStack_20 + 1) = 0x6000000;
    *puStack_20 = 0x31646e617473;
    uStack_1c = 0x100000001;
  }
  uStack_24 = 8;
  uStack_28 = 0x143d4d;
  uStack_c8 = 0x800143d4d;
  uVar4 = unnamed_function_7014(param1_01,&uStack_c8);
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
    uStack_2c = 8;
    uStack_30 = 0x143d4d;
    uStack_d0 = 0x800143d4d;
    uVar4 = unnamed_function_7014(param1_01,&uStack_d0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar8 = unnamed_function_5753(uVar4);
    }
    else {
      lVar9 = unnamed_function_5751(uVar4);
      dVar8 = (double)lVar9;
    }
    iVar5 = unnamed_function_5280(dVar8);
    if (iVar5 != 8) goto code_r0x80a66271;
  }
  if (*(int *)(piVar10[0xe] + 0x2a4) == 2) {
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&puStack_c,0x166bb6);
    puStack_b8 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_b8 + 0xb) = 0;
    *puStack_b8 = CONCAT17((undefined1)uRam00166bbd,uRam00166bb6);
    *(undefined4 *)((int)puStack_b8 + 7) = uRam00166bbd;
    iStack_b4 = 0xb;
    iStack_b0 = -0x7ffffff0;
    uStack_9c = CONCAT17(6,(undefined7)uStack_9c);
    uStack_a2 = 0;
    cStack_a1 = '\n';
    puStack_ac = (undefined8 *)uRam0012ec8e;
    sStack_a8 = (short)((ulonglong)uRam0012ec8e >> 0x20);
    uStack_a6 = (undefined1)((ulonglong)uRam0012ec8e >> 0x30);
    uStack_a5 = (undefined1)((ulonglong)uRam0012ec8e >> 0x38);
    sStack_a4 = sRam0012ec96;
    puStack_a0 = puRam00166bd4;
    uStack_9c = CONCAT62((int6)(uStack_9c >> 0x10),sRam00166bd8) & 0xffffffffff00ffff;
    unnamed_function_674(&puStack_20,&puStack_b8,&iStack_94,3);
    if ((longlong)uStack_9c < 0) {
      unnamed_function_14769(puStack_a0);
    }
    if (cStack_a1 < '\0') {
      unnamed_function_14769(puStack_ac);
    }
    if (iStack_b0 < 0) {
      unnamed_function_14769(puStack_b8);
    }
  }
code_r0x80a66271:
  uStack_40 = 8;
  uStack_44 = 0x143d4d;
  uStack_d8 = 0x800143d4d;
  param1_02 = 0x13fe47;
  uVar4 = unnamed_function_7014(param1_01,&uStack_d8);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar8 = unnamed_function_5753(uVar4);
  }
  else {
    lVar9 = unnamed_function_5751(uVar4);
    dVar8 = (double)lVar9;
  }
  iVar5 = unnamed_function_5280(dVar8);
  if (iVar5 != 8) {
    param1_02 = 0x174302;
  }
  uVar4 = (undefined4)((ulonglong)dVar8 >> 0x20);
  uVar6 = unnamed_function_14745(param1_02);
  if (0x7fffffee < uVar6) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar6 < 0xb) {
    uStack_34 = CONCAT13((char)uVar6,(undefined3)uStack_34);
    pppppppuVar7 = &ppppppuStack_3c;
  }
  else {
    pppppppuVar7 = (undefined4 *******)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
    uStack_34 = (uVar6 & 0x7ffffff0) + 0x80000010;
    ppppppuStack_3c = pppppppuVar7;
    uStack_38 = uVar6;
  }
  if (uVar6 != 0) {
    memory_copy(0,0,uVar6,param1_02,pppppppuVar7);
  }
  *(undefined1 *)(uVar6 + (int)pppppppuVar7) = 0;
  iStack_50 = 0x1743cc;
  uStack_54 = 0x12a;
  unnamed_function_723(&pcStack_4c,piVar10[0xe],&puStack_20,auStack_5c);
  iStack_b4 = piVar10[1];
  iStack_b0 = piVar10[2];
  if (iStack_b0 != 0) {
    *(int *)(iStack_b0 + 8) = *(int *)(iStack_b0 + 8) + 1;
  }
  puStack_ac = (undefined8 *)piVar10[3];
  puStack_b8 = puVar11;
  if (cStack_1 < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&sStack_a8,puStack_c,CONCAT13((char)uStack_5,CONCAT12(uStack_6,sStack_8)));
  }
  else {
    puStack_a0 = (undefined8 *)CONCAT13(cStack_1,uStack_5._1_3_);
    sStack_a8 = (short)puStack_c;
    uStack_a6 = (undefined1)((uint)puStack_c >> 0x10);
    uStack_a5 = (undefined1)((uint)puStack_c >> 0x18);
    sStack_a4 = sStack_8;
    uStack_a2 = uStack_6;
    cStack_a1 = (char)uStack_5;
  }
  iVar5 = uStack_34;
  if (uStack_34 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_9c,ppppppuStack_3c,uStack_38);
  }
  else {
    iStack_94 = uStack_34;
    uStack_9c = CONCAT44(uStack_38,ppppppuStack_3c);
  }
  iVar12 = piVar10[0xf];
  auStack_90._0_8_ = *(undefined8 *)(piVar10 + 0xe);
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  auStack_90._8_4_ = piVar10[0x10];
  auStack_90._12_4_ = piVar10[0x11];
  if (auStack_90._12_4_ != 0) {
    *(int *)(auStack_90._12_4_ + 4) = *(int *)(auStack_90._12_4_ + 4) + 1;
  }
  iVar12 = piVar10[0x13];
  uStack_80 = *(undefined8 *)(piVar10 + 0x12);
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  iStack_64 = 0x1cc178;
  uStack_68 = 0x2a41;
  uVar2 = (undefined1)piVar10[0x14];
  uStack_78 = uVar2;
  pauStack_70 = (undefined1 (*) [16])export::_Znwm(0x44);
  puVar11 = puStack_a0;
  auVar1._4_4_ = iStack_b4;
  auVar1._0_4_ = puStack_b8;
  auVar1._8_4_ = iStack_b0;
  auVar1._12_4_ = puStack_ac;
  *pauStack_70 = auVar1;
  uVar3 = CONCAT17(cStack_a1,
                   CONCAT16(uStack_a2,
                            CONCAT24(sStack_a4,CONCAT13(uStack_a5,CONCAT12(uStack_a6,sStack_a8)))));
  sStack_a8 = 0;
  uStack_a6 = 0;
  uStack_a5 = 0;
  sStack_a4 = 0;
  uStack_a2 = 0;
  cStack_a1 = 0;
  *(undefined8 *)pauStack_70[1] = uVar3;
  puStack_a0 = (undefined8 *)0x0;
  *(undefined8 **)(pauStack_70[1] + 8) = puVar11;
  iStack_b4 = 0;
  iStack_b0 = 0;
  if (iStack_94 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (pauStack_70[1] + 0xc,(undefined4)uStack_9c,uStack_9c._4_4_);
    uVar2 = uStack_78;
  }
  else {
    *(int *)(pauStack_70[2] + 4) = iStack_94;
    *(ulonglong *)(pauStack_70[1] + 0xc) = uStack_9c;
  }
  *(undefined1 (*) [16])(pauStack_70[2] + 8) = auStack_90;
  *(undefined8 *)(pauStack_70[3] + 8) = uStack_80;
  pauStack_70[4][0] = uVar2;
  auStack_90 = ZEXT816(0);
  uStack_80 = 0;
  if (*pcStack_4c == '\x01') {
    if (pcStack_4c[1] == '\0') {
      uVar3 = CONCAT44(uVar4,&pauStack_70);
      (**(code **)((ulonglong)uStack_68 * 4))(uVar3,pcStack_4c + 2);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  else {
    if (*(int *)(pcStack_4c + 0x14) == *(int *)(pcStack_4c + 0x18)) {
      puVar11 = (undefined8 *)unnamed_function_180(pcStack_4c + 0x10,&pauStack_70);
    }
    else {
      puVar11 = (undefined8 *)(*(int *)(pcStack_4c + 0x10) + *(int *)(pcStack_4c + 0x14) * 0x10);
      *puVar11 = CONCAT44(uStack_6c,pauStack_70);
      *(uint *)(puVar11 + 1) = uStack_68;
      *(int *)((int)puVar11 + 0xc) = iStack_64;
      if (*(int *)(iStack_64 + 4) != 0) {
        uStack_68 = 0;
        iStack_64 = 0x1743cc;
      }
      puVar11 = puVar11 + 2;
    }
    *(int *)(pcStack_4c + 0x14) = (int)puVar11 - *(int *)(pcStack_4c + 0x10) >> 4;
  }
  if (*(uint *)(iStack_64 + 4) != 0) {
    uVar3 = CONCAT44(uVar4,pauStack_70);
    (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
  }
  unnamed_function_9935(&puStack_b8);
  if ((piStack_48 != (int *)0x0) &&
     (iVar12 = piStack_48[1], piStack_48[1] = iVar12 + -1, iVar12 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_48);
    (**(code **)((ulonglong)*(uint *)(*piStack_48 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar12 = piStack_48[2];
    if ((iVar12 == 0) || (piStack_48[2] = iVar12 + -1, iVar12 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_48);
      (**(code **)((ulonglong)*(uint *)(*piStack_48 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if (*(uint *)(iStack_50 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_50 + 4) * 4))(CONCAT44(uVar4,auStack_5c[0]));
  }
  if (iVar5 < 0) {
    unnamed_function_14769(ppppppuStack_3c);
  }
  puVar11 = puStack_20;
  if (puStack_20 != (undefined8 *)0x0) {
    if ((int)uStack_1c != 0) {
      iVar5 = (int)uStack_1c * 0xc;
      do {
        if (*(char *)((int)puVar11 + iVar5 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar11 + iVar5 + -0xc));
        }
        iVar5 = iVar5 + -0xc;
      } while (iVar5 != 0);
    }
    uStack_1c = CONCAT44(uStack_1c._4_4_,((int)puVar11 - (int)puStack_20) / 0xc);
    unnamed_function_14769(puStack_20);
  }
  if (-1 < cStack_1) {
    return;
  }
  unnamed_function_14769(puStack_c);
  return;
}



/* F9933   WASM index 9933  Address 0x80a66776 */

void unnamed_function_9933(int *param1,undefined4 param2)

{
  int iVar1;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  if (((*(char *)((undefined4 *)*param1 + 2) == '\x01') &&
      (unnamed_function_710(auStack_8,*(undefined4 *)*param1,0.0,0.12), piStack_4 != (int *)0x0)) &&
     (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F9934   WASM index 9934  Address 0x80a6680f */

void unnamed_function_9934(int *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_60 [4];
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined8 uStack_4c;
  int iStack_44;
  undefined8 uStack_40;
  int iStack_38;
  undefined1 auStack_34 [16];
  undefined8 uStack_24;
  undefined1 uStack_1c;
  undefined1 (*pauStack_18) [16];
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  piVar5 = (int *)*param1;
  if ((((piVar5[2] == 0) || (*(int *)(piVar5[2] + 4) == -1)) ||
      (iVar6 = *piVar5, piVar5[3] != *(int *)(iVar6 + 0x70))) || (*(char *)(iVar6 + 0x78) == '\x01')
     ) {
    unnamed_function_192(piVar5 + 0xc);
  }
  else {
    unnamed_function_14234(&pcStack_8,piVar5 + 10,piVar5 + 7);
    iStack_58 = piVar5[1];
    iStack_54 = piVar5[2];
    if (iStack_54 != 0) {
      *(int *)(iStack_54 + 8) = *(int *)(iStack_54 + 8) + 1;
    }
    iStack_50 = piVar5[3];
    iStack_5c = iVar6;
    if (*(char *)((int)piVar5 + 0x1b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_4c,piVar5[4],piVar5[5]);
    }
    else {
      iStack_44 = piVar5[6];
      uStack_4c = *(undefined8 *)(piVar5 + 4);
    }
    if (*(char *)((int)piVar5 + 0x27) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_40,piVar5[7],piVar5[8]);
    }
    else {
      iStack_38 = piVar5[9];
      uStack_40 = *(undefined8 *)(piVar5 + 7);
    }
    iVar6 = piVar5[0xb];
    auStack_34._0_8_ = *(undefined8 *)(piVar5 + 10);
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    auStack_34._8_4_ = piVar5[0xc];
    auStack_34._12_4_ = piVar5[0xd];
    if (auStack_34._12_4_ != 0) {
      *(int *)(auStack_34._12_4_ + 4) = *(int *)(auStack_34._12_4_ + 4) + 1;
    }
    iVar6 = piVar5[0xf];
    uStack_24 = *(undefined8 *)(piVar5 + 0xe);
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    iStack_c = 0x1cc168;
    uStack_10 = 0x2a42;
    uVar3 = (undefined1)piVar5[0x10];
    uStack_1c = uVar3;
    pauStack_18 = (undefined1 (*) [16])export::_Znwm(0x44);
    iVar6 = iStack_44;
    uVar2 = uStack_4c;
    auVar1._4_4_ = iStack_58;
    auVar1._0_4_ = iStack_5c;
    auVar1._8_4_ = iStack_54;
    auVar1._12_4_ = iStack_50;
    *pauStack_18 = auVar1;
    uStack_4c = 0;
    *(undefined8 *)pauStack_18[1] = uVar2;
    iStack_44 = 0;
    *(int *)(pauStack_18[1] + 8) = iVar6;
    iStack_58 = 0;
    iStack_54 = 0;
    if (iStack_38 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pauStack_18[1] + 0xc,(undefined4)uStack_40,uStack_40._4_4_);
      uVar3 = uStack_1c;
    }
    else {
      *(int *)(pauStack_18[2] + 4) = iStack_38;
      *(undefined8 *)(pauStack_18[1] + 0xc) = uStack_40;
    }
    *(undefined1 (*) [16])(pauStack_18[2] + 8) = auStack_34;
    *(undefined8 *)(pauStack_18[3] + 8) = uStack_24;
    pauStack_18[4][0] = uVar3;
    auStack_34 = ZEXT816(0);
    uStack_24 = 0;
    if (*pcStack_8 == '\x01') {
      iVar6 = 0x1cc168;
      if (pcStack_8[1] == '\0') {
        unnamed_function_9936(&pauStack_18,auStack_60);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x14) == *(int *)(pcStack_8 + 0x18)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x10,&pauStack_18);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_8 + 0x10) + *(int *)(pcStack_8 + 0x14) * 0x10);
        *(undefined4 *)((int)puVar4 + 0xc) = 0x1cc168;
        *puVar4 = CONCAT44(uStack_14,pauStack_18);
        *(undefined4 *)(puVar4 + 1) = 0x2a42;
        iStack_c = 0x1743cc;
        uStack_10 = 0;
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcStack_8 + 0x14) = (int)puVar4 - *(int *)(pcStack_8 + 0x10) >> 4;
      iVar6 = iStack_c;
    }
    if (*(uint *)(iVar6 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(pauStack_18);
    }
    unnamed_function_9935(&iStack_5c);
    if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar6 = piStack_4[2];
      if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  return;
}



/* F9935   WASM index 9935  Address 0x80a66bb1 */

int unnamed_function_9935(int param1)

{
  int *piVar1;
  int iVar2;
  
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
  if (*(char *)(param1 + 0x27) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
  }
  if (*(char *)(param1 + 0x1b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
  }
  piVar1 = *(int **)(param1 + 8);
  if ((piVar1 != (int *)0x0) &&
     ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  }
  return param1;
}



/* F9936   WASM index 9936  Address 0x80a66d1c */

void unnamed_function_9936(int *param1,undefined4 param2)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  int param1_00;
  int iVar10;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  piVar4 = (int *)*param1;
  if ((((piVar4[2] == 0) || (*(int *)(piVar4[2] + 4) == -1)) ||
      (param1_00 = *piVar4, piVar4[3] != *(int *)(param1_00 + 0x70))) ||
     (*(char *)(param1_00 + 0x78) == '\x01')) {
    unnamed_function_192(piVar4 + 0xc);
    return;
  }
  iVar10 = (int)*(char *)((int)piVar4 + 0x27);
  iVar3 = piVar4[8];
  if (-1 < iVar10) {
    iVar3 = iVar10;
  }
  if (iVar3 == 0) {
    uStack_8 = 0;
    uStack_10 = 0;
    iVar10 = piVar4[10];
    iVar3 = iVar10;
  }
  else {
    uVar5 = iVar3 + 6;
    if (0x7fffffee < uVar5) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    piVar6 = (int *)piVar4[7];
    if (uVar5 < 0xb) {
      uStack_8 = CONCAT13((char)uVar5,(undefined3)uStack_8);
      puVar2 = &uStack_10;
    }
    else {
      puVar2 = (undefined8 *)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      uStack_8 = (uVar5 & 0x7ffffff0) + 0x80000010;
      uStack_10 = CONCAT44(uVar5,puVar2);
    }
    if (iVar3 != 0) {
      if (-1 < iVar10) {
        piVar6 = piVar4 + 7;
      }
      memory_copy(0,0,iVar3,piVar6,puVar2);
    }
    puVar7 = (undefined4 *)(iVar3 + (int)puVar2);
    *(undefined1 *)((int)puVar7 + 6) = 0;
    *(undefined2 *)(puVar7 + 1) = uRam00166bd8;
    *puVar7 = uRam00166bd4;
    iVar10 = piVar4[10];
    uVar5 = uStack_10._4_4_;
    if (-1 < (int)uStack_8) {
      uVar5 = uStack_8 >> 0x18;
    }
    iVar3 = iVar10;
    if (uVar5 != 0) {
      iVar3 = unnamed_function_739(iVar10,&uStack_10);
      if (iVar3 != 0) {
        if ((int)uStack_8 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_20,(undefined4)uStack_10,uStack_10._4_4_);
        }
        else {
          uStack_18 = uStack_8;
          uStack_20 = uStack_10;
        }
        goto code_r0x80a66f2a;
      }
      iVar3 = piVar4[10];
    }
  }
  iVar3 = unnamed_function_739(iVar3,piVar4 + 4);
  if (iVar3 == 0) {
    uStack_18 = CONCAT13(6,(undefined3)uStack_18);
    uVar1 = uStack_20 >> 0x30;
    uStack_20._0_6_ = CONCAT24(uRam00166bd8,uRam00166bd4);
    uStack_20 = CONCAT26((short)uVar1,(undefined6)uStack_20) & 0xff00ffffffffffff;
  }
  else if (*(char *)((int)piVar4 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,piVar4[4],piVar4[5]);
  }
  else {
    uStack_18 = piVar4[6];
    uStack_20 = *(ulonglong *)(piVar4 + 4);
  }
code_r0x80a66f2a:
  unnamed_function_732(iVar10,&uStack_20,0);
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  iVar3 = *(int *)(param1_00 + 0x38);
  uVar8 = *(undefined4 *)(piVar4[10] + 0x10);
  piVar6 = *(int **)(piVar4[10] + 0x14);
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 2;
  }
  *(undefined4 *)(iVar3 + 0x40) = uVar8;
  piVar9 = *(int **)(iVar3 + 0x44);
  *(int **)(iVar3 + 0x44) = piVar6;
  if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar3 = piVar9[2];
    if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if ((piVar6 != (int *)0x0) && (iVar3 = piVar6[1], piVar6[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar3 = piVar6[2];
    if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if ((*(int *)(param1_00 + 0x30) != 0) &&
     (iVar3 = *(int *)(*(int *)(param1_00 + 0x30) + 0x10), iVar3 != 0)) {
    unnamed_function_4133(iVar3 + 0x48,0.0,*(double *)(param1_00 + 0x48),0.0,0);
  }
  if ((char)piVar4[0x10] == '\x01') {
    unnamed_function_710(&uStack_20,piVar4[0xe],0.0,0.12);
    piVar6 = uStack_20._4_4_;
    if ((uStack_20._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
      iVar3 = piVar6[2];
      if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  unnamed_function_8614(param1_00,0);
  unnamed_function_192(piVar4 + 0xc);
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F9937   WASM index 9937  Address 0x80a67118 */

undefined8 * unnamed_function_9937(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x44);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 2,*(undefined4 *)(param1 + 2),*(undefined4 *)((int)param1 + 0x14));
  }
  else {
    *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
    puVar1[2] = param1[2];
  }
  if (*(char *)((int)param1 + 0x27) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar1 + 0x1c),*(undefined4 *)((int)param1 + 0x1c),
               *(undefined4 *)(param1 + 4));
  }
  else {
    *(undefined4 *)((int)puVar1 + 0x24) = *(undefined4 *)((int)param1 + 0x24);
    *(undefined8 *)((int)puVar1 + 0x1c) = *(undefined8 *)((int)param1 + 0x1c);
  }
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
  *(undefined1 *)(puVar1 + 8) = *(undefined1 *)(param1 + 8);
  return puVar1;
}



/* F9938   WASM index 9938  Address 0x80a67257 */

void unnamed_function_9938(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_9935(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F9939   WASM index 9939  Address 0x80a67268 */

undefined8 * unnamed_function_9939(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x58);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
  iVar2 = *(int *)((int)param1 + 0x24);
  *(int *)((int)puVar1 + 0x24) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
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
  *(undefined1 *)(puVar1 + 10) = *(undefined1 *)(param1 + 10);
  return puVar1;
}



/* F9940   WASM index 9940  Address 0x80a673ad */

void unnamed_function_9940(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_9927(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F9941   WASM index 9941  Address 0x80a673be */

undefined8 * unnamed_function_9941(undefined4 param1)

{
  undefined8 *param3;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 **ppuStack_48;
  undefined8 **ppuStack_44;
  undefined8 *puStack_40;
  int iStack_3c;
  uint auStack_34 [2];
  undefined1 uStack_29;
  undefined8 *puStack_28;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  char cStack_1d;
  undefined8 uStack_18;
  int iStack_10;
  undefined8 **ppuStack_8;
  undefined8 *puStack_4;
  
  uVar10 = 0;
  param3 = (undefined8 *)export::_Znwm(0x68);
  *(undefined1 *)(param3 + 1) = uRam001429fd;
  *(undefined4 *)((int)param3 + 4) = uRam001429f9;
  *(undefined8 *)((int)param3 + 0x14) = 0;
  *(undefined1 *)((int)param3 + 0xf) = 5;
  *(undefined1 *)((int)param3 + 9) = 0;
  param3[4] = 0;
  *(undefined4 **)(param3 + 2) = (undefined4 *)((int)param3 + 0x14);
  *(undefined8 **)((int)param3 + 0x1c) = param3 + 4;
  *(undefined4 *)((int)param3 + 0x2c) = 0;
  *(undefined1 *)((int)param3 + 0x2a) = 0;
  *(undefined2 *)(param3 + 5) = 0;
  *(undefined4 *)param3 = 0x1cc1c0;
  param3[6] = uRam001429e2;
  *(undefined1 *)(param3 + 7) = uRam001429ea;
  *(undefined4 *)(param3 + 0xb) = 0x1743cc;
  *(undefined4 *)((int)param3 + 0x54) = 0x1971;
  *(undefined1 *)(param3 + 9) = 0;
  param3[8] = 0xbff0000000000000;
  *(undefined4 *)((int)param3 + 0x39) = 0x90000;
  piVar1 = (int *)export::_Znwm(0x10);
  *(undefined1 *)(piVar1 + 3) = 1;
  *piVar1 = 0x1745a4;
  *(int **)(param3 + 0xc) = piVar1;
  piVar1[1] = 0;
  piVar1[2] = 1;
  *(int **)((int)param3 + 0x5c) = piVar1 + 3;
  iStack_10 = 0;
  uStack_18 = 0;
  uVar2 = unnamed_function_10442();
  iVar3 = unnamed_function_7011(uVar2);
  if (iVar3 != 0) {
    do {
      uVar2 = unnamed_function_10442();
      pcVar4 = (char *)unnamed_function_7012(uVar2,uVar10);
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
        uStack_1f = (undefined1)(uVar6 >> 8);
        uStack_1e = (undefined1)(uVar6 >> 0x10);
        cStack_1d = (char)(uVar6 >> 0x18);
        uVar11 = *(undefined8 *)puVar5;
        puStack_28 = (undefined8 *)uVar11;
        uStack_24 = (undefined1)((ulonglong)uVar11 >> 0x20);
        uStack_23 = (undefined1)((ulonglong)uVar11 >> 0x28);
        uStack_22 = (undefined1)((ulonglong)uVar11 >> 0x30);
        uStack_21 = (undefined1)((ulonglong)uVar11 >> 0x38);
      }
      puStack_4 = (undefined8 *)((int)uStack_18 + uStack_18._4_4_ * 0xc);
      puStack_40 = &uStack_18;
      ppuStack_44 = &puStack_28;
      ppuStack_48 = &puStack_4;
      if (uStack_18._4_4_ == iStack_10) {
        unnamed_function_378(&ppuStack_48);
        puVar9 = puStack_4;
      }
      else {
        *(uint *)(puStack_4 + 1) =
             CONCAT13(cStack_1d,CONCAT12(uStack_1e,CONCAT11(uStack_1f,uStack_20)));
        *puStack_4 = CONCAT17(uStack_21,
                              CONCAT16(uStack_22,CONCAT15(uStack_23,CONCAT14(uStack_24,puStack_28)))
                             );
        puStack_28 = (undefined8 *)0x0;
        uStack_24 = 0;
        uStack_23 = 0;
        uStack_22 = 0;
        uStack_21 = 0;
        uStack_20 = 0;
        uStack_1f = 0;
        uStack_1e = 0;
        cStack_1d = '\0';
        puVar9 = (undefined8 *)((int)puStack_4 + 0xc);
      }
      uStack_18 = CONCAT44(((int)puVar9 - (int)uStack_18) / 0xc,(int)uStack_18);
      if (cStack_1d < '\0') {
        unnamed_function_14769(puStack_28);
      }
      uVar2 = unnamed_function_10442();
      uVar6 = unnamed_function_7011(uVar2);
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar6);
  }
  piVar1[2] = piVar1[2] + 1;
  iStack_3c = 0x1cc1dc;
  puStack_40 = (undefined8 *)0x2a4d;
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
  uVar10 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar3 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar3 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined8 **)(uVar10 + 0x1c) = param3;
  *(undefined4 *)(uVar10 + 0x28) = 0x1cc1ec;
  *(undefined4 *)(uVar10 + 0x24) = 0x2a4e;
  *(undefined4 *)(uVar10 + 0x34) = 0;
  iVar3 = *(int *)(uVar10 + 0x38);
  *(undefined4 *)(uVar10 + 0x38) = 0x1743cc;
  uVar6 = *(uint *)(iVar3 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(uVar10 + 0x2c));
  }
  *(undefined4 *)(uVar10 + 0x38) = 0x1743cc;
  *(undefined4 *)(uVar10 + 0x34) = 0x1d5;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  uStack_24 = 0;
  puStack_28 = (undefined8 *)0x79737562;
  cStack_1d = '\x04';
  ppuStack_8 = &puStack_28;
  puStack_4 = (undefined8 *)((int)param3 + 0x1c);
  unnamed_function_8710(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar10 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar3 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar3 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined8 **)(uVar10 + 0x1c) = param3;
  *(undefined4 *)(uVar10 + 0x28) = 0x1cc1fc;
  *(undefined4 *)(uVar10 + 0x24) = 0x2a4f;
  *(undefined4 *)(uVar10 + 0x34) = 0;
  iVar3 = *(int *)(uVar10 + 0x38);
  *(undefined4 *)(uVar10 + 0x38) = 0x1743cc;
  uVar6 = *(uint *)(iVar3 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(uVar10 + 0x2c));
  }
  *(undefined4 *)(uVar10 + 0x38) = 0x1743cc;
  *(undefined4 *)(uVar10 + 0x34) = 0x1d5;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  uStack_24 = 0;
  puStack_28 = (undefined8 *)0x6e65706f;
  cStack_1d = '\x04';
  ppuStack_8 = &puStack_28;
  puVar9 = param3 + 2;
  puStack_4 = puVar9;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar10 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar3 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar3 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar10 + 0x28) = 0x1cc2fc;
  *(undefined4 *)(uVar10 + 0x24) = 0x2a50;
  *(undefined8 **)(uVar10 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  uStack_20 = 0;
  puStack_28 = (undefined8 *)0x6c436e6f;
  uStack_24 = 0x6f;
  uStack_23 = 0x73;
  uStack_22 = 0x65;
  uStack_21 = 100;
  cStack_1d = '\b';
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar9;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar10 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar3 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar3 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar10 + 0x28) = 0x1cc30c;
  *(undefined4 *)(uVar10 + 0x24) = 0x2a51;
  *(undefined8 **)(uVar10 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  uStack_1e = 0;
  cStack_1d = '\n';
  puStack_28 = (undefined8 *)uRam001423e5;
  uStack_24 = (undefined1)((ulonglong)uRam001423e5 >> 0x20);
  uStack_23 = (undefined1)((ulonglong)uRam001423e5 >> 0x28);
  uStack_22 = (undefined1)((ulonglong)uRam001423e5 >> 0x30);
  uStack_21 = (undefined1)((ulonglong)uRam001423e5 >> 0x38);
  uStack_20 = (undefined1)uRam001423ed;
  uStack_1f = (undefined1)((ushort)uRam001423ed >> 8);
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar9;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar10 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar3 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar3 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar10 + 0x28) = 0x1cc31c;
  *(undefined4 *)(uVar10 + 0x24) = 0x2a52;
  *(undefined8 **)(uVar10 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  puStack_28 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_28 + 0xc) = 0;
  *puStack_28 = uRam00146910;
  *(undefined4 *)(puStack_28 + 1) = uRam00146918;
  uStack_24 = 0xc;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_21 = 0;
  uStack_20 = 0x10;
  uStack_1f = 0;
  uStack_1e = 0;
  cStack_1d = -0x80;
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar9;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar10 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar3 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar3 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar10 + 0x28) = 0x1cc32c;
  *(undefined4 *)(uVar10 + 0x24) = 0x2a53;
  *(undefined8 **)(uVar10 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  puStack_28 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_28 + 0xb) = 0;
  *puStack_28 = CONCAT17((undefined1)uRam0014694c,uRam00146945);
  *(undefined4 *)((int)puStack_28 + 7) = uRam0014694c;
  uStack_24 = 0xb;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_21 = 0;
  uStack_20 = 0x10;
  uStack_1f = 0;
  uStack_1e = 0;
  cStack_1d = -0x80;
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar9;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar10 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar3 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar3 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar10 + 0x28) = 0x1cc33c;
  *(undefined4 *)(uVar10 + 0x24) = 0x2a54;
  *(undefined8 **)(uVar10 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  uStack_20 = 0;
  puStack_28 = (undefined8 *)0x54746573;
  uStack_24 = 0x69;
  uStack_23 = 0x74;
  uStack_22 = 0x6c;
  uStack_21 = 0x65;
  cStack_1d = '\b';
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar9;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar10 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar3 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar3 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar10 + 0x28) = 0x1cc34c;
  *(undefined4 *)(uVar10 + 0x24) = 0x2a55;
  *(undefined8 **)(uVar10 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  uStack_20 = 0;
  puStack_28 = (undefined8 *)0x63696c63;
  uStack_24 = 0x6b;
  uStack_23 = 0x52;
  uStack_22 = 0x6f;
  uStack_21 = 0x77;
  cStack_1d = '\b';
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar9;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar10 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar3 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar3 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar10 + 0x28) = 0x1cc35c;
  *(undefined4 *)(uVar10 + 0x24) = 0x2a56;
  *(undefined8 **)(uVar10 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  puStack_28 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_28 + 0xc) = 0;
  *puStack_28 = uRam0013b636;
  *(undefined4 *)(puStack_28 + 1) = uRam0013b63e;
  uStack_24 = 0xc;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_21 = 0;
  uStack_20 = 0x10;
  uStack_1f = 0;
  uStack_1e = 0;
  cStack_1d = -0x80;
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar9;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar10 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar3 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar3 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar10 + 0x28) = 0x1cc36c;
  *(undefined4 *)(uVar10 + 0x24) = 0x2a57;
  *(undefined8 **)(uVar10 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  uStack_1e = 0;
  cStack_1d = '\n';
  puStack_28 = (undefined8 *)uRam0013b49e;
  uStack_24 = (undefined1)((uint6)uRam0013b49e >> 0x20);
  uStack_23 = (undefined1)((uint6)uRam0013b49e >> 0x28);
  uStack_22 = (undefined1)uRam0013b4a4;
  uStack_21 = (undefined1)((ushort)uRam0013b4a4 >> 8);
  uStack_20 = (undefined1)uRam0013b4a6;
  uStack_1f = (undefined1)((ushort)uRam0013b4a6 >> 8);
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar9;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar10 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar3 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar3 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar10 + 0x28) = 0x1cc37c;
  *(undefined4 *)(uVar10 + 0x24) = 0x2a58;
  *(undefined8 **)(uVar10 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  puStack_28 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_28 + 0xc) = 0;
  *puStack_28 = CONCAT62(uRam0013b49e,uRam0013b49c);
  *(uint *)(puStack_28 + 1) = CONCAT22(uRam0013b4a6,uRam0013b4a4);
  uStack_24 = 0xc;
  uStack_23 = 0;
  uStack_22 = 0;
  uStack_21 = 0;
  uStack_20 = 0x10;
  uStack_1f = 0;
  uStack_1e = 0;
  cStack_1d = -0x80;
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar9;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar10 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar3 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar3 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar10 + 0x28) = 0x1cc38c;
  *(undefined4 *)(uVar10 + 0x24) = 0x2a59;
  *(undefined8 **)(uVar10 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  cStack_1d = '\a';
  puStack_28 = puRam0013b46a;
  uStack_24 = (undefined1)uRam0013b46e;
  uStack_23 = (undefined1)((uint3)uRam0013b46e >> 8);
  uStack_22 = (undefined1)((uint3)uRam0013b46e >> 0x10);
  uStack_21 = 0;
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar9;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar10 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar3 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar3 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar10 + 0x28) = 0x1cc39c;
  *(undefined4 *)(uVar10 + 0x24) = 0x2a5a;
  *(undefined8 **)(uVar10 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  cStack_1d = '\a';
  puStack_28 = puRam0013d58c;
  uStack_24 = (undefined1)uRam0013d590;
  uStack_23 = (undefined1)((uint3)uRam0013d590 >> 8);
  uStack_22 = (undefined1)((uint3)uRam0013d590 >> 0x10);
  uStack_21 = 0;
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar9;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar10 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar3 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar3 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar10 + 0x28) = 0x1cc3ac;
  *(undefined4 *)(uVar10 + 0x24) = 0x2a5b;
  *(undefined8 **)(uVar10 + 0x1c) = param3;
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
  uStack_21 = 0;
  uStack_20 = 0x10;
  uStack_1f = 0;
  uStack_1e = 0;
  cStack_1d = -0x80;
  ppuStack_8 = &puStack_28;
  puStack_4 = puVar9;
  unnamed_function_8679(auStack_34,&puStack_4,ppuStack_8,&ppuStack_8);
  uVar10 = auStack_34[0];
  *(undefined4 *)(auStack_34[0] + 0x24) = 0;
  iVar3 = *(int *)(auStack_34[0] + 0x28);
  *(undefined4 *)(auStack_34[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar3 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(auStack_34[0] + 0x1c));
  }
  *(undefined4 *)(uVar10 + 0x28) = 0x1cc4d4;
  *(undefined4 *)(uVar10 + 0x24) = 0x2a5c;
  *(undefined8 **)(uVar10 + 0x1c) = param3;
  if (cStack_1d < '\0') {
    unnamed_function_14769(puStack_28);
  }
  iVar3 = (int)uStack_18;
  if ((int)uStack_18 != 0) {
    iVar7 = (int)uStack_18;
    if (uStack_18._4_4_ != 0) {
      iVar7 = uStack_18._4_4_ * 0xc;
      do {
        iVar8 = iVar7 + iVar3;
        if (*(char *)(iVar8 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar8 + -0xc));
        }
        iVar7 = iVar7 + -0xc;
      } while (iVar7 != 0);
      iVar7 = (int)uStack_18;
    }
    uStack_18 = CONCAT44((iVar3 - iVar7) / 0xc,(int)uStack_18);
    unnamed_function_14769(iVar7);
  }
  iVar3 = piVar1[2];
  if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  }
  return param3;
}



/* F9942   WASM index 9942  Address 0x80a681f4 */

void unnamed_function_9942(int *param1)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    *(undefined1 *)(*(int *)*param1 + 0x29) = 1;
  }
  return;
}



/* F9943   WASM index 9943  Address 0x80a6821f */

void unnamed_function_9943(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x29);
  return;
}



/* F9944   WASM index 9944  Address 0x80a68256 */

void unnamed_function_9944(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x2a);
  return;
}



/* F9946   WASM index 9946  Address 0x80a757dd */

void unnamed_function_9946(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar1 = *param2;
  *(undefined1 *)(iVar1 + 0x2a) = 0;
  *(undefined1 *)(iVar1 + 0x28) = 0;
  piVar2 = *(int **)(iVar1 + 0x2c);
  if (piVar2 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2,0);
  }
  unnamed_function_9463(iVar1 + 0x30);
  iVar1 = unnamed_function_9639();
  if (iVar1 != 0) {
    if (iRam001f541c == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar1 != 0) {
      unnamed_function_6319(auStack_28,iVar1);
      if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar1 = piStack_4[2];
        if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)
         ) {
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
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9947   WASM index 9947  Address 0x80a75988 */

void unnamed_function_9947(undefined1 *param1,int *param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *param2_00;
  longlong lVar7;
  double dVar8;
  int param1_00;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [8];
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [44];
  undefined1 auStack_74 [12];
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined1 uStack_63;
  char cStack_5d;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  uVar2 = 0;
  param1_00 = *param2;
  iVar4 = unnamed_function_9639();
  if (iVar4 == 0) {
code_r0x80a75a1e:
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    if (iRam001f541c == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar4 == 0) goto code_r0x80a75a1e;
    cStack_5d = '\x05';
    uStack_63 = 0;
    uStack_68 = uRam001429f9;
    uStack_64 = uRam001429fd;
    unnamed_function_5465(auStack_28,iVar4,&uStack_68);
    if (cStack_5d < '\0') {
      unnamed_function_14769(uStack_68);
    }
  }
  iVar4 = unnamed_function_5754(auStack_28);
  if (iVar4 == 0) goto code_r0x80a75ce2;
  if (*(char *)(param1_00 + 0x2a) == '\0') {
    uStack_2c = 4;
    uStack_30 = 0x145107;
    uStack_d8 = 0x400145107;
    uVar5 = unnamed_function_7014(auStack_28,&uStack_d8);
    iVar4 = unnamed_function_5749(uVar5);
    if (iVar4 == 0) {
      dVar8 = unnamed_function_5753(uVar5);
    }
    else {
      lVar7 = unnamed_function_5751(uVar5);
      dVar8 = (double)lVar7;
    }
    iVar4 = unnamed_function_5280(dVar8);
    in_register_20000004 = (undefined4)((ulonglong)dVar8 >> 0x20);
    if (iVar4 != 0) goto code_r0x80a75ce2;
    uStack_34 = 6;
    uStack_38 = 0x146be1;
    uStack_e0 = 0x600146be1;
    uVar5 = unnamed_function_7014(auStack_28,&uStack_e0);
    iVar4 = unnamed_function_5754(uVar5);
    if (iVar4 != 0) goto code_r0x80a75ce2;
    if (iRam001f541c == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iRam001f541c + 0x264);
    }
    if (iVar4 == 0) goto code_r0x80a75ce2;
    uStack_3c = 0xb;
    uStack_40 = 0x13c1f5;
    uStack_e8 = 0xb0013c1f5;
    iVar6 = unnamed_function_5358(iVar4,&uStack_e8);
    if (iVar6 == 0) goto code_r0x80a75ce2;
    unnamed_function_9965(param1_00);
    param2_00 = (undefined4 *)unnamed_function_547(auStack_74,0x13c1f5);
    dVar8 = *(double *)(iVar4 + 0x28);
    iVar4 = unnamed_function_5280(dVar8);
    uStack_a4 = 1;
    uStack_c0 = 0;
    auStack_d0[0] = 2;
    _auStack_b8 = ZEXT816(0);
    dStack_c8 = (double)iVar4;
    puStack_a8 = auStack_d0;
    uStack_f0 = CONCAT44(1,puStack_a8);
    in_register_20000004 = (undefined4)((ulonglong)dVar8 >> 0x20);
    unnamed_function_5755(auStack_a0,&uStack_f0);
    unnamed_function_9459(&uStack_68,param2_00,auStack_a0);
    unnamed_function_517(&uStack_68);
    unnamed_function_517(auStack_a0);
    piVar1 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_ac);
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar5 = auStack_b8._4_4_;
    if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,auStack_b8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar5 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_c0._4_4_;
    if ((uStack_c0._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,uStack_c0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if (*(char *)((int)param2_00 + 0xb) < '\0') {
      unnamed_function_14769(*param2_00);
    }
  }
  uVar2 = 0x3ff0000000000000;
code_r0x80a75ce2:
  piVar1 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar5 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_18._4_4_));
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar2;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F9948   WASM index 9948  Address 0x80a75e19 */

void unnamed_function_9948(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_9990(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9949   WASM index 9949  Address 0x80a75e5b */

void unnamed_function_9949(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_9991(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9950   WASM index 9950  Address 0x80a75e9e */

void unnamed_function_9950(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  uint auStack_c [2];
  char cStack_1;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5754(uVar1);
  if (iVar2 == 0) {
    auStack_c[0] = auStack_c[0] & 0xffffff00;
    cStack_1 = '\0';
  }
  else {
    uVar1 = unnamed_function_7012(param3,0);
    unnamed_function_5761(auStack_c,uVar1);
  }
  unnamed_function_9992(auStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9951   WASM index 9951  Address 0x80a75f38 */

void unnamed_function_9951(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 param1_00;
  
  param1_00 = *param2;
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_9987(param1_00,param2_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9952   WASM index 9952  Address 0x80a75f82 */

void unnamed_function_9952(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  double dVar5;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  dVar5 = 0.0;
  uVar2 = unnamed_function_7012(param3,0);
  iVar3 = unnamed_function_9639();
  if (iVar3 != 0) {
    if (iRam001f541c == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar3 != 0) {
      cStack_1 = '\x05';
      uStack_7 = 0;
      uStack_c = uRam001429f9;
      uStack_8 = uRam001429fd;
      unnamed_function_5465(auStack_38,iVar3,&uStack_c);
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
      goto code_r0x80a76048;
    }
  }
  uStack_18 = 0;
  _auStack_28 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
code_r0x80a76048:
  iVar3 = unnamed_function_5754(auStack_38);
  if (iVar3 != 0) {
    uVar4 = unnamed_function_5754(uVar2);
    dVar5 = (double)uVar4;
  }
  piVar1 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar5;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F9953   WASM index 9953  Address 0x80a76191 */

void unnamed_function_9953(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  byte bVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  undefined4 in_register_20000014;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  int iVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  int *piVar11;
  undefined4 *param2_00;
  double dVar12;
  longlong lVar13;
  int iVar14;
  undefined8 *****param8;
  uint param7;
  double param2_01;
  uint uVar15;
  int iVar16;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 auStack_190 [2];
  undefined8 **ppuStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int aiStack_174 [5];
  undefined8 *puStack_160;
  undefined1 uStack_15c;
  undefined1 uStack_15b;
  undefined2 uStack_15a;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined1 (*pauStack_98) [16];
  int iStack_94;
  uint uStack_90;
  int *piStack_84;
  int *piStack_7c;
  int *piStack_74;
  undefined8 ****ppppuStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined8 **ppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar14 = *param2;
  pauVar4 = (undefined1 (*) [16])unnamed_function_7012(param3,0);
  pauVar5 = (undefined1 (*) [16])unnamed_function_7012(param3,1);
  pauVar6 = (undefined1 (*) [16])unnamed_function_7012(param3,2);
  pauVar7 = (undefined1 (*) [16])unnamed_function_7012(param3,3);
  iVar8 = unnamed_function_9639();
  if (iVar8 == 0) {
code_r0x80a76242:
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    if (iRam001f541c == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar8 == 0) goto code_r0x80a76242;
    uStack_158._0_4_ = CONCAT13(5,(undefined3)uStack_158);
    uStack_15b = 0;
    puStack_160 = puRam001429f9;
    uStack_15c = uRam001429fd;
    unnamed_function_5465(auStack_28,iVar8,&puStack_160);
    if ((int)(uint)uStack_158 < 0) {
      unnamed_function_14769(puStack_160);
    }
  }
  iVar8 = unnamed_function_5754(auStack_28);
  if (iVar8 != 0) {
    puStack_160 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_160 + 0xb) = 0;
    *puStack_160 = CONCAT17((undefined1)uRam00130c60,uRam00130c59);
    *(undefined4 *)((int)puStack_160 + 7) = uRam00130c60;
    uStack_15c = 0xb;
    uStack_15b = 0;
    uStack_15a = 0;
    uStack_158._0_4_ = -0x7ffffff0;
    bVar2 = 1;
    iVar8 = unnamed_function_9458(&puStack_160);
    if (iVar8 != 0) {
      bVar2 = *(byte *)(iVar14 + 0x2a);
    }
    if ((int)(uint)uStack_158 < 0) {
      unnamed_function_14769(puStack_160);
    }
    if ((bVar2 & 1) == 0) {
      uStack_2c = 4;
      uStack_30 = 0x145107;
      auStack_190[0] = 0x400145107;
      uVar9 = unnamed_function_7014(auStack_28,auStack_190);
      iVar8 = unnamed_function_5749(uVar9);
      if (iVar8 == 0) {
        dVar12 = unnamed_function_5753(uVar9);
      }
      else {
        lVar13 = unnamed_function_5751(uVar9);
        dVar12 = (double)lVar13;
      }
      iVar8 = unnamed_function_5280(dVar12);
      in_register_20000004 = (undefined4)((ulonglong)dVar12 >> 0x20);
      if (iVar8 == 0) {
        uStack_34 = 6;
        ppuStack_38 = (undefined8 **)0x146be1;
        uStack_1a0 = 0x600146be1;
        uVar9 = unnamed_function_7014(auStack_28,&uStack_1a0);
        iVar8 = unnamed_function_5754(uVar9);
        if (iVar8 != 0) {
          puVar10 = (undefined8 *)export::_Znwm(0x50);
          uStack_15c = 0x46;
          uStack_15b = 0;
          uStack_15a = 0;
          uStack_158._0_4_ = -0x7fffffb0;
          memory_copy(0,0,0x46,0x167b23,puVar10);
          *(undefined1 *)((int)puVar10 + 0x46) = 0;
          puStack_160 = puVar10;
          piVar11 = (int *)unnamed_function_9639();
          if (piVar11 != (int *)0x0) {
            uVar3 = CONCAT44(in_register_20000004,piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x70) * 4))
                      (uVar3,CONCAT44(in_register_20000014,&puStack_160));
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            puVar10 = puStack_160;
            if (-1 < (int)(uint)uStack_158) goto code_r0x80a7727f;
          }
          unnamed_function_14769(puVar10);
          goto code_r0x80a7727f;
        }
      }
      else {
        if (iVar8 == 1) {
          puVar10 = (undefined8 *)export::_Znwm(0x50);
          uStack_15c = 0x4f;
          uStack_15b = 0;
          uStack_15a = 0;
          uStack_158._0_4_ = -0x7fffffb0;
          memory_copy(0,0,0x4f,0x169786,puVar10);
          *(undefined1 *)((int)puVar10 + 0x4f) = 0;
          puStack_160 = puVar10;
          piVar11 = (int *)unnamed_function_9639();
          if (piVar11 != (int *)0x0) {
            uVar3 = CONCAT44(in_register_20000004,piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x70) * 4))
                      (uVar3,CONCAT44(in_register_20000014,&puStack_160));
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            puVar10 = puStack_160;
            if (-1 < (int)(uint)uStack_158) goto code_r0x80a7727f;
          }
          unnamed_function_14769(puVar10);
          goto code_r0x80a7727f;
        }
        if (iVar8 == 2) {
          ppppuStack_6c = (undefined8 ****)export::_Znwm(0x10);
          *(undefined1 *)((int)ppppuStack_6c + 0xb) = 0;
          *(ulonglong *)ppppuStack_6c = CONCAT17((undefined1)uRam00130c60,uRam00130c59);
          *(undefined4 *)((int)ppppuStack_6c + 7) = uRam00130c60;
          uStack_68 = -0x7fffffeffffffff5;
          auStack_148 = ZEXT816(0);
          uStack_158._0_4_ = 0;
          uStack_158._4_4_ = 0;
          uStack_150 = 0;
          puStack_160 = (undefined8 *)CONCAT31(puStack_160._1_3_,2);
          auStack_138 = *pauVar4;
          uStack_128 = *(undefined4 *)pauVar4[1];
          iStack_124 = *(int *)(pauVar4[1] + 4);
          if (iStack_124 != 0) {
            *(int *)(iStack_124 + 4) = *(int *)(iStack_124 + 4) + 1;
          }
          uStack_120 = *(undefined4 *)(pauVar4[1] + 8);
          iStack_11c = *(int *)(pauVar4[1] + 0xc);
          if (iStack_11c != 0) {
            *(int *)(iStack_11c + 4) = *(int *)(iStack_11c + 4) + 1;
          }
          uStack_118 = *(undefined4 *)pauVar4[2];
          iStack_114 = *(int *)(pauVar4[2] + 4);
          if (iStack_114 != 0) {
            *(int *)(iStack_114 + 4) = *(int *)(iStack_114 + 4) + 1;
          }
          auStack_110 = *pauVar5;
          uStack_100 = *(undefined4 *)pauVar5[1];
          iStack_fc = *(int *)(pauVar5[1] + 4);
          if (iStack_fc != 0) {
            *(int *)(iStack_fc + 4) = *(int *)(iStack_fc + 4) + 1;
          }
          uStack_f8 = *(undefined4 *)(pauVar5[1] + 8);
          iStack_f4 = *(int *)(pauVar5[1] + 0xc);
          if (iStack_f4 != 0) {
            *(int *)(iStack_f4 + 4) = *(int *)(iStack_f4 + 4) + 1;
          }
          uStack_f0 = *(undefined4 *)pauVar5[2];
          iStack_ec = *(int *)(pauVar5[2] + 4);
          if (iStack_ec != 0) {
            *(int *)(iStack_ec + 4) = *(int *)(iStack_ec + 4) + 1;
          }
          auStack_e8 = *pauVar6;
          uStack_d8 = *(undefined4 *)pauVar6[1];
          iStack_d4 = *(int *)(pauVar6[1] + 4);
          if (iStack_d4 != 0) {
            *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
          }
          uStack_d0 = *(undefined4 *)(pauVar6[1] + 8);
          iStack_cc = *(int *)(pauVar6[1] + 0xc);
          if (iStack_cc != 0) {
            *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
          }
          uStack_c8 = *(undefined4 *)pauVar6[2];
          iStack_c4 = *(int *)(pauVar6[2] + 4);
          if (iStack_c4 != 0) {
            *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
          }
          auStack_c0 = *pauVar7;
          uStack_b0 = *(undefined4 *)pauVar7[1];
          iStack_ac = *(int *)(pauVar7[1] + 4);
          if (iStack_ac != 0) {
            *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
          }
          uStack_a8 = *(undefined4 *)(pauVar7[1] + 8);
          iStack_a4 = *(int *)(pauVar7[1] + 0xc);
          if (iStack_a4 != 0) {
            *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
          }
          uStack_a0 = *(undefined4 *)pauVar7[2];
          iStack_9c = *(int *)(pauVar7[2] + 4);
          if (iStack_9c != 0) {
            *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
          }
          uStack_34 = 5;
          ppuStack_38 = &puStack_160;
          uStack_198 = CONCAT44(5,ppuStack_38);
          unnamed_function_5755(&pauStack_98,&uStack_198);
          uVar3 = CONCAT44(in_register_20000004,&uStack_60);
          unnamed_function_9459(&uStack_60,&ppppuStack_6c,&pauStack_98);
          if ((piStack_3c != (int *)0x0) &&
             (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0)) {
            uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_3c);
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
            iVar8 = piStack_3c[2];
            if ((iVar8 == 0) || (piStack_3c[2] = iVar8 + -1, iVar8 == 0)) {
              uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_3c);
              (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar3);
            }
          }
          if ((piStack_44 != (int *)0x0) &&
             (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0)) {
            uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_44);
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
            iVar8 = piStack_44[2];
            if ((iVar8 == 0) || (piStack_44[2] = iVar8 + -1, iVar8 == 0)) {
              uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_44);
              (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar3);
            }
          }
          if ((piStack_4c != (int *)0x0) &&
             (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0)) {
            uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_4c);
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar3);
            iVar8 = piStack_4c[2];
            if ((iVar8 == 0) || (piStack_4c[2] = iVar8 + -1, iVar8 == 0)) {
              uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_4c);
              (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar3);
            }
          }
          if ((piStack_74 != (int *)0x0) &&
             (iVar8 = piStack_74[1], piStack_74[1] = iVar8 + -1, iVar8 == 0)) {
            uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_74);
            (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar3);
            iVar8 = piStack_74[2];
            if ((iVar8 == 0) || (piStack_74[2] = iVar8 + -1, iVar8 == 0)) {
              uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_74);
              (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(uVar3);
            }
          }
          if ((piStack_7c != (int *)0x0) &&
             (iVar8 = piStack_7c[1], piStack_7c[1] = iVar8 + -1, iVar8 == 0)) {
            uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_7c);
            (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar3);
            iVar8 = piStack_7c[2];
            if ((iVar8 == 0) || (piStack_7c[2] = iVar8 + -1, iVar8 == 0)) {
              uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_7c);
              (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(uVar3);
            }
          }
          if ((piStack_84 != (int *)0x0) &&
             (iVar8 = piStack_84[1], piStack_84[1] = iVar8 + -1, iVar8 == 0)) {
            uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_84);
            (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar3);
            iVar8 = piStack_84[2];
            if ((iVar8 == 0) || (piStack_84[2] = iVar8 + -1, iVar8 == 0)) {
              uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_84);
              (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(uVar3);
            }
          }
          iVar8 = 200;
          do {
            piVar11 = *(int **)((int)aiStack_174 + iVar8 + 0x10);
            if ((piVar11 != (int *)0x0) &&
               (iVar16 = piVar11[1], piVar11[1] = iVar16 + -1, iVar16 == 0)) {
              uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar11);
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar3);
              iVar16 = piVar11[2];
              if ((iVar16 == 0) || (piVar11[2] = iVar16 + -1, iVar16 == 0)) {
                uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar11);
                (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
              }
            }
            piVar11 = *(int **)((int)aiStack_174 + iVar8 + 8);
            if ((piVar11 != (int *)0x0) &&
               (iVar16 = piVar11[1], piVar11[1] = iVar16 + -1, iVar16 == 0)) {
              uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar11);
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar3);
              iVar16 = piVar11[2];
              if ((iVar16 == 0) || (piVar11[2] = iVar16 + -1, iVar16 == 0)) {
                uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar11);
                (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
              }
            }
            piVar11 = *(int **)((int)aiStack_174 + iVar8);
            if ((piVar11 != (int *)0x0) &&
               (iVar16 = piVar11[1], piVar11[1] = iVar16 + -1, iVar16 == 0)) {
              uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar11);
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar3);
              iVar16 = piVar11[2];
              if ((iVar16 == 0) || (piVar11[2] = iVar16 + -1, iVar16 == 0)) {
                uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar11);
                (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
              }
            }
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar8 = iVar8 + -0x28;
          } while (iVar8 != 0);
          if (uStack_68 < 0) {
            unnamed_function_14769(ppppuStack_6c);
          }
          *(undefined1 *)(iVar14 + 0x2a) = 1;
          iVar8 = unnamed_function_9639();
          if (iVar8 != 0) {
            unnamed_function_9754(iVar8,(uint)*(byte *)(iVar14 + 0x2a));
          }
          goto code_r0x80a7727f;
        }
      }
      aiStack_174[4] = 8;
      aiStack_174[3] = 0x146772;
      uStack_1a8 = 0x800146772;
      uVar9 = unnamed_function_7014(auStack_28,&uStack_1a8);
      iVar8 = unnamed_function_5754(uVar9);
      if (iVar8 != 0) {
        aiStack_174[2] = 8;
        aiStack_174[1] = 0x134207;
        uStack_1b0 = 0x800134207;
        uVar9 = unnamed_function_7014(auStack_28,&uStack_1b0);
        iVar8 = unnamed_function_5749(uVar9);
        if (iVar8 == 0) {
          dVar12 = unnamed_function_5753(uVar9);
        }
        else {
          lVar13 = unnamed_function_5751(uVar9);
          dVar12 = (double)lVar13;
        }
        iVar8 = unnamed_function_5280(dVar12);
        in_register_20000004 = (undefined4)((ulonglong)dVar12 >> 0x20);
        if (0 < iVar8) {
          iVar8 = unnamed_function_9639();
          if (iVar8 != 0) {
            if (iRam001f541c == 0) {
              iVar8 = 0;
            }
            else {
              iVar8 = *(int *)(iRam001f541c + 0x26c);
            }
            if ((iVar8 != 0) && (uVar15 = unnamed_function_6326(iVar8), -1 < (int)uVar15)) {
              aiStack_174[0] = 8;
              uStack_178 = 0x134207;
              uStack_1b8 = 0x800134207;
              uVar9 = unnamed_function_7014(auStack_28,&uStack_1b8);
              iVar8 = unnamed_function_5749(uVar9);
              if (iVar8 == 0) {
                dVar12 = unnamed_function_5753(uVar9);
              }
              else {
                lVar13 = unnamed_function_5751(uVar9);
                dVar12 = (double)lVar13;
              }
              iVar8 = unnamed_function_5280(dVar12);
              if ((int)uVar15 < iVar8) {
                uVar9 = (undefined4)((ulonglong)dVar12 >> 0x20);
                param2_00 = (undefined4 *)unnamed_function_547(&ppppuStack_6c,0x130c59);
                auStack_148 = ZEXT816(0);
                uStack_150 = 0;
                uStack_158 = (double)uVar15;
                puStack_160 = (undefined8 *)CONCAT31(puStack_160._1_3_,2);
                auStack_138 = *pauVar4;
                uStack_128 = *(undefined4 *)pauVar4[1];
                iStack_124 = *(int *)(pauVar4[1] + 4);
                if (iStack_124 != 0) {
                  *(int *)(iStack_124 + 4) = *(int *)(iStack_124 + 4) + 1;
                }
                uStack_120 = *(undefined4 *)(pauVar4[1] + 8);
                iStack_11c = *(int *)(pauVar4[1] + 0xc);
                if (iStack_11c != 0) {
                  *(int *)(iStack_11c + 4) = *(int *)(iStack_11c + 4) + 1;
                }
                uStack_118 = *(undefined4 *)pauVar4[2];
                iStack_114 = *(int *)(pauVar4[2] + 4);
                if (iStack_114 != 0) {
                  *(int *)(iStack_114 + 4) = *(int *)(iStack_114 + 4) + 1;
                }
                auStack_110 = *pauVar5;
                uStack_100 = *(undefined4 *)pauVar5[1];
                iStack_fc = *(int *)(pauVar5[1] + 4);
                if (iStack_fc != 0) {
                  *(int *)(iStack_fc + 4) = *(int *)(iStack_fc + 4) + 1;
                }
                uStack_f8 = *(undefined4 *)(pauVar5[1] + 8);
                iStack_f4 = *(int *)(pauVar5[1] + 0xc);
                if (iStack_f4 != 0) {
                  *(int *)(iStack_f4 + 4) = *(int *)(iStack_f4 + 4) + 1;
                }
                uStack_f0 = *(undefined4 *)pauVar5[2];
                iStack_ec = *(int *)(pauVar5[2] + 4);
                if (iStack_ec != 0) {
                  *(int *)(iStack_ec + 4) = *(int *)(iStack_ec + 4) + 1;
                }
                auStack_e8 = *pauVar6;
                uStack_d8 = *(undefined4 *)pauVar6[1];
                iStack_d4 = *(int *)(pauVar6[1] + 4);
                if (iStack_d4 != 0) {
                  *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
                }
                uStack_d0 = *(undefined4 *)(pauVar6[1] + 8);
                iStack_cc = *(int *)(pauVar6[1] + 0xc);
                if (iStack_cc != 0) {
                  *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
                }
                uStack_c8 = *(undefined4 *)pauVar6[2];
                iStack_c4 = *(int *)(pauVar6[2] + 4);
                if (iStack_c4 != 0) {
                  *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
                }
                auStack_c0 = *pauVar7;
                uStack_b0 = *(undefined4 *)pauVar7[1];
                iStack_ac = *(int *)(pauVar7[1] + 4);
                if (iStack_ac != 0) {
                  *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
                }
                uStack_a8 = *(undefined4 *)(pauVar7[1] + 8);
                iStack_a4 = *(int *)(pauVar7[1] + 0xc);
                if (iStack_a4 != 0) {
                  *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
                }
                uStack_a0 = *(undefined4 *)pauVar7[2];
                iStack_9c = *(int *)(pauVar7[2] + 4);
                if (iStack_9c != 0) {
                  *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
                }
                uStack_17c = 5;
                ppuStack_180 = &puStack_160;
                uStack_1c0 = CONCAT44(5,ppuStack_180);
                unnamed_function_5755(&pauStack_98,&uStack_1c0);
                unnamed_function_9459(&uStack_60,param2_00,&pauStack_98);
                unnamed_function_517(&uStack_60);
                uVar3 = CONCAT44(uVar9,&pauStack_98);
                unnamed_function_517(&pauStack_98);
                iVar8 = 200;
                do {
                  piVar11 = *(int **)((int)aiStack_174 + iVar8 + 0x10);
                  if ((piVar11 != (int *)0x0) &&
                     (iVar16 = piVar11[1], piVar11[1] = iVar16 + -1, iVar16 == 0)) {
                    uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar11);
                    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar3);
                    iVar16 = piVar11[2];
                    if ((iVar16 == 0) || (piVar11[2] = iVar16 + -1, iVar16 == 0)) {
                      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar11);
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
                    }
                  }
                  piVar11 = *(int **)((int)aiStack_174 + iVar8 + 8);
                  if ((piVar11 != (int *)0x0) &&
                     (iVar16 = piVar11[1], piVar11[1] = iVar16 + -1, iVar16 == 0)) {
                    uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar11);
                    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar3);
                    iVar16 = piVar11[2];
                    if ((iVar16 == 0) || (piVar11[2] = iVar16 + -1, iVar16 == 0)) {
                      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar11);
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
                    }
                  }
                  piVar11 = *(int **)((int)aiStack_174 + iVar8);
                  if ((piVar11 != (int *)0x0) &&
                     (iVar16 = piVar11[1], piVar11[1] = iVar16 + -1, iVar16 == 0)) {
                    uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar11);
                    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar3);
                    iVar16 = piVar11[2];
                    if ((iVar16 == 0) || (piVar11[2] = iVar16 + -1, iVar16 == 0)) {
                      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar11);
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
                    }
                  }
                  in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
                  iVar8 = iVar8 + -0x28;
                } while (iVar8 != 0);
                if (*(char *)((int)param2_00 + 0xb) < '\0') {
                  unnamed_function_14769(*param2_00);
                }
                unnamed_function_9965(iVar14);
                goto code_r0x80a7727f;
              }
            }
          }
          pauVar4 = (undefined1 (*) [16])export::_Znwm(0x20);
          pauVar4[1][5] = 0;
          *(undefined2 *)(pauVar4[1] + 3) = 0x2820;
          *(undefined4 *)(*pauVar4 + 0xf) = uRam00168f92;
          auVar1[0xf] = (undefined1)uRam00168f92;
          auVar1._0_15_ = auRam00168f83;
          *pauVar4 = auVar1;
          uStack_17c = 8;
          ppuStack_180 = (undefined8 **)0x134207;
          iStack_94 = 0x15;
          uStack_90 = 0x80000020;
          uStack_1c8 = 0x800134207;
          pauStack_98 = pauVar4;
          uVar9 = unnamed_function_7014(auStack_28,&uStack_1c8);
          iVar8 = unnamed_function_5749(uVar9);
          if (iVar8 == 0) {
            dVar12 = unnamed_function_5753(uVar9);
          }
          else {
            lVar13 = unnamed_function_5751(uVar9);
            dVar12 = (double)lVar13;
          }
          iVar8 = unnamed_function_5280(dVar12);
          param2_01 = (double)iVar8;
          in_register_20000004 = (undefined4)((ulonglong)dVar12 >> 0x20);
          unnamed_function_5760(&ppppuStack_6c,param2_01);
          uVar9 = (undefined4)((ulonglong)param2_01 >> 0x20);
          uVar15 = (uint)uStack_68._7_1_;
          param8 = (undefined8 *****)ppppuStack_6c;
          if (-1 < (int)uVar15) {
            param8 = &ppppuStack_6c;
          }
          param7 = (uint)uStack_68;
          if (-1 < (int)uVar15) {
            param7 = uVar15;
          }
          if (param7 < 0xb) {
            if (param7 != 0) {
              if (param7 != 0) {
                memory_copy(0,0,param7,param8,pauVar4[1] + 5);
              }
              iStack_94 = param7 + 0x15;
              pauVar4[1][param7 + 5] = 0;
            }
          }
          else {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&pauStack_98,0x1f,param7 - 10,0x15,0x15,0,param7,param8);
          }
          uVar15 = uStack_90;
          iVar14 = iStack_94;
          pauVar4 = pauStack_98;
          uStack_58 = uStack_90;
          uStack_60._4_4_ = iStack_94;
          uStack_60._0_4_ = pauStack_98;
          pauStack_98 = (undefined1 (*) [16])0x0;
          iStack_94 = 0;
          uStack_90 = 0;
          iVar8 = (uVar15 & 0x7fffffff) - 1;
          uStack_58._3_1_ = (char)(uVar15 >> 0x18);
          iVar16 = (int)uStack_58._3_1_;
          if (-1 < iVar16) {
            iVar8 = 10;
            iVar14 = iVar16;
          }
          uStack_58 = uVar15;
          if (iVar8 == iVar14) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_60,iVar8,1,iVar8,iVar8,0,1,0x16d3cb);
          }
          else {
            if (-1 < iVar16) {
              pauVar4 = (undefined1 (*) [16])&uStack_60;
            }
            (*pauVar4)[iVar14] = 0x29;
            iVar14 = iVar14 + 1;
            if ((int)uStack_58 < 0) {
              uStack_60._4_4_ = iVar14;
            }
            else {
              uStack_58 = CONCAT13((char)iVar14,(undefined3)uStack_58) & 0x7fffffff;
            }
            (*pauVar4)[iVar14] = 0;
          }
          uStack_158._0_4_ = uStack_58;
          puStack_160 = (undefined8 *)uStack_60;
          uStack_15c = SUB81(uStack_60,4);
          uStack_15b = SUB81(uStack_60,5);
          uStack_15a = SUB82(uStack_60,6);
          uStack_60 = 0;
          uStack_58 = 0;
          piVar11 = (int *)unnamed_function_9639();
          if (piVar11 != (int *)0x0) {
            uVar3 = CONCAT44(in_register_20000004,piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x70) * 4))
                      (uVar3,CONCAT44(uVar9,&puStack_160));
            in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
          if ((int)(uint)uStack_158 < 0) {
            unnamed_function_14769(puStack_160);
          }
          if ((int)uStack_58 < 0) {
            unnamed_function_14769((undefined1 (*) [16])uStack_60);
          }
          if (uStack_68 < 0) {
            unnamed_function_14769(ppppuStack_6c);
          }
          if ((int)uStack_90 < 0) {
            unnamed_function_14769(pauStack_98);
          }
          goto code_r0x80a7727f;
        }
      }
      puVar10 = (undefined8 *)export::_Znwm(0x60);
      uStack_15c = 0x59;
      uStack_15b = 0;
      uStack_15a = 0;
      uStack_158._0_4_ = -0x7fffffa0;
      memory_copy(0,0,0x59,0x16a594,puVar10);
      *(undefined1 *)((int)puVar10 + 0x59) = 0;
      puStack_160 = puVar10;
      piVar11 = (int *)unnamed_function_9639();
      if (piVar11 != (int *)0x0) {
        uVar3 = CONCAT44(in_register_20000004,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x70) * 4))
                  (uVar3,CONCAT44(in_register_20000014,&puStack_160));
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        puVar10 = puStack_160;
        if (-1 < (int)(uint)uStack_158) goto code_r0x80a7727f;
      }
      unnamed_function_14769(puVar10);
    }
  }
code_r0x80a7727f:
  piVar11 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piVar11[2];
    if ((iVar8 == 0) || (piVar11[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piVar11[2];
    if ((iVar8 == 0) || (piVar11[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar9 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_18._4_4_));
    iVar8 = *(int *)(uVar9 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar9 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9954   WASM index 9954  Address 0x80a773c1 */

void unnamed_function_9954(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  double param1_00;
  int iVar9;
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined8 *puStack_34;
  longlong lStack_30;
  undefined8 *puStack_28;
  longlong lStack_24;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar9 = *param2;
  uVar5 = unnamed_function_7012(param3,0);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    param1_00 = unnamed_function_5753(uVar5);
  }
  else {
    lVar8 = unnamed_function_5751(uVar5);
    param1_00 = (double)lVar8;
  }
  iVar6 = unnamed_function_5280(param1_00);
  uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
  puStack_28 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_28 + 0xd) = 0;
  *puStack_28 = CONCAT35(uRam00130c2e,uRam00130c29);
  *(ulonglong *)((int)puStack_28 + 5) = CONCAT53(uRam00130c31,uRam00130c2e);
  lStack_24 = -0x7fffffeffffffff3;
  iVar7 = unnamed_function_9458(&puStack_28);
  if (iVar7 == 0) {
    if (lStack_24 < 0) {
      unnamed_function_14769(puStack_28);
    }
  }
  else {
    bVar1 = *(byte *)(iVar9 + 0x2a);
    if (lStack_24 < 0) {
      unnamed_function_14769(puStack_28);
    }
    if ((bVar1 & 1) == 0) {
      puStack_34 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_34 + 0xd) = 0;
      *(ulonglong *)((int)puStack_34 + 5) = CONCAT53(uRam00130c31,uRam00130c2e);
      *puStack_34 = CONCAT35(uRam00130c2e,uRam00130c29);
      uStack_64 = 1;
      lStack_30 = -0x7fffffeffffffff3;
      puStack_68 = auStack_90;
      uStack_98 = CONCAT44(1,puStack_68);
      uStack_80 = 0;
      dStack_88 = (double)iVar6;
      auStack_90[0] = 2;
      _auStack_78 = ZEXT816(0);
      unnamed_function_5755(auStack_60,&uStack_98);
      unnamed_function_9459(&puStack_28,&puStack_34,auStack_60);
      if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)
         ) {
        uVar4 = CONCAT44(uVar5,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar6 = piStack_4[2];
        if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)
         ) {
        uVar4 = CONCAT44(uVar5,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar6 = piStack_c[2];
        if ((iVar6 == 0) || (piStack_c[2] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar6 = piStack_14[2];
        if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      if ((piStack_3c != (int *)0x0) &&
         (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar6 = piStack_3c[2];
        if ((iVar6 == 0) || (piStack_3c[2] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      if ((piStack_44 != (int *)0x0) &&
         (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar6 = piStack_44[2];
        if ((iVar6 == 0) || (piStack_44[2] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      if ((piStack_4c != (int *)0x0) &&
         (iVar6 = piStack_4c[1], piStack_4c[1] = iVar6 + -1, iVar6 == 0)) {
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
      piVar2 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_6c);
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      uVar3 = auStack_78._4_4_;
      if (((int *)auStack_78._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,auStack_78._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar6 = *(int *)(uVar3 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,uVar3);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar2 = uStack_80._4_4_;
      if ((uStack_80._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))
                  (CONCAT44(uVar5,uStack_80._4_4_));
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      if (lStack_30 < 0) {
        unnamed_function_14769(puStack_34);
      }
      *(undefined1 *)(iVar9 + 0x2a) = 1;
      iVar6 = unnamed_function_9639();
      if (iVar6 != 0) {
        unnamed_function_9754(iVar6,(uint)*(byte *)(iVar9 + 0x2a));
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9955   WASM index 9955  Address 0x80a778a0 */

void unnamed_function_9955(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 in_register_20000004;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined1 (*pauVar12) [16];
  int *piVar13;
  double dVar14;
  longlong lVar15;
  int iVar16;
  int iVar17;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined1 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 (*pauStack_90) [16];
  longlong lStack_8c;
  int *piStack_7c;
  int *piStack_74;
  int *piStack_6c;
  undefined8 uStack_68;
  undefined1 uStack_60;
  char cStack_5d;
  undefined4 uStack_58;
  undefined1 uStack_54;
  undefined1 uStack_53;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [12];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar16 = *param2;
  uVar5 = unnamed_function_7012(param3,0);
  iVar6 = unnamed_function_9639();
  if (iVar6 == 0) {
code_r0x80a77939:
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    if (iRam001f541c == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar6 == 0) goto code_r0x80a77939;
    auStack_110[0xb] = 5;
    auVar3._10_6_ = 0;
    auVar3._0_10_ = auStack_110._6_10_;
    auStack_110 = auVar3 << 0x30;
    auStack_110[4] = uRam001429fd;
    auStack_110._0_4_ = uRam001429f9;
    unnamed_function_5465(auStack_28,iVar6,auStack_110);
    if (auStack_110[0xb] < '\0') {
      unnamed_function_14769(auStack_110._0_4_);
    }
  }
  iVar6 = unnamed_function_5754(auStack_28);
  auVar3 = auStack_110;
  if (iVar6 == 0) goto code_r0x80a787b3;
  auStack_110[8] = 0;
  auStack_110._0_8_ = 0x7975426c6c617473;
  auVar2 = auStack_110;
  auStack_110._12_4_ = auVar3._12_4_;
  auStack_110._0_11_ = auVar2._0_11_;
  auStack_110[0xb] = 8;
  uVar10 = 1;
  iVar6 = unnamed_function_9458(auStack_110);
  if ((iVar6 != 0) && (*(char *)(iVar16 + 0x2a) == '\0')) {
    uVar10 = unnamed_function_5754(uVar5);
    uVar10 = uVar10 ^ 1;
  }
  if (auStack_110[0xb] < '\0') {
    unnamed_function_14769(auStack_110._0_4_);
  }
  if (uVar10 != 0) goto code_r0x80a787b3;
  uStack_2c = 5;
  uStack_30 = 0x145903;
  uStack_128 = 0x500145903;
  uVar7 = unnamed_function_7014(uVar5,&uStack_128);
  iVar6 = unnamed_function_5749(uVar7);
  if (iVar6 == 0) {
    dVar14 = unnamed_function_5753(uVar7);
  }
  else {
    lVar15 = unnamed_function_5751(uVar7);
    dVar14 = (double)lVar15;
  }
  iVar6 = unnamed_function_5280(dVar14);
  in_register_20000004 = (undefined4)((ulonglong)dVar14 >> 0x20);
  iVar8 = unnamed_function_9639();
  if (iVar8 == 0) {
code_r0x80a77bcf:
    if (iVar6 < 1) {
code_r0x80a77bd7:
      pauStack_90 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_90[1][0] = 0;
      *pauStack_90 = auRam001316a4;
      lStack_8c = -0x7fffffdffffffff0;
      _auStack_40 = ZEXT816(0);
      auStack_50 = ZEXT816(0);
      uStack_58 = CONCAT31(uStack_58._1_3_,4);
      puVar9 = (undefined4 *)export::_Znwm(0x18);
      puVar9[5] = 0;
      *puVar9 = 0x1743b8;
      *(undefined1 (*) [16])(puVar9 + 1) = ZEXT816(0);
      auStack_3c._0_4_ = puVar9;
      auStack_40 = (undefined1  [4])(puVar9 + 3);
      unnamed_function_9459(auStack_110,&pauStack_90,&uStack_58);
      iVar6 = unnamed_function_5749(auStack_110);
      if (iVar6 == 0) {
        dVar14 = unnamed_function_5753(auStack_110);
      }
      else {
        lVar15 = unnamed_function_5751(auStack_110);
        dVar14 = (double)lVar15;
      }
      uVar10 = unnamed_function_5280(dVar14);
      piVar13 = piStack_ec;
      in_register_20000004 = (undefined4)((ulonglong)dVar14 >> 0x20);
      if ((piStack_ec != (int *)0x0) &&
         (iVar6 = piStack_ec[1], piStack_ec[1] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piStack_ec);
        (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar6 = piVar13[2];
        if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piVar13);
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar13 = piStack_f4;
      if ((piStack_f4 != (int *)0x0) &&
         (iVar6 = piStack_f4[1], piStack_f4[1] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piStack_f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar6 = piVar13[2];
        if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piVar13);
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      piVar13 = piStack_fc;
      if ((piStack_fc != (int *)0x0) &&
         (iVar6 = piStack_fc[1], piStack_fc[1] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piStack_fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar6 = piVar13[2];
        if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piVar13);
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      uVar7 = auStack_3c._8_4_;
      if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_3c._8_4_ + 4), *(int *)(auStack_3c._8_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,auStack_3c._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar6 = *(int *)(uVar7 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar7 + 8) = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,uVar7);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      uVar7 = auStack_3c._0_4_;
      if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,auStack_3c._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar6 = *(int *)(uVar7 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar7 + 8) = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,uVar7);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      uVar7 = auStack_50._12_4_;
      if (((int *)auStack_50._12_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_50._12_4_ + 4), *(int *)(auStack_50._12_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,auStack_50._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._12_4_ + 8) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar6 = *(int *)(uVar7 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar7 + 8) = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,uVar7);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      if (lStack_8c < 0) {
        unnamed_function_14769(pauStack_90);
      }
      if ((int)uVar10 < 0) {
        pauVar12 = (undefined1 (*) [16])export::_Znwm(0x20);
        pauVar12[1][7] = 0;
        auVar2[0xf] = uRam00168f7a;
        auVar2._0_15_ = auRam00168f6b;
        *pauVar12 = auVar2;
        *(ulonglong *)(*pauVar12 + 0xf) = CONCAT71(uRam00168f7b,uRam00168f7a);
        auStack_110._0_12_ = ZEXT812(0x8000002000000017) << 0x20;
        auStack_110._0_4_ = pauVar12;
        piVar13 = (int *)unnamed_function_9639();
        if (piVar13 != (int *)0x0) {
          uVar4 = CONCAT44(in_register_20000004,piVar13);
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x70) * 4))(uVar4,auStack_110);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          if (-1 < auStack_110[0xb]) goto code_r0x80a787b3;
          pauVar12 = (undefined1 (*) [16])auStack_110._0_4_;
        }
        unnamed_function_14769(pauVar12);
      }
      else {
        lRam001f58b8 = lRam001f58b8 * 0x5851f42d4c957f2d + 1;
        dVar14 = (double)(uint)((ulonglong)lRam001f58b8 >> 0x21) * 4.656612873077393e-10;
        export::_ZNSt3__29to_stringEi(&uStack_58,(int)FLOOR(dVar14 + dVar14) + 1);
        puVar11 = (undefined8 *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (&uStack_58,0,0x166f41,9);
        auStack_110._8_4_ = *(undefined4 *)(puVar11 + 1);
        auStack_110._0_8_ = *puVar11;
        *puVar11 = 0;
        *(undefined4 *)(puVar11 + 1) = 0;
        unnamed_function_9296(auStack_110);
        if (auStack_110[0xb] < '\0') {
          unnamed_function_14769(auStack_110._0_4_);
        }
        if (auStack_50[3] < '\0') {
          unnamed_function_14769(uStack_58);
        }
        uStack_114 = 7;
        uStack_118 = 0x147958;
        uStack_60 = 0;
        uStack_68 = 0x7975426c6c617473;
        cStack_5d = '\b';
        uStack_130 = 0x700147958;
        pauVar12 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_130);
        auStack_110 = *pauVar12;
        uStack_100 = *(undefined4 *)pauVar12[1];
        piStack_fc = *(int **)(pauVar12[1] + 4);
        if (piStack_fc != (int *)0x0) {
          piStack_fc[1] = piStack_fc[1] + 1;
        }
        uStack_f8 = *(undefined4 *)(pauVar12[1] + 8);
        piStack_f4 = *(int **)(pauVar12[1] + 0xc);
        if (piStack_f4 != (int *)0x0) {
          piStack_f4[1] = piStack_f4[1] + 1;
        }
        uStack_f0 = *(undefined4 *)pauVar12[2];
        piStack_ec = *(int **)(pauVar12[2] + 4);
        if (piStack_ec != (int *)0x0) {
          piStack_ec[1] = piStack_ec[1] + 1;
        }
        uStack_11c = 4;
        uStack_120 = 0x1314fc;
        uStack_138 = 0x4001314fc;
        pauVar12 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_138);
        auStack_e8 = *pauVar12;
        uStack_d8 = *(undefined4 *)pauVar12[1];
        piStack_d4 = *(int **)(pauVar12[1] + 4);
        if (piStack_d4 != (int *)0x0) {
          piStack_d4[1] = piStack_d4[1] + 1;
        }
        uStack_d0 = *(undefined4 *)(pauVar12[1] + 8);
        piStack_cc = *(int **)(pauVar12[1] + 0xc);
        if (piStack_cc != (int *)0x0) {
          piStack_cc[1] = piStack_cc[1] + 1;
        }
        uStack_c8 = *(undefined4 *)pauVar12[2];
        piStack_c4 = *(int **)(pauVar12[2] + 4);
        if (piStack_c4 != (int *)0x0) {
          piStack_c4[1] = piStack_c4[1] + 1;
        }
        uStack_94 = 3;
        uStack_b0 = 0;
        uStack_c0 = 2;
        _auStack_a8 = ZEXT816(0);
        dStack_b8 = (double)uVar10;
        puStack_98 = auStack_110;
        uStack_140 = CONCAT44(3,puStack_98);
        unnamed_function_5755(&pauStack_90,&uStack_140);
        unnamed_function_9459(&uStack_58,&uStack_68,&pauStack_90);
        uVar5 = auStack_3c._8_4_;
        if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_3c._8_4_ + 4), *(int *)(auStack_3c._8_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,auStack_3c._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = *(int *)(uVar5 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        uVar5 = auStack_3c._0_4_;
        if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,auStack_3c._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = *(int *)(uVar5 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        uVar5 = auStack_50._12_4_;
        if (((int *)auStack_50._12_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_50._12_4_ + 4), *(int *)(auStack_50._12_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,auStack_50._12_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._12_4_ + 8) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = *(int *)(uVar5 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        if ((piStack_6c != (int *)0x0) &&
           (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piStack_6c);
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = piStack_6c[2];
          if ((iVar6 == 0) || (piStack_6c[2] = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,piStack_6c);
            (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        if ((piStack_74 != (int *)0x0) &&
           (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piStack_74);
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = piStack_74[2];
          if ((iVar6 == 0) || (piStack_74[2] = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,piStack_74);
            (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        if ((piStack_7c != (int *)0x0) &&
           (iVar6 = piStack_7c[1], piStack_7c[1] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piStack_7c);
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = piStack_7c[2];
          if ((iVar6 == 0) || (piStack_7c[2] = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,piStack_7c);
            (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar13 = piStack_9c;
        if ((piStack_9c != (int *)0x0) &&
           (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piStack_9c);
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = piVar13[2];
          if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,piVar13);
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        uVar5 = auStack_a8._4_4_;
        if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,auStack_a8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = *(int *)(uVar5 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar13 = uStack_b0._4_4_;
        if ((uStack_b0._4_4_ != (int *)0x0) &&
           (iVar6 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,uStack_b0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = piVar13[2];
          if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,piVar13);
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar13 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar6 = piStack_c4[1], piStack_c4[1] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piStack_c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = piVar13[2];
          if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,piVar13);
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar13 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar6 = piStack_cc[1], piStack_cc[1] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piStack_cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = piVar13[2];
          if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,piVar13);
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar13 = piStack_d4;
        if ((piStack_d4 != (int *)0x0) &&
           (iVar6 = piStack_d4[1], piStack_d4[1] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piStack_d4);
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = piVar13[2];
          if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,piVar13);
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar13 = piStack_ec;
        if ((piStack_ec != (int *)0x0) &&
           (iVar6 = piStack_ec[1], piStack_ec[1] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piStack_ec);
          (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = piVar13[2];
          if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,piVar13);
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar13 = piStack_f4;
        if ((piStack_f4 != (int *)0x0) &&
           (iVar6 = piStack_f4[1], piStack_f4[1] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piStack_f4);
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = piVar13[2];
          if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,piVar13);
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar13 = piStack_fc;
        if ((piStack_fc != (int *)0x0) &&
           (iVar6 = piStack_fc[1], piStack_fc[1] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piStack_fc);
          (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = piVar13[2];
          if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,piVar13);
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        if (cStack_5d < '\0') {
          unnamed_function_14769((undefined4)uStack_68);
        }
        *(undefined1 *)(iVar16 + 0x2a) = 1;
        iVar6 = unnamed_function_9639();
        if (iVar6 != 0) {
          unnamed_function_9754(iVar6,(uint)*(byte *)(iVar16 + 0x2a));
        }
      }
      goto code_r0x80a787b3;
    }
  }
  else {
    if (iRam001f541c == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar8 == 0) goto code_r0x80a77bcf;
    auStack_50[3] = 5;
    uStack_53 = 0;
    uStack_58 = uRam00134c10;
    uStack_54 = uRam00134c14;
    unnamed_function_5465(auStack_110,iVar8,&uStack_58);
    iVar8 = unnamed_function_5749(auStack_110);
    if (iVar8 == 0) {
      dVar14 = unnamed_function_5753(auStack_110);
    }
    else {
      lVar15 = unnamed_function_5751(auStack_110);
      dVar14 = (double)lVar15;
    }
    iVar8 = unnamed_function_5280(dVar14);
    piVar13 = piStack_ec;
    in_register_20000004 = (undefined4)((ulonglong)dVar14 >> 0x20);
    if ((piStack_ec != (int *)0x0) &&
       (iVar17 = piStack_ec[1], piStack_ec[1] = iVar17 + -1, iVar17 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_ec);
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar17 = piVar13[2];
      if ((iVar17 == 0) || (piVar13[2] = iVar17 + -1, iVar17 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar13 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar17 = piStack_f4[1], piStack_f4[1] = iVar17 + -1, iVar17 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar17 = piVar13[2];
      if ((iVar17 == 0) || (piVar13[2] = iVar17 + -1, iVar17 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar13 = piStack_fc;
    if ((piStack_fc != (int *)0x0) &&
       (iVar17 = piStack_fc[1], piStack_fc[1] = iVar17 + -1, iVar17 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_fc);
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar17 = piVar13[2];
      if ((iVar17 == 0) || (piVar13[2] = iVar17 + -1, iVar17 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    if (auStack_50[3] < '\0') {
      unnamed_function_14769(uStack_58);
    }
    if (iVar6 <= iVar8) goto code_r0x80a77bd7;
  }
  pauVar12 = (undefined1 (*) [16])export::_Znwm(0x30);
  pauVar12[2][5] = 0;
  *pauVar12 = auRam00167e2a;
  auVar1._13_3_ = uRam00167e47;
  auVar1._0_13_ = auRam00167e3a;
  pauVar12[1] = auVar1;
  *(ulonglong *)(pauVar12[1] + 0xd) = CONCAT53(uRam00167e4a,uRam00167e47);
  auStack_110._0_12_ = ZEXT812(0x8000003000000025) << 0x20;
  auStack_110._0_4_ = pauVar12;
  piVar13 = (int *)unnamed_function_9639();
  if (piVar13 != (int *)0x0) {
    uVar4 = CONCAT44(in_register_20000004,piVar13);
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x70) * 4))(uVar4,auStack_110);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if (-1 < auStack_110[0xb]) goto code_r0x80a787b3;
    pauVar12 = (undefined1 (*) [16])auStack_110._0_4_;
  }
  unnamed_function_14769(pauVar12);
code_r0x80a787b3:
  piVar13 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar13[2];
    if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar13 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar13[2];
    if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar5 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_18._4_4_));
    iVar6 = *(int *)(uVar5 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9956   WASM index 9956  Address 0x80a788f4 */

void unnamed_function_9956(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  
  piVar1 = *(int **)(*param2 + 0x2c);
  if ((piVar1 != (int *)0x0) && ((*(byte *)(*param2 + 0x28) & 1) != 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9957   WASM index 9957  Address 0x80a78959 */

void unnamed_function_9957(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined1 (*pauVar2) [16];
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined1 (*pauStack_c0) [16];
  undefined8 uStack_bc;
  int iStack_b4;
  undefined8 *puStack_b0;
  longlong lStack_ac;
  undefined1 (*pauStack_a4) [16];
  undefined8 uStack_a0;
  int iStack_98;
  undefined1 (*pauStack_94) [16];
  undefined8 uStack_90;
  int iStack_88;
  undefined1 (*pauStack_84) [16];
  undefined8 uStack_80;
  int iStack_78;
  undefined1 (*pauStack_74) [16];
  undefined8 uStack_70;
  int iStack_68;
  undefined1 (*pauStack_64) [16];
  undefined8 uStack_60;
  int iStack_58;
  undefined1 (*pauStack_54) [16];
  undefined8 uStack_50;
  int iStack_48;
  undefined1 (*pauStack_44) [16];
  undefined8 uStack_40;
  int iStack_38;
  undefined1 (*pauStack_34) [16];
  undefined8 uStack_30;
  int iStack_28;
  undefined1 (*apauStack_24 [2]) [16];
  undefined4 uStack_1c;
  int iStack_18;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  pauVar2 = (undefined1 (*) [16])*param2;
  if (iRam001f541c == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iRam001f541c + 0x264);
  }
  if (iVar3 != 0) {
    pauStack_34 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_34)[0xc] = 0;
    *(undefined8 *)*pauStack_34 = uRam0012ed85;
    *(undefined4 *)(*pauStack_34 + 8) = uRam0012ed8d;
    uStack_30 = -0x7fffffeffffffff4;
    iStack_18 = 0x1cc3bc;
    uStack_1c = 0x2a5d;
    apauStack_24[0] = pauVar2;
    unnamed_function_9460(&pauStack_34,apauStack_24);
    if (*(uint *)(iStack_18 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_18 + 4) * 4))(apauStack_24[0]);
    }
    if (uStack_30 < 0) {
      unnamed_function_14769(pauStack_34);
    }
    pauStack_44 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_44)[0xd] = 0;
    *(ulonglong *)*pauStack_44 = CONCAT35(uRam0013c206,uRam0013c201);
    *(ulonglong *)(*pauStack_44 + 5) = CONCAT53(uRam0013c209,uRam0013c206);
    uStack_40 = -0x7fffffeffffffff3;
    iStack_28 = 0x1cc3cc;
    uStack_30 = CONCAT44(0x2a5e,(undefined4)uStack_30);
    pauStack_34 = pauVar2;
    unnamed_function_9460(&pauStack_44,&pauStack_34);
    if (*(uint *)(iStack_28 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_28 + 4) * 4))(pauStack_34);
    }
    if (uStack_40 < 0) {
      unnamed_function_14769(pauStack_44);
    }
    pauStack_54 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_54)[0xd] = 0;
    *(ulonglong *)*pauStack_54 = CONCAT35(uRam00130c6a,uRam00130c65);
    *(ulonglong *)(*pauStack_54 + 5) = CONCAT53(uRam00130c6d,uRam00130c6a);
    uStack_50 = -0x7fffffeffffffff3;
    iStack_38 = 0x1cc3ec;
    uStack_40 = CONCAT44(0x2a5f,(undefined4)uStack_40);
    pauStack_44 = pauVar2;
    unnamed_function_9460(&pauStack_54,&pauStack_44);
    if (*(uint *)(iStack_38 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_38 + 4) * 4))(pauStack_44);
    }
    if (uStack_50 < 0) {
      unnamed_function_14769(pauStack_54);
    }
    pauStack_64 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_64)[0xf] = 0;
    *(ulonglong *)*pauStack_64 = CONCAT17(uRam00130c3e,uRam00130c37);
    *(ulonglong *)(*pauStack_64 + 7) = CONCAT71(uRam00130c3f,uRam00130c3e);
    uStack_60 = -0x7fffffeffffffff1;
    iStack_48 = 0x1cc3fc;
    uStack_50 = CONCAT44(0x2a60,(undefined4)uStack_50);
    pauStack_54 = pauVar2;
    unnamed_function_9460(&pauStack_64,&pauStack_54);
    if (*(uint *)(iStack_48 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_48 + 4) * 4))(pauStack_54);
    }
    if (uStack_60 < 0) {
      unnamed_function_14769(pauStack_64);
    }
    pauStack_74 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_74[1][0] = 0;
    *pauStack_74 = auRam00131222;
    uStack_70 = -0x7fffffdffffffff0;
    iStack_58 = 0x1cc40c;
    uStack_60 = CONCAT44(0x2a61,(undefined4)uStack_60);
    pauStack_64 = pauVar2;
    unnamed_function_9460(&pauStack_74,&pauStack_64);
    if (*(uint *)(iStack_58 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_58 + 4) * 4))(pauStack_64);
    }
    if (uStack_70 < 0) {
      unnamed_function_14769(pauStack_74);
    }
    pauStack_84 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_84)[0xb] = 0;
    *(ulonglong *)*pauStack_84 = CONCAT17((undefined1)uRam00130cf3,uRam00130cec);
    *(undefined4 *)(*pauStack_84 + 7) = uRam00130cf3;
    uStack_80 = -0x7fffffeffffffff5;
    iStack_68 = 0x1cc41c;
    uStack_70 = CONCAT44(0x2a62,(undefined4)uStack_70);
    pauStack_74 = pauVar2;
    unnamed_function_9460(&pauStack_84,&pauStack_74);
    if (*(uint *)(iStack_68 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_68 + 4) * 4))(pauStack_74);
    }
    if (uStack_80 < 0) {
      unnamed_function_14769(pauStack_84);
    }
    pauStack_94 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_94)[0xd] = 0;
    *(ulonglong *)*pauStack_94 = CONCAT35(uRam00132bfa,uRam00132bf5);
    *(ulonglong *)(*pauStack_94 + 5) = CONCAT53(uRam00132bfd,uRam00132bfa);
    uStack_90 = -0x7fffffeffffffff3;
    iStack_78 = 0x1cc42c;
    uStack_80 = CONCAT44(0x2a63,(undefined4)uStack_80);
    pauStack_84 = pauVar2;
    unnamed_function_9460(&pauStack_94,&pauStack_84);
    if (*(uint *)(iStack_78 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_78 + 4) * 4))(pauStack_84);
    }
    if (uStack_90 < 0) {
      unnamed_function_14769(pauStack_94);
    }
    pauStack_a4 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_a4)[0xb] = 0;
    *(ulonglong *)*pauStack_a4 = CONCAT17((undefined1)uRam001464c4,uRam001464bd);
    *(undefined4 *)(*pauStack_a4 + 7) = uRam001464c4;
    uStack_a0 = -0x7fffffeffffffff5;
    iStack_88 = 0x1cc43c;
    uStack_90 = CONCAT44(0x2a64,(undefined4)uStack_90);
    pauStack_94 = pauVar2;
    unnamed_function_9460(&pauStack_a4,&pauStack_94);
    if (*(uint *)(iStack_88 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_88 + 4) * 4))(pauStack_94);
    }
    if (uStack_a0 < 0) {
      unnamed_function_14769(pauStack_a4);
    }
    pauStack_c0 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_c0)[0xb] = 0;
    *(ulonglong *)*pauStack_c0 = CONCAT17((undefined1)uRam001393eb,uRam001393e4);
    *(undefined4 *)(*pauStack_c0 + 7) = uRam001393eb;
    uStack_bc = -0x7fffffeffffffff5;
    iStack_98 = 0x1cc44c;
    uStack_a0 = CONCAT44(0x2a65,(undefined4)uStack_a0);
    pauStack_a4 = pauVar2;
    unnamed_function_9460(&pauStack_c0,&pauStack_a4);
    if (*(uint *)(iStack_98 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_98 + 4) * 4))(pauStack_a4);
    }
    if (uStack_bc < 0) {
      unnamed_function_14769(pauStack_c0);
    }
    puStack_b0 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_b0 + 0xb) = 0;
    *puStack_b0 = CONCAT17((undefined1)uRam0013bf49,uRam0013bf42);
    *(undefined4 *)((int)puStack_b0 + 7) = uRam0013bf49;
    lStack_ac = -0x7fffffeffffffff5;
    iStack_b4 = 0x1cc4b4;
    uStack_bc = CONCAT44(0x2a66,(undefined4)uStack_bc);
    pauStack_c0 = pauVar2;
    unnamed_function_9460(&puStack_b0,&pauStack_c0);
    if (*(uint *)(iStack_b4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_b4 + 4) * 4))(pauStack_c0);
    }
    if (lStack_ac < 0) {
      unnamed_function_14769(puStack_b0);
    }
    if (pauVar2[4][8] == '\0') {
      pauVar2[4][8] = 1;
      puStack_b0 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_b0 + 0xd) = 0;
      *puStack_b0 = CONCAT35(uRam001419f1,uRam001419ec);
      *(ulonglong *)((int)puStack_b0 + 5) = CONCAT53(uRam001419f4,uRam001419f1);
      lStack_ac = -0x7fffffeffffffff3;
      iVar7 = unnamed_function_169(iVar3 + 0x11c,&puStack_b0);
      if (lStack_ac < 0) {
        unnamed_function_14769(puStack_b0);
      }
      if (iVar7 != 0) {
        uVar4 = *(undefined4 *)(iVar7 + 0x1c);
        uVar5 = *(undefined4 *)(iVar7 + 0x18);
        uVar9 = *(undefined4 *)(iVar7 + 0x14);
        puVar6 = *(uint **)(iVar7 + 0x20);
        uVar10 = *puVar6;
        if (uVar10 != 0) {
          uVar9 = (**(code **)((ulonglong)uVar10 * 4))(uVar9);
        }
        *(undefined4 *)(pauVar2[5] + 4) = uVar4;
        *(undefined4 *)pauVar2[5] = uVar5;
        uVar4 = *(undefined4 *)(pauVar2[4] + 0xc);
        *(undefined4 *)(pauVar2[4] + 0xc) = uVar9;
        iVar7 = *(int *)(pauVar2[5] + 8);
        *(uint **)(pauVar2[5] + 8) = puVar6;
        uVar10 = *(uint *)(iVar7 + 4);
        if (uVar10 != 0) {
          (**(code **)((ulonglong)uVar10 * 4))(uVar4);
        }
      }
    }
    iVar7 = *(int *)(pauVar2[5] + 0xc);
    piVar8 = *(int **)pauVar2[6];
    if (piVar8 != (int *)0x0) {
      piVar8[2] = piVar8[2] + 2;
    }
    puStack_b0 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_b0 + 0xd) = 0;
    *puStack_b0 = CONCAT35(uRam001419f1,uRam001419ec);
    *(ulonglong *)((int)puStack_b0 + 5) = CONCAT53(uRam001419f4,uRam001419f1);
    lStack_ac = -0x7fffffeffffffff3;
    ppuStack_10 = &puStack_b0;
    iStack_4 = iVar3 + 0x11c;
    unnamed_function_6992(aiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
    piVar1 = (int *)export::_Znwm(0xc);
    piVar1[2] = (int)piVar8;
    piVar1[1] = iVar7;
    *piVar1 = (int)pauVar2;
    *(undefined4 *)(aiStack_c[0] + 0x1c) = 0x2a67;
    uVar9 = *(undefined4 *)(aiStack_c[0] + 0x14);
    *(int **)(aiStack_c[0] + 0x14) = piVar1;
    iVar3 = *(int *)(aiStack_c[0] + 0x20);
    *(undefined4 *)(aiStack_c[0] + 0x20) = 0x1cc4c4;
    uVar10 = *(uint *)(iVar3 + 4);
    if (uVar10 != 0) {
      (**(code **)((ulonglong)uVar10 * 4))(uVar9);
    }
    if (lStack_ac < 0) {
      unnamed_function_14769(puStack_b0);
    }
    if ((piVar8 != (int *)0x0) &&
       ((iVar3 = piVar8[2], iVar3 == 0 || (piVar8[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9958   WASM index 9958  Address 0x80a791a8 */

undefined4 * unnamed_function_9958(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1cc1c0;
  piVar1 = (int *)param1[0x18];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(uint *)(param1[0x16] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x16] + 4) * 4))(param1[0x13]);
  }
  if (*(char *)((int)param1 + 0x3b) < '\0') {
    unnamed_function_14769(param1[0xc]);
  }
  piVar1 = (int *)param1[0xb];
  param1[0xb] = 0;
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



/* F9959   WASM index 9959  Address 0x80a792c7 */

void unnamed_function_9959(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_9958(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F9960   WASM index 9960  Address 0x80a792d2 */

uint unnamed_function_9960(int param1)

{
  return (uint)*(byte *)(param1 + 0x28);
}



/* F9961   WASM index 9961  Address 0x80a792db */

void unnamed_function_9961(int param1,double param2)

{
  int iVar1;
  double dVar2;
  
  if (((*(char *)(param1 + 0x28) == '\x01') && (*(int *)(param1 + 0x2c) != 0)) &&
     (iVar1 = unnamed_function_9962(), iVar1 != 0)) {
    if (iRam001e4578 == 0 || *(int *)(iVar1 + 4) != iRam001e4578) {
      dVar2 = 0.0;
    }
    else {
      if (*(int *)(iVar1 + 8) == 0) {
        dVar2 = unnamed_function_7049();
        dVar2 = (double)*(int *)(iVar1 + 0xc) -
                FLOOR(FLOOR(dVar2) / 1000.0 - *(double *)(iVar1 + 0x28));
        if (dVar2 <= 0.0) {
          dVar2 = 0.0;
        }
        iVar1 = (int)dVar2;
      }
      else {
        iVar1 = 0;
      }
      dVar2 = (double)iVar1;
    }
    if (FLOOR(dVar2 / 60.0) != *(double *)(param1 + 0x40)) {
      *(double *)(param1 + 0x40) = FLOOR(dVar2 / 60.0);
      (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x2c) + 0x10) * 4))
                (*(int **)(param1 + 0x2c));
    }
  }
  return;
}



/* F9962   WASM index 9962  Address 0x80a79395 */

undefined8 unnamed_function_9962(undefined8 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_var;
  longlong lVar7;
  double param1;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 uVar8;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  uVar5 = (undefined4)((ulonglong)param_1 >> 0x20);
  uVar6 = 0;
  iVar4 = unnamed_function_9639();
  if (iVar4 != 0) {
    if (iRam001f541c == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar4 != 0) {
      cStack_1 = '\x05';
      uStack_7 = 0;
      uStack_c = uRam001429f9;
      uStack_8 = uRam001429fd;
      unnamed_function_5465(auStack_38,iVar4,&uStack_c);
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
      goto code_r0x80a79454;
    }
  }
  uStack_18 = 0;
  _auStack_28 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
code_r0x80a79454:
  iVar4 = unnamed_function_5754(auStack_38);
  uVar8 = extraout_var;
  if (iVar4 != 0) {
    uStack_3c = 4;
    uStack_40 = 0x145107;
    uStack_50 = 0x400145107;
    uVar5 = unnamed_function_7014(auStack_38,&uStack_50);
    iVar4 = unnamed_function_5749(uVar5);
    if (iVar4 == 0) {
      param1 = unnamed_function_5753(uVar5);
    }
    else {
      lVar7 = unnamed_function_5751(uVar5);
      param1 = (double)lVar7;
    }
    iVar4 = unnamed_function_5280(param1);
    uVar5 = (undefined4)((ulonglong)param1 >> 0x20);
    uVar8 = extraout_var_00;
    if (iVar4 != 0) {
      uStack_44 = 7;
      uStack_48 = 0x147958;
      uStack_58 = 0x700147958;
      uVar6 = unnamed_function_7014(auStack_38,&uStack_58);
      uVar6 = unnamed_function_6303(uVar6);
      uVar8 = extraout_var_01;
    }
  }
  piVar2 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(uVar5,uStack_18._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, uVar8 = extraout_var_02, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      uVar8 = extraout_var_03;
    }
  }
  piVar2 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar3 = CONCAT44(uVar5,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar3);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, uVar8 = extraout_var_04, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar5,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      uVar8 = extraout_var_05;
    }
  }
  uVar1 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))
              (CONCAT44(uVar5,auStack_28._4_4_));
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, uVar8 = extraout_var_06, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      uVar8 = extraout_var_07;
    }
  }
  return CONCAT44(uVar8,uVar6);
}



/* F9963   WASM index 9963  Address 0x80a795de */

void unnamed_function_9963(int param1)

{
  int iVar1;
  uint uVar2;
  undefined4 ******ppppppuVar3;
  int *piVar4;
  int iVar5;
  undefined4 param1_00;
  undefined4 *****pppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  piVar4 = *(int **)(param1 + 0x60);
  *(undefined8 *)(param1 + 0x5c) = 0;
  if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  unnamed_function_11904(param1);
  unnamed_function_9463(param1 + 0x30);
  if (iRam001f541c == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(iRam001f541c + 0x264);
  }
  if (iVar5 != 0) {
    iVar1 = -0x2c;
    do {
      param1_00 = *(undefined4 *)(iVar1 + 0x1cc510);
      uVar2 = unnamed_function_14745(param1_00);
      if (0x7fffffee < uVar2) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar2 < 0xb) {
        uStack_4 = CONCAT13((char)uVar2,(undefined3)uStack_4);
        ppppppuVar3 = &pppppuStack_c;
      }
      else {
        ppppppuVar3 = (undefined4 ******)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar2 & 0x7ffffff0) + 0x80000010;
        pppppuStack_c = ppppppuVar3;
        uStack_8 = uVar2;
      }
      if (uVar2 != 0) {
        memory_copy(0,0,uVar2,param1_00,ppppppuVar3);
      }
      *(undefined1 *)(uVar2 + (int)ppppppuVar3) = 0;
      unnamed_function_8733(iVar5 + 0x11c,&pppppuStack_c);
      if (uStack_4 < 0) {
        unnamed_function_14769(pppppuStack_c);
      }
      iVar1 = iVar1 + 4;
    } while (iVar1 != 0);
  }
  if (*(int *)(param1 + 0x2c) != 0) {
    iVar5 = unnamed_function_9639();
    piVar4 = *(int **)(param1 + 0x2c);
    if ((iVar5 != 0) && (*(int **)(iVar5 + 0x5c) == piVar4)) {
      *(undefined4 *)(iVar5 + 0x5c) = 0;
    }
    if ((char)piVar4[0xf] == '\x01') {
      *(undefined4 *)(param1 + 0x2c) = 0;
    }
    else {
      *(undefined1 *)(piVar4 + 0xf) = 1;
      unnamed_function_12906(piVar4 + 1);
      piVar4 = *(int **)(param1 + 0x2c);
      *(undefined4 *)(param1 + 0x2c) = 0;
      if (piVar4 == (int *)0x0) {
        return;
      }
    }
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 4) * 4))(piVar4);
  }
  return;
}



/* F9964   WASM index 9964  Address 0x80a797b1 */

void unnamed_function_9964(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_38;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar3 = unnamed_function_9639();
  if (iVar3 != 0) {
    if (iRam001f541c == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar3 != 0) {
      uStack_28 = 0;
      auStack_30[0] = 3;
      piStack_1c = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_1c + 0x17) = 5;
      *piStack_1c = 0x174328;
      piStack_1c[1] = 0;
      piStack_1c[2] = 0;
      *(undefined1 *)((int)piStack_1c + 0x11) = 0;
      *(undefined1 *)(piStack_1c + 4) = uRam001429fd;
      piStack_1c[3] = iRam001429f9;
      uStack_4 = 1;
      _auStack_18 = ZEXT816(0);
      piStack_20 = piStack_1c + 3;
      puStack_8 = auStack_30;
      uStack_38 = CONCAT44(1,puStack_8);
      unnamed_function_5491(iVar3,&uStack_38);
      piVar1 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
      piVar1 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
  }
  return;
}



/* F9965   WASM index 9965  Address 0x80a79980 */

void unnamed_function_9965(int param1)

{
  int param1_00;
  
  *(undefined1 *)(param1 + 0x2a) = 1;
  param1_00 = unnamed_function_9639();
  if (param1_00 != 0) {
    unnamed_function_9754(param1_00,(uint)*(byte *)(param1 + 0x2a));
  }
  return;
}



/* F9966   WASM index 9966  Address 0x80a7999f */

int * unnamed_function_9966(int *param1)

{
  int param1_00;
  int *piVar1;
  int iVar2;
  
  param1_00 = *param1;
  *param1 = 0;
  if (param1_00 != 0) {
    if (*(char *)(param1_00 + 0x3b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1_00 + 0x30));
    }
    piVar1 = *(int **)(param1_00 + 0x24);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1_00 + 0x1c);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1_00 + 0x14);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(param1_00);
  }
  return param1;
}



/* F9967   WASM index 9967  Address 0x80a79ad6 */

void unnamed_function_9967(int *param1,int param2)

{
  int iVar1;
  int param1_00;
  int iVar2;
  
  if (*(int *)(param2 + 0x18) == 0) {
    param1_00 = *param1;
    iVar2 = *(int *)(param1_00 + 0x28);
    iVar1 = unnamed_function_5754(param1_00);
    if (iVar1 != 0) {
      unnamed_function_9987(*(undefined4 *)(iVar2 + 0x20),param1_00);
    }
  }
  return;
}



/* F9968   WASM index 9968  Address 0x80a79afd */

void unnamed_function_9968(int *param1,undefined4 param2)

{
  int param1_00;
  
  param1_00 = *param1;
  if (*(char *)(param1_00 + 0x3c) == '\0') {
    *(undefined1 *)(param1_00 + 0x3c) = 1;
    unnamed_function_9988(param1_00);
  }
  return;
}



/* F9969   WASM index 9969  Address 0x80a79b1a */

void unnamed_function_9969(int *param1,undefined4 param2)

{
  int param1_00;
  
  param1_00 = *param1;
  if (*(char *)(param1_00 + 0x3c) != '\0') {
    *(undefined1 *)(param1_00 + 0x3c) = 0;
    unnamed_function_9988(param1_00);
  }
  return;
}



/* F9970   WASM index 9970  Address 0x80a79b36 */

void unnamed_function_9970(undefined4 *param1,undefined4 param2)

{
  unnamed_function_9989(*param1,0);
  return;
}



/* F9971   WASM index 9971  Address 0x80a79b43 */

void unnamed_function_9971(undefined4 *param1,undefined4 param2)

{
  unnamed_function_9989(*param1,1);
  return;
}



/* F9972   WASM index 9972  Address 0x80a79b51 */

void unnamed_function_9972(int *param1,undefined4 param2)

{
  int param1_00;
  undefined8 *param1_01;
  undefined4 uStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  param1_00 = *param1;
  uStack_8 = uStack_8 & 0xffffff00;
  uStack_c = 0x6d657469;
  uStack_4 = CONCAT13(4,(undefined3)uStack_4);
  param1_01 = (undefined8 *)(param1_00 + 0x30);
  if (param1_01 != (undefined8 *)&uStack_c) {
    if (*(char *)(param1_00 + 0x3b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_01,&uStack_c,4);
    }
    else {
      *(int *)(param1_00 + 0x38) = uStack_4;
      *param1_01 = CONCAT44(uStack_8,0x6d657469);
    }
  }
  unnamed_function_9985(param1_00);
  if (uStack_4 < 0) {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F9973   WASM index 9973  Address 0x80a79be4 */

void unnamed_function_9973(int *param1,undefined4 param2)

{
  uint uVar1;
  int param1_00;
  ulonglong *param1_01;
  uint uStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  uVar1 = uStack_c;
  param1_00 = *param1;
  uStack_c = uStack_c & 0xffffff00;
  uStack_4 = (uint)(uint3)uStack_4;
  param1_01 = (ulonglong *)(param1_00 + 0x30);
  if (param1_01 != (ulonglong *)&uStack_c) {
    if (*(char *)(param1_00 + 0x3b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_01,&uStack_c,0);
    }
    else {
      *(uint *)(param1_00 + 0x38) = uStack_4;
      *param1_01 = CONCAT44(uStack_8,uVar1) & 0xffffffffffffff00;
    }
  }
  unnamed_function_9985(param1_00);
  if ((int)uStack_4 < 0) {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F9974   WASM index 9974  Address 0x80a79c6c */

void unnamed_function_9974(int *param1,undefined4 param2)

{
  int param1_00;
  undefined8 *param1_01;
  undefined4 uStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  param1_00 = *param1;
  uStack_8 = uStack_8 & 0xffffff00;
  uStack_c = 0x646c6f73;
  uStack_4 = CONCAT13(4,(undefined3)uStack_4);
  param1_01 = (undefined8 *)(param1_00 + 0x30);
  if (param1_01 != (undefined8 *)&uStack_c) {
    if (*(char *)(param1_00 + 0x3b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_01,&uStack_c,4);
    }
    else {
      *(int *)(param1_00 + 0x38) = uStack_4;
      *param1_01 = CONCAT44(uStack_8,0x646c6f73);
    }
  }
  unnamed_function_9985(param1_00);
  if (uStack_4 < 0) {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F9975   WASM index 9975  Address 0x80a79cfe */

void unnamed_function_9975(int *param1,undefined4 param2)

{
  unnamed_function_9990(*(undefined4 *)(*param1 + 0x20));
  return;
}



/* F9976   WASM index 9976  Address 0x80a79d0c */

void unnamed_function_9976(int *param1,undefined4 param2)

{
  unnamed_function_9991(*(undefined4 *)(*param1 + 0x20));
  return;
}



/* F9977   WASM index 9977  Address 0x80a79d1b */

void unnamed_function_9977(int *param1,undefined4 param2)

{
  int *piVar1;
  uint param3;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  undefined1 (*pauVar7) [16];
  byte *pbVar8;
  undefined8 *param1_00;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  uint uVar11;
  uint uVar12;
  undefined4 ****param2_00;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  char cVar15;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined4 auStack_120 [2];
  undefined1 uStack_118;
  undefined8 uStack_110;
  int *piStack_108;
  int *piStack_104;
  undefined1 auStack_100 [12];
  int *piStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [12];
  int *piStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined8 uStack_98;
  undefined8 *puStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [20];
  int *piStack_74;
  int *piStack_6c;
  int *piStack_64;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  char cStack_51;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 ***pppuStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uVar12 = 0;
  iVar4 = *param1;
  uStack_c0._4_4_ = (uint)((ulonglong)uStack_c0 >> 0x20) & 0xffffff00;
  uStack_c0 = CONCAT44(uStack_c0._4_4_,0x6e676973);
  auStack_b8[3] = 4;
  unnamed_function_12911(auStack_28,iVar4 + 4,&uStack_c0);
  if (auStack_b8[3] < '\0') {
    unnamed_function_14769((undefined4)uStack_c0);
  }
  iVar2 = unnamed_function_5754(auStack_28);
  if (iVar2 == 0) {
code_r0x80a79dc4:
    pppuStack_34 = (undefined4 ***)((uint)pppuStack_34 & 0xffffff00);
    uStack_2c = uStack_2c & 0xffffff;
code_r0x80a79e18:
    uStack_48 = uStack_2c;
    uStack_50 = CONCAT44(uStack_30,pppuStack_34);
  }
  else {
    uStack_38 = 5;
    uStack_3c = 0x14147f;
    uStack_128 = 0x50014147f;
    uVar3 = unnamed_function_7014(auStack_28,&uStack_128);
    iVar2 = unnamed_function_5754(uVar3);
    if (iVar2 == 0) goto code_r0x80a79dc4;
    uStack_40 = 5;
    uStack_44 = 0x14147f;
    uStack_130 = 0x50014147f;
    uVar3 = unnamed_function_7014(auStack_28,&uStack_130);
    unnamed_function_5761(&pppuStack_34,uVar3);
    if (-1 < (int)uStack_2c) goto code_r0x80a79e18;
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_50,pppuStack_34,uStack_30);
  }
  uVar11 = (uint)uStack_48._3_1_;
  uVar5 = uStack_50._4_4_;
  if (-1 < (int)uVar11) {
    uVar5 = uVar11;
  }
  param3 = uStack_50._4_4_;
  if (uVar5 != 0) {
    pbVar6 = (byte *)uStack_50;
    if (-1 < (int)uVar11) {
      pbVar6 = (byte *)&uStack_50;
    }
    pbVar8 = pbVar6;
    if (uVar5 < 0x10) {
code_r0x80a7a03e:
      do {
        if ((*pbVar8 < 0xe) && ((1 << (*pbVar8 & 0x1f) & 0x2600U) != 0)) {
          *pbVar8 = 0x20;
        }
        pbVar8 = pbVar8 + 1;
      } while (pbVar8 != pbVar6 + uVar5);
    }
    else {
      uVar11 = uVar5 & 0xfffffff0;
      do {
        pauVar7 = (undefined1 (*) [16])(pbVar6 + uVar12);
        auVar9 = *pauVar7;
        auVar10[0] = auVar9[0] + -9;
        auVar10[1] = auVar9[1] + -9;
        auVar10[2] = auVar9[2] + -9;
        auVar10[3] = auVar9[3] + -9;
        auVar10[4] = auVar9[4] + -9;
        auVar10[5] = auVar9[5] + -9;
        auVar10[6] = auVar9[6] + -9;
        auVar10[7] = auVar9[7] + -9;
        auVar10[8] = auVar9[8] + -9;
        auVar10[9] = auVar9[9] + -9;
        auVar10[10] = auVar9[10] + -9;
        auVar10[0xb] = auVar9[0xb] + -9;
        auVar10[0xc] = auVar9[0xc] + -9;
        auVar10[0xd] = auVar9[0xd] + -9;
        auVar10[0xe] = auVar9[0xe] + -9;
        auVar10[0xf] = auVar9[0xf] + -9;
        auVar13._8_8_ = 0x202020202020202;
        auVar13._0_8_ = 0x202020202020202;
        auVar10 = i8x16_lt_u(auVar13,auVar10);
        auVar14._8_8_ = 0xd0d0d0d0d0d0d0d;
        auVar14._0_8_ = 0xd0d0d0d0d0d0d0d;
        auVar14 = i8x16_eq(auVar14,auVar9);
        auVar10 = auVar10 | auVar14;
        if ((auVar10[0] & 1) != 0) {
          (*pauVar7)[0] = 0x20;
        }
        if ((auVar10[1] & 1) != 0) {
          (*pauVar7)[1] = 0x20;
        }
        if ((auVar10[2] & 1) != 0) {
          (*pauVar7)[2] = 0x20;
        }
        if ((auVar10[3] & 1) != 0) {
          (*pauVar7)[3] = 0x20;
        }
        if ((auVar10[4] & 1) != 0) {
          (*pauVar7)[4] = 0x20;
        }
        if ((auVar10[5] & 1) != 0) {
          (*pauVar7)[5] = 0x20;
        }
        if ((auVar10[6] & 1) != 0) {
          (*pauVar7)[6] = 0x20;
        }
        if ((auVar10[7] & 1) != 0) {
          (*pauVar7)[7] = 0x20;
        }
        if ((auVar10[8] & 1) != 0) {
          (*pauVar7)[8] = 0x20;
        }
        if ((auVar10[9] & 1) != 0) {
          (*pauVar7)[9] = 0x20;
        }
        if ((auVar10[10] & 1) != 0) {
          (*pauVar7)[10] = 0x20;
        }
        if ((auVar10[0xb] & 1) != 0) {
          (*pauVar7)[0xb] = 0x20;
        }
        if ((auVar10[0xc] & 1) != 0) {
          (*pauVar7)[0xc] = 0x20;
        }
        if ((auVar10[0xd] & 1) != 0) {
          (*pauVar7)[0xd] = 0x20;
        }
        if ((auVar10[0xe] & 1) != 0) {
          (*pauVar7)[0xe] = 0x20;
        }
        if ((auVar10[0xf] & 1) != 0) {
          (*pauVar7)[0xf] = 0x20;
        }
        uVar12 = uVar12 + 0x10;
      } while (uVar11 != uVar12);
      pbVar8 = pbVar6 + uVar11;
      if (uVar5 != uVar11) goto code_r0x80a7a03e;
    }
    uVar11 = uStack_48 >> 0x18;
    param3 = uStack_50._4_4_;
  }
  cVar15 = (char)uVar11;
  uVar12 = param3;
  if (-1 < cVar15) {
    uVar12 = uVar11;
  }
  uVar11 = (uint)uStack_2c._3_1_;
  if (-1 < (int)uVar11) {
    uStack_30 = uVar11;
  }
  if (uVar12 == uStack_30) {
    param1_00 = (undefined8 *)(byte *)uStack_50;
    if (-1 < cVar15) {
      param1_00 = &uStack_50;
    }
    param2_00 = (undefined4 ****)pppuStack_34;
    if (-1 < (int)uVar11) {
      param2_00 = &pppuStack_34;
    }
    iVar2 = unnamed_function_14743(param1_00,param2_00,uVar12);
    if (iVar2 == 0) goto code_r0x80a7a673;
  }
  uStack_5c = 0x6e676973;
  cStack_51 = '\x04';
  uStack_58 = 0;
  auStack_120[0] = 0x14147f;
  if (cVar15 < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c0,(byte *)uStack_50,param3);
  }
  else {
    auStack_b8._0_4_ = uStack_48;
    uStack_c0 = uStack_50;
  }
  uStack_110 = 0;
  uStack_118 = 3;
  piStack_104 = (int *)export::_Znwm(0x18);
  *piStack_104 = 0x174328;
  piStack_104[1] = 0;
  piStack_104[2] = 0;
  piStack_104[5] = auStack_b8._0_4_;
  *(undefined8 *)(piStack_104 + 3) = uStack_c0;
  uStack_ec = 1;
  _auStack_100 = ZEXT816(0);
  piStack_108 = piStack_104 + 3;
  puStack_f0 = auStack_120;
  uStack_138 = CONCAT44(1,puStack_f0);
  unnamed_function_5756(auStack_e8,&uStack_138);
  uStack_98 = uStack_c8;
  uStack_8c = 1;
  uStack_c0 = CONCAT44(uStack_c0._4_4_,0x1336c1);
  auStack_b8 = auStack_e8;
  _auStack_a8 = _auStack_d8;
  uStack_c8 = 0;
  puStack_90 = &uStack_c0;
  uStack_140 = CONCAT44(1,puStack_90);
  _auStack_d8 = ZEXT816(0);
  unnamed_function_5756(auStack_88,&uStack_140);
  unnamed_function_12909(iVar4 + 4,&uStack_5c,auStack_88);
  if ((piStack_64 != (int *)0x0) && (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar4 = piStack_64[2];
    if ((iVar4 == 0) || (piStack_64[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
    }
  }
  if ((piStack_6c != (int *)0x0) && (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar4 = piStack_6c[2];
    if ((iVar4 == 0) || (piStack_6c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
    }
  }
  if ((piStack_74 != (int *)0x0) && (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar4 = piStack_74[2];
    if ((iVar4 == 0) || (piStack_74[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
    }
  }
  piVar1 = uStack_98._4_4_;
  if ((uStack_98._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar3 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar1 = uStack_c8._4_4_;
  if ((uStack_c8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar4 = piStack_cc[1], piStack_cc[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar3 = auStack_d8._4_4_;
  if (((int *)auStack_d8._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_d8._4_4_ + 4), *(int *)(auStack_d8._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._4_4_ + 8) * 4))(auStack_d8._4_4_);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar1 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) && (iVar4 = piStack_f4[1], piStack_f4[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar3 = auStack_100._4_4_;
  if (((int *)auStack_100._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(auStack_100._4_4_);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar1 = piStack_104;
  if ((piStack_104 != (int *)0x0) &&
     (iVar4 = piStack_104[1], piStack_104[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (cStack_51 < '\0') {
    unnamed_function_14769(uStack_5c);
  }
code_r0x80a7a673:
  unnamed_function_9992(&uStack_50);
  if ((int)uStack_48 < 0) {
    unnamed_function_14769((byte *)uStack_50);
  }
  if ((int)uStack_2c < 0) {
    unnamed_function_14769(pppuStack_34);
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



/* F9978   WASM index 9978  Address 0x80a7a7c1 */

undefined4 * unnamed_function_9978(undefined4 *param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *param1 = 0x1cc214;
  if (*(char *)(param1 + 0xf) == '\0') {
    *(undefined1 *)(param1 + 0xf) = 1;
    unnamed_function_12906(param1 + 1);
  }
  if (*(char *)((int)param1 + 0x3b) < '\0') {
    unnamed_function_14769(param1[0xc]);
  }
  iVar2 = param1[9];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[10] != 0) {
      iVar3 = param1[10] * 4 + iVar2;
      do {
        iVar3 = iVar3 + -4;
        iVar1 = unnamed_function_9966(iVar3);
      } while (iVar1 != iVar2);
      iVar3 = param1[9];
    }
    param1[10] = iVar2 - iVar3 >> 2;
    unnamed_function_14769(iVar3);
  }
  unnamed_function_12905(param1 + 1);
  return param1;
}



/* F9979   WASM index 9979  Address 0x80a7a862 */

void unnamed_function_9979(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_9978(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F9980   WASM index 9980  Address 0x80a7a86e */

void unnamed_function_9980(int param1,uint param2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 auStack_d8 [2];
  undefined1 uStack_d0;
  undefined1 auStack_c8 [12];
  int *piStack_bc;
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  char cStack_65;
  int *piStack_5c;
  int *piStack_54;
  int *piStack_4c;
  undefined4 uStack_44;
  undefined1 uStack_40;
  char cStack_39;
  undefined4 auStack_38 [2];
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_6c = 0;
  uStack_70 = 0x746f6f72;
  puStack_8 = auStack_38;
  uStack_e0 = CONCAT44(1,puStack_8);
  cStack_65 = '\x04';
  uStack_20 = 0;
  piStack_1c = (int *)0x0;
  auStack_30._8_8_ = (double)param2;
  auStack_30[0] = 1;
  auStack_38[0] = 0x14467c;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  unnamed_function_5756(auStack_d8,&uStack_e0);
  unnamed_function_12909(param1 + 4,&uStack_70,auStack_d8);
  if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
    iVar4 = *(int *)(auStack_b8._4_4_ + 8);
    if ((iVar4 == 0) || (*(int *)(auStack_b8._4_4_ + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 0x10) * 4))(auStack_b8._4_4_);
    }
  }
  piVar1 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar4 = piStack_bc[1], piStack_bc[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(auStack_c8._4_4_);
    iVar4 = *(int *)(auStack_c8._4_4_ + 8);
    if ((iVar4 == 0) || (*(int *)(auStack_c8._4_4_ + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 0x10) * 4))(auStack_c8._4_4_);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (cStack_65 < '\0') {
    unnamed_function_14769(uStack_70);
  }
  if (param2 == 0) {
    uStack_a4 = 1;
    uStack_40 = 0;
    uStack_44 = 0x6e676973;
    cStack_39 = '\x04';
    puStack_a8 = auStack_d8;
    uStack_e8 = CONCAT44(1,puStack_a8);
    uStack_d0 = 1;
    auStack_d8[0] = 0x134188;
    _auStack_c8 = ZEXT816(0);
    _auStack_b8 = ZEXT816(0);
    unnamed_function_5756(auStack_a0,&uStack_e8);
    uVar3 = uStack_80;
    uStack_74 = 1;
    auStack_38[0] = 0x1336c1;
    auStack_30 = auStack_a0;
    uStack_20 = auStack_90._0_4_;
    piStack_1c = auStack_90._4_4_;
    uStack_18 = auStack_90._8_4_;
    piStack_14 = auStack_90._12_4_;
    uStack_80 = 0;
    uStack_10 = (undefined4)uVar3;
    piStack_c = (int *)((ulonglong)uVar3 >> 0x20);
    puStack_78 = auStack_38;
    uStack_f0 = CONCAT44(1,puStack_78);
    _auStack_90 = ZEXT816(0);
    unnamed_function_5756(&uStack_70,&uStack_f0);
    unnamed_function_12909(param1 + 4,&uStack_44,&uStack_70);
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
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_80._4_4_;
    if ((uStack_80._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_90._4_4_;
    if (((int *)auStack_90._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_b8._4_4_;
    if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar4 = piStack_bc[1], piStack_bc[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_39 < '\0') {
      unnamed_function_14769(uStack_44);
    }
  }
  return;
}



/* F9981   WASM index 9981  Address 0x80a7b077 */

void unnamed_function_9981(int param1,double param2,double param3)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  double dVar5;
  double dVar6;
  int iVar7;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 auStack_78 [2];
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
  char cStack_9;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dStack_68 = 0.0;
  if (param2 < 1.0) {
    uVar3 = unnamed_function_10421();
    uStack_4 = 1;
    uStack_8 = 0x130162;
    uStack_80 = 0x100130162;
    dVar6 = param2 * -1.5707963267948966;
    dVar5 = unnamed_function_14710(dVar6);
    in_register_20000004 = (undefined4)((ulonglong)dVar6 >> 0x20);
    pcVar4 = (char *)unnamed_function_7014(uVar3,&uStack_80);
    dVar6 = *(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      dVar6 = 0.0;
    }
    dStack_68 = (dVar5 + 1.0) * (param3 + dVar6);
  }
  uStack_44 = 1;
  uStack_10 = 0;
  uStack_14 = 0x746f6f72;
  puStack_48 = auStack_78;
  uStack_88 = CONCAT44(1,puStack_48);
  cStack_9 = '\x04';
  uStack_60 = 0;
  dStack_68 = -dStack_68;
  uStack_70 = 2;
  auStack_78[0] = 0x12f07f;
  _auStack_58 = ZEXT816(0);
  unnamed_function_5756(auStack_40,&uStack_88);
  unnamed_function_12909(param1 + 4,&uStack_14,auStack_40);
  if ((piStack_1c != (int *)0x0) && (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar2 = CONCAT44(in_register_20000004,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar7 = piStack_1c[2];
    if ((iVar7 == 0) || (piStack_1c[2] = iVar7 + -1, iVar7 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar2 = CONCAT44(in_register_20000004,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar7 = piStack_24[2];
    if ((iVar7 == 0) || (piStack_24[2] = iVar7 + -1, iVar7 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_2c != (int *)0x0) && (iVar7 = piStack_2c[1], piStack_2c[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar2 = CONCAT44(in_register_20000004,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar7 = piStack_2c[2];
    if ((iVar7 == 0) || (piStack_2c[2] = iVar7 + -1, iVar7 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar2 = CONCAT44(in_register_20000004,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar3 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,auStack_58._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar7 = *(int *)(uVar3 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_60._4_4_;
  if ((uStack_60._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,uStack_60._4_4_));
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (cStack_9 < '\0') {
    unnamed_function_14769(uStack_14);
  }
  return;
}



/* F9983   WASM index 9983  Address 0x80a83fcb */

void unnamed_function_9983(undefined8 *param1,double param2)

{
  char cVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 ****ppppuVar7;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 ***pppuStack_c;
  int iStack_8;
  char cStack_1;
  
  unnamed_function_5760(&pppuStack_c,ABS(param2));
  uStack_18 = 0;
  uStack_10 = 0;
  if (-1 < cStack_1) {
    iStack_8 = (int)cStack_1;
  }
  if (iStack_8 != 0) {
    iVar3 = iStack_8 + -1;
    uVar4 = 1;
    iVar6 = -1;
    do {
      puVar5 = (undefined8 *)uStack_18;
      if (-1 < uStack_10) {
        puVar5 = &uStack_18;
      }
      ppppuVar7 = (undefined4 ****)pppuStack_c;
      if (-1 < cStack_1) {
        ppppuVar7 = &pppuStack_c;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertENS_11__wrap_iterIPKcEEc
                (&uStack_18,puVar5,(int)*(char *)((int)ppppuVar7 + iVar3));
      if ((iVar3 != 0) && (iVar6 + (uVar4 / 3) * 3 == 0)) {
        puVar5 = (undefined8 *)uStack_18;
        if (-1 < uStack_10) {
          puVar5 = &uStack_18;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertENS_11__wrap_iterIPKcEEc
                  (&uStack_18,puVar5,0x2c);
      }
      uVar4 = uVar4 + 1;
      iVar6 = iVar6 + -1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  puVar5 = (undefined8 *)uStack_18;
  cVar1 = uStack_10._3_1_;
  if (param2 < 0.0) {
    iVar6 = (int)uStack_10._3_1_;
    iVar3 = uStack_18._4_4_;
    if (-1 < iVar6) {
      iVar3 = iVar6;
    }
    uVar4 = iVar3 + 1;
    if (0x7fffffee < uVar4) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar4 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar4;
    }
    else {
      puVar2 = (undefined8 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      *(uint *)(param1 + 1) = (uVar4 & 0x7ffffff0) + 0x80000010;
      *(uint *)((int)param1 + 4) = uVar4;
      *(undefined8 **)param1 = puVar2;
      param1 = puVar2;
    }
    *(undefined1 *)param1 = 0x2d;
    if (iVar3 != 0) {
      if (-1 < iVar6) {
        puVar5 = &uStack_18;
      }
      memory_copy(0,0,iVar3,puVar5,(undefined1 *)((int)param1 + 1));
    }
    ((undefined1 *)((int)param1 + 1))[iVar3] = 0;
  }
  else {
    if (-1 < uStack_10) {
      *(int *)(param1 + 1) = uStack_10;
      *param1 = uStack_18;
      goto code_r0x80a841a0;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,(undefined8 *)uStack_18,uStack_18._4_4_);
    cVar1 = uStack_10._3_1_;
  }
  if (cVar1 < '\0') {
    unnamed_function_14769((undefined8 *)uStack_18);
  }
code_r0x80a841a0:
  if (cStack_1 < '\0') {
    unnamed_function_14769(pppuStack_c);
  }
  return;
}



/* F9984   WASM index 9984  Address 0x80a841c9 */

void unnamed_function_9984(int *param1,undefined4 param2,int param3,undefined4 param4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 ****ppppuVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 **ppuVar8;
  undefined8 uStack_e0;
  undefined4 auStack_d8 [2];
  undefined1 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined4 *apuStack_a8 [2];
  undefined4 auStack_a0 [2];
  undefined1 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined4 uStack_70;
  undefined1 uStack_68;
  undefined8 uStack_60;
  int *piStack_58;
  int *piStack_54;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined4 *apuStack_40 [2];
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  iVar7 = *param1;
  uVar3 = unnamed_function_14745(param2);
  if (uVar3 < 0x7fffffef) {
    if (uVar3 < 0xb) {
      uStack_4 = CONCAT13((char)uVar3,(undefined3)uStack_4);
      ppppuVar4 = &pppuStack_c;
    }
    else {
      ppppuVar4 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar3 & 0x7ffffff0) + 0x80000010;
      pppuStack_c = ppppuVar4;
      uStack_8 = uVar3;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,param2,ppppuVar4);
    }
    *(undefined1 *)(uVar3 + (int)ppppuVar4) = 0;
    if (param3 == 0) {
      puVar2 = (undefined4 *)0x1;
      uStack_d0 = 1;
      auStack_d8[0] = 0x14467c;
      auStack_c8 = ZEXT816(0);
      _auStack_b8 = ZEXT816(0);
      apuStack_a8[0] = auStack_d8;
      ppuVar8 = apuStack_a8;
    }
    else {
      uStack_88 = 0;
      uStack_90 = 0x3ff0000000000000;
      uStack_98 = 1;
      auStack_a0[0] = 0x14467c;
      _auStack_80 = ZEXT816(0);
      uStack_60 = 0;
      uStack_68 = 3;
      uStack_70 = 0x130738;
      piVar5 = (int *)export::_Znwm(0x18);
      *piVar5 = 0x174328;
      piVar5[1] = 0;
      piVar5[2] = 0;
      uVar3 = unnamed_function_14745(param4);
      if (0x7fffffee < uVar3) goto code_r0x80a84833;
      if (uVar3 < 0xb) {
        *(char *)((int)piVar5 + 0x17) = (char)uVar3;
        piVar6 = piVar5 + 3;
      }
      else {
        piVar6 = (int *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
        piVar5[5] = (uVar3 & 0x7ffffff0) + 0x80000010;
        piVar5[4] = uVar3;
        piVar5[3] = (int)piVar6;
      }
      if (uVar3 != 0) {
        memory_copy(0,0,uVar3,param4,piVar6);
      }
      *(undefined1 *)((int)piVar6 + uVar3) = 0;
      piStack_54 = piVar5;
      piStack_58 = piVar5 + 3;
      _auStack_50 = ZEXT816(0);
      apuStack_40[0] = auStack_a0;
      puVar2 = (undefined4 *)0x2;
      ppuVar8 = apuStack_40;
    }
    ppuVar8[1] = puVar2;
    uStack_e0 = *(undefined8 *)ppuVar8;
    unnamed_function_5756(auStack_38,&uStack_e0);
    unnamed_function_12909(iVar7 + 4,&pppuStack_c,auStack_38);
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
    if ((piStack_24 != (int *)0x0) &&
       (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar7 = piStack_24[2];
      if ((iVar7 == 0) || (piStack_24[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    if (param3 == 0) {
      piVar5 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar7 = piStack_ac[1], piStack_ac[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uVar1 = auStack_b8._4_4_;
      if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
        iVar7 = *(int *)(uVar1 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      uVar1 = auStack_c8._12_4_;
      if (((int *)auStack_c8._12_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_c8._12_4_ + 4), *(int *)(auStack_c8._12_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._12_4_ + 8) * 4))(auStack_c8._12_4_);
        iVar7 = *(int *)(uVar1 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
    }
    else {
      piVar5 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uVar1 = auStack_50._4_4_;
      if (((int *)auStack_50._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
        iVar7 = *(int *)(uVar1 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar5 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar7 = piStack_54[1], piStack_54[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar7 = piStack_74[1], piStack_74[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uVar1 = auStack_80._4_4_;
      if (((int *)auStack_80._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
        iVar7 = *(int *)(uVar1 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar5 = uStack_88._4_4_;
      if ((uStack_88._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
    }
    if (uStack_4 < 0) {
      unnamed_function_14769(pppuStack_c);
    }
    return;
  }
code_r0x80a84833:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F9985   WASM index 9985  Address 0x80a8483a */

void unnamed_function_9985(int param1)

{
  bool bVar1;
  bool bVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 (*pauVar7) [16];
  longlong lVar8;
  double dVar9;
  undefined8 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  int *piVar15;
  int *piVar16;
  undefined4 uVar17;
  int *piVar18;
  undefined4 uVar19;
  int *piVar20;
  int *piVar21;
  int iVar22;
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
  undefined4 *puStack_230;
  undefined4 uStack_22c;
  undefined4 *puStack_228;
  undefined4 uStack_224;
  undefined4 *puStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined8 uStack_210;
  undefined4 uStack_208;
  int *piStack_204;
  undefined1 auStack_200 [4];
  undefined1 auStack_1fc [12];
  undefined1 auStack_1f0 [16];
  undefined4 uStack_1e0;
  int *piStack_1dc;
  undefined4 uStack_1d8;
  int *piStack_1d4;
  undefined4 uStack_1d0;
  int *piStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [12];
  int *piStack_1a4;
  undefined8 uStack_1a0;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined8 uStack_190;
  undefined1 uStack_188;
  undefined1 uStack_187;
  char cStack_185;
  int *piStack_17c;
  int *piStack_174;
  int *piStack_16c;
  undefined8 uStack_168;
  undefined1 uStack_160;
  undefined1 uStack_15f;
  char cStack_15d;
  int iStack_15c;
  undefined4 uStack_158;
  undefined1 uStack_154;
  undefined1 uStack_153;
  undefined2 uStack_152;
  undefined1 uStack_150;
  undefined2 uStack_14f;
  char cStack_14d;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  undefined1 auStack_118 [8];
  undefined4 uStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined8 uStack_88;
  undefined4 auStack_80 [2];
  undefined4 auStack_78 [2];
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined4 auStack_58 [2];
  undefined4 auStack_50 [2];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  bVar2 = false;
  iVar4 = unnamed_function_9639();
  if (iVar4 == 0) {
code_r0x80a848cb:
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    if (iRam001f541c == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar4 == 0) goto code_r0x80a848cb;
    cStack_14d = '\x05';
    uStack_153 = 0;
    uStack_158 = uRam001429f9;
    uStack_154 = uRam001429fd;
    unnamed_function_5465(auStack_28,iVar4,&uStack_158);
    if (cStack_14d < '\0') {
      unnamed_function_14769(uStack_158);
    }
  }
  iVar4 = unnamed_function_5754(auStack_28);
  if (iVar4 != 0) {
    uStack_2c = 4;
    uStack_30 = 0x145107;
    uStack_238 = 0x400145107;
    uVar5 = unnamed_function_7014(auStack_28,&uStack_238);
    iVar4 = unnamed_function_5749(uVar5);
    if (iVar4 == 0) {
      dVar9 = unnamed_function_5753(uVar5);
    }
    else {
      lVar8 = unnamed_function_5751(uVar5);
      dVar9 = (double)lVar8;
    }
    iVar4 = unnamed_function_5280(dVar9);
    in_register_20000004 = (undefined4)((ulonglong)dVar9 >> 0x20);
    bVar2 = iVar4 == 2;
  }
  bVar1 = true;
  iVar4 = unnamed_function_5754(auStack_28);
  if (iVar4 != 0) {
    uStack_34 = 3;
    uStack_38 = 0x1480cd;
    uStack_240 = 0x3001480cd;
    uVar5 = unnamed_function_7014(auStack_28,&uStack_240);
    iVar4 = unnamed_function_5749(uVar5);
    if (iVar4 == 0) {
      dVar9 = unnamed_function_5753(uVar5);
    }
    else {
      lVar8 = unnamed_function_5751(uVar5);
      dVar9 = (double)lVar8;
    }
    iVar4 = unnamed_function_5280(dVar9);
    in_register_20000004 = (undefined4)((ulonglong)dVar9 >> 0x20);
    bVar1 = iVar4 == 0;
  }
  uVar5 = unnamed_function_10401();
  uVar6 = unnamed_function_10399();
  if (bVar1) {
    auStack_50[0] = 0x141179;
    uVar12 = 6;
    puVar10 = (undefined8 *)auStack_50;
  }
  else {
    iVar22 = (int)*(char *)(param1 + 0x3b);
    iVar4 = *(int *)(param1 + 0x34);
    if (-1 < iVar22) {
      iVar4 = iVar22;
    }
    if (iVar4 == 4) {
      piVar11 = *(int **)(param1 + 0x30);
      if (-1 < iVar22) {
        piVar11 = (int *)(param1 + 0x30);
      }
      if (*piVar11 == 0x6d657469) {
        auStack_58[0] = 0x1379e0;
        uVar12 = 5;
        puVar10 = (undefined8 *)auStack_58;
        goto code_r0x80a84a3f;
      }
    }
    uStack_60._0_4_ = 0x13c477;
    uVar12 = 6;
    puVar10 = &uStack_60;
  }
code_r0x80a84a3f:
  *(undefined4 *)((int)puVar10 + 4) = uVar12;
  uStack_248 = *puVar10;
  pauVar7 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_248);
  auStack_48 = *pauVar7;
  uVar5 = *(undefined4 *)pauVar7[1];
  piVar11 = *(int **)(pauVar7[1] + 4);
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  uVar12 = *(undefined4 *)(pauVar7[1] + 8);
  piVar13 = *(int **)(pauVar7[1] + 0xc);
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  uVar14 = *(undefined4 *)pauVar7[2];
  piVar15 = *(int **)(pauVar7[2] + 4);
  if (piVar15 != (int *)0x0) {
    piVar15[1] = piVar15[1] + 1;
  }
  if (bVar1) {
    iVar22 = (int)*(char *)(param1 + 0x3b);
    iVar4 = *(int *)(param1 + 0x34);
    if (-1 < iVar22) {
      iVar4 = iVar22;
    }
    if (iVar4 == 4) {
      piVar16 = *(int **)(param1 + 0x30);
      if (-1 < iVar22) {
        piVar16 = (int *)(param1 + 0x30);
      }
      if (*piVar16 == 0x646c6f73) {
        auStack_78[0] = 0x1379e0;
        uVar17 = 5;
        puVar10 = (undefined8 *)auStack_78;
        goto code_r0x80a84b41;
      }
    }
    auStack_80[0] = 0x13c477;
    uVar17 = 6;
    puVar10 = (undefined8 *)auStack_80;
  }
  else {
    uStack_88._0_4_ = 0x141179;
    uVar17 = 6;
    puVar10 = &uStack_88;
  }
code_r0x80a84b41:
  *(undefined4 *)((int)puVar10 + 4) = uVar17;
  uStack_250 = *puVar10;
  pauVar7 = (undefined1 (*) [16])unnamed_function_7014(uVar6,&uStack_250);
  auStack_70 = *pauVar7;
  uVar6 = *(undefined4 *)pauVar7[1];
  piVar16 = *(int **)(pauVar7[1] + 4);
  if (piVar16 != (int *)0x0) {
    piVar16[1] = piVar16[1] + 1;
  }
  uVar17 = *(undefined4 *)(pauVar7[1] + 8);
  piVar18 = *(int **)(pauVar7[1] + 0xc);
  if (piVar18 != (int *)0x0) {
    piVar18[1] = piVar18[1] + 1;
  }
  uVar19 = *(undefined4 *)pauVar7[2];
  piVar20 = *(int **)(pauVar7[2] + 4);
  if (piVar20 != (int *)0x0) {
    piVar20[1] = piVar20[1] + 1;
  }
  uStack_b4 = 4;
  uStack_158 = CONCAT31(uStack_158._1_3_,2);
  uStack_150 = 0;
  uStack_14f = 0;
  cStack_14d = 0;
  uStack_14c = 0;
  uStack_148 = 0;
  piStack_144 = (int *)0x0;
  uStack_140 = 0;
  piStack_13c = (int *)0x0;
  uStack_138 = 0;
  piStack_134 = (int *)0x0;
  uStack_130 = CONCAT31(uStack_130._1_3_,2);
  uStack_128 = 0;
  uStack_124 = 0;
  uStack_120 = 0;
  piStack_11c = (int *)0x0;
  _auStack_118 = ZEXT816(0);
  uStack_108 = CONCAT31(uStack_108._1_3_,2);
  uStack_100 = 0;
  piStack_fc = (int *)0x0;
  uStack_f8 = 0;
  auStack_f0 = ZEXT816(0);
  uStack_e0 = 2;
  auStack_d8 = ZEXT816(0);
  auStack_c8 = ZEXT816(0);
  puStack_b8 = &uStack_158;
  uStack_258 = CONCAT44(4,puStack_b8);
  uVar3 = CONCAT44(in_register_20000004,auStack_b0);
  unnamed_function_5755(auStack_b0,&uStack_258);
  iVar4 = 0xa0;
  do {
    piVar21 = *(int **)((int)&iStack_15c + iVar4);
    if ((piVar21 != (int *)0x0) && (iVar22 = piVar21[1], piVar21[1] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(uVar3);
      iVar22 = piVar21[2];
      if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar21);
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
      }
    }
    piVar21 = *(int **)((int)&uStack_168 + iVar4 + 4);
    if ((piVar21 != (int *)0x0) && (iVar22 = piVar21[1], piVar21[1] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(uVar3);
      iVar22 = piVar21[2];
      if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar21);
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
      }
    }
    piVar21 = *(int **)((int)&piStack_16c + iVar4);
    if ((piVar21 != (int *)0x0) && (iVar22 = piVar21[1], piVar21[1] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(uVar3);
      iVar22 = piVar21[2];
      if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar21);
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
      }
    }
    iVar4 = iVar4 + -0x28;
  } while (iVar4 != 0);
  cStack_15d = '\t';
  uStack_15f = 0;
  uStack_168 = uRam00141b16;
  uStack_160 = uRam00141b1e;
  uStack_218 = auStack_48._0_4_;
  uStack_214 = auStack_48._4_4_;
  uStack_210 = auStack_48._8_8_;
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  auStack_1fc._0_4_ = piVar13;
  auStack_200 = (undefined1  [4])uVar12;
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  auStack_1fc._4_4_ = uVar14;
  auStack_1fc._8_4_ = piVar15;
  if (piVar15 != (int *)0x0) {
    piVar15[1] = piVar15[1] + 1;
  }
  auStack_1f0 = auStack_b0;
  uStack_1e0 = uStack_a0;
  piStack_1dc = piStack_9c;
  if (piStack_9c != (int *)0x0) {
    piStack_9c[1] = piStack_9c[1] + 1;
  }
  uStack_1d8 = uStack_98;
  piStack_1d4 = piStack_94;
  if (piStack_94 != (int *)0x0) {
    piStack_94[1] = piStack_94[1] + 1;
  }
  uStack_1d0 = uStack_90;
  piStack_1cc = piStack_8c;
  if (piStack_8c != (int *)0x0) {
    piStack_8c[1] = piStack_8c[1] + 1;
  }
  uStack_1c4 = 2;
  puStack_1c8 = &uStack_218;
  uStack_260 = CONCAT44(2,puStack_1c8);
  uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uStack_208 = uVar5;
  piStack_204 = piVar11;
  unnamed_function_5755(auStack_1c0,&uStack_260);
  uVar3 = uStack_1a0;
  uStack_194 = 2;
  uStack_158 = 0x147457;
  auStack_118 = (undefined1  [8])0x4000000000000000;
  if (!bVar1) {
    auStack_118 = (undefined1  [8])0x0;
  }
  _uStack_110 = 0;
  uStack_120 = CONCAT31(uStack_120._1_3_,2);
  uStack_128 = 0x12e198;
  uStack_108 = 0;
  piStack_104 = (int *)0x0;
  uStack_100 = 0;
  piStack_fc = (int *)0x0;
  uStack_150 = auStack_1c0[0];
  uStack_14f = auStack_1c0._1_2_;
  cStack_14d = auStack_1c0[3];
  uStack_14c = auStack_1c0._4_4_;
  uStack_148 = auStack_1c0._8_4_;
  piStack_144 = auStack_1c0._12_4_;
  uStack_140 = auStack_1b0._0_4_;
  piStack_13c = auStack_1b0._4_4_;
  uStack_138 = auStack_1b0._8_4_;
  piStack_134 = auStack_1b0._12_4_;
  uStack_1a0 = 0;
  uStack_130 = (undefined4)uVar3;
  piStack_12c = (int *)((ulonglong)uVar3 >> 0x20);
  puStack_198 = &uStack_158;
  uStack_268 = CONCAT44(2,puStack_198);
  _auStack_1b0 = ZEXT816(0);
  unnamed_function_5756(&uStack_190,&uStack_268);
  iVar4 = param1 + 4;
  unnamed_function_12909(iVar4,&uStack_168,&uStack_190);
  piVar21 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar22 = piStack_16c[1], piStack_16c[1] = iVar22 + -1, iVar22 == 0)) {
    uVar3 = CONCAT44(uVar12,piStack_16c);
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar22 = piVar21[2];
    if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar21 = piStack_174;
  if ((piStack_174 != (int *)0x0) &&
     (iVar22 = piStack_174[1], piStack_174[1] = iVar22 + -1, iVar22 == 0)) {
    uVar3 = CONCAT44(uVar12,piStack_174);
    (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar22 = piVar21[2];
    if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar21 = piStack_17c;
  if ((piStack_17c != (int *)0x0) &&
     (iVar22 = piStack_17c[1], piStack_17c[1] = iVar22 + -1, iVar22 == 0)) {
    uVar3 = CONCAT44(uVar12,piStack_17c);
    (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar22 = piVar21[2];
    if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar21 = piStack_fc;
  if ((piStack_fc != (int *)0x0) &&
     (iVar22 = piStack_fc[1], piStack_fc[1] = iVar22 + -1, iVar22 == 0)) {
    uVar3 = CONCAT44(uVar12,piStack_fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar22 = piVar21[2];
    if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar21 = piStack_104;
  if ((piStack_104 != (int *)0x0) &&
     (iVar22 = piStack_104[1], piStack_104[1] = iVar22 + -1, iVar22 == 0)) {
    uVar3 = CONCAT44(uVar12,piStack_104);
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar22 = piVar21[2];
    if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar21 = piStack_10c;
  if ((piStack_10c != (int *)0x0) &&
     (iVar22 = piStack_10c[1], piStack_10c[1] = iVar22 + -1, iVar22 == 0)) {
    uVar3 = CONCAT44(uVar12,piStack_10c);
    (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar22 = piVar21[2];
    if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar21 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar22 = piStack_12c[1], piStack_12c[1] = iVar22 + -1, iVar22 == 0)) {
    uVar3 = CONCAT44(uVar12,piStack_12c);
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar22 = piVar21[2];
    if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar21 = piStack_134;
  if ((piStack_134 != (int *)0x0) &&
     (iVar22 = piStack_134[1], piStack_134[1] = iVar22 + -1, iVar22 == 0)) {
    uVar3 = CONCAT44(uVar12,piStack_134);
    (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar22 = piVar21[2];
    if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar21 = piStack_13c;
  if ((piStack_13c != (int *)0x0) &&
     (iVar22 = piStack_13c[1], piStack_13c[1] = iVar22 + -1, iVar22 == 0)) {
    uVar3 = CONCAT44(uVar12,piStack_13c);
    (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar22 = piVar21[2];
    if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar21 = uStack_1a0._4_4_;
  if ((uStack_1a0._4_4_ != (int *)0x0) &&
     (iVar22 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
    uVar3 = CONCAT44(uVar12,uStack_1a0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar22 = piVar21[2];
    if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar21 = piStack_1a4;
  if ((piStack_1a4 != (int *)0x0) &&
     (iVar22 = piStack_1a4[1], piStack_1a4[1] = iVar22 + -1, iVar22 == 0)) {
    uVar3 = CONCAT44(uVar12,piStack_1a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar22 = piVar21[2];
    if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar5 = auStack_1b0._4_4_;
  if (((int *)auStack_1b0._4_4_ != (int *)0x0) &&
     (iVar22 = *(int *)(auStack_1b0._4_4_ + 4), *(int *)(auStack_1b0._4_4_ + 4) = iVar22 + -1,
     iVar22 == 0)) {
    uVar3 = CONCAT44(uVar12,auStack_1b0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b0._4_4_ + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar22 = *(int *)(uVar5 + 8);
    if ((iVar22 == 0) || (*(int *)(uVar5 + 8) = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar21 = piStack_1cc;
  if ((piStack_1cc != (int *)0x0) &&
     (iVar22 = piStack_1cc[1], piStack_1cc[1] = iVar22 + -1, iVar22 == 0)) {
    uVar3 = CONCAT44(uVar12,piStack_1cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar22 = piVar21[2];
    if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar21 = piStack_1d4;
  if ((piStack_1d4 != (int *)0x0) &&
     (iVar22 = piStack_1d4[1], piStack_1d4[1] = iVar22 + -1, iVar22 == 0)) {
    uVar3 = CONCAT44(uVar12,piStack_1d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar22 = piVar21[2];
    if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar21 = piStack_1dc;
  if ((piStack_1dc != (int *)0x0) &&
     (iVar22 = piStack_1dc[1], piStack_1dc[1] = iVar22 + -1, iVar22 == 0)) {
    uVar3 = CONCAT44(uVar12,piStack_1dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar22 = piVar21[2];
    if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar5 = auStack_1fc._8_4_;
  if (((int *)auStack_1fc._8_4_ != (int *)0x0) &&
     (iVar22 = *(int *)(auStack_1fc._8_4_ + 4), *(int *)(auStack_1fc._8_4_ + 4) = iVar22 + -1,
     iVar22 == 0)) {
    uVar3 = CONCAT44(uVar12,auStack_1fc._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1fc._8_4_ + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar22 = *(int *)(uVar5 + 8);
    if ((iVar22 == 0) || (*(int *)(uVar5 + 8) = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar5 = auStack_1fc._0_4_;
  if (((int *)auStack_1fc._0_4_ != (int *)0x0) &&
     (iVar22 = *(int *)(auStack_1fc._0_4_ + 4), *(int *)(auStack_1fc._0_4_ + 4) = iVar22 + -1,
     iVar22 == 0)) {
    uVar3 = CONCAT44(uVar12,auStack_1fc._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1fc._0_4_ + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar22 = *(int *)(uVar5 + 8);
    if ((iVar22 == 0) || (*(int *)(uVar5 + 8) = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar21 = piStack_204;
  if ((piStack_204 != (int *)0x0) &&
     (iVar22 = piStack_204[1], piStack_204[1] = iVar22 + -1, iVar22 == 0)) {
    uVar3 = CONCAT44(uVar12,piStack_204);
    (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar22 = piVar21[2];
    if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if (cStack_15d < '\0') {
    unnamed_function_14769((undefined4)uStack_168);
  }
  if (bVar2) {
    cStack_15d = '\t';
    uStack_15f = 0;
    uStack_168 = uRam00141b35;
    uStack_160 = uRam00141b3d;
    uStack_158 = auStack_70._0_4_;
    uStack_154 = auStack_70[4];
    uStack_153 = auStack_70[5];
    uStack_152 = auStack_70._6_2_;
    uStack_150 = auStack_70[8];
    uStack_14f = auStack_70._9_2_;
    cStack_14d = auStack_70[0xb];
    uStack_14c = auStack_70._12_4_;
    if (piVar16 != (int *)0x0) {
      piVar16[1] = piVar16[1] + 1;
    }
    if (piVar18 != (int *)0x0) {
      piVar18[1] = piVar18[1] + 1;
    }
    if (piVar20 != (int *)0x0) {
      piVar20[1] = piVar20[1] + 1;
    }
    uStack_130 = auStack_b0._0_4_;
    piStack_12c = auStack_b0._4_4_;
    uStack_128 = auStack_b0._8_4_;
    uStack_124 = auStack_b0._12_4_;
    uStack_120 = uStack_a0;
    piStack_11c = piStack_9c;
    if (piStack_9c != (int *)0x0) {
      piStack_9c[1] = piStack_9c[1] + 1;
    }
    auStack_118._4_4_ = piStack_94;
    auStack_118._0_4_ = uStack_98;
    if (piStack_94 != (int *)0x0) {
      piStack_94[1] = piStack_94[1] + 1;
    }
    uStack_110 = uStack_90;
    piStack_10c = piStack_8c;
    if (piStack_8c != (int *)0x0) {
      piStack_8c[1] = piStack_8c[1] + 1;
    }
    uStack_224 = 2;
    puStack_228 = &uStack_158;
    uStack_270 = CONCAT44(2,puStack_228);
    uStack_148 = uVar6;
    piStack_144 = piVar16;
    uStack_140 = uVar17;
    piStack_13c = piVar18;
    uStack_138 = uVar19;
    piStack_134 = piVar20;
    unnamed_function_5755(auStack_1c0,&uStack_270);
    uVar3 = uStack_1a0;
    uStack_21c = 1;
    uStack_218 = 0x147457;
    uStack_210 = auStack_1c0._0_8_;
    uStack_208 = auStack_1c0._8_4_;
    piStack_204 = auStack_1c0._12_4_;
    _auStack_200 = _auStack_1b0;
    uStack_1a0 = 0;
    auStack_1f0._0_8_ = uVar3;
    puStack_220 = &uStack_218;
    uStack_278 = CONCAT44(1,puStack_220);
    _auStack_1b0 = ZEXT816(0);
    unnamed_function_5756(&uStack_190,&uStack_278);
    unnamed_function_12909(iVar4,&uStack_168,&uStack_190);
    if ((piStack_16c != (int *)0x0) &&
       (iVar22 = piStack_16c[1], piStack_16c[1] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,piStack_16c);
      (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar22 = piStack_16c[2];
      if ((iVar22 == 0) || (piStack_16c[2] = iVar22 + -1, iVar22 == 0)) {
        uVar3 = CONCAT44(uVar12,piStack_16c);
        (**(code **)((ulonglong)*(uint *)(*piStack_16c + 0x10) * 4))(uVar3);
        uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_174 != (int *)0x0) &&
       (iVar22 = piStack_174[1], piStack_174[1] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,piStack_174);
      (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar22 = piStack_174[2];
      if ((iVar22 == 0) || (piStack_174[2] = iVar22 + -1, iVar22 == 0)) {
        uVar3 = CONCAT44(uVar12,piStack_174);
        (**(code **)((ulonglong)*(uint *)(*piStack_174 + 0x10) * 4))(uVar3);
        uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_17c != (int *)0x0) &&
       (iVar22 = piStack_17c[1], piStack_17c[1] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,piStack_17c);
      (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar22 = piStack_17c[2];
      if ((iVar22 == 0) || (piStack_17c[2] = iVar22 + -1, iVar22 == 0)) {
        uVar3 = CONCAT44(uVar12,piStack_17c);
        (**(code **)((ulonglong)*(uint *)(*piStack_17c + 0x10) * 4))(uVar3);
        uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar5 = auStack_1f0._4_4_;
    if (((int *)auStack_1f0._4_4_ != (int *)0x0) &&
       (iVar22 = *(int *)(auStack_1f0._4_4_ + 4), *(int *)(auStack_1f0._4_4_ + 4) = iVar22 + -1,
       iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,auStack_1f0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f0._4_4_ + 8) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar22 = *(int *)(uVar5 + 8);
      if ((iVar22 == 0) || (*(int *)(uVar5 + 8) = iVar22 + -1, iVar22 == 0)) {
        uVar3 = CONCAT44(uVar12,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
        uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar5 = auStack_1fc._8_4_;
    if (((int *)auStack_1fc._8_4_ != (int *)0x0) &&
       (iVar22 = *(int *)(auStack_1fc._8_4_ + 4), *(int *)(auStack_1fc._8_4_ + 4) = iVar22 + -1,
       iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,auStack_1fc._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1fc._8_4_ + 8) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar22 = *(int *)(uVar5 + 8);
      if ((iVar22 == 0) || (*(int *)(uVar5 + 8) = iVar22 + -1, iVar22 == 0)) {
        uVar3 = CONCAT44(uVar12,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
        uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar5 = auStack_1fc._0_4_;
    if (((int *)auStack_1fc._0_4_ != (int *)0x0) &&
       (iVar22 = *(int *)(auStack_1fc._0_4_ + 4), *(int *)(auStack_1fc._0_4_ + 4) = iVar22 + -1,
       iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,auStack_1fc._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1fc._0_4_ + 8) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar22 = *(int *)(uVar5 + 8);
      if ((iVar22 == 0) || (*(int *)(uVar5 + 8) = iVar22 + -1, iVar22 == 0)) {
        uVar3 = CONCAT44(uVar12,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
        uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar21 = uStack_1a0._4_4_;
    if ((uStack_1a0._4_4_ != (int *)0x0) &&
       (iVar22 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,uStack_1a0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar22 = piVar21[2];
      if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
        uVar3 = CONCAT44(uVar12,piVar21);
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
        uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar21 = piStack_1a4;
    if ((piStack_1a4 != (int *)0x0) &&
       (iVar22 = piStack_1a4[1], piStack_1a4[1] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,piStack_1a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar22 = piVar21[2];
      if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
        uVar3 = CONCAT44(uVar12,piVar21);
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
        uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar5 = auStack_1b0._4_4_;
    if (((int *)auStack_1b0._4_4_ != (int *)0x0) &&
       (iVar22 = *(int *)(auStack_1b0._4_4_ + 4), *(int *)(auStack_1b0._4_4_ + 4) = iVar22 + -1,
       iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,auStack_1b0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b0._4_4_ + 8) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar22 = *(int *)(uVar5 + 8);
      if ((iVar22 == 0) || (*(int *)(uVar5 + 8) = iVar22 + -1, iVar22 == 0)) {
        uVar3 = CONCAT44(uVar12,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
        uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar21 = piStack_10c;
    if ((piStack_10c != (int *)0x0) &&
       (iVar22 = piStack_10c[1], piStack_10c[1] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,piStack_10c);
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar22 = piVar21[2];
      if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
        uVar3 = CONCAT44(uVar12,piVar21);
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
        uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar5 = auStack_118._4_4_;
    if (((int *)auStack_118._4_4_ != (int *)0x0) &&
       (iVar22 = *(int *)(auStack_118._4_4_ + 4), *(int *)(auStack_118._4_4_ + 4) = iVar22 + -1,
       iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,auStack_118._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar22 = *(int *)(uVar5 + 8);
      if ((iVar22 == 0) || (*(int *)(uVar5 + 8) = iVar22 + -1, iVar22 == 0)) {
        uVar3 = CONCAT44(uVar12,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
        uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar21 = piStack_11c;
    if ((piStack_11c != (int *)0x0) &&
       (iVar22 = piStack_11c[1], piStack_11c[1] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,piStack_11c);
      (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar22 = piVar21[2];
      if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
        uVar3 = CONCAT44(uVar12,piVar21);
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
        uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar21 = piStack_134;
    if ((piStack_134 != (int *)0x0) &&
       (iVar22 = piStack_134[1], piStack_134[1] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,piStack_134);
      (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar22 = piVar21[2];
      if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
        uVar3 = CONCAT44(uVar12,piVar21);
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
        uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar21 = piStack_13c;
    if ((piStack_13c != (int *)0x0) &&
       (iVar22 = piStack_13c[1], piStack_13c[1] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,piStack_13c);
      (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar22 = piVar21[2];
      if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
        uVar3 = CONCAT44(uVar12,piVar21);
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
        uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar21 = piStack_144;
    if ((piStack_144 != (int *)0x0) &&
       (iVar22 = piStack_144[1], piStack_144[1] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44(uVar12,piStack_144);
      (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar22 = piVar21[2];
      if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
        uVar3 = CONCAT44(uVar12,piVar21);
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
        uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if (cStack_15d < '\0') {
      unnamed_function_14769((undefined4)uStack_168);
    }
  }
  uStack_22c = 1;
  cStack_185 = '\t';
  uStack_187 = 0;
  uStack_190 = uRam00141b35;
  uStack_188 = uRam00141b3d;
  puStack_230 = &uStack_158;
  uStack_280 = CONCAT44(1,puStack_230);
  uStack_140 = 0;
  piStack_13c = (int *)0x0;
  piStack_144 = (int *)0x0;
  if (!bVar1) {
    piStack_144 = (int *)0x40000000;
  }
  uStack_148 = 0;
  uStack_150 = 2;
  uStack_158 = 0x12e198;
  uStack_138 = 0;
  piStack_134 = (int *)0x0;
  uStack_130 = 0;
  piStack_12c = (int *)0x0;
  unnamed_function_5756(&uStack_218,&uStack_280);
  unnamed_function_12909(iVar4,&uStack_190,&uStack_218);
  uVar5 = auStack_1fc._8_4_;
  if (((int *)auStack_1fc._8_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_1fc._8_4_ + 4), *(int *)(auStack_1fc._8_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar3 = CONCAT44(uVar12,auStack_1fc._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1fc._8_4_ + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar12,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar5 = auStack_1fc._0_4_;
  if (((int *)auStack_1fc._0_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_1fc._0_4_ + 4), *(int *)(auStack_1fc._0_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar3 = CONCAT44(uVar12,auStack_1fc._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1fc._0_4_ + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar12,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar21 = piStack_204;
  if ((piStack_204 != (int *)0x0) &&
     (iVar4 = piStack_204[1], piStack_204[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(uVar12,piStack_204);
    (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar21[2];
    if ((iVar4 == 0) || (piVar21[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar21 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar4 = piStack_12c[1], piStack_12c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(uVar12,piStack_12c);
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar21[2];
    if ((iVar4 == 0) || (piVar21[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar21 = piStack_134;
  if ((piStack_134 != (int *)0x0) &&
     (iVar4 = piStack_134[1], piStack_134[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(uVar12,piStack_134);
    (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar21[2];
    if ((iVar4 == 0) || (piVar21[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar21 = piStack_13c;
  if ((piStack_13c != (int *)0x0) &&
     (iVar4 = piStack_13c[1], piStack_13c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(uVar12,piStack_13c);
    (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar21[2];
    if ((iVar4 == 0) || (piVar21[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if (cStack_185 < '\0') {
    unnamed_function_14769((undefined4)uStack_190);
  }
  if ((piStack_8c != (int *)0x0) && (iVar4 = piStack_8c[1], piStack_8c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar3 = CONCAT44(uVar12,piStack_8c);
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piStack_8c[2];
    if ((iVar4 == 0) || (piStack_8c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar12,piStack_8c);
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_94 != (int *)0x0) && (iVar4 = piStack_94[1], piStack_94[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar3 = CONCAT44(uVar12,piStack_94);
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piStack_94[2];
    if ((iVar4 == 0) || (piStack_94[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar12,piStack_94);
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_9c != (int *)0x0) && (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar3 = CONCAT44(uVar12,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piStack_9c[2];
    if ((iVar4 == 0) || (piStack_9c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar12,piStack_9c);
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piVar20 != (int *)0x0) && (iVar4 = piVar20[1], piVar20[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(uVar12,piVar20);
    (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar20[2];
    if ((iVar4 == 0) || (piVar20[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar20);
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piVar18 != (int *)0x0) && (iVar4 = piVar18[1], piVar18[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(uVar12,piVar18);
    (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar18[2];
    if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piVar16 != (int *)0x0) && (iVar4 = piVar16[1], piVar16[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(uVar12,piVar16);
    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar16[2];
    if ((iVar4 == 0) || (piVar16[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piVar15 != (int *)0x0) && (iVar4 = piVar15[1], piVar15[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(uVar12,piVar15);
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar15[2];
    if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar15);
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piVar13 != (int *)0x0) && (iVar4 = piVar13[1], piVar13[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(uVar12,piVar13);
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar13[2];
    if ((iVar4 == 0) || (piVar13[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piVar11 != (int *)0x0) && (iVar4 = piVar11[1], piVar11[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(uVar12,piVar11);
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar11[2];
    if ((iVar4 == 0) || (piVar11[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(uVar12,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar11[2];
    if ((iVar4 == 0) || (piVar11[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(uVar12,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
    uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar11[2];
    if ((iVar4 == 0) || (piVar11[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(uVar12,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar12 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar5 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
              (CONCAT44(uVar12,auStack_18._4_4_));
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  return;
}



/* F9986   WASM index 9986  Address 0x80a86444 */

void unnamed_function_9986(int *param1,int param2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *param1_00;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined8 uStack_60;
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
  undefined8 *puStack_18;
  undefined4 uStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  if (*(int *)(param2 + 0x28) != 0) {
    iVar3 = *(int *)(param2 + 0x28) << 2;
    puVar4 = *(undefined4 **)(param2 + 0x24);
    do {
      uVar5 = *puVar4;
      iVar1 = unnamed_function_5754(uVar5);
      if (iVar1 != 0) {
        uStack_14 = 4;
        puStack_18 = (undefined8 *)0x13937c;
        uStack_40 = 0x40013937c;
        uVar2 = unnamed_function_7014(uVar5,&uStack_40);
        iVar1 = unnamed_function_5754(uVar2);
        if (iVar1 != 0) {
          uStack_1c = 4;
          uStack_20 = 0x13937c;
          uStack_48 = 0x40013937c;
          uVar2 = unnamed_function_7014(uVar5,&uStack_48);
          uStack_24 = 4;
          uStack_28 = 0x13a0d4;
          uStack_50 = 0x40013a0d4;
          uVar2 = unnamed_function_7014(uVar2,&uStack_50);
          iVar1 = unnamed_function_5754(uVar2);
          if (iVar1 != 0) {
            uStack_2c = 4;
            uStack_30 = 0x13937c;
            uStack_58 = 0x40013937c;
            uVar5 = unnamed_function_7014(uVar5,&uStack_58);
            uStack_34 = 4;
            uStack_38 = 0x13a0d4;
            uStack_60 = 0x40013a0d4;
            uVar5 = unnamed_function_7014(uVar5,&uStack_60);
            unnamed_function_5761(&ppuStack_10,uVar5);
            param1_00 = (undefined8 *)export::_Znwm(0xc);
            if ((int)piStack_8 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (param1_00,ppuStack_10,puStack_c);
              if ((int)piStack_8 < 0) {
                unnamed_function_14769(ppuStack_10);
              }
            }
            else {
              *(int **)(param1_00 + 1) = piStack_8;
              *param1_00 = CONCAT44(puStack_c,ppuStack_10);
            }
            puStack_18 = (undefined8 *)(*param1 + param1[1] * 0xc);
            ppuStack_10 = &puStack_18;
            puStack_c = param1_00;
            piStack_8 = param1;
            if (param1[1] == param1[2]) {
              unnamed_function_174(&ppuStack_10);
            }
            else {
              if (*(char *)((int)param1_00 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (puStack_18,*(undefined4 *)param1_00,*(undefined4 *)((int)param1_00 + 4));
              }
              else {
                *(undefined4 *)(puStack_18 + 1) = *(undefined4 *)(param1_00 + 1);
                *puStack_18 = *param1_00;
              }
              puStack_18 = (undefined8 *)((int)puStack_18 + 0xc);
            }
            param1[1] = ((int)puStack_18 - *param1) / 0xc;
            if (*(char *)((int)param1_00 + 0xb) < '\0') {
              unnamed_function_14769(*(undefined4 *)param1_00);
            }
            unnamed_function_14769(param1_00);
          }
        }
      }
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -4;
    } while (iVar3 != 0);
  }
  return;
}



/* F9987   WASM index 9987  Address 0x80a86684 */

void unnamed_function_9987(int param1,undefined4 param2)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *param2_00;
  undefined1 (*pauVar4) [16];
  int *piVar5;
  double dVar6;
  longlong lVar7;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  undefined8 *puStack_98;
  undefined8 uStack_94;
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [40];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar2 = unnamed_function_9639();
  if (iVar2 != 0) {
    if (iRam001f541c == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar2 != 0) {
      uStack_94 = CONCAT17(5,(undefined7)uStack_94);
      puStack_98 = puRam001429f9;
      uStack_94 = CONCAT71((int7)(uStack_94 >> 8),uRam001429fd) & 0xffffffffffff00ff;
      unnamed_function_5465(auStack_28,iVar2,&puStack_98);
      if ((longlong)uStack_94 < 0) {
        unnamed_function_14769(puStack_98);
      }
      goto code_r0x80a86747;
    }
  }
  uStack_8 = 0;
  _auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
code_r0x80a86747:
  iVar2 = unnamed_function_5754(auStack_28);
  if (((iVar2 != 0) && (*(char *)(param1 + 0x2a) == '\0')) &&
     (iVar2 = unnamed_function_5754(param2), iVar2 != 0)) {
    unnamed_function_11889();
    uStack_2c = 4;
    uStack_30 = 0x145107;
    uStack_d8 = 0x400145107;
    uVar3 = unnamed_function_7014(auStack_28,&uStack_d8);
    iVar2 = unnamed_function_5749(uVar3);
    if (iVar2 == 0) {
      dVar6 = unnamed_function_5753(uVar3);
    }
    else {
      lVar7 = unnamed_function_5751(uVar3);
      dVar6 = (double)lVar7;
    }
    iVar2 = unnamed_function_5280(dVar6);
    in_register_20000004 = (undefined4)((ulonglong)dVar6 >> 0x20);
    if (iVar2 == 2) {
      uStack_34 = 3;
      uStack_38 = 0x1480cd;
      uStack_e0 = 0x3001480cd;
      uVar3 = unnamed_function_7014(auStack_28,&uStack_e0);
      iVar2 = unnamed_function_5749(uVar3);
      if (iVar2 == 0) {
        dVar6 = unnamed_function_5753(uVar3);
      }
      else {
        lVar7 = unnamed_function_5751(uVar3);
        dVar6 = (double)lVar7;
      }
      iVar2 = unnamed_function_5280(dVar6);
      in_register_20000004 = (undefined4)((ulonglong)dVar6 >> 0x20);
      if (iVar2 != 1) {
        puStack_98 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puStack_98 + 0xd) = 0;
        *puStack_98 = CONCAT35(uRam00130c2e,uRam00130c29);
        *(ulonglong *)((int)puStack_98 + 5) = CONCAT53(uRam00130c31,uRam00130c2e);
        uStack_94 = 0x800000100000000d;
        iVar2 = unnamed_function_9458(&puStack_98);
        if ((longlong)uStack_94 < 0) {
          unnamed_function_14769(puStack_98);
        }
        if (iVar2 != 0) {
          param2_00 = (undefined4 *)unnamed_function_547(auStack_6c,0x130c29);
          uStack_cc = 4;
          uStack_d0 = 0x1314fc;
          uStack_e8 = 0x4001314fc;
          pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_e8);
          auStack_c8 = *pauVar4;
          uStack_b8 = *(undefined4 *)pauVar4[1];
          piStack_b4 = *(int **)(pauVar4[1] + 4);
          if (piStack_b4 != (int *)0x0) {
            piStack_b4[1] = piStack_b4[1] + 1;
          }
          uStack_b0 = *(undefined4 *)(pauVar4[1] + 8);
          piStack_ac = *(int **)(pauVar4[1] + 0xc);
          if (piStack_ac != (int *)0x0) {
            piStack_ac[1] = piStack_ac[1] + 1;
          }
          uStack_a8 = *(undefined4 *)pauVar4[2];
          piStack_a4 = *(int **)(pauVar4[2] + 4);
          if (piStack_a4 != (int *)0x0) {
            piStack_a4[1] = piStack_a4[1] + 1;
          }
          uStack_9c = 1;
          puStack_a0 = auStack_c8;
          uStack_f0 = CONCAT44(1,puStack_a0);
          unnamed_function_5755(&puStack_98,&uStack_f0);
          unnamed_function_9459(auStack_60,param2_00,&puStack_98);
          unnamed_function_517(auStack_60);
          unnamed_function_517(&puStack_98);
          piVar5 = piStack_a4;
          if ((piStack_a4 != (int *)0x0) &&
             (iVar2 = piStack_a4[1], piStack_a4[1] = iVar2 + -1, iVar2 == 0)) {
            uVar1 = CONCAT44(in_register_20000004,piStack_a4);
            (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar1);
            in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar2 = piVar5[2];
            if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
              uVar1 = CONCAT44(in_register_20000004,piVar5);
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
              in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          piVar5 = piStack_ac;
          if ((piStack_ac != (int *)0x0) &&
             (iVar2 = piStack_ac[1], piStack_ac[1] = iVar2 + -1, iVar2 == 0)) {
            uVar1 = CONCAT44(in_register_20000004,piStack_ac);
            (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar1);
            in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar2 = piVar5[2];
            if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
              uVar1 = CONCAT44(in_register_20000004,piVar5);
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
              in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          piVar5 = piStack_b4;
          if ((piStack_b4 != (int *)0x0) &&
             (iVar2 = piStack_b4[1], piStack_b4[1] = iVar2 + -1, iVar2 == 0)) {
            uVar1 = CONCAT44(in_register_20000004,piStack_b4);
            (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar1);
            in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
            iVar2 = piVar5[2];
            if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
              uVar1 = CONCAT44(in_register_20000004,piVar5);
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
              in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
          }
          if (*(char *)((int)param2_00 + 0xb) < '\0') {
            unnamed_function_14769(*param2_00);
          }
        }
        *(undefined1 *)(param1 + 0x2a) = 1;
        iVar2 = unnamed_function_9639();
        if (iVar2 != 0) {
          unnamed_function_9754(iVar2,(uint)*(byte *)(param1 + 0x2a));
        }
      }
    }
    else {
      piVar5 = (int *)unnamed_function_9639();
      if (piVar5 != (int *)0x0) {
        uVar1 = CONCAT44(in_register_20000004,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x4c) * 4))(uVar1,param2);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
  }
  piVar5 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar3 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_18._4_4_));
    iVar2 = *(int *)(uVar3 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  return;
}



/* F9988   WASM index 9988  Address 0x80a86bb6 */

void unnamed_function_9988(int param1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 ****ppppuVar4;
  undefined1 (*pauVar5) [16];
  double param2;
  int param1_00;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 auStack_c0 [2];
  undefined4 auStack_b8 [2];
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 ***pppuStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  int *piStack_94;
  int *piStack_8c;
  int *piStack_84;
  undefined4 ***pppuStack_7c;
  uint uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 auStack_60 [2];
  undefined1 auStack_58 [16];
  int *piStack_48;
  int *piStack_44;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  param1_00 = *(int *)(param1 + 0x28) + 4;
  iVar2 = unnamed_function_5754(param1);
  if (iVar2 == 0) {
    iVar10 = (int)*(char *)(param1 + 0x3b);
    iVar2 = *(int *)(param1 + 0x34);
    if (-1 < iVar10) {
      iVar2 = iVar10;
    }
    uVar6 = iVar2 + 5;
    if (0x7fffffee < uVar6) goto code_r0x80a87862;
    iVar7 = *(int *)(param1 + 0x30);
    if (uVar6 < 0xb) {
      uStack_a0 = CONCAT13((char)uVar6,(undefined3)uStack_a0);
      ppppuVar4 = &pppuStack_a8;
    }
    else {
      ppppuVar4 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      uStack_a0 = (uVar6 & 0x7ffffff0) + 0x80000010;
      pppuStack_a8 = ppppuVar4;
      uStack_a4 = uVar6;
    }
    if (iVar2 != 0) {
      if (-1 < iVar10) {
        iVar7 = param1 + 0x30;
      }
      memory_copy(0,0,iVar2,iVar7,ppppuVar4);
    }
    puVar8 = (undefined4 *)((int)ppppuVar4 + iVar2);
    *(undefined1 *)((int)puVar8 + 5) = 0;
    *(undefined1 *)(puVar8 + 1) = uRam00143888;
    *puVar8 = uRam00143884;
    auStack_58._8_8_ = 0;
    auStack_58[0] = 3;
    auStack_60[0] = 0x131357;
    piStack_44 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_44 + 0x17) = 0;
    *piStack_44 = 0x174328;
    piStack_44[1] = 0;
    piStack_44[2] = 0;
    *(undefined1 *)(piStack_44 + 3) = 0;
    uStack_2c = 1;
    _auStack_40 = ZEXT816(0);
    piStack_48 = piStack_44 + 3;
    puStack_30 = auStack_60;
    uStack_c8 = CONCAT44(1,puStack_30);
    unnamed_function_5756(&uStack_28,&uStack_c8);
    unnamed_function_12909(param1_00,&pppuStack_a8,&uStack_28);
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
    piVar1 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar3 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar2 = *(int *)(uVar3 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (uStack_a0 < 0) {
      unnamed_function_14769(pppuStack_a8);
    }
  }
  else if (*(char *)(param1 + 0x3e) == '\x01') {
    iVar10 = (int)*(char *)(param1 + 0x3b);
    iVar2 = *(int *)(param1 + 0x34);
    if (-1 < iVar10) {
      iVar2 = iVar10;
    }
    uVar6 = iVar2 + 5;
    if (0x7fffffee < uVar6) goto code_r0x80a87862;
    iVar7 = *(int *)(param1 + 0x30);
    if (uVar6 < 0xb) {
      uStack_a0 = CONCAT13((char)uVar6,(undefined3)uStack_a0);
      ppppuVar4 = &pppuStack_a8;
    }
    else {
      ppppuVar4 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      uStack_a0 = (uVar6 & 0x7ffffff0) + 0x80000010;
      pppuStack_a8 = ppppuVar4;
      uStack_a4 = uVar6;
    }
    if (iVar2 != 0) {
      if (-1 < iVar10) {
        iVar7 = param1 + 0x30;
      }
      memory_copy(0,0,iVar2,iVar7,ppppuVar4);
    }
    puVar8 = (undefined4 *)((int)ppppuVar4 + iVar2);
    *(undefined1 *)((int)puVar8 + 5) = 0;
    *(undefined1 *)(puVar8 + 1) = uRam00143888;
    *puVar8 = uRam00143884;
    auStack_60[0] = 0x131357;
    if (iRam001f204c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_28,uRam001f2044,uRam001f2048);
    }
    else {
      iStack_20 = iRam001f204c;
      uStack_28 = CONCAT44(uRam001f2048,uRam001f2044);
    }
    auStack_58._8_8_ = 0;
    auStack_58._1_7_ = SUB87(auStack_58._0_8_,1);
    auStack_58[0] = 3;
    piStack_44 = (int *)export::_Znwm(0x18);
    *piStack_44 = 0x174328;
    piStack_44[1] = 0;
    piStack_44[2] = 0;
    piStack_44[5] = iStack_20;
    *(undefined8 *)(piStack_44 + 3) = uStack_28;
    uStack_64 = 1;
    _auStack_40 = ZEXT816(0);
    piStack_48 = piStack_44 + 3;
    puStack_68 = auStack_60;
    uStack_e8 = CONCAT44(1,puStack_68);
    unnamed_function_5756(&uStack_28,&uStack_e8);
    unnamed_function_12909(param1_00,&pppuStack_a8,&uStack_28);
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
    piVar1 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar3 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar2 = *(int *)(uVar3 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (uStack_a0 < 0) {
      unnamed_function_14769(pppuStack_a8);
    }
  }
  else {
    uStack_6c = 6;
    uStack_70 = 0x12e3c6;
    uStack_d0 = 0x60012e3c6;
    uVar3 = unnamed_function_7014(param1,&uStack_d0);
    param2 = unnamed_function_5753(uVar3);
    unnamed_function_10377(&uStack_28,param2);
    iVar10 = (int)*(char *)(param1 + 0x3b);
    iVar2 = *(int *)(param1 + 0x34);
    if (-1 < iVar10) {
      iVar2 = iVar10;
    }
    uVar6 = iVar2 + 5;
    if (0x7fffffee < uVar6) {
code_r0x80a87862:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    iVar7 = *(int *)(param1 + 0x30);
    if (uVar6 < 0xb) {
      uStack_74 = CONCAT13((char)uVar6,(undefined3)uStack_74);
      ppppuVar4 = &pppuStack_7c;
    }
    else {
      ppppuVar4 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      uStack_74 = (uVar6 & 0x7ffffff0) + 0x80000010;
      pppuStack_7c = ppppuVar4;
      uStack_78 = uVar6;
    }
    if (iVar2 != 0) {
      if (-1 < iVar10) {
        iVar7 = param1 + 0x30;
      }
      memory_copy(0,0,iVar2,iVar7,ppppuVar4);
    }
    uVar3 = 5;
    puVar8 = (undefined4 *)((int)ppppuVar4 + iVar2);
    *(undefined1 *)((int)puVar8 + 5) = 0;
    *(undefined1 *)(puVar8 + 1) = uRam00143888;
    *puVar8 = uRam00143884;
    if (*(char *)(param1 + 0x3c) == '\x01') {
      auStack_b8[0] = 0x1379e0;
      puVar9 = (undefined8 *)auStack_b8;
    }
    else {
      auStack_c0[0] = 0x13c477;
      uVar3 = 6;
      puVar9 = (undefined8 *)auStack_c0;
    }
    *(undefined4 *)((int)puVar9 + 4) = uVar3;
    uStack_d8 = *puVar9;
    pauVar5 = (undefined1 (*) [16])unnamed_function_7014(&uStack_28,&uStack_d8);
    auStack_60[0] = 0x131357;
    auStack_58 = *pauVar5;
    piStack_48 = *(int **)pauVar5[1];
    piStack_44 = *(int **)(pauVar5[1] + 4);
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    iVar2 = *(int *)(pauVar5[1] + 0xc);
    auStack_40 = *(undefined1 (*) [8])(pauVar5[1] + 8);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    uStack_38 = *(undefined4 *)pauVar5[2];
    piStack_34 = *(int **)(pauVar5[2] + 4);
    if (piStack_34 != (int *)0x0) {
      *(int *)((int)piStack_34 + 4) = *(int *)((int)piStack_34 + 4) + 1;
    }
    uStack_ac = 1;
    puStack_b0 = auStack_60;
    uStack_e0 = CONCAT44(1,puStack_b0);
    unnamed_function_5756(&pppuStack_a8,&uStack_e0);
    unnamed_function_12909(param1_00,&pppuStack_7c,&pppuStack_a8);
    if ((piStack_84 != (int *)0x0) &&
       (iVar2 = piStack_84[1], piStack_84[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar2 = piStack_84[2];
      if ((iVar2 == 0) || (piStack_84[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(piStack_84);
      }
    }
    if ((piStack_8c != (int *)0x0) &&
       (iVar2 = piStack_8c[1], piStack_8c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar2 = piStack_8c[2];
      if ((iVar2 == 0) || (piStack_8c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
      }
    }
    if ((piStack_94 != (int *)0x0) &&
       (iVar2 = piStack_94[1], piStack_94[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
      iVar2 = piStack_94[2];
      if ((iVar2 == 0) || (piStack_94[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(piStack_94);
      }
    }
    piVar1 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar3 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar2 = *(int *)(uVar3 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (uStack_74 < 0) {
      unnamed_function_14769(pppuStack_7c);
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
  return;
}



/* F9989   WASM index 9989  Address 0x80a87869 */

void unnamed_function_9989(int *param1,uint param2)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong lVar6;
  double param1_00;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  double dStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 auStack_130 [2];
  undefined1 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [12];
  int *piStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [12];
  int *piStack_dc;
  undefined8 uStack_d8;
  undefined8 *puStack_d0;
  undefined1 uStack_cc;
  undefined1 uStack_cb;
  undefined2 uStack_ca;
  undefined4 uStack_c8;
  undefined1 auStack_c4 [12];
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined8 uStack_a8;
  undefined8 **ppuStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [20];
  int *piStack_84;
  int *piStack_7c;
  int *piStack_74;
  undefined4 uStack_6c;
  undefined2 uStack_68;
  undefined1 uStack_66;
  char cStack_61;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar3 = unnamed_function_9639();
  if (iVar3 != 0) {
    if (iRam001f541c == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar3 != 0) {
      uStack_c8 = CONCAT13(5,(undefined3)uStack_c8);
      uStack_cb = 0;
      puStack_d0 = puRam001429f9;
      uStack_cc = uRam001429fd;
      unnamed_function_5465(auStack_28,iVar3,&puStack_d0);
      if (uStack_c8 < 0) {
        unnamed_function_14769(puStack_d0);
      }
      goto code_r0x80a87939;
    }
  }
  uStack_8 = 0;
  _auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
code_r0x80a87939:
  iVar3 = unnamed_function_5754(auStack_28);
  if (iVar3 != 0) {
    uStack_2c = 3;
    uStack_30 = 0x1480cd;
    uStack_138 = 0x3001480cd;
    uVar4 = unnamed_function_7014(auStack_28,&uStack_138);
    iVar3 = unnamed_function_5749(uVar4);
    if (iVar3 == 0) {
      param1_00 = unnamed_function_5753(uVar4);
    }
    else {
      lVar6 = unnamed_function_5751(uVar4);
      param1_00 = (double)lVar6;
    }
    uVar5 = unnamed_function_5280(param1_00);
    in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
    if (uVar5 != param2) {
      puStack_d0 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_d0 + 0xb) = 0;
      *puStack_d0 = CONCAT17((undefined1)uRam00166da1,uRam00166d9a);
      *(undefined4 *)((int)puStack_d0 + 7) = uRam00166da1;
      uStack_cc = 0xb;
      uStack_cb = 0;
      uStack_ca = 0;
      uStack_c8 = -0x7ffffff0;
      unnamed_function_9296(&puStack_d0);
      if (uStack_c8 < 0) {
        unnamed_function_14769(puStack_d0);
      }
      uStack_34 = 3;
      uStack_38 = 0x1480cd;
      uStack_60 = 2;
      uStack_50 = 0;
      auStack_48 = ZEXT816(0);
      uStack_158 = 0;
      auStack_150 = ZEXT816(0);
      dStack_160 = (double)param2;
      uStack_140 = 0x3001480cd;
      uStack_168 = CONCAT71(uStack_5f,2);
      dStack_58 = dStack_160;
      unnamed_function_7016(auStack_28,&uStack_140,&uStack_168);
      unnamed_function_9964();
      uStack_fc = 1;
      cStack_61 = '\x06';
      uStack_66 = 0;
      uStack_6c = uRam0013b9f5;
      uStack_68 = uRam0013b9f9;
      puStack_100 = auStack_130;
      uStack_170 = CONCAT44(1,puStack_100);
      uStack_128 = 2;
      auStack_130[0] = 0x14147f;
      auStack_120 = ZEXT816(0);
      _auStack_110 = ZEXT816(0);
      unnamed_function_5756(auStack_f8,&uStack_170);
      uStack_a8 = uStack_d8;
      uStack_9c = 1;
      puStack_d0 = (undefined8 *)0x13838f;
      uStack_c8 = auStack_f8._0_4_;
      auStack_c4 = auStack_f8._4_12_;
      _auStack_b8 = _auStack_e8;
      uStack_d8 = 0;
      ppuStack_a0 = &puStack_d0;
      uStack_178 = CONCAT44(1,ppuStack_a0);
      _auStack_e8 = ZEXT816(0);
      unnamed_function_5756(auStack_98,&uStack_178);
      unnamed_function_12909(param1 + 1,&uStack_6c,auStack_98);
      if ((piStack_74 != (int *)0x0) &&
         (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_74);
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piStack_74[2];
        if ((iVar3 == 0) || (piStack_74[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_74);
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_7c != (int *)0x0) &&
         (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_7c);
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piStack_7c[2];
        if ((iVar3 == 0) || (piStack_7c[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_7c);
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_84 != (int *)0x0) &&
         (iVar3 = piStack_84[1], piStack_84[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_84);
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piStack_84[2];
        if ((iVar3 == 0) || (piStack_84[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_84);
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = uStack_a8._4_4_;
      if ((uStack_a8._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,uStack_a8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar3 = piStack_ac[1], piStack_ac[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar4 = auStack_b8._4_4_;
      if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,auStack_b8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = uStack_d8._4_4_;
      if ((uStack_d8._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,uStack_d8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_dc;
      if ((piStack_dc != (int *)0x0) &&
         (iVar3 = piStack_dc[1], piStack_dc[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_dc);
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar4 = auStack_e8._4_4_;
      if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,auStack_e8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_104;
      if ((piStack_104 != (int *)0x0) &&
         (iVar3 = piStack_104[1], piStack_104[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_104);
        (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar4 = auStack_110._4_4_;
      if (((int *)auStack_110._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_110._4_4_ + 4), *(int *)(auStack_110._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,auStack_110._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_110._4_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar4 = auStack_120._12_4_;
      if (((int *)auStack_120._12_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_120._12_4_ + 4), *(int *)(auStack_120._12_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,auStack_120._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._12_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if (cStack_61 < '\0') {
        unnamed_function_14769(uStack_6c);
      }
      uVar2 = CONCAT44(in_register_20000004,param1);
      (**(code **)((ulonglong)*(uint *)(*param1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar4 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_18._4_4_));
    iVar3 = *(int *)(uVar4 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  return;
}



/* F9990   WASM index 9990  Address 0x80a880ff */

void unnamed_function_9990(int param1)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined1 (*pauVar8) [16];
  longlong lVar9;
  double param1_00;
  uint param2;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [12];
  int *piStack_114;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined1 *puStack_d4;
  undefined4 uStack_d0;
  undefined8 *puStack_cc;
  longlong lStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [20];
  int *piStack_74;
  int *piStack_6c;
  int *piStack_64;
  undefined8 *puStack_60;
  undefined1 uStack_5c;
  undefined1 uStack_5b;
  undefined2 uStack_5a;
  undefined2 uStack_58;
  undefined1 uStack_56;
  char cStack_55;
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 *puStack_28;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar3 = unnamed_function_9639();
  if (iVar3 == 0) {
code_r0x80a8818c:
    uStack_110 = 0;
    _auStack_120 = ZEXT816(0);
    auStack_130 = ZEXT816(0);
  }
  else {
    if (iRam001f541c == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar3 == 0) goto code_r0x80a8818c;
    uStack_20 = CONCAT13(5,(undefined3)uStack_20);
    uStack_23 = 0;
    puStack_28 = puRam001429f9;
    uStack_24 = uRam001429fd;
    unnamed_function_5465(auStack_130,iVar3,&puStack_28);
    if (uStack_20 < 0) {
      unnamed_function_14769(puStack_28);
    }
  }
  iVar3 = unnamed_function_5754(auStack_130);
  if ((iVar3 == 0) || (*(char *)(param1 + 0x2a) != '\0')) goto code_r0x80a88f96;
  unnamed_function_11889();
  uStack_134 = 4;
  uStack_138 = 0x145107;
  uStack_148 = 0x400145107;
  uVar4 = unnamed_function_7014(auStack_130,&uStack_148);
  iVar3 = unnamed_function_5749(uVar4);
  if (iVar3 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar9 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar9;
  }
  iVar3 = unnamed_function_5280(param1_00);
  in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
  if (iVar3 == 0) {
    uStack_13c = 6;
    uStack_140 = 0x146be1;
    uStack_150 = 0x600146be1;
    uVar4 = unnamed_function_7014(auStack_130,&uStack_150);
    iVar3 = unnamed_function_5754(uVar4);
    if (iVar3 == 0) {
      iVar3 = unnamed_function_9639();
      if (iVar3 == 0) {
code_r0x80a882d0:
        uStack_8 = 0;
        piStack_4 = (int *)0x0;
        uStack_18 = 0;
        piStack_14 = (int *)0x0;
        piStack_10 = (int *)0x0;
        piStack_c = (int *)0x0;
        puStack_28 = (undefined8 *)0x0;
        uStack_24 = 0;
        uStack_23 = 0;
        uStack_22 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
      }
      else {
        if (iRam001f541c == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(iRam001f541c + 0x26c);
        }
        if (iVar3 == 0) goto code_r0x80a882d0;
        cStack_55 = '\x05';
        uStack_5b = 0;
        puStack_60 = puRam001429f9;
        uStack_5c = uRam001429fd;
        unnamed_function_5465(&puStack_28,iVar3,&puStack_60);
        if (cStack_55 < '\0') {
          unnamed_function_14769(puStack_60);
        }
      }
      iVar3 = unnamed_function_5754(&puStack_28);
      if (iVar3 != 0) {
        puStack_60 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puStack_60 + 0xe) = 0;
        *puStack_60 = CONCAT26(uRam00131219,uRam00131213);
        *(ulonglong *)((int)puStack_60 + 6) = CONCAT62(uRam0013121b,uRam00131219);
        uStack_5c = 0xe;
        uStack_5b = 0;
        uStack_5a = 0;
        uStack_58 = 0x10;
        uStack_56 = 0;
        cStack_55 = -0x80;
        iVar3 = unnamed_function_9458(&puStack_60);
        if (cStack_55 < '\0') {
          unnamed_function_14769(puStack_60);
        }
        if (iVar3 != 0) {
          uStack_2c = 4;
          uStack_30 = 0x134001;
          uStack_158 = 0x400134001;
          uVar4 = unnamed_function_7014(&puStack_28,&uStack_158);
          iVar3 = unnamed_function_7011(uVar4);
          if (iVar3 != 0) {
            param2 = 0;
            do {
              uVar5 = unnamed_function_7012(uVar4,param2);
              uStack_34 = 4;
              uStack_38 = 0x13b45a;
              uStack_160 = 0x40013b45a;
              uVar5 = unnamed_function_7014(uVar5,&uStack_160);
              iVar3 = unnamed_function_5754(uVar5);
              if (iVar3 != 0) {
                puVar7 = (undefined8 *)export::_Znwm(0x10);
                *(undefined1 *)((int)puVar7 + 0xd) = 0;
                *(ulonglong *)((int)puVar7 + 5) = CONCAT53(uRam00143e98,uRam00143e95);
                *puVar7 = CONCAT35(uRam00143e95,uRam00143e90);
                uStack_bc = 5;
                uStack_c0 = 0x143e3b;
                auStack_100._0_12_ = ZEXT812(0x800000100000000d) << 0x20;
                auStack_100._0_4_ = puVar7;
                uStack_168 = 0x500143e3b;
                pauVar8 = (undefined1 (*) [16])unnamed_function_7014(&puStack_28,&uStack_168);
                auStack_b8 = *pauVar8;
                uStack_a8 = *(undefined4 *)pauVar8[1];
                piStack_a4 = *(int **)(pauVar8[1] + 4);
                if (piStack_a4 != (int *)0x0) {
                  piStack_a4[1] = piStack_a4[1] + 1;
                }
                uStack_a0 = *(undefined4 *)(pauVar8[1] + 8);
                piStack_9c = *(int **)(pauVar8[1] + 0xc);
                if (piStack_9c != (int *)0x0) {
                  piStack_9c[1] = piStack_9c[1] + 1;
                }
                uStack_98 = *(undefined4 *)pauVar8[2];
                piStack_94 = *(int **)(pauVar8[2] + 4);
                if (piStack_94 != (int *)0x0) {
                  piStack_94[1] = piStack_94[1] + 1;
                }
                uStack_8c = 1;
                puStack_90 = auStack_b8;
                uStack_170 = CONCAT44(1,puStack_90);
                unnamed_function_5755(auStack_88,&uStack_170);
                unnamed_function_9459(&puStack_60,auStack_100,auStack_88);
                if ((piStack_3c != (int *)0x0) &&
                   (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piStack_3c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar3 = piStack_3c[2];
                  if ((iVar3 == 0) || (piStack_3c[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piStack_3c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                if ((piStack_44 != (int *)0x0) &&
                   (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piStack_44);
                  (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar3 = piStack_44[2];
                  if ((iVar3 == 0) || (piStack_44[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piStack_44);
                    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                if ((piStack_4c != (int *)0x0) &&
                   (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piStack_4c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar3 = piStack_4c[2];
                  if ((iVar3 == 0) || (piStack_4c[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piStack_4c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                piVar1 = piStack_64;
                if ((piStack_64 != (int *)0x0) &&
                   (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piStack_64);
                  (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar3 = piVar1[2];
                  if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piVar1);
                    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                piVar1 = piStack_6c;
                if ((piStack_6c != (int *)0x0) &&
                   (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piStack_6c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar3 = piVar1[2];
                  if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piVar1);
                    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                piVar1 = piStack_74;
                if ((piStack_74 != (int *)0x0) &&
                   (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piStack_74);
                  (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar3 = piVar1[2];
                  if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piVar1);
                    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                piVar1 = piStack_94;
                if ((piStack_94 != (int *)0x0) &&
                   (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piStack_94);
                  (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar3 = piVar1[2];
                  if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piVar1);
                    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                piVar1 = piStack_9c;
                if ((piStack_9c != (int *)0x0) &&
                   (iVar3 = piStack_9c[1], piStack_9c[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piStack_9c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar3 = piVar1[2];
                  if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piVar1);
                    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                piVar1 = piStack_a4;
                if ((piStack_a4 != (int *)0x0) &&
                   (iVar3 = piStack_a4[1], piStack_a4[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piStack_a4);
                  (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar3 = piVar1[2];
                  if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piVar1);
                    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                if (auStack_100[0xb] < '\0') {
                  unnamed_function_14769(auStack_100._0_4_);
                }
                puStack_cc = (undefined8 *)export::_Znwm(0x10);
                *(undefined1 *)((int)puStack_cc + 0xe) = 0;
                *(ulonglong *)((int)puStack_cc + 6) = CONCAT62(uRam0013121b,uRam00131219);
                *puStack_cc = CONCAT26(uRam00131219,uRam00131213);
                uStack_104 = 7;
                uStack_108 = 0x131533;
                lStack_c8 = -0x7fffffeffffffff2;
                uStack_178 = 0x700131533;
                pauVar8 = (undefined1 (*) [16])unnamed_function_7014(&puStack_28,&uStack_178);
                auStack_100 = *pauVar8;
                uStack_f0 = *(undefined4 *)pauVar8[1];
                piStack_ec = *(int **)(pauVar8[1] + 4);
                if (piStack_ec != (int *)0x0) {
                  piStack_ec[1] = piStack_ec[1] + 1;
                }
                uStack_e8 = *(undefined4 *)(pauVar8[1] + 8);
                piStack_e4 = *(int **)(pauVar8[1] + 0xc);
                if (piStack_e4 != (int *)0x0) {
                  piStack_e4[1] = piStack_e4[1] + 1;
                }
                uStack_e0 = *(undefined4 *)pauVar8[2];
                piStack_dc = *(int **)(pauVar8[2] + 4);
                if (piStack_dc != (int *)0x0) {
                  piStack_dc[1] = piStack_dc[1] + 1;
                }
                uStack_d0 = 1;
                puStack_d4 = auStack_100;
                uStack_180 = CONCAT44(1,puStack_d4);
                unnamed_function_5755(auStack_b8,&uStack_180);
                unnamed_function_9459(auStack_88,&puStack_cc,auStack_b8);
                if ((piStack_64 != (int *)0x0) &&
                   (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piStack_64);
                  (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar3 = piStack_64[2];
                  if ((iVar3 == 0) || (piStack_64[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piStack_64);
                    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                if ((piStack_6c != (int *)0x0) &&
                   (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piStack_6c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar3 = piStack_6c[2];
                  if ((iVar3 == 0) || (piStack_6c[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piStack_6c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                if ((piStack_74 != (int *)0x0) &&
                   (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piStack_74);
                  (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar3 = piStack_74[2];
                  if ((iVar3 == 0) || (piStack_74[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piStack_74);
                    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                piVar1 = piStack_94;
                if ((piStack_94 != (int *)0x0) &&
                   (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piStack_94);
                  (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar3 = piVar1[2];
                  if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piVar1);
                    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                piVar1 = piStack_9c;
                if ((piStack_9c != (int *)0x0) &&
                   (iVar3 = piStack_9c[1], piStack_9c[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piStack_9c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar3 = piVar1[2];
                  if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piVar1);
                    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                piVar1 = piStack_a4;
                if ((piStack_a4 != (int *)0x0) &&
                   (iVar3 = piStack_a4[1], piStack_a4[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piStack_a4);
                  (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar3 = piVar1[2];
                  if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piVar1);
                    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                piVar1 = piStack_dc;
                if ((piStack_dc != (int *)0x0) &&
                   (iVar3 = piStack_dc[1], piStack_dc[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piStack_dc);
                  (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar3 = piVar1[2];
                  if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piVar1);
                    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                piVar1 = piStack_e4;
                if ((piStack_e4 != (int *)0x0) &&
                   (iVar3 = piStack_e4[1], piStack_e4[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piStack_e4);
                  (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar3 = piVar1[2];
                  if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piVar1);
                    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                piVar1 = piStack_ec;
                if ((piStack_ec != (int *)0x0) &&
                   (iVar3 = piStack_ec[1], piStack_ec[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piStack_ec);
                  (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar3 = piVar1[2];
                  if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piVar1);
                    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                if (lStack_c8 < 0) {
                  unnamed_function_14769(puStack_cc);
                }
                *(undefined1 *)(param1 + 0x2a) = 1;
                iVar3 = unnamed_function_9639();
                if (iVar3 != 0) {
                  unnamed_function_9754(iVar3,(uint)*(byte *)(param1 + 0x2a));
                }
                break;
              }
              uVar6 = unnamed_function_7011(uVar4);
              param2 = param2 + 1;
            } while (param2 < uVar6);
          }
        }
      }
      piVar1 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)
         ) {
        uVar2 = CONCAT44(in_register_20000004,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)
         ) {
        uVar2 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      goto code_r0x80a88f96;
    }
  }
  uStack_56 = 0;
  cStack_55 = '\n';
  puStack_60 = (undefined8 *)uRam00142a23;
  uStack_5c = (undefined1)((ulonglong)uRam00142a23 >> 0x20);
  uStack_5b = (undefined1)((ulonglong)uRam00142a23 >> 0x28);
  uStack_5a = (undefined2)((ulonglong)uRam00142a23 >> 0x30);
  uStack_58 = uRam00142a2b;
  piStack_10 = (int *)0x0;
  piStack_c = (int *)0x0;
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  puStack_28 = (undefined8 *)CONCAT31(puStack_28._1_3_,4);
  piStack_c = (int *)export::_Znwm(0x18);
  piStack_c[5] = 0;
  *piStack_c = 0x1743b8;
  *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
  piStack_10 = piStack_c + 3;
  unnamed_function_11890(&puStack_60,&puStack_28);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar2 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if (cStack_55 < '\0') {
    unnamed_function_14769(puStack_60);
  }
code_r0x80a88f96:
  piVar1 = uStack_110._4_4_;
  if ((uStack_110._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,uStack_110._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_114;
  if ((piStack_114 != (int *)0x0) &&
     (iVar3 = piStack_114[1], piStack_114[1] = iVar3 + -1, iVar3 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_114);
    (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar4 = auStack_120._4_4_;
  if (((int *)auStack_120._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_120._4_4_ + 4), *(int *)(auStack_120._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_120._4_4_));
    iVar3 = *(int *)(uVar4 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  return;
}



/* F9991   WASM index 9991  Address 0x80a8909e */

void unnamed_function_9991(int param1)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined1 (*pauVar7) [16];
  longlong lVar8;
  double param1_00;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [12];
  int *piStack_cc;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined8 *puStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined8 *puStack_50;
  undefined8 uStack_4c;
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar4 = unnamed_function_9639();
  if (iVar4 == 0) {
code_r0x80a8912a:
    uStack_c8 = 0;
    _auStack_d8 = ZEXT816(0);
    auStack_e8 = ZEXT816(0);
  }
  else {
    if (iRam001f541c == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar4 == 0) goto code_r0x80a8912a;
    auStack_28[0xb] = 5;
    auVar1._10_6_ = 0;
    auVar1._0_10_ = auStack_28._6_10_;
    auStack_28 = auVar1 << 0x30;
    auStack_28[4] = uRam001429fd;
    auStack_28._0_4_ = puRam001429f9;
    unnamed_function_5465(auStack_e8,iVar4,auStack_28);
    if (auStack_28[0xb] < '\0') {
      unnamed_function_14769(auStack_28._0_4_);
    }
  }
  iVar4 = unnamed_function_5754(auStack_e8);
  if ((iVar4 == 0) || (*(char *)(param1 + 0x2a) != '\0')) goto code_r0x80a89cbf;
  unnamed_function_11889();
  uStack_ec = 4;
  uStack_f0 = 0x145107;
  uStack_f8 = 0x400145107;
  uVar5 = unnamed_function_7014(auStack_e8,&uStack_f8);
  iVar4 = unnamed_function_5749(uVar5);
  if (iVar4 == 0) {
    param1_00 = unnamed_function_5753(uVar5);
  }
  else {
    lVar8 = unnamed_function_5751(uVar5);
    param1_00 = (double)lVar8;
  }
  iVar4 = unnamed_function_5280(param1_00);
  in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
  if (iVar4 != 2) goto code_r0x80a89cbf;
  iVar4 = unnamed_function_9962();
  if ((iVar4 != 0) && (*(int *)(iVar4 + 8) != 0)) {
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xe) = 0;
    *puVar6 = CONCAT26(uRam00131219,uRam00131213);
    *(ulonglong *)((int)puVar6 + 6) = CONCAT62(uRam0013121b,uRam00131219);
    auStack_28._0_12_ = ZEXT812(0x800000100000000e) << 0x20;
    auStack_28._0_4_ = puVar6;
    iVar4 = unnamed_function_9458(auStack_28);
    if (auStack_28[0xb] < '\0') {
      unnamed_function_14769(auStack_28._0_4_);
    }
    if (iVar4 != 0) {
      puVar6 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar6 + 0xe) = 0;
      *(ulonglong *)((int)puVar6 + 6) = CONCAT62(uRam0013121b,uRam00131219);
      *puVar6 = CONCAT26(uRam00131219,uRam00131213);
      uStack_58 = 1;
      auStack_b8._0_12_ = ZEXT812(0x800000100000000e) << 0x20;
      auStack_b8._0_4_ = puVar6;
      puStack_5c = &uStack_88;
      uStack_100 = CONCAT44(1,puStack_5c);
      uStack_78 = 0;
      uStack_80 = 0xbff0000000000000;
      uStack_88._0_1_ = 2;
      _auStack_70 = ZEXT816(0);
      unnamed_function_5755(&puStack_50,&uStack_100);
      unnamed_function_9459(auStack_28,auStack_b8,&puStack_50);
      piVar2 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,uStack_8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar2 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)
         ) {
        uVar3 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar5 = auStack_18._4_4_;
      if (((int *)auStack_18._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,auStack_18._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if ((piStack_2c != (int *)0x0) &&
         (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_2c);
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piStack_2c[2];
        if ((iVar4 == 0) || (piStack_2c[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piStack_2c);
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if ((piStack_34 != (int *)0x0) &&
         (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piStack_34[2];
        if ((iVar4 == 0) || (piStack_34[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piStack_34);
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if ((piStack_3c != (int *)0x0) &&
         (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piStack_3c[2];
        if ((iVar4 == 0) || (piStack_3c[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar2 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_64);
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar5 = auStack_70._4_4_;
      if (((int *)auStack_70._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,auStack_70._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar2 = uStack_78._4_4_;
      if ((uStack_78._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,uStack_78._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if (auStack_b8[0xb] < '\0') {
        unnamed_function_14769(auStack_b8._0_4_);
      }
      *(undefined1 *)(param1 + 0x2a) = 1;
      iVar4 = unnamed_function_9639();
      if (iVar4 != 0) {
        unnamed_function_9754(iVar4,(uint)*(byte *)(param1 + 0x2a));
      }
    }
    goto code_r0x80a89cbf;
  }
  iVar4 = unnamed_function_9639();
  if (iVar4 == 0) {
code_r0x80a896ab:
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    if (iRam001f541c == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar4 == 0) goto code_r0x80a896ab;
    uStack_4c = CONCAT17(5,(undefined7)uStack_4c);
    puStack_50 = puRam001429f9;
    uStack_4c = CONCAT71((int7)(uStack_4c >> 8),uRam001429fd) & 0xffffffffffff00ff;
    unnamed_function_5465(auStack_28,iVar4,&puStack_50);
    if ((longlong)uStack_4c < 0) {
      unnamed_function_14769(puStack_50);
    }
  }
  iVar4 = unnamed_function_5754(auStack_28);
  if (iVar4 != 0) {
    puStack_50 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_50 + 0xb) = 0;
    *puStack_50 = CONCAT17((undefined1)uRam0013c1fc,uRam0013c1f5);
    *(undefined4 *)((int)puStack_50 + 7) = uRam0013c1fc;
    uStack_4c = 0x800000100000000b;
    iVar4 = unnamed_function_9458(&puStack_50);
    if ((longlong)uStack_4c < 0) {
      unnamed_function_14769(puStack_50);
    }
    if (iVar4 != 0) {
      puStack_5c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_5c + 0xb) = 0;
      *(undefined4 *)((int)puStack_5c + 7) = uRam0013c1fc;
      *puStack_5c = CONCAT17((undefined1)uRam0013c1fc,uRam0013c1f5);
      uStack_bc = 7;
      uStack_c0 = 0x147958;
      uStack_58 = 0xb;
      iStack_54 = -0x7ffffff0;
      uStack_108 = 0x700147958;
      pauVar7 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_108);
      auStack_b8 = *pauVar7;
      uStack_a8 = *(undefined4 *)pauVar7[1];
      piStack_a4 = *(int **)(pauVar7[1] + 4);
      if (piStack_a4 != (int *)0x0) {
        piStack_a4[1] = piStack_a4[1] + 1;
      }
      uStack_a0 = *(undefined4 *)(pauVar7[1] + 8);
      piStack_9c = *(int **)(pauVar7[1] + 0xc);
      if (piStack_9c != (int *)0x0) {
        piStack_9c[1] = piStack_9c[1] + 1;
      }
      uStack_98 = *(undefined4 *)pauVar7[2];
      piStack_94 = *(int **)(pauVar7[2] + 4);
      if (piStack_94 != (int *)0x0) {
        piStack_94[1] = piStack_94[1] + 1;
      }
      uStack_8c = 1;
      puStack_90 = auStack_b8;
      uStack_110 = CONCAT44(1,puStack_90);
      unnamed_function_5755(&uStack_88,&uStack_110);
      unnamed_function_9459(&puStack_50,&puStack_5c,&uStack_88);
      if ((piStack_2c != (int *)0x0) &&
         (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_2c);
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piStack_2c[2];
        if ((iVar4 == 0) || (piStack_2c[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piStack_2c);
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if ((piStack_34 != (int *)0x0) &&
         (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piStack_34[2];
        if ((iVar4 == 0) || (piStack_34[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piStack_34);
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if ((piStack_3c != (int *)0x0) &&
         (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piStack_3c[2];
        if ((iVar4 == 0) || (piStack_3c[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar2 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_64);
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar5 = auStack_70._4_4_;
      if (((int *)auStack_70._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,auStack_70._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar2 = uStack_78._4_4_;
      if ((uStack_78._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,uStack_78._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar2 = piStack_94;
      if ((piStack_94 != (int *)0x0) &&
         (iVar4 = piStack_94[1], piStack_94[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_94);
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar2 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_9c);
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar2 = piStack_a4;
      if ((piStack_a4 != (int *)0x0) &&
         (iVar4 = piStack_a4[1], piStack_a4[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if (iStack_54 < 0) {
        unnamed_function_14769(puStack_5c);
      }
      *(undefined1 *)(param1 + 0x2a) = 1;
      iVar4 = unnamed_function_9639();
      if (iVar4 != 0) {
        unnamed_function_9754(iVar4,(uint)*(byte *)(param1 + 0x2a));
      }
    }
  }
  piVar2 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar5 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,auStack_18._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
code_r0x80a89cbf:
  piVar2 = uStack_c8._4_4_;
  if ((uStack_c8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,uStack_c8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar4 = piStack_cc[1], piStack_cc[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar5 = auStack_d8._4_4_;
  if (((int *)auStack_d8._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_d8._4_4_ + 4), *(int *)(auStack_d8._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_d8._4_4_));
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  return;
}



/* F9992   WASM index 9992  Address 0x80a89dc7 */

void unnamed_function_9992(undefined8 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  int iStack_70;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  iVar3 = unnamed_function_9639();
  if (iVar3 != 0) {
    if (iRam001f541c == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar3 != 0) {
      cStack_1 = '\x05';
      uStack_7 = 0;
      uStack_c = uRam001429f9;
      uStack_8 = uRam001429fd;
      unnamed_function_5465(auStack_38,iVar3,&uStack_c);
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
      goto code_r0x80a89e8e;
    }
  }
  uStack_18 = 0;
  _auStack_28 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
code_r0x80a89e8e:
  iVar3 = unnamed_function_5754(auStack_38);
  if (iVar3 != 0) {
    uStack_3c = 5;
    uStack_40 = 0x143e3b;
    if (*(char *)((int)param1 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_78,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
    }
    else {
      iStack_70 = *(int *)(param1 + 1);
      uStack_78 = *param1;
    }
    uStack_60 = 0;
    uStack_68 = 3;
    puStack_54 = (undefined4 *)export::_Znwm(0x18);
    *puStack_54 = 0x174328;
    *(undefined8 *)(puStack_54 + 1) = 0;
    puStack_54[5] = iStack_70;
    *(undefined8 *)(puStack_54 + 3) = uStack_78;
    auStack_90 = ZEXT816(0);
    puStack_58 = puStack_54 + 3;
    uStack_78 = 0;
    iStack_70 = 0;
    auStack_a8._1_7_ = uStack_67;
    auStack_a8[0] = uStack_68;
    auStack_a8._8_8_ = uStack_60;
    uStack_80 = CONCAT44(uStack_3c,uStack_40);
    uStack_98 = CONCAT44(puStack_54,puStack_58);
    auStack_50 = auStack_90;
    unnamed_function_7016(auStack_38,&uStack_80,auStack_a8);
    if (iStack_70 < 0) {
      unnamed_function_14769((undefined4)uStack_78);
    }
    unnamed_function_9964();
  }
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
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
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
  return;
}



/* F9993   WASM index 9993  Address 0x80a8a0b9 */

void unnamed_function_9993(int param1,uint param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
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
  
  if (*(byte *)(param1 + 0x3d) != param2) {
    *(char *)(param1 + 0x3d) = (char)param2;
    uStack_2c = 1;
    puStack_30 = auStack_60;
    iVar3 = *(int *)(param1 + 0x28);
    uStack_68 = CONCAT44(1,puStack_30);
    uStack_48 = 0;
    dStack_50 = (double)param2;
    uStack_58 = 1;
    auStack_60[0] = 0x14467c;
    _auStack_40 = ZEXT816(0);
    unnamed_function_5756(auStack_28,&uStack_68);
    unnamed_function_12909(iVar3 + 4,param1 + 0x30,auStack_28);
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
    piVar1 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F9994   WASM index 9994  Address 0x80a8a355 */

void unnamed_function_9994(int *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  double param1_00;
  int iVar6;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined8 uStack_158;
  double dStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 uStack_54;
  undefined1 uStack_53;
  undefined2 uStack_52;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar6 = *param1;
  *(undefined1 *)(iVar6 + 0x2a) = 0;
  iVar3 = unnamed_function_9639();
  if (iVar3 != 0) {
    unnamed_function_9754(iVar3,(uint)*(byte *)(iVar6 + 0x2a));
  }
  iVar3 = unnamed_function_9639();
  if (iVar3 != 0) {
    if (iRam001f541c == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar3 != 0) {
      uStack_50._0_4_ = CONCAT13(5,(undefined3)uStack_50);
      uStack_53 = 0;
      uStack_58 = uRam001429f9;
      uStack_54 = uRam001429fd;
      unnamed_function_5465(auStack_28,iVar3,&uStack_58);
      if (uStack_50._3_1_ < '\0') {
        unnamed_function_14769(uStack_58);
      }
      goto code_r0x80a8a43f;
    }
  }
  uStack_8 = 0;
  _auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
code_r0x80a8a43f:
  iVar3 = unnamed_function_5754(auStack_28);
  if (iVar3 != 0) {
    uStack_2c = 8;
    uStack_30 = 0x134207;
    uVar4 = unnamed_function_7012(param2,0);
    uStack_5c = 8;
    uStack_60 = 0x134207;
    uStack_128 = 0x800134207;
    uVar4 = unnamed_function_7014(uVar4,&uStack_128);
    iVar3 = unnamed_function_5749(uVar4);
    if (iVar3 == 0) {
      param1_00 = unnamed_function_5753(uVar4);
    }
    else {
      lVar5 = unnamed_function_5751(uVar4);
      param1_00 = (double)lVar5;
    }
    iVar3 = unnamed_function_5280(param1_00);
    uStack_58 = CONCAT31(uStack_58._1_3_,2);
    uStack_48 = 0;
    auStack_40 = ZEXT816(0);
    uStack_148 = 0;
    auStack_140 = ZEXT816(0);
    dStack_150 = (double)iVar3;
    uStack_130 = CONCAT44(uStack_2c,uStack_30);
    uStack_158 = CONCAT26(uStack_52,CONCAT15(uStack_53,CONCAT14(uStack_54,uStack_58)));
    in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
    uStack_50 = dStack_150;
    unnamed_function_7016(auStack_28,&uStack_130,&uStack_158);
    uStack_64 = 8;
    uStack_68 = 0x146772;
    uStack_90 = 1;
    uStack_88 = 0x3ff0000000000000;
    uStack_80 = 0;
    auStack_78 = ZEXT816(0);
    uStack_180 = 0x3ff0000000000000;
    uStack_178 = 0;
    auStack_170 = ZEXT816(0);
    uStack_160 = 0x800146772;
    uStack_188 = CONCAT71(uStack_8f,1);
    unnamed_function_7016(auStack_28,&uStack_160,&uStack_188);
    uStack_94 = 8;
    uStack_98 = 0x142c43;
    uStack_c0 = 2;
    uStack_b8 = 0x4031000000000000;
    uStack_b0 = 0;
    auStack_a8 = ZEXT816(0);
    uStack_1b0 = 0x4031000000000000;
    uStack_1a8 = 0;
    auStack_1a0 = ZEXT816(0);
    uStack_190 = 0x800142c43;
    uStack_1b8 = CONCAT71(uStack_bf,2);
    unnamed_function_7016(auStack_28,&uStack_190,&uStack_1b8);
    uStack_c4 = 4;
    uStack_c8 = 0x145107;
    uStack_f0 = 2;
    auStack_e8 = ZEXT816(0);
    auStack_d8 = ZEXT816(0);
    auStack_1e0 = ZEXT816(0);
    auStack_1d0 = ZEXT816(0);
    uStack_1c0 = 0x400145107;
    uStack_1e8 = CONCAT71(uStack_ef,2);
    unnamed_function_7016(auStack_28,&uStack_1c0,&uStack_1e8);
    uStack_f4 = 6;
    uStack_f8 = 0x146be1;
    uStack_120 = 1;
    auStack_118 = ZEXT816(0);
    auStack_108 = ZEXT816(0);
    auStack_210 = ZEXT816(0);
    auStack_200 = ZEXT816(0);
    uStack_1f0 = 0x600146be1;
    uStack_218 = CONCAT71(uStack_11f,1);
    unnamed_function_7016(auStack_28,&uStack_1f0,&uStack_218);
    unnamed_function_9964();
    iVar3 = unnamed_function_9639();
    if (iVar3 != 0) {
      unnamed_function_9697(iVar3);
    }
  }
  piVar1 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar4 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_18._4_4_));
    iVar3 = *(int *)(uVar4 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  return;
}



/* F9995   WASM index 9995  Address 0x80a8a8ec */

void unnamed_function_9995(int *param1,undefined4 param2)

{
  int param1_00;
  int iVar1;
  
  iVar1 = *param1;
  *(undefined1 *)(iVar1 + 0x2a) = 0;
  param1_00 = unnamed_function_9639();
  if (param1_00 != 0) {
    unnamed_function_9754(param1_00,(uint)*(byte *)(iVar1 + 0x2a));
  }
  unnamed_function_10004();
  return;
}



/* F9996   WASM index 9996  Address 0x80a8a911 */

void unnamed_function_9996(int *param1,undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 (*pauVar3) [16];
  int param1_00;
  int *piVar4;
  int iVar5;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  int aiStack_15c [6];
  undefined1 uStack_144;
  undefined1 uStack_143;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [20];
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  param1_00 = *param1;
  iVar1 = unnamed_function_9639();
  if (iVar1 != 0) {
    if (iRam001f541c == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar1 != 0) {
      auStack_140[3] = 5;
      uStack_143 = 0;
      aiStack_15c[5] = uRam001429f9;
      uStack_144 = uRam001429fd;
      unnamed_function_5465(auStack_28,iVar1,aiStack_15c + 5);
      if (auStack_140[3] < '\0') {
        unnamed_function_14769(aiStack_15c[5]);
      }
      goto code_r0x80a8a9d9;
    }
  }
  uStack_8 = 0;
  _auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
code_r0x80a8a9d9:
  *(undefined1 *)(param1_00 + 0x2a) = 0;
  iVar1 = unnamed_function_9639();
  if (iVar1 != 0) {
    unnamed_function_9754(iVar1,(uint)*(byte *)(param1_00 + 0x2a));
  }
  iVar1 = unnamed_function_5754(auStack_28);
  if (iVar1 != 0) {
    uVar2 = unnamed_function_7012(param2,0);
    iVar1 = unnamed_function_9639();
    if (iVar1 != 0) {
      if (iRam001f541c == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(iRam001f541c + 0x26c);
      }
      if (iVar1 != 0) {
        aiStack_15c[4] = 8;
        aiStack_15c[3] = 0x131513;
        uStack_178 = 0x800131513;
        pauVar3 = (undefined1 (*) [16])unnamed_function_7014(uVar2,&uStack_178);
        aiStack_15c[5] = 0x131513;
        auStack_140 = *pauVar3;
        uStack_130 = *(undefined4 *)pauVar3[1];
        iStack_12c = *(int *)(pauVar3[1] + 4);
        if (iStack_12c != 0) {
          *(int *)(iStack_12c + 4) = *(int *)(iStack_12c + 4) + 1;
        }
        uStack_128 = *(undefined4 *)(pauVar3[1] + 8);
        iStack_124 = *(int *)(pauVar3[1] + 0xc);
        if (iStack_124 != 0) {
          *(int *)(iStack_124 + 4) = *(int *)(iStack_124 + 4) + 1;
        }
        uStack_120 = *(undefined4 *)pauVar3[2];
        iStack_11c = *(int *)(pauVar3[2] + 4);
        if (iStack_11c != 0) {
          *(int *)(iStack_11c + 4) = *(int *)(iStack_11c + 4) + 1;
        }
        aiStack_15c[2] = 7;
        aiStack_15c[1] = 0x13169c;
        uStack_180 = 0x70013169c;
        pauVar3 = (undefined1 (*) [16])unnamed_function_7014(uVar2,&uStack_180);
        uStack_118 = 0x13169c;
        auStack_110 = *pauVar3;
        iStack_fc = *(int *)(pauVar3[1] + 4);
        uStack_100 = *(undefined4 *)pauVar3[1];
        if (iStack_fc != 0) {
          *(int *)(iStack_fc + 4) = *(int *)(iStack_fc + 4) + 1;
        }
        uStack_f8 = *(undefined4 *)(pauVar3[1] + 8);
        iStack_f4 = *(int *)(pauVar3[1] + 0xc);
        if (iStack_f4 != 0) {
          *(int *)(iStack_f4 + 4) = *(int *)(iStack_f4 + 4) + 1;
        }
        uStack_f0 = *(undefined4 *)pauVar3[2];
        iStack_ec = *(int *)(pauVar3[2] + 4);
        if (iStack_ec != 0) {
          *(int *)(iStack_ec + 4) = *(int *)(iStack_ec + 4) + 1;
        }
        aiStack_15c[0] = 4;
        uStack_160 = 0x13b45a;
        uStack_188 = 0x40013b45a;
        pauVar3 = (undefined1 (*) [16])unnamed_function_7014(uVar2,&uStack_188);
        uStack_e8 = 0x13b45a;
        auStack_e0 = *pauVar3;
        iStack_cc = *(int *)(pauVar3[1] + 4);
        uStack_d0 = *(undefined4 *)pauVar3[1];
        if (iStack_cc != 0) {
          *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
        }
        uStack_c8 = *(undefined4 *)(pauVar3[1] + 8);
        iStack_c4 = *(int *)(pauVar3[1] + 0xc);
        if (iStack_c4 != 0) {
          *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
        }
        uStack_c0 = *(undefined4 *)pauVar3[2];
        iStack_bc = *(int *)(pauVar3[2] + 4);
        if (iStack_bc != 0) {
          *(int *)(iStack_bc + 4) = *(int *)(iStack_bc + 4) + 1;
        }
        uStack_164 = 5;
        uStack_168 = 0x145903;
        uStack_190 = 0x500145903;
        pauVar3 = (undefined1 (*) [16])unnamed_function_7014(uVar2,&uStack_190);
        uStack_b8 = 0x145903;
        auStack_b0 = *pauVar3;
        iStack_9c = *(int *)(pauVar3[1] + 4);
        uStack_a0 = *(undefined4 *)pauVar3[1];
        if (iStack_9c != 0) {
          *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
        }
        uStack_98 = *(undefined4 *)(pauVar3[1] + 8);
        iStack_94 = *(int *)(pauVar3[1] + 0xc);
        if (iStack_94 != 0) {
          *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
        }
        uStack_90 = *(undefined4 *)pauVar3[2];
        iStack_8c = *(int *)(pauVar3[2] + 4);
        if (iStack_8c != 0) {
          *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
        }
        uStack_16c = 3;
        uStack_170 = 0x140f7f;
        uStack_198 = 0x300140f7f;
        pauVar3 = (undefined1 (*) [16])unnamed_function_7014(uVar2,&uStack_198);
        uStack_88 = 0x140f7f;
        auStack_80 = *pauVar3;
        iStack_6c = *(int *)(pauVar3[1] + 4);
        uStack_70 = *(undefined4 *)pauVar3[1];
        if (iStack_6c != 0) {
          *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
        }
        uStack_68 = *(undefined4 *)(pauVar3[1] + 8);
        iStack_64 = *(int *)(pauVar3[1] + 0xc);
        if (iStack_64 != 0) {
          *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
        }
        uStack_60 = *(undefined4 *)pauVar3[2];
        iStack_5c = *(int *)(pauVar3[2] + 4);
        if (iStack_5c != 0) {
          *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
        }
        uStack_54 = 5;
        piStack_58 = aiStack_15c + 5;
        uStack_1a0 = CONCAT44(5,piStack_58);
        unnamed_function_5756(auStack_50,&uStack_1a0);
        unnamed_function_6321(iVar1,auStack_50);
        if ((piStack_2c != (int *)0x0) &&
           (iVar1 = piStack_2c[1], piStack_2c[1] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
          iVar1 = piStack_2c[2];
          if ((iVar1 == 0) || (piStack_2c[2] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
          }
        }
        if ((piStack_34 != (int *)0x0) &&
           (iVar1 = piStack_34[1], piStack_34[1] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
          iVar1 = piStack_34[2];
          if ((iVar1 == 0) || (piStack_34[2] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
          }
        }
        if ((piStack_3c != (int *)0x0) &&
           (iVar1 = piStack_3c[1], piStack_3c[1] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar1 = piStack_3c[2];
          if ((iVar1 == 0) || (piStack_3c[2] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
          }
        }
        iVar1 = 0xf0;
        do {
          piVar4 = *(int **)((int)aiStack_15c + iVar1 + 0x10);
          if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar5 = piVar4[2];
            if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          piVar4 = *(int **)((int)aiStack_15c + iVar1 + 8);
          if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar5 = piVar4[2];
            if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          piVar4 = *(int **)((int)aiStack_15c + iVar1);
          if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar5 = piVar4[2];
            if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          iVar1 = iVar1 + -0x30;
        } while (iVar1 != 0);
      }
    }
    iVar1 = unnamed_function_9639();
    if (iVar1 != 0) {
      unnamed_function_9697(iVar1);
    }
    unnamed_function_10005(param1_00);
  }
  piVar4 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar1 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar1 = piVar4[2];
    if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piVar4[2];
    if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar2 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar1 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar1 + -1,
     iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar1 = *(int *)(uVar2 + 8);
    if ((iVar1 == 0) || (*(int *)(uVar2 + 8) = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  return;
}



/* F9997   WASM index 9997  Address 0x80a8b14c */

void unnamed_function_9997(int *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  double param1_00;
  int iVar6;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar6 = *param1;
  iVar3 = unnamed_function_9639();
  if (iVar3 != 0) {
    if (iRam001f541c == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar3 != 0) {
      uStack_48._0_4_ = CONCAT13(5,(undefined3)uStack_48);
      uStack_4b = 0;
      uStack_50 = uRam001429f9;
      uStack_4c = uRam001429fd;
      unnamed_function_5465(auStack_28,iVar3,&uStack_50);
      if (uStack_48._3_1_ < '\0') {
        unnamed_function_14769(uStack_50);
      }
      goto code_r0x80a8b20c;
    }
  }
  uStack_8 = 0;
  _auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
code_r0x80a8b20c:
  *(undefined1 *)(iVar6 + 0x2a) = 0;
  iVar3 = unnamed_function_9639();
  if (iVar3 != 0) {
    unnamed_function_9754(iVar3,(uint)*(byte *)(iVar6 + 0x2a));
  }
  iVar3 = unnamed_function_5754(auStack_28);
  if (iVar3 != 0) {
    iVar3 = unnamed_function_9639();
    if (iVar3 != 0) {
      if (iRam001f541c == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(iRam001f541c + 0x26c);
      }
      if (iVar3 != 0) {
        uVar4 = unnamed_function_7012(param2,0);
        iVar6 = unnamed_function_5749(uVar4);
        if (iVar6 == 0) {
          param1_00 = unnamed_function_5753(uVar4);
        }
        else {
          lVar5 = unnamed_function_5751(uVar4);
          param1_00 = (double)lVar5;
        }
        iVar6 = unnamed_function_5280(param1_00);
        uStack_40 = 0;
        uStack_50 = CONCAT31(uStack_50._1_3_,2);
        _auStack_38 = ZEXT816(0);
        uStack_48 = (double)iVar6;
        in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
        unnamed_function_6323(iVar3,&uStack_50);
        piVar1 = piStack_2c;
        if ((piStack_2c != (int *)0x0) &&
           (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_2c);
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar4 = auStack_38._4_4_;
        if (((int *)auStack_38._4_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,auStack_38._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar3 = *(int *)(uVar4 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uVar4);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = uStack_40._4_4_;
        if ((uStack_40._4_4_ != (int *)0x0) &&
           (iVar3 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uStack_40._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
      }
    }
    iVar3 = unnamed_function_9639();
    if (iVar3 != 0) {
      unnamed_function_9697(iVar3);
    }
  }
  piVar1 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar4 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_18._4_4_));
    iVar3 = *(int *)(uVar4 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  return;
}



/* F9998   WASM index 9998  Address 0x80a8b4c3 */

void unnamed_function_9998(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined1 uStack_54;
  undefined1 uStack_53;
  undefined2 uStack_52;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar4 = *param1;
  iVar3 = unnamed_function_9639();
  if (iVar3 != 0) {
    if (iRam001f541c == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar3 != 0) {
      uStack_50._0_4_ = CONCAT13(5,(undefined3)uStack_50);
      uStack_53 = 0;
      uStack_58 = uRam001429f9;
      uStack_54 = uRam001429fd;
      unnamed_function_5465(auStack_28,iVar3,&uStack_58);
      if (uStack_50._3_1_ < '\0') {
        unnamed_function_14769(uStack_58);
      }
      goto code_r0x80a8b588;
    }
  }
  uStack_8 = 0;
  _auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
code_r0x80a8b588:
  *(undefined1 *)(iVar4 + 0x2a) = 0;
  iVar3 = unnamed_function_9639();
  if (iVar3 != 0) {
    unnamed_function_9754(iVar3,(uint)*(byte *)(iVar4 + 0x2a));
  }
  iVar3 = unnamed_function_5754(auStack_28);
  if (iVar3 != 0) {
    uStack_2c = 6;
    uStack_30 = 0x146be1;
    uStack_58 = CONCAT31(uStack_58._1_3_,1);
    uStack_48 = 0;
    uStack_50 = 0x3ff0000000000000;
    auStack_40 = ZEXT816(0);
    uStack_80 = 0x3ff0000000000000;
    uStack_78 = 0;
    auStack_70 = ZEXT816(0);
    uStack_60 = 0x600146be1;
    uStack_88 = CONCAT26(uStack_52,CONCAT15(uStack_53,CONCAT14(uStack_54,uStack_58)));
    unnamed_function_7016(auStack_28,&uStack_60,&uStack_88);
    unnamed_function_9964();
  }
  unnamed_function_10004();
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



/* F9999   WASM index 9999  Address 0x80a8b759 */

void unnamed_function_9999(int *param1,undefined4 param2)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 param1_00;
  undefined1 (*pauVar6) [16];
  uint uVar7;
  longlong lVar8;
  double dVar9;
  int param1_01;
  int *piVar10;
  int iVar11;
  uint param2_00;
  int iVar12;
  undefined1 auVar13 [16];
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [16];
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [12];
  int *piStack_214;
  undefined8 uStack_210;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  int aiStack_1fc [6];
  undefined1 uStack_1e4;
  undefined1 uStack_1e3;
  undefined2 uStack_1e2;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  int *piStack_1d4;
  undefined4 uStack_1d0;
  int *piStack_1cc;
  undefined8 uStack_1c8;
  undefined4 uStack_1c0;
  int iStack_1bc;
  undefined4 uStack_1b8;
  undefined1 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined1 auStack_180 [16];
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined4 uStack_160;
  int iStack_15c;
  undefined4 uStack_158;
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_120 [16];
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  int *piStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [8];
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [8];
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined8 uStack_68;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined2 uStack_2a;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar12 = 0;
  param2_00 = 0;
  param1_01 = *param1;
  iVar2 = unnamed_function_9639();
  if (iVar2 == 0) {
code_r0x80a8b7ef:
    uStack_68 = 0;
    _auStack_78 = ZEXT816(0);
    auStack_88 = ZEXT816(0);
  }
  else {
    if (iRam001f541c == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar2 == 0) goto code_r0x80a8b7ef;
    uStack_1e0 = CONCAT13(5,(undefined3)uStack_1e0);
    uStack_1e3 = 0;
    aiStack_1fc[5] = uRam001429f9;
    uStack_1e4 = uRam001429fd;
    unnamed_function_5465(auStack_88,iVar2,aiStack_1fc + 5);
    if (uStack_1e0 < 0) {
      unnamed_function_14769(aiStack_1fc[5]);
    }
  }
  *(undefined1 *)(param1_01 + 0x2a) = 0;
  iVar2 = unnamed_function_9639();
  if (iVar2 != 0) {
    unnamed_function_9754(iVar2,(uint)*(byte *)(param1_01 + 0x2a));
  }
  iVar2 = unnamed_function_5754(auStack_88);
  if (iVar2 == 0) goto code_r0x80a8c5b5;
  uStack_8c = 4;
  uStack_90 = 0x134001;
  auStack_b0 = ZEXT816(0);
  _auStack_a0 = ZEXT816(0);
  uStack_b8 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_a0._4_4_ = puVar3;
  auStack_a0._0_4_ = puVar3 + 3;
  uStack_240 = CONCAT44(uStack_8c,uStack_90);
  uStack_268 = CONCAT71(uStack_b7,uStack_b8);
  auStack_260 = auStack_b0;
  uStack_248 = uStack_98;
  uStack_250 = auStack_a0;
  unnamed_function_7016(auStack_88,&uStack_240,&uStack_268);
  uStack_bc = 4;
  uStack_c0 = 0x146426;
  auStack_e0 = ZEXT816(0);
  _auStack_d0 = ZEXT816(0);
  uStack_e8 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_d0._4_4_ = puVar3;
  auStack_d0._0_4_ = puVar3 + 3;
  uStack_270 = CONCAT44(uStack_bc,uStack_c0);
  uStack_298 = CONCAT71(uStack_e7,uStack_e8);
  auStack_290 = auStack_e0;
  uStack_278 = uStack_c8;
  uStack_280 = auStack_d0;
  unnamed_function_7016(auStack_88,&uStack_270,&uStack_298);
  unnamed_function_9964();
  iVar2 = unnamed_function_9639();
  if (iVar2 != 0) {
    if (iRam001f541c == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = *(int *)(iRam001f541c + 0x26c);
    }
  }
  uVar4 = unnamed_function_7012(param2,1);
  iVar2 = unnamed_function_7011(uVar4);
  if ((iVar12 != 0) && (iVar2 != 0)) {
    do {
      uVar5 = unnamed_function_7012(uVar4,param2_00);
      uStack_ec = 8;
      uStack_f0 = 0x131513;
      uStack_2a0 = 0x800131513;
      param1_00 = unnamed_function_7014(uVar5,&uStack_2a0);
      iVar2 = unnamed_function_5749(param1_00);
      if (iVar2 == 0) {
        dVar9 = unnamed_function_5753(param1_00);
      }
      else {
        lVar8 = unnamed_function_5751(param1_00);
        dVar9 = (double)lVar8;
      }
      iVar2 = unnamed_function_5280(dVar9);
      if (iVar2 < 100) {
        aiStack_1fc[4] = 8;
        aiStack_1fc[3] = 0x131513;
        uStack_2a8 = 0x800131513;
        pauVar6 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_2a8);
        aiStack_1fc[5] = 0x131513;
        auVar13 = *pauVar6;
        uStack_1e0 = auVar13._0_4_;
        uStack_1dc = auVar13._4_4_;
        uStack_1d8 = auVar13._8_4_;
        piStack_1d4 = auVar13._12_4_;
        uStack_1d0 = *(undefined4 *)pauVar6[1];
        piStack_1cc = *(int **)(pauVar6[1] + 4);
        if (piStack_1cc != (int *)0x0) {
          piStack_1cc[1] = piStack_1cc[1] + 1;
        }
        iVar2 = *(int *)(pauVar6[1] + 0xc);
        uStack_1c8 = *(undefined8 *)(pauVar6[1] + 8);
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        }
        uStack_1c0 = *(undefined4 *)pauVar6[2];
        iStack_1bc = *(int *)(pauVar6[2] + 4);
        if (iStack_1bc != 0) {
          *(int *)(iStack_1bc + 4) = *(int *)(iStack_1bc + 4) + 1;
        }
        auStack_198 = ZEXT816(0);
        uStack_1a0 = 0;
        aiStack_1fc[2] = 4;
        aiStack_1fc[1] = 0x13b45a;
        uStack_1a8 = 0xbff0000000000000;
        uStack_1b0 = 2;
        uStack_1b8 = 0x13169c;
        uStack_2b0 = 0x40013b45a;
        pauVar6 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_2b0);
        uStack_188 = 0x13b45a;
        auStack_180 = *pauVar6;
        iStack_16c = *(int *)(pauVar6[1] + 4);
        uStack_170 = *(undefined4 *)pauVar6[1];
        if (iStack_16c != 0) {
          *(int *)(iStack_16c + 4) = *(int *)(iStack_16c + 4) + 1;
        }
        uStack_168 = *(undefined4 *)(pauVar6[1] + 8);
        iStack_164 = *(int *)(pauVar6[1] + 0xc);
        if (iStack_164 != 0) {
          *(int *)(iStack_164 + 4) = *(int *)(iStack_164 + 4) + 1;
        }
        uStack_160 = *(undefined4 *)pauVar6[2];
        iStack_15c = *(int *)(pauVar6[2] + 4);
        if (iStack_15c != 0) {
          *(int *)(iStack_15c + 4) = *(int *)(iStack_15c + 4) + 1;
        }
        aiStack_1fc[0] = 5;
        uStack_200 = 0x145903;
        uStack_2b8 = 0x500145903;
        pauVar6 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_2b8);
        uStack_158 = 0x145903;
        auStack_150 = *pauVar6;
        iStack_13c = *(int *)(pauVar6[1] + 4);
        uStack_140 = *(undefined4 *)pauVar6[1];
        if (iStack_13c != 0) {
          *(int *)(iStack_13c + 4) = *(int *)(iStack_13c + 4) + 1;
        }
        uStack_138 = *(undefined4 *)(pauVar6[1] + 8);
        iStack_134 = *(int *)(pauVar6[1] + 0xc);
        if (iStack_134 != 0) {
          *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
        }
        uStack_130 = *(undefined4 *)pauVar6[2];
        iStack_12c = *(int *)(pauVar6[2] + 4);
        if (iStack_12c != 0) {
          *(int *)(iStack_12c + 4) = *(int *)(iStack_12c + 4) + 1;
        }
        uStack_204 = 3;
        uStack_208 = 0x140f7f;
        uStack_2c0 = 0x300140f7f;
        pauVar6 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_2c0);
        uStack_128 = 0x140f7f;
        auStack_120 = *pauVar6;
        iStack_10c = *(int *)(pauVar6[1] + 4);
        uStack_110 = *(undefined4 *)pauVar6[1];
        if (iStack_10c != 0) {
          *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
        }
        uStack_108 = *(undefined4 *)(pauVar6[1] + 8);
        iStack_104 = *(int *)(pauVar6[1] + 0xc);
        if (iStack_104 != 0) {
          *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
        }
        uStack_100 = *(undefined4 *)pauVar6[2];
        iStack_fc = *(int *)(pauVar6[2] + 4);
        if (iStack_fc != 0) {
          *(int *)(iStack_fc + 4) = *(int *)(iStack_fc + 4) + 1;
        }
        uStack_f4 = 5;
        piStack_f8 = aiStack_1fc + 5;
        uStack_2c8 = CONCAT44(5,piStack_f8);
        unnamed_function_5756(&uStack_30,&uStack_2c8);
        unnamed_function_6321(iVar12,&uStack_30);
        piVar10 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
          iVar2 = piVar10[2];
          if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar5 = auStack_18._4_4_;
        if (((int *)auStack_18._4_4_ != (int *)0x0) &&
           (iVar2 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar2 + -1,
           iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
          iVar2 = *(int *)(uVar5 + 8);
          if ((iVar2 == 0) || (*(int *)(uVar5 + 8) = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
          }
        }
        piVar10 = uStack_20._4_4_;
        if ((uStack_20._4_4_ != (int *)0x0) &&
           (iVar2 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
          iVar2 = piVar10[2];
          if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        iVar2 = 0xf0;
        do {
          piVar10 = *(int **)((int)aiStack_1fc + iVar2 + 0x10);
          if ((piVar10 != (int *)0x0) &&
             (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar11 = piVar10[2];
            if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = *(int **)((int)aiStack_1fc + iVar2 + 8);
          if ((piVar10 != (int *)0x0) &&
             (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar11 = piVar10[2];
            if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          piVar10 = *(int **)((int)aiStack_1fc + iVar2);
          if ((piVar10 != (int *)0x0) &&
             (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar11 = piVar10[2];
            if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          iVar2 = iVar2 + -0x30;
        } while (iVar2 != 0);
      }
      else {
        unnamed_function_6324(iVar12,uVar5);
      }
      uVar7 = unnamed_function_7011(uVar4);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar7);
  }
  iVar12 = unnamed_function_9639();
  if (iVar12 == 0) {
code_r0x80a8c106:
    uStack_210 = 0;
    _auStack_220 = ZEXT816(0);
    auStack_230 = ZEXT816(0);
  }
  else {
    if (iRam001f541c == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar12 == 0) goto code_r0x80a8c106;
    uStack_1e0 = CONCAT13(5,(undefined3)uStack_1e0);
    uStack_1e3 = 0;
    aiStack_1fc[5] = uRam001429f9;
    uStack_1e4 = uRam001429fd;
    unnamed_function_5465(auStack_230,iVar12,aiStack_1fc + 5);
    if (uStack_1e0 < 0) {
      unnamed_function_14769(aiStack_1fc[5]);
    }
  }
  uStack_234 = 4;
  uStack_238 = 0x145107;
  uStack_2d0 = 0x400145107;
  uVar4 = unnamed_function_7014(auStack_230,&uStack_2d0);
  iVar12 = unnamed_function_5749(uVar4);
  if (iVar12 == 0) {
    dVar9 = unnamed_function_5753(uVar4);
  }
  else {
    lVar8 = unnamed_function_5751(uVar4);
    dVar9 = (double)lVar8;
  }
  iVar12 = unnamed_function_5280(dVar9);
  in_register_20000004 = (undefined4)((ulonglong)dVar9 >> 0x20);
  iVar2 = unnamed_function_9639();
  if (iVar2 == 0) {
code_r0x80a8c20b:
    uStack_1c8 = 0;
    uStack_1d8 = 0;
    piStack_1d4 = (int *)0x0;
    uStack_1d0 = 0;
    piStack_1cc = (int *)0x0;
    aiStack_1fc[5] = 0;
    uStack_1e4 = 0;
    uStack_1e3 = 0;
    uStack_1e2 = 0;
    uStack_1e0 = 0;
    uStack_1dc = 0;
  }
  else {
    if (iRam001f541c == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar2 == 0) goto code_r0x80a8c20b;
    uStack_28._0_4_ = CONCAT13(5,(undefined3)uStack_28);
    uStack_2b = 0;
    uStack_30 = uRam001429f9;
    uStack_2c = uRam001429fd;
    unnamed_function_5465(aiStack_1fc + 5,iVar2,&uStack_30);
    if (uStack_28._3_1_ < '\0') {
      unnamed_function_14769(uStack_30);
    }
  }
  piVar10 = aiStack_1fc + 5;
  iVar2 = unnamed_function_5754(piVar10);
  if (iVar2 != 0) {
    uStack_4 = 8;
    uStack_8 = 0x142c43;
    uStack_30 = CONCAT31(uStack_30._1_3_,2);
    uStack_20 = 0;
    uStack_28 = 0x4032000000000000;
    _auStack_18 = ZEXT816(0);
    uStack_2f8 = 0x4032000000000000;
    uStack_2f0 = 0;
    auStack_2e8 = ZEXT816(0);
    uStack_2d8 = 0x800142c43;
    uStack_300 = CONCAT26(uStack_2a,CONCAT15(uStack_2b,CONCAT14(uStack_2c,uStack_30)));
    unnamed_function_7016(piVar10,&uStack_2d8,&uStack_300);
    uStack_34 = 4;
    uStack_38 = 0x145107;
    uStack_60 = 2;
    uStack_328 = 0x4000000000000000;
    if (iVar12 != 2) {
      uStack_328 = 0x3ff0000000000000;
    }
    uStack_50 = 0;
    auStack_48 = ZEXT816(0);
    uStack_320 = 0;
    auStack_318 = ZEXT816(0);
    uStack_308 = 0x400145107;
    uStack_330 = CONCAT71(uStack_5f,2);
    uStack_58 = uStack_328;
    unnamed_function_7016(piVar10,&uStack_308,&uStack_330);
    unnamed_function_9964();
    iVar12 = unnamed_function_9639();
    if (iVar12 != 0) {
      unnamed_function_9697(iVar12);
    }
    unnamed_function_10005(param1_01);
  }
  piVar10 = uStack_1c8._4_4_;
  if ((uStack_1c8._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_1c8._4_4_[1], uStack_1c8._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,uStack_1c8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_1c8._4_4_ + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar12 = piVar10[2];
    if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_1cc;
  if ((piStack_1cc != (int *)0x0) &&
     (iVar12 = piStack_1cc[1], piStack_1cc[1] = iVar12 + -1, iVar12 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_1cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar12 = piVar10[2];
    if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_1d4;
  if ((piStack_1d4 != (int *)0x0) &&
     (iVar12 = piStack_1d4[1], piStack_1d4[1] = iVar12 + -1, iVar12 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_1d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar12 = piVar10[2];
    if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = uStack_210._4_4_;
  if ((uStack_210._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_210._4_4_[1], uStack_210._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,uStack_210._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_210._4_4_ + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar12 = piVar10[2];
    if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_214;
  if ((piStack_214 != (int *)0x0) &&
     (iVar12 = piStack_214[1], piStack_214[1] = iVar12 + -1, iVar12 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_214);
    (**(code **)((ulonglong)*(uint *)(*piStack_214 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar12 = piVar10[2];
    if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar4 = auStack_220._4_4_;
  if (((int *)auStack_220._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_220._4_4_ + 4), *(int *)(auStack_220._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,auStack_220._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_220._4_4_ + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar12 = *(int *)(uVar4 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar4 + 8) = iVar12 + -1, iVar12 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
code_r0x80a8c5b5:
  piVar10 = uStack_68._4_4_;
  if ((uStack_68._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,uStack_68._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar12 = piVar10[2];
    if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_6c;
  if ((piStack_6c != (int *)0x0) &&
     (iVar12 = piStack_6c[1], piStack_6c[1] = iVar12 + -1, iVar12 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_6c);
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar12 = piVar10[2];
    if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar4 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_78._4_4_));
    iVar12 = *(int *)(uVar4 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar4 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  return;
}


