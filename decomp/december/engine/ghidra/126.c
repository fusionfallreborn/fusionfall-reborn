
/* F12600   WASM index 12600  Address 0x80e6de16 */

void unnamed_function_12600(undefined1 *param1,int *param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 param1_00;
  int iVar2;
  longlong lVar3;
  double param1_01;
  int iVar4;
  int *piVar5;
  
  uVar1 = 0;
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
  iVar2 = unnamed_function_5280(param1_01);
  piVar5 = *(int **)(iVar4 + 0x8c);
  do {
    if (piVar5 == (int *)0x0) {
code_r0x80e6de88:
      *(undefined8 *)(param1 + 0x10) = 0;
      *(undefined8 *)(param1 + 8) = uVar1;
      *param1 = 2;
      *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
      return;
    }
    if (piVar5[4] <= iVar2) {
      if (iVar2 == piVar5[4]) {
        uVar1 = 0x4041000000000000;
        goto code_r0x80e6de88;
      }
      piVar5 = piVar5 + 1;
    }
    piVar5 = (int *)*piVar5;
  } while( true );
}



/* F12601   WASM index 12601  Address 0x80e6deb8 */

void unnamed_function_12601(undefined1 *param1,int *param2,undefined4 param3)

{
  char cVar1;
  int iVar2;
  undefined8 ***pppuVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 **ppuStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(*param2 + 0x95) == '\0') {
    ppuStack_c = (undefined8 **)export::_Znwm(0x10);
    *(undefined1 *)((int)ppuStack_c + 0xe) = 0;
    *(ulonglong *)ppuStack_c = CONCAT26(uRam001333a7,uRam001333a1);
    *(ulonglong *)((int)ppuStack_c + 6) = CONCAT62(uRam001333a9,uRam001333a7);
    uStack_8 = 0xe;
    uStack_4 = 0x80000010;
  }
  else {
    iVar2 = 6;
    iVar5 = 6;
    cVar1 = *(char *)(*param2 + 0x94);
    if (cVar1 == '\0') {
      iVar5 = 0x1a;
      pppuVar3 = (undefined8 ***)export::_Znwm(0x20);
      uStack_8 = 0x1a;
      uStack_4 = 0x80000020;
      iVar2 = 0x1a;
      ppuStack_c = (undefined8 **)pppuVar3;
    }
    else {
      uStack_4 = CONCAT13(6,(undefined3)uStack_4);
      pppuVar3 = &ppuStack_c;
    }
    if (iVar5 != 0) {
      uVar6 = 0x13c8da;
      if (cVar1 == '\0') {
        uVar6 = 0x16b6e2;
      }
      memory_copy(0,0,iVar5,uVar6,pppuVar3);
    }
    *(undefined1 *)((int)pppuVar3 + iVar2) = 0;
  }
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  *puVar4 = 0x174328;
  *(undefined8 *)(puVar4 + 1) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar4;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(ulonglong *)(puVar4 + 3) = CONCAT44(uStack_8,ppuStack_c);
  puVar4[5] = uStack_4;
  *(undefined4 **)(param1 + 0x10) = puVar4 + 3;
  return;
}



/* F12602   WASM index 12602  Address 0x80e6dff0 */

void unnamed_function_12602(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_12608(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12603   WASM index 12603  Address 0x80e6e032 */

void unnamed_function_12603(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 param1_00;
  
  param1_00 = *param2;
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_12609(param1_00,param2_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12604   WASM index 12604  Address 0x80e6e07c */

undefined4 * unnamed_function_12604(undefined4 *param1)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1d29ec;
  piVar1 = (int *)param1[0x2b];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  puStack_c = param1 + 0x22;
  unnamed_function_4767(&puStack_c,param1[0x23]);
  if (param1[0x1f] != 0) {
    param1[0x20] = 0;
    unnamed_function_14769(param1[0x1f]);
  }
  unnamed_function_12605(param1[0x1d]);
  iVar2 = param1[0x19];
  param1[0x19] = 0;
  if (iVar2 != 0) {
    param1_00 = unnamed_function_12905(iVar2);
    unnamed_function_14769(param1_00);
  }
  unnamed_function_12905(param1 + 0x12);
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



/* F12605   WASM index 12605  Address 0x80e6e1bd */

void unnamed_function_12605(undefined4 *param1)

{
  undefined4 *puVar1;
  
  while (param1 != (undefined4 *)0x0) {
    unnamed_function_12605((undefined4 *)*param1);
    puVar1 = (undefined4 *)param1[1];
    if (*(char *)((int)param1 + 0x3f) < '\0') {
      unnamed_function_14769(param1[0xd]);
    }
    if (*(char *)((int)param1 + 0x33) < '\0') {
      unnamed_function_14769(param1[10]);
    }
    if (*(char *)((int)param1 + 0x23) < '\0') {
      unnamed_function_14769(param1[6]);
    }
    unnamed_function_14769(param1);
    param1 = puVar1;
  }
  return;
}



/* F12606   WASM index 12606  Address 0x80e6e22b */

void unnamed_function_12606(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_12604(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F12607   WASM index 12607  Address 0x80e6e237 */

void unnamed_function_12607(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  piVar2 = *(int **)(param1 + 0xac);
  *(undefined8 *)(param1 + 0xa8) = 0;
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_11904(param1);
  unnamed_function_12608(param1);
  uStack_8 = 0;
  _auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  unnamed_function_12609(param1,auStack_28);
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
  unnamed_function_12906(param1 + 0x48);
  unnamed_function_12900(param1 + 0x28);
  return;
}



/* F12608   WASM index 12608  Address 0x80e6e408 */

void unnamed_function_12608(int param1)

{
  int iVar1;
  int param1_00;
  uint uVar2;
  undefined4 uVar3;
  int param1_01;
  int iStack_4;
  
  uVar2 = *(uint *)(param1 + 0x80);
  if (uVar2 == 0) {
    param1_00 = 0;
  }
  else {
    if (0x3fffffff < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar3 = *(undefined4 *)(param1 + 0x7c);
    param1_01 = uVar2 << 2;
    param1_00 = export::_Znwm(param1_01);
    if (param1_01 != 0) {
      memory_copy(0,0,param1_01,uVar3,param1_00);
    }
    iVar1 = 0;
    do {
      unnamed_function_12611(param1,*(undefined4 *)(param1_00 + iVar1));
      iVar1 = iVar1 + 4;
    } while (param1_01 != iVar1);
  }
  iStack_4 = param1 + 0x88;
  unnamed_function_4767(&iStack_4,*(undefined4 *)(param1 + 0x8c));
  *(int *)(param1 + 0x88) = param1 + 0x8c;
  *(undefined8 *)(param1 + 0x8c) = 0;
  if (param1_00 != 0) {
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F12609   WASM index 12609  Address 0x80e6e4c2 */

void unnamed_function_12609(int param1,char *param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 auVar5 [16];
  undefined1 (*param1_00) [16];
  undefined4 *puVar6;
  undefined1 (*pauVar7) [16];
  int *piVar8;
  undefined8 *puVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  undefined4 uVar16;
  double param5;
  int iVar17;
  uint uVar18;
  uint uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 uStack_628;
  undefined8 uStack_620;
  undefined1 auStack_618 [16];
  undefined1 auStack_608 [16];
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  int **ppiStack_5b8;
  undefined4 uStack_5b4;
  int **ppiStack_5b0;
  undefined4 uStack_5ac;
  undefined4 auStack_5a8 [2];
  undefined1 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined1 auStack_588 [12];
  int *piStack_57c;
  undefined4 uStack_578;
  undefined1 uStack_570;
  undefined8 uStack_568;
  int *piStack_560;
  int *piStack_55c;
  undefined1 auStack_558 [12];
  int *piStack_54c;
  undefined4 *puStack_548;
  undefined4 uStack_544;
  undefined1 auStack_540 [16];
  undefined1 auStack_530 [12];
  int *piStack_524;
  undefined8 uStack_520;
  undefined4 uStack_518;
  undefined1 uStack_514;
  undefined1 uStack_510;
  char cStack_50d;
  undefined8 uStack_508;
  int *piStack_500;
  int *piStack_4fc;
  undefined1 auStack_4f8 [12];
  int *piStack_4ec;
  undefined4 uStack_4e8;
  undefined1 auStack_4e0 [16];
  undefined1 auStack_4d0 [12];
  int *piStack_4c4;
  undefined8 uStack_4c0;
  undefined4 *puStack_4b8;
  undefined4 uStack_4b4;
  undefined1 auStack_4b0 [16];
  undefined1 auStack_4a0 [12];
  int *piStack_494;
  undefined8 uStack_490;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined1 uStack_480;
  undefined7 uStack_47f;
  undefined1 auStack_478 [12];
  int *piStack_46c;
  undefined1 auStack_468 [8];
  undefined8 uStack_460;
  undefined4 uStack_458;
  undefined1 auStack_450 [16];
  undefined1 auStack_440 [12];
  int *piStack_434;
  undefined8 uStack_430;
  undefined4 *puStack_428;
  undefined4 uStack_424;
  undefined1 auStack_420 [20];
  int *apiStack_40c [7];
  undefined1 auStack_3f0 [16];
  int *piStack_3e0;
  int *piStack_3dc;
  undefined4 uStack_3d8;
  int *piStack_3d4;
  undefined4 uStack_3d0;
  int *piStack_3cc;
  undefined4 uStack_3c8;
  undefined1 auStack_3c0 [16];
  undefined4 *puStack_3b0;
  int *piStack_3ac;
  undefined4 uStack_3a8;
  int *piStack_3a4;
  undefined4 uStack_3a0;
  int *piStack_39c;
  undefined4 uStack_398;
  undefined1 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined1 auStack_378 [16];
  undefined4 uStack_368;
  undefined1 uStack_360;
  undefined8 uStack_358;
  undefined4 *puStack_350;
  undefined4 *puStack_34c;
  undefined1 auStack_348 [16];
  undefined4 uStack_338;
  undefined1 uStack_330;
  undefined8 uStack_328;
  undefined4 *puStack_320;
  undefined4 *puStack_31c;
  undefined1 auStack_318 [16];
  undefined4 uStack_308;
  undefined1 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined4 uStack_2d8;
  undefined1 uStack_2d0;
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [16];
  undefined4 uStack_2a8;
  undefined1 uStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [16];
  undefined8 uStack_280;
  int **ppiStack_278;
  undefined4 uStack_274;
  undefined1 auStack_270 [16];
  undefined1 auStack_260 [12];
  int *piStack_254;
  undefined8 uStack_250;
  undefined4 auStack_248 [2];
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [12];
  int *piStack_224;
  undefined8 uStack_220;
  undefined4 *puStack_218;
  undefined4 uStack_214;
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [12];
  int *piStack_1f4;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [4];
  int *apiStack_1d4 [3];
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  uint uStack_1b8;
  undefined8 uStack_1b0;
  int *piStack_1a8;
  int *piStack_1a4;
  undefined1 auStack_1a0 [16];
  undefined4 uStack_190;
  undefined1 uStack_188;
  undefined8 uStack_180;
  undefined4 *puStack_178;
  undefined4 *puStack_174;
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined1 uStack_128;
  undefined8 uStack_120;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined8 *puStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [20];
  int *piStack_b4;
  int *piStack_ac;
  int *piStack_a4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined4 uStack_4c;
  undefined1 uStack_48;
  char cStack_41;
  undefined1 auStack_40 [20];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  char cStack_d;
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  iVar10 = *(int *)(param1 + 100);
  if (*param2 != '\x03') {
    if (iVar10 == 0) {
      return;
    }
    unnamed_function_12906(iVar10);
    iVar10 = *(int *)(param1 + 100);
    *(undefined4 *)(param1 + 100) = 0;
    if (iVar10 == 0) {
      return;
    }
    uVar16 = unnamed_function_12905(iVar10);
    unnamed_function_14769(uVar16);
    return;
  }
  if (iVar10 == 0) {
    param1_00 = (undefined1 (*) [16])export::_Znwm(0x1c);
    *param1_00 = ZEXT816(0);
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    *(undefined8 *)(puVar6 + 4) = 0;
    *puVar6 = 0x1c94a0;
    *(undefined8 *)(puVar6 + 1) = 0;
    *(undefined4 *)(param1_00[1] + 8) = 0;
    *(undefined4 **)(param1_00[1] + 4) = puVar6;
    *(undefined1 (**) [16])(param1 + 100) = param1_00;
    puVar6[3] = puVar6 + 4;
    *(undefined4 **)param1_00[1] = puVar6 + 3;
    uStack_8 = 0;
    uStack_c = 0x67626476;
    cStack_1 = '\x04';
    cStack_d = '\x05';
    uStack_18 = uRam00144eb0;
    uStack_14 = uRam00144eb4;
    uStack_13 = 0;
    uStack_48 = 0;
    uStack_4c = 0x746f6f72;
    cStack_41 = '\x04';
    auStack_60 = ZEXT816(0x4075400000000000);
    auStack_70._8_8_ = 0x4059000000000000;
    auStack_70._0_8_ = 0x4024000000000000;
    uStack_1b0 = 0;
    uStack_1b8 = CONCAT31(uStack_1b8._1_3_,3);
    uStack_1c0 = CONCAT44(uStack_1c0._4_4_,0x1460d2);
    piStack_1a4 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_1a4 + 0x17) = 5;
    *piStack_1a4 = 0x174328;
    piStack_1a4[1] = 0;
    piStack_1a4[2] = 0;
    *(undefined1 *)((int)piStack_1a4 + 0x11) = 0;
    piStack_1a4[3] = iRam0013c24a;
    *(undefined1 *)(piStack_1a4 + 4) = uRam0013c24e;
    auStack_1a0 = ZEXT816(0);
    uStack_180 = 0;
    uStack_188 = 3;
    uStack_190 = 0x146670;
    piStack_1a8 = piStack_1a4 + 3;
    puStack_174 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_174 + 0x17) = 4;
    *puStack_174 = 0x174328;
    *(undefined8 *)(puStack_174 + 1) = 0;
    *(undefined1 *)(puStack_174 + 4) = 0;
    puStack_174[3] = 0x74786574;
    auStack_170 = ZEXT816(0);
    puStack_178 = puStack_174 + 3;
    unnamed_function_11486(auStack_1e8,9.0,6.0,322.0,0.0);
    uStack_138 = uStack_1c8;
    uStack_160 = 0x13393e;
    uStack_120 = 0;
    uStack_128 = 3;
    uStack_130 = 0x130738;
    auStack_158 = auStack_1e8;
    auStack_148 = _auStack_1d8;
    uStack_1c8 = 0;
    _auStack_1d8 = ZEXT816(0);
    puStack_114 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_114 + 0x17) = 0;
    *puStack_114 = 0x174328;
    *(undefined8 *)(puStack_114 + 1) = 0;
    *(undefined1 *)(puStack_114 + 3) = 0;
    auStack_110 = ZEXT816(0);
    puStack_118 = puStack_114 + 3;
    auStack_3f0._8_8_ = 0;
    auStack_3f0[0] = 3;
    apiStack_40c[5] = (int *)0x12e990;
    piStack_3dc = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_3dc + 0x17) = 9;
    *piStack_3dc = 0x174328;
    *(undefined8 *)(piStack_3dc + 1) = 0;
    *(undefined1 *)((int)piStack_3dc + 0x15) = 0;
    uVar3 = uRam00145a20;
    *(undefined8 *)(piStack_3dc + 3) = uRam00145a20;
    uVar4 = uRam00145a28;
    *(undefined1 *)(piStack_3dc + 5) = uRam00145a28;
    uStack_3d8 = 0;
    piStack_3d4 = (int *)0x0;
    uStack_3d0 = 0;
    piStack_3cc = (int *)0x0;
    auStack_3c0._8_8_ = 0;
    auStack_3c0[0] = 3;
    uStack_3c8 = 0x13cd1e;
    piStack_3e0 = piStack_3dc + 3;
    piStack_3ac = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_3ac + 0x17) = 9;
    *piStack_3ac = 0x174328;
    *(undefined8 *)(piStack_3ac + 1) = 0;
    *(undefined1 *)((int)piStack_3ac + 0x15) = 0;
    *(undefined8 *)(piStack_3ac + 3) = uVar3;
    *(undefined1 *)(piStack_3ac + 5) = uVar4;
    uStack_3a8 = 0;
    piStack_3a4 = (int *)0x0;
    uStack_3a0 = 0;
    piStack_39c = (int *)0x0;
    uStack_380 = 0;
    uStack_388 = 0x4026000000000000;
    uStack_390 = 2;
    uStack_398 = 0x140d53;
    auStack_378 = ZEXT816(0);
    uStack_358 = 0;
    uStack_360 = 3;
    uStack_368 = 0x137288;
    puStack_3b0 = piStack_3ac + 3;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    *puVar6 = 0x174328;
    *(undefined8 *)(puVar6 + 1) = 0;
    pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
    *(undefined8 *)(puVar6 + 4) = 0x8000002000000012;
    puVar6[3] = pauVar7;
    pauVar7[1][2] = 0;
    *pauVar7 = auRam0016bce0;
    *(undefined2 *)pauVar7[1] = uRam0016bcf0;
    puStack_350 = puVar6 + 3;
    auStack_348 = ZEXT816(0);
    uStack_328 = 0;
    uStack_330 = 3;
    uStack_338 = 0x13a738;
    puStack_34c = puVar6;
    puStack_31c = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_31c + 0x17) = 3;
    *puStack_31c = 0x174328;
    *(undefined8 *)(puStack_31c + 1) = 0;
    *(undefined1 *)((int)puStack_31c + 0xf) = 0;
    *(undefined2 *)(puStack_31c + 3) = uRam00138856;
    *(undefined1 *)((int)puStack_31c + 0xe) = uRam00138858;
    auStack_318 = ZEXT816(0);
    uStack_2f0 = 0;
    uStack_2f8 = 0x3ff0000000000000;
    uStack_300 = 1;
    uStack_308 = 0x1429de;
    auStack_2e8 = ZEXT816(0);
    uStack_2d0 = 1;
    uStack_2d8 = 0x138d58;
    puStack_320 = puStack_31c + 3;
    uStack_274 = 8;
    auStack_2b8 = ZEXT816(0);
    auStack_2c8 = ZEXT816(0);
    uStack_298 = 0x402db33333333333;
    uStack_2a0 = 2;
    uStack_2a8 = 0x132dc5;
    uStack_280 = 0;
    auStack_290 = ZEXT816(0);
    ppiStack_278 = apiStack_40c + 5;
    uStack_5c0 = CONCAT44(8,ppiStack_278);
    unnamed_function_5756(auStack_270,&uStack_5c0);
    uStack_220 = uStack_250;
    uStack_214 = 1;
    auStack_248[0] = 0x131a8f;
    auStack_240 = auStack_270;
    _auStack_230 = _auStack_260;
    uStack_250 = 0;
    puStack_218 = auStack_248;
    uStack_5c8 = CONCAT44(1,puStack_218);
    _auStack_260 = ZEXT816(0);
    unnamed_function_5756(auStack_210,&uStack_5c8);
    uStack_d8 = uStack_1f0;
    uStack_cc = 5;
    uStack_100 = 0x143d1f;
    auStack_f8 = auStack_210;
    auStack_e8 = _auStack_200;
    uStack_1f0 = 0;
    puStack_d0 = &uStack_1c0;
    uStack_5d0 = CONCAT44(5,puStack_d0);
    _auStack_200 = ZEXT816(0);
    unnamed_function_5756(auStack_c8,&uStack_5d0);
    uStack_9c = 1;
    uStack_5d8 = CONCAT44(1,auStack_c8);
    puStack_a0 = auStack_c8;
    unnamed_function_5755(auStack_98,&uStack_5d8);
    _auStack_478 = ZEXT816(0x3ff0000000000000);
    uStack_480 = 1;
    uStack_488 = 0x13074f;
    _auStack_468 = ZEXT816(0);
    uStack_508 = 0;
    uStack_510 = 3;
    uStack_518 = 0x13ba9a;
    piVar8 = (int *)export::_Znwm(0x18);
    *piVar8 = 0x174328;
    piVar8[1] = 0;
    piVar8[2] = 0;
    pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
    piVar8[4] = 0x13;
    piVar8[5] = -0x7fffffe0;
    piVar8[3] = (int)pauVar7;
    pauVar7[1][3] = 0;
    auVar5[0xf] = (undefined1)uRam0016c20e;
    auVar5._0_15_ = auRam0016c1ff;
    *pauVar7 = auVar5;
    *(undefined4 *)(*pauVar7 + 0xf) = uRam0016c20e;
    piStack_500 = piVar8 + 3;
    _auStack_4f8 = ZEXT816(0);
    uStack_590 = 0;
    uStack_598 = 0x3ff0000000000000;
    uStack_5a0 = 2;
    auStack_5a8[0] = 0x130162;
    _auStack_588 = ZEXT816(0);
    uStack_568 = 0;
    uStack_570 = 3;
    uStack_578 = 0x137288;
    piStack_4fc = piVar8;
    piVar8 = (int *)export::_Znwm(0x18);
    *piVar8 = 0x174328;
    piVar8[1] = 0;
    piVar8[2] = 0;
    puVar9 = (undefined8 *)export::_Znwm(0x20);
    piVar8[4] = 0x19;
    piVar8[5] = -0x7fffffe0;
    piVar8[3] = (int)puVar9;
    *(undefined1 *)((int)puVar9 + 0x19) = 0;
    *(undefined1 *)(puVar9 + 3) = uRam0016bf98;
    *(undefined1 (*) [16])(puVar9 + 1) = auRam0016bf88;
    *puVar9 = uRam0016bf80;
    uStack_544 = 2;
    piStack_560 = piVar8 + 3;
    _auStack_558 = ZEXT816(0);
    puStack_548 = auStack_5a8;
    uStack_5e0 = CONCAT44(2,puStack_548);
    piStack_55c = piVar8;
    unnamed_function_5756(auStack_540,&uStack_5e0);
    uStack_4c0 = uStack_520;
    uStack_4b4 = 2;
    uStack_4e8 = 0x137f1b;
    auStack_4e0 = auStack_540;
    _auStack_4d0 = _auStack_530;
    uStack_520 = 0;
    puStack_4b8 = &uStack_518;
    uStack_5e8 = CONCAT44(2,puStack_4b8);
    _auStack_530 = ZEXT816(0);
    unnamed_function_5756(auStack_4b0,&uStack_5e8);
    uStack_430 = uStack_490;
    uStack_424 = 2;
    uStack_458 = 0x143d1f;
    auStack_450 = auStack_4b0;
    _auStack_440 = _auStack_4a0;
    uStack_490 = 0;
    puStack_428 = &uStack_488;
    uStack_5f0 = CONCAT44(2,puStack_428);
    _auStack_4a0 = ZEXT816(0);
    unnamed_function_5756(auStack_420,&uStack_5f0);
    uStack_5f8 = uStack_78;
    auStack_608 = auStack_88;
    auStack_618 = auStack_98;
    unnamed_function_11735(auStack_40,&uStack_4c,auStack_70,auStack_618,auStack_420);
    unnamed_function_12903(param1_00,&uStack_c,&uStack_18,auStack_40,0x5a,0);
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
    if ((apiStack_40c[4] != (int *)0x0) &&
       (iVar10 = apiStack_40c[4][1], apiStack_40c[4][1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_40c[4] + 8) * 4))(apiStack_40c[4]);
      iVar10 = apiStack_40c[4][2];
      if ((iVar10 == 0) || (apiStack_40c[4][2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_40c[4] + 0x10) * 4))(apiStack_40c[4]);
      }
    }
    if ((apiStack_40c[2] != (int *)0x0) &&
       (iVar10 = apiStack_40c[2][1], apiStack_40c[2][1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_40c[2] + 8) * 4))(apiStack_40c[2]);
      iVar10 = apiStack_40c[2][2];
      if ((iVar10 == 0) || (apiStack_40c[2][2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_40c[2] + 0x10) * 4))(apiStack_40c[2]);
      }
    }
    if ((apiStack_40c[0] != (int *)0x0) &&
       (iVar10 = apiStack_40c[0][1], apiStack_40c[0][1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_40c[0] + 8) * 4))(apiStack_40c[0]);
      iVar10 = apiStack_40c[0][2];
      if ((iVar10 == 0) || (apiStack_40c[0][2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_40c[0] + 0x10) * 4))(apiStack_40c[0]);
      }
    }
    piVar8 = uStack_430._4_4_;
    if ((uStack_430._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_430._4_4_[1], uStack_430._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_430._4_4_ + 8) * 4))(uStack_430._4_4_);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_434;
    if ((piStack_434 != (int *)0x0) &&
       (iVar10 = piStack_434[1], piStack_434[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_434 + 8) * 4))(piStack_434);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar16 = auStack_440._4_4_;
    if (((int *)auStack_440._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_440._4_4_ + 4), *(int *)(auStack_440._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_440._4_4_ + 8) * 4))(auStack_440._4_4_);
      iVar10 = *(int *)(uVar16 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar16 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar16);
      }
    }
    piVar8 = uStack_460._4_4_;
    if ((uStack_460._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_460._4_4_[1], uStack_460._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_460._4_4_ + 8) * 4))(uStack_460._4_4_);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar16 = auStack_468._4_4_;
    if (((int *)auStack_468._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_468._4_4_ + 4), *(int *)(auStack_468._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_468._4_4_ + 8) * 4))(auStack_468._4_4_);
      iVar10 = *(int *)(uVar16 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar16 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar16);
      }
    }
    piVar8 = piStack_46c;
    if ((piStack_46c != (int *)0x0) &&
       (iVar10 = piStack_46c[1], piStack_46c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_46c + 8) * 4))(piStack_46c);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = uStack_490._4_4_;
    if ((uStack_490._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_490._4_4_[1], uStack_490._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_490._4_4_ + 8) * 4))(uStack_490._4_4_);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_494;
    if ((piStack_494 != (int *)0x0) &&
       (iVar10 = piStack_494[1], piStack_494[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_494 + 8) * 4))(piStack_494);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar16 = auStack_4a0._4_4_;
    if (((int *)auStack_4a0._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_4a0._4_4_ + 4), *(int *)(auStack_4a0._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4a0._4_4_ + 8) * 4))(auStack_4a0._4_4_);
      iVar10 = *(int *)(uVar16 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar16 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar16);
      }
    }
    piVar8 = uStack_4c0._4_4_;
    if ((uStack_4c0._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_4c0._4_4_[1], uStack_4c0._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_4c0._4_4_ + 8) * 4))(uStack_4c0._4_4_);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_4c4;
    if ((piStack_4c4 != (int *)0x0) &&
       (iVar10 = piStack_4c4[1], piStack_4c4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c4 + 8) * 4))(piStack_4c4);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar16 = auStack_4d0._4_4_;
    if (((int *)auStack_4d0._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_4d0._4_4_ + 4), *(int *)(auStack_4d0._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4d0._4_4_ + 8) * 4))(auStack_4d0._4_4_);
      iVar10 = *(int *)(uVar16 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar16 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar16);
      }
    }
    piVar8 = piStack_4ec;
    if ((piStack_4ec != (int *)0x0) &&
       (iVar10 = piStack_4ec[1], piStack_4ec[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4ec + 8) * 4))(piStack_4ec);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar16 = auStack_4f8._4_4_;
    if (((int *)auStack_4f8._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_4f8._4_4_ + 4), *(int *)(auStack_4f8._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4f8._4_4_ + 8) * 4))(auStack_4f8._4_4_);
      iVar10 = *(int *)(uVar16 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar16 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar16);
      }
    }
    piVar8 = piStack_4fc;
    if ((piStack_4fc != (int *)0x0) &&
       (iVar10 = piStack_4fc[1], piStack_4fc[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4fc + 8) * 4))(piStack_4fc);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = uStack_520._4_4_;
    if ((uStack_520._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_520._4_4_[1], uStack_520._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_520._4_4_ + 8) * 4))(uStack_520._4_4_);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_524;
    if ((piStack_524 != (int *)0x0) &&
       (iVar10 = piStack_524[1], piStack_524[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_524 + 8) * 4))(piStack_524);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar16 = auStack_530._4_4_;
    if (((int *)auStack_530._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_530._4_4_ + 4), *(int *)(auStack_530._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_530._4_4_ + 8) * 4))(auStack_530._4_4_);
      iVar10 = *(int *)(uVar16 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar16 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar16);
      }
    }
    piVar8 = piStack_54c;
    if ((piStack_54c != (int *)0x0) &&
       (iVar10 = piStack_54c[1], piStack_54c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54c + 8) * 4))(piStack_54c);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar16 = auStack_558._4_4_;
    if (((int *)auStack_558._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_558._4_4_ + 4), *(int *)(auStack_558._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_558._4_4_ + 8) * 4))(auStack_558._4_4_);
      iVar10 = *(int *)(uVar16 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar16 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar16);
      }
    }
    piVar8 = piStack_55c;
    if ((piStack_55c != (int *)0x0) &&
       (iVar10 = piStack_55c[1], piStack_55c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_55c + 8) * 4))(piStack_55c);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_57c;
    if ((piStack_57c != (int *)0x0) &&
       (iVar10 = piStack_57c[1], piStack_57c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_57c + 8) * 4))(piStack_57c);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar16 = auStack_588._4_4_;
    if (((int *)auStack_588._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_588._4_4_ + 4), *(int *)(auStack_588._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_588._4_4_ + 8) * 4))(auStack_588._4_4_);
      iVar10 = *(int *)(uVar16 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar16 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar16);
      }
    }
    piVar8 = uStack_590._4_4_;
    if ((uStack_590._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_590._4_4_[1], uStack_590._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_590._4_4_ + 8) * 4))(uStack_590._4_4_);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    if ((piStack_a4 != (int *)0x0) &&
       (iVar10 = piStack_a4[1], piStack_a4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar10 = piStack_a4[2];
      if ((iVar10 == 0) || (piStack_a4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(piStack_a4);
      }
    }
    if ((piStack_ac != (int *)0x0) &&
       (iVar10 = piStack_ac[1], piStack_ac[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar10 = piStack_ac[2];
      if ((iVar10 == 0) || (piStack_ac[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(piStack_ac);
      }
    }
    if ((piStack_b4 != (int *)0x0) &&
       (iVar10 = piStack_b4[1], piStack_b4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar10 = piStack_b4[2];
      if ((iVar10 == 0) || (piStack_b4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(piStack_b4);
      }
    }
    iVar10 = 0xf0;
    do {
      piVar8 = *(int **)((int)&uStack_1c8 + iVar10 + 4);
      if ((piVar8 != (int *)0x0) && (iVar17 = piVar8[1], piVar8[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar17 = piVar8[2];
        if ((iVar17 == 0) || (piVar8[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = *(int **)(auStack_1d8 + iVar10 + 0xc);
      if ((piVar8 != (int *)0x0) && (iVar17 = piVar8[1], piVar8[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar17 = piVar8[2];
        if ((iVar17 == 0) || (piVar8[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = *(int **)(auStack_1d8 + iVar10 + 4);
      if ((piVar8 != (int *)0x0) && (iVar17 = piVar8[1], piVar8[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar17 = piVar8[2];
        if ((iVar17 == 0) || (piVar8[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      iVar10 = iVar10 + -0x30;
    } while (iVar10 != 0);
    piVar8 = uStack_1f0._4_4_;
    if ((uStack_1f0._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_1f0._4_4_[1], uStack_1f0._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1f0._4_4_ + 8) * 4))(uStack_1f0._4_4_);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_1f4;
    if ((piStack_1f4 != (int *)0x0) &&
       (iVar10 = piStack_1f4[1], piStack_1f4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(piStack_1f4);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar16 = auStack_200._4_4_;
    if (((int *)auStack_200._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_200._4_4_ + 4), *(int *)(auStack_200._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_200._4_4_ + 8) * 4))(auStack_200._4_4_);
      iVar10 = *(int *)(uVar16 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar16 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar16);
      }
    }
    piVar8 = uStack_220._4_4_;
    if ((uStack_220._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_220._4_4_[1], uStack_220._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_220._4_4_ + 8) * 4))(uStack_220._4_4_);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_224;
    if ((piStack_224 != (int *)0x0) &&
       (iVar10 = piStack_224[1], piStack_224[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar16 = auStack_230._4_4_;
    if (((int *)auStack_230._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_230._4_4_ + 4), *(int *)(auStack_230._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_230._4_4_ + 8) * 4))(auStack_230._4_4_);
      iVar10 = *(int *)(uVar16 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar16 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar16);
      }
    }
    piVar8 = uStack_250._4_4_;
    if ((uStack_250._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_250._4_4_[1], uStack_250._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_250._4_4_ + 8) * 4))(uStack_250._4_4_);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_254;
    if ((piStack_254 != (int *)0x0) &&
       (iVar10 = piStack_254[1], piStack_254[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(piStack_254);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar16 = auStack_260._4_4_;
    if (((int *)auStack_260._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_260._4_4_ + 4), *(int *)(auStack_260._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_260._4_4_ + 8) * 4))(auStack_260._4_4_);
      iVar10 = *(int *)(uVar16 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar16 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar16);
      }
    }
    iVar10 = 0x180;
    do {
      piVar8 = *(int **)((int)apiStack_40c + iVar10 + 0x10);
      if ((piVar8 != (int *)0x0) && (iVar17 = piVar8[1], piVar8[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar17 = piVar8[2];
        if ((iVar17 == 0) || (piVar8[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = *(int **)((int)apiStack_40c + iVar10 + 8);
      if ((piVar8 != (int *)0x0) && (iVar17 = piVar8[1], piVar8[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar17 = piVar8[2];
        if ((iVar17 == 0) || (piVar8[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = *(int **)((int)apiStack_40c + iVar10);
      if ((piVar8 != (int *)0x0) && (iVar17 = piVar8[1], piVar8[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar17 = piVar8[2];
        if ((iVar17 == 0) || (piVar8[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      iVar10 = iVar10 + -0x30;
    } while (iVar10 != 0);
    piVar8 = uStack_1c8._4_4_;
    if ((uStack_1c8._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_1c8._4_4_[1], uStack_1c8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1c8._4_4_ + 8) * 4))(uStack_1c8._4_4_);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = apiStack_1d4[2];
    if ((apiStack_1d4[2] != (int *)0x0) &&
       (iVar10 = apiStack_1d4[2][1], apiStack_1d4[2][1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_1d4[2] + 8) * 4))(apiStack_1d4[2]);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = apiStack_1d4[0];
    if ((apiStack_1d4[0] != (int *)0x0) &&
       (iVar10 = apiStack_1d4[0][1], apiStack_1d4[0][1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_1d4[0] + 8) * 4))(apiStack_1d4[0]);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    if (cStack_41 < '\0') {
      unnamed_function_14769(uStack_4c);
    }
    if (cStack_d < '\0') {
      unnamed_function_14769(uStack_18);
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
  }
  puVar11 = (uint *)0x1c0b90;
  if (*param2 == '\x03') {
    puVar11 = *(uint **)(param2 + 0x10);
  }
  uVar18 = (uint)*(char *)((int)puVar11 + 0xb);
  uVar12 = puVar11[1];
  if (-1 < (int)uVar18) {
    uVar12 = uVar18;
  }
  if (uVar12 == 0) {
    param5 = 14.85;
    goto code_r0x80e70304;
  }
  uVar14 = 1;
  puVar13 = (uint *)*puVar11;
  if (-1 < (int)uVar18) {
    puVar13 = puVar11;
  }
  puVar15 = puVar13;
  if (uVar12 < 4) {
code_r0x80e702c8:
    do {
      uVar14 = uVar14 + ((char)*puVar15 == '\n');
      puVar15 = (uint *)((int)puVar15 + 1);
    } while (puVar15 != (uint *)((int)puVar13 + uVar12));
  }
  else {
    uVar19 = uVar12 & 0xfffffffc;
    uVar18 = uVar19;
    auVar5 = ZEXT816(1);
    do {
      auVar21._8_8_ = 0xa0a0a0a0a0a0a0a;
      auVar21._0_8_ = 0xa0a0a0a0a0a0a0a;
      auVar20 = i8x16_eq(auVar21,ZEXT416(*puVar15));
      auVar20 = i16x8_extend_low_i8x16_u(auVar20);
      auVar21 = i32x4_extend_low_i16x8_u(auVar20);
      auVar22._8_8_ = 0x100000001;
      auVar22._0_8_ = 0x100000001;
      auVar21 = auVar21 & auVar22;
      auVar20._0_4_ = auVar5._0_4_ + auVar21._0_4_;
      auVar20._4_4_ = auVar5._4_4_ + auVar21._4_4_;
      auVar20._8_4_ = auVar5._8_4_ + auVar21._8_4_;
      auVar20._12_4_ = auVar5._12_4_ + auVar21._12_4_;
      puVar15 = puVar15 + 1;
      uVar18 = uVar18 - 4;
      auVar5 = auVar20;
    } while (uVar18 != 0);
    uVar14 = auVar20._0_4_ + auVar20._8_4_ +
             auVar20._4_4_ +
             (int)(CONCAT17((char)((uint)auVar20._12_4_ >> 0x18),
                            CONCAT16((char)((uint)auVar20._12_4_ >> 0x10),
                                     CONCAT15((char)((uint)auVar20._12_4_ >> 8),
                                              CONCAT14((char)auVar20._12_4_,auVar20._8_4_)))) >>
                  0x20);
    puVar15 = (uint *)((int)puVar13 + uVar19);
    if (uVar19 != uVar12) goto code_r0x80e702c8;
  }
  param5 = (double)uVar14 * 14.85;
code_r0x80e70304:
  uVar16 = *(undefined4 *)(param1 + 100);
  uStack_518 = 0x74786574;
  cStack_50d = '\x04';
  uStack_514 = 0;
  apiStack_40c[5] = (int *)0x130738;
  if (*(char *)((int)puVar11 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_1c0,*puVar11,puVar11[1]);
  }
  else {
    uStack_1b8 = puVar11[2];
    uStack_1c0 = *(undefined8 *)puVar11;
  }
  auStack_3f0._8_8_ = 0;
  auStack_3f0._1_7_ = SUB87(auStack_3f0._0_8_,1);
  auStack_3f0[0] = 3;
  piStack_3dc = (int *)export::_Znwm(0x18);
  *piStack_3dc = 0x174328;
  piStack_3dc[1] = 0;
  piStack_3dc[2] = 0;
  *(undefined8 *)(piStack_3dc + 3) = uStack_1c0;
  piStack_3dc[5] = uStack_1b8;
  uStack_3d8 = 0;
  piStack_3d4 = (int *)0x0;
  uStack_3d0 = 0;
  piStack_3cc = (int *)0x0;
  piStack_3e0 = piStack_3dc + 3;
  unnamed_function_11486(&uStack_488,9.0,6.0,322.0,param5);
  auVar5 = _auStack_468;
  uStack_5ac = 2;
  uStack_3c8 = 0x13393e;
  auStack_3c0._4_4_ = uStack_484;
  auStack_3c0._0_4_ = uStack_488;
  auStack_3c0[8] = uStack_480;
  auStack_3c0._9_7_ = uStack_47f;
  puStack_3b0 = auStack_478._0_4_;
  piStack_3ac = auStack_478._4_4_;
  uStack_3a8 = auStack_478._8_4_;
  piStack_3a4 = auStack_478._12_4_;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uStack_460;
  _auStack_468 = auVar1 << 0x40;
  uStack_3a0 = auVar5._0_4_;
  piStack_39c = auVar5._4_4_;
  ppiStack_5b0 = apiStack_40c + 5;
  uStack_620 = CONCAT44(2,ppiStack_5b0);
  _auStack_478 = ZEXT816(0);
  unnamed_function_5756(&uStack_1c0,&uStack_620);
  unnamed_function_12909(uVar16,&uStack_518,&uStack_1c0);
  uVar16 = auStack_1a0._4_4_;
  if (((int *)auStack_1a0._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_1a0._4_4_ + 4), *(int *)(auStack_1a0._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a0._4_4_ + 8) * 4))(auStack_1a0._4_4_);
    iVar10 = *(int *)(uVar16 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar16 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar16);
    }
  }
  piVar8 = piStack_1a4;
  if ((piStack_1a4 != (int *)0x0) &&
     (iVar10 = piStack_1a4[1], piStack_1a4[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(piStack_1a4);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = uStack_1b0._4_4_;
  if ((uStack_1b0._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_1b0._4_4_[1], uStack_1b0._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1b0._4_4_ + 8) * 4))(uStack_1b0._4_4_);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_39c;
  if ((piStack_39c != (int *)0x0) &&
     (iVar10 = piStack_39c[1], piStack_39c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_39c + 8) * 4))(piStack_39c);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_3a4;
  if ((piStack_3a4 != (int *)0x0) &&
     (iVar10 = piStack_3a4[1], piStack_3a4[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3a4 + 8) * 4))(piStack_3a4);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_3ac;
  if ((piStack_3ac != (int *)0x0) &&
     (iVar10 = piStack_3ac[1], piStack_3ac[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3ac + 8) * 4))(piStack_3ac);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_3cc;
  if ((piStack_3cc != (int *)0x0) &&
     (iVar10 = piStack_3cc[1], piStack_3cc[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3cc + 8) * 4))(piStack_3cc);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_3d4;
  if ((piStack_3d4 != (int *)0x0) &&
     (iVar10 = piStack_3d4[1], piStack_3d4[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3d4 + 8) * 4))(piStack_3d4);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_3dc;
  if ((piStack_3dc != (int *)0x0) &&
     (iVar10 = piStack_3dc[1], piStack_3dc[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3dc + 8) * 4))(piStack_3dc);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar16 = auStack_468._4_4_;
  if (((int *)auStack_468._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_468._4_4_ + 4), *(int *)(auStack_468._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_468._4_4_ + 8) * 4))(auStack_468._4_4_);
    iVar10 = *(int *)(uVar16 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar16 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar16);
    }
  }
  piVar8 = piStack_46c;
  if ((piStack_46c != (int *)0x0) &&
     (iVar10 = piStack_46c[1], piStack_46c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_46c + 8) * 4))(piStack_46c);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar16 = auStack_478._4_4_;
  if (((int *)auStack_478._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_478._4_4_ + 4), *(int *)(auStack_478._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_478._4_4_ + 8) * 4))(auStack_478._4_4_);
    iVar10 = *(int *)(uVar16 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar16 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar16);
    }
  }
  if (cStack_50d < '\0') {
    unnamed_function_14769(uStack_518);
  }
  uVar16 = *(undefined4 *)(param1 + 100);
  uStack_514 = 0;
  uStack_518 = 0x746f6f72;
  cStack_50d = '\x04';
  unnamed_function_11486(&uStack_488,10.0,100.0,340.0,param5 + 12.0 + 2.0);
  auVar5 = _auStack_468;
  uStack_5b4 = 1;
  apiStack_40c[5] = (int *)0x13393e;
  auStack_3f0._4_4_ = uStack_484;
  auStack_3f0._0_4_ = uStack_488;
  auStack_3f0[8] = uStack_480;
  auStack_3f0._9_7_ = uStack_47f;
  piStack_3e0 = auStack_478._0_4_;
  piStack_3dc = auStack_478._4_4_;
  uStack_3d8 = auStack_478._8_4_;
  piStack_3d4 = auStack_478._12_4_;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uStack_460;
  _auStack_468 = auVar2 << 0x40;
  uStack_3d0 = auVar5._0_4_;
  piStack_3cc = auVar5._4_4_;
  ppiStack_5b8 = apiStack_40c + 5;
  uStack_628 = CONCAT44(1,ppiStack_5b8);
  _auStack_478 = ZEXT816(0);
  unnamed_function_5756(&uStack_1c0,&uStack_628);
  unnamed_function_12909(uVar16,&uStack_518,&uStack_1c0);
  uVar16 = auStack_1a0._4_4_;
  if (((int *)auStack_1a0._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_1a0._4_4_ + 4), *(int *)(auStack_1a0._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a0._4_4_ + 8) * 4))(auStack_1a0._4_4_);
    iVar10 = *(int *)(uVar16 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar16 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar16);
    }
  }
  piVar8 = piStack_1a4;
  if ((piStack_1a4 != (int *)0x0) &&
     (iVar10 = piStack_1a4[1], piStack_1a4[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(piStack_1a4);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = uStack_1b0._4_4_;
  if ((uStack_1b0._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_1b0._4_4_[1], uStack_1b0._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1b0._4_4_ + 8) * 4))(uStack_1b0._4_4_);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_3cc;
  if ((piStack_3cc != (int *)0x0) &&
     (iVar10 = piStack_3cc[1], piStack_3cc[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3cc + 8) * 4))(piStack_3cc);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_3d4;
  if ((piStack_3d4 != (int *)0x0) &&
     (iVar10 = piStack_3d4[1], piStack_3d4[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3d4 + 8) * 4))(piStack_3d4);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_3dc;
  if ((piStack_3dc != (int *)0x0) &&
     (iVar10 = piStack_3dc[1], piStack_3dc[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3dc + 8) * 4))(piStack_3dc);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar16 = auStack_468._4_4_;
  if (((int *)auStack_468._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_468._4_4_ + 4), *(int *)(auStack_468._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_468._4_4_ + 8) * 4))(auStack_468._4_4_);
    iVar10 = *(int *)(uVar16 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar16 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar16);
    }
  }
  piVar8 = piStack_46c;
  if ((piStack_46c != (int *)0x0) &&
     (iVar10 = piStack_46c[1], piStack_46c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_46c + 8) * 4))(piStack_46c);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar16 = auStack_478._4_4_;
  if (((int *)auStack_478._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_478._4_4_ + 4), *(int *)(auStack_478._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_478._4_4_ + 8) * 4))(auStack_478._4_4_);
    iVar10 = *(int *)(uVar16 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar16 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar16);
    }
  }
  if (cStack_50d < '\0') {
    unnamed_function_14769(uStack_518);
  }
  return;
}



/* F12610   WASM index 12610  Address 0x80e70cce */

void unnamed_function_12610(int *param1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int param1_00;
  int *piVar9;
  undefined8 *puStack_24;
  longlong lStack_20;
  undefined8 *puStack_18;
  longlong lStack_14;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  iVar8 = ((int *)*param1)[2];
  if ((iVar8 != 0) && (*(int *)(iVar8 + 4) != -1)) {
    param1_00 = *(int *)*param1;
    puStack_c = (undefined8 *)export::_Znwm(0x20);
    *(undefined1 *)((int)puStack_c + 0x1e) = 0;
    *puStack_c = uRam0013f77b;
    auVar4._14_2_ = uRam0013f791;
    auVar4._0_14_ = auRam0013f783;
    *(undefined1 (*) [16])(puStack_c + 1) = auVar4;
    *(ulonglong *)((int)puStack_c + 0x16) = CONCAT62(uRam0013f793,uRam0013f791);
    lStack_8 = -0x7fffffdfffffffe2;
    iVar8 = unnamed_function_11899(&puStack_c);
    if (iVar8 == 0) {
      *(undefined1 *)(param1_00 + 0x94) = 0;
    }
    else {
      puStack_18 = (undefined8 *)export::_Znwm(0x20);
      *(undefined1 *)((int)puStack_18 + 0x1e) = 0;
      *puStack_18 = uRam0013f6e7;
      auVar3._14_2_ = uRam0013f6fd;
      auVar3._0_14_ = auRam0013f6ef;
      *(undefined1 (*) [16])(puStack_18 + 1) = auVar3;
      *(ulonglong *)((int)puStack_18 + 0x16) = CONCAT62(uRam0013f6ff,uRam0013f6fd);
      lStack_14 = -0x7fffffdfffffffe2;
      iVar8 = unnamed_function_11899(&puStack_18);
      if (iVar8 == 0) {
        *(undefined1 *)(param1_00 + 0x94) = 0;
      }
      else {
        puStack_24 = (undefined8 *)export::_Znwm(0x20);
        *(undefined1 *)((int)puStack_24 + 0x1e) = 0;
        *puStack_24 = uRam0013f641;
        auVar2._14_2_ = uRam0013f657;
        auVar2._0_14_ = auRam0013f649;
        *(undefined1 (*) [16])(puStack_24 + 1) = auVar2;
        *(ulonglong *)((int)puStack_24 + 0x16) = CONCAT62(uRam0013f659,uRam0013f657);
        lStack_20 = -0x7fffffdfffffffe2;
        uVar7 = unnamed_function_11899(&puStack_24);
        *(char *)(param1_00 + 0x94) = (char)uVar7;
        if (lStack_20 < 0) {
          unnamed_function_14769(puStack_24);
        }
      }
      if (lStack_14 < 0) {
        unnamed_function_14769(puStack_18);
      }
    }
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
    piVar9 = *(int **)(param1_00 + 0x70);
    while (piVar9 != (int *)(param1_00 + 0x74)) {
      unnamed_function_12612(param1_00,piVar9 + 6);
      piVar6 = piVar9;
      piVar5 = (int *)piVar9[1];
      if ((int *)piVar9[1] == (int *)0x0) {
        do {
          piVar9 = (int *)piVar6[2];
          bVar1 = piVar6 != (int *)*piVar9;
          piVar6 = piVar9;
        } while (bVar1);
      }
      else {
        do {
          piVar9 = piVar5;
          piVar5 = (int *)*piVar9;
        } while ((int *)*piVar9 != (int *)0x0);
      }
    }
  }
  return;
}



/* F12611   WASM index 12611  Address 0x80e70ec9 */

void unnamed_function_12611(int param1,int param2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int param1_00;
  int *piVar4;
  int *piVar5;
  int param3;
  
  piVar3 = *(int **)(param1 + 0x74);
  if (piVar3 != (int *)0x0) {
    do {
      while (param2 < piVar3[4]) {
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) {
          return;
        }
      }
      if (param2 == piVar3[4]) {
        if (piVar3 == (int *)(param1 + 0x74)) {
          return;
        }
        unnamed_function_12912(param1 + 0x48,piVar3 + 6);
        piVar5 = piVar3;
        piVar2 = (int *)piVar3[1];
        if ((int *)piVar3[1] == (int *)0x0) {
          do {
            piVar4 = (int *)piVar5[2];
            bVar1 = piVar5 != (int *)*piVar4;
            piVar5 = piVar4;
          } while (bVar1);
        }
        else {
          do {
            piVar4 = piVar2;
            piVar2 = (int *)*piVar4;
          } while ((int *)*piVar4 != (int *)0x0);
        }
        if (piVar3 == *(int **)(param1 + 0x70)) {
          *(int **)(param1 + 0x70) = piVar4;
        }
        *(int *)(param1 + 0x78) = *(int *)(param1 + 0x78) + -1;
        unnamed_function_867(*(undefined4 *)(param1 + 0x74),piVar3);
        if (*(char *)((int)piVar3 + 0x3f) < '\0') {
          unnamed_function_14769(piVar3[0xd]);
        }
        if (*(char *)((int)piVar3 + 0x33) < '\0') {
          unnamed_function_14769(piVar3[10]);
        }
        if (*(char *)((int)piVar3 + 0x23) < '\0') {
          unnamed_function_14769(piVar3[6]);
        }
        unnamed_function_14769(piVar3);
        param1_00 = *(int *)(param1 + 0x7c);
        param3 = *(int *)(param1 + 0x80);
        piVar3 = (int *)unnamed_function_14748(param1_00,param2,param3);
        piVar5 = (int *)(param1_00 + param3 * 4);
        if (piVar3 == (int *)0x0) {
          piVar3 = piVar5;
        }
        piVar2 = piVar3;
        if (piVar3 != piVar5) {
          while (piVar2 = piVar2 + 1, piVar2 != piVar5) {
            if (param2 != *piVar2) {
              *piVar3 = *piVar2;
              piVar3 = piVar3 + 1;
            }
          }
        }
        if (piVar3 == (int *)(*(int *)(param1 + 0x7c) + *(int *)(param1 + 0x80) * 4)) {
          return;
        }
        *(int *)(param1 + 0x80) = (int)piVar3 - *(int *)(param1 + 0x7c) >> 2;
        return;
      }
      piVar3 = (int *)piVar3[1];
    } while (piVar3 != (int *)0x0);
  }
  return;
}



/* F12612   WASM index 12612  Address 0x80e7105b */

void unnamed_function_12612(int param1,int *param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 uVar3;
  undefined4 ******ppppppuVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  double param6;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 **ppuStack_a0;
  undefined4 uStack_9c;
  undefined8 **ppuStack_98;
  undefined4 uStack_94;
  undefined8 **ppuStack_90;
  undefined4 uStack_8c;
  undefined8 **ppuStack_88;
  undefined4 uStack_84;
  undefined8 **ppuStack_80;
  undefined4 uStack_7c;
  undefined8 **ppuStack_78;
  undefined4 uStack_74;
  undefined8 *puStack_70;
  undefined8 uStack_6c;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined8 **ppuStack_40;
  undefined4 uStack_3c;
  undefined8 *puStack_38;
  longlong lStack_34;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 *****pppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  iVar5 = param1 + 0x48;
  if (*(char *)(param1 + 0x94) == '\x01') {
    iVar9 = (int)*(char *)((int)param2 + 0xb);
    iVar10 = param2[1];
    if (-1 < iVar9) {
      iVar10 = iVar9;
    }
    uVar6 = iVar10 + 4;
    if (uVar6 < 0x7fffffef) {
      piVar7 = (int *)*param2;
      if (uVar6 < 0xb) {
        uStack_4 = CONCAT13((char)uVar6,(undefined3)uStack_4);
        ppppppuVar4 = &pppppuStack_c;
      }
      else {
        ppppppuVar4 = (undefined4 ******)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar6 & 0x7ffffff0) + 0x80000010;
        pppppuStack_c = ppppppuVar4;
        uStack_8 = uVar6;
      }
      if (iVar10 != 0) {
        if (-1 < iVar9) {
          piVar7 = param2;
        }
        memory_copy(0,0,iVar10,piVar7,ppppppuVar4);
      }
      *(undefined1 *)((undefined4 *)((int)ppppppuVar4 + iVar10) + 1) = 0;
      *(undefined4 *)((int)ppppppuVar4 + iVar10) = 0x786f622e;
      uStack_3c = 1;
      ppuStack_40 = &puStack_70;
      uStack_c8 = CONCAT44(1,ppuStack_40);
      uStack_6c._0_5_ = CONCAT14(1,(undefined4)uStack_6c);
      puStack_70 = (undefined8 *)0x14467c;
      auStack_60 = ZEXT816(0);
      _auStack_50 = ZEXT816(0);
      unnamed_function_5756(&puStack_38,&uStack_c8);
      unnamed_function_12909(iVar5,&pppppuStack_c,&puStack_38);
      piVar7 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar10 = piVar7[2];
        if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar10 = piVar7[2];
        if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar10 = piVar7[2];
        if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar10 = piStack_44[1], piStack_44[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar10 = piVar7[2];
        if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      uVar3 = auStack_50._4_4_;
      if (((int *)auStack_50._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
        iVar10 = *(int *)(uVar3 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar3 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      uVar3 = auStack_60._12_4_;
      if (((int *)auStack_60._12_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
        iVar10 = *(int *)(uVar3 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar3 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      if (uStack_4 < 0) {
        unnamed_function_14769(pppppuStack_c);
      }
      iVar9 = (int)*(char *)((int)param2 + 0xb);
      iVar10 = param2[1];
      if (-1 < iVar9) {
        iVar10 = iVar9;
      }
      uVar6 = iVar10 + 5;
      if (uVar6 < 0x7fffffef) {
        piVar7 = (int *)*param2;
        if (uVar6 < 0xb) {
          uStack_4 = CONCAT13((char)uVar6,(undefined3)uStack_4);
          ppppppuVar4 = &pppppuStack_c;
        }
        else {
          ppppppuVar4 = (undefined4 ******)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
          uStack_4 = (uVar6 & 0x7ffffff0) + 0x80000010;
          pppppuStack_c = ppppppuVar4;
          uStack_8 = uVar6;
        }
        if (iVar10 != 0) {
          if (-1 < iVar9) {
            piVar7 = param2;
          }
          memory_copy(0,0,iVar10,piVar7,ppppppuVar4);
        }
        puVar8 = (undefined4 *)((int)ppppppuVar4 + iVar10);
        *(undefined1 *)((int)puVar8 + 5) = 0;
        *(undefined1 *)(puVar8 + 1) = uRam00134297;
        *puVar8 = uRam00134293;
        uStack_74 = 1;
        ppuStack_78 = &puStack_70;
        uStack_d0 = CONCAT44(1,ppuStack_78);
        uStack_6c._0_5_ = CONCAT14(1,(undefined4)uStack_6c);
        puStack_70 = (undefined8 *)0x14467c;
        auStack_60 = ZEXT816(0);
        _auStack_50 = ZEXT816(0);
        unnamed_function_5756(&puStack_38,&uStack_d0);
        unnamed_function_12909(iVar5,&pppppuStack_c,&puStack_38);
        piVar7 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar10 = piVar7[2];
          if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = piStack_1c;
        if ((piStack_1c != (int *)0x0) &&
           (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
          iVar10 = piVar7[2];
          if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = piStack_24;
        if ((piStack_24 != (int *)0x0) &&
           (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar10 = piVar7[2];
          if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar10 = piStack_44[1], piStack_44[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
          iVar10 = piVar7[2];
          if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        uVar3 = auStack_50._4_4_;
        if (((int *)auStack_50._4_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
          iVar10 = *(int *)(uVar3 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar3 + 8) = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        uVar3 = auStack_60._12_4_;
        if (((int *)auStack_60._12_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
          iVar10 = *(int *)(uVar3 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar3 + 8) = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        if (uStack_4 < 0) {
          unnamed_function_14769(pppppuStack_c);
        }
        iVar9 = (int)*(char *)((int)param2 + 0xb);
        iVar10 = param2[1];
        if (-1 < iVar9) {
          iVar10 = iVar9;
        }
        uVar6 = iVar10 + 2;
        if (uVar6 < 0x7fffffef) {
          piVar7 = (int *)*param2;
          if (uVar6 < 0xb) {
            uStack_4 = CONCAT13((char)uVar6,(undefined3)uStack_4);
            ppppppuVar4 = &pppppuStack_c;
          }
          else {
            ppppppuVar4 = (undefined4 ******)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
            uStack_4 = (uVar6 & 0x7ffffff0) + 0x80000010;
            pppppuStack_c = ppppppuVar4;
            uStack_8 = uVar6;
          }
          if (iVar10 != 0) {
            if (-1 < iVar9) {
              piVar7 = param2;
            }
            memory_copy(0,0,iVar10,piVar7,ppppppuVar4);
          }
          *(undefined1 *)((undefined2 *)((int)ppppppuVar4 + iVar10) + 1) = 0;
          *(undefined2 *)((int)ppppppuVar4 + iVar10) = 0x612e;
          uStack_7c = 1;
          ppuStack_80 = &puStack_70;
          uStack_d8 = CONCAT44(1,ppuStack_80);
          auStack_60 = ZEXT816(0x3ff0000000000000);
          uStack_6c._0_5_ = CONCAT14(1,(undefined4)uStack_6c);
          puStack_70 = (undefined8 *)0x14467c;
          _auStack_50 = ZEXT816(0);
          unnamed_function_5756(&puStack_38,&uStack_d8);
          unnamed_function_12909(iVar5,&pppppuStack_c,&puStack_38);
          if ((piStack_14 != (int *)0x0) &&
             (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
            iVar5 = piStack_14[2];
            if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
            }
          }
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
          piVar7 = piStack_44;
          if ((piStack_44 != (int *)0x0) &&
             (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
            iVar5 = piVar7[2];
            if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          uVar3 = auStack_50._4_4_;
          if (((int *)auStack_50._4_4_ != (int *)0x0) &&
             (iVar5 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar5 + -1,
             iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
            iVar5 = *(int *)(uVar3 + 8);
            if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
            }
          }
          uVar3 = auStack_60._12_4_;
          if (((int *)auStack_60._12_4_ != (int *)0x0) &&
             (iVar5 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar5 + -1,
             iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))
                      (auStack_60._12_4_);
            iVar5 = *(int *)(uVar3 + 8);
            if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
            }
          }
          if (uStack_4 < 0) {
            unnamed_function_14769(pppppuStack_c);
          }
          puStack_70 = (undefined8 *)export::_Znwm(0x20);
          *(undefined1 *)((int)puStack_70 + 0x1e) = 0;
          *puStack_70 = uRam0013f77b;
          auVar2._14_2_ = uRam0013f791;
          auVar2._0_14_ = auRam0013f783;
          *(undefined1 (*) [16])(puStack_70 + 1) = auVar2;
          *(ulonglong *)((int)puStack_70 + 0x16) = CONCAT62(uRam0013f793,uRam0013f791);
          uStack_6c = -0x7fffffdfffffffe2;
          puStack_38 = (undefined8 *)export::_Znwm(0x20);
          *(undefined1 *)((int)puStack_38 + 0x1e) = 0;
          *puStack_38 = uRam0013f6e7;
          auVar1._14_2_ = uRam0013f6fd;
          auVar1._0_14_ = auRam0013f6ef;
          *(undefined1 (*) [16])(puStack_38 + 1) = auVar1;
          *(ulonglong *)((int)puStack_38 + 0x16) = CONCAT62(uRam0013f6ff,uRam0013f6fd);
          lStack_34 = -0x7fffffdfffffffe2;
          if (*(byte *)(param2 + 0xe) == 1) {
            param6 = *(double *)(param2 + 0xc);
          }
          else {
            param6 = 0.0;
          }
          unnamed_function_12613
                    (param1,param2,&puStack_70,&puStack_38,1.0,param6,(uint)*(byte *)(param2 + 0xe))
          ;
          if (lStack_34 < 0) {
            unnamed_function_14769(puStack_38);
          }
          if (uStack_6c < 0) {
            unnamed_function_14769(puStack_70);
          }
          return;
        }
      }
    }
  }
  else {
    iVar9 = (int)*(char *)((int)param2 + 0xb);
    iVar10 = param2[1];
    if (-1 < iVar9) {
      iVar10 = iVar9;
    }
    uVar6 = iVar10 + 2;
    if (uVar6 < 0x7fffffef) {
      piVar7 = (int *)*param2;
      if (uVar6 < 0xb) {
        uStack_4 = CONCAT13((char)uVar6,(undefined3)uStack_4);
        ppppppuVar4 = &pppppuStack_c;
      }
      else {
        ppppppuVar4 = (undefined4 ******)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar6 & 0x7ffffff0) + 0x80000010;
        pppppuStack_c = ppppppuVar4;
        uStack_8 = uVar6;
      }
      if (iVar10 != 0) {
        if (-1 < iVar9) {
          piVar7 = param2;
        }
        memory_copy(0,0,iVar10,piVar7,ppppppuVar4);
      }
      *(undefined1 *)((undefined2 *)((int)ppppppuVar4 + iVar10) + 1) = 0;
      *(undefined2 *)((int)ppppppuVar4 + iVar10) = 0x612e;
      uStack_84 = 1;
      ppuStack_88 = &puStack_70;
      uStack_a8 = CONCAT44(1,ppuStack_88);
      uStack_6c._0_5_ = CONCAT14(1,(undefined4)uStack_6c);
      puStack_70 = (undefined8 *)0x14467c;
      auStack_60 = ZEXT816(0);
      _auStack_50 = ZEXT816(0);
      unnamed_function_5756(&puStack_38,&uStack_a8);
      unnamed_function_12909(iVar5,&pppppuStack_c,&puStack_38);
      piVar7 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar10 = piVar7[2];
        if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar10 = piVar7[2];
        if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar10 = piVar7[2];
        if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar10 = piStack_44[1], piStack_44[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar10 = piVar7[2];
        if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      uVar3 = auStack_50._4_4_;
      if (((int *)auStack_50._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
        iVar10 = *(int *)(uVar3 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar3 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      uVar3 = auStack_60._12_4_;
      if (((int *)auStack_60._12_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
        iVar10 = *(int *)(uVar3 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar3 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      if (uStack_4 < 0) {
        unnamed_function_14769(pppppuStack_c);
      }
      iVar9 = (int)*(char *)((int)param2 + 0xb);
      iVar10 = param2[1];
      if (-1 < iVar9) {
        iVar10 = iVar9;
      }
      uVar6 = iVar10 + 2;
      if (uVar6 < 0x7fffffef) {
        piVar7 = (int *)*param2;
        if (uVar6 < 0xb) {
          uStack_4 = CONCAT13((char)uVar6,(undefined3)uStack_4);
          ppppppuVar4 = &pppppuStack_c;
        }
        else {
          ppppppuVar4 = (undefined4 ******)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
          uStack_4 = (uVar6 & 0x7ffffff0) + 0x80000010;
          pppppuStack_c = ppppppuVar4;
          uStack_8 = uVar6;
        }
        if (iVar10 != 0) {
          if (-1 < iVar9) {
            piVar7 = param2;
          }
          memory_copy(0,0,iVar10,piVar7,ppppppuVar4);
        }
        *(undefined1 *)((undefined2 *)((int)ppppppuVar4 + iVar10) + 1) = 0;
        *(undefined2 *)((int)ppppppuVar4 + iVar10) = 0x622e;
        uStack_8c = 1;
        ppuStack_90 = &puStack_70;
        uStack_b0 = CONCAT44(1,ppuStack_90);
        uStack_6c._0_5_ = CONCAT14(1,(undefined4)uStack_6c);
        puStack_70 = (undefined8 *)0x14467c;
        auStack_60 = ZEXT816(0);
        _auStack_50 = ZEXT816(0);
        unnamed_function_5756(&puStack_38,&uStack_b0);
        unnamed_function_12909(iVar5,&pppppuStack_c,&puStack_38);
        piVar7 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar10 = piVar7[2];
          if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = piStack_1c;
        if ((piStack_1c != (int *)0x0) &&
           (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
          iVar10 = piVar7[2];
          if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = piStack_24;
        if ((piStack_24 != (int *)0x0) &&
           (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar10 = piVar7[2];
          if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar10 = piStack_44[1], piStack_44[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
          iVar10 = piVar7[2];
          if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        uVar3 = auStack_50._4_4_;
        if (((int *)auStack_50._4_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
          iVar10 = *(int *)(uVar3 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar3 + 8) = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        uVar3 = auStack_60._12_4_;
        if (((int *)auStack_60._12_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
          iVar10 = *(int *)(uVar3 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar3 + 8) = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        if (uStack_4 < 0) {
          unnamed_function_14769(pppppuStack_c);
        }
        iVar9 = (int)*(char *)((int)param2 + 0xb);
        iVar10 = param2[1];
        if (-1 < iVar9) {
          iVar10 = iVar9;
        }
        uVar6 = iVar10 + 4;
        if (uVar6 < 0x7fffffef) {
          piVar7 = (int *)*param2;
          if (uVar6 < 0xb) {
            uStack_4 = CONCAT13((char)uVar6,(undefined3)uStack_4);
            ppppppuVar4 = &pppppuStack_c;
          }
          else {
            ppppppuVar4 = (undefined4 ******)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
            uStack_4 = (uVar6 & 0x7ffffff0) + 0x80000010;
            pppppuStack_c = ppppppuVar4;
            uStack_8 = uVar6;
          }
          if (iVar10 != 0) {
            if (-1 < iVar9) {
              piVar7 = param2;
            }
            memory_copy(0,0,iVar10,piVar7,ppppppuVar4);
          }
          *(undefined1 *)((undefined4 *)((int)ppppppuVar4 + iVar10) + 1) = 0;
          *(undefined4 *)((int)ppppppuVar4 + iVar10) = 0x786f622e;
          uStack_94 = 1;
          ppuStack_98 = &puStack_70;
          uStack_b8 = CONCAT44(1,ppuStack_98);
          auStack_60 = ZEXT816(0x3ff0000000000000);
          uStack_6c._0_5_ = CONCAT14(1,(undefined4)uStack_6c);
          puStack_70 = (undefined8 *)0x14467c;
          _auStack_50 = ZEXT816(0);
          unnamed_function_5756(&puStack_38,&uStack_b8);
          unnamed_function_12909(iVar5,&pppppuStack_c,&puStack_38);
          piVar7 = piStack_14;
          if ((piStack_14 != (int *)0x0) &&
             (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
            iVar10 = piVar7[2];
            if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          piVar7 = piStack_1c;
          if ((piStack_1c != (int *)0x0) &&
             (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
            iVar10 = piVar7[2];
            if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          piVar7 = piStack_24;
          if ((piStack_24 != (int *)0x0) &&
             (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
            iVar10 = piVar7[2];
            if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          piVar7 = piStack_44;
          if ((piStack_44 != (int *)0x0) &&
             (iVar10 = piStack_44[1], piStack_44[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
            iVar10 = piVar7[2];
            if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          uVar3 = auStack_50._4_4_;
          if (((int *)auStack_50._4_4_ != (int *)0x0) &&
             (iVar10 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar10 + -1,
             iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
            iVar10 = *(int *)(uVar3 + 8);
            if ((iVar10 == 0) || (*(int *)(uVar3 + 8) = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
            }
          }
          uVar3 = auStack_60._12_4_;
          if (((int *)auStack_60._12_4_ != (int *)0x0) &&
             (iVar10 = *(int *)(auStack_60._12_4_ + 4),
             *(int *)(auStack_60._12_4_ + 4) = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))
                      (auStack_60._12_4_);
            iVar10 = *(int *)(uVar3 + 8);
            if ((iVar10 == 0) || (*(int *)(uVar3 + 8) = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
            }
          }
          if (uStack_4 < 0) {
            unnamed_function_14769(pppppuStack_c);
          }
          iVar9 = (int)*(char *)((int)param2 + 0xb);
          iVar10 = param2[1];
          if (-1 < iVar9) {
            iVar10 = iVar9;
          }
          uVar6 = iVar10 + 5;
          if (uVar6 < 0x7fffffef) {
            piVar7 = (int *)*param2;
            if (uVar6 < 0xb) {
              uStack_4 = CONCAT13((char)uVar6,(undefined3)uStack_4);
              ppppppuVar4 = &pppppuStack_c;
            }
            else {
              ppppppuVar4 = (undefined4 ******)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
              uStack_4 = (uVar6 & 0x7ffffff0) + 0x80000010;
              pppppuStack_c = ppppppuVar4;
              uStack_8 = uVar6;
            }
            if (iVar10 != 0) {
              if (-1 < iVar9) {
                piVar7 = param2;
              }
              memory_copy(0,0,iVar10,piVar7,ppppppuVar4);
            }
            puVar8 = (undefined4 *)((int)ppppppuVar4 + iVar10);
            *(undefined1 *)((int)puVar8 + 5) = 0;
            *(undefined1 *)(puVar8 + 1) = uRam00134297;
            *puVar8 = uRam00134293;
            uStack_9c = 1;
            ppuStack_a0 = &puStack_70;
            uStack_c0 = CONCAT44(1,ppuStack_a0);
            auStack_60 = ZEXT816(0x3ff0000000000000);
            uStack_6c._0_5_ = CONCAT14(1,(undefined4)uStack_6c);
            puStack_70 = (undefined8 *)0x14467c;
            _auStack_50 = ZEXT816(0);
            unnamed_function_5756(&puStack_38,&uStack_c0);
            unnamed_function_12909(iVar5,&pppppuStack_c,&puStack_38);
            if ((piStack_14 != (int *)0x0) &&
               (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
              iVar5 = piStack_14[2];
              if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
              }
            }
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
            piVar7 = piStack_44;
            if ((piStack_44 != (int *)0x0) &&
               (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
              iVar5 = piVar7[2];
              if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            uVar3 = auStack_50._4_4_;
            if (((int *)auStack_50._4_4_ != (int *)0x0) &&
               (iVar5 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar5 + -1,
               iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))
                        (auStack_50._4_4_);
              iVar5 = *(int *)(uVar3 + 8);
              if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
              }
            }
            uVar3 = auStack_60._12_4_;
            if (((int *)auStack_60._12_4_ != (int *)0x0) &&
               (iVar5 = *(int *)(auStack_60._12_4_ + 4),
               *(int *)(auStack_60._12_4_ + 4) = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))
                        (auStack_60._12_4_);
              iVar5 = *(int *)(uVar3 + 8);
              if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
              }
            }
            if (uStack_4 < 0) {
              unnamed_function_14769(pppppuStack_c);
            }
            *(undefined1 *)(param2 + 0xe) = 0;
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



/* F12613   WASM index 12613  Address 0x80e7289e */

/* WARNING: Removing unreachable block (ram,0x80e72914) */
/* WARNING: Removing unreachable block (ram,0x80e72922) */
/* WARNING: Removing unreachable block (ram,0x80e72923) */
/* WARNING: Removing unreachable block (ram,0x80e72933) */
/* WARNING: Removing unreachable block (ram,0x80e72d88) */
/* WARNING: Removing unreachable block (ram,0x80e72d69) */
/* WARNING: Removing unreachable block (ram,0x80e72d77) */
/* WARNING: Removing unreachable block (ram,0x80e72d78) */

void unnamed_function_12613
               (int param1,int param2,undefined8 *param3,undefined8 *param4,double param5,
               double param6,uint param7)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 ****ppppuVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [2];
  undefined1 uStack_68;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  puVar5 = (undefined8 *)(param2 + 0x10);
  iVar7 = CONCAT22(*(char *)(param2 + 0x1b) >> 7,(short)*(char *)(param2 + 0x1b));
  if ((iVar7 != CONCAT22(*(char *)((int)param3 + 0xb) >> 7,(short)*(char *)((int)param3 + 0xb))) ||
     (iVar7 = unnamed_function_14743(puVar5,param3,iVar7), iVar7 != 0)) {
    if (param3 != puVar5) {
      *(undefined4 *)(param2 + 0x18) = *(undefined4 *)(param3 + 1);
      *puVar5 = *param3;
    }
    iVar7 = CONCAT22(*(char *)(param2 + 0xb) >> 7,(short)*(char *)(param2 + 0xb));
    uVar6 = iVar7 + 2;
    if (0x7fffffee < uVar6) goto code_r0x80e73b40;
    if (uVar6 < 0xb) {
      uStack_4 = CONCAT13((char)uVar6,(undefined3)uStack_4);
      ppppuVar3 = &pppuStack_c;
    }
    else {
      ppppuVar3 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar6 & 0x7ffffff0) + 0x80000010;
      pppuStack_c = ppppuVar3;
      uStack_8 = uVar6;
    }
    if (iVar7 != 0) {
      memory_copy(0,0,iVar7,param2,ppppuVar3);
    }
    *(undefined1 *)((undefined2 *)((int)ppppuVar3 + iVar7) + 1) = 0;
    *(undefined2 *)((int)ppppuVar3 + iVar7) = 0x612e;
    auStack_70[0] = 0x131357;
    if ((short)(*(char *)((int)param3 + 0xb) >> 7) < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_38,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
    }
    else {
      uStack_30 = *(undefined4 *)(param3 + 1);
      uStack_38 = *param3;
    }
    dStack_60 = 0.0;
    uStack_68 = 3;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    *puVar4 = 0x174328;
    *(undefined8 *)(puVar4 + 1) = 0;
    puVar4[5] = uStack_30;
    *(undefined8 *)(puVar4 + 3) = uStack_38;
    uStack_3c = 1;
    _auStack_50 = ZEXT216(0);
    uStack_58 = CONCAT44(puVar4,puVar4 + 3);
    puStack_40 = auStack_70;
    uStack_98 = CONCAT44(1,puStack_40);
    unnamed_function_5756(&uStack_38,&uStack_98);
    unnamed_function_12909(param1 + 0x48,&pppuStack_c,&uStack_38);
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar7 = *(int *)(uVar2 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (uStack_4 < 0) {
      unnamed_function_14769(pppuStack_c);
    }
  }
  puVar5 = (undefined8 *)(param2 + 0x1c);
  iVar7 = CONCAT22(*(char *)(param2 + 0x27) >> 7,(short)*(char *)(param2 + 0x27));
  if ((iVar7 != CONCAT22(*(char *)((int)param4 + 0xb) >> 7,(short)*(char *)((int)param4 + 0xb))) ||
     (iVar7 = unnamed_function_14743(puVar5,param4,iVar7), iVar7 != 0)) {
    if (puVar5 != param4) {
      *(undefined4 *)(param2 + 0x24) = *(undefined4 *)(param4 + 1);
      *puVar5 = *param4;
    }
    iVar7 = CONCAT22(*(char *)(param2 + 0xb) >> 7,(short)*(char *)(param2 + 0xb));
    uVar6 = iVar7 + 2;
    if (0x7fffffee < uVar6) goto code_r0x80e73b40;
    if (uVar6 < 0xb) {
      uStack_4 = CONCAT13((char)uVar6,(undefined3)uStack_4);
      ppppuVar3 = &pppuStack_c;
    }
    else {
      ppppuVar3 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar6 & 0x7ffffff0) + 0x80000010;
      pppuStack_c = ppppuVar3;
      uStack_8 = uVar6;
    }
    if (iVar7 != 0) {
      memory_copy(0,0,iVar7,param2,ppppuVar3);
    }
    *(undefined1 *)((undefined2 *)((int)ppppuVar3 + iVar7) + 1) = 0;
    *(undefined2 *)((int)ppppuVar3 + iVar7) = 0x622e;
    auStack_70[0] = 0x131357;
    if ((short)(*(char *)((int)param4 + 0xb) >> 7) < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_38,*(undefined4 *)param4,*(undefined4 *)((int)param4 + 4));
    }
    else {
      uStack_30 = *(undefined4 *)(param4 + 1);
      uStack_38 = *param4;
    }
    dStack_60 = 0.0;
    uStack_68 = 3;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    *puVar4 = 0x174328;
    *(undefined8 *)(puVar4 + 1) = 0;
    puVar4[5] = uStack_30;
    *(undefined8 *)(puVar4 + 3) = uStack_38;
    uStack_74 = 1;
    _auStack_50 = ZEXT216(0);
    uStack_58 = CONCAT44(puVar4,puVar4 + 3);
    puStack_78 = auStack_70;
    uStack_a0 = CONCAT44(1,puStack_78);
    unnamed_function_5756(&uStack_38,&uStack_a0);
    unnamed_function_12909(param1 + 0x48,&pppuStack_c,&uStack_38);
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar7 = *(int *)(uVar2 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (uStack_4 < 0) {
      unnamed_function_14769(pppuStack_c);
    }
  }
  if (*(double *)(param2 + 0x28) != param5) {
    *(double *)(param2 + 0x28) = param5;
    iVar7 = CONCAT22(*(char *)(param2 + 0xb) >> 7,(short)*(char *)(param2 + 0xb));
    uVar6 = iVar7 + 2;
    if (0x7fffffee < uVar6) goto code_r0x80e73b40;
    if (uVar6 < 0xb) {
      uStack_4 = CONCAT13((char)uVar6,(undefined3)uStack_4);
      ppppuVar3 = &pppuStack_c;
    }
    else {
      ppppuVar3 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar6 & 0x7ffffff0) + 0x80000010;
      pppuStack_c = ppppuVar3;
      uStack_8 = uVar6;
    }
    if (iVar7 != 0) {
      memory_copy(0,0,iVar7,param2,ppppuVar3);
    }
    *(undefined1 *)((undefined2 *)((int)ppppuVar3 + iVar7) + 1) = 0;
    *(undefined2 *)((int)ppppuVar3 + iVar7) = 0x612e;
    uStack_7c = 1;
    puStack_80 = auStack_70;
    uStack_a8 = CONCAT44(1,puStack_80);
    uStack_58 = 0;
    uStack_68 = 2;
    auStack_70[0] = 0x12e523;
    _auStack_50 = ZEXT216(0);
    dStack_60 = param5;
    unnamed_function_5756(&uStack_38,&uStack_a8);
    unnamed_function_12909(param1 + 0x48,&pppuStack_c,&uStack_38);
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar7 = *(int *)(uVar2 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (uStack_4 < 0) {
      unnamed_function_14769(pppuStack_c);
    }
  }
  if (*(double *)(param2 + 0x30) != param6) {
    *(double *)(param2 + 0x30) = param6;
    iVar7 = CONCAT22(*(char *)(param2 + 0xb) >> 7,(short)*(char *)(param2 + 0xb));
    uVar6 = iVar7 + 2;
    if (0x7fffffee < uVar6) goto code_r0x80e73b40;
    if (uVar6 < 0xb) {
      uStack_4 = CONCAT13((char)uVar6,(undefined3)uStack_4);
      ppppuVar3 = &pppuStack_c;
    }
    else {
      ppppuVar3 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar6 & 0x7ffffff0) + 0x80000010;
      pppuStack_c = ppppuVar3;
      uStack_8 = uVar6;
    }
    if (iVar7 != 0) {
      memory_copy(0,0,iVar7,param2,ppppuVar3);
    }
    *(undefined1 *)((undefined2 *)((int)ppppuVar3 + iVar7) + 1) = 0;
    *(undefined2 *)((int)ppppuVar3 + iVar7) = 0x622e;
    uStack_84 = 1;
    puStack_88 = auStack_70;
    uStack_b0 = CONCAT44(1,puStack_88);
    uStack_58 = 0;
    uStack_68 = 2;
    auStack_70[0] = 0x12e523;
    _auStack_50 = ZEXT216(0);
    dStack_60 = param6;
    unnamed_function_5756(&uStack_38,&uStack_b0);
    unnamed_function_12909(param1 + 0x48,&pppuStack_c,&uStack_38);
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar7 = *(int *)(uVar2 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (uStack_4 < 0) {
      unnamed_function_14769(pppuStack_c);
    }
  }
  if (*(byte *)(param2 + 0x38) != param7) {
    *(char *)(param2 + 0x38) = (char)param7;
    iVar7 = CONCAT22(*(char *)(param2 + 0xb) >> 7,(short)*(char *)(param2 + 0xb));
    uVar6 = iVar7 + 2;
    if (0x7fffffee < uVar6) {
code_r0x80e73b40:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar6 < 0xb) {
      uStack_4 = CONCAT13((char)uVar6,(undefined3)uStack_4);
      ppppuVar3 = &pppuStack_c;
    }
    else {
      ppppuVar3 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar6 & 0x7ffffff0) + 0x80000010;
      pppuStack_c = ppppuVar3;
      uStack_8 = uVar6;
    }
    if (iVar7 != 0) {
      memory_copy(0,0,iVar7,param2,ppppuVar3);
    }
    *(undefined1 *)((undefined2 *)((int)ppppuVar3 + iVar7) + 1) = 0;
    *(undefined2 *)((int)ppppuVar3 + iVar7) = 0x622e;
    uStack_8c = 1;
    puStack_90 = auStack_70;
    uStack_b8 = CONCAT44(1,puStack_90);
    uStack_58 = 0;
    dStack_60 = (double)param7;
    uStack_68 = 1;
    auStack_70[0] = 0x14467c;
    _auStack_50 = ZEXT216(0);
    unnamed_function_5756(&uStack_38,&uStack_b8);
    unnamed_function_12909(param1 + 0x48,&pppuStack_c,&uStack_38);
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
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar7 = *(int *)(uVar2 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (uStack_4 < 0) {
      unnamed_function_14769(pppuStack_c);
    }
  }
  return;
}



/* F12614   WASM index 12614  Address 0x80e73b47 */

undefined4 * unnamed_function_12614(undefined4 param1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uStack_20;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined8 *puStack_10;
  int aiStack_c [2];
  undefined4 *puStack_4;
  
  puVar3 = (undefined4 *)export::_Znwm(0x60);
  *(undefined8 *)(puVar3 + 5) = 0;
  *(undefined1 *)((int)puVar3 + 0xf) = 9;
  *(undefined2 *)((int)puVar3 + 0xd) = 0;
  *(undefined1 (*) [16])(puVar3 + 8) = ZEXT216(0);
  *puVar3 = 0x1d2a8c;
  *(undefined8 *)((int)puVar3 + 0x2d) = 0;
  *(undefined1 *)(puVar3 + 3) = uRam00137852;
  *(undefined8 *)(puVar3 + 1) = uRam0013784a;
  puVar3[4] = puVar3 + 5;
  puVar3[7] = puVar3 + 8;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  *(undefined8 *)(puVar4 + 4) = 0;
  *puVar4 = 0x1c94a0;
  *(undefined8 *)(puVar4 + 1) = 0;
  *(undefined8 *)(puVar3 + 0x10) = 0;
  puVar3[0xf] = puVar4;
  *(undefined1 (*) [16])(puVar3 + 0x12) = ZEXT216(0);
  puVar3[0x16] = 0;
  puVar4[3] = puVar4 + 4;
  puVar3[0xe] = puVar4 + 3;
  uStack_16 = CONCAT11(6,(undefined1)uStack_16);
  uStack_20._0_6_ = CONCAT24(uRam001428f5,uRam001428f1);
  uStack_20._0_7_ = (uint7)(uint6)uStack_20;
  puVar4 = puVar3 + 4;
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1d2aa8;
  *(undefined4 *)(iVar7 + 0x24) = 0x335a;
  *(undefined4 **)(iVar7 + 0x1c) = puVar3;
  if (uStack_16 < 0) {
    unnamed_function_14769((uint)uStack_20);
  }
  uVar1 = uStack_20;
  uStack_16 = CONCAT11(6,(undefined1)uStack_16);
  uStack_20._0_6_ = CONCAT24(uRam0013092b,uRam00130927);
  uStack_20._7_1_ = SUB81(uVar1,7);
  uStack_20._0_7_ = (uint7)(uint6)uStack_20;
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1d2ab8;
  *(undefined4 *)(iVar7 + 0x24) = 0x335b;
  *(undefined4 **)(iVar7 + 0x1c) = puVar3;
  if (uStack_16 < 0) {
    unnamed_function_14769((uint)uStack_20);
  }
  uStack_16 = CONCAT11(7,(undefined1)uStack_16);
  uStack_20._0_3_ = (uint3)uRam001349f5;
  uStack_20._0_7_ = CONCAT43(CONCAT31(uRam001349f9,uRam001349f5._3_1_),(uint3)uStack_20);
  uStack_20 = (ulonglong)(uint7)uStack_20;
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1d2ac8;
  *(undefined4 *)(iVar7 + 0x24) = 0x335c;
  *(undefined4 **)(iVar7 + 0x1c) = puVar3;
  if (uStack_16 < 0) {
    unnamed_function_14769((uint)uStack_20);
  }
  uStack_16 = CONCAT11(7,(undefined1)uStack_16);
  uStack_20._0_3_ = (uint3)uRam00136f48;
  uStack_20._0_7_ = CONCAT43(CONCAT31(uRam00136f4c,uRam00136f48._3_1_),(uint3)uStack_20);
  uStack_20 = (ulonglong)(uint7)uStack_20;
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1d2ad8;
  *(undefined4 *)(iVar7 + 0x24) = 0x335d;
  *(undefined4 **)(iVar7 + 0x1c) = puVar3;
  if (uStack_16 < 0) {
    unnamed_function_14769((uint)uStack_20);
  }
  uVar2 = uStack_20;
  uStack_16 = CONCAT11(3,(undefined1)uStack_16);
  uStack_20._0_3_ = CONCAT12(uRam00138c33,uRam00138c31);
  uStack_20._4_4_ = SUB84(uVar2,4);
  uStack_20._0_4_ = (uint)(uint3)uStack_20;
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1d2ae8;
  *(undefined4 *)(iVar7 + 0x24) = 0x335e;
  *(undefined4 **)(iVar7 + 0x1c) = puVar3;
  if (uStack_16 < 0) {
    unnamed_function_14769((uint)uStack_20);
  }
  uVar1 = uStack_20;
  uStack_16 = CONCAT11(6,(undefined1)uStack_16);
  uStack_20._0_6_ = CONCAT24(uRam00140ae1,uRam00140add);
  uStack_20._7_1_ = SUB81(uVar1,7);
  uStack_20._0_7_ = (uint7)(uint6)uStack_20;
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1d2af8;
  *(undefined4 *)(iVar7 + 0x24) = 0x335f;
  *(undefined4 **)(iVar7 + 0x1c) = puVar3;
  if (uStack_16 < 0) {
    unnamed_function_14769((uint)uStack_20);
  }
  uStack_18 = (ushort)uStack_18._1_1_ << 8;
  uStack_20 = 0x746867694c636572;
  uStack_16 = CONCAT11(8,(undefined1)uStack_16);
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1d2b08;
  *(undefined4 *)(iVar7 + 0x24) = 0x3360;
  *(undefined4 **)(iVar7 + 0x1c) = puVar3;
  if (uStack_16 < 0) {
    unnamed_function_14769((uint)uStack_20);
  }
  uStack_16 = 0xa00;
  uStack_20 = uRam00130881;
  uStack_18 = uRam00130889;
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1d2b18;
  *(undefined4 *)(iVar7 + 0x24) = 0x3361;
  *(undefined4 **)(iVar7 + 0x1c) = puVar3;
  if (uStack_16 < 0) {
    unnamed_function_14769((uint)uStack_20);
  }
  uVar1 = uStack_20;
  uStack_16 = CONCAT11(6,(undefined1)uStack_16);
  uStack_20._0_6_ = CONCAT24(uRam00141055,uRam00141051);
  uStack_20._7_1_ = SUB81(uVar1,7);
  uStack_20._0_7_ = (uint7)(uint6)uStack_20;
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1d2b28;
  *(undefined4 *)(iVar7 + 0x24) = 0x3362;
  *(undefined4 **)(iVar7 + 0x1c) = puVar3;
  if (uStack_16 < 0) {
    unnamed_function_14769((uint)uStack_20);
  }
  uStack_20._4_4_ = (uint)(uStack_20 >> 0x20) & 0xffffff00;
  uStack_20 = CONCAT44(uStack_20._4_4_,0x72756c62);
  uStack_16 = CONCAT11(4,(undefined1)uStack_16);
  puVar4 = puVar3 + 7;
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8710(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 **)(iVar7 + 0x1c) = puVar3;
  *(undefined4 *)(iVar7 + 0x28) = 0x1d2b38;
  *(undefined4 *)(iVar7 + 0x24) = 0x3363;
  *(undefined4 *)(iVar7 + 0x34) = 0;
  iVar5 = *(int *)(iVar7 + 0x38);
  *(undefined4 *)(iVar7 + 0x38) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(iVar7 + 0x2c));
  }
  *(undefined4 *)(iVar7 + 0x38) = 0x1743cc;
  *(undefined4 *)(iVar7 + 0x34) = 0x1d5;
  if (uStack_16 < 0) {
    unnamed_function_14769((uint)uStack_20);
  }
  uStack_20._4_4_ = (uint)(uStack_20 >> 0x20) & 0xffffff00;
  uStack_20 = CONCAT44(uStack_20._4_4_,0x73726162);
  uStack_16 = CONCAT11(4,(undefined1)uStack_16);
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8710(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 **)(iVar7 + 0x1c) = puVar3;
  *(undefined4 *)(iVar7 + 0x28) = 0x1d2b48;
  *(undefined4 *)(iVar7 + 0x24) = 0x3364;
  *(undefined4 *)(iVar7 + 0x34) = 0;
  iVar5 = *(int *)(iVar7 + 0x38);
  *(undefined4 *)(iVar7 + 0x38) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(iVar7 + 0x2c));
  }
  *(undefined4 *)(iVar7 + 0x38) = 0x1743cc;
  *(undefined4 *)(iVar7 + 0x34) = 0x1d5;
  if (uStack_16 < 0) {
    unnamed_function_14769((uint)uStack_20);
  }
  uVar1 = uStack_20;
  uStack_16 = CONCAT11(5,(undefined1)uStack_16);
  uStack_20._6_2_ = SUB82(uVar1,6);
  uStack_20._0_6_ = (uint6)CONCAT14(uRam0013ac0e,uRam0013ac0a);
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8710(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 **)(iVar7 + 0x1c) = puVar3;
  *(undefined4 *)(iVar7 + 0x28) = 0x1d2b58;
  *(undefined4 *)(iVar7 + 0x24) = 0x3365;
  *(undefined4 *)(iVar7 + 0x34) = 0;
  iVar5 = *(int *)(iVar7 + 0x38);
  *(undefined4 *)(iVar7 + 0x38) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(iVar7 + 0x2c));
  }
  *(undefined4 *)(iVar7 + 0x38) = 0x1743cc;
  *(undefined4 *)(iVar7 + 0x34) = 0x1d5;
  if (uStack_16 < 0) {
    unnamed_function_14769((uint)uStack_20);
  }
  uVar1 = uStack_20;
  uStack_16 = CONCAT11(3,(undefined1)uStack_16);
  uStack_20._0_3_ = CONCAT12(uRam00147e87,uRam00147e85);
  uStack_20._4_4_ = SUB84(uVar1,4);
  uStack_20._0_4_ = (uint)(uint3)uStack_20;
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8710(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar7 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 **)(iVar7 + 0x1c) = puVar3;
  *(undefined4 *)(iVar7 + 0x28) = 0x1d2b68;
  *(undefined4 *)(iVar7 + 0x24) = 0x3366;
  *(undefined4 *)(iVar7 + 0x34) = 0;
  iVar5 = *(int *)(iVar7 + 0x38);
  *(undefined4 *)(iVar7 + 0x38) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(iVar7 + 0x2c));
  }
  *(undefined4 *)(iVar7 + 0x38) = 0x1743cc;
  *(undefined4 *)(iVar7 + 0x34) = 0x1d5;
  if (uStack_16 < 0) {
    unnamed_function_14769((uint)uStack_20);
  }
  uStack_16 = CONCAT11(7,(undefined1)uStack_16);
  uStack_20._0_3_ = (uint3)uRam00130879;
  uStack_20._0_7_ = CONCAT43(CONCAT31(uRam0013087d,uRam00130879._3_1_),(uint3)uStack_20);
  uStack_20 = (ulonglong)(uint7)uStack_20;
  puStack_10 = &uStack_20;
  puStack_4 = puVar4;
  unnamed_function_8710(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar7 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar7 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 **)(aiStack_c[0] + 0x1c) = puVar3;
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1d2b78;
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0x3367;
  *(undefined4 *)(aiStack_c[0] + 0x34) = 0;
  iVar7 = *(int *)(aiStack_c[0] + 0x38);
  *(undefined4 *)(aiStack_c[0] + 0x38) = 0x1743cc;
  uVar6 = *(uint *)(iVar7 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x2c));
  }
  *(undefined4 *)(aiStack_c[0] + 0x38) = 0x1743cc;
  *(undefined4 *)(aiStack_c[0] + 0x34) = 0x1d5;
  if (uStack_16 < 0) {
    unnamed_function_14769((uint)uStack_20);
  }
  return puVar3;
}



/* F12615   WASM index 12615  Address 0x80e7467a */

void unnamed_function_12615(undefined1 *param1,int *param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined2 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined1 (*pauVar11) [16];
  int iVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  undefined1 auStack_eb0 [16];
  undefined1 auStack_ea0 [16];
  undefined8 uStack_e90;
  undefined8 uStack_e88;
  undefined8 uStack_e80;
  undefined8 uStack_e78;
  undefined8 uStack_e70;
  undefined8 uStack_e68;
  undefined8 uStack_e60;
  undefined8 uStack_e58;
  undefined8 uStack_e50;
  undefined1 auStack_e48 [16];
  undefined1 auStack_e38 [16];
  undefined8 uStack_e28;
  undefined8 uStack_e20;
  undefined8 uStack_e18;
  undefined8 uStack_e10;
  undefined8 uStack_e08;
  undefined8 uStack_e00;
  undefined8 uStack_df8;
  undefined8 uStack_df0;
  undefined8 uStack_de8;
  undefined8 uStack_de0;
  undefined8 uStack_dd8;
  undefined4 auStack_dd0 [2];
  undefined1 uStack_dc8;
  undefined8 uStack_dc0;
  undefined8 uStack_db8;
  undefined1 auStack_db0 [12];
  int *piStack_da4;
  undefined4 uStack_da0;
  undefined1 uStack_d98;
  undefined8 uStack_d90;
  undefined8 uStack_d88;
  undefined1 auStack_d80 [12];
  int *piStack_d74;
  undefined4 *puStack_d70;
  undefined4 uStack_d6c;
  undefined1 auStack_d68 [20];
  int *piStack_d54;
  int *piStack_d4c;
  int *piStack_d44;
  undefined4 auStack_d40 [2];
  undefined1 uStack_d38;
  undefined8 uStack_d30;
  int *piStack_d28;
  int *piStack_d24;
  undefined1 auStack_d20 [12];
  int *piStack_d14;
  undefined4 uStack_d10;
  undefined1 uStack_d08;
  undefined8 uStack_d00;
  undefined8 uStack_cf8;
  undefined1 auStack_cf0 [12];
  int *piStack_ce4;
  undefined4 uStack_ce0;
  undefined1 uStack_cd8;
  undefined8 uStack_cd0;
  int *piStack_cc8;
  int *piStack_cc4;
  undefined1 auStack_cc0 [12];
  int *piStack_cb4;
  undefined4 *puStack_cb0;
  undefined4 uStack_cac;
  undefined1 auStack_ca8 [20];
  int *piStack_c94;
  int *piStack_c8c;
  int *piStack_c84;
  undefined1 *puStack_c80;
  undefined4 uStack_c7c;
  undefined1 auStack_c78 [16];
  undefined1 auStack_c68 [4];
  int *apiStack_c64 [3];
  undefined8 uStack_c58;
  undefined4 auStack_c50 [2];
  undefined1 auStack_c48 [16];
  undefined4 uStack_c38;
  int *piStack_c34;
  undefined4 uStack_c30;
  int *piStack_c2c;
  undefined4 uStack_c28;
  int *piStack_c24;
  undefined4 uStack_c20;
  undefined1 uStack_c18;
  undefined1 auStack_c10 [16];
  undefined1 auStack_c00 [16];
  undefined4 uStack_bf0;
  undefined1 uStack_be8;
  undefined8 uStack_be0;
  undefined8 uStack_bd8;
  undefined1 auStack_bd0 [16];
  undefined4 uStack_bc0;
  undefined1 auStack_bb8 [16];
  undefined1 auStack_ba8 [16];
  undefined8 uStack_b98;
  undefined4 *puStack_b90;
  undefined4 uStack_b8c;
  undefined1 auStack_b88 [16];
  undefined1 auStack_b78 [12];
  int *piStack_b6c;
  undefined8 uStack_b68;
  undefined4 auStack_b60 [2];
  undefined1 auStack_b58 [16];
  undefined1 auStack_b48 [12];
  int *piStack_b3c;
  undefined8 uStack_b38;
  undefined4 *puStack_b30;
  undefined4 uStack_b2c;
  undefined1 auStack_b28 [20];
  int *piStack_b14;
  int *piStack_b0c;
  int *piStack_b04;
  undefined1 auStack_b00 [16];
  undefined1 auStack_af0 [4];
  int *apiStack_aec [3];
  undefined8 uStack_ae0;
  undefined4 auStack_ad8 [2];
  undefined1 uStack_ad0;
  undefined1 auStack_ac8 [12];
  int *piStack_abc;
  undefined1 auStack_ab8 [8];
  ulonglong uStack_ab0;
  undefined4 uStack_aa8;
  undefined1 uStack_aa0;
  undefined8 uStack_a98;
  undefined8 uStack_a90;
  undefined1 auStack_a88 [16];
  undefined4 uStack_a78;
  undefined1 uStack_a70;
  undefined8 uStack_a68;
  undefined4 *puStack_a60;
  undefined4 *puStack_a5c;
  undefined1 auStack_a58 [16];
  undefined4 uStack_a48;
  undefined1 uStack_a40;
  undefined8 uStack_a38;
  undefined4 *puStack_a30;
  undefined4 *puStack_a2c;
  undefined1 auStack_a28 [16];
  undefined4 uStack_a18;
  undefined1 auStack_a10 [16];
  undefined1 auStack_a00 [16];
  undefined8 uStack_9f0;
  undefined4 *puStack_9e8;
  undefined4 uStack_9e4;
  undefined1 auStack_9e0 [20];
  int *apiStack_9cc [5];
  undefined1 auStack_9b8 [8];
  undefined1 auStack_9b0 [16];
  undefined1 auStack_9a0 [16];
  undefined1 uStack_990;
  undefined1 auStack_988 [16];
  undefined1 auStack_978 [16];
  undefined1 uStack_968;
  undefined1 auStack_960 [16];
  undefined1 auStack_950 [16];
  undefined1 uStack_940;
  undefined8 uStack_938;
  undefined1 auStack_930 [16];
  undefined8 uStack_920;
  undefined1 *puStack_918;
  undefined4 uStack_914;
  undefined1 auStack_910 [20];
  int *piStack_8fc;
  int *piStack_8f4;
  int *piStack_8ec;
  undefined4 uStack_8e4;
  char cStack_8d9;
  undefined4 auStack_8d8 [2];
  undefined1 uStack_8d0;
  undefined1 auStack_8c8 [16];
  undefined1 auStack_8b8 [12];
  int *piStack_8ac;
  undefined4 *puStack_8a8;
  undefined4 uStack_8a4;
  undefined1 auStack_8a0 [20];
  int *piStack_88c;
  int *piStack_884;
  int *piStack_87c;
  undefined1 auStack_878 [16];
  undefined1 auStack_868 [12];
  int *piStack_85c;
  undefined8 uStack_858;
  undefined1 auStack_850 [16];
  undefined1 auStack_840 [12];
  int *piStack_834;
  undefined8 uStack_830;
  undefined4 auStack_828 [2];
  undefined1 uStack_820;
  undefined8 uStack_818;
  undefined8 uStack_810;
  undefined1 auStack_808 [12];
  int *piStack_7fc;
  undefined4 uStack_7f8;
  undefined1 uStack_7f0;
  undefined8 uStack_7e8;
  int *piStack_7e0;
  int *piStack_7dc;
  undefined1 auStack_7d8 [12];
  int *piStack_7cc;
  undefined4 uStack_7c8;
  undefined1 auStack_7c0 [16];
  undefined1 auStack_7b0 [12];
  int *piStack_7a4;
  undefined8 uStack_7a0;
  undefined4 *puStack_798;
  undefined4 uStack_794;
  undefined1 auStack_790 [20];
  int *apiStack_77c [5];
  undefined1 auStack_768 [8];
  undefined8 uStack_760;
  undefined8 uStack_758;
  undefined1 auStack_750 [16];
  undefined1 uStack_740;
  undefined1 auStack_738 [16];
  undefined1 auStack_728 [16];
  undefined1 uStack_718;
  undefined8 uStack_710;
  undefined8 uStack_708;
  undefined1 auStack_700 [16];
  undefined1 uStack_6f0;
  undefined8 uStack_6e8;
  undefined1 auStack_6e0 [16];
  undefined8 uStack_6d0;
  undefined1 *puStack_6c8;
  undefined4 uStack_6c4;
  undefined1 auStack_6c0 [20];
  int *piStack_6ac;
  int *piStack_6a4;
  int *piStack_69c;
  undefined4 uStack_694;
  undefined3 uStack_690;
  undefined1 uStack_68d;
  char cStack_689;
  undefined4 *puStack_688;
  undefined4 uStack_684;
  undefined1 auStack_680 [20];
  int *piStack_66c;
  int *piStack_664;
  int *piStack_65c;
  undefined1 *puStack_658;
  undefined4 uStack_654;
  undefined1 auStack_650 [16];
  undefined1 auStack_640 [12];
  int *piStack_634;
  undefined8 uStack_630;
  undefined4 auStack_628 [2];
  undefined1 uStack_620;
  undefined8 uStack_618;
  int *piStack_610;
  int *piStack_60c;
  undefined1 auStack_608 [12];
  int *piStack_5fc;
  undefined4 uStack_5f8;
  undefined1 uStack_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined1 auStack_5d8 [12];
  int *piStack_5cc;
  undefined4 uStack_5c8;
  undefined1 auStack_5c0 [16];
  undefined1 auStack_5b0 [12];
  int *piStack_5a4;
  undefined8 uStack_5a0;
  undefined4 *puStack_598;
  undefined4 uStack_594;
  undefined1 auStack_590 [16];
  undefined1 auStack_580 [4];
  int *apiStack_57c [3];
  undefined8 uStack_570;
  undefined1 auStack_568 [8];
  undefined1 auStack_560 [16];
  undefined1 auStack_550 [16];
  undefined1 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined1 auStack_528 [16];
  undefined1 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined1 auStack_500 [16];
  undefined1 uStack_4f0;
  undefined8 uStack_4e8;
  undefined1 auStack_4e0 [16];
  undefined8 uStack_4d0;
  undefined1 *puStack_4c8;
  undefined4 uStack_4c4;
  undefined1 auStack_4c0 [16];
  undefined1 auStack_4b0 [4];
  int *apiStack_4ac [3];
  undefined8 uStack_4a0;
  undefined4 auStack_498 [2];
  undefined1 uStack_490;
  undefined8 uStack_488;
  undefined4 *puStack_480;
  undefined4 *puStack_47c;
  undefined1 auStack_478 [16];
  undefined4 uStack_468;
  undefined1 uStack_460;
  undefined8 uStack_458;
  undefined4 *puStack_450;
  undefined4 *puStack_44c;
  undefined1 auStack_448 [16];
  undefined4 uStack_438;
  undefined1 auStack_430 [16];
  undefined1 auStack_420 [16];
  undefined8 uStack_410;
  undefined4 uStack_408;
  undefined1 auStack_400 [16];
  undefined1 auStack_3f0 [16];
  undefined8 uStack_3e0;
  undefined4 *puStack_3d8;
  undefined4 uStack_3d4;
  undefined1 auStack_3d0 [20];
  int *piStack_3bc;
  int *piStack_3b4;
  int *piStack_3ac;
  undefined1 auStack_3a8 [20];
  int *piStack_394;
  int *piStack_38c;
  int *piStack_384;
  undefined1 *puStack_380;
  undefined4 uStack_37c;
  undefined1 auStack_378 [16];
  undefined1 auStack_368 [16];
  undefined8 uStack_358;
  undefined1 auStack_350 [16];
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined4 uStack_32c;
  undefined4 uStack_324;
  undefined4 auStack_320 [10];
  undefined1 auStack_2f8 [40];
  undefined1 auStack_2d0 [40];
  undefined1 auStack_2a8 [40];
  undefined4 *puStack_280;
  undefined4 uStack_27c;
  undefined1 auStack_278 [16];
  undefined1 auStack_268 [16];
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [16];
  undefined4 uStack_22c;
  undefined1 uStack_228;
  char cStack_221;
  undefined1 auStack_220 [20];
  int *piStack_20c;
  int *piStack_204;
  int *piStack_1fc;
  undefined4 uStack_1f8;
  undefined2 uStack_1f4;
  undefined1 uStack_1f2;
  char cStack_1ed;
  int iStack_1ec;
  undefined1 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 auStack_1e0 [2];
  undefined1 uStack_1d8;
  undefined1 auStack_1d0 [8];
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  undefined1 uStack_1a8;
  undefined1 auStack_1a0 [8];
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined1 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined1 uStack_148;
  undefined1 auStack_140 [8];
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined1 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 uStack_88;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined1 auStack_48 [16];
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
  
  iVar12 = *param2;
  uVar7 = unnamed_function_7012(param3,0);
  if (*(char *)(iVar12 + 0x44) == '\0') {
    iVar8 = unnamed_function_5754(uVar7);
    if (iVar8 == 0) {
      uVar14 = 0;
      goto code_r0x80e78cde;
    }
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uStack_1c8;
    _auStack_1d0 = auVar2 << 0x40;
    uStack_1d8 = 3;
    auStack_1e0[0] = 0x12e990;
    puVar9 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar9 + 0x17) = 5;
    *puVar9 = 0x174328;
    *(undefined8 *)(puVar9 + 1) = 0;
    *(undefined1 *)((int)puVar9 + 0x11) = 0;
    puVar9[3] = uRam0013c584;
    *(undefined1 *)(puVar9 + 4) = uRam0013c588;
    auStack_1c0 = ZEXT816(0);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uStack_198;
    _auStack_1a0 = auVar3 << 0x40;
    uStack_1a8 = 3;
    uStack_1b0 = 0x13cd1e;
    uStack_1c8._0_4_ = puVar9 + 3;
    uStack_1c8._4_4_ = puVar9;
    puVar9 = (undefined4 *)export::_Znwm(0x18);
    *puVar9 = 0x174328;
    *(undefined8 *)(puVar9 + 1) = 0;
    puVar10 = (undefined8 *)export::_Znwm(0x20);
    *(undefined8 *)(puVar9 + 4) = 0x800000200000001c;
    puVar9[3] = puVar10;
    *(undefined1 *)((int)puVar10 + 0x1c) = 0;
    *puVar10 = uRam001405bd;
    *(undefined1 (*) [16])(puVar10 + 1) = auRam001405c5;
    *(undefined4 *)(puVar10 + 3) = uRam001405d5;
    uStack_198._0_4_ = puVar9 + 3;
    uStack_198._4_4_ = puVar9;
    auStack_190 = ZEXT816(0);
    uStack_170 = 0x4028000000000000;
    uStack_178 = 2;
    uStack_180 = 0x140d53;
    uStack_158 = 0;
    uStack_168 = 0;
    uStack_160 = 0;
    uStack_150 = 0x137288;
    uStack_148 = 3;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uStack_138;
    _auStack_140 = auVar4 << 0x40;
    puVar9 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar9 + 0x17) = 4;
    *puVar9 = 0x174328;
    *(undefined8 *)(puVar9 + 1) = 0;
    *(undefined1 *)(puVar9 + 4) = 0;
    puVar9[3] = 0x66666623;
    auStack_130 = ZEXT816(0);
    uStack_108 = 0;
    uStack_110 = 0x3feeb851eb851eb8;
    uStack_118 = 2;
    uStack_120 = 0x13524c;
    auStack_100 = ZEXT816(0);
    uStack_e0 = 0x3ff0000000000000;
    uStack_e8 = 1;
    uStack_f0 = 0x137d62;
    auStack_d8 = ZEXT816(0);
    uStack_c8 = 0;
    uStack_138._0_4_ = puVar9 + 3;
    uStack_138._4_4_ = puVar9;
    uStack_b0 = 0;
    uStack_b8 = 3;
    uStack_c0 = 0x13a739;
    puStack_a4 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_a4 + 0x17) = 5;
    *puStack_a4 = 0x174328;
    *(undefined8 *)(puStack_a4 + 1) = 0;
    *(undefined1 *)((int)puStack_a4 + 0x11) = 0;
    puStack_a4[3] = uRam00132c89;
    *(undefined1 *)(puStack_a4 + 4) = uRam00132c8d;
    auStack_a0 = ZEXT816(0);
    uStack_80 = 0;
    uStack_88 = 3;
    uStack_90 = 0x13a738;
    puStack_a8 = puStack_a4 + 3;
    puStack_74 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_74 + 0x17) = 6;
    *puStack_74 = 0x174328;
    *(undefined8 *)(puStack_74 + 1) = 0;
    *(undefined1 *)((int)puStack_74 + 0x12) = 0;
    puStack_74[3] = iRam00144580;
    *(undefined2 *)(puStack_74 + 4) = uRam00144584;
    auStack_70 = ZEXT816(0);
    puStack_78 = puStack_74 + 3;
    unnamed_function_12633(auStack_ad8);
    uStack_2c = 9;
    uStack_60 = 0x13400e;
    auStack_48 = _auStack_ac8;
    uStack_38 = auStack_ab8;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uStack_ab0;
    _auStack_ab8 = auVar5 << 0x40;
    puStack_30 = auStack_1e0;
    uStack_dd8 = CONCAT44(9,puStack_30);
    _auStack_ac8 = ZEXT816(0);
    unnamed_function_5756(auStack_28,&uStack_dd8);
    iVar8 = 0x1b0;
    do {
      piVar13 = *(int **)((int)&uStack_1e4 + iVar8);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = *(int **)((int)&iStack_1ec + iVar8);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = *(int **)((int)&uStack_1f4 + iVar8);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      iVar8 = iVar8 + -0x30;
    } while (iVar8 != 0);
    uVar7 = auStack_ab8._4_4_;
    if (((int *)auStack_ab8._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_ab8._4_4_ + 4), *(int *)(auStack_ab8._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ab8._4_4_ + 8) * 4))(auStack_ab8._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar13 = piStack_abc;
    if ((piStack_abc != (int *)0x0) &&
       (iVar8 = piStack_abc[1], piStack_abc[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_abc + 8) * 4))(piStack_abc);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar7 = auStack_ac8._4_4_;
    if (((int *)auStack_ac8._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_ac8._4_4_ + 4), *(int *)(auStack_ac8._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ac8._4_4_ + 8) * 4))(auStack_ac8._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    uStack_1e8 = 0;
    iStack_1ec = 0x656e6963;
    uStack_1e4._3_1_ = '\x04';
    cStack_1ed = '\x06';
    uStack_1f8 = uRam00145d20;
    uStack_1f4 = uRam00145d24;
    uStack_1f2 = 0;
    uStack_228 = 0;
    uStack_22c = 0x746f6f72;
    cStack_221 = '\x04';
    auStack_240 = ZEXT816(0);
    auStack_250 = ZEXT816(0);
    uStack_324._3_1_ = '\x03';
    uStack_32c = (uint)CONCAT12(uRam00147e87,uRam00147e85);
    auStack_350 = ZEXT816(0);
    uStack_338 = 0x4030cccccccccccd;
    uStack_340 = 0x4079000000000000;
    uStack_488 = 0;
    uStack_490 = 3;
    auStack_498[0] = 0x1460d2;
    puStack_47c = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_47c + 0x17) = 5;
    *puStack_47c = 0x174328;
    *(undefined8 *)(puStack_47c + 1) = 0;
    *(undefined1 *)((int)puStack_47c + 0x11) = 0;
    puStack_47c[3] = uRam001385be;
    *(undefined1 *)(puStack_47c + 4) = uRam001385c2;
    auStack_478 = ZEXT816(0);
    uStack_458 = 0;
    uStack_460 = 3;
    uStack_468 = 0x146670;
    puStack_480 = puStack_47c + 3;
    puStack_44c = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_44c + 0x17) = 3;
    *puStack_44c = 0x174328;
    *(undefined8 *)(puStack_44c + 1) = 0;
    *(undefined1 *)((int)puStack_44c + 0xf) = 0;
    *(undefined2 *)(puStack_44c + 3) = uRam0013178b;
    *(undefined1 *)((int)puStack_44c + 0xe) = uRam0013178d;
    auStack_448 = ZEXT816(0);
    puStack_450 = puStack_44c + 3;
    auStack_568[0] = 2;
    auStack_560 = ZEXT816(0);
    auStack_550 = ZEXT816(0);
    uStack_530 = 0;
    uStack_538 = 0x4014000000000000;
    uStack_540 = 2;
    auStack_528 = ZEXT816(0);
    uStack_508 = 0;
    uStack_510 = 0x4022000000000000;
    uStack_518 = 2;
    auStack_500 = ZEXT816(0);
    uStack_4e8 = 0x4022000000000000;
    uStack_4f0 = 2;
    auStack_4e0 = ZEXT816(0);
    uStack_4d0 = 0;
    uStack_4c4 = 4;
    puStack_4c8 = auStack_568;
    uStack_de0 = CONCAT44(4,puStack_4c8);
    unnamed_function_5755(auStack_4c0,&uStack_de0);
    uStack_410 = uStack_4a0;
    uStack_438 = 0x13393e;
    auStack_430 = auStack_4c0;
    auStack_420 = _auStack_4b0;
    uStack_4a0 = 0;
    uStack_618 = 0;
    uStack_620 = 3;
    auStack_628[0] = 0x13ba9a;
    _auStack_4b0 = ZEXT816(0);
    piStack_60c = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_60c + 0x17) = 7;
    *piStack_60c = 0x174328;
    piStack_60c[1] = 0;
    piStack_60c[2] = 0;
    *(undefined1 *)((int)piStack_60c + 0x13) = 0;
    piStack_60c[3] = iRam00140ced;
    *(uint *)((int)piStack_60c + 0xf) = CONCAT31(uRam00140cf1,iRam00140ced._3_1_);
    _auStack_608 = ZEXT816(0);
    uStack_5e0 = 0;
    uStack_5e8 = 0x4012000000000000;
    uStack_5f0 = 2;
    uStack_5f8 = 0x134125;
    _auStack_5d8 = ZEXT816(0);
    piStack_610 = piStack_60c + 3;
    uStack_1d8 = 2;
    auStack_1e0[0] = 0x12f853;
    _auStack_1d0 = ZEXT816(0);
    auStack_1c0 = ZEXT816(0);
    uStack_1a8 = 2;
    uStack_1b0 = 0x12f06b;
    _auStack_1a0 = ZEXT816(0);
    auStack_190 = ZEXT816(0);
    uStack_168 = 0;
    uStack_170 = 0x4018000000000000;
    uStack_178 = 2;
    uStack_180 = 0x136f2c;
    uStack_160 = 0;
    uStack_158 = 0;
    uStack_148 = 2;
    uStack_150 = 0x1476e8;
    auStack_130 = ZEXT816(0);
    _auStack_140 = ZEXT816(0);
    uStack_120 = 0x137288;
    uStack_118 = 3;
    uStack_110 = 0;
    puVar9 = (undefined4 *)export::_Znwm(0x18);
    *puVar9 = 0x174328;
    *(undefined8 *)(puVar9 + 1) = 0;
    pauVar11 = (undefined1 (*) [16])export::_Znwm(0x20);
    *(undefined8 *)(puVar9 + 4) = 0x8000002000000016;
    puVar9[3] = pauVar11;
    pauVar11[1][6] = 0;
    *(ulonglong *)(*pauVar11 + 0xe) = CONCAT62(uRam0016b806,uRam0016b804);
    auVar1._14_2_ = uRam0016b804;
    auVar1._0_14_ = auRam0016b7f6;
    *pauVar11 = auVar1;
    uStack_684 = 5;
    uStack_108 = CONCAT44(puVar9,puVar9 + 3);
    auStack_100 = ZEXT816(0);
    puStack_688 = auStack_1e0;
    uStack_de8 = CONCAT44(5,puStack_688);
    unnamed_function_5756(auStack_680,&uStack_de8);
    uStack_654 = 1;
    uStack_df0 = CONCAT44(1,auStack_680);
    puStack_658 = auStack_680;
    unnamed_function_5755(auStack_650,&uStack_df0);
    uStack_5a0 = uStack_630;
    uStack_594 = 3;
    uStack_5c8 = 0x13400e;
    auStack_5c0 = auStack_650;
    _auStack_5b0 = _auStack_640;
    uStack_630 = 0;
    puStack_598 = auStack_628;
    uStack_df8 = CONCAT44(3,puStack_598);
    _auStack_640 = ZEXT816(0);
    unnamed_function_5756(auStack_590,&uStack_df8);
    uStack_3e0 = uStack_570;
    uStack_3d4 = 4;
    uStack_408 = 0x143d1f;
    auStack_400 = auStack_590;
    auStack_3f0 = _auStack_580;
    uStack_570 = 0;
    puStack_3d8 = auStack_498;
    uStack_e00 = CONCAT44(4,puStack_3d8);
    _auStack_580 = ZEXT816(0);
    unnamed_function_5756(auStack_3d0,&uStack_e00);
    cStack_689 = '\a';
    uStack_694 = uRam00130879;
    uStack_690 = uRam0013087d;
    uStack_68d = 0;
    uStack_758 = 0;
    uStack_760 = 0x402c000000000000;
    auStack_768[0] = 2;
    auStack_750 = ZEXT816(0);
    uStack_740 = 2;
    auStack_738 = ZEXT816(0);
    auStack_728 = ZEXT816(0);
    uStack_708 = 0;
    uStack_710 = 0x4078200000000000;
    uStack_718 = 2;
    auStack_700 = ZEXT816(0);
    uStack_6e8 = 0x4030cccccccccccd;
    uStack_6f0 = 2;
    auStack_6e0 = ZEXT816(0);
    uStack_6d0 = 0;
    uStack_6c4 = 4;
    puStack_6c8 = auStack_768;
    uStack_e08 = CONCAT44(4,puStack_6c8);
    unnamed_function_5755(auStack_6c0,&uStack_e08);
    uStack_810 = 0;
    uStack_818 = 0x3feeb851eb851eb8;
    uStack_820 = 2;
    auStack_828[0] = 0x13524c;
    _auStack_808 = ZEXT816(0);
    uStack_7e8 = 0;
    uStack_7f0 = 3;
    uStack_7f8 = 0x13a738;
    piStack_7dc = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_7dc + 0x17) = 6;
    *piStack_7dc = 0x174328;
    piStack_7dc[1] = 0;
    piStack_7dc[2] = 0;
    *(undefined1 *)((int)piStack_7dc + 0x12) = 0;
    iVar8 = iRam00144580;
    piStack_7dc[3] = iRam00144580;
    uVar6 = uRam00144584;
    *(undefined2 *)(piStack_7dc + 4) = uRam00144584;
    _auStack_7d8 = ZEXT816(0);
    piStack_7e0 = piStack_7dc + 3;
    unnamed_function_12633(auStack_850);
    uStack_7a0 = uStack_830;
    uStack_794 = 3;
    uStack_7c8 = 0x13400e;
    auStack_7c0 = auStack_850;
    _auStack_7b0 = _auStack_840;
    uStack_830 = 0;
    puStack_798 = auStack_828;
    uStack_e10 = CONCAT44(3,puStack_798);
    _auStack_840 = ZEXT816(0);
    unnamed_function_5756(auStack_790,&uStack_e10);
    uStack_858 = 0;
    _auStack_868 = ZEXT816(0);
    auStack_878 = ZEXT816(0);
    unnamed_function_12634(auStack_3a8,&uStack_694,auStack_6c0,auStack_790,auStack_878);
    uStack_37c = 2;
    uStack_e18 = CONCAT44(2,auStack_3d0);
    puStack_380 = auStack_3d0;
    unnamed_function_5755(auStack_378,&uStack_e18);
    uStack_8a4 = 1;
    uStack_8d0 = 1;
    auStack_8d8[0] = 0x14467c;
    auStack_8c8 = ZEXT816(0);
    _auStack_8b8 = ZEXT816(0);
    puStack_8a8 = auStack_8d8;
    uStack_e20 = CONCAT44(1,puStack_8a8);
    unnamed_function_5756(auStack_8a0,&uStack_e20);
    uStack_e28 = uStack_358;
    auStack_e38 = auStack_368;
    auStack_e48 = auStack_378;
    unnamed_function_11735(auStack_320,&uStack_32c,auStack_350,auStack_e48,auStack_8a0);
    unnamed_function_12635(auStack_2f8,0x138a0c);
    unnamed_function_12635(auStack_2d0,0x1317d6);
    cStack_8d9 = '\x03';
    uStack_8e4 = (uint)CONCAT12(uRam00138c33,uRam00138c31);
    auStack_9b8[0] = 2;
    auStack_9b0 = ZEXT816(0);
    auStack_9a0 = ZEXT816(0);
    uStack_990 = 2;
    auStack_988 = ZEXT816(0);
    auStack_978 = ZEXT816(0);
    uStack_968 = 2;
    auStack_960 = ZEXT816(0);
    auStack_950 = ZEXT816(0);
    uStack_938 = 0x4030cccccccccccd;
    uStack_940 = 2;
    auStack_930 = ZEXT816(0);
    uStack_920 = 0;
    uStack_914 = 4;
    puStack_918 = auStack_9b8;
    uStack_e50 = CONCAT44(4,puStack_918);
    unnamed_function_5755(auStack_910,&uStack_e50);
    _auStack_ac8 = ZEXT816(0x3feeb851eb851eb8);
    uStack_ad0 = 2;
    auStack_ad8[0] = 0x13524c;
    _auStack_ab8 = ZEXT816(0);
    uStack_a90 = 0;
    uStack_a98 = 0x3ff0000000000000;
    uStack_aa0 = 1;
    uStack_aa8 = 0x137d62;
    auStack_a88 = ZEXT816(0);
    uStack_a68 = 0;
    uStack_a70 = 3;
    uStack_a78 = 0x13a739;
    puStack_a5c = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_a5c + 0x17) = 5;
    *puStack_a5c = 0x174328;
    *(undefined8 *)(puStack_a5c + 1) = 0;
    *(undefined1 *)((int)puStack_a5c + 0x11) = 0;
    puStack_a5c[3] = uRam00132c89;
    *(undefined1 *)(puStack_a5c + 4) = uRam00132c8d;
    auStack_a58 = ZEXT816(0);
    uStack_a38 = 0;
    uStack_a40 = 3;
    uStack_a48 = 0x13a738;
    puStack_a60 = puStack_a5c + 3;
    puStack_a2c = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_a2c + 0x17) = 6;
    *puStack_a2c = 0x174328;
    *(undefined8 *)(puStack_a2c + 1) = 0;
    *(undefined1 *)((int)puStack_a2c + 0x12) = 0;
    puStack_a2c[3] = iVar8;
    *(undefined2 *)(puStack_a2c + 4) = uVar6;
    auStack_a28 = ZEXT816(0);
    puStack_a30 = puStack_a2c + 3;
    unnamed_function_12633(auStack_b00);
    uStack_9f0 = uStack_ae0;
    uStack_9e4 = 5;
    uStack_a18 = 0x13400e;
    auStack_a10 = auStack_b00;
    auStack_a00 = _auStack_af0;
    uStack_ae0 = 0;
    puStack_9e8 = auStack_ad8;
    uStack_e58 = CONCAT44(5,puStack_9e8);
    _auStack_af0 = ZEXT816(0);
    unnamed_function_5756(auStack_9e0,&uStack_e58);
    auStack_c50[0] = 0x131a8f;
    auStack_c48 = auStack_28;
    uStack_c38 = uStack_18;
    piStack_c34 = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_c30 = uStack_10;
    piStack_c2c = piStack_c;
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    uStack_c28 = uStack_8;
    piStack_c24 = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_c18 = 2;
    uStack_c20 = 0x12e523;
    auStack_c10 = ZEXT816(0);
    auStack_c00 = ZEXT816(0);
    uStack_bd8 = 0;
    uStack_be0 = 0x3ff0000000000000;
    uStack_be8 = 1;
    uStack_bf0 = 0x141a91;
    auStack_bd0 = ZEXT816(0);
    uStack_d30 = 0;
    uStack_d38 = 3;
    auStack_d40[0] = 0x13888b;
    piStack_d24 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_d24 + 0x17) = 7;
    *piStack_d24 = 0x174328;
    piStack_d24[1] = 0;
    piStack_d24[2] = 0;
    *(undefined1 *)((int)piStack_d24 + 0x13) = 0;
    piStack_d24[3] = iRam0012e523;
    *(uint *)((int)piStack_d24 + 0xf) = CONCAT31(uRam0012e527,iRam0012e523._3_1_);
    _auStack_d20 = ZEXT816(0);
    uStack_cf8 = 0;
    uStack_d00 = 0x4075e00000000000;
    uStack_d08 = 2;
    uStack_d10 = 0x135059;
    _auStack_cf0 = ZEXT816(0);
    uStack_cd0 = 0;
    uStack_cd8 = 3;
    uStack_ce0 = 0x142614;
    piStack_d28 = piStack_d24 + 3;
    piStack_cc4 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_cc4 + 0x17) = 4;
    *piStack_cc4 = 0x174328;
    piStack_cc4[1] = 0;
    piStack_cc4[2] = 0;
    *(undefined1 *)(piStack_cc4 + 4) = 0;
    piStack_cc4[3] = 0x65736165;
    uStack_cac = 3;
    _auStack_cc0 = ZEXT816(0);
    piStack_cc8 = piStack_cc4 + 3;
    puStack_cb0 = auStack_d40;
    uStack_e60 = CONCAT44(3,puStack_cb0);
    unnamed_function_5756(auStack_ca8,&uStack_e60);
    uStack_c7c = 1;
    uStack_e68 = CONCAT44(1,auStack_ca8);
    puStack_c80 = auStack_ca8;
    unnamed_function_5755(auStack_c78,&uStack_e68);
    uStack_b98 = uStack_c58;
    uStack_b8c = 4;
    uStack_bc0 = 0x139bde;
    auStack_bb8 = auStack_c78;
    auStack_ba8 = _auStack_c68;
    uStack_c58 = 0;
    puStack_b90 = auStack_c50;
    uStack_e70 = CONCAT44(4,puStack_b90);
    _auStack_c68 = ZEXT816(0);
    unnamed_function_5756(auStack_b88,&uStack_e70);
    uStack_b38 = uStack_b68;
    uStack_b2c = 1;
    auStack_b60[0] = 0x143d1f;
    auStack_b58 = auStack_b88;
    _auStack_b48 = _auStack_b78;
    uStack_b68 = 0;
    puStack_b30 = auStack_b60;
    uStack_e78 = CONCAT44(1,puStack_b30);
    _auStack_b78 = ZEXT816(0);
    unnamed_function_5756(auStack_b28,&uStack_e78);
    unnamed_function_12634(auStack_2a8,&uStack_8e4,auStack_910,auStack_9e0,auStack_b28);
    uStack_27c = 4;
    puStack_280 = auStack_320;
    uStack_e80 = CONCAT44(4,puStack_280);
    unnamed_function_5755(auStack_278,&uStack_e80);
    uStack_d6c = 2;
    uStack_db8 = 0;
    uStack_dc0 = 0x3ff0000000000000;
    uStack_dc8 = 1;
    auStack_dd0[0] = 0x13d899;
    _auStack_db0 = ZEXT816(0);
    uStack_d88 = 0;
    uStack_d90 = 0x3ff0000000000000;
    uStack_d98 = 1;
    uStack_da0 = 0x13074f;
    _auStack_d80 = ZEXT816(0);
    puStack_d70 = auStack_dd0;
    uStack_e88 = CONCAT44(2,puStack_d70);
    unnamed_function_5756(auStack_d68,&uStack_e88);
    uStack_e90 = uStack_258;
    auStack_ea0 = auStack_268;
    auStack_eb0 = auStack_278;
    unnamed_function_11735(auStack_220,&uStack_22c,auStack_250,auStack_eb0,auStack_d68);
    unnamed_function_12903(iVar12 + 0x28,&iStack_1ec,&uStack_1f8,auStack_220,0x28,1);
    if ((piStack_1fc != (int *)0x0) &&
       (iVar8 = piStack_1fc[1], piStack_1fc[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(piStack_1fc);
      iVar8 = piStack_1fc[2];
      if ((iVar8 == 0) || (piStack_1fc[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 0x10) * 4))(piStack_1fc);
      }
    }
    if ((piStack_204 != (int *)0x0) &&
       (iVar8 = piStack_204[1], piStack_204[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(piStack_204);
      iVar8 = piStack_204[2];
      if ((iVar8 == 0) || (piStack_204[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_204 + 0x10) * 4))(piStack_204);
      }
    }
    if ((piStack_20c != (int *)0x0) &&
       (iVar8 = piStack_20c[1], piStack_20c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(piStack_20c);
      iVar8 = piStack_20c[2];
      if ((iVar8 == 0) || (piStack_20c[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_20c + 0x10) * 4))(piStack_20c);
      }
    }
    if ((piStack_d44 != (int *)0x0) &&
       (iVar8 = piStack_d44[1], piStack_d44[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_d44 + 8) * 4))(piStack_d44);
      iVar8 = piStack_d44[2];
      if ((iVar8 == 0) || (piStack_d44[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_d44 + 0x10) * 4))(piStack_d44);
      }
    }
    if ((piStack_d4c != (int *)0x0) &&
       (iVar8 = piStack_d4c[1], piStack_d4c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_d4c + 8) * 4))(piStack_d4c);
      iVar8 = piStack_d4c[2];
      if ((iVar8 == 0) || (piStack_d4c[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_d4c + 0x10) * 4))(piStack_d4c);
      }
    }
    if ((piStack_d54 != (int *)0x0) &&
       (iVar8 = piStack_d54[1], piStack_d54[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_d54 + 8) * 4))(piStack_d54);
      iVar8 = piStack_d54[2];
      if ((iVar8 == 0) || (piStack_d54[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_d54 + 0x10) * 4))(piStack_d54);
      }
    }
    piVar13 = piStack_d74;
    if ((piStack_d74 != (int *)0x0) &&
       (iVar8 = piStack_d74[1], piStack_d74[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_d74 + 8) * 4))(piStack_d74);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar7 = auStack_d80._4_4_;
    if (((int *)auStack_d80._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_d80._4_4_ + 4), *(int *)(auStack_d80._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d80._4_4_ + 8) * 4))(auStack_d80._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar13 = uStack_d88._4_4_;
    if ((uStack_d88._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_d88._4_4_[1], uStack_d88._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d88._4_4_ + 8) * 4))(uStack_d88._4_4_);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_da4;
    if ((piStack_da4 != (int *)0x0) &&
       (iVar8 = piStack_da4[1], piStack_da4[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_da4 + 8) * 4))(piStack_da4);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar7 = auStack_db0._4_4_;
    if (((int *)auStack_db0._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_db0._4_4_ + 4), *(int *)(auStack_db0._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_db0._4_4_ + 8) * 4))(auStack_db0._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar13 = uStack_db8._4_4_;
    if ((uStack_db8._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_db8._4_4_[1], uStack_db8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_db8._4_4_ + 8) * 4))(uStack_db8._4_4_);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    iVar8 = 0xa0;
    do {
      piVar13 = *(int **)((int)&uStack_324 + iVar8);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = *(int **)((int)&uStack_32c + iVar8);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = *(int **)((int)&uStack_338 + iVar8 + 4);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      iVar8 = iVar8 + -0x28;
    } while (iVar8 != 0);
    if ((piStack_b04 != (int *)0x0) &&
       (iVar8 = piStack_b04[1], piStack_b04[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b04 + 8) * 4))(piStack_b04);
      iVar8 = piStack_b04[2];
      if ((iVar8 == 0) || (piStack_b04[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b04 + 0x10) * 4))(piStack_b04);
      }
    }
    if ((piStack_b0c != (int *)0x0) &&
       (iVar8 = piStack_b0c[1], piStack_b0c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b0c + 8) * 4))(piStack_b0c);
      iVar8 = piStack_b0c[2];
      if ((iVar8 == 0) || (piStack_b0c[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b0c + 0x10) * 4))(piStack_b0c);
      }
    }
    if ((piStack_b14 != (int *)0x0) &&
       (iVar8 = piStack_b14[1], piStack_b14[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b14 + 8) * 4))(piStack_b14);
      iVar8 = piStack_b14[2];
      if ((iVar8 == 0) || (piStack_b14[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b14 + 0x10) * 4))(piStack_b14);
      }
    }
    piVar13 = uStack_b38._4_4_;
    if ((uStack_b38._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_b38._4_4_[1], uStack_b38._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_b38._4_4_ + 8) * 4))(uStack_b38._4_4_);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_b3c;
    if ((piStack_b3c != (int *)0x0) &&
       (iVar8 = piStack_b3c[1], piStack_b3c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b3c + 8) * 4))(piStack_b3c);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar7 = auStack_b48._4_4_;
    if (((int *)auStack_b48._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_b48._4_4_ + 4), *(int *)(auStack_b48._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b48._4_4_ + 8) * 4))(auStack_b48._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar13 = uStack_b68._4_4_;
    if ((uStack_b68._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_b68._4_4_[1], uStack_b68._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_b68._4_4_ + 8) * 4))(uStack_b68._4_4_);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_b6c;
    if ((piStack_b6c != (int *)0x0) &&
       (iVar8 = piStack_b6c[1], piStack_b6c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b6c + 8) * 4))(piStack_b6c);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar7 = auStack_b78._4_4_;
    if (((int *)auStack_b78._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_b78._4_4_ + 4), *(int *)(auStack_b78._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b78._4_4_ + 8) * 4))(auStack_b78._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    iVar8 = 0xc0;
    do {
      piVar13 = *(int **)((int)auStack_c50 + iVar8 + -4);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = *(int **)(auStack_c68 + iVar8 + 0xc);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = *(int **)(auStack_c68 + iVar8 + 4);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      iVar8 = iVar8 + -0x30;
    } while (iVar8 != 0);
    piVar13 = uStack_c58._4_4_;
    if ((uStack_c58._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_c58._4_4_[1], uStack_c58._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c58._4_4_ + 8) * 4))(uStack_c58._4_4_);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = apiStack_c64[2];
    if ((apiStack_c64[2] != (int *)0x0) &&
       (iVar8 = apiStack_c64[2][1], apiStack_c64[2][1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_c64[2] + 8) * 4))(apiStack_c64[2]);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = apiStack_c64[0];
    if ((apiStack_c64[0] != (int *)0x0) &&
       (iVar8 = apiStack_c64[0][1], apiStack_c64[0][1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_c64[0] + 8) * 4))(apiStack_c64[0]);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    if ((piStack_c84 != (int *)0x0) &&
       (iVar8 = piStack_c84[1], piStack_c84[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c84 + 8) * 4))(piStack_c84);
      iVar8 = piStack_c84[2];
      if ((iVar8 == 0) || (piStack_c84[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c84 + 0x10) * 4))(piStack_c84);
      }
    }
    if ((piStack_c8c != (int *)0x0) &&
       (iVar8 = piStack_c8c[1], piStack_c8c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c8c + 8) * 4))(piStack_c8c);
      iVar8 = piStack_c8c[2];
      if ((iVar8 == 0) || (piStack_c8c[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c8c + 0x10) * 4))(piStack_c8c);
      }
    }
    if ((piStack_c94 != (int *)0x0) &&
       (iVar8 = piStack_c94[1], piStack_c94[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c94 + 8) * 4))(piStack_c94);
      iVar8 = piStack_c94[2];
      if ((iVar8 == 0) || (piStack_c94[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c94 + 0x10) * 4))(piStack_c94);
      }
    }
    piVar13 = piStack_cb4;
    if ((piStack_cb4 != (int *)0x0) &&
       (iVar8 = piStack_cb4[1], piStack_cb4[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_cb4 + 8) * 4))(piStack_cb4);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar7 = auStack_cc0._4_4_;
    if (((int *)auStack_cc0._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_cc0._4_4_ + 4), *(int *)(auStack_cc0._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_cc0._4_4_ + 8) * 4))(auStack_cc0._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar13 = piStack_cc4;
    if ((piStack_cc4 != (int *)0x0) &&
       (iVar8 = piStack_cc4[1], piStack_cc4[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_cc4 + 8) * 4))(piStack_cc4);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_ce4;
    if ((piStack_ce4 != (int *)0x0) &&
       (iVar8 = piStack_ce4[1], piStack_ce4[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ce4 + 8) * 4))(piStack_ce4);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar7 = auStack_cf0._4_4_;
    if (((int *)auStack_cf0._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_cf0._4_4_ + 4), *(int *)(auStack_cf0._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_cf0._4_4_ + 8) * 4))(auStack_cf0._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar13 = uStack_cf8._4_4_;
    if ((uStack_cf8._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_cf8._4_4_[1], uStack_cf8._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_cf8._4_4_ + 8) * 4))(uStack_cf8._4_4_);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_d14;
    if ((piStack_d14 != (int *)0x0) &&
       (iVar8 = piStack_d14[1], piStack_d14[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_d14 + 8) * 4))(piStack_d14);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar7 = auStack_d20._4_4_;
    if (((int *)auStack_d20._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_d20._4_4_ + 4), *(int *)(auStack_d20._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d20._4_4_ + 8) * 4))(auStack_d20._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar13 = piStack_d24;
    if ((piStack_d24 != (int *)0x0) &&
       (iVar8 = piStack_d24[1], piStack_d24[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_d24 + 8) * 4))(piStack_d24);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    if ((apiStack_9cc[4] != (int *)0x0) &&
       (iVar8 = apiStack_9cc[4][1], apiStack_9cc[4][1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_9cc[4] + 8) * 4))(apiStack_9cc[4]);
      iVar8 = apiStack_9cc[4][2];
      if ((iVar8 == 0) || (apiStack_9cc[4][2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_9cc[4] + 0x10) * 4))(apiStack_9cc[4]);
      }
    }
    if ((apiStack_9cc[2] != (int *)0x0) &&
       (iVar8 = apiStack_9cc[2][1], apiStack_9cc[2][1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_9cc[2] + 8) * 4))(apiStack_9cc[2]);
      iVar8 = apiStack_9cc[2][2];
      if ((iVar8 == 0) || (apiStack_9cc[2][2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_9cc[2] + 0x10) * 4))(apiStack_9cc[2]);
      }
    }
    if ((apiStack_9cc[0] != (int *)0x0) &&
       (iVar8 = apiStack_9cc[0][1], apiStack_9cc[0][1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_9cc[0] + 8) * 4))(apiStack_9cc[0]);
      iVar8 = apiStack_9cc[0][2];
      if ((iVar8 == 0) || (apiStack_9cc[0][2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_9cc[0] + 0x10) * 4))(apiStack_9cc[0]);
      }
    }
    iVar8 = 0xf0;
    do {
      piVar13 = *(int **)((int)auStack_ad8 + iVar8 + -4);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = *(int **)(auStack_af0 + iVar8 + 0xc);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = *(int **)(auStack_af0 + iVar8 + 4);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      iVar8 = iVar8 + -0x30;
    } while (iVar8 != 0);
    piVar13 = uStack_ae0._4_4_;
    if ((uStack_ae0._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_ae0._4_4_[1], uStack_ae0._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_ae0._4_4_ + 8) * 4))(uStack_ae0._4_4_);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = apiStack_aec[2];
    if ((apiStack_aec[2] != (int *)0x0) &&
       (iVar8 = apiStack_aec[2][1], apiStack_aec[2][1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_aec[2] + 8) * 4))(apiStack_aec[2]);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = apiStack_aec[0];
    if ((apiStack_aec[0] != (int *)0x0) &&
       (iVar8 = apiStack_aec[0][1], apiStack_aec[0][1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_aec[0] + 8) * 4))(apiStack_aec[0]);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    if ((piStack_8ec != (int *)0x0) &&
       (iVar8 = piStack_8ec[1], piStack_8ec[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8ec + 8) * 4))(piStack_8ec);
      iVar8 = piStack_8ec[2];
      if ((iVar8 == 0) || (piStack_8ec[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8ec + 0x10) * 4))(piStack_8ec);
      }
    }
    if ((piStack_8f4 != (int *)0x0) &&
       (iVar8 = piStack_8f4[1], piStack_8f4[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8f4 + 8) * 4))(piStack_8f4);
      iVar8 = piStack_8f4[2];
      if ((iVar8 == 0) || (piStack_8f4[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8f4 + 0x10) * 4))(piStack_8f4);
      }
    }
    if ((piStack_8fc != (int *)0x0) &&
       (iVar8 = piStack_8fc[1], piStack_8fc[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8fc + 8) * 4))(piStack_8fc);
      iVar8 = piStack_8fc[2];
      if ((iVar8 == 0) || (piStack_8fc[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8fc + 0x10) * 4))(piStack_8fc);
      }
    }
    iVar8 = 0xa0;
    do {
      piVar13 = *(int **)(auStack_9b8 + iVar8 + -4);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = *(int **)((int)apiStack_9cc + iVar8 + 8);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = *(int **)((int)apiStack_9cc + iVar8);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      iVar8 = iVar8 + -0x28;
    } while (iVar8 != 0);
    if (cStack_8d9 < '\0') {
      unnamed_function_14769(uStack_8e4);
    }
    if ((piStack_87c != (int *)0x0) &&
       (iVar8 = piStack_87c[1], piStack_87c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_87c + 8) * 4))(piStack_87c);
      iVar8 = piStack_87c[2];
      if ((iVar8 == 0) || (piStack_87c[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_87c + 0x10) * 4))(piStack_87c);
      }
    }
    if ((piStack_884 != (int *)0x0) &&
       (iVar8 = piStack_884[1], piStack_884[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_884 + 8) * 4))(piStack_884);
      iVar8 = piStack_884[2];
      if ((iVar8 == 0) || (piStack_884[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_884 + 0x10) * 4))(piStack_884);
      }
    }
    if ((piStack_88c != (int *)0x0) &&
       (iVar8 = piStack_88c[1], piStack_88c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_88c + 8) * 4))(piStack_88c);
      iVar8 = piStack_88c[2];
      if ((iVar8 == 0) || (piStack_88c[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_88c + 0x10) * 4))(piStack_88c);
      }
    }
    piVar13 = piStack_8ac;
    if ((piStack_8ac != (int *)0x0) &&
       (iVar8 = piStack_8ac[1], piStack_8ac[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8ac + 8) * 4))(piStack_8ac);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar7 = auStack_8b8._4_4_;
    if (((int *)auStack_8b8._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_8b8._4_4_ + 4), *(int *)(auStack_8b8._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8b8._4_4_ + 8) * 4))(auStack_8b8._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    uVar7 = auStack_8c8._12_4_;
    if (((int *)auStack_8c8._12_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_8c8._12_4_ + 4), *(int *)(auStack_8c8._12_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8c8._12_4_ + 8) * 4))(auStack_8c8._12_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    if ((piStack_384 != (int *)0x0) &&
       (iVar8 = piStack_384[1], piStack_384[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_384 + 8) * 4))(piStack_384);
      iVar8 = piStack_384[2];
      if ((iVar8 == 0) || (piStack_384[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_384 + 0x10) * 4))(piStack_384);
      }
    }
    if ((piStack_38c != (int *)0x0) &&
       (iVar8 = piStack_38c[1], piStack_38c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_38c + 8) * 4))(piStack_38c);
      iVar8 = piStack_38c[2];
      if ((iVar8 == 0) || (piStack_38c[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_38c + 0x10) * 4))(piStack_38c);
      }
    }
    if ((piStack_394 != (int *)0x0) &&
       (iVar8 = piStack_394[1], piStack_394[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_394 + 8) * 4))(piStack_394);
      iVar8 = piStack_394[2];
      if ((iVar8 == 0) || (piStack_394[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_394 + 0x10) * 4))(piStack_394);
      }
    }
    if ((piStack_3ac != (int *)0x0) &&
       (iVar8 = piStack_3ac[1], piStack_3ac[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3ac + 8) * 4))(piStack_3ac);
      iVar8 = piStack_3ac[2];
      if ((iVar8 == 0) || (piStack_3ac[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3ac + 0x10) * 4))(piStack_3ac);
      }
    }
    if ((piStack_3b4 != (int *)0x0) &&
       (iVar8 = piStack_3b4[1], piStack_3b4[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3b4 + 8) * 4))(piStack_3b4);
      iVar8 = piStack_3b4[2];
      if ((iVar8 == 0) || (piStack_3b4[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3b4 + 0x10) * 4))(piStack_3b4);
      }
    }
    if ((piStack_3bc != (int *)0x0) &&
       (iVar8 = piStack_3bc[1], piStack_3bc[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3bc + 8) * 4))(piStack_3bc);
      iVar8 = piStack_3bc[2];
      if ((iVar8 == 0) || (piStack_3bc[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3bc + 0x10) * 4))(piStack_3bc);
      }
    }
    piVar13 = uStack_858._4_4_;
    if ((uStack_858._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_858._4_4_[1], uStack_858._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_858._4_4_ + 8) * 4))(uStack_858._4_4_);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_85c;
    if ((piStack_85c != (int *)0x0) &&
       (iVar8 = piStack_85c[1], piStack_85c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_85c + 8) * 4))(piStack_85c);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar7 = auStack_868._4_4_;
    if (((int *)auStack_868._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_868._4_4_ + 4), *(int *)(auStack_868._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_868._4_4_ + 8) * 4))(auStack_868._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    if ((apiStack_77c[4] != (int *)0x0) &&
       (iVar8 = apiStack_77c[4][1], apiStack_77c[4][1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_77c[4] + 8) * 4))(apiStack_77c[4]);
      iVar8 = apiStack_77c[4][2];
      if ((iVar8 == 0) || (apiStack_77c[4][2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_77c[4] + 0x10) * 4))(apiStack_77c[4]);
      }
    }
    if ((apiStack_77c[2] != (int *)0x0) &&
       (iVar8 = apiStack_77c[2][1], apiStack_77c[2][1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_77c[2] + 8) * 4))(apiStack_77c[2]);
      iVar8 = apiStack_77c[2][2];
      if ((iVar8 == 0) || (apiStack_77c[2][2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_77c[2] + 0x10) * 4))(apiStack_77c[2]);
      }
    }
    if ((apiStack_77c[0] != (int *)0x0) &&
       (iVar8 = apiStack_77c[0][1], apiStack_77c[0][1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_77c[0] + 8) * 4))(apiStack_77c[0]);
      iVar8 = apiStack_77c[0][2];
      if ((iVar8 == 0) || (apiStack_77c[0][2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_77c[0] + 0x10) * 4))(apiStack_77c[0]);
      }
    }
    piVar13 = uStack_7a0._4_4_;
    if ((uStack_7a0._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_7a0._4_4_[1], uStack_7a0._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_7a0._4_4_ + 8) * 4))(uStack_7a0._4_4_);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_7a4;
    if ((piStack_7a4 != (int *)0x0) &&
       (iVar8 = piStack_7a4[1], piStack_7a4[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7a4 + 8) * 4))(piStack_7a4);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar7 = auStack_7b0._4_4_;
    if (((int *)auStack_7b0._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_7b0._4_4_ + 4), *(int *)(auStack_7b0._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7b0._4_4_ + 8) * 4))(auStack_7b0._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar13 = piStack_7cc;
    if ((piStack_7cc != (int *)0x0) &&
       (iVar8 = piStack_7cc[1], piStack_7cc[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7cc + 8) * 4))(piStack_7cc);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar7 = auStack_7d8._4_4_;
    if (((int *)auStack_7d8._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_7d8._4_4_ + 4), *(int *)(auStack_7d8._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7d8._4_4_ + 8) * 4))(auStack_7d8._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar13 = piStack_7dc;
    if ((piStack_7dc != (int *)0x0) &&
       (iVar8 = piStack_7dc[1], piStack_7dc[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7dc + 8) * 4))(piStack_7dc);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_7fc;
    if ((piStack_7fc != (int *)0x0) &&
       (iVar8 = piStack_7fc[1], piStack_7fc[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7fc + 8) * 4))(piStack_7fc);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar7 = auStack_808._4_4_;
    if (((int *)auStack_808._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_808._4_4_ + 4), *(int *)(auStack_808._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_808._4_4_ + 8) * 4))(auStack_808._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar13 = uStack_810._4_4_;
    if ((uStack_810._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_810._4_4_[1], uStack_810._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_810._4_4_ + 8) * 4))(uStack_810._4_4_);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = uStack_830._4_4_;
    if ((uStack_830._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_830._4_4_[1], uStack_830._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_830._4_4_ + 8) * 4))(uStack_830._4_4_);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_834;
    if ((piStack_834 != (int *)0x0) &&
       (iVar8 = piStack_834[1], piStack_834[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_834 + 8) * 4))(piStack_834);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar7 = auStack_840._4_4_;
    if (((int *)auStack_840._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_840._4_4_ + 4), *(int *)(auStack_840._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_840._4_4_ + 8) * 4))(auStack_840._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    if ((piStack_69c != (int *)0x0) &&
       (iVar8 = piStack_69c[1], piStack_69c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_69c + 8) * 4))(piStack_69c);
      iVar8 = piStack_69c[2];
      if ((iVar8 == 0) || (piStack_69c[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_69c + 0x10) * 4))(piStack_69c);
      }
    }
    if ((piStack_6a4 != (int *)0x0) &&
       (iVar8 = piStack_6a4[1], piStack_6a4[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6a4 + 8) * 4))(piStack_6a4);
      iVar8 = piStack_6a4[2];
      if ((iVar8 == 0) || (piStack_6a4[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6a4 + 0x10) * 4))(piStack_6a4);
      }
    }
    if ((piStack_6ac != (int *)0x0) &&
       (iVar8 = piStack_6ac[1], piStack_6ac[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6ac + 8) * 4))(piStack_6ac);
      iVar8 = piStack_6ac[2];
      if ((iVar8 == 0) || (piStack_6ac[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6ac + 0x10) * 4))(piStack_6ac);
      }
    }
    iVar8 = 0xa0;
    do {
      piVar13 = *(int **)(auStack_768 + iVar8 + -4);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = *(int **)((int)apiStack_77c + iVar8 + 8);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = *(int **)((int)apiStack_77c + iVar8);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      iVar8 = iVar8 + -0x28;
    } while (iVar8 != 0);
    if (cStack_689 < '\0') {
      unnamed_function_14769(uStack_694);
    }
    iVar8 = 0xc0;
    do {
      piVar13 = *(int **)((int)auStack_498 + iVar8 + -4);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = *(int **)(auStack_4b0 + iVar8 + 0xc);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = *(int **)(auStack_4b0 + iVar8 + 4);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      iVar8 = iVar8 + -0x30;
    } while (iVar8 != 0);
    piVar13 = uStack_570._4_4_;
    if ((uStack_570._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_570._4_4_[1], uStack_570._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_570._4_4_ + 8) * 4))(uStack_570._4_4_);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = apiStack_57c[2];
    if ((apiStack_57c[2] != (int *)0x0) &&
       (iVar8 = apiStack_57c[2][1], apiStack_57c[2][1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_57c[2] + 8) * 4))(apiStack_57c[2]);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = apiStack_57c[0];
    if ((apiStack_57c[0] != (int *)0x0) &&
       (iVar8 = apiStack_57c[0][1], apiStack_57c[0][1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_57c[0] + 8) * 4))(apiStack_57c[0]);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = uStack_5a0._4_4_;
    if ((uStack_5a0._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_5a0._4_4_[1], uStack_5a0._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_5a0._4_4_ + 8) * 4))(uStack_5a0._4_4_);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_5a4;
    if ((piStack_5a4 != (int *)0x0) &&
       (iVar8 = piStack_5a4[1], piStack_5a4[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5a4 + 8) * 4))(piStack_5a4);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar7 = auStack_5b0._4_4_;
    if (((int *)auStack_5b0._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_5b0._4_4_ + 4), *(int *)(auStack_5b0._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5b0._4_4_ + 8) * 4))(auStack_5b0._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar13 = piStack_5cc;
    if ((piStack_5cc != (int *)0x0) &&
       (iVar8 = piStack_5cc[1], piStack_5cc[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5cc + 8) * 4))(piStack_5cc);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar7 = auStack_5d8._4_4_;
    if (((int *)auStack_5d8._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_5d8._4_4_ + 4), *(int *)(auStack_5d8._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5d8._4_4_ + 8) * 4))(auStack_5d8._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar13 = uStack_5e0._4_4_;
    if ((uStack_5e0._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_5e0._4_4_[1], uStack_5e0._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_5e0._4_4_ + 8) * 4))(uStack_5e0._4_4_);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_5fc;
    if ((piStack_5fc != (int *)0x0) &&
       (iVar8 = piStack_5fc[1], piStack_5fc[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5fc + 8) * 4))(piStack_5fc);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar7 = auStack_608._4_4_;
    if (((int *)auStack_608._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_608._4_4_ + 4), *(int *)(auStack_608._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_608._4_4_ + 8) * 4))(auStack_608._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar13 = piStack_60c;
    if ((piStack_60c != (int *)0x0) &&
       (iVar8 = piStack_60c[1], piStack_60c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_60c + 8) * 4))(piStack_60c);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = uStack_630._4_4_;
    if ((uStack_630._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_630._4_4_[1], uStack_630._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_630._4_4_ + 8) * 4))(uStack_630._4_4_);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_634;
    if ((piStack_634 != (int *)0x0) &&
       (iVar8 = piStack_634[1], piStack_634[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_634 + 8) * 4))(piStack_634);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar7 = auStack_640._4_4_;
    if (((int *)auStack_640._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_640._4_4_ + 4), *(int *)(auStack_640._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_640._4_4_ + 8) * 4))(auStack_640._4_4_);
      iVar8 = *(int *)(uVar7 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    if ((piStack_65c != (int *)0x0) &&
       (iVar8 = piStack_65c[1], piStack_65c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_65c + 8) * 4))(piStack_65c);
      iVar8 = piStack_65c[2];
      if ((iVar8 == 0) || (piStack_65c[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_65c + 0x10) * 4))(piStack_65c);
      }
    }
    if ((piStack_664 != (int *)0x0) &&
       (iVar8 = piStack_664[1], piStack_664[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_664 + 8) * 4))(piStack_664);
      iVar8 = piStack_664[2];
      if ((iVar8 == 0) || (piStack_664[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_664 + 0x10) * 4))(piStack_664);
      }
    }
    if ((piStack_66c != (int *)0x0) &&
       (iVar8 = piStack_66c[1], piStack_66c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_66c + 8) * 4))(piStack_66c);
      iVar8 = piStack_66c[2];
      if ((iVar8 == 0) || (piStack_66c[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_66c + 0x10) * 4))(piStack_66c);
      }
    }
    iVar8 = 0xf0;
    do {
      piVar13 = *(int **)((int)&uStack_1e4 + iVar8);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = *(int **)((int)&iStack_1ec + iVar8);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = *(int **)((int)&uStack_1f4 + iVar8);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      iVar8 = iVar8 + -0x30;
    } while (iVar8 != 0);
    piVar13 = uStack_4a0._4_4_;
    if ((uStack_4a0._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_4a0._4_4_[1], uStack_4a0._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_4a0._4_4_ + 8) * 4))(uStack_4a0._4_4_);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = apiStack_4ac[2];
    if ((apiStack_4ac[2] != (int *)0x0) &&
       (iVar8 = apiStack_4ac[2][1], apiStack_4ac[2][1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_4ac[2] + 8) * 4))(apiStack_4ac[2]);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = apiStack_4ac[0];
    if ((apiStack_4ac[0] != (int *)0x0) &&
       (iVar8 = apiStack_4ac[0][1], apiStack_4ac[0][1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_4ac[0] + 8) * 4))(apiStack_4ac[0]);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    iVar8 = 0xa0;
    do {
      piVar13 = *(int **)(auStack_568 + iVar8 + -4);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = *(int **)(auStack_580 + iVar8 + 0xc);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = *(int **)(auStack_580 + iVar8 + 4);
      if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar15 = piVar13[2];
        if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      iVar8 = iVar8 + -0x28;
    } while (iVar8 != 0);
    if (uStack_324._3_1_ < '\0') {
      unnamed_function_14769(uStack_32c);
    }
    if (cStack_221 < '\0') {
      unnamed_function_14769(uStack_22c);
    }
    if (cStack_1ed < '\0') {
      unnamed_function_14769(uStack_1f8);
    }
    if (uStack_1e4._3_1_ < '\0') {
      unnamed_function_14769(iStack_1ec);
    }
    *(undefined1 *)(iVar12 + 0x44) = 1;
    unnamed_function_12631(iVar12);
    if ((piStack_4 != (int *)0x0) &&
       (iVar12 = piStack_4[1], piStack_4[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar12 = piStack_4[2];
      if ((iVar12 == 0) || (piStack_4[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) &&
       (iVar12 = piStack_c[1], piStack_c[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar12 = piStack_c[2];
      if ((iVar12 == 0) || (piStack_c[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar12 = piStack_14[1], piStack_14[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar12 = piStack_14[2];
      if ((iVar12 == 0) || (piStack_14[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  uVar14 = 1;
code_r0x80e78cde:
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar14;
  return;
}



/* F12616   WASM index 12616  Address 0x80e78d18 */

void unnamed_function_12616(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_12631(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12617   WASM index 12617  Address 0x80e78d5b */

void unnamed_function_12617(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 ****ppppuVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [8];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [12];
  int *piStack_134;
  undefined1 uStack_130;
  double dStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [12];
  int *piStack_10c;
  undefined1 *puStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [12];
  int *piStack_e4;
  undefined8 uStack_e0;
  undefined4 auStack_d8 [2];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [12];
  int *piStack_b4;
  undefined8 uStack_b0;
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
  undefined4 ***pppuStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  undefined4 auStack_8 [2];
  
  iVar5 = *param2;
  uVar2 = unnamed_function_7012(param3,0);
  uVar2 = unnamed_function_5754(uVar2);
  if (*(char *)(iVar5 + 0x44) == '\x01') {
    *(char *)(iVar5 + 0x45) = (char)uVar2;
    auStack_8[1] = 0x1317d6;
    auStack_8[0] = 0x138a0c;
    iVar6 = 0;
    do {
      uVar2 = *(undefined4 *)((int)auStack_8 + iVar6);
      uVar3 = unnamed_function_14745(uVar2);
      if (0x7fffffee < uVar3) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar3 < 0xb) {
        uStack_c = CONCAT13((char)uVar3,(undefined3)uStack_c);
        ppppuVar4 = &pppuStack_14;
      }
      else {
        ppppuVar4 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
        uStack_c = (uVar3 & 0x7ffffff0) + 0x80000010;
        pppuStack_14 = ppppuVar4;
        uStack_10 = uVar3;
      }
      if (uVar3 != 0) {
        memory_copy(0,0,uVar3,uVar2,ppppuVar4);
      }
      *(undefined1 *)(uVar3 + (int)ppppuVar4) = 0;
      uStack_148 = 0;
      _auStack_140 = ZEXT816(0);
      uStack_120 = 0;
      _auStack_118 = ZEXT816(0);
      uStack_104 = 2;
      uStack_150 = 0x3ff0000000000000;
      auStack_158[0] = 2;
      uStack_130 = 2;
      dStack_128 = (double)*(byte *)(iVar5 + 0x45);
      puStack_108 = auStack_158;
      uStack_160 = CONCAT44(2,puStack_108);
      unnamed_function_5755(auStack_100,&uStack_160);
      uStack_b0 = uStack_e0;
      auStack_d0 = auStack_100;
      uStack_a4 = 1;
      auStack_d8[0] = 0x144a02;
      _auStack_c0 = _auStack_f0;
      uStack_e0 = 0;
      puStack_a8 = auStack_d8;
      uStack_168 = CONCAT44(1,puStack_a8);
      _auStack_f0 = ZEXT816(0);
      unnamed_function_5756(auStack_a0,&uStack_168);
      uStack_50 = uStack_80;
      auStack_70 = auStack_a0;
      uStack_44 = 1;
      auStack_78[0] = 0x143d1f;
      _auStack_60 = _auStack_90;
      uStack_80 = 0;
      puStack_48 = auStack_78;
      uStack_170 = CONCAT44(1,puStack_48);
      _auStack_90 = ZEXT816(0);
      unnamed_function_5756(auStack_40,&uStack_170);
      unnamed_function_12909(iVar5 + 0x28,&pppuStack_14,auStack_40);
      piVar1 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar7 = piStack_2c[1], piStack_2c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = uStack_50._4_4_;
      if ((uStack_50._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar7 = piStack_54[1], piStack_54[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_60._4_4_;
      if (((int *)auStack_60._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(auStack_60._4_4_);
        iVar7 = *(int *)(uVar2 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = uStack_80._4_4_;
      if ((uStack_80._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar7 = piStack_84[1], piStack_84[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_90._4_4_;
      if (((int *)auStack_90._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
        iVar7 = *(int *)(uVar2 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = uStack_b0._4_4_;
      if ((uStack_b0._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar7 = piStack_b4[1], piStack_b4[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_c0._4_4_;
      if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
        iVar7 = *(int *)(uVar2 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = uStack_e0._4_4_;
      if ((uStack_e0._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uStack_e0._4_4_);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_e4;
      if ((piStack_e4 != (int *)0x0) &&
         (iVar7 = piStack_e4[1], piStack_e4[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_f0._4_4_;
      if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(auStack_f0._4_4_);
        iVar7 = *(int *)(uVar2 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar7 = piStack_10c[1], piStack_10c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_118._4_4_;
      if (((int *)auStack_118._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_118._4_4_ + 4), *(int *)(auStack_118._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(auStack_118._4_4_);
        iVar7 = *(int *)(uVar2 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = uStack_120._4_4_;
      if ((uStack_120._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_120._4_4_[1], uStack_120._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_120._4_4_ + 8) * 4))(uStack_120._4_4_);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_134;
      if ((piStack_134 != (int *)0x0) &&
         (iVar7 = piStack_134[1], piStack_134[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_140._4_4_;
      if (((int *)auStack_140._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(auStack_140._4_4_);
        iVar7 = *(int *)(uVar2 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = uStack_148._4_4_;
      if ((uStack_148._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_148._4_4_[1], uStack_148._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_148._4_4_ + 8) * 4))(uStack_148._4_4_);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (uStack_c < 0) {
        unnamed_function_14769(pppuStack_14);
      }
      iVar6 = iVar6 + 4;
    } while (iVar6 != 8);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12618   WASM index 12618  Address 0x80e79780 */

/* WARNING: Removing unreachable block (ram,0x80e797c0) */

void unnamed_function_12618(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined8 *puStack_34;
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar3 = *param2;
  uVar2 = unnamed_function_7012(param3,0);
  if ((*(char *)(iVar3 + 0x44) == '\x01') &&
     (dStack_88 = unnamed_function_5753(uVar2), dStack_88 != *(double *)(iVar3 + 0x48))) {
    *(double *)(iVar3 + 0x48) = dStack_88;
    puStack_34 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_34 + 0xb) = 0;
    *(undefined4 *)((int)puStack_34 + 7) = uRam00136fa6;
    *puStack_34 = CONCAT17((undefined1)uRam00136fa6,uRam00136f9f);
    uStack_64 = 1;
    lStack_30 = -0x7fffffeffffffff5;
    puStack_68 = auStack_98;
    uStack_a0 = CONCAT44(1,puStack_68);
    uStack_80 = 0;
    uStack_90 = 2;
    auStack_98[0] = 0x12f085;
    _auStack_78 = ZEXT816(0);
    unnamed_function_5756(auStack_60,&uStack_a0);
    unnamed_function_8932(auStack_28,&puStack_34,auStack_60);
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
    if ((piStack_3c != (int *)0x0) &&
       (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar3 = piStack_3c[2];
      if ((iVar3 == 0) || (piStack_3c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
      }
    }
    if ((piStack_44 != (int *)0x0) &&
       (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar3 = piStack_44[2];
      if ((iVar3 == 0) || (piStack_44[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    if ((piStack_4c != (int *)0x0) &&
       (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar3 = piStack_4c[2];
      if ((iVar3 == 0) || (piStack_4c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
      }
    }
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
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
    if (lStack_30 < 0) {
      unnamed_function_14769(puStack_34);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12619   WASM index 12619  Address 0x80e79bd9 */

void unnamed_function_12619(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  int iStack_e0;
  undefined8 uStack_d8;
  int iStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined8 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  char cStack_65;
  int *piStack_5c;
  int *piStack_54;
  int *piStack_4c;
  undefined4 uStack_44;
  char cStack_39;
  undefined4 auStack_38 [2];
  undefined1 auStack_30 [16];
  int *piStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  iVar5 = *param2;
  uVar3 = unnamed_function_7012(param3,0);
  iVar4 = unnamed_function_5754(uVar3);
  if (iVar4 == 0) {
    iStack_e0 = 0;
    uStack_e8 = 0;
  }
  else {
    uVar3 = unnamed_function_7012(param3,0);
    unnamed_function_5761(&uStack_e8,uVar3);
  }
  if (*(char *)(iVar5 + 0x44) == '\x01') {
    cStack_65 = '\x03';
    uStack_70 = (uint)CONCAT12(uRam00138c33,uRam00138c31);
    auStack_38[0] = 0x130738;
    if (iStack_e0 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_d8,(undefined4)uStack_e8,uStack_e8._4_4_);
    }
    else {
      iStack_d0 = iStack_e0;
      uStack_d8 = uStack_e8;
    }
    auStack_30._8_8_ = 0;
    auStack_30._1_7_ = SUB87(auStack_30._0_8_,1);
    auStack_30[0] = 3;
    piStack_1c = (int *)export::_Znwm(0x18);
    *piStack_1c = 0x174328;
    piStack_1c[1] = 0;
    piStack_1c[2] = 0;
    piStack_1c[5] = iStack_d0;
    *(undefined8 *)(piStack_1c + 3) = uStack_d8;
    uStack_4 = 1;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    piStack_20 = piStack_1c + 3;
    puStack_8 = auStack_38;
    uStack_f0 = CONCAT44(1,puStack_8);
    unnamed_function_5756(&uStack_d8,&uStack_f0);
    unnamed_function_12909(iVar5 + 0x28,&uStack_70,&uStack_d8);
    if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
      iVar4 = *(int *)(auStack_b8._4_4_ + 8);
      if ((iVar4 == 0) || (*(int *)(auStack_b8._4_4_ + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 0x10) * 4))(auStack_b8._4_4_);
      }
    }
    if ((uStack_c0._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uStack_c0._4_4_);
      iVar4 = uStack_c0._4_4_[2];
      if ((iVar4 == 0) || (uStack_c0._4_4_[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 0x10) * 4))(uStack_c0._4_4_);
      }
    }
    if ((uStack_c8._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
      iVar4 = uStack_c8._4_4_[2];
      if ((iVar4 == 0) || (uStack_c8._4_4_[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 0x10) * 4))(uStack_c8._4_4_);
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
    if (cStack_65 < '\0') {
      unnamed_function_14769(uStack_70);
    }
    *(undefined1 *)(iVar5 + 0x46) = 1;
    cStack_39 = '\x03';
    uStack_44 = (uint)CONCAT12(uRam00138c33,uRam00138c31);
    uStack_c0 = 0;
    uStack_c8 = 0x3feb333333333333;
    iStack_d0 = CONCAT31(iStack_d0._1_3_,2);
    uStack_d8 = CONCAT44(uStack_d8._4_4_,0x12e523);
    _auStack_b8 = ZEXT816(0);
    uStack_a4 = 1;
    puStack_a8 = &uStack_d8;
    uStack_f8 = CONCAT44(1,puStack_a8);
    unnamed_function_5756(auStack_a0,&uStack_f8);
    uVar2 = uStack_80;
    uStack_74 = 1;
    auStack_38[0] = 0x143d1f;
    auStack_30 = auStack_a0;
    piStack_20 = auStack_90._0_4_;
    piStack_1c = auStack_90._4_4_;
    uStack_18 = auStack_90._8_4_;
    piStack_14 = auStack_90._12_4_;
    uStack_80 = 0;
    uStack_10 = (undefined4)uVar2;
    piStack_c = (int *)((ulonglong)uVar2 >> 0x20);
    puStack_78 = auStack_38;
    uStack_100 = CONCAT44(1,puStack_78);
    _auStack_90 = ZEXT816(0);
    unnamed_function_5756(&uStack_70,&uStack_100);
    unnamed_function_12909(iVar5 + 0x28,&uStack_44,&uStack_70);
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
    uVar3 = auStack_90._4_4_;
    if (((int *)auStack_90._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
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
    uVar3 = auStack_b8._4_4_;
    if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar1 = uStack_c0._4_4_;
    if ((uStack_c0._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uStack_c0._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_39 < '\0') {
      unnamed_function_14769(uStack_44);
    }
  }
  if (iStack_e0 < 0) {
    unnamed_function_14769((undefined4)uStack_e8);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12620   WASM index 12620  Address 0x80e7a505 */

void unnamed_function_12620(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 auStack_d0 [2];
  undefined1 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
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
  undefined4 uStack_c;
  char cStack_1;
  
  iVar3 = *param2;
  if ((*(char *)(iVar3 + 0x44) == '\x01') && (*(char *)(iVar3 + 0x46) == '\x01')) {
    *(undefined1 *)(iVar3 + 0x46) = 0;
    cStack_1 = '\x03';
    uStack_c = (uint)CONCAT12(uRam00138c33,uRam00138c31);
    uStack_9c = 1;
    uStack_c8 = 2;
    auStack_d0[0] = 0x12e523;
    auStack_c0 = ZEXT816(0);
    _auStack_b0 = ZEXT816(0);
    puStack_a0 = auStack_d0;
    uStack_d8 = CONCAT44(1,puStack_a0);
    unnamed_function_5756(auStack_98,&uStack_d8);
    uStack_48 = uStack_78;
    uStack_3c = 1;
    auStack_70[0] = 0x143d1f;
    auStack_68 = auStack_98;
    _auStack_58 = _auStack_88;
    uStack_78 = 0;
    puStack_40 = auStack_70;
    uStack_e0 = CONCAT44(1,puStack_40);
    _auStack_88 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_e0);
    unnamed_function_12909(iVar3 + 0x28,&uStack_c,auStack_38);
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
    piVar2 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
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
    piVar2 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_88._4_4_;
    if (((int *)auStack_88._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar2 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar3 = piStack_a4[1], piStack_a4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_b0._4_4_;
    if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_c0._12_4_;
    if (((int *)auStack_c0._12_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_c0._12_4_ + 4), *(int *)(auStack_c0._12_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._12_4_ + 8) * 4))(auStack_c0._12_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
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



/* F12621   WASM index 12621  Address 0x80e7aabf */

void unnamed_function_12621(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int param1_00;
  int iVar4;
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
  char cStack_1;
  
  param1_00 = *param2;
  uVar2 = unnamed_function_7012(param3,0);
  uVar3 = unnamed_function_5754(uVar2);
  if (*(char *)(param1_00 + 0x44) == '\x01') {
    *(char *)(param1_00 + 0x47) = (char)uVar3;
    uStack_3c = 1;
    cStack_1 = '\x03';
    uStack_c = (uint)CONCAT12(uRam00147e87,uRam00147e85);
    puStack_40 = auStack_70;
    uStack_78 = CONCAT44(1,puStack_40);
    uStack_58 = 0;
    dStack_60 = (double)uVar3;
    uStack_68 = 1;
    auStack_70[0] = 0x14467c;
    _auStack_50 = ZEXT216(0);
    unnamed_function_5756(auStack_38,&uStack_78);
    unnamed_function_12909(param1_00 + 0x28,&uStack_c,auStack_38);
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
    unnamed_function_12636(param1_00);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT216(0);
  *param1 = ZEXT216(0);
  return;
}



/* F12622   WASM index 12622  Address 0x80e7adea */

void unnamed_function_12622(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int param1_00;
  undefined8 *param1_01;
  int param3_00;
  undefined8 *puVar5;
  int iVar6;
  undefined8 *param2_00;
  int iVar7;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 auStack_70 [2];
  undefined1 uStack_68;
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
  undefined4 uStack_c;
  undefined3 uStack_8;
  undefined1 uStack_5;
  char cStack_1;
  
  param1_00 = *param2;
  uVar2 = unnamed_function_7012(param3,0);
  iVar3 = unnamed_function_5754(uVar2);
  if (iVar3 == 0) {
    uStack_78 = 0;
    uStack_80 = 0;
  }
  else {
    uVar2 = unnamed_function_7012(param3,0);
    unnamed_function_5761(&uStack_80,uVar2);
  }
  if (*(char *)(param1_00 + 0x44) != '\x01') goto code_r0x80e7b212;
  param1_01 = (undefined8 *)(param1_00 + 0x50);
  iVar3 = uStack_80._4_4_;
  iVar6 = (int)uStack_78._3_1_;
  param3_00 = uStack_80._4_4_;
  if (-1 < iVar6) {
    param3_00 = iVar6;
  }
  iVar7 = (int)*(char *)(param1_00 + 0x5b);
  iVar4 = *(int *)(param1_00 + 0x54);
  if (-1 < iVar7) {
    iVar4 = iVar7;
  }
  if (param3_00 == iVar4) {
    puVar5 = (undefined8 *)uStack_80;
    if (-1 < iVar6) {
      puVar5 = &uStack_80;
    }
    param2_00 = *(undefined8 **)param1_01;
    if (-1 < iVar7) {
      param2_00 = param1_01;
    }
    iVar4 = unnamed_function_14743(puVar5,param2_00,param3_00);
    if (iVar4 != 0) goto code_r0x80e7ae92;
  }
  else {
code_r0x80e7ae92:
    if (param1_01 != &uStack_80) {
      if (iVar7 < 0) {
        puVar5 = (undefined8 *)uStack_80;
        if (-1 < iVar6) {
          puVar5 = &uStack_80;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (param1_01,puVar5,param3_00);
      }
      else if (iVar6 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_01,(undefined8 *)uStack_80,iVar3);
      }
      else {
        *(int *)(param1_00 + 0x58) = uStack_78;
        *param1_01 = uStack_80;
      }
    }
    cStack_1 = '\a';
    uStack_5 = 0;
    uStack_c = uRam00130879;
    uStack_8 = uRam0013087d;
    auStack_70[0] = 0x130738;
    if (uStack_78 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_38,(undefined8 *)uStack_80,uStack_80._4_4_);
    }
    else {
      iStack_30 = uStack_78;
      uStack_38 = uStack_80;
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
    uStack_88 = CONCAT44(1,puStack_40);
    unnamed_function_5756(&uStack_38,&uStack_88);
    unnamed_function_12909(param1_00 + 0x28,&uStack_c,&uStack_38);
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
    piVar1 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
  }
  unnamed_function_12636(param1_00);
code_r0x80e7b212:
  if (uStack_78 < 0) {
    unnamed_function_14769((undefined8 *)uStack_80);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12623   WASM index 12623  Address 0x80e7b26d */

void unnamed_function_12623(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
  undefined1 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined8 *puStack_34;
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar3 = *param2;
  if (*(char *)(iVar3 + 0x44) == '\x01') {
    unnamed_function_12906(iVar3 + 0x28);
    *(undefined1 *)(iVar3 + 0x44) = 0;
  }
  if (*(double *)(iVar3 + 0x48) != 0.0) {
    puStack_34 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_34 + 0xb) = 0;
    *(undefined4 *)((int)puStack_34 + 7) = uRam00136fa6;
    *puStack_34 = CONCAT17((undefined1)uRam00136fa6,uRam00136f9f);
    uStack_64 = 1;
    lStack_30 = -0x7fffffeffffffff5;
    puStack_68 = auStack_98;
    uStack_a0 = CONCAT44(1,puStack_68);
    uStack_90 = 2;
    auStack_98[0] = 0x12f085;
    auStack_88 = ZEXT816(0);
    _auStack_78 = ZEXT816(0);
    unnamed_function_5756(auStack_60,&uStack_a0);
    unnamed_function_8932(auStack_28,&puStack_34,auStack_60);
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar5 = piStack_4[2];
      if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar5 = piStack_c[2];
      if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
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
    if ((piStack_3c != (int *)0x0) &&
       (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar5 = piStack_3c[2];
      if ((iVar5 == 0) || (piStack_3c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
      }
    }
    if ((piStack_44 != (int *)0x0) &&
       (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar5 = piStack_44[2];
      if ((iVar5 == 0) || (piStack_44[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    if ((piStack_4c != (int *)0x0) &&
       (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar5 = piStack_4c[2];
      if ((iVar5 == 0) || (piStack_4c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
      }
    }
    piVar2 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
      iVar5 = *(int *)(uVar1 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_88._12_4_;
    if (((int *)auStack_88._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_88._12_4_ + 4), *(int *)(auStack_88._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._12_4_ + 8) * 4))(auStack_88._12_4_);
      iVar5 = *(int *)(uVar1 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    if (lStack_30 < 0) {
      unnamed_function_14769(puStack_34);
    }
  }
  *(undefined1 *)(iVar3 + 0x46) = 0;
  *(undefined8 *)(iVar3 + 0x48) = 0;
  if (*(char *)(iVar3 + 0x5b) < '\0') {
    *(undefined4 *)(iVar3 + 0x54) = 0;
    puVar4 = *(undefined1 **)(iVar3 + 0x50);
  }
  else {
    *(undefined1 *)(iVar3 + 0x5b) = 0;
    puVar4 = (undefined1 *)(iVar3 + 0x50);
  }
  *puVar4 = 0;
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12624   WASM index 12624  Address 0x80e7b6f8 */

void unnamed_function_12624(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x45);
  return;
}



/* F12625   WASM index 12625  Address 0x80e7b72f */

void unnamed_function_12625(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x46);
  return;
}



/* F12626   WASM index 12626  Address 0x80e7b766 */

void unnamed_function_12626(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x47);
  return;
}



/* F12627   WASM index 12627  Address 0x80e7b79e */

void unnamed_function_12627(undefined1 *param1,int *param2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar2 = *param2;
  if (*(char *)(iVar2 + 0x5b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)(iVar2 + 0x50),*(undefined4 *)(iVar2 + 0x54));
  }
  else {
    uStack_8 = *(undefined4 *)(iVar2 + 0x58);
    uStack_10 = *(undefined8 *)(iVar2 + 0x50);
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
  return;
}



/* F12628   WASM index 12628  Address 0x80e7b853 */

undefined4 * unnamed_function_12628(undefined4 *param1)

{
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1d2a8c;
  if (*(char *)((int)param1 + 0x5b) < '\0') {
    unnamed_function_14769(param1[0x14]);
  }
  unnamed_function_12905(param1 + 10);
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



/* F12629   WASM index 12629  Address 0x80e7b8f0 */

void unnamed_function_12629(undefined4 *param1)

{
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1d2a8c;
  if (*(char *)((int)param1 + 0x5b) < '\0') {
    unnamed_function_14769(param1[0x14]);
  }
  unnamed_function_12905(param1 + 10);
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



/* F12630   WASM index 12630  Address 0x80e7b98f */

void unnamed_function_12630(undefined4 param1)

{
  unnamed_function_12631(param1);
  return;
}



/* F12631   WASM index 12631  Address 0x80e7b998 */

void unnamed_function_12631(int param1)

{
  double dVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 *puStack_170;
  undefined4 uStack_16c;
  undefined4 *puStack_168;
  undefined4 uStack_164;
  undefined1 *puStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  int iStack_154;
  undefined1 *puStack_150;
  int iStack_14c;
  undefined4 *puStack_148;
  int iStack_144;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 uStack_c8;
  double dStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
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
  undefined4 uStack_c;
  undefined2 uStack_8;
  undefined1 uStack_6;
  char cStack_1;
  
  dVar8 = dRam001de1b8;
  dVar1 = dRam001de1b0;
  if (*(char *)(param1 + 0x44) == '\x01') {
    cStack_1 = '\x06';
    uStack_6 = 0;
    uStack_c = uRam00138a0c;
    uStack_8 = uRam00138a10;
    auStack_140[0] = 2;
    auStack_138 = ZEXT816(0);
    auStack_128 = ZEXT816(0);
    uStack_118 = 2;
    auStack_110 = ZEXT816(0);
    auStack_100 = ZEXT816(0);
    uStack_e0 = 0;
    dStack_e8 = dRam001de1b0;
    uStack_f0 = 2;
    auStack_d8 = ZEXT816(0);
    dVar7 = dRam001de1b8 * 0.105;
    uStack_c8 = 2;
    auStack_b8 = ZEXT816(0);
    uStack_a8 = 0;
    uStack_9c = 4;
    puStack_a0 = auStack_140;
    uStack_178 = CONCAT44(4,puStack_a0);
    dStack_c0 = dVar7;
    unnamed_function_5755(auStack_98,&uStack_178);
    uStack_48 = uStack_78;
    uStack_3c = 1;
    auStack_70[0] = 0x13393e;
    auStack_68 = auStack_98;
    _auStack_58 = _auStack_88;
    uStack_78 = 0;
    puStack_40 = auStack_70;
    uStack_180 = CONCAT44(1,puStack_40);
    _auStack_88 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_180);
    iVar3 = param1 + 0x28;
    unnamed_function_12909(iVar3,&uStack_c,auStack_38);
    piVar4 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar2 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar4 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar2 = auStack_88._4_4_;
    if (((int *)auStack_88._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    iVar5 = 0xa0;
    do {
      piVar4 = *(int **)(auStack_140 + iVar5 + -4);
      if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar6 = piVar4[2];
        if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = *(int **)((int)&iStack_14c + iVar5);
      if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar6 = piVar4[2];
        if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = *(int **)((int)&iStack_154 + iVar5);
      if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar6 = piVar4[2];
        if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      iVar5 = iVar5 + -0x28;
    } while (iVar5 != 0);
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    cStack_1 = '\x06';
    uStack_6 = 0;
    uStack_c = uRam001317d6;
    uStack_8 = uRam001317da;
    auStack_140[0] = 2;
    auStack_138 = ZEXT816(0);
    auStack_128 = ZEXT816(0);
    uStack_118 = 2;
    auStack_100 = ZEXT816(0);
    uStack_e0 = 0;
    dStack_e8 = dVar1;
    uStack_f0 = 2;
    auStack_d8 = ZEXT816(0);
    uStack_c8 = 2;
    auStack_b8 = ZEXT816(0);
    uStack_a8 = 0;
    auStack_110._8_8_ = 0;
    auStack_110._0_8_ = dVar8 - dVar7;
    iStack_14c = 4;
    puStack_150 = auStack_140;
    uStack_188 = CONCAT44(4,puStack_150);
    dStack_c0 = dVar7;
    unnamed_function_5755(auStack_98,&uStack_188);
    uStack_48 = uStack_78;
    iStack_144 = 1;
    auStack_70[0] = 0x13393e;
    auStack_68 = auStack_98;
    _auStack_58 = _auStack_88;
    uStack_78 = 0;
    puStack_148 = auStack_70;
    uStack_190 = CONCAT44(1,puStack_148);
    _auStack_88 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_190);
    unnamed_function_12909(iVar3,&uStack_c,auStack_38);
    piVar4 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar2 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar4 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar2 = auStack_88._4_4_;
    if (((int *)auStack_88._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    iVar5 = 0xa0;
    do {
      piVar4 = *(int **)(auStack_140 + iVar5 + -4);
      if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar6 = piVar4[2];
        if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = *(int **)((int)&iStack_14c + iVar5);
      if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar6 = piVar4[2];
        if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = *(int **)((int)&iStack_154 + iVar5);
      if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar6 = piVar4[2];
        if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      iVar5 = iVar5 + -0x28;
    } while (iVar5 != 0);
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    cStack_1 = '\x03';
    uStack_c._0_3_ = CONCAT12(uRam00138c33,uRam00138c31);
    uStack_c = (uint)(uint3)uStack_c;
    auStack_140[0] = 2;
    auStack_138 = ZEXT816(0);
    auStack_128 = ZEXT816(0);
    dVar8 = dVar8 * 0.87 + -16.8 + -1.0;
    auStack_110._8_8_ = 0;
    auStack_110._0_8_ = dVar8;
    uStack_118 = 2;
    auStack_100 = ZEXT816(0);
    uStack_e0 = 0;
    dStack_e8 = dVar1 * 0.978;
    uStack_f0 = 2;
    auStack_d8 = ZEXT816(0);
    dStack_c0 = 16.8;
    uStack_c8 = 2;
    auStack_b8 = ZEXT816(0);
    uStack_a8 = 0;
    uStack_15c = 4;
    puStack_160 = auStack_140;
    uStack_198 = CONCAT44(4,puStack_160);
    unnamed_function_5755(auStack_98,&uStack_198);
    uStack_48 = uStack_78;
    iStack_154 = 1;
    auStack_70[0] = 0x13393e;
    auStack_68 = auStack_98;
    _auStack_58 = _auStack_88;
    uStack_78 = 0;
    puStack_158 = auStack_70;
    uStack_1a0 = CONCAT44(1,puStack_158);
    _auStack_88 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_1a0);
    unnamed_function_12909(iVar3,&uStack_c,auStack_38);
    piVar4 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar2 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar4 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar2 = auStack_88._4_4_;
    if (((int *)auStack_88._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    iVar5 = 0xa0;
    do {
      piVar4 = *(int **)(auStack_140 + iVar5 + -4);
      if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar6 = piVar4[2];
        if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = *(int **)((int)&iStack_14c + iVar5);
      if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar6 = piVar4[2];
        if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = *(int **)((int)&iStack_154 + iVar5);
      if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar6 = piVar4[2];
        if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      iVar5 = iVar5 + -0x28;
    } while (iVar5 != 0);
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    cStack_1 = '\x03';
    uStack_c._0_3_ = CONCAT12(uRam00147e87,uRam00147e85);
    uStack_c = (uint)(uint3)uStack_c;
    auStack_138._8_8_ = 0;
    auStack_138._0_8_ = dVar1 * 0.022;
    auStack_140[0] = 2;
    auStack_128 = ZEXT816(0);
    auStack_110._8_8_ = 0;
    uStack_118 = 2;
    auStack_100 = ZEXT816(0);
    uStack_e0 = 0;
    dStack_e8 = 400.0;
    uStack_f0 = 2;
    auStack_d8 = ZEXT816(0);
    dStack_c0 = 16.8;
    uStack_c8 = 2;
    auStack_b8 = ZEXT816(0);
    uStack_a8 = 0;
    uStack_16c = 4;
    puStack_170 = auStack_140;
    uStack_1a8 = CONCAT44(4,puStack_170);
    unnamed_function_5755(auStack_98,&uStack_1a8);
    uStack_48 = uStack_78;
    uStack_164 = 1;
    auStack_70[0] = 0x13393e;
    auStack_68 = auStack_98;
    _auStack_58 = _auStack_88;
    uStack_78 = 0;
    puStack_168 = auStack_70;
    uStack_1b0 = CONCAT44(1,puStack_168);
    _auStack_88 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_1b0);
    unnamed_function_12909(iVar3,&uStack_c,auStack_38);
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
    piVar4 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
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
    piVar4 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar2 = auStack_88._4_4_;
    if (((int *)auStack_88._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    iVar3 = 0xa0;
    do {
      piVar4 = *(int **)(auStack_140 + iVar3 + -4);
      if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = *(int **)((int)&iStack_14c + iVar3);
      if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = *(int **)((int)&iStack_154 + iVar3);
      if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      iVar3 = iVar3 + -0x28;
    } while (iVar3 != 0);
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
  }
  return;
}



/* F12632   WASM index 12632  Address 0x80e7d223 */

void unnamed_function_12632(int param1)

{
  if (*(char *)(param1 + 0x44) == '\x01') {
    unnamed_function_12906(param1 + 0x28);
    *(undefined1 *)(param1 + 0x44) = 0;
  }
  return;
}



/* F12633   WASM index 12633  Address 0x80e7d241 */

void unnamed_function_12633(undefined4 param1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 (*pauVar3) [16];
  int *piVar4;
  int iVar5;
  int iStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 auStack_f8 [2];
  undefined1 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined1 auStack_48 [16];
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_f0 = 2;
  auStack_f8[0] = 0x12f853;
  auStack_e8 = ZEXT816(0);
  auStack_d8 = ZEXT816(0);
  uStack_b0 = 0;
  uStack_b8 = 0x3ff0000000000000;
  uStack_c0 = 2;
  uStack_c8 = 0x12f06b;
  auStack_a8 = ZEXT816(0);
  uStack_80 = 0;
  uStack_88 = 0x4008000000000000;
  uStack_90 = 2;
  uStack_98 = 0x136f2c;
  auStack_78 = ZEXT816(0);
  uStack_58 = 0;
  uStack_60 = 3;
  uStack_68 = 0x137288;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  pauVar3 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined8 *)(puVar2 + 4) = 0x8000002000000012;
  puVar2[3] = pauVar3;
  pauVar3[1][2] = 0;
  *(undefined2 *)pauVar3[1] = uRam0016b878;
  *pauVar3 = auRam0016b868;
  uStack_34 = 4;
  puStack_50 = puVar2 + 3;
  auStack_48 = ZEXT816(0);
  puStack_38 = auStack_f8;
  uStack_100 = CONCAT44(4,puStack_38);
  puStack_4c = puVar2;
  unnamed_function_5756(auStack_30,&uStack_100);
  uStack_4 = 1;
  uStack_108 = CONCAT44(1,auStack_30);
  puStack_8 = auStack_30;
  unnamed_function_5755(param1,&uStack_108);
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
  iVar1 = 0xc0;
  do {
    piVar4 = *(int **)((int)auStack_f8 + iVar1 + -4);
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)((int)&uStack_108 + iVar1 + 4);
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)((int)&iStack_10c + iVar1);
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F12634   WASM index 12634  Address 0x80e7d631 */

void unnamed_function_12634
               (undefined4 param1,undefined8 *param2,undefined1 (*param3) [16],undefined4 param4,
               undefined4 param5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined1 aauStack_230 [2] [16];
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined4 uStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  int *piStack_1e4;
  undefined4 uStack_1e0;
  int *piStack_1dc;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [12];
  int *piStack_1bc;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [12];
  int *piStack_18c;
  undefined8 uStack_188;
  undefined8 *puStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [12];
  int *piStack_15c;
  undefined8 uStack_158;
  undefined4 *puStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined4 auStack_120 [2];
  undefined1 uStack_118;
  undefined8 uStack_110;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  undefined8 uStack_e0;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined1 uStack_88;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined8 uStack_40;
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
  
  uStack_110 = 0;
  uStack_118 = 3;
  auStack_120[0] = 0x12e990;
  puStack_104 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_104 + 0x17) = 5;
  *puStack_104 = 0x174328;
  *(undefined8 *)(puStack_104 + 1) = 0;
  *(undefined1 *)((int)puStack_104 + 0x11) = 0;
  puStack_104[3] = uRam0013c584;
  *(undefined1 *)(puStack_104 + 4) = uRam0013c588;
  auStack_100 = ZEXT816(0);
  uStack_e0 = 0;
  uStack_e8 = 3;
  uStack_f0 = 0x13cd1e;
  puStack_108 = puStack_104 + 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar3 = (undefined8 *)export::_Znwm(0x20);
  *(undefined8 *)(puVar2 + 4) = 0x800000200000001c;
  puVar2[3] = puVar3;
  *(undefined1 *)((int)puVar3 + 0x1c) = 0;
  *puVar3 = uRam001405bd;
  *(undefined1 (*) [16])(puVar3 + 1) = auRam001405c5;
  *(undefined4 *)(puVar3 + 3) = uRam001405d5;
  puStack_d8 = puVar2 + 3;
  auStack_d0 = ZEXT816(0);
  auStack_b8._8_8_ = 0x4028000000000000;
  auStack_b8[0] = 2;
  uStack_c0 = 0x140d53;
  uStack_98 = 0;
  auStack_a8 = ZEXT816(0);
  uStack_90 = 0x137288;
  uStack_88 = 3;
  uStack_80 = 0;
  puStack_d4 = puVar2;
  puStack_74 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_74 + 0x17) = 4;
  *puStack_74 = 0x174328;
  *(undefined8 *)(puStack_74 + 1) = 0;
  *(undefined1 *)(puStack_74 + 4) = 0;
  puStack_74[3] = 0x66666623;
  auStack_70 = ZEXT816(0);
  auStack_58._8_8_ = 0;
  auStack_58[0] = 3;
  uStack_60 = 0x13a738;
  puStack_78 = puStack_74 + 3;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_44 + 0x17) = 6;
  *puStack_44 = 0x174328;
  *(undefined8 *)(puStack_44 + 1) = 0;
  *(undefined1 *)((int)puStack_44 + 0x12) = 0;
  *(undefined2 *)(puStack_44 + 4) = uRam00144584;
  puStack_44[3] = uRam00144580;
  uStack_2c = 5;
  uStack_40 = 0;
  uStack_38 = 0;
  puStack_48 = puStack_44 + 3;
  puStack_30 = auStack_120;
  uStack_208 = CONCAT44(5,puStack_30);
  unnamed_function_5756(auStack_28,&uStack_208);
  iVar5 = 0xf0;
  do {
    piVar4 = *(int **)((int)auStack_120 + iVar5 + -4);
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)(auStack_138 + iVar5 + 0xc);
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)(auStack_138 + iVar5 + 4);
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    iVar5 = iVar5 + -0x30;
  } while (iVar5 != 0);
  uStack_110 = 0;
  uStack_118 = 3;
  auStack_120[0] = 0x1460d2;
  puStack_104 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_104 + 0x17) = 5;
  *puStack_104 = 0x174328;
  *(undefined8 *)(puStack_104 + 1) = 0;
  *(undefined1 *)((int)puStack_104 + 0x11) = 0;
  puStack_104[3] = uRam0013c24a;
  *(undefined1 *)(puStack_104 + 4) = uRam0013c24e;
  auStack_100 = ZEXT816(0);
  puStack_108 = puStack_104 + 3;
  uStack_f0 = 0x146670;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_1b0,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    auStack_1a8._0_4_ = *(undefined4 *)(param2 + 1);
    uStack_1b0 = *param2;
  }
  uStack_e0 = 0;
  uStack_e8 = 3;
  puStack_d4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_d4 = 0x174328;
  *(undefined8 *)(puStack_d4 + 1) = 0;
  *(undefined8 *)(puStack_d4 + 3) = uStack_1b0;
  puStack_d4[5] = auStack_1a8._0_4_;
  auStack_d0 = ZEXT816(0);
  puStack_d8 = puStack_d4 + 3;
  uStack_c0 = 0x13393e;
  auStack_b8 = *param3;
  iVar5 = *(int *)(param3[1] + 4);
  auStack_a8._0_8_ = *(undefined8 *)param3[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  auStack_a8._8_4_ = *(undefined4 *)(param3[1] + 8);
  auStack_a8._12_4_ = *(undefined4 *)(param3[1] + 0xc);
  if (auStack_a8._12_4_ != 0) {
    *(int *)(auStack_a8._12_4_ + 4) = *(int *)(auStack_a8._12_4_ + 4) + 1;
  }
  iVar5 = *(int *)(param3[2] + 4);
  uStack_98 = *(undefined8 *)param3[2];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  uStack_80 = 0;
  uStack_88 = 3;
  uStack_90 = 0x130738;
  puStack_74 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_74 + 0x17) = 0;
  *puStack_74 = 0x174328;
  *(undefined8 *)(puStack_74 + 1) = 0;
  *(undefined1 *)(puStack_74 + 3) = 0;
  auStack_70 = ZEXT816(0);
  puStack_78 = puStack_74 + 3;
  auStack_200 = auStack_28;
  uStack_1f0 = uStack_18;
  piStack_1ec = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_1e8 = uStack_10;
  piStack_1e4 = piStack_c;
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_1e0 = uStack_8;
  piStack_1dc = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  aauStack_230[0] = auStack_28;
  unnamed_function_11734(auStack_1d8,aauStack_230,param4);
  uStack_188 = uStack_1b8;
  uStack_17c = 1;
  uStack_1b0 = CONCAT44(uStack_1b0._4_4_,0x131a8f);
  auStack_1a8 = auStack_1d8;
  _auStack_198 = _auStack_1c8;
  uStack_1b8 = 0;
  puStack_180 = &uStack_1b0;
  uStack_238 = CONCAT44(1,puStack_180);
  _auStack_1c8 = ZEXT816(0);
  unnamed_function_5756(auStack_178,&uStack_238);
  uStack_38 = uStack_158;
  uStack_14c = 5;
  uStack_60 = 0x143d1f;
  auStack_58 = auStack_178;
  puStack_48 = auStack_168._0_4_;
  puStack_44 = auStack_168._4_4_;
  uStack_40 = auStack_168._8_8_;
  uStack_158 = 0;
  puStack_150 = auStack_120;
  uStack_240 = CONCAT44(5,puStack_150);
  _auStack_168 = ZEXT816(0);
  unnamed_function_5756(auStack_148,&uStack_240);
  uStack_248 = uStack_128;
  auStack_258 = auStack_138;
  auStack_268 = auStack_148;
  unnamed_function_11734(param1,auStack_268,param5);
  iVar5 = 0xf0;
  do {
    piVar4 = *(int **)((int)auStack_120 + iVar5 + -4);
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)(auStack_138 + iVar5 + 0xc);
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)(auStack_138 + iVar5 + 4);
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    iVar5 = iVar5 + -0x30;
  } while (iVar5 != 0);
  piVar4 = uStack_158._4_4_;
  if ((uStack_158._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uStack_158._4_4_);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_15c;
  if ((piStack_15c != (int *)0x0) &&
     (iVar5 = piStack_15c[1], piStack_15c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar1 = auStack_168._4_4_;
  if (((int *)auStack_168._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(auStack_168._4_4_);
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar4 = uStack_188._4_4_;
  if ((uStack_188._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_188._4_4_[1], uStack_188._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_188._4_4_ + 8) * 4))(uStack_188._4_4_);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_18c;
  if ((piStack_18c != (int *)0x0) &&
     (iVar5 = piStack_18c[1], piStack_18c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar1 = auStack_198._4_4_;
  if (((int *)auStack_198._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_198._4_4_ + 4), *(int *)(auStack_198._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_198._4_4_ + 8) * 4))(auStack_198._4_4_);
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar4 = uStack_1b8._4_4_;
  if ((uStack_1b8._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_1b8._4_4_[1], uStack_1b8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1b8._4_4_ + 8) * 4))(uStack_1b8._4_4_);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_1bc;
  if ((piStack_1bc != (int *)0x0) &&
     (iVar5 = piStack_1bc[1], piStack_1bc[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(piStack_1bc);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar1 = auStack_1c8._4_4_;
  if (((int *)auStack_1c8._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_1c8._4_4_ + 4), *(int *)(auStack_1c8._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c8._4_4_ + 8) * 4))(auStack_1c8._4_4_);
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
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
  return;
}



/* F12635   WASM index 12635  Address 0x80e7e371 */

void unnamed_function_12635(undefined4 param1,undefined4 param2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int ****ppppiVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined4 auStack_488 [2];
  undefined1 uStack_480;
  undefined8 uStack_478;
  int *piStack_470;
  int *piStack_46c;
  undefined1 auStack_468 [12];
  int *piStack_45c;
  undefined4 uStack_458;
  undefined1 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined1 auStack_438 [12];
  int *piStack_42c;
  undefined4 uStack_428;
  undefined1 uStack_420;
  undefined8 uStack_418;
  int *piStack_410;
  int *piStack_40c;
  undefined1 auStack_408 [12];
  int *piStack_3fc;
  undefined4 *puStack_3f8;
  undefined4 uStack_3f4;
  undefined1 auStack_3f0 [20];
  int *piStack_3dc;
  int *piStack_3d4;
  int *piStack_3cc;
  undefined1 *puStack_3c8;
  undefined4 uStack_3c4;
  undefined1 auStack_3c0 [16];
  undefined1 auStack_3b0 [12];
  int *piStack_3a4;
  undefined8 uStack_3a0;
  int ***pppiStack_394;
  uint uStack_390;
  undefined4 uStack_38c;
  undefined1 auStack_388 [8];
  undefined1 auStack_380 [16];
  undefined1 auStack_370 [12];
  int *piStack_364;
  undefined1 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined1 auStack_348 [12];
  int *piStack_33c;
  undefined1 *puStack_338;
  undefined4 uStack_334;
  undefined1 auStack_330 [16];
  undefined1 auStack_320 [12];
  int *piStack_314;
  undefined8 uStack_310;
  undefined1 auStack_308 [8];
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined1 auStack_2f0 [12];
  int *piStack_2e4;
  undefined1 uStack_2e0;
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [12];
  int *piStack_2bc;
  undefined1 *puStack_2b8;
  undefined4 uStack_2b4;
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [4];
  int *apiStack_29c [3];
  undefined8 uStack_290;
  undefined4 auStack_288 [2];
  undefined1 uStack_280;
  undefined8 uStack_278;
  undefined4 *puStack_270;
  undefined4 *puStack_26c;
  undefined1 auStack_268 [16];
  undefined4 uStack_258;
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [4];
  int *apiStack_1ac [3];
  undefined8 uStack_1a0;
  undefined1 auStack_198 [8];
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined1 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined1 uStack_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [4];
  int *apiStack_dc [3];
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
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
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_b8 = 0;
  uStack_c0 = 3;
  auStack_c8[0] = 0x1460d2;
  puStack_ac = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_ac + 0x17) = 5;
  *puStack_ac = 0x174328;
  *(undefined8 *)(puStack_ac + 1) = 0;
  *(undefined1 *)((int)puStack_ac + 0x11) = 0;
  puStack_ac[3] = uRam001385be;
  *(undefined1 *)(puStack_ac + 4) = uRam001385c2;
  auStack_a8 = ZEXT816(0);
  uStack_88 = 0;
  uStack_90 = 3;
  uStack_98 = 0x146670;
  puStack_b0 = puStack_ac + 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  uVar3 = unnamed_function_14745(param2);
  if (uVar3 < 0x7fffffef) {
    if (uVar3 < 0xb) {
      *(char *)((int)puVar2 + 0x17) = (char)uVar3;
      puVar4 = puVar2 + 3;
    }
    else {
      puVar4 = (undefined4 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      puVar2[5] = (uVar3 & 0x7ffffff0) + 0x80000010;
      puVar2[4] = uVar3;
      puVar2[3] = puVar4;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,param2,puVar4);
    }
    *(undefined1 *)((int)puVar4 + uVar3) = 0;
    auStack_78 = ZEXT816(0);
    auStack_198[0] = 2;
    auStack_190 = ZEXT816(0);
    auStack_180 = ZEXT816(0);
    uStack_170 = 2;
    auStack_168 = ZEXT816(0);
    auStack_158 = ZEXT816(0);
    uStack_148 = 2;
    auStack_140 = ZEXT816(0);
    auStack_130 = ZEXT816(0);
    uStack_120 = 2;
    auStack_118 = ZEXT816(0);
    auStack_108 = ZEXT816(0);
    uStack_f4 = 4;
    puStack_f8 = auStack_198;
    uStack_490 = CONCAT44(4,puStack_f8);
    puStack_80 = puVar2 + 3;
    puStack_7c = puVar2;
    unnamed_function_5755(auStack_f0,&uStack_490);
    uStack_40 = uStack_d0;
    uStack_68 = 0x13393e;
    auStack_60 = auStack_f0;
    auStack_50 = _auStack_e0;
    uStack_d0 = 0;
    uStack_278 = 0;
    uStack_280 = 3;
    auStack_288[0] = 0x13ba9a;
    _auStack_e0 = ZEXT816(0);
    puStack_26c = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_26c + 0x17) = 4;
    *puStack_26c = 0x174328;
    *(undefined8 *)(puStack_26c + 1) = 0;
    *(undefined1 *)(puStack_26c + 4) = 0;
    puStack_26c[3] = 0x30303023;
    uStack_2b4 = 2;
    auStack_268 = ZEXT816(0);
    puStack_270 = puStack_26c + 3;
    puStack_2b8 = auStack_308;
    uStack_498 = CONCAT44(2,puStack_2b8);
    uStack_2f8 = 0;
    uStack_300 = 0x3ff0000000000000;
    auStack_308[0] = 2;
    _auStack_2f0 = ZEXT816(0);
    uStack_2e0 = 2;
    auStack_2d8 = ZEXT816(0);
    _auStack_2c8 = ZEXT816(0);
    unnamed_function_5755(auStack_2b0,&uStack_498);
    uStack_230 = uStack_290;
    uStack_258 = 0x144a02;
    auStack_250 = auStack_2b0;
    auStack_240 = _auStack_2a0;
    uStack_290 = 0;
    auStack_388[0] = 2;
    auStack_380 = ZEXT816(0);
    _auStack_370 = ZEXT816(0);
    _auStack_2a0 = ZEXT816(0);
    uVar3 = unnamed_function_14745(param2);
    if (uVar3 < 0x7fffffef) {
      if (uVar3 < 0xb) {
        uStack_38c = CONCAT13((char)uVar3,(undefined3)uStack_38c);
        ppppiVar5 = &pppiStack_394;
      }
      else {
        ppppiVar5 = (int ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
        uStack_38c = (uVar3 & 0x7ffffff0) + 0x80000010;
        uStack_390 = uVar3;
        pppiStack_394 = (int ***)ppppiVar5;
      }
      if (uVar3 != 0) {
        memory_copy(0,0,uVar3,param2,ppppiVar5);
      }
      *(undefined1 *)(uVar3 + (int)ppppiVar5) = 0;
      uStack_358 = 0x3ff0000000000000;
      uVar8 = (uint)uStack_38c._3_1_;
      uVar3 = uStack_390;
      if (-1 < (int)uVar8) {
        uVar3 = uVar8;
      }
      if (uVar3 == 6) {
        ppppiVar5 = (int ****)pppiStack_394;
        if (-1 < (int)uVar8) {
          ppppiVar5 = &pppiStack_394;
        }
        uStack_358 = 0x3ff0000000000000;
        if (*ppppiVar5 == (int ***)0x54726162 && *(short *)(ppppiVar5 + 1) == 0x706f) {
          uStack_358 = 0;
        }
      }
      uStack_334 = 2;
      uStack_350 = 0;
      uStack_360 = 2;
      _auStack_348 = ZEXT816(0);
      puStack_338 = auStack_388;
      uStack_4a0 = CONCAT44(2,puStack_338);
      unnamed_function_5755(auStack_330,&uStack_4a0);
      uStack_200 = uStack_310;
      uStack_228 = 0x13a330;
      auStack_220 = auStack_330;
      auStack_210 = _auStack_320;
      uStack_310 = 0;
      uStack_478 = 0;
      uStack_480 = 3;
      auStack_488[0] = 0x13888b;
      _auStack_320 = ZEXT816(0);
      piStack_46c = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_46c + 0x17) = 5;
      *piStack_46c = 0x174328;
      piStack_46c[1] = 0;
      piStack_46c[2] = 0;
      *(undefined1 *)((int)piStack_46c + 0x11) = 0;
      piStack_46c[3] = iRam00144a02;
      *(undefined1 *)(piStack_46c + 4) = uRam00144a06;
      _auStack_468 = ZEXT816(0);
      uStack_440 = 0;
      uStack_448 = 0x407c200000000000;
      uStack_450 = 2;
      uStack_458 = 0x135059;
      _auStack_438 = ZEXT816(0);
      uStack_418 = 0;
      uStack_420 = 3;
      uStack_428 = 0x142614;
      piStack_470 = piStack_46c + 3;
      piStack_40c = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_40c + 0x17) = 4;
      *piStack_40c = 0x174328;
      piStack_40c[1] = 0;
      piStack_40c[2] = 0;
      *(undefined1 *)(piStack_40c + 4) = 0;
      piStack_40c[3] = 0x65736165;
      uStack_3f4 = 3;
      _auStack_408 = ZEXT816(0);
      piStack_410 = piStack_40c + 3;
      puStack_3f8 = auStack_488;
      uStack_4a8 = CONCAT44(3,puStack_3f8);
      unnamed_function_5756(auStack_3f0,&uStack_4a8);
      uStack_3c4 = 1;
      uStack_4b0 = CONCAT44(1,auStack_3f0);
      puStack_3c8 = auStack_3f0;
      unnamed_function_5755(auStack_3c0,&uStack_4b0);
      uStack_1d0 = uStack_3a0;
      uStack_1c4 = 4;
      uStack_1f8 = 0x139bde;
      auStack_1f0 = auStack_3c0;
      auStack_1e0 = _auStack_3b0;
      uStack_3a0 = 0;
      puStack_1c8 = auStack_288;
      uStack_4b8 = CONCAT44(4,puStack_1c8);
      _auStack_3b0 = ZEXT816(0);
      unnamed_function_5756(auStack_1c0,&uStack_4b8);
      uStack_10 = uStack_1a0;
      uStack_4 = 4;
      uStack_38 = 0x143d1f;
      auStack_30 = auStack_1c0;
      auStack_20 = _auStack_1b0;
      uStack_1a0 = 0;
      puStack_8 = auStack_c8;
      uStack_4c0 = CONCAT44(4,puStack_8);
      _auStack_1b0 = ZEXT816(0);
      unnamed_function_5756(param1,&uStack_4c0);
      iVar7 = 0xc0;
      do {
        piVar6 = *(int **)((int)auStack_c8 + iVar7 + -4);
        if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)(auStack_e0 + iVar7 + 0xc);
        if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)(auStack_e0 + iVar7 + 4);
        if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        iVar7 = iVar7 + -0x30;
      } while (iVar7 != 0);
      piVar6 = uStack_1a0._4_4_;
      if ((uStack_1a0._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uStack_1a0._4_4_);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = apiStack_1ac[2];
      if ((apiStack_1ac[2] != (int *)0x0) &&
         (iVar7 = apiStack_1ac[2][1], apiStack_1ac[2][1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_1ac[2] + 8) * 4))(apiStack_1ac[2]);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = apiStack_1ac[0];
      if ((apiStack_1ac[0] != (int *)0x0) &&
         (iVar7 = apiStack_1ac[0][1], apiStack_1ac[0][1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_1ac[0] + 8) * 4))(apiStack_1ac[0]);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      iVar7 = 0xc0;
      do {
        piVar6 = *(int **)((int)auStack_288 + iVar7 + -4);
        if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)(auStack_2a0 + iVar7 + 0xc);
        if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)(auStack_2a0 + iVar7 + 4);
        if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        iVar7 = iVar7 + -0x30;
      } while (iVar7 != 0);
      piVar6 = uStack_3a0._4_4_;
      if ((uStack_3a0._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_3a0._4_4_[1], uStack_3a0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_3a0._4_4_ + 8) * 4))(uStack_3a0._4_4_);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_3a4;
      if ((piStack_3a4 != (int *)0x0) &&
         (iVar7 = piStack_3a4[1], piStack_3a4[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3a4 + 8) * 4))(piStack_3a4);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar1 = auStack_3b0._4_4_;
      if (((int *)auStack_3b0._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_3b0._4_4_ + 4), *(int *)(auStack_3b0._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3b0._4_4_ + 8) * 4))(auStack_3b0._4_4_);
        iVar7 = *(int *)(uVar1 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      if ((piStack_3cc != (int *)0x0) &&
         (iVar7 = piStack_3cc[1], piStack_3cc[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3cc + 8) * 4))(piStack_3cc);
        iVar7 = piStack_3cc[2];
        if ((iVar7 == 0) || (piStack_3cc[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3cc + 0x10) * 4))(piStack_3cc);
        }
      }
      if ((piStack_3d4 != (int *)0x0) &&
         (iVar7 = piStack_3d4[1], piStack_3d4[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3d4 + 8) * 4))(piStack_3d4);
        iVar7 = piStack_3d4[2];
        if ((iVar7 == 0) || (piStack_3d4[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3d4 + 0x10) * 4))(piStack_3d4);
        }
      }
      if ((piStack_3dc != (int *)0x0) &&
         (iVar7 = piStack_3dc[1], piStack_3dc[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3dc + 8) * 4))(piStack_3dc);
        iVar7 = piStack_3dc[2];
        if ((iVar7 == 0) || (piStack_3dc[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3dc + 0x10) * 4))(piStack_3dc);
        }
      }
      piVar6 = piStack_3fc;
      if ((piStack_3fc != (int *)0x0) &&
         (iVar7 = piStack_3fc[1], piStack_3fc[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3fc + 8) * 4))(piStack_3fc);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar1 = auStack_408._4_4_;
      if (((int *)auStack_408._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_408._4_4_ + 4), *(int *)(auStack_408._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_408._4_4_ + 8) * 4))(auStack_408._4_4_);
        iVar7 = *(int *)(uVar1 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar6 = piStack_40c;
      if ((piStack_40c != (int *)0x0) &&
         (iVar7 = piStack_40c[1], piStack_40c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_40c + 8) * 4))(piStack_40c);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_42c;
      if ((piStack_42c != (int *)0x0) &&
         (iVar7 = piStack_42c[1], piStack_42c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_42c + 8) * 4))(piStack_42c);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar1 = auStack_438._4_4_;
      if (((int *)auStack_438._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_438._4_4_ + 4), *(int *)(auStack_438._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_438._4_4_ + 8) * 4))(auStack_438._4_4_);
        iVar7 = *(int *)(uVar1 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar6 = uStack_440._4_4_;
      if ((uStack_440._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_440._4_4_[1], uStack_440._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_440._4_4_ + 8) * 4))(uStack_440._4_4_);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_45c;
      if ((piStack_45c != (int *)0x0) &&
         (iVar7 = piStack_45c[1], piStack_45c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_45c + 8) * 4))(piStack_45c);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar1 = auStack_468._4_4_;
      if (((int *)auStack_468._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_468._4_4_ + 4), *(int *)(auStack_468._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_468._4_4_ + 8) * 4))(auStack_468._4_4_);
        iVar7 = *(int *)(uVar1 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar6 = piStack_46c;
      if ((piStack_46c != (int *)0x0) &&
         (iVar7 = piStack_46c[1], piStack_46c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_46c + 8) * 4))(piStack_46c);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = uStack_310._4_4_;
      if ((uStack_310._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_310._4_4_[1], uStack_310._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_310._4_4_ + 8) * 4))(uStack_310._4_4_);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_314;
      if ((piStack_314 != (int *)0x0) &&
         (iVar7 = piStack_314[1], piStack_314[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(piStack_314);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar1 = auStack_320._4_4_;
      if (((int *)auStack_320._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_320._4_4_ + 4), *(int *)(auStack_320._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_320._4_4_ + 8) * 4))(auStack_320._4_4_);
        iVar7 = *(int *)(uVar1 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar6 = piStack_33c;
      if ((piStack_33c != (int *)0x0) &&
         (iVar7 = piStack_33c[1], piStack_33c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_33c + 8) * 4))(piStack_33c);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar1 = auStack_348._4_4_;
      if (((int *)auStack_348._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_348._4_4_ + 4), *(int *)(auStack_348._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_348._4_4_ + 8) * 4))(auStack_348._4_4_);
        iVar7 = *(int *)(uVar1 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar6 = uStack_350._4_4_;
      if ((uStack_350._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_350._4_4_[1], uStack_350._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_350._4_4_ + 8) * 4))(uStack_350._4_4_);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_364;
      if ((piStack_364 != (int *)0x0) &&
         (iVar7 = piStack_364[1], piStack_364[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_364 + 8) * 4))(piStack_364);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar1 = auStack_370._4_4_;
      if (((int *)auStack_370._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_370._4_4_ + 4), *(int *)(auStack_370._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_370._4_4_ + 8) * 4))(auStack_370._4_4_);
        iVar7 = *(int *)(uVar1 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      uVar1 = auStack_380._12_4_;
      if (((int *)auStack_380._12_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_380._12_4_ + 4), *(int *)(auStack_380._12_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_380._12_4_ + 8) * 4))(auStack_380._12_4_);
        iVar7 = *(int *)(uVar1 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      if (uStack_38c < 0) {
        unnamed_function_14769(pppiStack_394);
      }
      piVar6 = uStack_290._4_4_;
      if ((uStack_290._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_290._4_4_[1], uStack_290._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_290._4_4_ + 8) * 4))(uStack_290._4_4_);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = apiStack_29c[2];
      if ((apiStack_29c[2] != (int *)0x0) &&
         (iVar7 = apiStack_29c[2][1], apiStack_29c[2][1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_29c[2] + 8) * 4))(apiStack_29c[2]);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = apiStack_29c[0];
      if ((apiStack_29c[0] != (int *)0x0) &&
         (iVar7 = apiStack_29c[0][1], apiStack_29c[0][1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_29c[0] + 8) * 4))(apiStack_29c[0]);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_2bc;
      if ((piStack_2bc != (int *)0x0) &&
         (iVar7 = piStack_2bc[1], piStack_2bc[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 8) * 4))(piStack_2bc);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar1 = auStack_2c8._4_4_;
      if (((int *)auStack_2c8._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_2c8._4_4_ + 4), *(int *)(auStack_2c8._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c8._4_4_ + 8) * 4))(auStack_2c8._4_4_);
        iVar7 = *(int *)(uVar1 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      uVar1 = auStack_2d8._12_4_;
      if (((int *)auStack_2d8._12_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_2d8._12_4_ + 4), *(int *)(auStack_2d8._12_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2d8._12_4_ + 8) * 4))(auStack_2d8._12_4_);
        iVar7 = *(int *)(uVar1 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar6 = piStack_2e4;
      if ((piStack_2e4 != (int *)0x0) &&
         (iVar7 = piStack_2e4[1], piStack_2e4[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(piStack_2e4);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar1 = auStack_2f0._4_4_;
      if (((int *)auStack_2f0._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_2f0._4_4_ + 4), *(int *)(auStack_2f0._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f0._4_4_ + 8) * 4))(auStack_2f0._4_4_);
        iVar7 = *(int *)(uVar1 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar6 = uStack_2f8._4_4_;
      if ((uStack_2f8._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_2f8._4_4_[1], uStack_2f8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_2f8._4_4_ + 8) * 4))(uStack_2f8._4_4_);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = uStack_d0._4_4_;
      if ((uStack_d0._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = apiStack_dc[2];
      if ((apiStack_dc[2] != (int *)0x0) &&
         (iVar7 = apiStack_dc[2][1], apiStack_dc[2][1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_dc[2] + 8) * 4))(apiStack_dc[2]);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = apiStack_dc[0];
      if ((apiStack_dc[0] != (int *)0x0) &&
         (iVar7 = apiStack_dc[0][1], apiStack_dc[0][1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_dc[0] + 8) * 4))(apiStack_dc[0]);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      iVar7 = 0xa0;
      do {
        piVar6 = *(int **)(auStack_198 + iVar7 + -4);
        if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)(auStack_1b0 + iVar7 + 0xc);
        if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)(auStack_1b0 + iVar7 + 4);
        if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        iVar7 = iVar7 + -0x28;
      } while (iVar7 != 0);
      return;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12636   WASM index 12636  Address 0x80e7fcd3 */

void unnamed_function_12636(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar4;
  undefined8 uVar3;
  double param1_00;
  double dVar5;
  int iVar6;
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
  char cStack_1;
  
  if (*(char *)(param1 + 0x47) == '\x01') {
    cStack_1 = '\x03';
    uStack_c = (uint)CONCAT12(uRam0013178d,uRam0013178b);
    param1_00 = import::h::now();
    dVar5 = unnamed_function_14700(param1_00,1400.0);
    dVar5 = dVar5 / 1400.0;
    if (0.55 < dVar5) {
      if (dVar5 < 0.75) {
        dVar5 = (dVar5 + -0.55) / 0.2;
        dStack_60 = dVar5 * dVar5 * (3.0 - (dVar5 + dVar5)) * -0.85 + 1.0;
      }
      else {
        dStack_60 = 0.15;
      }
    }
    else {
      dStack_60 = 1.0;
    }
    uStack_3c = 1;
    uStack_58 = 0;
    uStack_68 = 2;
    auStack_70[0] = 0x12e523;
    _auStack_50 = ZEXT816(0);
    puStack_40 = auStack_70;
    uStack_78 = CONCAT44(1,puStack_40);
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(auStack_38,&uStack_78);
    unnamed_function_12909(param1 + 0x28,&uStack_c,auStack_38);
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piStack_14[2];
      if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piStack_1c[2];
      if ((iVar6 == 0) || (piStack_1c[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piStack_24[2];
      if ((iVar6 == 0) || (piStack_24[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_24);
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = *(int *)(uVar2 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_58._4_4_))
      ;
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
  }
  return;
}



/* F12637   WASM index 12637  Address 0x80e80037 */

undefined4 * unnamed_function_12637(undefined4 param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 uStack_20;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  char cStack_15;
  undefined2 *puStack_10;
  int aiStack_c [2];
  undefined4 *puStack_4;
  
  puVar1 = (undefined4 *)export::_Znwm(0x110);
  *(undefined8 *)(puVar1 + 5) = 0;
  *(undefined1 *)((int)puVar1 + 0xf) = 9;
  *(undefined2 *)((int)puVar1 + 0xd) = 0;
  *(undefined1 (*) [16])(puVar1 + 8) = ZEXT216(0);
  *puVar1 = 0x1d2ba0;
  *(undefined8 *)((int)puVar1 + 0x2d) = 0;
  *(undefined1 *)(puVar1 + 3) = uRam0013c161;
  *(undefined8 *)(puVar1 + 1) = uRam0013c159;
  puVar1[4] = puVar1 + 5;
  puVar1[7] = puVar1 + 8;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *(undefined8 *)(puVar2 + 4) = 0;
  *puVar2 = 0x1c94a0;
  *(undefined8 *)(puVar2 + 1) = 0;
  *(undefined1 *)(puVar1 + 0x12) = 0;
  puVar1[0x10] = 0;
  puVar1[0xf] = puVar2;
  *(undefined1 (*) [16])(puVar1 + 0x14) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar1 + 0x18) = ZEXT216(0);
  *(undefined1 *)(puVar1 + 0x1c) = 0;
  *(undefined1 (*) [16])(puVar1 + 0x1e) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar1 + 0x22) = ZEXT216(0);
  *(undefined2 *)(puVar1 + 0x26) = 0;
  *(undefined4 *)((int)puVar1 + 0x9a) = 1;
  *(undefined8 *)(puVar1 + 0x28) = 0;
  puVar1[0x2a] = 0;
  puVar2[3] = puVar2 + 4;
  puVar1[0xe] = puVar2 + 3;
  *(undefined1 (*) [16])(puVar1 + 0x2c) = ZEXT216(0);
  *(undefined8 *)(puVar1 + 0x33) = 0;
  *(undefined8 *)(puVar1 + 0x30) = 0;
  puVar1[0x32] = puVar1 + 0x33;
  *(undefined1 (*) [16])(puVar1 + 0x35) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar1 + 0x39) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar1 + 0x3d) = ZEXT216(0);
  puVar2 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar2 + 3) = 1;
  *puVar2 = 0x1745a4;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar1[0x42] = puVar2;
  puVar1[0x41] = puVar2 + 3;
  cStack_15 = '\x05';
  uStack_20 = (undefined2)uRam00131868;
  uStack_1e = (undefined1)((uint)uRam00131868 >> 0x10);
  uStack_1d = (undefined1)((uint)uRam00131868 >> 0x18);
  uStack_1c = uRam0013186c;
  uStack_1b = 0;
  puStack_10 = &uStack_20;
  puStack_4 = puVar1 + 4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar5 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar3 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar4 = *(uint *)(iVar3 + 4);
  if (uVar4 != 0) {
    (**(code **)((ulonglong)uVar4 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar5 + 0x28) = 0x1d2cf4;
  *(undefined4 *)(iVar5 + 0x24) = 0x3368;
  *(undefined4 **)(iVar5 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
  }
  cStack_15 = '\a';
  uStack_20 = (undefined2)uRam001317e3;
  uStack_1e = (undefined1)((uint)uRam001317e3 >> 0x10);
  uStack_1d = uRam001317e3._3_1_;
  uStack_1c = (undefined1)uRam001317e7;
  uStack_1b = (undefined1)((uint3)uRam001317e7 >> 8);
  uStack_1a = (undefined1)((uint3)uRam001317e7 >> 0x10);
  uStack_19 = 0;
  puStack_10 = &uStack_20;
  puStack_4 = puVar1 + 4;
  unnamed_function_8679(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar5 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar3 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar4 = *(uint *)(iVar3 + 4);
  if (uVar4 != 0) {
    (**(code **)((ulonglong)uVar4 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar5 + 0x28) = 0x1d2d04;
  *(undefined4 *)(iVar5 + 0x24) = 0x3369;
  *(undefined4 **)(iVar5 + 0x1c) = puVar1;
  if (cStack_15 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
  }
  uStack_1c = 0;
  uStack_20 = 0x706f;
  uStack_1e = 0x65;
  uStack_1d = 0x6e;
  cStack_15 = '\x04';
  puStack_10 = &uStack_20;
  puStack_4 = puVar1 + 7;
  unnamed_function_8710(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  iVar5 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar3 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar4 = *(uint *)(iVar3 + 4);
  if (uVar4 != 0) {
    (**(code **)((ulonglong)uVar4 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 **)(iVar5 + 0x1c) = puVar1;
  *(undefined4 *)(iVar5 + 0x28) = 0x1d2d14;
  *(undefined4 *)(iVar5 + 0x24) = 0x336a;
  *(undefined4 *)(iVar5 + 0x34) = 0;
  iVar3 = *(int *)(iVar5 + 0x38);
  *(undefined4 *)(iVar5 + 0x38) = 0x1743cc;
  uVar4 = *(uint *)(iVar3 + 4);
  if (uVar4 != 0) {
    (**(code **)((ulonglong)uVar4 * 4))(*(undefined4 *)(iVar5 + 0x2c));
  }
  *(undefined4 *)(iVar5 + 0x38) = 0x1743cc;
  *(undefined4 *)(iVar5 + 0x34) = 0x1d5;
  if (cStack_15 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
  }
  uStack_20 = 0x68;
  cStack_15 = '\x01';
  puStack_10 = &uStack_20;
  puStack_4 = puVar1 + 7;
  unnamed_function_8710(aiStack_c,&puStack_4,&uStack_20,&puStack_10);
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar4 = *(uint *)(iVar5 + 4);
  if (uVar4 != 0) {
    (**(code **)((ulonglong)uVar4 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 **)(aiStack_c[0] + 0x1c) = puVar1;
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1d2d24;
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0x336b;
  *(undefined4 *)(aiStack_c[0] + 0x34) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x38);
  *(undefined4 *)(aiStack_c[0] + 0x38) = 0x1743cc;
  uVar4 = *(uint *)(iVar5 + 4);
  if (uVar4 != 0) {
    (**(code **)((ulonglong)uVar4 * 4))(*(undefined4 *)(aiStack_c[0] + 0x2c));
  }
  *(undefined4 *)(aiStack_c[0] + 0x38) = 0x1743cc;
  *(undefined4 *)(aiStack_c[0] + 0x34) = 0x1d5;
  if (cStack_15 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_1d,CONCAT12(uStack_1e,uStack_20)));
  }
  return puVar1;
}



/* F12639   WASM index 12639  Address 0x80e8a2d4 */

void unnamed_function_12639(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_12647(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12640   WASM index 12640  Address 0x80e8a316 */

void unnamed_function_12640(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x9a);
  return;
}



/* F12641   WASM index 12641  Address 0x80e8a34e */

void unnamed_function_12641(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = *(undefined8 *)(*param2 + 0xb0);
  return;
}



/* F12642   WASM index 12642  Address 0x80e8a386 */

undefined4 * unnamed_function_12642(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1d2ba0;
  if (param1[0x2e] != 0) {
    unnamed_function_6985(param1[0x2e]);
    param1[0x2e] = 0;
  }
  piVar1 = (int *)param1[0x42];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = param1[0x38];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[0x39] != 0) {
      iVar3 = param1[0x39] << 4;
      do {
        if (*(char *)(iVar3 + iVar2 + -5) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0x10));
        }
        iVar3 = iVar3 + -0x10;
      } while (iVar3 != 0);
      iVar3 = param1[0x38];
    }
    param1[0x39] = iVar2 - iVar3 >> 4;
    unnamed_function_14769(iVar3);
  }
  if (param1[0x35] != 0) {
    unnamed_function_12643(param1 + 0x35);
    unnamed_function_14769(param1[0x35]);
  }
  unnamed_function_12644(param1[0x33]);
  iVar2 = param1[0x2f];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[0x30] != 0) {
      iVar3 = param1[0x30] << 3;
      do {
        piVar1 = *(int **)(iVar3 + iVar2 + -4);
        if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
      iVar3 = param1[0x2f];
    }
    param1[0x30] = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  if (*(char *)((int)param1 + 0xab) < '\0') {
    unnamed_function_14769(param1[0x28]);
  }
  piVar1 = (int *)param1[0x25];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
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
  unnamed_function_12905(param1 + 10);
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



/* F12643   WASM index 12643  Address 0x80e8a7de */

void unnamed_function_12643(int *param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = *param1;
  iVar2 = iVar1;
  if (param1[1] != 0) {
    iVar2 = param1[1] * 0x30;
    do {
      iVar3 = iVar2 + iVar1;
      piVar4 = *(int **)(iVar3 + -0xc);
      if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = *(int **)(iVar3 + -0x14);
      if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = *(int **)(iVar3 + -0x1c);
      if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar3 = piVar4[2];
        if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      iVar2 = iVar2 + -0x30;
    } while (iVar2 != 0);
    iVar2 = *param1;
  }
  param1[1] = (iVar1 - iVar2) / 0x30;
  return;
}



/* F12644   WASM index 12644  Address 0x80e8a929 */

void unnamed_function_12644(undefined4 *param1)

{
  undefined4 *puVar1;
  
  while (param1 != (undefined4 *)0x0) {
    unnamed_function_12644((undefined4 *)*param1);
    puVar1 = (undefined4 *)param1[1];
    if (param1[7] != 0) {
      param1[8] = 0;
      unnamed_function_14769(param1[7]);
    }
    if (*(char *)((int)param1 + 0x1b) < '\0') {
      unnamed_function_14769(param1[4]);
    }
    unnamed_function_14769(param1);
    param1 = puVar1;
  }
  return;
}



/* F12645   WASM index 12645  Address 0x80e8a981 */

void unnamed_function_12645(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_12642(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F12646   WASM index 12646  Address 0x80e8a98d */

void unnamed_function_12646(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  unnamed_function_12647(param1);
  piVar1 = *(int **)(param1 + 0x108);
  *(undefined8 *)(param1 + 0x104) = 0;
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x98) == '\x01') {
    unnamed_function_12906(param1 + 0x28);
    *(undefined1 *)(param1 + 0x98) = 0;
  }
  iVar2 = *(int *)(param1 + 0xbc);
  iVar3 = iVar2;
  if (*(int *)(param1 + 0xc0) != 0) {
    iVar3 = *(int *)(param1 + 0xc0) << 3;
    do {
      piVar1 = *(int **)(iVar3 + iVar2 + -4);
      if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      iVar3 = iVar3 + -8;
    } while (iVar3 != 0);
    iVar3 = *(int *)(param1 + 0xbc);
  }
  *(int *)(param1 + 0xc0) = iVar2 - iVar3 >> 3;
  return;
}



/* F12647   WASM index 12647  Address 0x80e8aaac */

void unnamed_function_12647(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
  undefined1 uStack_68;
  undefined1 auStack_60 [16];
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
  
  if (*(int *)(param1 + 0xb8) != 0) {
    unnamed_function_6985(*(int *)(param1 + 0xb8));
    *(undefined4 *)(param1 + 0xb8) = 0;
  }
  if (*(char *)(param1 + 0x98) == '\x01') {
    uStack_3c = 1;
    uStack_8 = 0;
    uStack_c = 0x746f6f72;
    cStack_1 = '\x04';
    puStack_40 = auStack_70;
    uStack_78 = CONCAT44(1,puStack_40);
    uStack_68 = 1;
    auStack_70[0] = 0x14467c;
    auStack_60 = ZEXT816(0);
    _auStack_50 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_78);
    unnamed_function_12909(param1 + 0x28,&uStack_c,auStack_38);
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
    piVar2 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_60._12_4_;
    if (((int *)auStack_60._12_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
  }
  return;
}



/* F12648   WASM index 12648  Address 0x80e8ad95 */

/* WARNING: Removing unreachable block (ram,0x80e8c9f0) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_12648(int param1)

{
  ushort uVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int *piVar6;
  undefined4 uVar7;
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  undefined1 (*pauVar15) [16];
  byte *pbVar16;
  int iVar17;
  undefined4 *puVar18;
  double param2;
  byte bVar19;
  undefined1 (*param1_00) [16];
  int *piVar20;
  undefined4 uVar21;
  undefined8 *puVar22;
  uint uVar23;
  int *piVar24;
  undefined4 *puVar25;
  undefined1 auVar26 [16];
  int iVar27;
  uint uVar28;
  undefined8 *puVar29;
  undefined1 uVar30;
  char cVar31;
  undefined1 uVar32;
  char cVar33;
  char cVar34;
  undefined2 uVar35;
  short sVar36;
  undefined1 auVar37 [4];
  undefined1 param1_01 [4];
  undefined4 *puVar38;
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
  undefined1 *puStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  char cStack_169;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [4];
  undefined1 auStack_11c [4];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  int *piStack_108;
  int *piStack_104;
  undefined1 auStack_100 [12];
  int *piStack_f4;
  undefined1 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  int *piStack_d4;
  int *piStack_cc;
  int *piStack_c4;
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
  int *apiStack_90 [2];
  undefined4 uStack_88;
  int iStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined1 auStack_10 [16];
  
  uVar23 = 0;
  if (*(char *)(param1 + 0x99) != '\x01') {
    return;
  }
  if (*(char *)(param1 + 0x98) != '\x01') {
    return;
  }
  uStack_e8 = (undefined1 (*) [16])export::_Znwm(0x20);
  uStack_e8[1][5] = 0;
  auVar26._13_3_ = uRam00141908;
  auVar26._0_13_ = auRam001418fb;
  *uStack_e8 = auVar26;
  *(ulonglong *)(*uStack_e8 + 0xd) = CONCAT53(uRam0014190b,uRam00141908);
  puStack_e4 = (undefined4 *)0x15;
  uStack_e0 = _type_ram_80000008.type_3.return_types;
  uStack_20 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  piStack_24 = (int *)0x0;
  uStack_38 = 5;
  piStack_14 = (int *)export::_Znwm(0x18);
  piStack_14[5] = 0;
  *piStack_14 = 0x174360;
  *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
  piStack_18 = piStack_14 + 3;
  unnamed_function_8932(auStack_120,&uStack_e8,&uStack_38);
  piVar13 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar10 = piVar13[2];
    if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  piVar13 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar10 = piVar13[2];
    if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  piVar13 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar10 = piVar13[2];
    if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  if ((int)uStack_e0 < 0) {
    unnamed_function_14769(uStack_e8);
  }
  iVar10 = unnamed_function_5754(auStack_120);
  if (iVar10 == 0) {
code_r0x80e8b09c:
    uStack_20 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    piStack_24 = (int *)0x0;
    uStack_38 = 5;
    piStack_14 = (int *)export::_Znwm(0x18);
    piStack_14[5] = 0;
    *piStack_14 = 0x174360;
    *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
    piStack_18 = piStack_14 + 3;
  }
  else {
    puStack_e4 = (undefined4 *)0x5;
    uStack_e8 = (undefined1 (*) [16])0x13c138;
    uStack_190 = 0x50013c138;
    uVar11 = unnamed_function_7014(auStack_120,&uStack_190);
    iVar10 = unnamed_function_5754(uVar11);
    if (iVar10 == 0) goto code_r0x80e8b09c;
    uStack_68 = 0x50013c138;
    uStack_198 = 0x50013c138;
    pauVar15 = (undefined1 (*) [16])unnamed_function_7014(auStack_120,&uStack_198);
    auVar26 = *pauVar15;
    uStack_28 = *(undefined4 *)pauVar15[1];
    piStack_24 = *(int **)(pauVar15[1] + 4);
    uStack_38 = auVar26[0];
    uStack_37 = auVar26._1_7_;
    uStack_30 = auVar26._8_8_;
    if (piStack_24 != (int *)0x0) {
      piStack_24[1] = piStack_24[1] + 1;
    }
    iVar10 = *(int *)(pauVar15[1] + 0xc);
    uStack_20 = *(undefined8 *)(pauVar15[1] + 8);
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    piStack_18 = *(int **)pauVar15[2];
    piStack_14 = *(int **)(pauVar15[2] + 4);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
  }
  uVar11 = auStack_100._4_4_;
  if (((int *)auStack_100._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(auStack_100._4_4_);
    iVar10 = *(int *)(uVar11 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar11 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
    }
  }
  piVar13 = piStack_104;
  if ((piStack_104 != (int *)0x0) &&
     (iVar10 = piStack_104[1], piStack_104[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
    iVar10 = piVar13[2];
    if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  piVar13 = uStack_110._4_4_;
  if ((uStack_110._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uStack_110._4_4_);
    iVar10 = piVar13[2];
    if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  unnamed_function_241(param1 + 0x70,&uStack_38);
  uStack_3c = 4;
  uStack_40 = 0x148544;
  uStack_1a0 = 0x400148544;
  uVar11 = unnamed_function_7014(&uStack_38,&uStack_1a0);
  uVar12 = unnamed_function_5754(uVar11);
  auVar26 = _auStack_120;
  if ((*(char *)(param1 + 0x9b) == '\x01') && (*(byte *)(param1 + 0x9c) == uVar12)) {
    bVar2 = false;
  }
  else {
    *(char *)(param1 + 0x9c) = (char)uVar12;
    *(undefined1 *)(param1 + 0x9b) = 1;
    auVar3._11_5_ = 0;
    auVar3._0_11_ = stack0xfffffee5;
    _auStack_120 = auVar3 << 0x28;
    auStack_120 = (undefined1  [4])0x746f6873;
    auVar3 = _auStack_120;
    uStack_114 = auVar26._12_4_;
    _auStack_120 = auVar3._0_11_;
    uStack_118._3_1_ = 4;
    iVar10 = param1 + 200;
    piVar13 = (int *)unnamed_function_12656(iVar10,auStack_120);
    if (uStack_118._3_1_ < '\0') {
      unnamed_function_14769(auStack_120);
    }
    if (piVar13[1] != 0) {
      iVar14 = piVar13[1] << 2;
      piVar13 = (int *)*piVar13;
      do {
        iVar17 = *piVar13;
        *(undefined1 *)(iVar17 + 0x42) = 1;
        unnamed_function_12912(param1 + 0x28,iVar17);
        piVar13 = piVar13 + 1;
        iVar14 = iVar14 + -4;
      } while (iVar14 != 0);
    }
    auVar26 = _auStack_120;
    auVar4._11_5_ = 0;
    auVar4._0_11_ = stack0xfffffee5;
    _auStack_120 = auVar4 << 0x28;
    auStack_120 = (undefined1  [4])0x746f6873;
    auVar3 = _auStack_120;
    uStack_114 = auVar26._12_4_;
    _auStack_120 = auVar3._0_11_;
    uStack_118._3_1_ = 4;
    iVar14 = unnamed_function_12656(iVar10,auStack_120);
    *(undefined4 *)(iVar14 + 4) = 0;
    if (uStack_118._3_1_ < '\0') {
      unnamed_function_14769(auStack_120);
    }
    piVar13 = (int *)(param1 + 0xd4);
    unnamed_function_12643(piVar13);
    if (uVar12 == 0) {
      uStack_50 = 0x134282;
      uVar11 = 5;
      uVar1 = 0x200;
    }
    else {
      uStack_48 = 0x148544;
      uVar11 = 4;
      uVar1 = 0x208;
    }
    *(undefined4 *)((int)&uStack_250 + uVar1 + 4) = uVar11;
    uStack_1a8 = *(undefined8 *)((int)&uStack_250 + (uint)uVar1);
    uVar11 = unnamed_function_7014(param1 + 0x48,&uStack_1a8);
    iVar14 = unnamed_function_7011(uVar11);
    if (iVar14 != 0) {
      do {
        uVar21 = unnamed_function_7012(uVar11,uVar23);
        uStack_54 = 3;
        uStack_58 = 0x12eab4;
        uStack_1b0 = 0x30012eab4;
        pauVar15 = (undefined1 (*) [16])unnamed_function_7014(uVar21,&uStack_1b0);
        _auStack_120 = *pauVar15;
        iVar14 = *(int *)(pauVar15[1] + 4);
        uStack_110 = *(undefined8 *)pauVar15[1];
        if (iVar14 != 0) {
          *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
        }
        piStack_108 = *(int **)(pauVar15[1] + 8);
        piStack_104 = *(int **)(pauVar15[1] + 0xc);
        if (piStack_104 != (int *)0x0) {
          piStack_104[1] = piStack_104[1] + 1;
        }
        iVar14 = *(int *)(pauVar15[2] + 4);
        auStack_100._0_8_ = *(undefined8 *)pauVar15[2];
        if (iVar14 != 0) {
          *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
        }
        puStack_e4 = (undefined4 *)((uint)puStack_e4 & 0xffffff00);
        uStack_e8 = (undefined1 (*) [16])0x746f6873;
        uStack_e0 = (byte *)CONCAT13(4,(undefined3)uStack_e0);
        uVar21 = unnamed_function_7012(uVar11,uVar23);
        uStack_6c = 4;
        uStack_70 = 0x1439bf;
        uStack_1b8 = 0x4001439bf;
        uVar21 = unnamed_function_7014(uVar21,&uStack_1b8);
        unnamed_function_5761(&uStack_68,uVar21);
        piVar6 = piStack_104;
        piVar20 = piStack_108;
        uStack_80 = uStack_80 & 0xffffffffffffff00;
        uStack_78 = (byte *)((uint)uStack_78 & 0xffffff);
        auStack_10 = _auStack_120;
        iVar14 = (int)uStack_110;
        piVar24 = uStack_110._4_4_;
        if (uStack_110._4_4_ != (int *)0x0) {
          uStack_110._4_4_[1] = uStack_110._4_4_[1] + 1;
        }
        if (piStack_104 != (int *)0x0) {
          piStack_104[1] = piStack_104[1] + 1;
        }
        uVar21 = auStack_100._0_4_;
        uVar7 = auStack_100._4_4_;
        if ((int *)auStack_100._4_4_ != (int *)0x0) {
          *(int *)(auStack_100._4_4_ + 4) = *(int *)(auStack_100._4_4_ + 4) + 1;
        }
        iStack_84 = 0x1d2cd4;
        uStack_88 = 0x3378;
        apiStack_90[0] = (int *)export::_Znwm(0x30);
        *apiStack_90[0] = param1;
        apiStack_90[0][7] = (int)piVar24;
        apiStack_90[0][6] = iVar14;
        *(undefined1 (*) [16])(apiStack_90[0] + 2) = auStack_10;
        if (piVar24 != (int *)0x0) {
          piVar24[1] = piVar24[1] + 1;
        }
        apiStack_90[0][9] = (int)piVar6;
        apiStack_90[0][8] = (int)piVar20;
        if (piVar6 != (int *)0x0) {
          piVar6[1] = piVar6[1] + 1;
        }
        apiStack_90[0][0xb] = uVar7;
        apiStack_90[0][10] = uVar21;
        if (((int *)uVar7 != (int *)0x0) && (*(int *)(uVar7 + 4) == -1)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 8) * 4))(uVar7);
          iVar14 = *(int *)(uVar7 + 8);
          if ((iVar14 == 0) || (*(int *)(uVar7 + 8) = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
          }
        }
        if ((piVar6 != (int *)0x0) && (iVar14 = piVar6[1], piVar6[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar14 = piVar6[2];
          if ((iVar14 == 0) || (piVar6[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        if ((piVar24 != (int *)0x0) && (iVar14 = piVar24[1], piVar24[1] = iVar14 + -1, iVar14 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
          iVar14 = piVar24[2];
          if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
          }
        }
        uVar21 = unnamed_function_12658(param1,&uStack_e8,&uStack_68,&uStack_80,apiStack_90,0);
        if (*(uint *)(iStack_84 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(apiStack_90[0]);
        }
        if ((int)uStack_78 < 0) {
          unnamed_function_14769((undefined1 (*) [16])uStack_80);
        }
        if ((int)uStack_60 < 0) {
          unnamed_function_14769((undefined1 (*) [16])uStack_68);
        }
        if ((int)uStack_e0 < 0) {
          unnamed_function_14769(uStack_e8);
        }
        pauVar15 = (undefined1 (*) [16])(*(int *)(param1 + 0xd4) + *(int *)(param1 + 0xd8) * 0x30);
        uStack_e0 = (byte *)&uStack_174;
        puStack_e4 = (undefined4 *)auStack_120;
        uStack_e8 = (undefined1 (*) [16])&uStack_68;
        uStack_174 = uVar21;
        piStack_dc = piVar13;
        if (*(int *)(param1 + 0xdc) == *(int *)(param1 + 0xd8)) {
          iVar14 = *(int *)(param1 + 0xd8);
          uVar12 = iVar14 + 1;
          uStack_68._0_4_ = pauVar15;
          if (0x5555555 < uVar12) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar28 = *(uint *)(param1 + 0xdc) << 1;
          if (uVar28 <= uVar12) {
            uVar28 = uVar12;
          }
          uVar12 = 0x5555555;
          if (*(uint *)(param1 + 0xdc) < 0x2aaaaaa) {
            uVar12 = uVar28;
          }
          if (0x5555555 < uVar12) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          iVar17 = export::_Znwm(uVar12 * 0x30);
          pauVar15 = (undefined1 (*) [16])(iVar17 + iVar14 * 0x30);
          *pauVar15 = _auStack_120;
          *(int *)pauVar15[1] = (int)uStack_110;
          *(int **)(pauVar15[1] + 4) = uStack_110._4_4_;
          if (uStack_110._4_4_ != (int *)0x0) {
            *(int *)((int)uStack_110._4_4_ + 4) = *(int *)((int)uStack_110._4_4_ + 4) + 1;
          }
          *(int **)(pauVar15[1] + 8) = piStack_108;
          *(int **)(pauVar15[1] + 0xc) = piStack_104;
          if (piStack_104 != (int *)0x0) {
            piStack_104[1] = piStack_104[1] + 1;
          }
          *(undefined4 *)pauVar15[2] = auStack_100._0_4_;
          *(undefined4 *)(pauVar15[2] + 4) = auStack_100._4_4_;
          if (auStack_100._4_4_ != 0) {
            *(int *)(auStack_100._4_4_ + 4) = *(int *)(auStack_100._4_4_ + 4) + 1;
          }
          *(undefined4 *)(pauVar15[2] + 8) = uStack_174;
          param1_00 = (undefined1 (*) [16])*piVar13;
          iVar14 = *(int *)(param1 + 0xd8);
          if (iVar14 != 0) {
            iVar17 = iVar14 * 0x30;
            pauVar8 = param1_00;
            pauVar9 = pauVar15 + iVar14 * -3;
            do {
              *pauVar9 = *pauVar8;
              pauVar9[1] = pauVar8[1];
              pauVar8[1] = ZEXT816(0);
              *(undefined4 *)(pauVar9[2] + 4) = *(undefined4 *)(pauVar8[2] + 4);
              *(undefined4 *)pauVar9[2] = *(undefined4 *)pauVar8[2];
              *(undefined4 *)(pauVar9[2] + 8) = *(undefined4 *)(pauVar8[2] + 8);
              *(undefined4 *)(pauVar8[2] + 4) = 0;
              *(undefined4 *)pauVar8[2] = 0;
              pauVar9 = pauVar9 + 3;
              pauVar8 = pauVar8 + 3;
            } while (pauVar8 != param1_00 + iVar14 * 3);
            piVar24 = (int *)(param1_00[1] + 4);
            do {
              piVar20 = (int *)piVar24[4];
              if ((piVar20 != (int *)0x0) &&
                 (iVar27 = piVar20[1], piVar20[1] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                iVar27 = piVar20[2];
                if ((iVar27 == 0) || (piVar20[2] = iVar27 + -1, iVar27 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                }
              }
              piVar20 = (int *)piVar24[2];
              if ((piVar20 != (int *)0x0) &&
                 (iVar27 = piVar20[1], piVar20[1] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                iVar27 = piVar20[2];
                if ((iVar27 == 0) || (piVar20[2] = iVar27 + -1, iVar27 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                }
              }
              piVar20 = (int *)*piVar24;
              if ((piVar20 != (int *)0x0) &&
                 (iVar27 = piVar20[1], piVar20[1] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                iVar27 = piVar20[2];
                if ((iVar27 == 0) || (piVar20[2] = iVar27 + -1, iVar27 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                }
              }
              piVar24 = piVar24 + 0xc;
              iVar17 = iVar17 + -0x30;
            } while (iVar17 != 0);
            param1_00 = (undefined1 (*) [16])*piVar13;
          }
          *piVar13 = (int)(pauVar15 + iVar14 * -3);
          *(uint *)(param1 + 0xdc) = uVar12;
          *(int *)(param1 + 0xd8) = (iVar14 * 0x30 + 0x30) / 0x30;
          if (param1_00 != (undefined1 (*) [16])0x0) {
            unnamed_function_14769(param1_00);
          }
          *(undefined1 (**) [16])uStack_e8 = pauVar15 + 3;
        }
        else {
          *pauVar15 = _auStack_120;
          *(int *)pauVar15[1] = (int)uStack_110;
          *(int **)(pauVar15[1] + 4) = uStack_110._4_4_;
          if (uStack_110._4_4_ != (int *)0x0) {
            *(int *)((int)uStack_110._4_4_ + 4) = *(int *)((int)uStack_110._4_4_ + 4) + 1;
          }
          *(int **)(pauVar15[1] + 8) = piStack_108;
          *(int **)(pauVar15[1] + 0xc) = piStack_104;
          if (piStack_104 != (int *)0x0) {
            piStack_104[1] = piStack_104[1] + 1;
          }
          *(undefined4 *)pauVar15[2] = auStack_100._0_4_;
          *(undefined4 *)(pauVar15[2] + 4) = auStack_100._4_4_;
          if (auStack_100._4_4_ != 0) {
            *(int *)(auStack_100._4_4_ + 4) = *(int *)(auStack_100._4_4_ + 4) + 1;
          }
          *(undefined4 *)(pauVar15[2] + 8) = uVar21;
          uStack_68._0_4_ = pauVar15 + 3;
        }
        *(int *)(param1 + 0xd8) =
             ((int)(undefined1 (*) [16])uStack_68 - *(int *)(param1 + 0xd4)) / 0x30;
        uStack_68._4_4_ = (undefined4 *)((uint)uStack_68._4_4_ & 0xffffff00);
        uStack_68 = CONCAT44(uStack_68._4_4_,0x746f6873);
        uStack_60 = (byte *)CONCAT13(4,(undefined3)uStack_60);
        pbVar16 = (byte *)unnamed_function_12656(iVar10,&uStack_68);
        puVar18 = (undefined4 *)(*(int *)pbVar16 + *(int *)(pbVar16 + 4) * 4);
        uStack_80 = CONCAT44(uStack_80._4_4_,puVar18);
        puStack_e4 = &uStack_174;
        uStack_e8 = (undefined1 (*) [16])&uStack_80;
        uStack_e0 = pbVar16;
        if (*(int *)(pbVar16 + 8) == *(int *)(pbVar16 + 4)) {
          unnamed_function_350(&uStack_e8);
          puVar18 = (undefined4 *)(undefined1 (*) [16])uStack_80;
        }
        else {
          *puVar18 = uStack_174;
          puVar18 = puVar18 + 1;
        }
        *(int *)(pbVar16 + 4) = (int)puVar18 - *(int *)pbVar16 >> 2;
        if ((int)uStack_60 < 0) {
          unnamed_function_14769((undefined1 (*) [16])uStack_68);
        }
        uVar21 = auStack_100._4_4_;
        if (((int *)auStack_100._4_4_ != (int *)0x0) &&
           (iVar14 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar14 + -1,
           iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(auStack_100._4_4_);
          iVar14 = *(int *)(uVar21 + 8);
          if ((iVar14 == 0) || (*(int *)(uVar21 + 8) = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar21 + 0x10) * 4))(uVar21);
          }
        }
        piVar24 = piStack_104;
        if ((piStack_104 != (int *)0x0) &&
           (iVar14 = piStack_104[1], piStack_104[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
          iVar14 = piVar24[2];
          if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
          }
        }
        piVar24 = uStack_110._4_4_;
        if ((uStack_110._4_4_ != (int *)0x0) &&
           (iVar14 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uStack_110._4_4_);
          iVar14 = piVar24[2];
          if ((iVar14 == 0) || (piVar24[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
          }
        }
        uVar12 = unnamed_function_7011(uVar11);
        uVar23 = uVar23 + 1;
      } while (uVar23 < uVar12);
    }
    auVar26 = _auStack_120;
    auVar5._11_5_ = 0;
    auVar5._0_11_ = stack0xfffffee5;
    _auStack_120 = auVar5 << 0x28;
    auStack_120 = (undefined1  [4])0x746f6873;
    auVar3 = _auStack_120;
    uStack_114 = auVar26._12_4_;
    _auStack_120 = auVar3._0_11_;
    uStack_118._3_1_ = 4;
    uVar11 = unnamed_function_12656(iVar10,auStack_120);
    unnamed_function_12668(param1,uVar11);
    if (uStack_118._3_1_ < '\0') {
      unnamed_function_14769(auStack_120);
    }
    bVar2 = true;
  }
  if (*(int *)(param1 + 0xd8) != 0) {
    iVar14 = *(int *)(param1 + 0xd8) * 0x30;
    iVar10 = *(int *)(param1 + 0xd4);
    do {
      uVar21 = *(undefined4 *)(iVar10 + 0x28);
      unnamed_function_5761(auStack_120,iVar10);
      uStack_94 = 4;
      uStack_98 = 0x13177a;
      uStack_1c0 = 0x40013177a;
      uVar11 = unnamed_function_7014(&uStack_38,&uStack_1c0);
      unnamed_function_5761((undefined1 (*) [16])&uStack_e8,uVar11);
      uVar35 = 0;
      puVar18 = (undefined4 *)(int)uStack_118._3_1_;
      auVar37 = auStack_11c;
      if (-1 < (int)puVar18) {
        auVar37 = (undefined1  [4])puVar18;
      }
      puVar38 = (undefined4 *)(int)uStack_e0._3_1_;
      puVar25 = puStack_e4;
      if (-1 < (int)puVar38) {
        puVar25 = puVar38;
      }
      if (auVar37 == (undefined1  [4])puVar25) {
        param1_01 = auStack_120;
        if (-1 < (int)puVar18) {
          param1_01 = (undefined1  [4])auStack_120;
        }
        pauVar15 = uStack_e8;
        if (-1 < (int)puVar38) {
          pauVar15 = (undefined1 (*) [16])&uStack_e8;
        }
        iVar17 = unnamed_function_14743(param1_01,pauVar15,auVar37);
        if (iVar17 == 0) {
          uStack_9c = 4;
          uStack_a0 = 0x13177a;
          uStack_1c8 = 0x40013177a;
          uVar11 = unnamed_function_7015(&uStack_38,&uStack_1c8);
          uVar30 = (undefined1)uVar11;
          uVar32 = (undefined1)((uint)uVar11 >> 8);
          uVar35 = (undefined2)((uint)uVar11 >> 0x10);
        }
        else {
          uVar30 = 0;
          uVar32 = 0;
          uVar35 = 0;
        }
      }
      else {
        uVar30 = 0;
        uVar32 = 0;
      }
      unnamed_function_12670(param1,uVar21,CONCAT22(uVar35,CONCAT11(uVar32,uVar30)));
      if ((int)uStack_e0 < 0) {
        unnamed_function_14769(uStack_e8);
      }
      if (uStack_118._3_1_ < '\0') {
        unnamed_function_14769(auStack_120);
      }
      iVar10 = iVar10 + 0x30;
      iVar14 = iVar14 + -0x30;
    } while (iVar14 != 0);
  }
  uStack_a4 = 4;
  uStack_a8 = 0x148544;
  uVar21 = *(undefined4 *)(param1 + 0xec);
  uStack_1d0 = 0x400148544;
  uVar11 = unnamed_function_7014(&uStack_38,&uStack_1d0);
  uVar11 = unnamed_function_5754(uVar11);
  unnamed_function_12670(param1,uVar21,uVar11);
  uStack_ac = 7;
  uStack_b0 = 0x133a1f;
  uVar21 = *(undefined4 *)(param1 + 0xf0);
  uStack_1d8 = 0x700133a1f;
  uVar11 = unnamed_function_7014(&uStack_38,&uStack_1d8);
  uVar11 = unnamed_function_5754(uVar11);
  unnamed_function_12670(param1,uVar21,uVar11);
  uStack_b4 = 7;
  uStack_b8 = 0x133a1f;
  uStack_1e0 = 0x700133a1f;
  uVar11 = unnamed_function_7014(&uStack_38,&uStack_1e0);
  iVar10 = unnamed_function_5754(uVar11);
  if (iVar10 == 0) {
    uStack_68 = uRam001377ca;
    uStack_60 = (byte *)CONCAT22(0xa00,uRam001377d2);
    uVar23 = 0x79616c70;
    bVar19 = 10;
  }
  else {
    uStack_bc = 7;
    uStack_c0 = 0x133a1f;
    uStack_1e8 = 0x700133a1f;
    uVar11 = unnamed_function_7014(&uStack_38,&uStack_1e8);
    unnamed_function_5761(&uStack_68,uVar11);
    uVar23 = (uint)uStack_68._4_4_;
    bVar19 = uStack_60._3_1_;
  }
  iVar10 = *(int *)(param1 + 0xf0);
  puVar22 = (undefined8 *)(iVar10 + 0x24);
  uVar28 = (uint)*(char *)(iVar10 + 0x2f);
  uVar12 = uVar23;
  if (-1 < (char)bVar19) {
    uVar12 = (uint)bVar19;
  }
  if (uVar28 == uVar12) {
    puVar29 = (undefined8 *)(undefined1 (*) [16])uStack_68;
    if (-1 < (char)bVar19) {
      puVar29 = &uStack_68;
    }
    iVar14 = unnamed_function_14743(puVar22,puVar29,uVar28);
    if (iVar14 != 0) goto code_r0x80e8c067;
  }
  else {
code_r0x80e8c067:
    if (puVar22 != &uStack_68) {
      if ((int)uVar28 < 0) {
        puVar29 = (undefined8 *)(undefined1 (*) [16])uStack_68;
        if (-1 < (char)bVar19) {
          puVar29 = &uStack_68;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (puVar22,puVar29,uVar12);
      }
      else if ((char)bVar19 < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (puVar22,(undefined1 (*) [16])uStack_68,uVar23);
      }
      else {
        *(byte **)(iVar10 + 0x2c) = uStack_60;
        *puVar22 = uStack_68;
      }
    }
    piVar13 = *(int **)(param1 + 0xf0);
    iVar10 = (int)*(char *)((int)piVar13 + 0xb);
    uVar23 = iVar10 + 2;
    if (0x7fffffee < uVar23) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    piVar24 = (int *)*piVar13;
    if (uVar23 < 0xb) {
      uStack_78 = (byte *)CONCAT13((char)uVar23,(undefined3)uStack_78);
      puVar22 = &uStack_80;
    }
    else {
      puVar22 = (undefined8 *)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
      uStack_78 = (byte *)((uVar23 & 0x7ffffff0) + 0x80000010);
      uStack_80 = CONCAT44(uVar23,puVar22);
    }
    if (iVar10 != 0) {
      if (-1 < iVar10) {
        piVar24 = piVar13;
      }
      memory_copy(0,0,iVar10,piVar24,puVar22);
    }
    *(undefined1 *)((undefined2 *)((int)puVar22 + iVar10) + 1) = 0;
    *(undefined2 *)((int)puVar22 + iVar10) = 0x692e;
    auStack_120 = (undefined1  [4])0x130738;
    if ((int)uStack_60 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_e8,(undefined1 (*) [16])uStack_68,uStack_68._4_4_);
    }
    else {
      uStack_e0 = uStack_60;
      uStack_e8 = (undefined1 (*) [16])uStack_68;
      puStack_e4 = uStack_68._4_4_;
    }
    uStack_110 = 0;
    uStack_118._0_1_ = 3;
    piStack_104 = (int *)export::_Znwm(0x18);
    *piStack_104 = 0x174328;
    piStack_104[1] = 0;
    piStack_104[2] = 0;
    piStack_104[5] = (int)uStack_e0;
    *(ulonglong *)(piStack_104 + 3) = CONCAT44(puStack_e4,uStack_e8);
    uStack_ec = 1;
    _auStack_100 = ZEXT216(0);
    piStack_108 = piStack_104 + 3;
    puStack_f0 = auStack_120;
    uStack_1f0 = CONCAT44(1,puStack_f0);
    unnamed_function_5756(&uStack_e8,&uStack_1f0);
    unnamed_function_12909(param1 + 0x28,&uStack_80,&uStack_e8);
    piVar13 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar10 = piStack_c4[1], piStack_c4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
      iVar10 = piVar13[2];
      if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_cc;
    if ((piStack_cc != (int *)0x0) &&
       (iVar10 = piStack_cc[1], piStack_cc[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
      iVar10 = piVar13[2];
      if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_d4;
    if ((piStack_d4 != (int *)0x0) &&
       (iVar10 = piStack_d4[1], piStack_d4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
      iVar10 = piVar13[2];
      if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar10 = piStack_f4[1], piStack_f4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
      iVar10 = piVar13[2];
      if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar11 = auStack_100._4_4_;
    if (((int *)auStack_100._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(auStack_100._4_4_);
      iVar10 = *(int *)(uVar11 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar11 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
      }
    }
    piVar13 = piStack_104;
    if ((piStack_104 != (int *)0x0) &&
       (iVar10 = piStack_104[1], piStack_104[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
      iVar10 = piVar13[2];
      if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    if ((int)uStack_78 < 0) {
      unnamed_function_14769((undefined1 (*) [16])uStack_80);
    }
    uVar11 = *(undefined4 *)(param1 + 0xf0);
    puVar18 = (undefined4 *)export::_Znwm(4);
    *puVar18 = uVar11;
    _auStack_11c = 0x100000001;
    auStack_120 = (undefined1  [4])puVar18;
    unnamed_function_12668(param1,auStack_120);
    unnamed_function_14769(puVar18);
    bVar2 = true;
  }
  uStack_124 = 4;
  uStack_128 = 0x139119;
  uVar21 = *(undefined4 *)(param1 + 0xf4);
  uStack_1f8 = 0x400139119;
  uVar11 = unnamed_function_7014(&uStack_38,&uStack_1f8);
  uVar11 = unnamed_function_5754(uVar11);
  unnamed_function_12670(param1,uVar21,uVar11);
  uStack_12c = 4;
  uStack_130 = 0x1349f0;
  uVar21 = *(undefined4 *)(param1 + 0xf8);
  uStack_200 = 0x4001349f0;
  uVar11 = unnamed_function_7014(&uStack_38,&uStack_200);
  uVar11 = unnamed_function_5754(uVar11);
  unnamed_function_12670(param1,uVar21,uVar11);
  uStack_134 = 6;
  uStack_138 = 0x13aa6f;
  uVar21 = *(undefined4 *)(param1 + 0xfc);
  uStack_208 = 0x60013aa6f;
  uVar11 = unnamed_function_7014(&uStack_38,&uStack_208);
  uVar11 = unnamed_function_5754(uVar11);
  unnamed_function_12670(param1,uVar21,uVar11);
  uStack_13c = 3;
  uStack_140 = 0x147e85;
  uVar21 = *(undefined4 *)(param1 + 0x100);
  uStack_210 = 0x300147e85;
  uVar11 = unnamed_function_7014(&uStack_38,&uStack_210);
  uVar11 = unnamed_function_5754(uVar11);
  unnamed_function_12670(param1,uVar21,uVar11);
  if (*(int *)(param1 + 0xe4) != 0) {
    iVar10 = *(int *)(param1 + 0xe4) << 4;
    puVar18 = *(undefined4 **)(param1 + 0xe0);
    uStack_144 = 4;
    uStack_148 = 0x145a61;
    do {
      uVar11 = puVar18[3];
      uStack_218 = CONCAT44(uStack_144,uStack_148);
      iVar14 = unnamed_function_7015(&uStack_38,&uStack_218);
      if (iVar14 == 0) {
        unnamed_function_12670(param1,uVar11,0);
      }
      else {
        uStack_150 = 0x145a61;
        uStack_14c = 4;
        uStack_220 = 0x400145a61;
        uVar21 = unnamed_function_7014(&uStack_38,&uStack_220);
        unnamed_function_5761(auStack_120,uVar21);
        uVar21 = puVar18[1];
        cVar33 = (char)((uint)uVar21 >> 8);
        sVar36 = (short)((uint)uVar21 >> 0x10);
        cVar31 = *(char *)((int)puVar18 + 0xb);
        cVar34 = (char)uVar21;
        if (-1 < cVar31) {
          cVar33 = cVar31 >> 7;
          sVar36 = (short)(cVar31 >> 7);
          cVar34 = cVar31;
        }
        iVar14 = (int)uStack_118._3_1_;
        auVar37 = auStack_11c;
        if (-1 < iVar14) {
          auVar37 = (undefined1  [4])iVar14;
        }
        if ((undefined1  [4])CONCAT22(sVar36,CONCAT11(cVar33,cVar34)) == auVar37) {
          uVar21 = *puVar18;
          uVar30 = (undefined1)uVar21;
          uVar32 = (undefined1)((uint)uVar21 >> 8);
          uVar35 = (undefined2)((uint)uVar21 >> 0x10);
          if (-1 < cVar31) {
            uVar30 = SUB41(puVar18,0);
            uVar32 = (undefined1)((uint)puVar18 >> 8);
            uVar35 = (undefined2)((uint)puVar18 >> 0x10);
          }
          auVar37 = auStack_120;
          if (-1 < iVar14) {
            auVar37 = (undefined1  [4])auStack_120;
          }
          uVar21 = unnamed_function_14743
                             (CONCAT22(uVar35,CONCAT11(uVar32,uVar30)),auVar37,
                              CONCAT22(sVar36,CONCAT11(cVar33,cVar34)));
          uVar30 = (undefined1)uVar21;
          uVar32 = (undefined1)((uint)uVar21 >> 8);
          uVar35 = (undefined2)((uint)uVar21 >> 0x10);
        }
        else {
          uVar30 = 1;
          uVar32 = 0;
          uVar35 = 0;
        }
        unnamed_function_12670(param1,uVar11,(uint)(CONCAT22(uVar35,CONCAT11(uVar32,uVar30)) == 0));
        if (uStack_118._3_1_ < '\0') {
          unnamed_function_14769(auStack_120);
        }
      }
      puVar18 = puVar18 + 4;
      iVar10 = iVar10 + -0x10;
    } while (iVar10 != 0);
  }
  uStack_154 = 5;
  uStack_158 = 0x14708f;
  uStack_228 = 0x50014708f;
  uVar11 = unnamed_function_7014(&uStack_38,&uStack_228);
  param2 = unnamed_function_5753(uVar11);
  uStack_15c = 3;
  uStack_160 = 0x147e85;
  uStack_230 = 0x300147e85;
  uVar11 = unnamed_function_7014(&uStack_38,&uStack_230);
  iVar10 = unnamed_function_5754(uVar11);
  if (iVar10 == 0) {
    unnamed_function_2733(auStack_120,param2,2);
    iVar10 = CONCAT22(uStack_118._3_1_ >> 7,(short)uStack_118._3_1_);
    if (iVar10 == 10) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (auStack_120,10,1,10,10,0,1,0x12f853);
    }
    else {
      auStack_120[iVar10] = 0x78;
      if (uStack_118._3_1_ < '\0') {
        auStack_11c = (undefined1  [4])(iVar10 + 1);
      }
      else {
        uStack_118._3_1_ = (byte)(iVar10 + 1) & 0x7f;
      }
      auStack_120[iVar10 + 1] = 0;
    }
    uStack_78 = uStack_118;
    uStack_80 = _auStack_120;
  }
  else {
    uStack_164 = 7;
    uStack_168 = 0x130879;
    uStack_238 = 0x700130879;
    uVar11 = unnamed_function_7014(&uStack_38,&uStack_238);
    unnamed_function_5761(&uStack_e8,uVar11);
    iVar10 = CONCAT22(uStack_e0._3_1_ >> 7,(short)uStack_e0._3_1_);
    if (10U - iVar10 < 3) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_e8,10,iVar10 + -7,iVar10,iVar10,0,3,&uRam0016e88d);
    }
    else {
      *(undefined1 *)((int)&uStack_e8 + iVar10 + 2) = uRam0016e88f;
      *(undefined2 *)((int)&uStack_e8 + iVar10) = uRam0016e88d;
      puVar25 = (undefined4 *)(iVar10 + 3);
      puVar18 = puVar25;
      if (-1 < (int)uStack_e0) {
        uStack_e0 = (byte *)(CONCAT13((char)puVar25,(undefined3)uStack_e0) & 0x7fffffff);
        puVar18 = puStack_e4;
      }
      puStack_e4 = puVar18;
      *(undefined1 *)((int)puVar25 + (int)&uStack_e8) = 0;
    }
    uStack_178 = 6;
    uStack_17c = 0x133bda;
    uStack_118 = uStack_e0;
    auVar26 = _auStack_120;
    auStack_11c = (undefined1  [4])puStack_e4;
    auStack_120 = (undefined1  [4])uStack_e8;
    _uStack_118 = auVar26._8_8_;
    uStack_e8 = (undefined1 (*) [16])0x0;
    puStack_e4 = (undefined4 *)0x0;
    uStack_240 = 0x600133bda;
    uStack_e0 = (byte *)0x0;
    uVar11 = unnamed_function_7014(&uStack_38,&uStack_240);
    unnamed_function_5761(&uStack_174,uVar11);
    uVar23 = CONCAT22(cStack_169 >> 7,(short)cStack_169);
    iVar10 = ((uint)uStack_118 & 0x7fffffff) - 1;
    if (-1 < uStack_118._3_1_) {
      iVar10 = 10;
    }
    cVar34 = auStack_120[5];
    cVar31 = auStack_120[4];
    sVar36 = auStack_120._6_2_;
    if (-1 < uStack_118._3_1_) {
      cVar34 = uStack_118._3_1_ >> 7;
      cVar31 = uStack_118._3_1_;
      sVar36 = (short)(uStack_118._3_1_ >> 7);
    }
    iVar14 = CONCAT22(sVar36,CONCAT11(cVar34,cVar31));
    if ((uint)(iVar10 - CONCAT22(sVar36,CONCAT11(cVar34,cVar31))) < uVar23) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (auStack_120,iVar10,(CONCAT22(sVar36,CONCAT11(cVar34,cVar31)) + uVar23) - iVar10,
                 iVar14,iVar14,0,uVar23,&uStack_174);
    }
    else if (uVar23 != 0) {
      if (uVar23 != 0) {
        memory_copy(0,0,uVar23,&uStack_174,auStack_120 + iVar14);
      }
      iVar14 = iVar14 + uVar23;
      if (uStack_118._3_1_ < '\0') {
        auStack_11c = (undefined1  [4])iVar14;
      }
      else {
        uStack_118._3_1_ = (byte)iVar14 & 0x7f;
      }
      auStack_120[iVar14] = 0;
    }
    uStack_78 = uStack_118;
    uStack_80 = _auStack_120;
    _auStack_120 = ZEXT812(0);
    if (cStack_169 < '\0') {
      unnamed_function_14769(uStack_174);
      if (uStack_118._3_1_ < '\0') {
        unnamed_function_14769(auStack_120);
      }
    }
    if ((int)uStack_e0 < 0) {
      unnamed_function_14769(uStack_e8);
    }
  }
  pbVar16 = uStack_78;
  cVar31 = uStack_78._3_1_;
  if (*(char *)(param1 + 0x9d) == '\0') {
    cVar34 = *(char *)(param1 + 0xab);
code_r0x80e8cb29:
    *(undefined1 *)(param1 + 0x9d) = 1;
    puVar22 = (undefined8 *)(param1 + 0xa0);
    if (cVar34 < '\0') {
      uVar35 = SUB82(uStack_80,6);
      uVar30 = SUB81(uStack_80,5);
      cVar34 = SUB81(uStack_80,4);
      puVar29 = (undefined8 *)(undefined1 (*) [16])uStack_80;
      if (-1 < (int)pbVar16) {
        uVar30 = 0;
        uVar35 = 0;
        cVar34 = cVar31;
        puVar29 = &uStack_80;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar22,puVar29,CONCAT22(uVar35,CONCAT11(uVar30,cVar34)));
    }
    else if ((int)pbVar16 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar22,(undefined1 (*) [16])uStack_80,uStack_80._4_4_);
    }
    else {
      *(byte **)(param1 + 0xa8) = uStack_78;
      *puVar22 = uStack_80;
    }
    cStack_169 = '\x06';
    uStack_170 = (uint)uStack_170._3_1_ << 0x18;
    uStack_174 = uRam001340bc;
    uStack_170 = CONCAT22(uStack_170._2_2_,uRam001340c0);
    auStack_120 = (undefined1  [4])0x130738;
    if ((int)uStack_78 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_e8,(undefined1 (*) [16])uStack_80,uStack_80._4_4_);
    }
    else {
      uStack_e0 = uStack_78;
      uStack_e8 = (undefined1 (*) [16])uStack_80;
      puStack_e4 = uStack_80._4_4_;
    }
    uStack_110 = 0;
    uStack_118._0_1_ = 3;
    piStack_104 = (int *)export::_Znwm(0x18);
    *piStack_104 = 0x174328;
    piStack_104[1] = 0;
    piStack_104[2] = 0;
    piStack_104[5] = (int)uStack_e0;
    *(ulonglong *)(piStack_104 + 3) = CONCAT44(puStack_e4,uStack_e8);
    uStack_180 = 1;
    _auStack_100 = ZEXT216(0);
    piStack_108 = piStack_104 + 3;
    puStack_184 = auStack_120;
    uStack_248 = CONCAT44(1,puStack_184);
    unnamed_function_5756(&uStack_e8,&uStack_248);
    unnamed_function_12909(param1 + 0x28,&uStack_174,&uStack_e8);
    if ((piStack_c4 != (int *)0x0) &&
       (iVar10 = piStack_c4[1], piStack_c4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
      iVar10 = piStack_c4[2];
      if ((iVar10 == 0) || (piStack_c4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 0x10) * 4))(piStack_c4);
      }
    }
    if ((piStack_cc != (int *)0x0) &&
       (iVar10 = piStack_cc[1], piStack_cc[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
      iVar10 = piStack_cc[2];
      if ((iVar10 == 0) || (piStack_cc[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_cc + 0x10) * 4))(piStack_cc);
      }
    }
    if ((piStack_d4 != (int *)0x0) &&
       (iVar10 = piStack_d4[1], piStack_d4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
      iVar10 = piStack_d4[2];
      if ((iVar10 == 0) || (piStack_d4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 0x10) * 4))(piStack_d4);
      }
    }
    piVar13 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar10 = piStack_f4[1], piStack_f4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
      iVar10 = piVar13[2];
      if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar11 = auStack_100._4_4_;
    if (((int *)auStack_100._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(auStack_100._4_4_);
      iVar10 = *(int *)(uVar11 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar11 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
      }
    }
    piVar13 = piStack_104;
    if ((piStack_104 != (int *)0x0) &&
       (iVar10 = piStack_104[1], piStack_104[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
      iVar10 = piVar13[2];
      if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    if (cStack_169 < '\0') {
      unnamed_function_14769(uStack_174);
    }
    if (!bVar2) {
      unnamed_function_12671(param1);
      goto code_r0x80e8cef8;
    }
  }
  else {
    cVar34 = *(char *)(param1 + 0xab);
    if (((int)uStack_78._3_1_ != CONCAT22(cVar34 >> 7,(short)cVar34)) ||
       (iVar10 = unnamed_function_14743(&uStack_80,param1 + 0xa0,(int)uStack_78._3_1_), iVar10 != 0)
       ) goto code_r0x80e8cb29;
    if (!bVar2) goto code_r0x80e8cef8;
  }
  unnamed_function_12672(param1);
code_r0x80e8cef8:
  if ((int)uStack_78 < 0) {
    unnamed_function_14769((undefined1 (*) [16])uStack_80);
  }
  if ((int)uStack_60 < 0) {
    unnamed_function_14769((undefined1 (*) [16])uStack_68);
  }
  piVar13 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar10 = piVar13[2];
    if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  piVar13 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar10 = piVar13[2];
    if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  piVar13 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar10 = piVar13[2];
    if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  return;
}



/* F12649   WASM index 12649  Address 0x80e8d041 */

void unnamed_function_12649(int *param1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *apiStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  iVar2 = ((int *)*param1)[2];
  if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != -1)) {
    iVar2 = *(int *)*param1;
    *(undefined4 *)(iVar2 + 0xb8) = 0;
    iVar3 = *(int *)(iVar2 + 0x104);
    piVar4 = *(int **)(iVar2 + 0x108);
    if (piVar4 != (int *)0x0) {
      piVar4[2] = piVar4[2] + 2;
    }
    iStack_4 = 0x1d2ce4;
    uStack_8 = 0x336c;
    apiStack_10[0] = (int *)export::_Znwm(0xc);
    apiStack_10[0][2] = (int)piVar4;
    apiStack_10[0][1] = iVar3;
    *apiStack_10[0] = iVar2;
    uVar1 = unnamed_function_6984(apiStack_10,250.0);
    *(undefined4 *)(iVar2 + 0xb8) = uVar1;
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apiStack_10[0]);
    }
    if ((piVar4 != (int *)0x0) &&
       ((iVar3 = piVar4[2], iVar3 == 0 || (piVar4[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
    unnamed_function_12648(iVar2);
  }
  return;
}



/* F12650   WASM index 12650  Address 0x80e8d131 */

void unnamed_function_12650(undefined4 param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined4 auStack_188 [2];
  undefined1 uStack_180;
  undefined8 uStack_178;
  int *piStack_170;
  int *piStack_16c;
  undefined1 auStack_168 [12];
  int *piStack_15c;
  undefined4 uStack_158;
  undefined1 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [12];
  int *piStack_12c;
  undefined4 uStack_128;
  undefined1 uStack_120;
  undefined8 uStack_118;
  int *piStack_110;
  int *piStack_10c;
  undefined1 auStack_108 [12];
  int *piStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 auStack_f0 [2];
  undefined1 uStack_e8;
  undefined8 uStack_e0;
  int *piStack_d8;
  int *piStack_d4;
  undefined1 auStack_d0 [12];
  int *piStack_c4;
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined4 uStack_90;
  undefined1 uStack_88;
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [20];
  int *piStack_44;
  int *piStack_3c;
  int *piStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_e0 = 0;
  uStack_e8 = 3;
  auStack_f0[0] = 0x13888b;
  piStack_d4 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_d4 + 0x17) = 4;
  *piStack_d4 = 0x174328;
  piStack_d4[1] = 0;
  piStack_d4[2] = 0;
  *(undefined1 *)(piStack_d4 + 4) = 0;
  piStack_d4[3] = 0x6c6c6966;
  _auStack_d0 = ZEXT216(0);
  uStack_a8 = 0;
  uStack_b0 = 0x405e000000000000;
  uStack_b8 = 2;
  uStack_c0 = 0x135059;
  _auStack_a0 = ZEXT216(0);
  uStack_80 = 0;
  uStack_88 = 3;
  uStack_90 = 0x142614;
  piStack_d8 = piStack_d4 + 3;
  piStack_74 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_74 + 0x17) = 4;
  *piStack_74 = 0x174328;
  piStack_74[1] = 0;
  piStack_74[2] = 0;
  *(undefined1 *)(piStack_74 + 4) = 0;
  piStack_74[3] = 0x65736165;
  uStack_5c = 3;
  _auStack_70 = ZEXT216(0);
  piStack_78 = piStack_74 + 3;
  puStack_60 = auStack_f0;
  uStack_190 = CONCAT44(3,puStack_60);
  unnamed_function_5756(auStack_58,&uStack_190);
  uStack_178 = 0;
  uStack_180 = 3;
  auStack_188[0] = 0x13888b;
  piStack_16c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_16c + 0x17) = 6;
  *piStack_16c = 0x174328;
  piStack_16c[1] = 0;
  piStack_16c[2] = 0;
  *(undefined1 *)((int)piStack_16c + 0x12) = 0;
  piStack_16c[3] = iRam00137f1b;
  *(undefined2 *)(piStack_16c + 4) = uRam00137f1f;
  _auStack_168 = ZEXT216(0);
  uStack_140 = 0;
  uStack_148 = 0x405e000000000000;
  uStack_150 = 2;
  uStack_158 = 0x135059;
  _auStack_138 = ZEXT216(0);
  uStack_118 = 0;
  uStack_120 = 3;
  uStack_128 = 0x142614;
  piStack_170 = piStack_16c + 3;
  piStack_10c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_10c + 0x17) = 4;
  *piStack_10c = 0x174328;
  piStack_10c[1] = 0;
  piStack_10c[2] = 0;
  *(undefined1 *)(piStack_10c + 4) = 0;
  piStack_10c[3] = 0x65736165;
  uStack_f4 = 3;
  _auStack_108 = ZEXT216(0);
  piStack_110 = piStack_10c + 3;
  puStack_f8 = auStack_188;
  uStack_198 = CONCAT44(3,puStack_f8);
  unnamed_function_5756(auStack_30,&uStack_198);
  uStack_4 = 2;
  uStack_1a0 = CONCAT44(2,auStack_58);
  puStack_8 = auStack_58;
  unnamed_function_5755(param1,&uStack_1a0);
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
  if ((piStack_34 != (int *)0x0) && (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar3 = piStack_34[2];
    if ((iVar3 == 0) || (piStack_34[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  if ((piStack_3c != (int *)0x0) && (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar3 = piStack_3c[2];
    if ((iVar3 == 0) || (piStack_3c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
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
  piVar1 = piStack_fc;
  if ((piStack_fc != (int *)0x0) && (iVar3 = piStack_fc[1], piStack_fc[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_108._4_4_;
  if (((int *)auStack_108._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(auStack_108._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_10c;
  if ((piStack_10c != (int *)0x0) &&
     (iVar3 = piStack_10c[1], piStack_10c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar3 = piStack_12c[1], piStack_12c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_138._4_4_;
  if (((int *)auStack_138._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_138._4_4_ + 4), *(int *)(auStack_138._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 8) * 4))(auStack_138._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_140._4_4_;
  if ((uStack_140._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_140._4_4_[1], uStack_140._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 8) * 4))(uStack_140._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_15c;
  if ((piStack_15c != (int *)0x0) &&
     (iVar3 = piStack_15c[1], piStack_15c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_168._4_4_;
  if (((int *)auStack_168._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(auStack_168._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar3 = piStack_16c[1], piStack_16c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(piStack_16c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_a8._4_4_;
  if ((uStack_a8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar3 = piStack_c4[1], piStack_c4[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_d0._4_4_;
  if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_d4;
  if ((piStack_d4 != (int *)0x0) && (iVar3 = piStack_d4[1], piStack_d4[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F12651   WASM index 12651  Address 0x80e8dc35 */

void unnamed_function_12651(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 auStack_128 [2];
  undefined1 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [12];
  int *piStack_fc;
  undefined4 uStack_f8;
  undefined1 uStack_f0;
  undefined8 uStack_e8;
  int *piStack_e0;
  int *piStack_dc;
  undefined1 auStack_d8 [12];
  int *piStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
  undefined1 uStack_90;
  undefined8 uStack_88;
  int *piStack_80;
  int *piStack_7c;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_88 = 0;
  uStack_90 = 3;
  auStack_98[0] = 0x13ba9a;
  piVar2 = (int *)export::_Znwm(0x18);
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  uVar3 = unnamed_function_14745(param2);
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
      memory_copy(0,0,uVar3,param2,piVar4);
    }
    *(undefined1 *)(uVar3 + (int)piVar4) = 0;
    _auStack_78 = ZEXT816(0);
    uStack_110 = 0;
    uStack_118 = 0x3ff0000000000000;
    uStack_120 = 2;
    auStack_128[0] = 0x130162;
    _auStack_108 = ZEXT816(0);
    uStack_e8 = 0;
    uStack_f0 = 3;
    uStack_f8 = 0x137288;
    piStack_80 = piVar2 + 3;
    piStack_7c = piVar2;
    piVar2 = (int *)export::_Znwm(0x18);
    *piVar2 = 0x174328;
    piVar2[1] = 0;
    piVar2[2] = 0;
    uVar3 = unnamed_function_14745(param3);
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
        memory_copy(0,0,uVar3,param3,piVar4);
      }
      *(undefined1 *)(uVar3 + (int)piVar4) = 0;
      uStack_c4 = 2;
      _auStack_d8 = ZEXT816(0);
      puStack_c8 = auStack_128;
      uStack_130 = CONCAT44(2,puStack_c8);
      piStack_e0 = piVar2 + 3;
      piStack_dc = piVar2;
      unnamed_function_5756(auStack_c0,&uStack_130);
      uStack_40 = uStack_a0;
      uStack_4 = 3;
      uStack_68 = 0x137f1b;
      uStack_20 = 0;
      uStack_28 = 0x4010000000000000;
      uStack_30 = 2;
      uStack_38 = 0x134125;
      _auStack_18 = ZEXT816(0);
      auStack_60 = auStack_c0;
      _auStack_50 = _auStack_b0;
      uStack_a0 = 0;
      puStack_8 = auStack_98;
      uStack_138 = CONCAT44(3,puStack_8);
      _auStack_b0 = ZEXT816(0);
      unnamed_function_5756(param1,&uStack_138);
      piVar2 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_18._4_4_;
      if (((int *)auStack_18._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar2 = uStack_20._4_4_;
      if ((uStack_20._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = uStack_40._4_4_;
      if ((uStack_40._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_50._4_4_;
      if (((int *)auStack_50._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar2 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_78._4_4_;
      if (((int *)auStack_78._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar2 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = uStack_a0._4_4_;
      if ((uStack_a0._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_a4;
      if ((piStack_a4 != (int *)0x0) &&
         (iVar5 = piStack_a4[1], piStack_a4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_b0._4_4_;
      if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar2 = piStack_cc;
      if ((piStack_cc != (int *)0x0) &&
         (iVar5 = piStack_cc[1], piStack_cc[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_d8._4_4_;
      if (((int *)auStack_d8._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_d8._4_4_ + 4), *(int *)(auStack_d8._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._4_4_ + 8) * 4))(auStack_d8._4_4_);
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar2 = piStack_dc;
      if ((piStack_dc != (int *)0x0) &&
         (iVar5 = piStack_dc[1], piStack_dc[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_fc;
      if ((piStack_fc != (int *)0x0) &&
         (iVar5 = piStack_fc[1], piStack_fc[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_108._4_4_;
      if (((int *)auStack_108._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(auStack_108._4_4_);
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar2 = uStack_110._4_4_;
      if ((uStack_110._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uStack_110._4_4_);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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



/* F12652   WASM index 12652  Address 0x80e8e52d */

void unnamed_function_12652(undefined4 param1,undefined4 param2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined4 auStack_180 [2];
  undefined1 uStack_178;
  undefined8 uStack_170;
  undefined4 *puStack_168;
  undefined4 *puStack_164;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined1 uStack_148;
  undefined8 uStack_140;
  undefined4 *puStack_138;
  undefined4 *puStack_134;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined1 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  undefined8 uStack_e0;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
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
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  uStack_170 = 0;
  uStack_178 = 3;
  auStack_180[0] = 0x12e990;
  puStack_164 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_164 + 0x17) = 5;
  *puStack_164 = 0x174328;
  *(undefined8 *)(puStack_164 + 1) = 0;
  *(undefined1 *)((int)puStack_164 + 0x11) = 0;
  puStack_164[3] = uRam0013c584;
  *(undefined1 *)(puStack_164 + 4) = uRam0013c588;
  auStack_160 = ZEXT816(0);
  uStack_140 = 0;
  uStack_148 = 3;
  uStack_150 = 0x13cd1e;
  puStack_168 = puStack_164 + 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar3 = (undefined8 *)export::_Znwm(0x20);
  *(undefined8 *)(puVar2 + 4) = 0x800000200000001c;
  puVar2[3] = puVar3;
  *(undefined1 *)((int)puVar3 + 0x1c) = 0;
  *puVar3 = uRam001405bd;
  *(undefined1 (*) [16])(puVar3 + 1) = auRam001405c5;
  *(undefined4 *)(puVar3 + 3) = uRam001405d5;
  puStack_138 = puVar2 + 3;
  auStack_130 = ZEXT816(0);
  uStack_110 = 0x4024000000000000;
  uStack_118 = 2;
  uStack_120 = 0x140d53;
  uStack_f8 = 0;
  auStack_108 = ZEXT816(0);
  uStack_f0 = 0x137288;
  uStack_e8 = 3;
  uStack_e0 = 0;
  puStack_134 = puVar2;
  puStack_d4 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_d4 + 0x17) = 7;
  *puStack_d4 = 0x174328;
  *(undefined8 *)(puStack_d4 + 1) = 0;
  *(undefined1 *)((int)puStack_d4 + 0x13) = 0;
  puStack_d4[3] = uRam00165e5e;
  *(uint *)((int)puStack_d4 + 0xf) = CONCAT31(uRam00165e62,uRam00165e5e._3_1_);
  auStack_d0 = ZEXT816(0);
  uStack_b0 = 0;
  uStack_b8 = 3;
  uStack_c0 = 0x13a738;
  puStack_d8 = puStack_d4 + 3;
  puStack_a4 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_a4 + 0x17) = 3;
  *puStack_a4 = 0x174328;
  *(undefined8 *)(puStack_a4 + 1) = 0;
  *(undefined1 *)((int)puStack_a4 + 0xf) = 0;
  *(undefined2 *)(puStack_a4 + 3) = uRam00138856;
  *(undefined1 *)((int)puStack_a4 + 0xe) = uRam00138858;
  auStack_a0 = ZEXT816(0);
  uStack_78 = 0;
  uStack_80 = 0x402d000000000000;
  uStack_88 = 2;
  uStack_90 = 0x132dc5;
  auStack_70 = ZEXT816(0);
  uStack_50 = 0x3ff0000000000000;
  uStack_58 = 1;
  uStack_60 = 0x137d62;
  puStack_a8 = puStack_a4 + 3;
  uStack_2c = 7;
  uStack_38 = 0;
  auStack_48 = ZEXT816(0);
  puStack_30 = auStack_180;
  uStack_188 = CONCAT44(7,puStack_30);
  unnamed_function_5756(auStack_28,&uStack_188);
  uStack_190 = uStack_8;
  auStack_1a0 = auStack_18;
  auStack_1b0 = auStack_28;
  unnamed_function_11734(param1,auStack_1b0,param2);
  iVar1 = 0x150;
  do {
    piVar4 = *(int **)((int)auStack_180 + iVar1 + -4);
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)((int)&uStack_190 + iVar1 + 4);
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)(auStack_1a0 + iVar1 + 0xc);
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F12653   WASM index 12653  Address 0x80e8e9bd */

void unnamed_function_12653(undefined4 param1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 auStack_f8 [2];
  undefined1 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [12];
  int *piStack_cc;
  undefined4 uStack_c8;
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
  undefined4 auStack_68 [2];
  undefined1 uStack_60;
  undefined8 uStack_58;
  int *piStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_58 = 0;
  uStack_60 = 3;
  auStack_68[0] = 0x13ba9a;
  piVar2 = (int *)export::_Znwm(0x18);
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  puVar3 = (undefined8 *)export::_Znwm(0x20);
  piVar2[4] = 0x19;
  piVar2[5] = -0x7fffffe0;
  piVar2[3] = (int)puVar3;
  *(undefined1 *)((int)puVar3 + 0x19) = 0;
  *puVar3 = uRam0016c00a;
  *(undefined1 (*) [16])(puVar3 + 1) = auRam0016c012;
  *(undefined1 *)(puVar3 + 3) = uRam0016c022;
  piStack_50 = piVar2 + 3;
  _auStack_48 = ZEXT816(0);
  uStack_e0 = 0;
  uStack_e8 = 0x3ff0000000000000;
  uStack_f0 = 2;
  auStack_f8[0] = 0x130162;
  _auStack_d8 = ZEXT816(0);
  uStack_b8 = 0;
  uStack_c0 = 3;
  uStack_c8 = 0x137288;
  piStack_4c = piVar2;
  piVar2 = (int *)export::_Znwm(0x18);
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  puVar3 = (undefined8 *)export::_Znwm(0x20);
  piVar2[4] = 0x19;
  piVar2[5] = -0x7fffffe0;
  piVar2[3] = (int)puVar3;
  *(undefined1 *)((int)puVar3 + 0x19) = 0;
  *(undefined1 *)(puVar3 + 3) = uRam0016b92d;
  *(undefined1 (*) [16])(puVar3 + 1) = auRam0016b91d;
  *puVar3 = uRam0016b915;
  uStack_94 = 2;
  piStack_b0 = piVar2 + 3;
  _auStack_a8 = ZEXT816(0);
  puStack_98 = auStack_f8;
  uStack_100 = CONCAT44(2,puStack_98);
  piStack_ac = piVar2;
  unnamed_function_5756(auStack_90,&uStack_100);
  uStack_10 = uStack_70;
  uStack_4 = 2;
  uStack_38 = 0x137f1b;
  auStack_30 = auStack_90;
  _auStack_20 = _auStack_80;
  uStack_70 = 0;
  puStack_8 = auStack_68;
  uStack_108 = CONCAT44(2,puStack_8);
  _auStack_80 = ZEXT816(0);
  unnamed_function_5756(param1,&uStack_108);
  piVar2 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
  piVar2 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar4 = piStack_cc[1], piStack_cc[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_d8._4_4_;
  if (((int *)auStack_d8._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_d8._4_4_ + 4), *(int *)(auStack_d8._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._4_4_ + 8) * 4))(auStack_d8._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_e0._4_4_;
  if ((uStack_e0._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uStack_e0._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F12654   WASM index 12654  Address 0x80e8f11a */

void unnamed_function_12654(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined4 auStack_2b0 [2];
  undefined1 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [12];
  int *piStack_284;
  undefined4 *puStack_280;
  undefined4 uStack_27c;
  undefined1 auStack_278 [20];
  int *piStack_264;
  int *piStack_25c;
  int *piStack_254;
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [12];
  int *piStack_234;
  undefined8 uStack_230;
  undefined4 auStack_228 [2];
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [12];
  int *piStack_204;
  undefined8 uStack_200;
  undefined4 *puStack_1f8;
  undefined4 uStack_1f4;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [4];
  int *apiStack_1dc [3];
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [8];
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined1 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined1 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined1 *puStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [4];
  int *apiStack_10c [3];
  undefined8 uStack_100;
  undefined4 auStack_f8 [2];
  undefined1 uStack_f0;
  undefined8 uStack_e8;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_e8 = 0;
  uStack_f0 = 3;
  auStack_f8[0] = 0x1460d2;
  puStack_dc = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_dc + 0x17) = 5;
  *puStack_dc = 0x174328;
  *(undefined8 *)(puStack_dc + 1) = 0;
  *(undefined1 *)((int)puStack_dc + 0x11) = 0;
  puStack_dc[3] = uRam0013c24a;
  *(undefined1 *)(puStack_dc + 4) = uRam0013c24e;
  auStack_d8 = ZEXT816(0);
  uStack_b8 = 0;
  uStack_c0 = 3;
  uStack_c8 = 0x146670;
  puStack_e0 = puStack_dc + 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  uVar3 = unnamed_function_14745(param2);
  if (uVar3 < 0x7fffffef) {
    if (uVar3 < 0xb) {
      *(char *)((int)puVar2 + 0x17) = (char)uVar3;
      puVar4 = puVar2 + 3;
    }
    else {
      puVar4 = (undefined4 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      puVar2[5] = (uVar3 & 0x7ffffff0) + 0x80000010;
      puVar2[4] = uVar3;
      puVar2[3] = puVar4;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,param2,puVar4);
    }
    *(undefined1 *)((int)puVar4 + uVar3) = 0;
    auStack_a8 = ZEXT816(0);
    auStack_1c8[0] = 2;
    auStack_1c0 = ZEXT816(0);
    auStack_1b0 = ZEXT816(0);
    uStack_1a0 = 2;
    auStack_198 = ZEXT816(0);
    auStack_188 = ZEXT816(0);
    uStack_168 = 0;
    uStack_170 = 0x404a000000000000;
    uStack_178 = 2;
    auStack_160 = ZEXT816(0);
    uStack_148 = 0x402d000000000000;
    uStack_150 = 2;
    auStack_140 = ZEXT816(0);
    uStack_130 = 0;
    uStack_124 = 4;
    puStack_128 = auStack_1c8;
    uStack_2b8 = CONCAT44(4,puStack_128);
    puStack_b0 = puVar2 + 3;
    puStack_ac = puVar2;
    unnamed_function_5755(auStack_120,&uStack_2b8);
    uStack_70 = uStack_100;
    uStack_98 = 0x13393e;
    uStack_58 = 0;
    uStack_60 = 3;
    uStack_68 = 0x130738;
    auStack_90 = auStack_120;
    auStack_80 = _auStack_110;
    uStack_100 = 0;
    _auStack_110 = ZEXT816(0);
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    *puVar2 = 0x174328;
    *(undefined8 *)(puVar2 + 1) = 0;
    uVar3 = unnamed_function_14745(param3);
    if (uVar3 < 0x7fffffef) {
      if (uVar3 < 0xb) {
        *(char *)((int)puVar2 + 0x17) = (char)uVar3;
        puVar4 = puVar2 + 3;
      }
      else {
        puVar4 = (undefined4 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
        puVar2[5] = (uVar3 & 0x7ffffff0) + 0x80000010;
        puVar2[4] = uVar3;
        puVar2[3] = puVar4;
      }
      if (uVar3 != 0) {
        memory_copy(0,0,uVar3,param3,puVar4);
      }
      *(undefined1 *)((int)puVar4 + uVar3) = 0;
      uStack_27c = 1;
      auStack_48 = ZEXT816(0);
      puStack_280 = auStack_2b0;
      uStack_2c0 = CONCAT44(1,puStack_280);
      uStack_298 = 0;
      uStack_2a0 = 0x3ff0000000000000;
      uStack_2a8 = 2;
      auStack_2b0[0] = 0x13524c;
      _auStack_290 = ZEXT816(0);
      puStack_50 = puVar2 + 3;
      puStack_4c = puVar2;
      unnamed_function_5756(auStack_278,&uStack_2c0);
      unnamed_function_12652(auStack_250,auStack_278);
      uStack_200 = uStack_230;
      uStack_1f4 = 1;
      auStack_228[0] = 0x131a8f;
      auStack_220 = auStack_250;
      _auStack_210 = _auStack_240;
      uStack_230 = 0;
      puStack_1f8 = auStack_228;
      uStack_2c8 = CONCAT44(1,puStack_1f8);
      _auStack_240 = ZEXT816(0);
      unnamed_function_5756(auStack_1f0,&uStack_2c8);
      uStack_10 = uStack_1d0;
      uStack_4 = 5;
      uStack_38 = 0x143d1f;
      auStack_30 = auStack_1f0;
      auStack_20 = _auStack_1e0;
      uStack_1d0 = 0;
      puStack_8 = auStack_f8;
      uStack_2d0 = CONCAT44(5,puStack_8);
      _auStack_1e0 = ZEXT816(0);
      unnamed_function_5756(param1,&uStack_2d0);
      iVar6 = 0xf0;
      do {
        piVar5 = *(int **)((int)auStack_f8 + iVar6 + -4);
        if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = *(int **)(auStack_110 + iVar6 + 0xc);
        if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = *(int **)(auStack_110 + iVar6 + 4);
        if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        iVar6 = iVar6 + -0x30;
      } while (iVar6 != 0);
      piVar5 = uStack_1d0._4_4_;
      if ((uStack_1d0._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_1d0._4_4_[1], uStack_1d0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_1d0._4_4_ + 8) * 4))(uStack_1d0._4_4_);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = apiStack_1dc[2];
      if ((apiStack_1dc[2] != (int *)0x0) &&
         (iVar6 = apiStack_1dc[2][1], apiStack_1dc[2][1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_1dc[2] + 8) * 4))(apiStack_1dc[2]);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = apiStack_1dc[0];
      if ((apiStack_1dc[0] != (int *)0x0) &&
         (iVar6 = apiStack_1dc[0][1], apiStack_1dc[0][1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_1dc[0] + 8) * 4))(apiStack_1dc[0]);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = uStack_200._4_4_;
      if ((uStack_200._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_200._4_4_[1], uStack_200._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_200._4_4_ + 8) * 4))(uStack_200._4_4_);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = piStack_204;
      if ((piStack_204 != (int *)0x0) &&
         (iVar6 = piStack_204[1], piStack_204[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(piStack_204);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uVar1 = auStack_210._4_4_;
      if (((int *)auStack_210._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_210._4_4_ + 4), *(int *)(auStack_210._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_210._4_4_ + 8) * 4))(auStack_210._4_4_);
        iVar6 = *(int *)(uVar1 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar5 = uStack_230._4_4_;
      if ((uStack_230._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_230._4_4_[1], uStack_230._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_230._4_4_ + 8) * 4))(uStack_230._4_4_);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar6 = piStack_234[1], piStack_234[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(piStack_234);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uVar1 = auStack_240._4_4_;
      if (((int *)auStack_240._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_240._4_4_ + 4), *(int *)(auStack_240._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_240._4_4_ + 8) * 4))(auStack_240._4_4_);
        iVar6 = *(int *)(uVar1 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      if ((piStack_254 != (int *)0x0) &&
         (iVar6 = piStack_254[1], piStack_254[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(piStack_254);
        iVar6 = piStack_254[2];
        if ((iVar6 == 0) || (piStack_254[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_254 + 0x10) * 4))(piStack_254);
        }
      }
      if ((piStack_25c != (int *)0x0) &&
         (iVar6 = piStack_25c[1], piStack_25c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(piStack_25c);
        iVar6 = piStack_25c[2];
        if ((iVar6 == 0) || (piStack_25c[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_25c + 0x10) * 4))(piStack_25c);
        }
      }
      if ((piStack_264 != (int *)0x0) &&
         (iVar6 = piStack_264[1], piStack_264[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(piStack_264);
        iVar6 = piStack_264[2];
        if ((iVar6 == 0) || (piStack_264[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_264 + 0x10) * 4))(piStack_264);
        }
      }
      piVar5 = piStack_284;
      if ((piStack_284 != (int *)0x0) &&
         (iVar6 = piStack_284[1], piStack_284[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_284 + 8) * 4))(piStack_284);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uVar1 = auStack_290._4_4_;
      if (((int *)auStack_290._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_290._4_4_ + 4), *(int *)(auStack_290._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_290._4_4_ + 8) * 4))(auStack_290._4_4_);
        iVar6 = *(int *)(uVar1 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar5 = uStack_298._4_4_;
      if ((uStack_298._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_298._4_4_[1], uStack_298._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_298._4_4_ + 8) * 4))(uStack_298._4_4_);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = uStack_100._4_4_;
      if ((uStack_100._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uStack_100._4_4_);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = apiStack_10c[2];
      if ((apiStack_10c[2] != (int *)0x0) &&
         (iVar6 = apiStack_10c[2][1], apiStack_10c[2][1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_10c[2] + 8) * 4))(apiStack_10c[2]);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = apiStack_10c[0];
      if ((apiStack_10c[0] != (int *)0x0) &&
         (iVar6 = apiStack_10c[0][1], apiStack_10c[0][1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_10c[0] + 8) * 4))(apiStack_10c[0]);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar6 = 0xa0;
      do {
        piVar5 = *(int **)(auStack_1c8 + iVar6 + -4);
        if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = *(int **)(auStack_1e0 + iVar6 + 0xc);
        if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = *(int **)(auStack_1e0 + iVar6 + 4);
        if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar7 = piVar5[2];
          if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        iVar6 = iVar6 + -0x28;
      } while (iVar6 != 0);
      return;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12655   WASM index 12655  Address 0x80e8fea0 */

void unnamed_function_12655(int *param1,undefined4 param2)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int param1_00;
  undefined4 *puVar6;
  int iVar7;
  byte bVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 uStack_74;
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
  ushort uStack_8;
  undefined1 uStack_6;
  char cStack_1;
  
  param1_00 = *param1;
  bVar1 = *(byte *)(param1_00 + 0x9a);
  *(byte *)(param1_00 + 0x9a) = bVar1 ^ 1;
  cStack_1 = '\x06';
  uStack_c = uRam00133f4a;
  uStack_8 = uRam00133f4e;
  uStack_6 = 0;
  dStack_60 = 0.0;
  auStack_70[0] = 0x130738;
  uStack_68 = 3;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  bVar8 = 1;
  if (bVar1 == 0) {
    bVar8 = 3;
  }
  uVar2 = (uint)bVar8;
  *(byte *)((int)puVar5 + 0x17) = bVar8;
  *puVar5 = 0x174328;
  *(undefined8 *)(puVar5 + 1) = 0;
  puVar6 = puVar5 + 3;
  if (uVar2 != 0) {
    uVar9 = 0xd2;
    uVar10 = 0xb4;
    uVar11 = 0x16;
    if (bVar1 == 0) {
      uVar9 = 8;
      uVar10 = 0;
      uVar11 = 0x10;
    }
    memory_copy(0,0,uVar2,CONCAT22(uVar11,CONCAT11(uVar10,uVar9)),puVar6);
  }
  *(undefined1 *)(uVar2 + (int)puVar6) = 0;
  uStack_3c = 1;
  uStack_58 = CONCAT44(puVar5,puVar6);
  _auStack_50 = ZEXT216(0);
  puStack_40 = auStack_70;
  uStack_80 = CONCAT44(1,puStack_40);
  unnamed_function_5756(auStack_38,&uStack_80);
  unnamed_function_12909(param1_00 + 0x28,&uStack_c,auStack_38);
  piVar3 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar4 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar3 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  uStack_8 = uStack_8 & 0xff00;
  uStack_c = 0x79646f62;
  cStack_1 = '\x04';
  uStack_74 = 1;
  auStack_70[0] = 0x14467c;
  uStack_58 = 0;
  uStack_68 = 1;
  _auStack_50 = ZEXT216(0);
  puStack_78 = auStack_70;
  uStack_88 = CONCAT44(1,puStack_78);
  dStack_60 = (double)*(byte *)(param1_00 + 0x9a);
  unnamed_function_5756(auStack_38,&uStack_88);
  unnamed_function_12909(param1_00 + 0x28,&uStack_c,auStack_38);
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piStack_14[2];
    if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar7 = piStack_1c[2];
    if ((iVar7 == 0) || (piStack_1c[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar7 = piStack_24[2];
    if ((iVar7 == 0) || (piStack_24[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  piVar3 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar4 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar3 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  unnamed_function_12672(param1_00);
  return;
}



/* F12656   WASM index 12656  Address 0x80e90491 */

int * unnamed_function_12656(int *param1,undefined8 *param2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *param2_00;
  int *piVar4;
  uint uVar5;
  undefined8 *param1_00;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  
  piVar4 = (int *)param1[1];
  if (piVar4 == (int *)0x0) {
    piVar1 = param1 + 1;
    piVar2 = piVar1;
  }
  else {
    uVar7 = (uint)*(char *)((int)param2 + 0xb);
    uVar5 = *(uint *)((int)param2 + 4);
    if (-1 < (int)uVar7) {
      uVar5 = uVar7;
    }
    param1_00 = *(undefined8 **)param2;
    if (-1 < (int)uVar7) {
      param1_00 = param2;
    }
    do {
      while( true ) {
        param2_00 = piVar4;
        uVar7 = (uint)*(char *)((int)param2_00 + 0x1b);
        piVar4 = (int *)param2_00[4];
        if (-1 < (int)uVar7) {
          piVar4 = param2_00 + 4;
        }
        uVar8 = param2_00[5];
        if (-1 < (int)uVar7) {
          uVar8 = uVar7;
        }
        uVar7 = uVar8;
        if (uVar5 <= uVar8) {
          uVar7 = uVar5;
        }
        iVar3 = unnamed_function_14743(param1_00,piVar4,uVar7);
        piVar1 = param2_00;
        if (iVar3 != 0) break;
        if (uVar8 == uVar5) goto code_r0x80e905d1;
        if (uVar8 <= uVar5) goto code_r0x80e90531;
code_r0x80e90544:
        piVar4 = (int *)*param2_00;
        piVar2 = param2_00;
        if ((int *)*param2_00 == (int *)0x0) goto code_r0x80e90553;
      }
      if (iVar3 < 0) goto code_r0x80e90544;
code_r0x80e90531:
      piVar4 = (int *)param2_00[1];
    } while ((int *)param2_00[1] != (int *)0x0);
    piVar2 = param2_00 + 1;
  }
code_r0x80e90553:
  param2_00 = (int *)export::_Znwm(0x28);
  param2_00[0] = 0;
  param2_00[1] = 0;
  iVar3 = *(int *)(param2 + 1);
  *(undefined4 *)(param2 + 1) = 0;
  uVar6 = *param2;
  *param2 = 0;
  param2_00[6] = iVar3;
  *(undefined8 *)(param2_00 + 4) = uVar6;
  param2_00[7] = 0;
  param2_00[8] = 0;
  *piVar2 = (int)param2_00;
  param2_00[9] = 0;
  param2_00[2] = (int)piVar1;
  if (*(int *)*param1 != 0) {
    *param1 = *(int *)*param1;
  }
  unnamed_function_395(param1[1],param2_00);
  param1[2] = param1[2] + 1;
code_r0x80e905d1:
  return param2_00 + 7;
}



/* F12657   WASM index 12657  Address 0x80e905d9 */

void unnamed_function_12657(int *param1)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar2 = *param1;
  auStack_58 = *(undefined1 (*) [16])(iVar2 + 8);
  uStack_48 = *(undefined4 *)(iVar2 + 0x18);
  piStack_44 = *(int **)(iVar2 + 0x1c);
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_40 = *(undefined4 *)(iVar2 + 0x20);
  piStack_3c = *(int **)(iVar2 + 0x24);
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_38 = *(undefined4 *)(iVar2 + 0x28);
  piStack_34 = *(int **)(iVar2 + 0x2c);
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  uStack_2c = 1;
  puStack_30 = auStack_58;
  uStack_60 = CONCAT44(1,puStack_30);
  unnamed_function_5755(auStack_28,&uStack_60);
  unnamed_function_12675(0x133419,auStack_28);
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
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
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
  return;
}



/* F12658   WASM index 12658  Address 0x80e908b0 */

int * unnamed_function_12658
                (int param1,int *param2,int *param3,int *param4,undefined8 *param5,undefined4 param6
                )

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  undefined2 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *****pppppuVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined8 uStack_c38;
  undefined8 uStack_c30;
  undefined8 uStack_c28;
  undefined8 uStack_c20;
  undefined8 uStack_c18;
  undefined8 uStack_c10;
  undefined8 uStack_c08;
  undefined8 uStack_c00;
  undefined8 uStack_bf8;
  undefined8 uStack_bf0;
  undefined8 uStack_be8;
  undefined8 uStack_be0;
  undefined8 uStack_bd8;
  undefined1 auStack_bd0 [16];
  undefined1 auStack_bc0 [16];
  undefined8 uStack_bb0;
  undefined8 uStack_ba8;
  undefined8 uStack_ba0;
  undefined1 auStack_b98 [16];
  undefined1 auStack_b88 [16];
  undefined8 uStack_b78;
  undefined8 uStack_b70;
  undefined4 *apuStack_b68 [2];
  undefined4 uStack_b60;
  int iStack_b5c;
  undefined4 ***pppuStack_b58;
  int iStack_b54;
  undefined4 ***pppuStack_b50;
  int iStack_b4c;
  undefined4 *puStack_b48;
  undefined4 uStack_b44;
  int iStack_b40;
  undefined4 uStack_b3c;
  undefined1 auStack_b38 [8];
  undefined8 uStack_b30;
  undefined1 auStack_b28 [8];
  ulonglong uStack_b20;
  undefined4 uStack_b18;
  undefined1 uStack_b10;
  undefined8 uStack_b08;
  undefined4 *puStack_b00;
  undefined4 *puStack_afc;
  undefined1 auStack_af8 [16];
  undefined4 uStack_ae8;
  undefined1 uStack_ae0;
  undefined8 uStack_ad8;
  undefined1 auStack_ad0 [16];
  undefined8 uStack_ac0;
  undefined4 uStack_ab8;
  undefined1 uStack_ab0;
  undefined8 uStack_aa8;
  undefined4 *puStack_aa0;
  undefined4 *puStack_a9c;
  undefined1 auStack_a98 [16];
  undefined4 uStack_a88;
  undefined1 uStack_a80;
  undefined8 uStack_a78;
  undefined4 *puStack_a70;
  undefined4 *puStack_a6c;
  undefined1 auStack_a68 [16];
  undefined4 uStack_a58;
  undefined1 uStack_a50;
  undefined8 uStack_a48;
  undefined8 uStack_a40;
  undefined1 auStack_a38 [16];
  undefined4 **ppuStack_a28;
  undefined4 uStack_a24;
  undefined1 auStack_a20 [16];
  undefined1 auStack_a10 [12];
  int *piStack_a04;
  undefined8 uStack_a00;
  undefined4 auStack_9f8 [2];
  undefined1 auStack_9f0 [16];
  undefined1 auStack_9e0 [12];
  int *piStack_9d4;
  undefined8 uStack_9d0;
  undefined4 uStack_9c8;
  undefined1 uStack_9c0;
  undefined8 uStack_9b8;
  undefined8 uStack_9b0;
  undefined1 auStack_9a8 [12];
  int *piStack_99c;
  undefined4 *puStack_998;
  undefined4 uStack_994;
  undefined1 auStack_990 [16];
  undefined1 auStack_980 [12];
  int *piStack_974;
  undefined8 uStack_970;
  undefined4 auStack_968 [2];
  undefined1 auStack_960 [16];
  undefined1 auStack_950 [12];
  int *piStack_944;
  undefined8 uStack_940;
  undefined4 *puStack_938;
  undefined4 uStack_934;
  undefined1 auStack_930 [20];
  int *apiStack_91c [7];
  undefined1 uStack_900;
  undefined8 uStack_8f8;
  undefined8 uStack_8f0;
  undefined1 auStack_8e8 [16];
  undefined4 uStack_8d8;
  undefined1 uStack_8d0;
  undefined8 uStack_8c8;
  undefined4 *puStack_8c0;
  undefined4 *puStack_8bc;
  undefined1 auStack_8b8 [16];
  undefined4 uStack_8a8;
  undefined1 uStack_8a0;
  undefined8 uStack_898;
  undefined4 *puStack_890;
  undefined4 *puStack_88c;
  undefined1 auStack_888 [16];
  undefined4 uStack_878;
  undefined1 uStack_870;
  undefined8 uStack_868;
  undefined8 uStack_860;
  undefined1 auStack_858 [16];
  int **ppiStack_848;
  undefined4 uStack_844;
  undefined1 auStack_840 [20];
  int *apiStack_82c [5];
  undefined1 auStack_818 [8];
  undefined1 auStack_810 [16];
  undefined1 auStack_800 [16];
  undefined1 uStack_7f0;
  undefined8 uStack_7e8;
  undefined8 uStack_7e0;
  undefined1 auStack_7d8 [16];
  undefined1 uStack_7c8;
  undefined1 auStack_7c0 [16];
  undefined1 auStack_7b0 [16];
  undefined1 uStack_7a0;
  undefined8 uStack_798;
  undefined1 auStack_790 [16];
  undefined8 uStack_780;
  undefined1 *puStack_778;
  undefined4 uStack_774;
  undefined1 auStack_770 [20];
  int *piStack_75c;
  int *piStack_754;
  int *piStack_74c;
  undefined4 ****ppppuStack_744;
  uint uStack_740;
  undefined4 uStack_73c;
  undefined1 auStack_738 [16];
  undefined1 auStack_728 [4];
  int *apiStack_724 [3];
  undefined8 uStack_718;
  undefined4 ****ppppuStack_710;
  uint uStack_70c;
  undefined4 uStack_708;
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  undefined1 auStack_6f0 [16];
  undefined4 uStack_6e0;
  undefined1 uStack_6d8;
  undefined8 uStack_6d0;
  undefined8 uStack_6c8;
  undefined1 auStack_6c0 [16];
  undefined4 uStack_6b0;
  undefined1 uStack_6a8;
  undefined8 uStack_6a0;
  undefined4 *puStack_698;
  undefined4 *puStack_694;
  undefined1 auStack_690 [16];
  undefined4 uStack_680;
  undefined1 uStack_678;
  undefined8 uStack_670;
  undefined4 *puStack_668;
  undefined4 *puStack_664;
  undefined1 auStack_660 [16];
  undefined4 uStack_650;
  undefined1 uStack_648;
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined1 auStack_630 [16];
  undefined4 ****ppppuStack_620;
  undefined4 uStack_61c;
  undefined1 auStack_618 [20];
  int *apiStack_604 [5];
  undefined1 auStack_5f0 [8];
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined1 auStack_5d8 [16];
  undefined1 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined1 auStack_5b0 [16];
  undefined1 uStack_5a0;
  undefined1 auStack_598 [16];
  undefined1 auStack_588 [16];
  undefined1 uStack_578;
  undefined8 uStack_570;
  undefined1 auStack_568 [16];
  undefined8 uStack_558;
  undefined1 *puStack_550;
  undefined4 uStack_54c;
  undefined1 auStack_548 [20];
  int *piStack_534;
  int *piStack_52c;
  int *piStack_524;
  undefined4 ****ppppuStack_51c;
  uint uStack_518;
  undefined4 uStack_514;
  undefined1 auStack_510 [20];
  int *piStack_4fc;
  int *piStack_4f4;
  int *piStack_4ec;
  undefined1 auStack_4e8 [20];
  int *piStack_4d4;
  int *piStack_4cc;
  int *piStack_4c4;
  undefined1 *puStack_4c0;
  undefined4 uStack_4bc;
  undefined1 auStack_4b8 [16];
  undefined1 auStack_4a8 [12];
  int *piStack_49c;
  undefined8 uStack_498;
  undefined1 auStack_490 [8];
  undefined8 uStack_488;
  int *piStack_480;
  int *piStack_47c;
  undefined1 auStack_478 [12];
  int *piStack_46c;
  undefined1 *puStack_468;
  undefined4 uStack_464;
  undefined1 auStack_460 [16];
  undefined1 auStack_450 [12];
  int *piStack_444;
  undefined8 uStack_440;
  undefined1 auStack_438 [20];
  int *piStack_424;
  int *piStack_41c;
  int *piStack_414;
  undefined1 auStack_410 [16];
  undefined1 auStack_400 [12];
  int *piStack_3f4;
  undefined8 uStack_3f0;
  undefined4 auStack_3e8 [2];
  undefined1 auStack_3e0 [16];
  undefined1 auStack_3d0 [12];
  int *piStack_3c4;
  undefined8 uStack_3c0;
  undefined4 *puStack_3b8;
  undefined4 uStack_3b4;
  undefined1 auStack_3b0 [16];
  undefined1 auStack_3a0 [16];
  undefined8 uStack_390;
  undefined1 auStack_388 [16];
  undefined1 auStack_378 [12];
  int *piStack_36c;
  undefined8 uStack_368;
  undefined4 auStack_360 [2];
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [12];
  int *piStack_33c;
  undefined8 uStack_338;
  undefined4 *puStack_330;
  undefined4 uStack_32c;
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [4];
  int *apiStack_314 [3];
  undefined8 uStack_308;
  undefined1 auStack_300 [8];
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [16];
  undefined1 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [16];
  undefined1 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined1 auStack_298 [16];
  undefined1 uStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined8 uStack_268;
  undefined1 *puStack_260;
  undefined4 uStack_25c;
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [4];
  int *apiStack_244 [3];
  undefined8 uStack_238;
  undefined4 **ppuStack_230;
  int **ppiStack_22c;
  undefined4 uStack_228;
  undefined8 uStack_220;
  int *piStack_218;
  int *piStack_214;
  undefined1 auStack_210 [12];
  int *piStack_204;
  undefined4 uStack_200;
  undefined1 auStack_1f8 [8];
  undefined8 uStack_1f0;
  undefined4 *puStack_1e8;
  int *piStack_1e4;
  undefined4 uStack_1e0;
  int *piStack_1dc;
  undefined4 uStack_1d8;
  int *piStack_1d4;
  undefined4 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  int *piStack_17c;
  undefined4 uStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined1 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined4 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined4 ***pppuStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [20];
  int *piStack_94;
  int *piStack_8c;
  int *piStack_84;
  undefined4 uStack_7c;
  undefined1 uStack_78;
  char cStack_71;
  undefined4 ***pppuStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  piVar6 = (int *)export::_Znwm(0x70);
  *piVar6 = 0x1d2c10;
  piVar6[1] = 0;
  piVar6[2] = 0;
  piStack_8 = piVar6 + 4;
  memory_fill(0,0x48,0,piStack_8);
  piVar6[0x16] = 0;
  piVar6[0x17] = 0;
  piVar6[0x13] = 0x1743cc;
  piVar6[0x12] = 0x8a4;
  *(undefined1 (*) [16])(piVar6 + 0x18) = ZEXT816(0);
  piStack_4 = piVar6;
  export::_ZNSt3__29to_stringEm(&ppuStack_230,*(undefined4 *)(param1 + 0xc0));
  piVar7 = (int *)export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (&ppuStack_230,0,0x148168,1);
  iVar11 = piVar7[1];
  iVar12 = *piVar7;
  piVar7[0] = 0;
  piVar7[1] = 0;
  iVar13 = piVar7[2];
  piVar7[2] = 0;
  if (*(char *)((int)piVar6 + 0x1b) < '\0') {
    unnamed_function_14769(piVar6[4]);
  }
  piVar6[6] = iVar13;
  piVar6[5] = iVar11;
  piVar6[4] = iVar12;
  if (uStack_228 < 0) {
    unnamed_function_14769(ppuStack_230);
  }
  piVar6 = piStack_8 + 3;
  if (piVar6 != param2) {
    iVar11 = (int)*(char *)((int)param2 + 0xb);
    if (*(char *)((int)piStack_8 + 0x17) < '\0') {
      piVar7 = (int *)*param2;
      if (-1 < iVar11) {
        piVar7 = param2;
      }
      iVar12 = param2[1];
      if (-1 < iVar11) {
        iVar12 = iVar11;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar6,piVar7,iVar12);
    }
    else if (iVar11 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar6,*param2,param2[1]);
    }
    else {
      piStack_8[5] = param2[2];
      *(undefined8 *)piVar6 = *(undefined8 *)param2;
    }
  }
  piVar6 = piStack_8 + 6;
  if (piVar6 != param3) {
    iVar11 = (int)*(char *)((int)param3 + 0xb);
    if (*(char *)((int)piStack_8 + 0x23) < '\0') {
      piVar7 = (int *)*param3;
      if (-1 < iVar11) {
        piVar7 = param3;
      }
      iVar12 = param3[1];
      if (-1 < iVar11) {
        iVar12 = iVar11;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar6,piVar7,iVar12);
    }
    else if (iVar11 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar6,*param3,param3[1]);
    }
    else {
      piStack_8[8] = param3[2];
      *(undefined8 *)piVar6 = *(undefined8 *)param3;
    }
  }
  piVar6 = piStack_8 + 9;
  if (piVar6 != param4) {
    iVar11 = (int)*(char *)((int)param4 + 0xb);
    if (*(char *)((int)piStack_8 + 0x2f) < '\0') {
      piVar7 = (int *)*param4;
      if (-1 < iVar11) {
        piVar7 = param4;
      }
      iVar12 = param4[1];
      if (-1 < iVar11) {
        iVar12 = iVar11;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar6,piVar7,iVar12);
    }
    else if (iVar11 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar6,*param4,param4[1]);
    }
    else {
      piStack_8[0xb] = param4[2];
      *(undefined8 *)piVar6 = *(undefined8 *)param4;
    }
  }
  piVar6 = piStack_8;
  piStack_8[0xe] = 0;
  iVar11 = piStack_8[0xf];
  piStack_8[0xf] = 0x1743cc;
  if (*(uint *)(iVar11 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))(piStack_8[0xc]);
  }
  *(undefined8 *)(piVar6 + 0xc) = *param5;
  *(undefined8 *)(piVar6 + 0xe) = param5[1];
  *(undefined1 *)((int)piStack_8 + 0x41) = (undefined1)param6;
  *(undefined4 *)((int)param5 + 0xc) = 0x1743cc;
  *(undefined4 *)(param5 + 1) = 0;
  if (*(char *)((int)piStack_8 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,*piStack_8,piStack_8[1]);
  }
  else {
    uStack_10 = piStack_8[2];
    uStack_18 = *(undefined8 *)piStack_8;
  }
  uStack_220 = 0;
  uStack_228 = CONCAT31(uStack_228._1_3_,3);
  ppuStack_230 = (undefined4 **)0x137168;
  piStack_214 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_214 + 0x17) = 7;
  *piStack_214 = 0x174328;
  piStack_214[1] = 0;
  piStack_214[2] = 0;
  *(undefined1 *)((int)piStack_214 + 0x13) = 0;
  piStack_214[3] = iRam00137b79;
  *(uint *)((int)piStack_214 + 0xf) = CONCAT31(uRam00137b7d,iRam00137b79._3_1_);
  _auStack_210 = ZEXT816(0);
  piStack_218 = piStack_214 + 3;
  unnamed_function_12650(&puStack_b48);
  auVar2 = _auStack_b28;
  uStack_6c = 2;
  uStack_200 = 0x139bde;
  auStack_1f8._4_4_ = uStack_b44;
  auStack_1f8._0_4_ = puStack_b48;
  unique0x10001498 = iStack_b40;
  unique0x1000149c = uStack_b3c;
  puStack_1e8 = auStack_b38._0_4_;
  piStack_1e4 = auStack_b38._4_4_;
  uStack_1e0 = auStack_b38._8_4_;
  piStack_1dc = auStack_b38._12_4_;
  auVar16._8_8_ = 0;
  auVar16._0_8_ = uStack_b20;
  _auStack_b28 = auVar16 << 0x40;
  uStack_1d8 = auVar2._0_4_;
  piStack_1d4 = auVar2._4_4_;
  pppuStack_70 = &ppuStack_230;
  uStack_b70 = CONCAT44(2,pppuStack_70);
  _auStack_b38 = ZEXT816(0);
  unnamed_function_5756(auStack_68,&uStack_b70);
  unnamed_function_12651(&ppppuStack_710,0x16b9d8,0x16c0e2);
  uStack_b78 = uStack_48;
  auStack_b88 = auStack_58;
  auStack_b98 = auStack_68;
  unnamed_function_11734(auStack_40,auStack_b98,&ppppuStack_710);
  uVar1 = auStack_6f0._4_4_;
  if (((int *)auStack_6f0._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_6f0._4_4_ + 4), *(int *)(auStack_6f0._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6f0._4_4_ + 8) * 4))(auStack_6f0._4_4_);
    iVar11 = *(int *)(uVar1 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar1 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar6 = uStack_6f8._4_4_;
  if ((uStack_6f8._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_6f8._4_4_[1], uStack_6f8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_6f8._4_4_ + 8) * 4))(uStack_6f8._4_4_);
    iVar11 = piVar6[2];
    if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = uStack_700._4_4_;
  if ((uStack_700._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_700._4_4_[1], uStack_700._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_700._4_4_ + 8) * 4))(uStack_700._4_4_);
    iVar11 = piVar6[2];
    if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_1d4;
  if ((piStack_1d4 != (int *)0x0) &&
     (iVar11 = piStack_1d4[1], piStack_1d4[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(piStack_1d4);
    iVar11 = piVar6[2];
    if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_1dc;
  if ((piStack_1dc != (int *)0x0) &&
     (iVar11 = piStack_1dc[1], piStack_1dc[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(piStack_1dc);
    iVar11 = piVar6[2];
    if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_1e4;
  if ((piStack_1e4 != (int *)0x0) &&
     (iVar11 = piStack_1e4[1], piStack_1e4[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(piStack_1e4);
    iVar11 = piVar6[2];
    if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_204;
  if ((piStack_204 != (int *)0x0) &&
     (iVar11 = piStack_204[1], piStack_204[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(piStack_204);
    iVar11 = piVar6[2];
    if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar1 = auStack_210._4_4_;
  if (((int *)auStack_210._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_210._4_4_ + 4), *(int *)(auStack_210._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_210._4_4_ + 8) * 4))(auStack_210._4_4_);
    iVar11 = *(int *)(uVar1 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar1 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar6 = piStack_214;
  if ((piStack_214 != (int *)0x0) &&
     (iVar11 = piStack_214[1], piStack_214[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_214 + 8) * 4))(piStack_214);
    iVar11 = piVar6[2];
    if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar1 = auStack_b28._4_4_;
  if (((int *)auStack_b28._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_b28._4_4_ + 4), *(int *)(auStack_b28._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b28._4_4_ + 8) * 4))(auStack_b28._4_4_);
    iVar11 = *(int *)(uVar1 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar1 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar6 = uStack_b30._4_4_;
  if ((uStack_b30._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_b30._4_4_[1], uStack_b30._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b30._4_4_ + 8) * 4))(uStack_b30._4_4_);
    iVar11 = piVar6[2];
    if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar1 = auStack_b38._4_4_;
  if (((int *)auStack_b38._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_b38._4_4_ + 4), *(int *)(auStack_b38._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b38._4_4_ + 8) * 4))(auStack_b38._4_4_);
    iVar11 = *(int *)(uVar1 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar1 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uStack_78 = 0;
  uStack_7c = 0x79646f62;
  cStack_71 = '\x04';
  uStack_220 = 0;
  uStack_228 = CONCAT31(uStack_228._1_3_,3);
  ppuStack_230 = (undefined4 **)0x1460d2;
  piStack_214 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_214 + 0x17) = 5;
  *piStack_214 = 0x174328;
  piStack_214[1] = 0;
  piStack_214[2] = 0;
  *(undefined1 *)((int)piStack_214 + 0x11) = 0;
  piStack_214[3] = iRam001385be;
  *(undefined1 *)(piStack_214 + 4) = uRam001385c2;
  _auStack_210 = ZEXT816(0);
  piStack_218 = piStack_214 + 3;
  uStack_200 = 0x146670;
  if (uStack_10 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&puStack_b48,(undefined8 *)uStack_18,uStack_18._4_4_);
  }
  else {
    iStack_b40 = uStack_10;
    puStack_b48 = (undefined4 *)(undefined8 *)uStack_18;
    uStack_b44 = uStack_18._4_4_;
  }
  uStack_1f0 = 0;
  auStack_1f8._1_7_ = auStack_1f8._1_7_;
  auStack_1f8[0] = 3;
  piStack_1e4 = (int *)export::_Znwm(0x18);
  *piStack_1e4 = 0x174328;
  *(undefined8 *)(piStack_1e4 + 1) = 0;
  *(ulonglong *)(piStack_1e4 + 3) = CONCAT44(uStack_b44,puStack_b48);
  piStack_1e4[5] = iStack_b40;
  uStack_1e0 = 0;
  piStack_1dc = (int *)0x0;
  uStack_1d8 = 0;
  piStack_1d4 = (int *)0x0;
  puStack_1e8 = piStack_1e4 + 3;
  auStack_300[0] = 2;
  auStack_2f8 = ZEXT816(0);
  auStack_2e8 = ZEXT816(0);
  uStack_2d8 = 2;
  auStack_2d0 = ZEXT816(0);
  auStack_2c0 = ZEXT816(0);
  uStack_2b0 = 2;
  auStack_2a8 = ZEXT816(0);
  auStack_298 = ZEXT816(0);
  uStack_280 = 0x4037f0a3d70a3d71;
  uStack_288 = 2;
  auStack_278 = ZEXT816(0);
  uStack_268 = 0;
  uStack_25c = 4;
  puStack_260 = auStack_300;
  uStack_ba0 = CONCAT44(4,puStack_260);
  unnamed_function_5755(auStack_258,&uStack_ba0);
  uStack_1a8 = uStack_238;
  uStack_1d0 = 0x13393e;
  uStack_1a0 = 0x143d1f;
  auStack_1c8 = auStack_258;
  auStack_1b8 = _auStack_248;
  uStack_238 = 0;
  auStack_198 = auStack_40;
  uStack_188 = uStack_30;
  piStack_184 = piStack_2c;
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  uStack_180 = uStack_28;
  piStack_17c = piStack_24;
  if (piStack_24 != (int *)0x0) {
    piStack_24[1] = piStack_24[1] + 1;
  }
  uStack_178 = uStack_20;
  piStack_174 = piStack_1c;
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  _auStack_248 = ZEXT816(0);
  unnamed_function_12650(auStack_410);
  uStack_3c0 = uStack_3f0;
  uStack_3b4 = 1;
  auStack_3e8[0] = 0x139bde;
  auStack_3e0 = auStack_410;
  _auStack_3d0 = _auStack_400;
  uStack_3f0 = 0;
  puStack_3b8 = auStack_3e8;
  uStack_ba8 = CONCAT44(1,puStack_3b8);
  _auStack_400 = ZEXT816(0);
  unnamed_function_5756(auStack_3b0,&uStack_ba8);
  unnamed_function_12653(auStack_438);
  uStack_bb0 = uStack_390;
  auStack_bc0 = auStack_3a0;
  auStack_bd0 = auStack_3b0;
  unnamed_function_11734(auStack_388,auStack_bd0,auStack_438);
  uStack_338 = uStack_368;
  uStack_32c = 1;
  auStack_360[0] = 0x1379e0;
  auStack_358 = auStack_388;
  _auStack_348 = _auStack_378;
  uStack_368 = 0;
  puStack_330 = auStack_360;
  uStack_bd8 = CONCAT44(1,puStack_330);
  _auStack_378 = ZEXT816(0);
  unnamed_function_5756(auStack_328,&uStack_bd8);
  uStack_148 = uStack_308;
  uStack_170 = 0x1357c7;
  uStack_128 = 0;
  uStack_130 = 0x3ff0000000000000;
  uStack_138 = 1;
  uStack_140 = 0x132900;
  auStack_120 = ZEXT816(0);
  auStack_168 = auStack_328;
  auStack_158 = _auStack_318;
  uStack_308 = 0;
  uStack_488 = 0;
  auStack_490[0] = 3;
  _auStack_318 = ZEXT816(0);
  piStack_47c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_47c + 0x17) = 5;
  *piStack_47c = 0x174328;
  piStack_47c[1] = 0;
  piStack_47c[2] = 0;
  *(undefined1 *)((int)piStack_47c + 0x11) = 0;
  *(byte *)(piStack_47c + 4) = bRam0013cbeb;
  piStack_47c[3] = (int)ppuRam0013cbe7;
  uStack_464 = 1;
  _auStack_478 = ZEXT816(0);
  piStack_480 = piStack_47c + 3;
  puStack_468 = auStack_490;
  uStack_be0 = CONCAT44(1,puStack_468);
  unnamed_function_5755(auStack_460,&uStack_be0);
  uStack_e8 = uStack_440;
  uStack_110 = 0x130236;
  auStack_108 = auStack_460;
  auVar16 = ZEXT816(0);
  auStack_f8 = _auStack_450;
  uStack_440 = 0;
  iVar12 = (int)uStack_10._3_1_;
  iVar11 = uStack_18._4_4_;
  if (-1 < iVar12) {
    iVar11 = iVar12;
  }
  uVar14 = iVar11 + 2;
  _auStack_450 = auVar16;
  if (uVar14 < 0x7fffffef) {
    puVar10 = (undefined8 *)uStack_18;
    if (uVar14 < 0xb) {
      uStack_514 = CONCAT13((char)uVar14,(undefined3)uStack_514);
      pppppuVar8 = &ppppuStack_51c;
    }
    else {
      pppppuVar8 = (undefined4 *****)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
      uStack_514 = (uVar14 & 0x7ffffff0) + 0x80000010;
      ppppuStack_51c = pppppuVar8;
      uStack_518 = uVar14;
    }
    if (iVar11 != 0) {
      if (-1 < iVar12) {
        puVar10 = &uStack_18;
      }
      memory_copy(0,0,iVar11,puVar10,pppppuVar8);
    }
    *(undefined1 *)((undefined2 *)(iVar11 + (int)pppppuVar8) + 1) = 0;
    *(undefined2 *)(iVar11 + (int)pppppuVar8) = 0x622e;
    uStack_5e0 = 0;
    uStack_5e8 = 0x4022000000000000;
    auStack_5f0[0] = 2;
    auStack_5d8 = ZEXT816(0);
    uStack_5b8 = 0;
    uStack_5c0 = 0x4014000000000000;
    uStack_5c8 = 2;
    auStack_5b0 = ZEXT816(0);
    uStack_5a0 = 2;
    auStack_598 = ZEXT816(0);
    auStack_588 = ZEXT816(0);
    uStack_570 = 0x4028000000000000;
    uStack_578 = 2;
    auStack_568 = ZEXT816(0);
    uStack_558 = 0;
    uStack_54c = 4;
    puStack_550 = auStack_5f0;
    uStack_be8 = CONCAT44(4,puStack_550);
    unnamed_function_5755(auStack_548,&uStack_be8);
    uStack_6f8 = 0;
    uStack_700 = 0x4026000000000000;
    uStack_708 = CONCAT31(uStack_708._1_3_,2);
    ppppuStack_710 = (undefined4 *****)0x140d53;
    auStack_6f0 = ZEXT816(0);
    uStack_6c8 = 0;
    uStack_6d0 = 0x4082c00000000000;
    uStack_6d8 = 2;
    uStack_6e0 = 0x132d06;
    auStack_6c0 = ZEXT816(0);
    uStack_6a0 = 0;
    uStack_6a8 = 3;
    uStack_6b0 = 0x137288;
    puStack_694 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_694 + 0x17) = 7;
    *puStack_694 = 0x174328;
    *(undefined8 *)(puStack_694 + 1) = 0;
    *(undefined1 *)((int)puStack_694 + 0x13) = 0;
    puStack_694[3] = uRam00147ec5;
    *(uint *)((int)puStack_694 + 0xf) = CONCAT31(uRam00147ec9,uRam00147ec5._3_1_);
    auStack_690 = ZEXT816(0);
    uStack_670 = 0;
    uStack_678 = 3;
    uStack_680 = 0x13a738;
    puStack_698 = puStack_694 + 3;
    puStack_664 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_664 + 0x17) = 3;
    *puStack_664 = 0x174328;
    *(undefined8 *)(puStack_664 + 1) = 0;
    *(undefined1 *)((int)puStack_664 + 0xf) = 0;
    *(undefined1 *)((int)puStack_664 + 0xe) = uRam00138858;
    *(undefined2 *)(puStack_664 + 3) = uRam00138856;
    uStack_61c = 5;
    auStack_660 = ZEXT816(0);
    uStack_638 = 0;
    uStack_640 = 0x4028000000000000;
    uStack_648 = 2;
    uStack_650 = 0x132dc5;
    auStack_630 = ZEXT816(0);
    puStack_668 = puStack_664 + 3;
    ppppuStack_620 = &ppppuStack_710;
    uStack_bf0 = CONCAT44(5,ppppuStack_620);
    unnamed_function_5756(auStack_618,&uStack_bf0);
    uStack_718 = 0;
    _auStack_728 = ZEXT816(0);
    auStack_738 = ZEXT816(0);
    unnamed_function_12634(auStack_510,&ppppuStack_51c,auStack_548,auStack_618,auStack_738);
    iVar12 = (int)uStack_10._3_1_;
    iVar11 = uStack_18._4_4_;
    if (-1 < iVar12) {
      iVar11 = iVar12;
    }
    uVar14 = iVar11 + 2;
    if (uVar14 < 0x7fffffef) {
      puVar10 = (undefined8 *)uStack_18;
      if (uVar14 < 0xb) {
        uStack_73c = CONCAT13((char)uVar14,(undefined3)uStack_73c);
        pppppuVar8 = &ppppuStack_744;
      }
      else {
        pppppuVar8 = (undefined4 *****)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
        uStack_73c = (uVar14 & 0x7ffffff0) + 0x80000010;
        ppppuStack_744 = pppppuVar8;
        uStack_740 = uVar14;
      }
      if (iVar11 != 0) {
        if (-1 < iVar12) {
          puVar10 = &uStack_18;
        }
        memory_copy(0,0,iVar11,puVar10,pppppuVar8);
      }
      *(undefined1 *)((undefined2 *)(iVar11 + (int)pppppuVar8) + 1) = 0;
      *(undefined2 *)(iVar11 + (int)pppppuVar8) = 0x692e;
      uStack_774 = 4;
      puStack_778 = auStack_818;
      uStack_bf8 = CONCAT44(4,puStack_778);
      auStack_818[0] = 2;
      auStack_810 = ZEXT816(0);
      auStack_800 = ZEXT816(0);
      uStack_7e0 = 0;
      uStack_7e8 = 0x4018000000000000;
      uStack_7f0 = 2;
      auStack_7d8 = ZEXT816(0);
      uStack_7c8 = 2;
      auStack_7c0 = ZEXT816(0);
      auStack_7b0 = ZEXT816(0);
      uStack_798 = 0x4026000000000000;
      uStack_7a0 = 2;
      auStack_790 = ZEXT816(0);
      uStack_780 = 0;
      unnamed_function_5755(auStack_770,&uStack_bf8);
      uStack_8f0 = 0;
      uStack_8f8 = 0x4024000000000000;
      uStack_900 = 2;
      apiStack_91c[5] = (int *)0x140d53;
      auStack_8e8 = ZEXT816(0);
      uStack_8c8 = 0;
      uStack_8d0 = 3;
      uStack_8d8 = 0x137288;
      puStack_8bc = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_8bc + 0x17) = 7;
      *puStack_8bc = 0x174328;
      *(undefined8 *)(puStack_8bc + 1) = 0;
      *(undefined1 *)((int)puStack_8bc + 0x13) = 0;
      uVar5 = uRam00147ec5;
      puStack_8bc[3] = uRam00147ec5;
      uVar1 = CONCAT31(uRam00147ec9,uRam00147ec5._3_1_);
      *(undefined4 *)((int)puStack_8bc + 0xf) = uVar1;
      auStack_8b8 = ZEXT816(0);
      uStack_898 = 0;
      uStack_8a0 = 3;
      uStack_8a8 = 0x13a738;
      puStack_8c0 = puStack_8bc + 3;
      puStack_88c = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_88c + 0x17) = 3;
      *puStack_88c = 0x174328;
      *(undefined8 *)(puStack_88c + 1) = 0;
      *(undefined1 *)((int)puStack_88c + 0xf) = 0;
      uVar4 = uRam00138858;
      *(undefined1 *)((int)puStack_88c + 0xe) = uRam00138858;
      uVar3 = uRam00138856;
      *(undefined2 *)(puStack_88c + 3) = uRam00138856;
      uStack_844 = 4;
      auStack_888 = ZEXT816(0);
      uStack_860 = 0;
      uStack_868 = 0x4026000000000000;
      uStack_870 = 2;
      uStack_878 = 0x132dc5;
      auStack_858 = ZEXT816(0);
      puStack_890 = puStack_88c + 3;
      ppiStack_848 = apiStack_91c + 5;
      uStack_c00 = CONCAT44(4,ppiStack_848);
      unnamed_function_5756(auStack_840,&uStack_c00);
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uStack_b30;
      _auStack_b38 = auVar2 << 0x40;
      iStack_b40 = CONCAT31(iStack_b40._1_3_,3);
      puStack_b48 = (undefined4 *)0x12e990;
      puVar9 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puVar9 + 0x17) = 5;
      *puVar9 = 0x174328;
      *(undefined8 *)(puVar9 + 1) = 0;
      *(undefined1 *)((int)puVar9 + 0x11) = 0;
      puVar9[3] = uRam0013c584;
      *(undefined1 *)(puVar9 + 4) = uRam0013c588;
      _auStack_b28 = ZEXT816(0);
      uStack_b08 = 0;
      uStack_b10 = 3;
      uStack_b18 = 0x13cd1e;
      uStack_b30._0_4_ = puVar9 + 3;
      uStack_b30._4_4_ = puVar9;
      puVar9 = (undefined4 *)export::_Znwm(0x18);
      *puVar9 = 0x174328;
      *(undefined8 *)(puVar9 + 1) = 0;
      puVar10 = (undefined8 *)export::_Znwm(0x20);
      *(undefined8 *)(puVar9 + 4) = 0x800000200000001c;
      puVar9[3] = puVar10;
      *(undefined1 *)((int)puVar10 + 0x1c) = 0;
      *puVar10 = uRam001405bd;
      *(undefined1 (*) [16])(puVar10 + 1) = auRam001405c5;
      *(undefined4 *)(puVar10 + 3) = uRam001405d5;
      puStack_b00 = puVar9 + 3;
      auStack_af8 = ZEXT816(0);
      uStack_ad8 = 0x4024000000000000;
      uStack_ae0 = 2;
      uStack_ae8 = 0x140d53;
      uStack_ac0 = 0;
      auStack_ad0 = ZEXT816(0);
      uStack_ab8 = 0x137288;
      uStack_ab0 = 3;
      uStack_aa8 = 0;
      puStack_afc = puVar9;
      puStack_a9c = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_a9c + 0x17) = 7;
      *puStack_a9c = 0x174328;
      *(undefined8 *)(puStack_a9c + 1) = 0;
      *(undefined1 *)((int)puStack_a9c + 0x13) = 0;
      puStack_a9c[3] = uVar5;
      *(undefined4 *)((int)puStack_a9c + 0xf) = uVar1;
      auStack_a98 = ZEXT816(0);
      uStack_a78 = 0;
      uStack_a80 = 3;
      uStack_a88 = 0x13a738;
      puStack_aa0 = puStack_a9c + 3;
      puStack_a6c = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_a6c + 0x17) = 3;
      *puStack_a6c = 0x174328;
      *(undefined8 *)(puStack_a6c + 1) = 0;
      *(undefined1 *)((int)puStack_a6c + 0xf) = 0;
      *(undefined1 *)((int)puStack_a6c + 0xe) = uVar4;
      *(undefined2 *)(puStack_a6c + 3) = uVar3;
      uStack_a24 = 6;
      auStack_a68 = ZEXT816(0);
      uStack_a40 = 0;
      uStack_a48 = 0x4026000000000000;
      uStack_a50 = 2;
      uStack_a58 = 0x132dc5;
      auStack_a38 = ZEXT816(0);
      puStack_a70 = puStack_a6c + 3;
      ppuStack_a28 = &puStack_b48;
      uStack_c08 = CONCAT44(6,ppuStack_a28);
      unnamed_function_5756(auStack_a20,&uStack_c08);
      uStack_9d0 = uStack_a00;
      uStack_994 = 2;
      auStack_9f8[0] = 0x131a8f;
      uStack_9b0 = 0;
      uStack_9b8 = 0x3fe3333333333333;
      uStack_9c0 = 2;
      uStack_9c8 = 0x12e523;
      _auStack_9a8 = ZEXT816(0);
      auStack_9f0 = auStack_a20;
      _auStack_9e0 = _auStack_a10;
      uStack_a00 = 0;
      puStack_998 = auStack_9f8;
      uStack_c10 = CONCAT44(2,puStack_998);
      _auStack_a10 = ZEXT816(0);
      unnamed_function_5756(auStack_990,&uStack_c10);
      uStack_940 = uStack_970;
      uStack_934 = 1;
      auStack_968[0] = 0x143d1f;
      auStack_960 = auStack_990;
      _auStack_950 = _auStack_980;
      uStack_970 = 0;
      puStack_938 = auStack_968;
      uStack_c18 = CONCAT44(1,puStack_938);
      _auStack_980 = ZEXT816(0);
      unnamed_function_5756(auStack_930,&uStack_c18);
      unnamed_function_12634(auStack_4e8,&ppppuStack_744,auStack_770,auStack_840,auStack_930);
      uStack_4bc = 2;
      puStack_4c0 = auStack_510;
      uStack_c20 = CONCAT44(2,puStack_4c0);
      unnamed_function_5755(auStack_4b8,&uStack_c20);
      uStack_b8 = uStack_498;
      uStack_ac = 8;
      uStack_e0 = 0x13a7a7;
      auStack_d8 = auStack_4b8;
      auStack_c8 = _auStack_4a8;
      uStack_498 = 0;
      pppuStack_b0 = &ppuStack_230;
      uStack_c28 = CONCAT44(8,pppuStack_b0);
      _auStack_4a8 = ZEXT816(0);
      unnamed_function_5756(auStack_a8,&uStack_c28);
      iVar11 = param1 + 0x28;
      unnamed_function_12908(iVar11,&uStack_7c,auStack_a8,0xffffffff);
      if ((piStack_84 != (int *)0x0) &&
         (iVar12 = piStack_84[1], piStack_84[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar12 = piStack_84[2];
        if ((iVar12 == 0) || (piStack_84[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(piStack_84);
        }
      }
      if ((piStack_8c != (int *)0x0) &&
         (iVar12 = piStack_8c[1], piStack_8c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
        iVar12 = piStack_8c[2];
        if ((iVar12 == 0) || (piStack_8c[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
        }
      }
      if ((piStack_94 != (int *)0x0) &&
         (iVar12 = piStack_94[1], piStack_94[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
        iVar12 = piStack_94[2];
        if ((iVar12 == 0) || (piStack_94[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(piStack_94);
        }
      }
      iVar12 = 0x180;
      do {
        piVar6 = *(int **)((int)&uStack_238 + iVar12 + 4);
        if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar13 = piVar6[2];
          if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)(auStack_248 + iVar12 + 0xc);
        if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar13 = piVar6[2];
          if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)(auStack_248 + iVar12 + 4);
        if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar13 = piVar6[2];
          if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        iVar12 = iVar12 + -0x30;
      } while (iVar12 != 0);
      piVar6 = uStack_498._4_4_;
      if ((uStack_498._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_498._4_4_[1], uStack_498._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_498._4_4_ + 8) * 4))(uStack_498._4_4_);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_49c;
      if ((piStack_49c != (int *)0x0) &&
         (iVar12 = piStack_49c[1], piStack_49c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_49c + 8) * 4))(piStack_49c);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar1 = auStack_4a8._4_4_;
      if (((int *)auStack_4a8._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_4a8._4_4_ + 4), *(int *)(auStack_4a8._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4a8._4_4_ + 8) * 4))(auStack_4a8._4_4_);
        iVar12 = *(int *)(uVar1 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      if ((piStack_4c4 != (int *)0x0) &&
         (iVar12 = piStack_4c4[1], piStack_4c4[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c4 + 8) * 4))(piStack_4c4);
        iVar12 = piStack_4c4[2];
        if ((iVar12 == 0) || (piStack_4c4[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c4 + 0x10) * 4))(piStack_4c4);
        }
      }
      if ((piStack_4cc != (int *)0x0) &&
         (iVar12 = piStack_4cc[1], piStack_4cc[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4cc + 8) * 4))(piStack_4cc);
        iVar12 = piStack_4cc[2];
        if ((iVar12 == 0) || (piStack_4cc[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4cc + 0x10) * 4))(piStack_4cc);
        }
      }
      if ((piStack_4d4 != (int *)0x0) &&
         (iVar12 = piStack_4d4[1], piStack_4d4[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4d4 + 8) * 4))(piStack_4d4);
        iVar12 = piStack_4d4[2];
        if ((iVar12 == 0) || (piStack_4d4[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4d4 + 0x10) * 4))(piStack_4d4);
        }
      }
      if ((piStack_4ec != (int *)0x0) &&
         (iVar12 = piStack_4ec[1], piStack_4ec[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4ec + 8) * 4))(piStack_4ec);
        iVar12 = piStack_4ec[2];
        if ((iVar12 == 0) || (piStack_4ec[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4ec + 0x10) * 4))(piStack_4ec);
        }
      }
      if ((piStack_4f4 != (int *)0x0) &&
         (iVar12 = piStack_4f4[1], piStack_4f4[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4f4 + 8) * 4))(piStack_4f4);
        iVar12 = piStack_4f4[2];
        if ((iVar12 == 0) || (piStack_4f4[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4f4 + 0x10) * 4))(piStack_4f4);
        }
      }
      if ((piStack_4fc != (int *)0x0) &&
         (iVar12 = piStack_4fc[1], piStack_4fc[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4fc + 8) * 4))(piStack_4fc);
        iVar12 = piStack_4fc[2];
        if ((iVar12 == 0) || (piStack_4fc[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4fc + 0x10) * 4))(piStack_4fc);
        }
      }
      if ((apiStack_91c[4] != (int *)0x0) &&
         (iVar12 = apiStack_91c[4][1], apiStack_91c[4][1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_91c[4] + 8) * 4))(apiStack_91c[4]);
        iVar12 = apiStack_91c[4][2];
        if ((iVar12 == 0) || (apiStack_91c[4][2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*apiStack_91c[4] + 0x10) * 4))(apiStack_91c[4]);
        }
      }
      if ((apiStack_91c[2] != (int *)0x0) &&
         (iVar12 = apiStack_91c[2][1], apiStack_91c[2][1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_91c[2] + 8) * 4))(apiStack_91c[2]);
        iVar12 = apiStack_91c[2][2];
        if ((iVar12 == 0) || (apiStack_91c[2][2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*apiStack_91c[2] + 0x10) * 4))(apiStack_91c[2]);
        }
      }
      if ((apiStack_91c[0] != (int *)0x0) &&
         (iVar12 = apiStack_91c[0][1], apiStack_91c[0][1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_91c[0] + 8) * 4))(apiStack_91c[0]);
        iVar12 = apiStack_91c[0][2];
        if ((iVar12 == 0) || (apiStack_91c[0][2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*apiStack_91c[0] + 0x10) * 4))(apiStack_91c[0]);
        }
      }
      piVar6 = uStack_940._4_4_;
      if ((uStack_940._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_940._4_4_[1], uStack_940._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_940._4_4_ + 8) * 4))(uStack_940._4_4_);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_944;
      if ((piStack_944 != (int *)0x0) &&
         (iVar12 = piStack_944[1], piStack_944[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_944 + 8) * 4))(piStack_944);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar1 = auStack_950._4_4_;
      if (((int *)auStack_950._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_950._4_4_ + 4), *(int *)(auStack_950._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_950._4_4_ + 8) * 4))(auStack_950._4_4_);
        iVar12 = *(int *)(uVar1 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar6 = uStack_970._4_4_;
      if ((uStack_970._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_970._4_4_[1], uStack_970._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_970._4_4_ + 8) * 4))(uStack_970._4_4_);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_974;
      if ((piStack_974 != (int *)0x0) &&
         (iVar12 = piStack_974[1], piStack_974[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_974 + 8) * 4))(piStack_974);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar1 = auStack_980._4_4_;
      if (((int *)auStack_980._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_980._4_4_ + 4), *(int *)(auStack_980._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_980._4_4_ + 8) * 4))(auStack_980._4_4_);
        iVar12 = *(int *)(uVar1 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar6 = piStack_99c;
      if ((piStack_99c != (int *)0x0) &&
         (iVar12 = piStack_99c[1], piStack_99c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_99c + 8) * 4))(piStack_99c);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar1 = auStack_9a8._4_4_;
      if (((int *)auStack_9a8._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_9a8._4_4_ + 4), *(int *)(auStack_9a8._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_9a8._4_4_ + 8) * 4))(auStack_9a8._4_4_);
        iVar12 = *(int *)(uVar1 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar6 = uStack_9b0._4_4_;
      if ((uStack_9b0._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_9b0._4_4_[1], uStack_9b0._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_9b0._4_4_ + 8) * 4))(uStack_9b0._4_4_);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = uStack_9d0._4_4_;
      if ((uStack_9d0._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_9d0._4_4_[1], uStack_9d0._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_9d0._4_4_ + 8) * 4))(uStack_9d0._4_4_);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_9d4;
      if ((piStack_9d4 != (int *)0x0) &&
         (iVar12 = piStack_9d4[1], piStack_9d4[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9d4 + 8) * 4))(piStack_9d4);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar1 = auStack_9e0._4_4_;
      if (((int *)auStack_9e0._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_9e0._4_4_ + 4), *(int *)(auStack_9e0._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_9e0._4_4_ + 8) * 4))(auStack_9e0._4_4_);
        iVar12 = *(int *)(uVar1 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar6 = uStack_a00._4_4_;
      if ((uStack_a00._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_a00._4_4_[1], uStack_a00._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_a00._4_4_ + 8) * 4))(uStack_a00._4_4_);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_a04;
      if ((piStack_a04 != (int *)0x0) &&
         (iVar12 = piStack_a04[1], piStack_a04[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a04 + 8) * 4))(piStack_a04);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar1 = auStack_a10._4_4_;
      if (((int *)auStack_a10._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_a10._4_4_ + 4), *(int *)(auStack_a10._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a10._4_4_ + 8) * 4))(auStack_a10._4_4_);
        iVar12 = *(int *)(uVar1 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      iVar12 = 0x120;
      do {
        piVar6 = *(int **)((int)&iStack_b4c + iVar12);
        if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar13 = piVar6[2];
          if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)((int)&iStack_b54 + iVar12);
        if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar13 = piVar6[2];
          if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)((int)&iStack_b5c + iVar12);
        if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar13 = piVar6[2];
          if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        iVar12 = iVar12 + -0x30;
      } while (iVar12 != 0);
      if ((apiStack_82c[4] != (int *)0x0) &&
         (iVar12 = apiStack_82c[4][1], apiStack_82c[4][1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_82c[4] + 8) * 4))(apiStack_82c[4]);
        iVar12 = apiStack_82c[4][2];
        if ((iVar12 == 0) || (apiStack_82c[4][2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*apiStack_82c[4] + 0x10) * 4))(apiStack_82c[4]);
        }
      }
      if ((apiStack_82c[2] != (int *)0x0) &&
         (iVar12 = apiStack_82c[2][1], apiStack_82c[2][1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_82c[2] + 8) * 4))(apiStack_82c[2]);
        iVar12 = apiStack_82c[2][2];
        if ((iVar12 == 0) || (apiStack_82c[2][2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*apiStack_82c[2] + 0x10) * 4))(apiStack_82c[2]);
        }
      }
      if ((apiStack_82c[0] != (int *)0x0) &&
         (iVar12 = apiStack_82c[0][1], apiStack_82c[0][1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_82c[0] + 8) * 4))(apiStack_82c[0]);
        iVar12 = apiStack_82c[0][2];
        if ((iVar12 == 0) || (apiStack_82c[0][2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*apiStack_82c[0] + 0x10) * 4))(apiStack_82c[0]);
        }
      }
      iVar12 = 0xc0;
      do {
        piVar6 = *(int **)((int)apiStack_91c + iVar12 + 0x10);
        if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar13 = piVar6[2];
          if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)((int)apiStack_91c + iVar12 + 8);
        if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar13 = piVar6[2];
          if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)((int)apiStack_91c + iVar12);
        if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar13 = piVar6[2];
          if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        iVar12 = iVar12 + -0x30;
      } while (iVar12 != 0);
      if ((piStack_74c != (int *)0x0) &&
         (iVar12 = piStack_74c[1], piStack_74c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74c + 8) * 4))(piStack_74c);
        iVar12 = piStack_74c[2];
        if ((iVar12 == 0) || (piStack_74c[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74c + 0x10) * 4))(piStack_74c);
        }
      }
      if ((piStack_754 != (int *)0x0) &&
         (iVar12 = piStack_754[1], piStack_754[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_754 + 8) * 4))(piStack_754);
        iVar12 = piStack_754[2];
        if ((iVar12 == 0) || (piStack_754[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_754 + 0x10) * 4))(piStack_754);
        }
      }
      if ((piStack_75c != (int *)0x0) &&
         (iVar12 = piStack_75c[1], piStack_75c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_75c + 8) * 4))(piStack_75c);
        iVar12 = piStack_75c[2];
        if ((iVar12 == 0) || (piStack_75c[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_75c + 0x10) * 4))(piStack_75c);
        }
      }
      iVar12 = 0xa0;
      do {
        piVar6 = *(int **)(auStack_818 + iVar12 + -4);
        if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar13 = piVar6[2];
          if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)((int)apiStack_82c + iVar12 + 8);
        if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar13 = piVar6[2];
          if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)((int)apiStack_82c + iVar12);
        if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar13 = piVar6[2];
          if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        iVar12 = iVar12 + -0x28;
      } while (iVar12 != 0);
      if (uStack_73c < 0) {
        unnamed_function_14769(ppppuStack_744);
      }
      piVar6 = uStack_718._4_4_;
      if ((uStack_718._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_718._4_4_[1], uStack_718._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_718._4_4_ + 8) * 4))(uStack_718._4_4_);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = apiStack_724[2];
      if ((apiStack_724[2] != (int *)0x0) &&
         (iVar12 = apiStack_724[2][1], apiStack_724[2][1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_724[2] + 8) * 4))(apiStack_724[2]);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = apiStack_724[0];
      if ((apiStack_724[0] != (int *)0x0) &&
         (iVar12 = apiStack_724[0][1], apiStack_724[0][1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_724[0] + 8) * 4))(apiStack_724[0]);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      if ((apiStack_604[4] != (int *)0x0) &&
         (iVar12 = apiStack_604[4][1], apiStack_604[4][1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_604[4] + 8) * 4))(apiStack_604[4]);
        iVar12 = apiStack_604[4][2];
        if ((iVar12 == 0) || (apiStack_604[4][2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*apiStack_604[4] + 0x10) * 4))(apiStack_604[4]);
        }
      }
      if ((apiStack_604[2] != (int *)0x0) &&
         (iVar12 = apiStack_604[2][1], apiStack_604[2][1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_604[2] + 8) * 4))(apiStack_604[2]);
        iVar12 = apiStack_604[2][2];
        if ((iVar12 == 0) || (apiStack_604[2][2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*apiStack_604[2] + 0x10) * 4))(apiStack_604[2]);
        }
      }
      if ((apiStack_604[0] != (int *)0x0) &&
         (iVar12 = apiStack_604[0][1], apiStack_604[0][1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_604[0] + 8) * 4))(apiStack_604[0]);
        iVar12 = apiStack_604[0][2];
        if ((iVar12 == 0) || (apiStack_604[0][2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*apiStack_604[0] + 0x10) * 4))(apiStack_604[0]);
        }
      }
      iVar12 = 0xf0;
      do {
        piVar6 = *(int **)((int)&uStack_718 + iVar12 + 4);
        if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar13 = piVar6[2];
          if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)(auStack_728 + iVar12 + 0xc);
        if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar13 = piVar6[2];
          if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)(auStack_728 + iVar12 + 4);
        if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar13 = piVar6[2];
          if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        iVar12 = iVar12 + -0x30;
      } while (iVar12 != 0);
      if ((piStack_524 != (int *)0x0) &&
         (iVar12 = piStack_524[1], piStack_524[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_524 + 8) * 4))(piStack_524);
        iVar12 = piStack_524[2];
        if ((iVar12 == 0) || (piStack_524[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_524 + 0x10) * 4))(piStack_524);
        }
      }
      if ((piStack_52c != (int *)0x0) &&
         (iVar12 = piStack_52c[1], piStack_52c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_52c + 8) * 4))(piStack_52c);
        iVar12 = piStack_52c[2];
        if ((iVar12 == 0) || (piStack_52c[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_52c + 0x10) * 4))(piStack_52c);
        }
      }
      if ((piStack_534 != (int *)0x0) &&
         (iVar12 = piStack_534[1], piStack_534[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_534 + 8) * 4))(piStack_534);
        iVar12 = piStack_534[2];
        if ((iVar12 == 0) || (piStack_534[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_534 + 0x10) * 4))(piStack_534);
        }
      }
      iVar12 = 0xa0;
      do {
        piVar6 = *(int **)(auStack_5f0 + iVar12 + -4);
        if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar13 = piVar6[2];
          if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)((int)apiStack_604 + iVar12 + 8);
        if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar13 = piVar6[2];
          if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)((int)apiStack_604 + iVar12);
        if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar13 = piVar6[2];
          if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        iVar12 = iVar12 + -0x28;
      } while (iVar12 != 0);
      if (uStack_514 < 0) {
        unnamed_function_14769(ppppuStack_51c);
      }
      piVar6 = uStack_440._4_4_;
      if ((uStack_440._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_440._4_4_[1], uStack_440._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_440._4_4_ + 8) * 4))(uStack_440._4_4_);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_444;
      if ((piStack_444 != (int *)0x0) &&
         (iVar12 = piStack_444[1], piStack_444[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_444 + 8) * 4))(piStack_444);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar1 = auStack_450._4_4_;
      if (((int *)auStack_450._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_450._4_4_ + 4), *(int *)(auStack_450._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_450._4_4_ + 8) * 4))(auStack_450._4_4_);
        iVar12 = *(int *)(uVar1 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar6 = piStack_46c;
      if ((piStack_46c != (int *)0x0) &&
         (iVar12 = piStack_46c[1], piStack_46c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_46c + 8) * 4))(piStack_46c);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar1 = auStack_478._4_4_;
      if (((int *)auStack_478._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_478._4_4_ + 4), *(int *)(auStack_478._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_478._4_4_ + 8) * 4))(auStack_478._4_4_);
        iVar12 = *(int *)(uVar1 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar6 = piStack_47c;
      if ((piStack_47c != (int *)0x0) &&
         (iVar12 = piStack_47c[1], piStack_47c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_47c + 8) * 4))(piStack_47c);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = uStack_308._4_4_;
      if ((uStack_308._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_308._4_4_[1], uStack_308._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_308._4_4_ + 8) * 4))(uStack_308._4_4_);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = apiStack_314[2];
      if ((apiStack_314[2] != (int *)0x0) &&
         (iVar12 = apiStack_314[2][1], apiStack_314[2][1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_314[2] + 8) * 4))(apiStack_314[2]);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = apiStack_314[0];
      if ((apiStack_314[0] != (int *)0x0) &&
         (iVar12 = apiStack_314[0][1], apiStack_314[0][1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_314[0] + 8) * 4))(apiStack_314[0]);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = uStack_338._4_4_;
      if ((uStack_338._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_338._4_4_[1], uStack_338._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_338._4_4_ + 8) * 4))(uStack_338._4_4_);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_33c;
      if ((piStack_33c != (int *)0x0) &&
         (iVar12 = piStack_33c[1], piStack_33c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_33c + 8) * 4))(piStack_33c);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar1 = auStack_348._4_4_;
      if (((int *)auStack_348._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_348._4_4_ + 4), *(int *)(auStack_348._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_348._4_4_ + 8) * 4))(auStack_348._4_4_);
        iVar12 = *(int *)(uVar1 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar6 = uStack_368._4_4_;
      if ((uStack_368._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_368._4_4_[1], uStack_368._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_368._4_4_ + 8) * 4))(uStack_368._4_4_);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_36c;
      if ((piStack_36c != (int *)0x0) &&
         (iVar12 = piStack_36c[1], piStack_36c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_36c + 8) * 4))(piStack_36c);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar1 = auStack_378._4_4_;
      if (((int *)auStack_378._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_378._4_4_ + 4), *(int *)(auStack_378._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_378._4_4_ + 8) * 4))(auStack_378._4_4_);
        iVar12 = *(int *)(uVar1 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      if ((piStack_414 != (int *)0x0) &&
         (iVar12 = piStack_414[1], piStack_414[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_414 + 8) * 4))(piStack_414);
        iVar12 = piStack_414[2];
        if ((iVar12 == 0) || (piStack_414[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_414 + 0x10) * 4))(piStack_414);
        }
      }
      if ((piStack_41c != (int *)0x0) &&
         (iVar12 = piStack_41c[1], piStack_41c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_41c + 8) * 4))(piStack_41c);
        iVar12 = piStack_41c[2];
        if ((iVar12 == 0) || (piStack_41c[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_41c + 0x10) * 4))(piStack_41c);
        }
      }
      if ((piStack_424 != (int *)0x0) &&
         (iVar12 = piStack_424[1], piStack_424[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_424 + 8) * 4))(piStack_424);
        iVar12 = piStack_424[2];
        if ((iVar12 == 0) || (piStack_424[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_424 + 0x10) * 4))(piStack_424);
        }
      }
      piVar6 = uStack_3c0._4_4_;
      if ((uStack_3c0._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_3c0._4_4_[1], uStack_3c0._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_3c0._4_4_ + 8) * 4))(uStack_3c0._4_4_);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_3c4;
      if ((piStack_3c4 != (int *)0x0) &&
         (iVar12 = piStack_3c4[1], piStack_3c4[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c4 + 8) * 4))(piStack_3c4);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar1 = auStack_3d0._4_4_;
      if (((int *)auStack_3d0._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_3d0._4_4_ + 4), *(int *)(auStack_3d0._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3d0._4_4_ + 8) * 4))(auStack_3d0._4_4_);
        iVar12 = *(int *)(uVar1 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar6 = uStack_3f0._4_4_;
      if ((uStack_3f0._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_3f0._4_4_[1], uStack_3f0._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_3f0._4_4_ + 8) * 4))(uStack_3f0._4_4_);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_3f4;
      if ((piStack_3f4 != (int *)0x0) &&
         (iVar12 = piStack_3f4[1], piStack_3f4[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3f4 + 8) * 4))(piStack_3f4);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar1 = auStack_400._4_4_;
      if (((int *)auStack_400._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_400._4_4_ + 4), *(int *)(auStack_400._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_400._4_4_ + 8) * 4))(auStack_400._4_4_);
        iVar12 = *(int *)(uVar1 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar6 = uStack_238._4_4_;
      if ((uStack_238._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_238._4_4_[1], uStack_238._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_238._4_4_ + 8) * 4))(uStack_238._4_4_);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = apiStack_244[2];
      if ((apiStack_244[2] != (int *)0x0) &&
         (iVar12 = apiStack_244[2][1], apiStack_244[2][1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_244[2] + 8) * 4))(apiStack_244[2]);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = apiStack_244[0];
      if ((apiStack_244[0] != (int *)0x0) &&
         (iVar12 = apiStack_244[0][1], apiStack_244[0][1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_244[0] + 8) * 4))(apiStack_244[0]);
        iVar12 = piVar6[2];
        if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      iVar12 = 0xa0;
      do {
        piVar6 = *(int **)(auStack_300 + iVar12 + -4);
        if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar13 = piVar6[2];
          if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)(auStack_318 + iVar12 + 0xc);
        if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar13 = piVar6[2];
          if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)(auStack_318 + iVar12 + 4);
        if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar13 = piVar6[2];
          if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        iVar12 = iVar12 + -0x28;
      } while (iVar12 != 0);
      if (cStack_71 < '\0') {
        unnamed_function_14769(uStack_7c);
      }
      iVar13 = (int)uStack_10._3_1_;
      iVar12 = uStack_18._4_4_;
      if (-1 < iVar13) {
        iVar12 = iVar13;
      }
      uVar14 = iVar12 + 2;
      if (uVar14 < 0x7fffffef) {
        puVar10 = (undefined8 *)uStack_18;
        if (uVar14 < 0xb) {
          uStack_708 = CONCAT13((char)uVar14,(undefined3)uStack_708);
          pppppuVar8 = &ppppuStack_710;
        }
        else {
          pppppuVar8 = (undefined4 *****)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
          uStack_708 = (uVar14 & 0x7ffffff0) + 0x80000010;
          ppppuStack_710 = pppppuVar8;
          uStack_70c = uVar14;
        }
        if (iVar12 != 0) {
          if (-1 < iVar13) {
            puVar10 = &uStack_18;
          }
          memory_copy(0,0,iVar12,puVar10,pppppuVar8);
        }
        *(undefined1 *)((undefined2 *)(iVar12 + (int)pppppuVar8) + 1) = 0;
        *(undefined2 *)(iVar12 + (int)pppppuVar8) = 0x622e;
        ppuStack_230 = (undefined4 **)0x130738;
        if (*(char *)((int)param3 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&puStack_b48,*param3,param3[1]);
        }
        else {
          iStack_b40 = param3[2];
          puStack_b48 = (undefined4 *)*(undefined8 *)param3;
          uStack_b44 = (undefined4)((ulonglong)*(undefined8 *)param3 >> 0x20);
        }
        uStack_220 = 0;
        uStack_228 = CONCAT31(uStack_228._1_3_,3);
        piStack_214 = (int *)export::_Znwm(0x18);
        *piStack_214 = 0x174328;
        piStack_214[1] = 0;
        piStack_214[2] = 0;
        piStack_214[5] = iStack_b40;
        *(ulonglong *)(piStack_214 + 3) = CONCAT44(uStack_b44,puStack_b48);
        iStack_b4c = 1;
        _auStack_210 = ZEXT816(0);
        piStack_218 = piStack_214 + 3;
        pppuStack_b50 = &ppuStack_230;
        uStack_c30 = CONCAT44(1,pppuStack_b50);
        unnamed_function_5756(&puStack_b48,&uStack_c30);
        unnamed_function_12909(iVar11,&ppppuStack_710,&puStack_b48);
        uVar1 = auStack_b28._4_4_;
        if (((int *)auStack_b28._4_4_ != (int *)0x0) &&
           (iVar12 = *(int *)(auStack_b28._4_4_ + 4), *(int *)(auStack_b28._4_4_ + 4) = iVar12 + -1,
           iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b28._4_4_ + 8) * 4))(auStack_b28._4_4_);
          iVar12 = *(int *)(uVar1 + 8);
          if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        piVar6 = uStack_b30._4_4_;
        if ((uStack_b30._4_4_ != (int *)0x0) &&
           (iVar12 = uStack_b30._4_4_[1], uStack_b30._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_b30._4_4_ + 8) * 4))(uStack_b30._4_4_);
          iVar12 = piVar6[2];
          if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        uVar1 = auStack_b38._4_4_;
        if (((int *)auStack_b38._4_4_ != (int *)0x0) &&
           (iVar12 = *(int *)(auStack_b38._4_4_ + 4), *(int *)(auStack_b38._4_4_ + 4) = iVar12 + -1,
           iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b38._4_4_ + 8) * 4))(auStack_b38._4_4_);
          iVar12 = *(int *)(uVar1 + 8);
          if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        piVar6 = piStack_204;
        if ((piStack_204 != (int *)0x0) &&
           (iVar12 = piStack_204[1], piStack_204[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(piStack_204);
          iVar12 = piVar6[2];
          if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        uVar1 = auStack_210._4_4_;
        if (((int *)auStack_210._4_4_ != (int *)0x0) &&
           (iVar12 = *(int *)(auStack_210._4_4_ + 4), *(int *)(auStack_210._4_4_ + 4) = iVar12 + -1,
           iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_210._4_4_ + 8) * 4))(auStack_210._4_4_);
          iVar12 = *(int *)(uVar1 + 8);
          if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        piVar6 = piStack_214;
        if ((piStack_214 != (int *)0x0) &&
           (iVar12 = piStack_214[1], piStack_214[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_214 + 8) * 4))(piStack_214);
          iVar12 = piVar6[2];
          if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        if (uStack_708 < 0) {
          unnamed_function_14769(ppppuStack_710);
        }
        iVar13 = (int)uStack_10._3_1_;
        iVar12 = uStack_18._4_4_;
        if (-1 < iVar13) {
          iVar12 = iVar13;
        }
        uVar14 = iVar12 + 2;
        if (uVar14 < 0x7fffffef) {
          puVar10 = (undefined8 *)uStack_18;
          if (uVar14 < 0xb) {
            uStack_708 = CONCAT13((char)uVar14,(undefined3)uStack_708);
            pppppuVar8 = &ppppuStack_710;
          }
          else {
            pppppuVar8 = (undefined4 *****)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
            uStack_708 = (uVar14 & 0x7ffffff0) + 0x80000010;
            ppppuStack_710 = pppppuVar8;
            uStack_70c = uVar14;
          }
          if (iVar12 != 0) {
            if (-1 < iVar13) {
              puVar10 = &uStack_18;
            }
            memory_copy(0,0,iVar12,puVar10,pppppuVar8);
          }
          *(undefined1 *)((undefined2 *)(iVar12 + (int)pppppuVar8) + 1) = 0;
          *(undefined2 *)(iVar12 + (int)pppppuVar8) = 0x692e;
          ppuStack_230 = (undefined4 **)0x130738;
          if (*(char *)((int)piStack_8 + 0x2f) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&puStack_b48,piStack_8[9],piStack_8[10]);
          }
          else {
            iStack_b40 = piStack_8[0xb];
            puStack_b48 = (undefined4 *)*(undefined8 *)(piStack_8 + 9);
            uStack_b44 = (undefined4)((ulonglong)*(undefined8 *)(piStack_8 + 9) >> 0x20);
          }
          piVar6 = piStack_8;
          uStack_220 = 0;
          uStack_228 = CONCAT31(uStack_228._1_3_,3);
          piStack_214 = (int *)export::_Znwm(0x18);
          *piStack_214 = 0x174328;
          piStack_214[1] = 0;
          piStack_214[2] = 0;
          *(ulonglong *)(piStack_214 + 3) = CONCAT44(uStack_b44,puStack_b48);
          piStack_214[5] = iStack_b40;
          _auStack_210 = ZEXT816(0);
          piStack_218 = piStack_214 + 3;
          iVar13 = (int)*(char *)((int)piVar6 + 0x2f);
          puStack_1e8 = (undefined4 *)0x0;
          piStack_1e4 = (int *)0x0;
          auStack_1f8[0] = 1;
          uStack_200 = 0x14467c;
          uStack_1e0 = 0;
          piStack_1dc = (int *)0x0;
          uStack_1d8 = 0;
          piStack_1d4 = (int *)0x0;
          uVar15 = 0x3ff0000000000000;
          iVar12 = piVar6[10];
          if (-1 < iVar13) {
            iVar12 = iVar13;
          }
          if (iVar12 == 0) {
            uVar15 = 0;
          }
          uStack_1f0 = uVar15;
          iStack_b54 = 2;
          pppuStack_b58 = &ppuStack_230;
          uStack_c38 = CONCAT44(2,pppuStack_b58);
          unnamed_function_5756(&puStack_b48,&uStack_c38);
          unnamed_function_12909(iVar11,&ppppuStack_710,&puStack_b48);
          uVar1 = auStack_b28._4_4_;
          if (((int *)auStack_b28._4_4_ != (int *)0x0) &&
             (iVar12 = *(int *)(auStack_b28._4_4_ + 4),
             *(int *)(auStack_b28._4_4_ + 4) = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b28._4_4_ + 8) * 4))
                      (auStack_b28._4_4_);
            iVar12 = *(int *)(uVar1 + 8);
            if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
            }
          }
          piVar6 = uStack_b30._4_4_;
          if ((uStack_b30._4_4_ != (int *)0x0) &&
             (iVar12 = uStack_b30._4_4_[1], uStack_b30._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_b30._4_4_ + 8) * 4))(uStack_b30._4_4_);
            iVar12 = piVar6[2];
            if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          uVar1 = auStack_b38._4_4_;
          if (((int *)auStack_b38._4_4_ != (int *)0x0) &&
             (iVar12 = *(int *)(auStack_b38._4_4_ + 4),
             *(int *)(auStack_b38._4_4_ + 4) = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b38._4_4_ + 8) * 4))
                      (auStack_b38._4_4_);
            iVar12 = *(int *)(uVar1 + 8);
            if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
            }
          }
          piVar6 = piStack_1d4;
          if ((piStack_1d4 != (int *)0x0) &&
             (iVar12 = piStack_1d4[1], piStack_1d4[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(piStack_1d4);
            iVar12 = piVar6[2];
            if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = piStack_1dc;
          if ((piStack_1dc != (int *)0x0) &&
             (iVar12 = piStack_1dc[1], piStack_1dc[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(piStack_1dc);
            iVar12 = piVar6[2];
            if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = piStack_1e4;
          if ((piStack_1e4 != (int *)0x0) &&
             (iVar12 = piStack_1e4[1], piStack_1e4[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(piStack_1e4);
            iVar12 = piVar6[2];
            if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = piStack_204;
          if ((piStack_204 != (int *)0x0) &&
             (iVar12 = piStack_204[1], piStack_204[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(piStack_204);
            iVar12 = piVar6[2];
            if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          uVar1 = auStack_210._4_4_;
          if (((int *)auStack_210._4_4_ != (int *)0x0) &&
             (iVar12 = *(int *)(auStack_210._4_4_ + 4),
             *(int *)(auStack_210._4_4_ + 4) = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_210._4_4_ + 8) * 4))
                      (auStack_210._4_4_);
            iVar12 = *(int *)(uVar1 + 8);
            if ((iVar12 == 0) || (*(int *)(uVar1 + 8) = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
            }
          }
          piVar6 = piStack_214;
          if ((piStack_214 != (int *)0x0) &&
             (iVar12 = piStack_214[1], piStack_214[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_214 + 8) * 4))(piStack_214);
            iVar12 = piVar6[2];
            if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          if (uStack_708 < 0) {
            unnamed_function_14769(ppppuStack_710);
          }
          piVar7 = piStack_4;
          piVar6 = piStack_8;
          if (piStack_4 != (int *)0x0) {
            piStack_4[2] = piStack_4[2] + 1;
            piStack_4[2] = piStack_4[2] + 1;
          }
          uStack_228 = CONCAT13(5,(undefined3)uStack_228);
          ppuStack_230 = ppuRam0013cbe7;
          iStack_b5c = 0x1d2c24;
          uStack_b60 = 0x3379;
          ppiStack_22c._0_2_ = (ushort)bRam0013cbeb;
          apuStack_b68[0] = (undefined4 *)export::_Znwm(8);
          apuStack_b68[0][1] = piVar7;
          *apuStack_b68[0] = piVar6;
          unnamed_function_12913(iVar11,&uStack_18,&ppuStack_230,apuStack_b68);
          if (*(uint *)(iStack_b5c + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_b5c + 4) * 4))(apuStack_b68[0]);
          }
          if (uStack_228 < 0) {
            unnamed_function_14769(ppuStack_230);
          }
          puStack_b48 = (undefined4 *)(*(int *)(param1 + 0xbc) + *(int *)(param1 + 0xc0) * 8);
          uStack_228 = param1 + 0xbc;
          ppiStack_22c = &piStack_8;
          ppuStack_230 = &puStack_b48;
          if (*(int *)(param1 + 0xc0) == *(int *)(param1 + 0xc4)) {
            unnamed_function_509(&ppuStack_230);
            puVar9 = puStack_b48;
          }
          else {
            *puStack_b48 = piStack_8;
            puStack_b48[1] = piStack_4;
            if (piStack_4 != (int *)0x0) {
              piStack_4[1] = piStack_4[1] + 1;
            }
            puVar9 = puStack_b48 + 2;
          }
          piVar6 = piStack_8;
          *(int *)(param1 + 0xc0) = (int)puVar9 - *(int *)(param1 + 0xbc) >> 3;
          if ((piVar7 != (int *)0x0) &&
             ((iVar11 = piVar7[2], iVar11 == 0 || (piVar7[2] = iVar11 + -1, iVar11 == 0)))) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
          if ((piStack_1c != (int *)0x0) &&
             (iVar11 = piStack_1c[1], piStack_1c[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
            iVar11 = piStack_1c[2];
            if ((iVar11 == 0) || (piStack_1c[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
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
          if (uStack_10 < 0) {
            unnamed_function_14769((undefined8 *)uStack_18);
          }
          piVar7 = piStack_4;
          if ((piStack_4 != (int *)0x0) &&
             (iVar11 = piStack_4[1], piStack_4[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
            iVar11 = piVar7[2];
            if ((iVar11 == 0) || (piVar7[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          return piVar6;
        }
      }
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12659   WASM index 12659  Address 0x80e950e5 */

void unnamed_function_12659(int *param1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uStack_5c = 4;
  uStack_60 = 0x148544;
  uStack_68 = 0x400148544;
  uVar2 = unnamed_function_7014(*param1 + 0x70,&uStack_68);
  uVar3 = unnamed_function_5754(uVar2);
  uStack_2c = 1;
  uStack_48 = 0;
  auStack_58[0] = 1;
  _auStack_40 = ZEXT816(0);
  dStack_50 = (double)(uVar3 ^ 1);
  puStack_30 = auStack_58;
  uStack_70 = CONCAT44(1,puStack_30);
  unnamed_function_5755(auStack_28,&uStack_70);
  unnamed_function_12675(0x12e6ad,auStack_28);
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
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F12660   WASM index 12660  Address 0x80e9538f */

void unnamed_function_12660(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [8];
  undefined8 uStack_8;
  
  _auStack_10 = ZEXT816(0);
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 4;
  piVar1 = (int *)export::_Znwm(0x18);
  piVar1[5] = 0;
  *piVar1 = 0x1743b8;
  *(undefined1 (*) [16])(piVar1 + 1) = ZEXT816(0);
  auStack_10._4_4_ = piVar1;
  auStack_10._0_4_ = piVar1 + 3;
  unnamed_function_12675(0x133a31,auStack_28);
  iVar2 = piVar1[1];
  piVar1[1] = iVar2 + -1;
  if (iVar2 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F12661   WASM index 12661  Address 0x80e95472 */

void unnamed_function_12661(int *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [8];
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar6 = 0.0;
  iVar5 = *param1;
  uStack_2c = 4;
  uStack_30 = 0x139119;
  uStack_68 = 0x400139119;
  iVar2 = unnamed_function_7015(iVar5 + 0x70,&uStack_68);
  if (iVar2 != 0) {
    uStack_4 = 4;
    uStack_8 = 0x139119;
    uStack_70 = 0x400139119;
    uVar3 = unnamed_function_7014(iVar5 + 0x70,&uStack_70);
    uVar4 = unnamed_function_5754(uVar3);
    dVar6 = (double)(uVar4 ^ 1);
  }
  uStack_34 = 1;
  uStack_50 = 0;
  auStack_60[0] = 1;
  _auStack_48 = ZEXT816(0);
  puStack_38 = auStack_60;
  uStack_78 = CONCAT44(1,puStack_38);
  dStack_58 = dVar6;
  unnamed_function_5755(&uStack_30,&uStack_78);
  unnamed_function_12675(0x13911e,&uStack_30);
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
  uVar3 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar2 = *(int *)(uVar3 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar1 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F12662   WASM index 12662  Address 0x80e9574b */

void unnamed_function_12662(int *param1)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar2 = *param1;
  auStack_58 = *(undefined1 (*) [16])(iVar2 + 8);
  uStack_48 = *(undefined4 *)(iVar2 + 0x18);
  piStack_44 = *(int **)(iVar2 + 0x1c);
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_40 = *(undefined4 *)(iVar2 + 0x20);
  piStack_3c = *(int **)(iVar2 + 0x24);
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_38 = *(undefined4 *)(iVar2 + 0x28);
  piStack_34 = *(int **)(iVar2 + 0x2c);
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  uStack_2c = 1;
  puStack_30 = auStack_58;
  uStack_60 = CONCAT44(1,puStack_30);
  unnamed_function_5755(auStack_28,&uStack_60);
  unnamed_function_12675(0x12eacf,auStack_28);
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
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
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
  return;
}



/* F12663   WASM index 12663  Address 0x80e95a21 */

void unnamed_function_12663(int *param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_60;
  undefined1 auStack_58 [8];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uStack_2c = 1;
  auStack_58[0] = 2;
  uStack_50 = *(undefined8 *)(*param1 + 8);
  uStack_48 = 0;
  _auStack_40 = ZEXT816(0);
  puStack_30 = auStack_58;
  uStack_60 = CONCAT44(1,puStack_30);
  unnamed_function_5755(auStack_28,&uStack_60);
  unnamed_function_12675(0x1470b4,auStack_28);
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



/* F12664   WASM index 12664  Address 0x80e95ca1 */

void unnamed_function_12664(int *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [8];
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar6 = 0.0;
  iVar5 = *param1;
  uStack_2c = 4;
  uStack_30 = 0x1349f0;
  uStack_68 = 0x4001349f0;
  iVar2 = unnamed_function_7015(iVar5 + 0x70,&uStack_68);
  if (iVar2 != 0) {
    uStack_4 = 4;
    uStack_8 = 0x1349f0;
    uStack_70 = 0x4001349f0;
    uVar3 = unnamed_function_7014(iVar5 + 0x70,&uStack_70);
    uVar4 = unnamed_function_5754(uVar3);
    dVar6 = (double)(uVar4 ^ 1);
  }
  uStack_34 = 1;
  uStack_50 = 0;
  auStack_60[0] = 1;
  _auStack_48 = ZEXT816(0);
  puStack_38 = auStack_60;
  uStack_78 = CONCAT44(1,puStack_38);
  dStack_58 = dVar6;
  unnamed_function_5755(&uStack_30,&uStack_78);
  unnamed_function_12675(0x1349f5,&uStack_30);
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
  uVar3 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar2 = *(int *)(uVar3 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar1 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F12665   WASM index 12665  Address 0x80e95f7a */

void unnamed_function_12665(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [8];
  undefined8 uStack_8;
  
  _auStack_10 = ZEXT816(0);
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 4;
  piVar1 = (int *)export::_Znwm(0x18);
  piVar1[5] = 0;
  *piVar1 = 0x1743b8;
  *(undefined1 (*) [16])(piVar1 + 1) = ZEXT816(0);
  auStack_10._4_4_ = piVar1;
  auStack_10._0_4_ = piVar1 + 3;
  unnamed_function_12675(0x13aad3,auStack_28);
  iVar2 = piVar1[1];
  piVar1[1] = iVar2 + -1;
  if (iVar2 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F12666   WASM index 12666  Address 0x80e9605d */

void unnamed_function_12666(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [8];
  undefined8 uStack_8;
  
  _auStack_10 = ZEXT816(0);
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 4;
  piVar1 = (int *)export::_Znwm(0x18);
  piVar1[5] = 0;
  *piVar1 = 0x1743b8;
  *(undefined1 (*) [16])(piVar1 + 1) = ZEXT816(0);
  auStack_10._4_4_ = piVar1;
  auStack_10._0_4_ = piVar1 + 3;
  unnamed_function_12675(0x13fd41,auStack_28);
  iVar2 = piVar1[1];
  piVar1[1] = iVar2 + -1;
  if (iVar2 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F12667   WASM index 12667  Address 0x80e96140 */

void unnamed_function_12667(undefined4 param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_60;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uStack_2c = 1;
  auStack_58[0] = 1;
  auStack_50 = ZEXT816(0);
  _auStack_40 = ZEXT816(0);
  puStack_30 = auStack_58;
  uStack_60 = CONCAT44(1,puStack_30);
  unnamed_function_5755(auStack_28,&uStack_60);
  unnamed_function_12675(0x141180,auStack_28);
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
  piVar2 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_50._12_4_;
  if (((int *)auStack_50._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_50._12_4_ + 4), *(int *)(auStack_50._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._12_4_ + 8) * 4))(auStack_50._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F12668   WASM index 12668  Address 0x80e963be */

void unnamed_function_12668(int param1,int *param2)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 ****ppppuVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int param2_00;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  double dVar13;
  double dVar14;
  int iVar15;
  uint uVar16;
  double dVar17;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 *puStack_160;
  int iStack_15c;
  undefined4 ***pppuStack_158;
  int iStack_154;
  undefined1 auStack_150 [8];
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [12];
  int *piStack_12c;
  undefined1 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 uStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined1 *puStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined8 uStack_88;
  undefined4 ***pppuStack_80;
  uint uStack_7c;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined8 uStack_58;
  undefined4 ***pppuStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [20];
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined4 ***pppuStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param2[1] != 0) {
    puVar6 = (undefined4 *)*param2;
    puVar7 = puVar6 + param2[1];
    param2_00 = param1 + 0x28;
    do {
      piVar8 = (int *)*puVar6;
      iVar15 = (int)*(char *)((int)piVar8 + 0xb);
      iVar12 = piVar8[1];
      if (-1 < iVar15) {
        iVar12 = iVar15;
      }
      uVar9 = iVar12 + 2;
      if (0x7fffffee < uVar9) {
code_r0x80e97606:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      piVar10 = (int *)*piVar8;
      if (uVar9 < 0xb) {
        auStack_78[3] = (char)uVar9;
        ppppuVar4 = &pppuStack_80;
      }
      else {
        ppppuVar4 = (undefined4 ****)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
        auStack_78._0_4_ = (uVar9 & 0x7ffffff0) + 0x80000010;
        pppuStack_80 = ppppuVar4;
        uStack_7c = uVar9;
      }
      if (iVar12 != 0) {
        if (-1 < iVar15) {
          piVar10 = piVar8;
        }
        memory_copy(0,0,iVar12,piVar10,ppppuVar4);
      }
      *(undefined1 *)((undefined2 *)((int)ppppuVar4 + iVar12) + 1) = 0;
      *(undefined2 *)((int)ppppuVar4 + iVar12) = 0x622e;
      unnamed_function_12910(auStack_150,param2_00,&pppuStack_80);
      uStack_4 = 1;
      uStack_8 = 0x130162;
      uStack_168 = 0x100130162;
      pcVar5 = (char *)unnamed_function_7014(auStack_150,&uStack_168);
      cVar1 = *pcVar5;
      dVar13 = *(double *)(pcVar5 + 8);
      piVar10 = piStack_12c;
      if ((piStack_12c != (int *)0x0) &&
         (iVar12 = piStack_12c[1], piStack_12c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
        iVar12 = piVar10[2];
        if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_138._4_4_;
      if (((int *)auStack_138._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_138._4_4_ + 4), *(int *)(auStack_138._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 8) * 4))(auStack_138._4_4_);
        iVar12 = *(int *)(uVar3 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar3 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar10 = uStack_140._4_4_;
      if ((uStack_140._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_140._4_4_[1], uStack_140._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 8) * 4))(uStack_140._4_4_);
        iVar12 = piVar10[2];
        if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      if (auStack_78[3] < '\0') {
        unnamed_function_14769(pppuStack_80);
      }
      uVar9 = piVar8[10];
      uVar16 = (uint)*(char *)((int)piVar8 + 0x2f);
      uVar11 = uVar9;
      if (-1 < (int)uVar16) {
        uVar11 = uVar16;
      }
      if (uVar11 == 0) {
        dVar14 = 0.0;
      }
      else {
        iVar15 = (int)*(char *)((int)piVar8 + 0xb);
        iVar12 = piVar8[1];
        if (-1 < iVar15) {
          iVar12 = iVar15;
        }
        uVar9 = iVar12 + 2;
        if (0x7fffffee < uVar9) goto code_r0x80e97606;
        piVar10 = (int *)*piVar8;
        if (uVar9 < 0xb) {
          auStack_78[3] = (char)uVar9;
          ppppuVar4 = &pppuStack_80;
        }
        else {
          ppppuVar4 = (undefined4 ****)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
          auStack_78._0_4_ = (uVar9 & 0x7ffffff0) + 0x80000010;
          pppuStack_80 = ppppuVar4;
          uStack_7c = uVar9;
        }
        if (iVar12 != 0) {
          if (-1 < iVar15) {
            piVar10 = piVar8;
          }
          memory_copy(0,0,iVar12,piVar10,ppppuVar4);
        }
        *(undefined1 *)((undefined2 *)((int)ppppuVar4 + iVar12) + 1) = 0;
        *(undefined2 *)((int)ppppuVar4 + iVar12) = 0x692e;
        unnamed_function_12910(auStack_150,param2_00,&pppuStack_80);
        uStack_c = 1;
        uStack_10 = 0x130162;
        uStack_170 = 0x100130162;
        pcVar5 = (char *)unnamed_function_7014(auStack_150,&uStack_170);
        cVar2 = *pcVar5;
        dVar14 = *(double *)(pcVar5 + 8);
        piVar10 = piStack_12c;
        if ((piStack_12c != (int *)0x0) &&
           (iVar12 = piStack_12c[1], piStack_12c[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
          iVar12 = piVar10[2];
          if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        uVar3 = auStack_138._4_4_;
        if (((int *)auStack_138._4_4_ != (int *)0x0) &&
           (iVar12 = *(int *)(auStack_138._4_4_ + 4), *(int *)(auStack_138._4_4_ + 4) = iVar12 + -1,
           iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 8) * 4))(auStack_138._4_4_);
          iVar12 = *(int *)(uVar3 + 8);
          if ((iVar12 == 0) || (*(int *)(uVar3 + 8) = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar10 = uStack_140._4_4_;
        if ((uStack_140._4_4_ != (int *)0x0) &&
           (iVar12 = uStack_140._4_4_[1], uStack_140._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 8) * 4))(uStack_140._4_4_);
          iVar12 = piVar10[2];
          if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        if (auStack_78[3] < '\0') {
          unnamed_function_14769(pppuStack_80);
        }
        uVar16 = (uint)*(byte *)((int)piVar8 + 0x2f);
        uVar9 = piVar8[10];
        if (1 < (byte)(cVar2 - 1U)) {
          dVar14 = 0.0;
        }
      }
      if (1 < (byte)(cVar1 - 1U)) {
        dVar13 = 0.0;
      }
      dVar17 = dVar14 + 6.0;
      if (-1 < (char)uVar16) {
        uVar9 = uVar16;
      }
      if (uVar9 == 0) {
        dVar17 = 0.0;
      }
      *(double *)(piVar8 + 0x12) = dVar13 + 18.0 + dVar17;
      iVar15 = (int)*(char *)((int)piVar8 + 0xb);
      iVar12 = piVar8[1];
      if (-1 < iVar15) {
        iVar12 = iVar15;
      }
      uVar9 = iVar12 + 2;
      if (0x7fffffee < uVar9) goto code_r0x80e97606;
      piVar10 = (int *)*piVar8;
      if (uVar9 < 0xb) {
        uStack_14 = CONCAT13((char)uVar9,(undefined3)uStack_14);
        ppppuVar4 = &pppuStack_1c;
      }
      else {
        ppppuVar4 = (undefined4 ****)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
        uStack_14 = (uVar9 & 0x7ffffff0) + 0x80000010;
        pppuStack_1c = ppppuVar4;
        uStack_18 = uVar9;
      }
      if (iVar12 != 0) {
        if (-1 < iVar15) {
          piVar10 = piVar8;
        }
        memory_copy(0,0,iVar12,piVar10,ppppuVar4);
      }
      *(undefined1 *)((undefined2 *)((int)ppppuVar4 + iVar12) + 1) = 0;
      *(undefined2 *)((int)ppppuVar4 + iVar12) = 0x622e;
      uStack_140 = 0;
      _auStack_138 = ZEXT816(0);
      uStack_118 = 0;
      auStack_110 = ZEXT816(0);
      uStack_f0 = 0;
      auStack_e8 = ZEXT816(0);
      auStack_c8 = ZEXT816(0);
      uStack_b8 = 0;
      dStack_148 = 9.0;
      auStack_150[0] = 2;
      uStack_120 = 0x4014000000000000;
      uStack_128 = 2;
      dStack_f8 = dVar13 + 1.0;
      uStack_100 = 2;
      uStack_d0 = 0x4028000000000000;
      uStack_d8 = 2;
      uStack_ac = 4;
      puStack_b0 = auStack_150;
      uStack_178 = CONCAT44(4,puStack_b0);
      unnamed_function_5755(auStack_a8,&uStack_178);
      uStack_58 = uStack_88;
      auStack_78 = auStack_a8;
      uStack_4c = 1;
      pppuStack_80 = (undefined4 ****)0x13393e;
      _auStack_68 = _auStack_98;
      uStack_88 = 0;
      pppuStack_50 = &pppuStack_80;
      uStack_180 = CONCAT44(1,pppuStack_50);
      _auStack_98 = ZEXT816(0);
      unnamed_function_5756(auStack_48,&uStack_180);
      unnamed_function_12909(param2_00,&pppuStack_1c,auStack_48);
      piVar10 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar12 = piStack_24[1], piStack_24[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar12 = piVar10[2];
        if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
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
      piVar10 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar12 = piStack_34[1], piStack_34[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar12 = piVar10[2];
        if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = uStack_58._4_4_;
      if ((uStack_58._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
        iVar12 = piVar10[2];
        if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar12 = piStack_5c[1], piStack_5c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar12 = piVar10[2];
        if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_68._4_4_;
      if (((int *)auStack_68._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
        iVar12 = *(int *)(uVar3 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar3 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar10 = uStack_88._4_4_;
      if ((uStack_88._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
        iVar12 = piVar10[2];
        if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar12 = piStack_8c[1], piStack_8c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
        iVar12 = piVar10[2];
        if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar3 = auStack_98._4_4_;
      if (((int *)auStack_98._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
        iVar12 = *(int *)(uVar3 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar3 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      iVar12 = 0xa0;
      do {
        piVar10 = *(int **)(auStack_150 + iVar12 + -4);
        if ((piVar10 != (int *)0x0) && (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar15 = piVar10[2];
          if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = *(int **)((int)&iStack_15c + iVar12);
        if ((piVar10 != (int *)0x0) && (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar15 = piVar10[2];
          if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = *(int **)((int)&uStack_168 + iVar12 + 4);
        if ((piVar10 != (int *)0x0) && (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar15 = piVar10[2];
          if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        iVar12 = iVar12 + -0x28;
      } while (iVar12 != 0);
      if (uStack_14 < 0) {
        unnamed_function_14769(pppuStack_1c);
      }
      iVar12 = piVar8[10];
      if (-1 < *(char *)((int)piVar8 + 0x2f)) {
        iVar12 = (int)*(char *)((int)piVar8 + 0x2f);
      }
      if (iVar12 != 0) {
        iVar15 = (int)*(char *)((int)piVar8 + 0xb);
        iVar12 = piVar8[1];
        if (-1 < iVar15) {
          iVar12 = iVar15;
        }
        uVar9 = iVar12 + 2;
        if (0x7fffffee < uVar9) goto code_r0x80e97606;
        piVar10 = (int *)*piVar8;
        if (uVar9 < 0xb) {
          uStack_14 = CONCAT13((char)uVar9,(undefined3)uStack_14);
          ppppuVar4 = &pppuStack_1c;
        }
        else {
          ppppuVar4 = (undefined4 ****)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
          uStack_14 = (uVar9 & 0x7ffffff0) + 0x80000010;
          pppuStack_1c = ppppuVar4;
          uStack_18 = uVar9;
        }
        if (iVar12 != 0) {
          if (-1 < iVar15) {
            piVar10 = piVar8;
          }
          memory_copy(0,0,iVar12,piVar10,ppppuVar4);
        }
        *(undefined1 *)((undefined2 *)((int)ppppuVar4 + iVar12) + 1) = 0;
        *(undefined2 *)((int)ppppuVar4 + iVar12) = 0x692e;
        uStack_140 = 0;
        _auStack_138 = ZEXT816(0);
        uStack_118 = 0;
        auStack_110 = ZEXT816(0);
        uStack_f0 = 0;
        auStack_e8 = ZEXT816(0);
        auStack_c8 = ZEXT816(0);
        uStack_b8 = 0;
        dStack_148 = dVar13 + 9.0 + 6.0;
        auStack_150[0] = 2;
        uStack_120 = 0x4018000000000000;
        uStack_128 = 2;
        dStack_f8 = dVar14 + 1.0;
        uStack_100 = 2;
        uStack_d0 = 0x4026000000000000;
        uStack_d8 = 2;
        iStack_15c = 4;
        puStack_160 = auStack_150;
        uStack_188 = CONCAT44(4,puStack_160);
        unnamed_function_5755(auStack_a8,&uStack_188);
        uStack_58 = uStack_88;
        auStack_78 = auStack_a8;
        iStack_154 = 1;
        pppuStack_80 = (undefined4 ****)0x13393e;
        _auStack_68 = _auStack_98;
        uStack_88 = 0;
        pppuStack_158 = &pppuStack_80;
        uStack_190 = CONCAT44(1,pppuStack_158);
        _auStack_98 = ZEXT816(0);
        unnamed_function_5756(auStack_48,&uStack_190);
        unnamed_function_12909(param2_00,&pppuStack_1c,auStack_48);
        piVar8 = piStack_24;
        if ((piStack_24 != (int *)0x0) &&
           (iVar12 = piStack_24[1], piStack_24[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar12 = piVar8[2];
          if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        piVar8 = piStack_2c;
        if ((piStack_2c != (int *)0x0) &&
           (iVar12 = piStack_2c[1], piStack_2c[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
          iVar12 = piVar8[2];
          if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        piVar8 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar12 = piStack_34[1], piStack_34[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
          iVar12 = piVar8[2];
          if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        piVar8 = uStack_58._4_4_;
        if ((uStack_58._4_4_ != (int *)0x0) &&
           (iVar12 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
          iVar12 = piVar8[2];
          if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        piVar8 = piStack_5c;
        if ((piStack_5c != (int *)0x0) &&
           (iVar12 = piStack_5c[1], piStack_5c[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
          iVar12 = piVar8[2];
          if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        uVar3 = auStack_68._4_4_;
        if (((int *)auStack_68._4_4_ != (int *)0x0) &&
           (iVar12 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar12 + -1,
           iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
          iVar12 = *(int *)(uVar3 + 8);
          if ((iVar12 == 0) || (*(int *)(uVar3 + 8) = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar8 = uStack_88._4_4_;
        if ((uStack_88._4_4_ != (int *)0x0) &&
           (iVar12 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
          iVar12 = piVar8[2];
          if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        piVar8 = piStack_8c;
        if ((piStack_8c != (int *)0x0) &&
           (iVar12 = piStack_8c[1], piStack_8c[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
          iVar12 = piVar8[2];
          if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        uVar3 = auStack_98._4_4_;
        if (((int *)auStack_98._4_4_ != (int *)0x0) &&
           (iVar12 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar12 + -1,
           iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
          iVar12 = *(int *)(uVar3 + 8);
          if ((iVar12 == 0) || (*(int *)(uVar3 + 8) = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        iVar12 = 0xa0;
        do {
          piVar8 = *(int **)(auStack_150 + iVar12 + -4);
          if ((piVar8 != (int *)0x0) && (iVar15 = piVar8[1], piVar8[1] = iVar15 + -1, iVar15 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
            iVar15 = piVar8[2];
            if ((iVar15 == 0) || (piVar8[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          piVar8 = *(int **)((int)&iStack_15c + iVar12);
          if ((piVar8 != (int *)0x0) && (iVar15 = piVar8[1], piVar8[1] = iVar15 + -1, iVar15 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
            iVar15 = piVar8[2];
            if ((iVar15 == 0) || (piVar8[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          piVar8 = *(int **)((int)&uStack_168 + iVar12 + 4);
          if ((piVar8 != (int *)0x0) && (iVar15 = piVar8[1], piVar8[1] = iVar15 + -1, iVar15 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
            iVar15 = piVar8[2];
            if ((iVar15 == 0) || (piVar8[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          iVar12 = iVar12 + -0x28;
        } while (iVar12 != 0);
        if (uStack_14 < 0) {
          unnamed_function_14769(pppuStack_1c);
        }
      }
      puVar6 = puVar6 + 1;
    } while (puVar6 != puVar7);
  }
  return;
}



/* F12669   WASM index 12669  Address 0x80e9760d */

void unnamed_function_12669(int *param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auVar4 [16];
  int iVar5;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  int *piStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar3 = *param1;
  auVar4 = *(undefined1 (*) [16])(iVar3 + 8);
  uStack_48 = *(undefined4 *)(iVar3 + 0x18);
  piStack_44 = *(int **)(iVar3 + 0x1c);
  uStack_58 = auVar4[0];
  uStack_57 = auVar4._1_7_;
  uStack_50 = auVar4._8_8_;
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  iVar5 = *(int *)(iVar3 + 0x24);
  auStack_40 = *(undefined1 (*) [8])(iVar3 + 0x20);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  uStack_38 = *(undefined4 *)(iVar3 + 0x28);
  piStack_34 = *(int **)(iVar3 + 0x2c);
  if (piStack_34 != (int *)0x0) {
    *(int *)((int)piStack_34 + 4) = *(int *)((int)piStack_34 + 4) + 1;
  }
  uStack_2c = 1;
  puStack_30 = &uStack_58;
  uStack_68 = CONCAT44(1,puStack_30);
  unnamed_function_5755(auStack_28,&uStack_68);
  unnamed_function_12675(0x12eac2,auStack_28);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  piVar1 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uStack_5c = 1;
  puStack_60 = &uStack_58;
  uStack_70 = CONCAT44(1,puStack_60);
  uStack_58 = 1;
  uStack_50 = 0;
  uStack_48 = 0;
  piStack_44 = (int *)0x0;
  _auStack_40 = ZEXT816(0);
  unnamed_function_5755(auStack_28,&uStack_70);
  unnamed_function_12675(0x13911e,auStack_28);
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
  piVar1 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F12670   WASM index 12670  Address 0x80e97b4e */

void unnamed_function_12670(int param1,int *param2,uint param3)

{
  undefined4 uVar1;
  undefined1 (*pauVar2) [16];
  undefined4 *******pppppppuVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined4 *puStack_138;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 auStack_118 [2];
  undefined1 auStack_110 [16];
  int *piStack_100;
  int *piStack_fc;
  undefined1 auStack_f8 [8];
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined8 uStack_90;
  undefined4 auStack_88 [2];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined8 uStack_60;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 ******ppppppuStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if ((param2 == (int *)0x0) || (*(byte *)(param2 + 0x10) == param3)) {
    return;
  }
  *(char *)(param2 + 0x10) = (char)param3;
  if (param3 == 0) {
    unnamed_function_12651(auStack_28,0x16b9d8,0x16c0e2);
  }
  else if (*(char *)((int)param2 + 0x41) == '\x01') {
    unnamed_function_12651(auStack_28,0x140cfd,0x16626e);
  }
  else {
    unnamed_function_12651(auStack_28,0x16602f,0x165e42);
  }
  uStack_11c = 4;
  uStack_120 = 0x13ba9a;
  uStack_140 = 0x40013ba9a;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_140);
  auStack_118[0] = 0x13ba9a;
  auStack_110 = *pauVar2;
  piStack_100 = *(int **)pauVar2[1];
  piStack_fc = *(int **)(pauVar2[1] + 4);
  if (piStack_fc != (int *)0x0) {
    piStack_fc[1] = piStack_fc[1] + 1;
  }
  iVar7 = *(int *)(pauVar2[1] + 0xc);
  auStack_f8 = *(undefined1 (*) [8])(pauVar2[1] + 8);
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  uStack_f0 = *(undefined4 *)pauVar2[2];
  piStack_ec = *(int **)(pauVar2[2] + 4);
  if (piStack_ec != (int *)0x0) {
    *(int *)((int)piStack_ec + 4) = *(int *)((int)piStack_ec + 4) + 1;
  }
  uStack_124 = 6;
  uStack_128 = 0x137f1b;
  uStack_148 = 0x600137f1b;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_148);
  uStack_e8 = 0x137f1b;
  auStack_e0 = *pauVar2;
  piStack_cc = *(int **)(pauVar2[1] + 4);
  uStack_d0 = *(undefined4 *)pauVar2[1];
  if (piStack_cc != (int *)0x0) {
    piStack_cc[1] = piStack_cc[1] + 1;
  }
  uStack_c8 = *(undefined4 *)(pauVar2[1] + 8);
  piStack_c4 = *(int **)(pauVar2[1] + 0xc);
  if (piStack_c4 != (int *)0x0) {
    piStack_c4[1] = piStack_c4[1] + 1;
  }
  uStack_c0 = *(undefined4 *)pauVar2[2];
  piStack_bc = *(int **)(pauVar2[2] + 4);
  if (piStack_bc != (int *)0x0) {
    piStack_bc[1] = piStack_bc[1] + 1;
  }
  uStack_b4 = 2;
  puStack_b8 = auStack_118;
  uStack_150 = CONCAT44(2,puStack_b8);
  unnamed_function_5756(auStack_b0,&uStack_150);
  uStack_60 = uStack_90;
  uStack_54 = 1;
  auStack_88[0] = 0x143d1f;
  auStack_80 = auStack_b0;
  _auStack_70 = _auStack_a0;
  uStack_90 = 0;
  puStack_58 = auStack_88;
  uStack_158 = CONCAT44(1,puStack_58);
  _auStack_a0 = ZEXT816(0);
  unnamed_function_5756(&ppppppuStack_50,&uStack_158);
  iVar7 = param1 + 0x28;
  unnamed_function_12909(iVar7,param2,&ppppppuStack_50);
  if ((piStack_2c != (int *)0x0) && (iVar9 = piStack_2c[1], piStack_2c[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar9 = piStack_2c[2];
    if ((iVar9 == 0) || (piStack_2c[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  if ((piStack_34 != (int *)0x0) && (iVar9 = piStack_34[1], piStack_34[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar9 = piStack_34[2];
    if ((iVar9 == 0) || (piStack_34[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  if ((piStack_3c != (int *)0x0) && (iVar9 = piStack_3c[1], piStack_3c[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar9 = piStack_3c[2];
    if ((iVar9 == 0) || (piStack_3c[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  piVar5 = uStack_60._4_4_;
  if ((uStack_60._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar9 = piStack_64[1], piStack_64[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar6 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
    iVar9 = *(int *)(uVar6 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar6 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar5 = uStack_90._4_4_;
  if ((uStack_90._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar9 = piStack_94[1], piStack_94[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar6 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
    iVar9 = *(int *)(uVar6 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar6 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar5 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar9 = piStack_bc[1], piStack_bc[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar9 = piStack_cc[1], piStack_cc[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_ec;
  if ((piStack_ec != (int *)0x0) && (iVar9 = piStack_ec[1], piStack_ec[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar6 = auStack_f8._4_4_;
  if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(auStack_f8._4_4_);
    iVar9 = *(int *)(uVar6 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar6 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar5 = piStack_fc;
  if ((piStack_fc != (int *)0x0) && (iVar9 = piStack_fc[1], piStack_fc[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  iVar8 = (int)*(char *)((int)param2 + 0xb);
  iVar9 = param2[1];
  if (-1 < iVar8) {
    iVar9 = iVar8;
  }
  uVar4 = iVar9 + 2;
  if (uVar4 < 0x7fffffef) {
    piVar5 = (int *)*param2;
    if (uVar4 < 0xb) {
      uStack_48 = CONCAT13((char)uVar4,(undefined3)uStack_48);
      pppppppuVar3 = &ppppppuStack_50;
    }
    else {
      pppppppuVar3 = (undefined4 *******)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      uStack_48 = (uVar4 & 0x7ffffff0) + 0x80000010;
      ppppppuStack_50 = pppppppuVar3;
      uStack_4c = uVar4;
    }
    if (iVar9 != 0) {
      if (-1 < iVar8) {
        piVar5 = param2;
      }
      memory_copy(0,0,iVar9,piVar5,pppppppuVar3);
    }
    uVar6 = 0x140a9e;
    if (param3 == 0) {
      uVar6 = 0x147ec5;
    }
    *(undefined1 *)((undefined2 *)((int)pppppppuVar3 + iVar9) + 1) = 0;
    *(undefined2 *)((int)pppppppuVar3 + iVar9) = 0x622e;
    auStack_110._8_8_ = 0;
    auStack_110._1_7_ = SUB87(auStack_110._0_8_,1);
    auStack_110[0] = 3;
    auStack_118[0] = 0x137288;
    piStack_fc = (int *)export::_Znwm(0x18);
    iVar9 = 4;
    if (param3 == 0) {
      iVar9 = 7;
    }
    *(char *)((int)piStack_fc + 0x17) = (char)iVar9;
    *piStack_fc = 0x174328;
    piStack_fc[1] = 0;
    piStack_fc[2] = 0;
    piStack_100 = piStack_fc + 3;
    if (iVar9 != 0) {
      memory_copy(0,0,iVar9,uVar6,piStack_100);
    }
    *(undefined1 *)(iVar9 + (int)piStack_100) = 0;
    uStack_12c = 1;
    _auStack_f8 = ZEXT816(0);
    puStack_130 = auStack_118;
    uStack_160 = CONCAT44(1,puStack_130);
    unnamed_function_5756(auStack_88,&uStack_160);
    unnamed_function_12909(iVar7,&ppppppuStack_50,auStack_88);
    piVar5 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar8 = piStack_64[1], piStack_64[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar8 = piVar5[2];
      if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar1 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
      iVar8 = *(int *)(uVar1 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_80._12_4_;
    if (((int *)auStack_80._12_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_80._12_4_ + 4), *(int *)(auStack_80._12_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._12_4_ + 8) * 4))(auStack_80._12_4_);
      iVar8 = *(int *)(uVar1 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar5 = piStack_ec;
    if ((piStack_ec != (int *)0x0) &&
       (iVar8 = piStack_ec[1], piStack_ec[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
      iVar8 = piVar5[2];
      if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar1 = auStack_f8._4_4_;
    if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(auStack_f8._4_4_);
      iVar8 = *(int *)(uVar1 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar5 = piStack_fc;
    if ((piStack_fc != (int *)0x0) &&
       (iVar8 = piStack_fc[1], piStack_fc[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
      iVar8 = piVar5[2];
      if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if (uStack_48 < 0) {
      unnamed_function_14769(ppppppuStack_50);
    }
    iVar10 = (int)*(char *)((int)param2 + 0xb);
    iVar8 = param2[1];
    if (-1 < iVar10) {
      iVar8 = iVar10;
    }
    uVar4 = iVar8 + 2;
    if (uVar4 < 0x7fffffef) {
      piVar5 = (int *)*param2;
      if (uVar4 < 0xb) {
        uStack_48 = CONCAT13((char)uVar4,(undefined3)uStack_48);
        pppppppuVar3 = &ppppppuStack_50;
      }
      else {
        pppppppuVar3 = (undefined4 *******)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        uStack_48 = (uVar4 & 0x7ffffff0) + 0x80000010;
        ppppppuStack_50 = pppppppuVar3;
        uStack_4c = uVar4;
      }
      if (iVar8 != 0) {
        if (-1 < iVar10) {
          piVar5 = param2;
        }
        memory_copy(0,0,iVar8,piVar5,pppppppuVar3);
      }
      *(undefined1 *)((undefined2 *)((int)pppppppuVar3 + iVar8) + 1) = 0;
      *(undefined2 *)((int)pppppppuVar3 + iVar8) = 0x692e;
      auStack_110._8_8_ = 0;
      auStack_110._1_7_ = SUB87(auStack_110._0_8_,1);
      auStack_110[0] = 3;
      auStack_118[0] = 0x137288;
      piStack_fc = (int *)export::_Znwm(0x18);
      *(char *)((int)piStack_fc + 0x17) = (char)iVar9;
      *piStack_fc = 0x174328;
      piStack_fc[1] = 0;
      piStack_fc[2] = 0;
      piStack_100 = piStack_fc + 3;
      if (iVar9 != 0) {
        memory_copy(0,0,iVar9,uVar6,piStack_100);
      }
      *(undefined1 *)((int)piStack_100 + iVar9) = 0;
      uStack_134 = 1;
      _auStack_f8 = ZEXT816(0);
      puStack_138 = auStack_118;
      uStack_168 = CONCAT44(1,puStack_138);
      unnamed_function_5756(auStack_88,&uStack_168);
      unnamed_function_12909(iVar7,&ppppppuStack_50,auStack_88);
      piVar5 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar7 = piStack_64[1], piStack_64[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uVar6 = auStack_70._4_4_;
      if (((int *)auStack_70._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
        iVar7 = *(int *)(uVar6 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      uVar6 = auStack_80._12_4_;
      if (((int *)auStack_80._12_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_80._12_4_ + 4), *(int *)(auStack_80._12_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._12_4_ + 8) * 4))(auStack_80._12_4_);
        iVar7 = *(int *)(uVar6 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      piVar5 = piStack_ec;
      if ((piStack_ec != (int *)0x0) &&
         (iVar7 = piStack_ec[1], piStack_ec[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uVar6 = auStack_f8._4_4_;
      if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(auStack_f8._4_4_);
        iVar7 = *(int *)(uVar6 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      piVar5 = piStack_fc;
      if ((piStack_fc != (int *)0x0) &&
         (iVar7 = piStack_fc[1], piStack_fc[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      if (uStack_48 < 0) {
        unnamed_function_14769(ppppppuStack_50);
      }
      if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar7 = piStack_4[2];
        if ((iVar7 == 0) || (piStack_4[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar7 = piStack_c[2];
        if ((iVar7 == 0) || (piStack_c[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
        }
      }
      if (piStack_14 == (int *)0x0) {
        return;
      }
      iVar7 = piStack_14[1];
      piStack_14[1] = iVar7 + -1;
      if (iVar7 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar7 = piStack_14[2];
      if ((iVar7 != 0) && (piStack_14[2] = iVar7 + -1, iVar7 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      return;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12671   WASM index 12671  Address 0x80e98b31 */

void unnamed_function_12671(int param1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  int iVar9;
  int iVar10;
  double dVar11;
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
  undefined1 *puStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  undefined4 uStack_174;
  undefined1 *puStack_170;
  undefined4 uStack_16c;
  undefined4 *puStack_168;
  int iStack_164;
  undefined1 *puStack_160;
  int iStack_15c;
  undefined4 *puStack_158;
  int iStack_154;
  undefined1 auStack_150 [8];
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [12];
  int *piStack_12c;
  undefined1 uStack_128;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 uStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 uStack_d8;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 *puStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  ushort uStack_7c;
  undefined1 uStack_7a;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [20];
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  undefined1 uStack_16;
  char cStack_11;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  auStack_78[3] = 6;
  uStack_7a = 0;
  uStack_80 = uRam001340bc;
  uStack_7c = uRam001340c0;
  iVar9 = param1 + 0x28;
  unnamed_function_12910(auStack_150,iVar9,&uStack_80);
  uStack_4 = 1;
  uStack_8 = 0x130162;
  uStack_188 = 0x100130162;
  pcVar4 = (char *)unnamed_function_7014(auStack_150,&uStack_188);
  cVar1 = *pcVar4;
  dVar7 = *(double *)(pcVar4 + 8);
  piVar5 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar6 = piStack_12c[1], piStack_12c[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_138._4_4_;
  if (((int *)auStack_138._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_138._4_4_ + 4), *(int *)(auStack_138._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 8) * 4))(auStack_138._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar5 = uStack_140._4_4_;
  if ((uStack_140._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_140._4_4_[1], uStack_140._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 8) * 4))(uStack_140._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if (auStack_78[3] < '\0') {
    unnamed_function_14769(uStack_80);
  }
  auStack_78[3] = 5;
  uStack_80 = uRam00143e3b;
  uStack_7c = (ushort)bRam00143e3f;
  unnamed_function_12910(auStack_150,iVar9,&uStack_80);
  uStack_c = 1;
  uStack_10 = 0x130162;
  uStack_190 = 0x100130162;
  pcVar4 = (char *)unnamed_function_7014(auStack_150,&uStack_190);
  cVar2 = *pcVar4;
  dVar11 = *(double *)(pcVar4 + 8);
  piVar5 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar6 = piStack_12c[1], piStack_12c[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if (((int *)auStack_138._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_138._4_4_ + 4), *(int *)(auStack_138._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 8) * 4))(auStack_138._4_4_);
    iVar6 = *(int *)(auStack_138._4_4_ + 8);
    if ((iVar6 == 0) || (*(int *)(auStack_138._4_4_ + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 0x10) * 4))(auStack_138._4_4_);
    }
  }
  if ((uStack_140._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_140._4_4_[1], uStack_140._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 8) * 4))(uStack_140._4_4_);
    iVar6 = uStack_140._4_4_[2];
    if ((iVar6 == 0) || (uStack_140._4_4_[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 0x10) * 4))(uStack_140._4_4_);
    }
  }
  if (auStack_78[3] < '\0') {
    unnamed_function_14769(uStack_80);
  }
  if (1 < (byte)(cVar1 - 1U)) {
    dVar7 = 0.0;
  }
  dVar8 = 760.0;
  if (*(char *)(param1 + 0x9a) == '\0') {
    dVar11 = dVar11 + 13.0 + 10.0;
    if (1 < (byte)(cVar2 - 1U)) {
      dVar11 = 23.0;
    }
    dVar8 = dVar7 + dVar11 + 10.0 + 20.0 + 9.0;
  }
  uStack_18 = (ushort)uStack_18._1_1_ << 8;
  uStack_1c = 0x746f6f72;
  cStack_11 = '\x04';
  uStack_140 = 0;
  dStack_148 = 14.0;
  auStack_150[0] = 2;
  _auStack_138 = ZEXT816(0);
  uStack_ac = 4;
  uStack_118 = 0;
  uStack_128 = 2;
  auStack_110 = ZEXT816(0);
  uStack_f0 = 0;
  uStack_100 = 2;
  auStack_e8 = ZEXT816(0);
  uStack_c8 = 0;
  uStack_d8 = 2;
  uStack_c0 = 0;
  uStack_b8 = 0;
  dStack_d0 = *(double *)(param1 + 0xb0);
  dStack_120 = (dRam001de1b8 + -14.0) - dStack_d0;
  puStack_b0 = auStack_150;
  uStack_198 = CONCAT44(4,puStack_b0);
  dStack_f8 = dVar8;
  unnamed_function_5755(auStack_a8,&uStack_198);
  uStack_58 = uStack_88;
  uStack_4c = 1;
  uStack_80 = 0x13393e;
  auStack_78 = auStack_a8;
  _auStack_68 = _auStack_98;
  uStack_88 = 0;
  puStack_50 = &uStack_80;
  uStack_1a0 = CONCAT44(1,puStack_50);
  _auStack_98 = ZEXT816(0);
  unnamed_function_5756(auStack_48,&uStack_1a0);
  unnamed_function_12909(iVar9,&uStack_1c,auStack_48);
  piVar5 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar6 = piStack_34[1], piStack_34[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar6 = piStack_5c[1], piStack_5c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_68._4_4_;
  if (((int *)auStack_68._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar5 = uStack_88._4_4_;
  if ((uStack_88._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar6 = piStack_8c[1], piStack_8c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_98._4_4_;
  if (((int *)auStack_98._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  iVar6 = 0xa0;
  do {
    piVar5 = *(int **)(auStack_150 + iVar6 + -4);
    if ((piVar5 != (int *)0x0) && (iVar10 = piVar5[1], piVar5[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&iStack_15c + iVar6);
    if ((piVar5 != (int *)0x0) && (iVar10 = piVar5[1], piVar5[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&iStack_164 + iVar6);
    if ((piVar5 != (int *)0x0) && (iVar10 = piVar5[1], piVar5[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar6 = iVar6 + -0x28;
  } while (iVar6 != 0);
  if (cStack_11 < '\0') {
    unnamed_function_14769(uStack_1c);
  }
  uStack_18 = uStack_18 & 0xff00;
  uStack_1c = 0x64616568;
  cStack_11 = '\x04';
  uStack_140 = 0;
  dStack_148 = 1.0;
  auStack_150[0] = 2;
  _auStack_138 = ZEXT816(0);
  uStack_118 = 0;
  dStack_120 = 1.0;
  uStack_128 = 2;
  auStack_110 = ZEXT816(0);
  uStack_f0 = 0;
  uStack_100 = 2;
  auStack_e8 = ZEXT816(0);
  dStack_d0 = 33.0;
  uStack_d8 = 2;
  uStack_c8 = 0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  iStack_15c = 4;
  puStack_160 = auStack_150;
  uStack_1a8 = CONCAT44(4,puStack_160);
  dStack_f8 = dVar8 + -2.0;
  unnamed_function_5755(auStack_a8,&uStack_1a8);
  uStack_58 = uStack_88;
  iStack_154 = 1;
  uStack_80 = 0x13393e;
  auStack_78 = auStack_a8;
  _auStack_68 = _auStack_98;
  uStack_88 = 0;
  puStack_158 = &uStack_80;
  uStack_1b0 = CONCAT44(1,puStack_158);
  _auStack_98 = ZEXT816(0);
  unnamed_function_5756(auStack_48,&uStack_1b0);
  unnamed_function_12909(iVar9,&uStack_1c,auStack_48);
  piVar5 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar6 = piStack_34[1], piStack_34[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar6 = piStack_5c[1], piStack_5c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_68._4_4_;
  if (((int *)auStack_68._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar5 = uStack_88._4_4_;
  if ((uStack_88._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar6 = piStack_8c[1], piStack_8c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_98._4_4_;
  if (((int *)auStack_98._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  iVar6 = 0xa0;
  do {
    piVar5 = *(int **)(auStack_150 + iVar6 + -4);
    if ((piVar5 != (int *)0x0) && (iVar10 = piVar5[1], piVar5[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&iStack_15c + iVar6);
    if ((piVar5 != (int *)0x0) && (iVar10 = piVar5[1], piVar5[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&iStack_164 + iVar6);
    if ((piVar5 != (int *)0x0) && (iVar10 = piVar5[1], piVar5[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar6 = iVar6 + -0x28;
  } while (iVar6 != 0);
  if (cStack_11 < '\0') {
    unnamed_function_14769(uStack_1c);
  }
  uStack_18 = uStack_18 & 0xff00;
  uStack_1c = 0x646c6f66;
  cStack_11 = '\x04';
  uStack_140 = 0;
  dVar11 = dVar8 + -2.0 + -9.0 + -20.0;
  auStack_150[0] = 2;
  _auStack_138 = ZEXT816(0);
  uStack_118 = 0;
  dStack_120 = 7.0;
  uStack_128 = 2;
  auStack_110 = ZEXT816(0);
  uStack_f0 = 0;
  dStack_f8 = 20.0;
  uStack_100 = 2;
  auStack_e8 = ZEXT816(0);
  dStack_d0 = 18.0;
  uStack_d8 = 2;
  uStack_c8 = 0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  uStack_16c = 4;
  puStack_170 = auStack_150;
  uStack_1b8 = CONCAT44(4,puStack_170);
  dStack_148 = dVar11;
  unnamed_function_5755(auStack_a8,&uStack_1b8);
  uStack_58 = uStack_88;
  iStack_164 = 1;
  uStack_80 = 0x13393e;
  auStack_78 = auStack_a8;
  _auStack_68 = _auStack_98;
  uStack_88 = 0;
  puStack_168 = &uStack_80;
  uStack_1c0 = CONCAT44(1,puStack_168);
  _auStack_98 = ZEXT816(0);
  unnamed_function_5756(auStack_48,&uStack_1c0);
  unnamed_function_12909(iVar9,&uStack_1c,auStack_48);
  piVar5 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar6 = piStack_34[1], piStack_34[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar6 = piStack_5c[1], piStack_5c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_68._4_4_;
  if (((int *)auStack_68._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar5 = uStack_88._4_4_;
  if ((uStack_88._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar6 = piStack_8c[1], piStack_8c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_98._4_4_;
  if (((int *)auStack_98._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  iVar6 = 0xa0;
  do {
    piVar5 = *(int **)(auStack_150 + iVar6 + -4);
    if ((piVar5 != (int *)0x0) && (iVar10 = piVar5[1], piVar5[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&iStack_15c + iVar6);
    if ((piVar5 != (int *)0x0) && (iVar10 = piVar5[1], piVar5[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&iStack_164 + iVar6);
    if ((piVar5 != (int *)0x0) && (iVar10 = piVar5[1], piVar5[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar6 = iVar6 + -0x28;
  } while (iVar6 != 0);
  if (cStack_11 < '\0') {
    unnamed_function_14769(uStack_1c);
  }
  cStack_11 = '\x06';
  uStack_16 = 0;
  uStack_1c = uRam001340bc;
  uStack_18 = uRam001340c0;
  uStack_140 = 0;
  dStack_148 = (dVar11 + -10.0) - dVar7;
  auStack_150[0] = 2;
  _auStack_138 = ZEXT816(0);
  uStack_118 = 0;
  dStack_120 = 8.75;
  uStack_128 = 2;
  auStack_110 = ZEXT816(0);
  uStack_f0 = 0;
  dStack_f8 = dVar7 + 1.0;
  uStack_100 = 2;
  auStack_e8 = ZEXT816(0);
  dStack_d0 = 14.5;
  uStack_d8 = 2;
  uStack_c8 = 0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  uStack_17c = 4;
  puStack_180 = auStack_150;
  uStack_1c8 = CONCAT44(4,puStack_180);
  unnamed_function_5755(auStack_a8,&uStack_1c8);
  uStack_58 = uStack_88;
  uStack_174 = 1;
  uStack_80 = 0x13393e;
  auStack_78 = auStack_a8;
  _auStack_68 = _auStack_98;
  uStack_88 = 0;
  puStack_178 = &uStack_80;
  uStack_1d0 = CONCAT44(1,puStack_178);
  _auStack_98 = ZEXT816(0);
  unnamed_function_5756(auStack_48,&uStack_1d0);
  unnamed_function_12909(iVar9,&uStack_1c,auStack_48);
  if ((piStack_24 != (int *)0x0) && (iVar9 = piStack_24[1], piStack_24[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar9 = piStack_24[2];
    if ((iVar9 == 0) || (piStack_24[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  if ((piStack_2c != (int *)0x0) && (iVar9 = piStack_2c[1], piStack_2c[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar9 = piStack_2c[2];
    if ((iVar9 == 0) || (piStack_2c[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  if ((piStack_34 != (int *)0x0) && (iVar9 = piStack_34[1], piStack_34[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar9 = piStack_34[2];
    if ((iVar9 == 0) || (piStack_34[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  piVar5 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar9 = piStack_5c[1], piStack_5c[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_68._4_4_;
  if (((int *)auStack_68._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
    iVar9 = *(int *)(uVar3 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar3 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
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
  if ((piStack_8c != (int *)0x0) && (iVar9 = piStack_8c[1], piStack_8c[1] = iVar9 + -1, iVar9 == 0))
  {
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
  iVar9 = 0xa0;
  do {
    piVar5 = *(int **)(auStack_150 + iVar9 + -4);
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&iStack_15c + iVar9);
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&iStack_164 + iVar9);
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar9 = iVar9 + -0x28;
  } while (iVar9 != 0);
  if (cStack_11 < '\0') {
    unnamed_function_14769(uStack_1c);
  }
  return;
}



/* F12672   WASM index 12672  Address 0x80e9a739 */

void unnamed_function_12672(int param1)

{
  int *param1_00;
  uint uVar1;
  undefined4 ****ppppuVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  uint uVar14;
  int iVar15;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined4 ***pppuStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  int iStack_154;
  undefined4 ***pppuStack_150;
  int iStack_14c;
  undefined4 *puStack_148;
  int iStack_144;
  undefined4 ***pppuStack_140;
  uint uStack_13c;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 ***pppuStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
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
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  iVar11 = 0;
  if (*(char *)(param1 + 0x98) == '\x01') {
    iVar5 = param1 + 0x28;
    dVar13 = 9.0;
    do {
      uVar6 = *(undefined4 *)(iVar11 * 8 + 0x1d2be0);
      uVar1 = unnamed_function_14745(uVar6);
      if (0x7fffffee < uVar1) {
code_r0x80e9bc99:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar1 < 0xb) {
        uStack_138._0_4_ = CONCAT13((char)uVar1,(undefined3)uStack_138);
        ppppuVar2 = &pppuStack_140;
      }
      else {
        ppppuVar2 = (undefined4 ****)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
        uStack_138 = (double)CONCAT44(uStack_138._4_4_,(uVar1 & 0x7ffffff0) + 0x80000010);
        pppuStack_140 = ppppuVar2;
        uStack_13c = uVar1;
      }
      if (uVar1 != 0) {
        memory_copy(0,0,uVar1,uVar6,ppppuVar2);
      }
      *(undefined1 *)((int)ppppuVar2 + uVar1) = 0;
      piVar3 = (int *)unnamed_function_12656(param1 + 200,&pppuStack_140);
      if (uStack_138._3_1_ < '\0') {
        unnamed_function_14769(pppuStack_140);
      }
      if (piVar3[1] == 0) {
        uVar1 = 0;
        param1_00 = (int *)0x0;
      }
      else {
        iVar7 = piVar3[1] << 2;
        piVar3 = (int *)*piVar3;
        param1_00 = (int *)0x0;
        uVar1 = 0;
        uVar4 = 0;
        do {
          iVar8 = *piVar3;
          if (*(char *)(iVar8 + 0x42) == '\0') {
            if (uVar4 == uVar1) {
              uVar4 = uVar1 + 1;
              if (0x3fffffff < uVar4) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar14 = uVar1 << 1;
              if (uVar1 << 1 <= uVar4) {
                uVar14 = uVar4;
              }
              uVar4 = 0x3fffffff;
              if (uVar1 < 0x1fffffff) {
                uVar4 = uVar14;
              }
              if (uVar4 == 0) {
                piVar9 = (int *)0x0;
              }
              else {
                if (0x3fffffff < uVar4) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                piVar9 = (int *)export::_Znwm(uVar4 << 2);
              }
              piVar9[uVar1] = iVar8;
              if (uVar1 * 4 != 0) {
                memory_copy(0,0,uVar1 * 4,param1_00,piVar9);
              }
              if (param1_00 != (int *)0x0) {
                unnamed_function_14769(param1_00);
              }
            }
            else {
              param1_00[uVar1] = iVar8;
              piVar9 = param1_00;
            }
            uVar1 = uVar1 + 1;
            param1_00 = piVar9;
          }
          piVar3 = piVar3 + 1;
          iVar7 = iVar7 + -4;
        } while (iVar7 != 0);
      }
      uVar6 = *(undefined4 *)(iVar11 * 8 + 0x1d2be4);
      uVar4 = unnamed_function_14745(uVar6);
      if (0x7fffffee < uVar4) goto code_r0x80e9bc99;
      if (uVar4 < 0xb) {
        uStack_4 = CONCAT13((char)uVar4,(undefined3)uStack_4);
        ppppuVar2 = &pppuStack_c;
      }
      else {
        ppppuVar2 = (undefined4 ****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar4 & 0x7ffffff0) + 0x80000010;
        pppuStack_c = ppppuVar2;
        uStack_8 = uVar4;
      }
      if (uVar4 != 0) {
        memory_copy(0,0,uVar4,uVar6,ppppuVar2);
      }
      *(undefined1 *)(uVar4 + (int)ppppuVar2) = 0;
      uStack_130 = 0;
      auStack_128 = ZEXT816(0);
      uStack_108 = 0;
      auStack_100 = ZEXT816(0);
      uStack_e0 = 0;
      auStack_d8 = ZEXT816(0);
      uStack_b8 = 0;
      uStack_b0 = 0;
      uStack_a8 = 0;
      uStack_138 = 11.0;
      pppuStack_140 = (undefined4 ***)CONCAT31(pppuStack_140._1_3_,2);
      dStack_110 = dVar13 + 4.720000000000001;
      uStack_118 = 2;
      uStack_e8 = 0x404a000000000000;
      uStack_f0 = 2;
      dStack_c0 = 14.5;
      uStack_c8 = 2;
      uStack_9c = 4;
      pppuStack_a0 = &pppuStack_140;
      uStack_168 = CONCAT44(4,pppuStack_a0);
      unnamed_function_5755(auStack_98,&uStack_168);
      uStack_48 = uStack_78;
      auStack_68 = auStack_98;
      uStack_3c = 1;
      auStack_70[0] = 0x13393e;
      _auStack_58 = _auStack_88;
      uStack_78 = 0;
      puStack_40 = auStack_70;
      uStack_170 = CONCAT44(1,puStack_40);
      _auStack_88 = ZEXT816(0);
      unnamed_function_5756(auStack_38,&uStack_170);
      unnamed_function_12909(iVar5,&pppuStack_c,auStack_38);
      piVar3 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar7 = piVar3[2];
        if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar7 = piVar3[2];
        if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar7 = piVar3[2];
        if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = uStack_48._4_4_;
      if ((uStack_48._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
        iVar7 = piVar3[2];
        if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar7 = piVar3[2];
        if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      uVar6 = auStack_58._4_4_;
      if (((int *)auStack_58._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
        iVar7 = *(int *)(uVar6 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      piVar3 = uStack_78._4_4_;
      if ((uStack_78._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
        iVar7 = piVar3[2];
        if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar7 = piStack_7c[1], piStack_7c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar7 = piVar3[2];
        if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      uVar6 = auStack_88._4_4_;
      if (((int *)auStack_88._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
        iVar7 = *(int *)(uVar6 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      iVar7 = 0xa0;
      do {
        piVar3 = *(int **)((int)&iStack_144 + iVar7);
        if ((piVar3 != (int *)0x0) && (iVar8 = piVar3[1], piVar3[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar8 = piVar3[2];
          if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        piVar3 = *(int **)((int)&iStack_14c + iVar7);
        if ((piVar3 != (int *)0x0) && (iVar8 = piVar3[1], piVar3[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar8 = piVar3[2];
          if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        piVar3 = *(int **)((int)&iStack_154 + iVar7);
        if ((piVar3 != (int *)0x0) && (iVar8 = piVar3[1], piVar3[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar8 = piVar3[2];
          if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        iVar7 = iVar7 + -0x28;
      } while (iVar7 != 0);
      if (uStack_4 < 0) {
        unnamed_function_14769(pppuStack_c);
      }
      if (uVar1 == 0) {
        iVar7 = 0;
      }
      else {
        dVar12 = 57.0;
        iVar7 = 0;
        piVar3 = param1_00;
        do {
          iVar8 = *piVar3;
          if ((0.0 < dVar12) && (736.01 < dVar12 + *(double *)(iVar8 + 0x48))) {
            iVar7 = iVar7 + 1;
            dVar12 = 0.0;
          }
          uStack_138 = dVar12 + 11.0;
          *(double *)(iVar8 + 0x50) = uStack_138;
          dStack_110 = (double)iVar7 * 28.94 + dVar13;
          *(double *)(iVar8 + 0x58) = dStack_110;
          auStack_100 = ZEXT816(0);
          uStack_130 = 0;
          auStack_128 = ZEXT816(0);
          uStack_108 = 0;
          uStack_e8 = *(undefined8 *)(iVar8 + 0x48);
          auStack_d8 = ZEXT816(0);
          uStack_e0 = 0;
          uStack_b8 = 0;
          uStack_b0 = 0;
          uStack_a8 = 0;
          pppuStack_140 = (undefined4 ***)CONCAT31(pppuStack_140._1_3_,2);
          uStack_118 = 2;
          uStack_f0 = 2;
          dStack_c0 = 23.94;
          uStack_c8 = 2;
          iStack_14c = 4;
          pppuStack_150 = &pppuStack_140;
          uStack_178 = CONCAT44(4,pppuStack_150);
          unnamed_function_5755(auStack_98,&uStack_178);
          uStack_48 = uStack_78;
          auStack_68 = auStack_98;
          iStack_144 = 1;
          auStack_70[0] = 0x13393e;
          _auStack_58 = _auStack_88;
          uStack_78 = 0;
          puStack_148 = auStack_70;
          uStack_180 = CONCAT44(1,puStack_148);
          _auStack_88 = ZEXT816(0);
          unnamed_function_5756(auStack_38,&uStack_180);
          unnamed_function_12909(iVar5,iVar8,auStack_38);
          piVar9 = piStack_14;
          if ((piStack_14 != (int *)0x0) &&
             (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
            iVar10 = piVar9[2];
            if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          piVar9 = piStack_1c;
          if ((piStack_1c != (int *)0x0) &&
             (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
            iVar10 = piVar9[2];
            if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          piVar9 = piStack_24;
          if ((piStack_24 != (int *)0x0) &&
             (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
            iVar10 = piVar9[2];
            if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          piVar9 = uStack_48._4_4_;
          if ((uStack_48._4_4_ != (int *)0x0) &&
             (iVar10 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
            iVar10 = piVar9[2];
            if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          piVar9 = piStack_4c;
          if ((piStack_4c != (int *)0x0) &&
             (iVar10 = piStack_4c[1], piStack_4c[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
            iVar10 = piVar9[2];
            if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          uVar6 = auStack_58._4_4_;
          if (((int *)auStack_58._4_4_ != (int *)0x0) &&
             (iVar10 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar10 + -1,
             iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
            iVar10 = *(int *)(uVar6 + 8);
            if ((iVar10 == 0) || (*(int *)(uVar6 + 8) = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
            }
          }
          piVar9 = uStack_78._4_4_;
          if ((uStack_78._4_4_ != (int *)0x0) &&
             (iVar10 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
            iVar10 = piVar9[2];
            if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          piVar9 = piStack_7c;
          if ((piStack_7c != (int *)0x0) &&
             (iVar10 = piStack_7c[1], piStack_7c[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
            iVar10 = piVar9[2];
            if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          uVar6 = auStack_88._4_4_;
          if (((int *)auStack_88._4_4_ != (int *)0x0) &&
             (iVar10 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar10 + -1,
             iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
            iVar10 = *(int *)(uVar6 + 8);
            if ((iVar10 == 0) || (*(int *)(uVar6 + 8) = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
            }
          }
          iVar10 = 0xa0;
          do {
            piVar9 = *(int **)((int)&iStack_144 + iVar10);
            if ((piVar9 != (int *)0x0) && (iVar15 = piVar9[1], piVar9[1] = iVar15 + -1, iVar15 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
              iVar15 = piVar9[2];
              if ((iVar15 == 0) || (piVar9[2] = iVar15 + -1, iVar15 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
              }
            }
            piVar9 = *(int **)((int)&iStack_14c + iVar10);
            if ((piVar9 != (int *)0x0) && (iVar15 = piVar9[1], piVar9[1] = iVar15 + -1, iVar15 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
              iVar15 = piVar9[2];
              if ((iVar15 == 0) || (piVar9[2] = iVar15 + -1, iVar15 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
              }
            }
            piVar9 = *(int **)((int)&iStack_154 + iVar10);
            if ((piVar9 != (int *)0x0) && (iVar15 = piVar9[1], piVar9[1] = iVar15 + -1, iVar15 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
              iVar15 = piVar9[2];
              if ((iVar15 == 0) || (piVar9[2] = iVar15 + -1, iVar15 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
              }
            }
            iVar10 = iVar10 + -0x28;
          } while (iVar10 != 0);
          dVar12 = dVar12 + *(double *)(iVar8 + 0x48) + 5.0;
          piVar3 = piVar3 + 1;
        } while (piVar3 != param1_00 + uVar1);
      }
      if (param1_00 != (int *)0x0) {
        unnamed_function_14769(param1_00);
      }
      dVar12 = 0.0;
      if (iVar11 != 2) {
        dVar12 = 6.0;
      }
      dVar13 = dVar13 + dVar12 + (double)(iVar7 + 1) * 23.94 + (double)iVar7 * 5.0;
      iVar11 = iVar11 + 1;
    } while (iVar11 != 3);
    uStack_8 = uStack_8 & 0xffffff00;
    pppuStack_c = (undefined4 ***)0x79646f62;
    uStack_4 = CONCAT13(4,(undefined3)uStack_4);
    uStack_130 = 0;
    uStack_138 = 1.0;
    pppuStack_140 = (undefined4 ***)CONCAT31(pppuStack_140._1_3_,2);
    auStack_128 = ZEXT816(0);
    uStack_108 = 0;
    dStack_110 = 34.0;
    uStack_118 = 2;
    auStack_100 = ZEXT816(0);
    uStack_e0 = 0;
    uStack_e8 = 0x4087b00000000000;
    uStack_f0 = 2;
    auStack_d8 = ZEXT816(0);
    dVar13 = dVar13 + 11.0;
    if (*(char *)(param1 + 0x9a) == '\0') {
      dVar13 = 0.0;
    }
    uStack_c8 = 2;
    uStack_b8 = 0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    uStack_15c = 4;
    pppuStack_160 = &pppuStack_140;
    uStack_188 = CONCAT44(4,pppuStack_160);
    dStack_c0 = dVar13;
    unnamed_function_5755(auStack_98,&uStack_188);
    uStack_48 = uStack_78;
    iStack_154 = 1;
    auStack_70[0] = 0x13393e;
    auStack_68 = auStack_98;
    _auStack_58 = _auStack_88;
    uStack_78 = 0;
    puStack_158 = auStack_70;
    uStack_190 = CONCAT44(1,puStack_158);
    _auStack_88 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_190);
    unnamed_function_12909(iVar5,&pppuStack_c,auStack_38);
    if ((piStack_14 != (int *)0x0) &&
       (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar11 = piStack_14[2];
      if ((iVar11 == 0) || (piStack_14[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar11 = piStack_1c[1], piStack_1c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar11 = piStack_1c[2];
      if ((iVar11 == 0) || (piStack_1c[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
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
    piVar3 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar11 = piVar3[2];
      if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar11 = piStack_4c[1], piStack_4c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar11 = piVar3[2];
      if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar6 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar11 = *(int *)(uVar6 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar3 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
      iVar11 = piVar3[2];
      if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar11 = piStack_7c[1], piStack_7c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar11 = piVar3[2];
      if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar6 = auStack_88._4_4_;
    if (((int *)auStack_88._4_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
      iVar11 = *(int *)(uVar6 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    iVar11 = 0xa0;
    do {
      piVar3 = *(int **)((int)&iStack_144 + iVar11);
      if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = *(int **)((int)&iStack_14c + iVar11);
      if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = *(int **)((int)&iStack_154 + iVar11);
      if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      iVar11 = iVar11 + -0x28;
    } while (iVar11 != 0);
    if (uStack_4 < 0) {
      unnamed_function_14769(pppuStack_c);
    }
    *(double *)(param1 + 0xb0) = dVar13 + 35.0;
    unnamed_function_12671(param1);
  }
  return;
}



/* F12673   WASM index 12673  Address 0x80e9bca0 */

void unnamed_function_12673(int *param1,undefined4 param2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)*param1;
  iVar3 = piVar2[1];
  if ((iVar3 != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar3), piVar1 != (int *)0x0)) {
    iVar3 = *piVar2;
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x42) == '\0')) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 0x38) * 4))(iVar3 + 0x30);
    }
    iVar3 = piVar1[1];
    piVar1[1] = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F12674   WASM index 12674  Address 0x80e9bd28 */

void unnamed_function_12674(int param1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param1 + 0x4c) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x40));
  }
  if (*(char *)(param1 + 0x3f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x34));
  }
  if (*(char *)(param1 + 0x33) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x28));
  }
  if (*(char *)(param1 + 0x27) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
  }
  if (*(char *)(param1 + 0x1b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
  }
  return;
}



/* F12675   WASM index 12675  Address 0x80e9bda9 */

void unnamed_function_12675(undefined4 param1,undefined1 (*param2) [16])

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  int *piStack_b0;
  int *piStack_ac;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined1 (*pauStack_34) [16];
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  pauStack_34 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_34[1][4] = 0;
  *pauStack_34 = auRam0013bc72;
  *(undefined4 *)pauStack_34[1] = uRam0013bc82;
  lStack_30 = -0x7fffffdfffffffec;
  uStack_b8 = 0;
  uStack_c0 = 3;
  auStack_c8[0] = 0x145e0a;
  piVar2 = (int *)export::_Znwm(0x18);
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  uVar3 = unnamed_function_14745(param1);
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
      memory_copy(0,0,uVar3,param1,piVar4);
    }
    *(undefined1 *)((int)piVar4 + uVar3) = 0;
    _auStack_a8 = ZEXT816(0);
    uStack_98 = 0x1353f1;
    auStack_90 = *param2;
    uStack_80 = *(undefined4 *)param2[1];
    piStack_7c = *(int **)(param2[1] + 4);
    if (piStack_7c != (int *)0x0) {
      piStack_7c[1] = piStack_7c[1] + 1;
    }
    uStack_78 = *(undefined4 *)(param2[1] + 8);
    piStack_74 = *(int **)(param2[1] + 0xc);
    if (piStack_74 != (int *)0x0) {
      piStack_74[1] = piStack_74[1] + 1;
    }
    uStack_70 = *(undefined4 *)param2[2];
    piStack_6c = *(int **)(param2[2] + 4);
    if (piStack_6c != (int *)0x0) {
      piStack_6c[1] = piStack_6c[1] + 1;
    }
    uStack_64 = 2;
    puStack_68 = auStack_c8;
    uStack_d0 = CONCAT44(2,puStack_68);
    piStack_b0 = piVar2 + 3;
    piStack_ac = piVar2;
    unnamed_function_5756(auStack_60,&uStack_d0);
    unnamed_function_8932(auStack_28,&pauStack_34,auStack_60);
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar5 = piStack_4[2];
      if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar5 = piStack_c[2];
      if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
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
    if ((piStack_3c != (int *)0x0) &&
       (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar5 = piStack_3c[2];
      if ((iVar5 == 0) || (piStack_3c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
      }
    }
    if ((piStack_44 != (int *)0x0) &&
       (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar5 = piStack_44[2];
      if ((iVar5 == 0) || (piStack_44[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    if ((piStack_4c != (int *)0x0) &&
       (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar5 = piStack_4c[2];
      if ((iVar5 == 0) || (piStack_4c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
      }
    }
    piVar2 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar5 = piStack_9c[1], piStack_9c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_a8._4_4_;
    if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
      iVar5 = *(int *)(uVar1 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar2 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar5 = piStack_ac[1], piStack_ac[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (lStack_30 < 0) {
      unnamed_function_14769(pauStack_34);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12676   WASM index 12676  Address 0x80e9c3b8 */

undefined4 * unnamed_function_12676(undefined4 param1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined4 *apuStack_2a8 [2];
  undefined1 uStack_2a0;
  undefined8 uStack_298;
  int *piStack_290;
  int *piStack_28c;
  undefined1 auStack_288 [12];
  int *piStack_27c;
  undefined4 uStack_278;
  undefined1 uStack_270;
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [12];
  int *piStack_24c;
  undefined4 **ppuStack_248;
  undefined4 uStack_244;
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [4];
  int *apiStack_22c [3];
  undefined8 uStack_220;
  int aiStack_218 [2];
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined1 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined1 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined1 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  int *piStack_178;
  undefined4 uStack_174;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [4];
  int *apiStack_15c [3];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 uStack_140;
  undefined1 uStack_13f;
  char cStack_13d;
  undefined8 uStack_138;
  undefined4 *puStack_130;
  undefined4 *puStack_12c;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined1 uStack_110;
  undefined8 uStack_108;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined1 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined8 *puStack_58;
  undefined4 uStack_54;
  undefined8 *apuStack_50 [5];
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  undefined1 uStack_23;
  char cStack_1d;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar3 = (undefined4 *)export::_Znwm(0x80);
  *(undefined8 *)(puVar3 + 5) = 0;
  *(undefined1 *)((int)puVar3 + 0xf) = 4;
  *(undefined1 *)(puVar3 + 2) = 0;
  puVar3[1] = 0x65646166;
  puVar3[4] = puVar3 + 5;
  puVar3[7] = puVar3 + 8;
  *(undefined1 (*) [16])(puVar3 + 8) = ZEXT816(0);
  *puVar3 = 0x1d2d4c;
  *(undefined8 *)((int)puVar3 + 0x2d) = 0;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  *(undefined8 *)(puVar4 + 4) = 0;
  *puVar4 = 0x1c94a0;
  *(undefined8 *)(puVar4 + 1) = 0;
  *(undefined2 *)(puVar3 + 0x11) = 1;
  puVar3[0x10] = 0;
  puVar3[0xf] = puVar4;
  *(undefined1 (*) [16])(puVar3 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 0x1c) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 0x12) = ZEXT816(0);
  *(undefined1 *)(puVar3 + 0x16) = 0;
  puVar4[3] = puVar4 + 4;
  puVar3[0xe] = puVar4 + 3;
  iRam001f4704 = iRam001f4704 + 1;
  export::_ZNSt3__29to_stringEi(auStack_1c,iRam001f4704);
  puVar5 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (auStack_1c,0,0x145584,4);
  iStack_8 = *(int *)(puVar5 + 1);
  uStack_10 = *puVar5;
  *puVar5 = 0;
  *(undefined4 *)(puVar5 + 1) = 0;
  cStack_1d = '\x05';
  uStack_28 = uRam00144eb0;
  uStack_24 = uRam00144eb4;
  uStack_23 = 0;
  uStack_138 = 0;
  uStack_140 = 3;
  uStack_148 = CONCAT44(uStack_148._4_4_,0x1460d2);
  puStack_12c = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_12c + 0x17) = 5;
  *puStack_12c = 0x174328;
  *(undefined8 *)(puStack_12c + 1) = 0;
  *(undefined1 *)((int)puStack_12c + 0x11) = 0;
  puStack_12c[3] = uRam001385be;
  *(undefined1 *)(puStack_12c + 4) = uRam001385c2;
  auStack_128 = ZEXT816(0);
  uStack_108 = 0;
  uStack_110 = 3;
  uStack_118 = 0x146670;
  puStack_130 = puStack_12c + 3;
  puStack_fc = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_fc + 0x17) = 4;
  *puStack_fc = 0x174328;
  *(undefined8 *)(puStack_fc + 1) = 0;
  *(undefined1 *)(puStack_fc + 4) = 0;
  puStack_fc[3] = 0x746f6f72;
  auStack_f8 = ZEXT816(0);
  puStack_100 = puStack_fc + 3;
  aiStack_218[0] = CONCAT31(aiStack_218[0]._1_3_,2);
  auStack_210 = ZEXT816(0);
  auStack_200 = ZEXT816(0);
  uStack_1f0 = 2;
  auStack_1e8 = ZEXT816(0);
  auStack_1d8 = ZEXT816(0);
  uStack_1c8 = 2;
  auStack_1c0 = ZEXT816(0);
  auStack_1b0 = ZEXT816(0);
  uStack_1a0 = 2;
  auStack_198 = ZEXT816(0);
  auStack_188 = ZEXT816(0);
  uStack_174 = 4;
  piStack_178 = aiStack_218;
  uStack_2b0 = CONCAT44(4,piStack_178);
  unnamed_function_5755(auStack_170,&uStack_2b0);
  uStack_c0 = uStack_150;
  uStack_e8 = 0x13393e;
  uStack_a0 = 0;
  uStack_a8 = 0x3ff0000000000000;
  uStack_b0 = 1;
  uStack_b8 = 0x13d899;
  auStack_98 = ZEXT816(0);
  auStack_e0 = auStack_170;
  auStack_d0 = _auStack_160;
  uStack_150 = 0;
  uStack_298 = 0;
  uStack_2a0 = 3;
  apuStack_2a8[0] = (undefined4 *)0x13ba9a;
  _auStack_160 = ZEXT816(0);
  piStack_28c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_28c + 0x17) = 4;
  *piStack_28c = 0x174328;
  piStack_28c[1] = 0;
  piStack_28c[2] = 0;
  *(undefined1 *)(piStack_28c + 4) = 0;
  piStack_28c[3] = 0x66666623;
  uStack_244 = 2;
  _auStack_288 = ZEXT816(0);
  uStack_270 = 2;
  uStack_278 = 0x12e523;
  auStack_268 = ZEXT816(0);
  _auStack_258 = ZEXT816(0);
  piStack_290 = piStack_28c + 3;
  ppuStack_248 = apuStack_2a8;
  uStack_2b8 = CONCAT44(2,ppuStack_248);
  unnamed_function_5756(auStack_240,&uStack_2b8);
  uStack_60 = uStack_220;
  uStack_54 = 5;
  uStack_88 = 0x143d1f;
  auStack_80 = auStack_240;
  auStack_70 = _auStack_230;
  uStack_220 = 0;
  puStack_58 = &uStack_148;
  uStack_2c0 = CONCAT44(5,puStack_58);
  _auStack_230 = ZEXT816(0);
  unnamed_function_5756(apuStack_50,&uStack_2c0);
  unnamed_function_12903(puVar3 + 10,&uStack_10,&uStack_28,apuStack_50,0x14,0);
  if ((piStack_2c != (int *)0x0) && (iVar7 = piStack_2c[1], piStack_2c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar7 = piStack_2c[2];
    if ((iVar7 == 0) || (piStack_2c[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  if ((piStack_34 != (int *)0x0) && (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar7 = piStack_34[2];
    if ((iVar7 == 0) || (piStack_34[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  if ((piStack_3c != (int *)0x0) && (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar7 = piStack_3c[2];
    if ((iVar7 == 0) || (piStack_3c[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  iVar7 = 0xf0;
  do {
    piVar6 = *(int **)((int)&uStack_150 + iVar7 + 4);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)(auStack_160 + iVar7 + 0xc);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)(auStack_160 + iVar7 + 4);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    iVar7 = iVar7 + -0x30;
  } while (iVar7 != 0);
  piVar6 = uStack_220._4_4_;
  if ((uStack_220._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_220._4_4_[1], uStack_220._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_220._4_4_ + 8) * 4))(uStack_220._4_4_);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = apiStack_22c[2];
  if ((apiStack_22c[2] != (int *)0x0) &&
     (iVar7 = apiStack_22c[2][1], apiStack_22c[2][1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_22c[2] + 8) * 4))(apiStack_22c[2]);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = apiStack_22c[0];
  if ((apiStack_22c[0] != (int *)0x0) &&
     (iVar7 = apiStack_22c[0][1], apiStack_22c[0][1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_22c[0] + 8) * 4))(apiStack_22c[0]);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_24c;
  if ((piStack_24c != (int *)0x0) &&
     (iVar7 = piStack_24c[1], piStack_24c[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24c + 8) * 4))(piStack_24c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar1 = auStack_258._4_4_;
  if (((int *)auStack_258._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_258._4_4_ + 4), *(int *)(auStack_258._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_258._4_4_ + 8) * 4))(auStack_258._4_4_);
    iVar7 = *(int *)(uVar1 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_268._12_4_;
  if (((int *)auStack_268._12_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_268._12_4_ + 4), *(int *)(auStack_268._12_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_268._12_4_ + 8) * 4))(auStack_268._12_4_);
    iVar7 = *(int *)(uVar1 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar6 = piStack_27c;
  if ((piStack_27c != (int *)0x0) &&
     (iVar7 = piStack_27c[1], piStack_27c[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(piStack_27c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar1 = auStack_288._4_4_;
  if (((int *)auStack_288._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_288._4_4_ + 4), *(int *)(auStack_288._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_288._4_4_ + 8) * 4))(auStack_288._4_4_);
    iVar7 = *(int *)(uVar1 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar6 = piStack_28c;
  if ((piStack_28c != (int *)0x0) &&
     (iVar7 = piStack_28c[1], piStack_28c[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_28c + 8) * 4))(piStack_28c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = uStack_150._4_4_;
  if ((uStack_150._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_150._4_4_[1], uStack_150._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_150._4_4_ + 8) * 4))(uStack_150._4_4_);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = apiStack_15c[2];
  if ((apiStack_15c[2] != (int *)0x0) &&
     (iVar7 = apiStack_15c[2][1], apiStack_15c[2][1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_15c[2] + 8) * 4))(apiStack_15c[2]);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = apiStack_15c[0];
  if ((apiStack_15c[0] != (int *)0x0) &&
     (iVar7 = apiStack_15c[0][1], apiStack_15c[0][1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_15c[0] + 8) * 4))(apiStack_15c[0]);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  iVar7 = 0xa0;
  do {
    piVar6 = *(int **)((int)aiStack_218 + iVar7 + -4);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)(auStack_230 + iVar7 + 0xc);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)(auStack_230 + iVar7 + 4);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    iVar7 = iVar7 + -0x28;
  } while (iVar7 != 0);
  if (cStack_1d < '\0') {
    unnamed_function_14769(uStack_28);
  }
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if (cStack_11 < '\0') {
    unnamed_function_14769(auStack_1c[0]);
  }
  uVar2 = uStack_148;
  cStack_13d = '\x05';
  uStack_148._6_2_ = SUB82(uVar2,6);
  uStack_148._0_6_ = (uint6)CONCAT14(uRam001379f5,uRam001379f1);
  apuStack_50[0] = &uStack_148;
  puVar4 = puVar3 + 4;
  apuStack_2a8[0] = puVar4;
  unnamed_function_8679(aiStack_218,apuStack_2a8,apuStack_50[0],apuStack_50);
  iVar7 = aiStack_218[0];
  *(undefined4 *)(aiStack_218[0] + 0x24) = 0;
  iVar8 = *(int *)(aiStack_218[0] + 0x28);
  *(undefined4 *)(aiStack_218[0] + 0x28) = 0x1743cc;
  uVar9 = *(uint *)(iVar8 + 4);
  if (uVar9 != 0) {
    (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(aiStack_218[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1d2d68;
  *(undefined4 *)(iVar7 + 0x24) = 0x3392;
  *(undefined4 **)(iVar7 + 0x1c) = puVar3;
  if (cStack_13d < '\0') {
    unnamed_function_14769((undefined4)uStack_148);
  }
  uVar2 = uStack_148;
  cStack_13d = '\x06';
  uStack_148._0_6_ = CONCAT24(uRam0013c5c1,uRam0013c5bd);
  uStack_148._7_1_ = SUB81(uVar2,7);
  uStack_148._0_7_ = (uint7)(uint6)uStack_148;
  apuStack_50[0] = &uStack_148;
  apuStack_2a8[0] = puVar4;
  unnamed_function_8679(aiStack_218,apuStack_2a8,apuStack_50[0],apuStack_50);
  iVar7 = aiStack_218[0];
  *(undefined4 *)(aiStack_218[0] + 0x24) = 0;
  iVar8 = *(int *)(aiStack_218[0] + 0x28);
  *(undefined4 *)(aiStack_218[0] + 0x28) = 0x1743cc;
  uVar9 = *(uint *)(iVar8 + 4);
  if (uVar9 != 0) {
    (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(aiStack_218[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1d2d78;
  *(undefined4 *)(iVar7 + 0x24) = 0x3393;
  *(undefined4 **)(iVar7 + 0x1c) = puVar3;
  if (cStack_13d < '\0') {
    unnamed_function_14769((undefined4)uStack_148);
  }
  uStack_140 = 0;
  uStack_148 = 0x7466654c646c6f68;
  cStack_13d = '\b';
  apuStack_50[0] = &uStack_148;
  apuStack_2a8[0] = puVar4;
  unnamed_function_8679(aiStack_218,apuStack_2a8,apuStack_50[0],apuStack_50);
  iVar7 = aiStack_218[0];
  *(undefined4 *)(aiStack_218[0] + 0x24) = 0;
  iVar8 = *(int *)(aiStack_218[0] + 0x28);
  *(undefined4 *)(aiStack_218[0] + 0x28) = 0x1743cc;
  uVar9 = *(uint *)(iVar8 + 4);
  if (uVar9 != 0) {
    (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(aiStack_218[0] + 0x1c));
  }
  *(undefined4 *)(iVar7 + 0x28) = 0x1d2d88;
  *(undefined4 *)(iVar7 + 0x24) = 0x3394;
  *(undefined4 **)(iVar7 + 0x1c) = puVar3;
  if (cStack_13d < '\0') {
    unnamed_function_14769((undefined4)uStack_148);
  }
  cStack_13d = '\a';
  uStack_148._0_3_ = (undefined3)uRam00146a18;
  uStack_148._0_7_ = CONCAT43(CONCAT31(uRam00146a1c,uRam00146a18._3_1_),(undefined3)uStack_148);
  uStack_148 = (ulonglong)(uint7)uStack_148;
  apuStack_50[0] = &uStack_148;
  puVar4 = puVar3 + 7;
  apuStack_2a8[0] = puVar4;
  unnamed_function_8710(aiStack_218,apuStack_2a8,apuStack_50[0],apuStack_50);
  iVar7 = aiStack_218[0];
  *(undefined4 *)(aiStack_218[0] + 0x24) = 0;
  iVar8 = *(int *)(aiStack_218[0] + 0x28);
  *(undefined4 *)(aiStack_218[0] + 0x28) = 0x1743cc;
  uVar9 = *(uint *)(iVar8 + 4);
  if (uVar9 != 0) {
    (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(aiStack_218[0] + 0x1c));
  }
  *(undefined4 **)(iVar7 + 0x1c) = puVar3;
  *(undefined4 *)(iVar7 + 0x28) = 0x1d2d98;
  *(undefined4 *)(iVar7 + 0x24) = 0x3395;
  *(undefined4 *)(iVar7 + 0x34) = 0;
  iVar8 = *(int *)(iVar7 + 0x38);
  *(undefined4 *)(iVar7 + 0x38) = 0x1743cc;
  uVar9 = *(uint *)(iVar8 + 4);
  if (uVar9 != 0) {
    (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(iVar7 + 0x2c));
  }
  *(undefined4 *)(iVar7 + 0x38) = 0x1743cc;
  *(undefined4 *)(iVar7 + 0x34) = 0x1d5;
  if (cStack_13d < '\0') {
    unnamed_function_14769((undefined4)uStack_148);
  }
  cStack_13d = '\t';
  uStack_148 = uRam00133efc;
  uStack_140 = uRam00133f04;
  uStack_13f = 0;
  apuStack_50[0] = &uStack_148;
  apuStack_2a8[0] = puVar4;
  unnamed_function_8710(aiStack_218,apuStack_2a8,apuStack_50[0],apuStack_50);
  iVar7 = aiStack_218[0];
  *(undefined4 *)(aiStack_218[0] + 0x24) = 0;
  iVar8 = *(int *)(aiStack_218[0] + 0x28);
  *(undefined4 *)(aiStack_218[0] + 0x28) = 0x1743cc;
  uVar9 = *(uint *)(iVar8 + 4);
  if (uVar9 != 0) {
    (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(aiStack_218[0] + 0x1c));
  }
  *(undefined4 **)(iVar7 + 0x1c) = puVar3;
  *(undefined4 *)(iVar7 + 0x28) = 0x1d2da8;
  *(undefined4 *)(iVar7 + 0x24) = 0x3396;
  *(undefined4 *)(iVar7 + 0x34) = 0;
  iVar8 = *(int *)(iVar7 + 0x38);
  *(undefined4 *)(iVar7 + 0x38) = 0x1743cc;
  uVar9 = *(uint *)(iVar8 + 4);
  if (uVar9 != 0) {
    (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(iVar7 + 0x2c));
  }
  *(undefined4 *)(iVar7 + 0x38) = 0x1743cc;
  *(undefined4 *)(iVar7 + 0x34) = 0x1d5;
  if (cStack_13d < '\0') {
    unnamed_function_14769((undefined4)uStack_148);
  }
  cStack_13d = '\a';
  uStack_148._0_3_ = (undefined3)uRam0012e523;
  uStack_148._0_7_ = CONCAT43(CONCAT31(uRam0012e527,uRam0012e523._3_1_),(undefined3)uStack_148);
  uStack_148 = (ulonglong)(uint7)uStack_148;
  apuStack_50[0] = &uStack_148;
  apuStack_2a8[0] = puVar4;
  unnamed_function_8710(aiStack_218,apuStack_2a8,apuStack_50[0],apuStack_50);
  iVar7 = aiStack_218[0];
  *(undefined4 *)(aiStack_218[0] + 0x24) = 0;
  iVar8 = *(int *)(aiStack_218[0] + 0x28);
  *(undefined4 *)(aiStack_218[0] + 0x28) = 0x1743cc;
  uVar9 = *(uint *)(iVar8 + 4);
  if (uVar9 != 0) {
    (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(aiStack_218[0] + 0x1c));
  }
  *(undefined4 **)(iVar7 + 0x1c) = puVar3;
  *(undefined4 *)(iVar7 + 0x28) = 0x1d2db8;
  *(undefined4 *)(iVar7 + 0x24) = 0x3397;
  *(undefined4 *)(iVar7 + 0x34) = 0;
  iVar8 = *(int *)(iVar7 + 0x38);
  *(undefined4 *)(iVar7 + 0x38) = 0x1743cc;
  uVar9 = *(uint *)(iVar8 + 4);
  if (uVar9 != 0) {
    (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(iVar7 + 0x2c));
  }
  *(undefined4 *)(iVar7 + 0x38) = 0x1743cc;
  *(undefined4 *)(iVar7 + 0x34) = 0x1d5;
  if (cStack_13d < '\0') {
    unnamed_function_14769((undefined4)uStack_148);
  }
  return puVar3;
}



/* F12677   WASM index 12677  Address 0x80e9d625 */

void unnamed_function_12677(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param1_00;
  double dVar2;
  int iVar3;
  int *piVar4;
  double param3_00;
  int iVar5;
  int aiStack_e4 [3];
  undefined8 uStack_d8;
  undefined1 auStack_d0 [8];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar3 = *param2;
  pcVar1 = (char *)unnamed_function_7012(param3,0);
  if (*pcVar1 == '\0') {
    param3_00 = 0.9;
  }
  else {
    param1_00 = unnamed_function_7012(param3,0);
    param3_00 = unnamed_function_5753(param1_00);
  }
  if (*(char *)(iVar3 + 0x44) == '\x01') {
    *(undefined1 *)(iVar3 + 0x45) = 1;
    dVar2 = import::h::now();
    *(double *)(iVar3 + 0x48) = dVar2;
    unnamed_function_10925(1);
    uStack_2c = 4;
    uStack_c0 = 0;
    uStack_c8 = 0x3fd999999999999a;
    auStack_d0[0] = 2;
    auStack_b8 = ZEXT816(0);
    uStack_a8 = 2;
    auStack_a0 = ZEXT816(0);
    auStack_90 = ZEXT816(0);
    uStack_70 = 0;
    uStack_78 = 0x3ff0000000000000;
    uStack_80 = 2;
    auStack_68 = ZEXT816(0);
    uStack_50 = 0x3ff0000000000000;
    uStack_58 = 2;
    auStack_48 = ZEXT816(0);
    uStack_38 = 0;
    puStack_30 = auStack_d0;
    uStack_d8 = CONCAT44(4,puStack_30);
    unnamed_function_5755(auStack_28,&uStack_d8);
    unnamed_function_12684(iVar3,1.0,param3_00,auStack_28);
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
    iVar3 = 0xa0;
    do {
      piVar4 = *(int **)(auStack_d0 + iVar3 + -4);
      if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = *(int **)((int)aiStack_e4 + iVar3 + 8);
      if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = *(int **)((int)aiStack_e4 + iVar3);
      if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      iVar3 = iVar3 + -0x28;
    } while (iVar3 != 0);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12678   WASM index 12678  Address 0x80e9d9fc */

void unnamed_function_12678(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param1_00;
  int iVar2;
  int *piVar3;
  double param3_00;
  int iVar4;
  int aiStack_e4 [3];
  undefined8 uStack_d8;
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar2 = *param2;
  pcVar1 = (char *)unnamed_function_7012(param3,0);
  if (*pcVar1 == '\0') {
    param3_00 = 0.7;
  }
  else {
    param1_00 = unnamed_function_7012(param3,0);
    param3_00 = unnamed_function_5753(param1_00);
  }
  if (*(char *)(iVar2 + 0x44) == '\x01') {
    *(undefined1 *)(iVar2 + 0x45) = 0;
    unnamed_function_10925(0);
    uStack_2c = 4;
    auStack_d0[0] = 2;
    auStack_c8 = ZEXT816(0);
    auStack_b8 = ZEXT816(0);
    uStack_a8 = 2;
    auStack_a0 = ZEXT816(0);
    auStack_90 = ZEXT816(0);
    uStack_70 = 0;
    uStack_78 = 0x3fc999999999999a;
    uStack_80 = 2;
    auStack_68 = ZEXT816(0);
    uStack_50 = 0x3ff0000000000000;
    uStack_58 = 2;
    auStack_48 = ZEXT816(0);
    uStack_38 = 0;
    puStack_30 = auStack_d0;
    uStack_d8 = CONCAT44(4,puStack_30);
    unnamed_function_5755(auStack_28,&uStack_d8);
    unnamed_function_12684(iVar2,0.0,param3_00,auStack_28);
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
    iVar2 = 0xa0;
    do {
      piVar3 = *(int **)(auStack_d0 + iVar2 + -4);
      if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = *(int **)((int)aiStack_e4 + iVar2 + 8);
      if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = *(int **)((int)aiStack_e4 + iVar2);
      if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      iVar2 = iVar2 + -0x28;
    } while (iVar2 != 0);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12679   WASM index 12679  Address 0x80e9ddcc */

void unnamed_function_12679(undefined1 *param1,int *param2,undefined4 param3)

{
  double dVar1;
  int iVar2;
  
  iVar2 = *param2;
  dVar1 = import::h::now();
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  dVar1 = (dVar1 - *(double *)(iVar2 + 0x48)) / -1000.0 + 0.5;
  if (dVar1 <= 0.0) {
    dVar1 = 0.0;
  }
  *(double *)(param1 + 8) = dVar1;
  return;
}



/* F12680   WASM index 12680  Address 0x80e9de3c */

void unnamed_function_12680(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = *(undefined8 *)(*param2 + 0x50);
  return;
}



/* F12681   WASM index 12681  Address 0x80e9de73 */

undefined4 * unnamed_function_12681(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1d2d4c;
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
  unnamed_function_12905(param1 + 10);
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



/* F12682   WASM index 12682  Address 0x80e9dff5 */

void unnamed_function_12682(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_12681(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F12683   WASM index 12683  Address 0x80e9e000 */

void unnamed_function_12683(int param1)

{
  if (*(char *)(param1 + 0x44) == '\x01') {
    unnamed_function_12906(param1 + 0x28);
  }
  if (*(char *)(param1 + 0x45) == '\x01') {
    unnamed_function_10925(0);
  }
  *(undefined1 *)(param1 + 0x44) = 0;
  return;
}



/* F12684   WASM index 12684  Address 0x80e9e02e */

void unnamed_function_12684(int param1,double param2,double param3,undefined1 (*param4) [16])

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 (*param1_00) [16];
  int iVar3;
  undefined1 auVar4 [16];
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 uStack_138;
  undefined7 uStack_137;
  undefined4 uStack_130;
  int *piStack_12c;
  int *piStack_128;
  int *piStack_124;
  undefined1 auStack_120 [12];
  int *piStack_114;
  undefined4 uStack_110;
  undefined1 uStack_108;
  double dStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [12];
  int *piStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [20];
  int *piStack_8c;
  int *piStack_84;
  int *piStack_7c;
  uint auStack_74 [2];
  char cStack_69;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uStack_130 = 0;
  piStack_12c = (int *)0x0;
  uStack_138 = 3;
  uStack_140 = 0x13888b;
  piStack_124 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_124 + 0x17) = 7;
  *piStack_124 = 0x174328;
  piStack_124[1] = 0;
  piStack_124[2] = 0;
  *(undefined1 *)((int)piStack_124 + 0x13) = 0;
  piStack_124[3] = iRam0012e523;
  *(uint *)((int)piStack_124 + 0xf) = CONCAT31(uRam0012e527,iRam0012e523._3_1_);
  _auStack_120 = ZEXT816(0);
  uStack_f8 = 0;
  dStack_100 = param3 * 1000.0;
  uStack_108 = 2;
  uStack_110 = 0x135059;
  _auStack_f0 = ZEXT816(0);
  uStack_e0 = 0x142614;
  piStack_128 = piStack_124 + 3;
  auStack_d8 = *param4;
  uStack_c8 = *(undefined4 *)param4[1];
  piStack_c4 = *(int **)(param4[1] + 4);
  if (piStack_c4 != (int *)0x0) {
    piStack_c4[1] = piStack_c4[1] + 1;
  }
  uStack_c0 = *(undefined4 *)(param4[1] + 8);
  piStack_bc = *(int **)(param4[1] + 0xc);
  if (piStack_bc != (int *)0x0) {
    piStack_bc[1] = piStack_bc[1] + 1;
  }
  uStack_b8 = *(undefined4 *)param4[2];
  piStack_b4 = *(int **)(param4[2] + 4);
  if (piStack_b4 != (int *)0x0) {
    piStack_b4[1] = piStack_b4[1] + 1;
  }
  uStack_ac = 3;
  puStack_b0 = &uStack_140;
  uStack_148 = CONCAT44(3,puStack_b0);
  unnamed_function_5756(auStack_28,&uStack_148);
  param1_00 = (undefined1 (*) [16])(param1 + 0x58);
  unnamed_function_240(param1_00,auStack_28);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_b4;
  if ((piStack_b4 != (int *)0x0) && (iVar3 = piStack_b4[1], piStack_b4[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar3 = piStack_bc[1], piStack_bc[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar3 = piStack_c4[1], piStack_c4[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) && (iVar3 = piStack_e4[1], piStack_e4[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_f0._4_4_;
  if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(auStack_f0._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_f8._4_4_;
  if ((uStack_f8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uStack_f8._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_114;
  if ((piStack_114 != (int *)0x0) &&
     (iVar3 = piStack_114[1], piStack_114[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_120._4_4_;
  if (((int *)auStack_120._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_120._4_4_ + 4), *(int *)(auStack_120._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 8) * 4))(auStack_120._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_124;
  if ((piStack_124 != (int *)0x0) &&
     (iVar3 = piStack_124[1], piStack_124[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x44) == '\x01') {
    *(double *)(param1 + 0x50) = param2;
    uStack_130 = 0;
    piStack_12c = (int *)0x0;
    uStack_138 = 3;
    uStack_140 = 0x13ba9a;
    piStack_124 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_124 + 0x17) = 4;
    *piStack_124 = 0x174328;
    piStack_124[1] = 0;
    piStack_124[2] = 0;
    *(undefined1 *)(piStack_124 + 4) = 0;
    piStack_124[3] = 0x66666623;
    uStack_2c = 2;
    _auStack_120 = ZEXT816(0);
    uStack_f8 = 0;
    uStack_108 = 2;
    uStack_110 = 0x12e523;
    _auStack_f0 = ZEXT816(0);
    piStack_128 = piStack_124 + 3;
    puStack_30 = &uStack_140;
    uStack_150 = CONCAT44(2,puStack_30);
    dStack_100 = param2;
    unnamed_function_5756(auStack_28,&uStack_150);
    piVar1 = piStack_e4;
    if ((piStack_e4 != (int *)0x0) &&
       (iVar3 = piStack_e4[1], piStack_e4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_f0._4_4_;
    if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(auStack_f0._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_f8._4_4_;
    if ((uStack_f8._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uStack_f8._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_114;
    if ((piStack_114 != (int *)0x0) &&
       (iVar3 = piStack_114[1], piStack_114[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_120._4_4_;
    if (((int *)auStack_120._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_120._4_4_ + 4), *(int *)(auStack_120._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 8) * 4))(auStack_120._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_124;
    if ((piStack_124 != (int *)0x0) &&
       (iVar3 = piStack_124[1], piStack_124[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if ((*param1_00)[0] == '\x05') {
      uStack_34 = 10;
      uStack_38 = 0x139bde;
      auVar4 = *param1_00;
      uStack_140 = auVar4._0_4_;
      uStack_13c = auVar4._4_4_;
      uStack_138 = auVar4[8];
      uStack_137 = auVar4._9_7_;
      uStack_130 = *(undefined4 *)(param1 + 0x68);
      piStack_12c = *(int **)(param1 + 0x6c);
      if (piStack_12c != (int *)0x0) {
        piStack_12c[1] = piStack_12c[1] + 1;
      }
      piStack_128 = *(int **)(param1 + 0x70);
      piStack_124 = *(int **)(param1 + 0x74);
      if (piStack_124 != (int *)0x0) {
        piStack_124[1] = piStack_124[1] + 1;
      }
      iVar3 = *(int *)(param1 + 0x7c);
      auStack_120._0_8_ = *(undefined8 *)(param1 + 0x78);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      uStack_64 = 1;
      puStack_68 = &uStack_140;
      uStack_158 = CONCAT44(1,puStack_68);
      unnamed_function_5755(&uStack_60,&uStack_158);
      uStack_160 = CONCAT44(uStack_34,uStack_38);
      uStack_188 = uStack_60;
      auStack_180 = auStack_58;
      auStack_170 = auStack_48;
      unnamed_function_7016(auStack_28,&uStack_160,&uStack_188);
      uVar2 = auStack_120._4_4_;
      if (((int *)auStack_120._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_120._4_4_ + 4), *(int *)(auStack_120._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 8) * 4))(auStack_120._4_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = piStack_124;
      if ((piStack_124 != (int *)0x0) &&
         (iVar3 = piStack_124[1], piStack_124[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_12c;
      if ((piStack_12c != (int *)0x0) &&
         (iVar3 = piStack_12c[1], piStack_12c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
    auStack_74[0] = auStack_74[0] & 0xffffff00;
    cStack_69 = '\0';
    uStack_140 = 0x143d1f;
    uStack_138 = auStack_28[0];
    uStack_137 = auStack_28._1_7_;
    uStack_130 = auStack_28._8_4_;
    piStack_12c = auStack_28._12_4_;
    piStack_128 = (int *)uStack_18;
    piStack_124 = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    auVar4._4_4_ = uStack_8;
    auVar4._0_4_ = piStack_c;
    auVar4._8_4_ = piStack_4;
    auVar4._12_4_ = 0;
    _auStack_120 = auVar4 << 0x20;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_a4 = 1;
    puStack_a8 = &uStack_140;
    uStack_190 = CONCAT44(1,puStack_a8);
    unnamed_function_5756(auStack_a0,&uStack_190);
    unnamed_function_12909(param1 + 0x28,auStack_74,auStack_a0);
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
    piVar1 = piStack_114;
    if ((piStack_114 != (int *)0x0) &&
       (iVar3 = piStack_114[1], piStack_114[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (((int *)auStack_120._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_120._4_4_ + 4), *(int *)(auStack_120._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 8) * 4))(auStack_120._4_4_);
      iVar3 = *(int *)(auStack_120._4_4_ + 8);
      if ((iVar3 == 0) || (*(int *)(auStack_120._4_4_ + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 0x10) * 4))(auStack_120._4_4_)
        ;
      }
    }
    piVar1 = piStack_124;
    if ((piStack_124 != (int *)0x0) &&
       (iVar3 = piStack_124[1], piStack_124[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_69 < '\0') {
      unnamed_function_14769(auStack_74[0]);
    }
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
  }
  return;
}



/* F12685   WASM index 12685  Address 0x80e9eede */

void unnamed_function_12685(undefined4 param1)

{
  if (iRam001f4710 < 0) {
    unnamed_function_14769(uRam001f4708);
  }
  return;
}



/* F12686   WASM index 12686  Address 0x80e9ef03 */

void unnamed_function_12686(undefined4 param1)

{
  if (iRam001f471c < 0) {
    unnamed_function_14769(uRam001f4714);
  }
  return;
}



/* F12687   WASM index 12687  Address 0x80e9ef28 */

void unnamed_function_12687(undefined4 param1)

{
  if (iRam001f4728 < 0) {
    unnamed_function_14769(uRam001f4720);
  }
  return;
}



/* F12688   WASM index 12688  Address 0x80e9ef4d */

void unnamed_function_12688(undefined4 param1)

{
  if (iRam001f4734 < 0) {
    unnamed_function_14769(uRam001f472c);
  }
  return;
}



/* F12689   WASM index 12689  Address 0x80e9ef72 */

void unnamed_function_12689(undefined4 param1)

{
  if (iRam001f4740 < 0) {
    unnamed_function_14769(uRam001f4738);
  }
  return;
}



/* F12690   WASM index 12690  Address 0x80e9ef97 */

void unnamed_function_12690(undefined4 param1)

{
  if (iRam001f474c < 0) {
    unnamed_function_14769(uRam001f4744);
  }
  return;
}



/* F12692   WASM index 12692  Address 0x80ea4f03 */

void unnamed_function_12692(undefined4 *param1,undefined4 param2)

{
  unnamed_function_12716(*param1);
  return;
}



/* F12693   WASM index 12693  Address 0x80ea4f0f */

void unnamed_function_12693(int *param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    iVar1 = *(int *)*param1;
    iVar2 = *(int *)(iVar1 + 0x88);
    *(int *)(iVar1 + 0x88) = iVar2 + 1;
    if (0 < iVar2) {
      *(undefined1 *)(iVar1 + 0x6c) = 1;
    }
  }
  return;
}



/* F12694   WASM index 12694  Address 0x80ea4f54 */

void unnamed_function_12694(int *param1,undefined4 param2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    iVar1 = *(int *)*param1;
    iVar2 = *(int *)(iVar1 + 0x88);
    *(int *)(iVar1 + 0x88) = iVar2 + 1;
    if (0 < iVar2) {
      *(undefined1 *)(iVar1 + 0x6c) = 1;
    }
  }
  return;
}



/* F12695   WASM index 12695  Address 0x80ea4f97 */

void unnamed_function_12695(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined4 param1_01;
  
  param1_01 = *param2;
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
  unnamed_function_12724(param1_01,uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12696   WASM index 12696  Address 0x80ea4ffc */

void unnamed_function_12696(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int iVar1;
  int param1_00;
  int iVar2;
  int iVar3;
  
  param1_00 = *param2;
  iVar2 = *(int *)(param1_00 + 0x8c);
  iVar3 = iVar2;
  if (*(int *)(param1_00 + 0x90) != 0) {
    iVar3 = *(int *)(param1_00 + 0x90) * 0x60 + iVar2;
    do {
      iVar3 = iVar3 + -0x60;
      iVar1 = unnamed_function_4351(iVar3);
    } while (iVar2 != iVar1);
    iVar3 = *(int *)(param1_00 + 0x8c);
  }
  *(int *)(param1_00 + 0x90) = (iVar2 - iVar3) / 0x60;
  unnamed_function_12704(param1_00 + 0x98,*(undefined4 *)(param1_00 + 0x98));
  *(undefined1 *)(param1_00 + 0x6d) = 0;
  unnamed_function_12715();
  unnamed_function_12707(param1_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12697   WASM index 12697  Address 0x80ea50ae */

void unnamed_function_12697(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  uint uVar1;
  
  uVar1 = unnamed_function_12716(*param2);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F12698   WASM index 12698  Address 0x80ea50e9 */

void unnamed_function_12698(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined4 param1_01;
  
  param1_01 = *param2;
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
  unnamed_function_12728(param1_01,uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12699   WASM index 12699  Address 0x80ea514e */

void unnamed_function_12699(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int param1_00;
  int *piVar3;
  int iVar4;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [12];
  undefined8 uStack_10;
  undefined1 uStack_8;
  char cStack_5;
  
  iVar4 = 0;
  param1_00 = *param2;
  if (*(char *)(param1_00 + 0x6d) == '\x01') {
    if (*(int *)(param1_00 + 0x90) != 0) {
      piVar3 = *(int **)(param1_00 + 0x8c);
      do {
        if (*(int *)(param1_00 + 0xa8) == *piVar3) {
          unnamed_function_12728(param1_00,iVar4);
          break;
        }
        piVar3 = piVar3 + 0x18;
        iVar4 = iVar4 + 1;
      } while (*(int *)(param1_00 + 0x90) != iVar4);
    }
  }
  else {
    uStack_8 = 0;
    uStack_10 = 0x706c65486e65706f;
    cStack_5 = '\b';
    _auStack_20 = ZEXT816(0);
    auStack_30 = ZEXT816(0);
    auStack_38[0] = 4;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x1743b8;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    auStack_1c._0_4_ = puVar2;
    auStack_20 = (undefined1  [4])(puVar2 + 3);
    unnamed_function_11890(&uStack_10,auStack_38);
    uVar1 = auStack_1c._8_4_;
    if (((int *)auStack_1c._8_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_1c._8_4_ + 4), *(int *)(auStack_1c._8_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._8_4_ + 8) * 4))(auStack_1c._8_4_);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_1c._0_4_;
    if (((int *)auStack_1c._0_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_1c._0_4_ + 4), *(int *)(auStack_1c._0_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._0_4_ + 8) * 4))(auStack_1c._0_4_);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_30._12_4_;
    if (((int *)auStack_30._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}


