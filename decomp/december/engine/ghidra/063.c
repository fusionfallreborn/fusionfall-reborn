
/* F6300   WASM index 6300  Address 0x8068853e */

void unnamed_function_6300(undefined4 param1)

{
  if (*(uint *)(iRam001e4574 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e4574 + 4) * 4))(uRam001e4568);
  }
  return;
}



/* F6301   WASM index 6301  Address 0x8068855f */

void unnamed_function_6301(undefined4 param1,int *param2)

{
  double dVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int aiStack_26c [3];
  undefined8 uStack_260;
  undefined4 auStack_258 [2];
  undefined1 uStack_250;
  double dStack_248;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined4 uStack_228;
  undefined1 uStack_220;
  double dStack_218;
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined4 uStack_1f8;
  undefined1 uStack_1f0;
  double dStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  undefined1 uStack_1c0;
  double dStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  undefined1 uStack_190;
  double dStack_188;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined1 uStack_160;
  double dStack_158;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined1 uStack_130;
  double dStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined1 uStack_100;
  undefined8 uStack_f8;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined1 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined1 uStack_a0;
  longlong lStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined1 uStack_70;
  double dStack_68;
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined1 uStack_40;
  double dStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  dVar1 = 0.0;
  auStack_258[0] = 0x147958;
  uStack_240 = 0;
  uStack_250 = 2;
  auStack_238 = ZEXT816(0);
  uStack_228 = 0x14791a;
  uStack_210 = 0;
  uStack_220 = 2;
  auStack_208 = ZEXT816(0);
  uStack_1f8 = 0x141915;
  uStack_1f0 = 2;
  uStack_1d0 = 0;
  auStack_1e0 = ZEXT816(0);
  uStack_1c8 = 0x133275;
  dStack_248 = (double)*param2;
  dStack_218 = (double)param2[1];
  dStack_1e8 = (double)param2[2];
  uStack_1c0 = 2;
  uStack_1a0 = 0;
  auStack_1b0 = ZEXT816(0);
  uStack_198 = 0x135480;
  uStack_190 = 2;
  uStack_170 = 0;
  auStack_180 = ZEXT816(0);
  uStack_168 = 0x131976;
  uStack_160 = 2;
  uStack_140 = 0;
  auStack_150 = ZEXT816(0);
  uStack_138 = 0x143319;
  dStack_1b8 = (double)param2[3];
  dStack_188 = (double)param2[4];
  dStack_158 = (double)param2[5];
  uStack_130 = 1;
  uStack_110 = 0;
  auStack_120 = ZEXT816(0);
  dStack_128 = (double)*(byte *)(param2 + 6);
  uStack_108 = 0x143e3b;
  if (*(char *)((int)param2 + 0x27) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,param2[7],param2[8]);
  }
  else {
    iStack_8 = param2[9];
    uStack_10 = *(undefined8 *)(param2 + 7);
  }
  uStack_f8 = 0;
  uStack_100 = 3;
  puStack_ec = (undefined4 *)export::_Znwm(0x18);
  *puStack_ec = 0x174328;
  *(undefined8 *)(puStack_ec + 1) = 0;
  *(undefined8 *)(puStack_ec + 3) = uStack_10;
  puStack_ec[5] = iStack_8;
  auStack_e8 = ZEXT816(0);
  puStack_f0 = puStack_ec + 3;
  uStack_d8 = 0x133f06;
  uStack_c0 = 0;
  uStack_d0 = 2;
  auStack_b8 = ZEXT816(0);
  uStack_a8 = 0x13a871;
  uStack_a0 = 1;
  uStack_c8 = *(undefined8 *)(param2 + 10);
  uVar5 = 0;
  if (param2[2] == 0) {
    uVar5 = 0x3ff00000;
  }
  lStack_98 = (ulonglong)uVar5 << 0x20;
  uStack_80 = 0;
  auStack_90 = ZEXT816(0);
  uStack_70 = 1;
  uStack_78 = 0x1433d1;
  dStack_68 = (double)(iRam001e4578 == param2[1] && iRam001e4578 != 0);
  uStack_50 = 0;
  auStack_60 = ZEXT816(0);
  if (param2[2] == 0) {
    dVar1 = unnamed_function_7049();
    dVar1 = (double)param2[3] - FLOOR(FLOOR(dVar1) / 1000.0 - *(double *)(param2 + 10));
    if (dVar1 <= 0.0) {
      dVar1 = 0.0;
    }
    dVar1 = (double)(int)dVar1;
  }
  uStack_14 = 0xc;
  uStack_30 = 0;
  uStack_40 = 2;
  uStack_48 = 0x135f89;
  auStack_28 = ZEXT816(0);
  puStack_18 = auStack_258;
  uStack_260 = CONCAT44(0xc,puStack_18);
  dStack_38 = dVar1;
  unnamed_function_5756(param1,&uStack_260);
  iVar3 = 0x240;
  do {
    piVar2 = *(int **)((int)auStack_258 + iVar3 + -4);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)aiStack_26c + iVar3 + 8);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)aiStack_26c + iVar3);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar3 = iVar3 + -0x30;
  } while (iVar3 != 0);
  return;
}



/* F6302   WASM index 6302  Address 0x80688a8c */

int * unnamed_function_6302(undefined4 param1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  double dVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  char *pcVar18;
  uint uVar19;
  int *piVar20;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  int iStack_70;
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
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar14 = 0;
  iVar9 = 0;
  uStack_4 = 0xb;
  uStack_8 = 0x1540f9;
  uStack_90 = 0xb001540f9;
  uVar7 = unnamed_function_7014(param1,&uStack_90);
  iVar8 = unnamed_function_5749(uVar7);
  if (iVar8 == 0) {
    dVar11 = unnamed_function_5753(uVar7);
  }
  else {
    lVar12 = unnamed_function_5751(uVar7);
    dVar11 = (double)lVar12;
  }
  iVar8 = unnamed_function_5280(dVar11);
  uVar4 = uRam001e4544;
  if (uRam001e4544 != 0) {
    iVar13 = uRam001e4544 * 0x38;
    piVar15 = piRam001e4540;
    do {
      if (*piVar15 == iVar8) goto code_r0x8068904f;
      piVar15 = piVar15 + 0xe;
      iVar13 = iVar13 + -0x38;
    } while (iVar13 != 0);
  }
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  if (uRam001e4544 != 0) {
    do {
      piVar15 = (int *)((int)piRam001e4540 + iVar14);
      if (*piVar15 == iVar8) {
        *(undefined1 *)(piVar15 + 8) = 0;
        piVar15[6] = 0;
        piVar15[7] = 0;
        *(undefined1 (*) [16])(piVar15 + 2) = ZEXT816(0);
        piVar17 = piVar15 + 9;
        if (*(char *)((int)piVar15 + 0x2f) < '\0') {
          unnamed_function_14769(*piVar17);
          piVar15[0xb] = 0;
          piVar17[0] = 0;
          piVar17[1] = 0;
        }
        piVar15[0xb] = uStack_14;
        *(ulonglong *)piVar17 = CONCAT44(uStack_18,uStack_1c);
        uStack_14 = uStack_14 & 0xffffff;
        uStack_1c = uStack_1c & 0xffffff00;
        *(undefined8 *)(piVar15 + 0xc) = uStack_10;
        goto code_r0x80689007;
      }
      iVar14 = iVar14 + 0x38;
    } while (uRam001e4544 * 0x38 != iVar14);
  }
  if (uRam001e4544 == uRam001e4548) {
    uVar16 = uRam001e4544 + 1;
    if (0x4924924 < uVar16) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar19 = uRam001e4548 << 1;
    if (uRam001e4548 << 1 <= uVar16) {
      uVar19 = uVar16;
    }
    uVar16 = 0x4924924;
    if (uRam001e4548 < 0x2492492) {
      uVar16 = uVar19;
    }
    if (uVar16 != 0) {
      if (0x4924924 < uVar16) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar9 = export::_Znwm(uVar16 * 0x38);
    }
    uVar19 = uStack_14;
    uVar2 = CONCAT44(uStack_18,uStack_1c);
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    piVar17 = (int *)(iVar9 + uVar4 * 0x38);
    *piVar17 = iVar8;
    *(undefined8 *)(piVar17 + 2) = uStack_38;
    auVar1._8_8_ = uStack_28;
    auVar1._0_8_ = uStack_30;
    *(undefined1 (*) [16])(piVar17 + 4) = auVar1;
    *(undefined1 *)(piVar17 + 8) = (undefined1)uStack_20;
    *(undefined8 *)(piVar17 + 9) = uVar2;
    piVar17[0xb] = uVar19;
    *(undefined8 *)(piVar17 + 0xc) = uStack_10;
    uVar4 = uRam001e4544;
    piVar3 = piRam001e4540;
    piVar15 = piVar17 + uRam001e4544 * -0xe;
    if (uRam001e4544 != 0) {
      iVar14 = uRam001e4544 * 0x38;
      piVar5 = piRam001e4540;
      piVar6 = piVar15;
      if (((iVar14 - 0x38U) / 0x38 & 1) == 0) {
        *piVar15 = *piRam001e4540;
        *(char *)(piVar15 + 8) = (char)piVar3[8];
        *(undefined1 (*) [16])(piVar15 + 4) = *(undefined1 (*) [16])(piVar3 + 4);
        *(undefined8 *)(piVar15 + 2) = *(undefined8 *)(piVar3 + 2);
        piVar15[0xb] = piVar3[0xb];
        *(undefined8 *)(piVar15 + 9) = *(undefined8 *)(piVar3 + 9);
        piVar3[9] = 0;
        piVar3[10] = 0;
        piVar3[0xb] = 0;
        *(undefined8 *)(piVar15 + 0xc) = *(undefined8 *)(piVar3 + 0xc);
        piVar5 = piVar3 + 0xe;
        piVar6 = piVar15 + 0xe;
      }
      if (0x37 < iVar14 - 0x38U) {
        do {
          *piVar6 = *piVar5;
          *(char *)(piVar6 + 8) = (char)piVar5[8];
          *(undefined1 (*) [16])(piVar6 + 4) = *(undefined1 (*) [16])(piVar5 + 4);
          *(undefined8 *)(piVar6 + 2) = *(undefined8 *)(piVar5 + 2);
          piVar6[0xb] = piVar5[0xb];
          piVar20 = piVar5 + 9;
          *(undefined8 *)(piVar6 + 9) = *(undefined8 *)piVar20;
          piVar5[0xb] = 0;
          piVar20[0] = 0;
          piVar20[1] = 0;
          piVar6[0xe] = piVar5[0xe];
          *(undefined8 *)(piVar6 + 0xc) = *(undefined8 *)(piVar5 + 0xc);
          *(char *)(piVar6 + 0x16) = (char)piVar5[0x16];
          *(undefined1 (*) [16])(piVar6 + 0x12) = *(undefined1 (*) [16])(piVar5 + 0x12);
          *(undefined8 *)(piVar6 + 0x10) = *(undefined8 *)(piVar5 + 0x10);
          piVar6[0x19] = piVar5[0x19];
          piVar20 = piVar5 + 0x17;
          *(undefined8 *)(piVar6 + 0x17) = *(undefined8 *)piVar20;
          piVar5[0x19] = 0;
          piVar20[0] = 0;
          piVar20[1] = 0;
          *(undefined8 *)(piVar6 + 0x1a) = *(undefined8 *)(piVar5 + 0x1a);
          piVar6 = piVar6 + 0x1c;
          piVar5 = piVar5 + 0x1c;
        } while (piVar5 != piVar3 + uVar4 * 0xe);
      }
      pcVar18 = (char *)((int)piVar3 + 0x2f);
      do {
        if (*pcVar18 < '\0') {
          unnamed_function_14769(*(undefined4 *)(pcVar18 + -0xb));
        }
        pcVar18 = pcVar18 + 0x38;
        iVar14 = iVar14 + -0x38;
      } while (iVar14 != 0);
    }
    uRam001e4544 = (int)(uVar4 * 0x38 + 0x38) / 0x38;
    uRam001e4548 = uVar16;
    if (piRam001e4540 != (int *)0x0) {
      piVar3 = piRam001e4540;
      piRam001e4540 = piVar15;
      unnamed_function_14769(piVar3);
      piVar15 = piRam001e4540;
    }
  }
  else {
    piVar17 = piRam001e4540 + uRam001e4544 * 0xe;
    *piVar17 = iVar8;
    *(undefined1 *)(piVar17 + 8) = 0;
    *(undefined1 (*) [16])(piVar17 + 4) = ZEXT816(0);
    piVar17[2] = 0;
    piVar17[3] = 0;
    piVar17[0xb] = 0;
    piVar17[9] = 0;
    piVar17[10] = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    piVar17[0xc] = 0;
    piVar17[0xd] = 0;
    piVar15 = piRam001e4540;
  }
  piRam001e4540 = piVar15;
  uRam001e4544 = ((int)piVar17 + (0x38 - (int)piRam001e4540)) / 0x38;
code_r0x80689007:
  if ((int)uStack_14 < 0) {
    unnamed_function_14769(uStack_1c);
  }
  iVar14 = *piRam001e4540;
  piVar15 = piRam001e4540;
  while (iVar14 != iVar8) {
    piVar15 = piVar15 + 0xe;
    iVar14 = *piVar15;
  }
code_r0x8068904f:
  piVar15[2] = iVar8;
  uStack_3c = 0xb;
  uStack_40 = 0x1540db;
  uStack_98 = 0xb001540db;
  uVar7 = unnamed_function_7014(param1,&uStack_98);
  iVar14 = unnamed_function_5749(uVar7);
  if (iVar14 == 0) {
    dVar11 = unnamed_function_5753(uVar7);
  }
  else {
    lVar12 = unnamed_function_5751(uVar7);
    dVar11 = (double)lVar12;
  }
  iVar14 = unnamed_function_5280(dVar11);
  piVar15[3] = iVar14;
  uStack_44 = 6;
  uStack_48 = 0x1419db;
  uStack_a0 = 0x6001419db;
  uVar7 = unnamed_function_7014(param1,&uStack_a0);
  iVar14 = unnamed_function_5749(uVar7);
  if (iVar14 == 0) {
    dVar11 = unnamed_function_5753(uVar7);
  }
  else {
    lVar12 = unnamed_function_5751(uVar7);
    dVar11 = (double)lVar12;
  }
  iVar14 = unnamed_function_5280(dVar11);
  piVar15[4] = iVar14;
  uStack_4c = 0xc;
  uStack_50 = 0x13329c;
  uStack_a8 = 0xc0013329c;
  uVar7 = unnamed_function_7014(param1,&uStack_a8);
  iVar14 = unnamed_function_5749(uVar7);
  if (iVar14 == 0) {
    dVar11 = unnamed_function_5753(uVar7);
  }
  else {
    lVar12 = unnamed_function_5751(uVar7);
    dVar11 = (double)lVar12;
  }
  iVar14 = unnamed_function_5280(dVar11);
  piVar15[5] = iVar14;
  uStack_54 = 9;
  uStack_58 = 0x135489;
  uStack_b0 = 0x900135489;
  uVar7 = unnamed_function_7014(param1,&uStack_b0);
  iVar14 = unnamed_function_5749(uVar7);
  if (iVar14 == 0) {
    dVar11 = unnamed_function_5753(uVar7);
  }
  else {
    lVar12 = unnamed_function_5751(uVar7);
    dVar11 = (double)lVar12;
  }
  iVar14 = unnamed_function_5280(dVar11);
  piVar15[6] = iVar14;
  uStack_5c = 10;
  uStack_60 = 0x131980;
  uStack_b8 = 0xa00131980;
  uVar7 = unnamed_function_7014(param1,&uStack_b8);
  iVar14 = unnamed_function_5749(uVar7);
  if (iVar14 == 0) {
    dVar11 = unnamed_function_5753(uVar7);
  }
  else {
    lVar12 = unnamed_function_5751(uVar7);
    dVar11 = (double)lVar12;
  }
  iVar14 = unnamed_function_5280(dVar11);
  piVar15[7] = iVar14;
  uStack_64 = 0xc;
  uStack_68 = 0x143325;
  uStack_c0 = 0xc00143325;
  uVar7 = unnamed_function_7014(param1,&uStack_c0);
  iVar14 = unnamed_function_5749(uVar7);
  if (iVar14 == 0) {
    dVar11 = unnamed_function_5753(uVar7);
  }
  else {
    lVar12 = unnamed_function_5751(uVar7);
    dVar11 = (double)lVar12;
  }
  iVar14 = unnamed_function_5280(dVar11);
  *(bool *)(piVar15 + 8) = iVar14 != 0;
  uStack_7c = 7;
  uStack_80 = 0x143e41;
  uStack_c8 = 0x700143e41;
  uVar7 = (undefined4)((ulonglong)dVar11 >> 0x20);
  uVar10 = unnamed_function_7014(param1,&uStack_c8);
  iVar14 = unnamed_function_5754(uVar10);
  if (iVar14 == 0) {
    iStack_70 = 0;
    uStack_78 = 0;
  }
  else {
    uStack_84 = 7;
    uStack_88 = 0x143e41;
    uStack_d0 = 0x700143e41;
    uVar10 = unnamed_function_7014(param1,&uStack_d0);
    unnamed_function_5761(&uStack_78,uVar10);
  }
  if (*(char *)((int)piVar15 + 0x2f) < '\0') {
    unnamed_function_14769(piVar15[9]);
  }
  piVar15[0xb] = iStack_70;
  *(undefined8 *)(piVar15 + 9) = uStack_78;
  dVar11 = unnamed_function_7049();
  *(double *)(piVar15 + 0xc) = FLOOR(dVar11) / 1000.0;
  if (*(char *)(iRam001e4574 + 8) == '\0') {
    (**(code **)((ulonglong)uRam001e4570 * 4))(CONCAT44(uVar7,0x1e4568),piVar15 + 2);
  }
  return piVar15 + 2;
}



/* F6303   WASM index 6303  Address 0x806892e2 */

undefined4 unnamed_function_6303(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  int iVar4;
  
  iVar2 = unnamed_function_5749(param1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(param1);
  }
  else {
    lVar3 = unnamed_function_5751(param1);
    param1_00 = (double)lVar3;
  }
  iVar2 = unnamed_function_5280(param1_00);
  if (iRam001e4544 != 0) {
    iVar4 = iRam001e4544 * 0x38;
    piVar1 = piRam001e4540;
    do {
      if (iVar2 == *piVar1) {
        return piVar1 + 2;
      }
      piVar1 = piVar1 + 0xe;
      iVar4 = iVar4 + -0x38;
    } while (iVar4 != 0);
  }
  return 0;
}



/* F6304   WASM index 6304  Address 0x8068934e */

undefined4 unnamed_function_6304(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  int iVar4;
  
  iVar2 = unnamed_function_5749(param1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(param1);
  }
  else {
    lVar3 = unnamed_function_5751(param1);
    param1_00 = (double)lVar3;
  }
  iVar2 = unnamed_function_5280(param1_00);
  if (iRam001e4544 != 0) {
    iVar4 = iRam001e4544 * 0x38;
    piVar1 = piRam001e4540;
    do {
      iVar4 = iVar4 + -0x38;
      if ((*piVar1 == iVar2) != 0) {
        return (uint)(*piVar1 == iVar2);
      }
      piVar1 = piVar1 + 0xe;
    } while (iVar4 != 0);
  }
  return 0;
}



/* F6305   WASM index 6305  Address 0x806893ba */

undefined4 unnamed_function_6305(undefined4 param1,undefined4 param2,undefined1 (*param3) [16])

{
  uint uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  int iVar6;
  longlong lVar7;
  double dVar8;
  undefined4 ****ppppuVar9;
  int *piVar10;
  int *piVar11;
  undefined1 auVar12 [16];
  uint uVar13;
  uint uVar14;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int *piStack_24;
  undefined1 auStack_20 [8];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 ***pppuStack_10;
  uint uStack_c;
  char cStack_5;
  undefined4 uStack_4;
  
  iVar6 = unnamed_function_5749(param2);
  if (iVar6 == 0) {
    dVar8 = unnamed_function_5753(param2);
  }
  else {
    lVar7 = unnamed_function_5751(param2);
    dVar8 = (double)lVar7;
  }
  iVar6 = unnamed_function_5280(dVar8);
  if (iVar6 < 1) {
    uVar4 = 0;
  }
  else {
    uVar4 = (undefined4)((ulonglong)dVar8 >> 0x20);
    dVar8 = unnamed_function_5753(param3);
    if (dVar8 < 0.0) {
      uStack_38 = 2;
      uStack_30 = 0;
      uStack_28 = 0;
      piStack_24 = (int *)0x0;
      _auStack_20 = ZEXT816(0);
    }
    else {
      auVar12 = *param3;
      uStack_38 = auVar12[0];
      uStack_37 = auVar12._1_7_;
      uStack_30 = auVar12._8_8_;
      uStack_28 = *(undefined4 *)param3[1];
      piStack_24 = *(int **)(param3[1] + 4);
      if (piStack_24 != (int *)0x0) {
        piStack_24[1] = piStack_24[1] + 1;
      }
      iVar6 = *(int *)(param3[1] + 0xc);
      auStack_20 = *(undefined1 (*) [8])(param3[1] + 8);
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      uStack_18 = *(undefined4 *)param3[2];
      piStack_14 = *(int **)(param3[2] + 4);
      if (piStack_14 != (int *)0x0) {
        *(int *)((int)piStack_14 + 4) = *(int *)((int)piStack_14 + 4) + 1;
      }
    }
    unnamed_function_6306(&pppuStack_10,param1,param2,&uStack_38);
    piVar10 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar4,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar5);
      uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = piVar10[2];
      if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(uVar4,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar5);
        uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    uVar2 = auStack_20._4_4_;
    if (((int *)auStack_20._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar5 = CONCAT44(uVar4,auStack_20._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar5);
      uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = *(int *)(uVar2 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar5);
        uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar10 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(CONCAT44(uVar4,piStack_24));
      iVar6 = piVar10[2];
      if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    cVar3 = cStack_5;
    if (piRam001e4550 != (int *)0x0) {
      piVar10 = piRam001e4550;
      uVar1 = uStack_c;
      ppppuVar9 = (undefined4 ****)pppuStack_10;
      if (-1 < cStack_5) {
        uVar1 = (int)cStack_5;
        ppppuVar9 = &pppuStack_10;
      }
      do {
        uVar14 = (uint)*(char *)((int)piVar10 + 0x1b);
        piVar11 = (int *)piVar10[4];
        if (-1 < (int)uVar14) {
          piVar11 = piVar10 + 4;
        }
        uVar13 = piVar10[5];
        if (-1 < (int)uVar14) {
          uVar13 = uVar14;
        }
        uVar14 = uVar13;
        if (uVar1 <= uVar13) {
          uVar14 = uVar1;
        }
        iVar6 = unnamed_function_14743(ppppuVar9,piVar11,uVar14);
        if (iVar6 == 0) {
          if (uVar1 == uVar13) {
            uVar4 = 0;
            goto code_r0x80689733;
          }
          if (uVar13 <= uVar1) goto code_r0x8068965b;
        }
        else if (-1 < iVar6) {
code_r0x8068965b:
          piVar10 = piVar10 + 1;
        }
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
    }
    cVar3 = cStack_5;
    if (piRam001e455c != (int *)0x0) {
      piVar10 = piRam001e455c;
      uVar1 = uStack_c;
      ppppuVar9 = (undefined4 ****)pppuStack_10;
      if (-1 < cStack_5) {
        uVar1 = (int)cStack_5;
        ppppuVar9 = &pppuStack_10;
      }
      do {
        uVar14 = (uint)*(char *)((int)piVar10 + 0x1b);
        piVar11 = (int *)piVar10[4];
        if (-1 < (int)uVar14) {
          piVar11 = piVar10 + 4;
        }
        uVar13 = piVar10[5];
        if (-1 < (int)uVar14) {
          uVar13 = uVar14;
        }
        uVar14 = uVar13;
        if (uVar1 <= uVar13) {
          uVar14 = uVar1;
        }
        iVar6 = unnamed_function_14743(ppppuVar9,piVar11,uVar14);
        if (iVar6 == 0) {
          if (uVar1 == uVar13) {
            uVar4 = 0;
            goto code_r0x80689733;
          }
          if (uVar13 <= uVar1) goto code_r0x806896f6;
        }
        else if (-1 < iVar6) {
code_r0x806896f6:
          piVar10 = piVar10 + 1;
        }
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
    }
    uStack_4 = 0x1e4558;
    unnamed_function_575(&uStack_38,&uStack_4,&pppuStack_10,&pppuStack_10);
    uVar4 = 1;
    cVar3 = cStack_5;
code_r0x80689733:
    if (cVar3 < '\0') {
      unnamed_function_14769(pppuStack_10);
    }
  }
  return uVar4;
}



/* F6306   WASM index 6306  Address 0x80689758 */

void unnamed_function_6306(undefined8 *param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  bool bVar1;
  undefined4 ***pppuVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  double dVar7;
  longlong lVar8;
  int iVar9;
  undefined8 *puVar10;
  int iVar11;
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
  
  iVar4 = unnamed_function_5749(param2);
  if (iVar4 == 0) {
    dVar7 = unnamed_function_5753(param2);
  }
  else {
    lVar8 = unnamed_function_5751(param2);
    dVar7 = (double)lVar8;
  }
  uVar5 = unnamed_function_5280(dVar7);
  export::_ZNSt3__29to_stringEi(&uStack_40,uVar5);
  iVar4 = (uStack_38 & 0x7fffffff) - 1;
  bVar1 = -1 < uStack_38._3_1_;
  if (bVar1) {
    iVar4 = 10;
  }
  iVar9 = uStack_40._4_4_;
  if (bVar1) {
    iVar9 = (int)uStack_38._3_1_;
  }
  if (iVar4 == iVar9) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_40,iVar4,1,iVar4,iVar4,0,1,0x165db0);
  }
  else {
    puVar10 = (undefined8 *)uStack_40;
    if (bVar1) {
      puVar10 = &uStack_40;
    }
    *(undefined1 *)((int)puVar10 + iVar9) = 0x3a;
    iVar9 = iVar9 + 1;
    if ((int)uStack_38 < 0) {
      uStack_40 = CONCAT44(iVar9,(undefined8 *)uStack_40);
    }
    else {
      uStack_38 = CONCAT13((char)iVar9,(undefined3)uStack_38) & 0x7fffffff;
    }
    *(undefined1 *)(iVar9 + (int)puVar10) = 0;
  }
  uStack_28 = uStack_38;
  uStack_30 = uStack_40;
  uStack_40 = 0;
  uStack_38 = 0;
  iVar4 = unnamed_function_5749(param3);
  if (iVar4 == 0) {
    dVar7 = unnamed_function_5753(param3);
  }
  else {
    lVar8 = unnamed_function_5751(param3);
    dVar7 = (double)lVar8;
  }
  uVar5 = unnamed_function_5280(dVar7);
  export::_ZNSt3__29to_stringEi(&ppuStack_4c,uVar5);
  pppuVar2 = (undefined4 ***)ppuStack_4c;
  if (-1 < cStack_41) {
    uStack_48 = (int)cStack_41;
    pppuVar2 = &ppuStack_4c;
  }
  iVar4 = (uStack_28 & 0x7fffffff) - 1;
  iVar9 = (int)uStack_28._3_1_;
  if (-1 < iVar9) {
    iVar4 = 10;
  }
  iVar11 = uStack_30._4_4_;
  if (-1 < iVar9) {
    iVar11 = iVar9;
  }
  if ((uint)(iVar4 - iVar11) < uStack_48) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_30,iVar4,(uStack_48 + iVar11) - iVar4,iVar11,iVar11,0,uStack_48,pppuVar2);
  }
  else if (uStack_48 != 0) {
    puVar10 = (undefined8 *)uStack_30;
    if (-1 < iVar9) {
      puVar10 = &uStack_30;
    }
    if (uStack_48 != 0) {
      memory_copy(0,0,uStack_48,pppuVar2,iVar11 + (int)puVar10);
    }
    iVar11 = uStack_48 + iVar11;
    if ((int)uStack_28 < 0) {
      uStack_30 = CONCAT44(iVar11,(undefined8 *)uStack_30);
    }
    else {
      uStack_28 = CONCAT13((char)iVar11,(undefined3)uStack_28) & 0x7fffffff;
    }
    *(undefined1 *)(iVar11 + (int)puVar10) = 0;
  }
  uVar6 = uStack_28;
  uVar3 = uStack_30;
  uStack_18 = uStack_28;
  uStack_20 = uStack_30;
  uStack_30 = 0;
  uStack_28 = 0;
  iVar4 = (uVar6 & 0x7fffffff) - 1;
  uStack_18._3_1_ = (char)(uVar6 >> 0x18);
  bVar1 = -1 < uStack_18._3_1_;
  if (bVar1) {
    iVar4 = 10;
  }
  uStack_20._4_4_ = (int)((ulonglong)uVar3 >> 0x20);
  iVar9 = uStack_20._4_4_;
  if (bVar1) {
    iVar9 = (int)uStack_18._3_1_;
  }
  uStack_20 = uVar3;
  uStack_18 = uVar6;
  if (iVar4 == iVar9) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar4,1,iVar4,iVar4,0,1,0x165db0);
  }
  else {
    uStack_20._0_4_ = (undefined8 *)uVar3;
    puVar10 = (undefined8 *)uStack_20;
    if (bVar1) {
      puVar10 = &uStack_20;
    }
    *(undefined1 *)((int)puVar10 + iVar9) = 0x3a;
    iVar9 = iVar9 + 1;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar9,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar9,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)(iVar9 + (int)puVar10) = 0;
  }
  uStack_8 = uStack_18;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  iVar4 = unnamed_function_5749(param4);
  if (iVar4 == 0) {
    dVar7 = unnamed_function_5753(param4);
  }
  else {
    lVar8 = unnamed_function_5751(param4);
    dVar7 = (double)lVar8;
  }
  uVar6 = unnamed_function_5280(dVar7);
  export::_ZNSt3__29to_stringEi(&ppuStack_58,uVar6 & 0xfffff);
  pppuVar2 = (undefined4 ***)ppuStack_58;
  if (-1 < cStack_4d) {
    uStack_54 = (int)cStack_4d;
    pppuVar2 = &ppuStack_58;
  }
  iVar4 = (uStack_8 & 0x7fffffff) - 1;
  iVar9 = (int)uStack_8._3_1_;
  if (-1 < iVar9) {
    iVar4 = 10;
  }
  iVar11 = uStack_10._4_4_;
  if (-1 < iVar9) {
    iVar11 = iVar9;
  }
  if ((uint)(iVar4 - iVar11) < uStack_54) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,iVar4,(uStack_54 + iVar11) - iVar4,iVar11,iVar11,0,uStack_54,pppuVar2);
  }
  else if (uStack_54 != 0) {
    puVar10 = (undefined8 *)uStack_10;
    if (-1 < iVar9) {
      puVar10 = &uStack_10;
    }
    if (uStack_54 != 0) {
      memory_copy(0,0,uStack_54,pppuVar2,iVar11 + (int)puVar10);
    }
    iVar11 = uStack_54 + iVar11;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar11,(undefined8 *)uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar11,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar11 + (int)puVar10) = 0;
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



/* F6307   WASM index 6307  Address 0x80689bd1 */

void unnamed_function_6307
               (undefined1 (*param1) [16],undefined4 param2,undefined4 param3,
               undefined1 (*param4) [16])

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  double dVar4;
  uint uVar5;
  undefined4 ****param1_00;
  int *piVar6;
  int iVar7;
  undefined1 auVar8 [16];
  uint uVar9;
  uint uVar10;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int *piStack_24;
  undefined1 auStack_20 [8];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  char cStack_1;
  
  dVar4 = unnamed_function_5753(param4);
  if (dVar4 < 0.0) {
    uStack_38 = 2;
    uStack_30 = 0;
    uStack_28 = 0;
    piStack_24 = (int *)0x0;
    _auStack_20 = ZEXT816(0);
  }
  else {
    auVar8 = *param4;
    uStack_38 = auVar8[0];
    uStack_37 = auVar8._1_7_;
    uStack_30 = auVar8._8_8_;
    uStack_28 = *(undefined4 *)param4[1];
    piStack_24 = *(int **)(param4[1] + 4);
    if (piStack_24 != (int *)0x0) {
      piStack_24[1] = piStack_24[1] + 1;
    }
    iVar7 = *(int *)(param4[1] + 0xc);
    auStack_20 = *(undefined1 (*) [8])(param4[1] + 8);
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    uStack_18 = *(undefined4 *)param4[2];
    piStack_14 = *(int **)(param4[2] + 4);
    if (piStack_14 != (int *)0x0) {
      *(int *)((int)piStack_14 + 4) = *(int *)((int)piStack_14 + 4) + 1;
    }
  }
  unnamed_function_6306(&pppuStack_c,param2,param3,&uStack_38);
  uVar5 = (uint)cStack_1;
  piVar3 = (int *)0x1e4550;
  if (piRam001e4550 != (int *)0x0) {
    piVar6 = piRam001e4550;
    uVar1 = uStack_8;
    param1_00 = (undefined4 ****)pppuStack_c;
    if (-1 < (int)uVar5) {
      uVar1 = uVar5;
      param1_00 = &pppuStack_c;
    }
    do {
      while( true ) {
        uVar10 = (uint)*(char *)((int)piVar6 + 0x1b);
        piVar3 = (int *)piVar6[4];
        if (-1 < (int)uVar10) {
          piVar3 = piVar6 + 4;
        }
        uVar9 = piVar6[5];
        if (-1 < (int)uVar10) {
          uVar9 = uVar10;
        }
        uVar10 = uVar9;
        if (uVar1 <= uVar9) {
          uVar10 = uVar1;
        }
        iVar7 = unnamed_function_14743(param1_00,piVar3,uVar10);
        if (iVar7 == 0) break;
        if (-1 < iVar7) goto code_r0x80689d59;
code_r0x80689d65:
        piVar6 = (int *)*piVar6;
        piVar3 = (int *)0x1e4550;
        if (piVar6 == (int *)0x0) goto code_r0x80689d70;
      }
      piVar3 = piVar6;
      if (uVar1 == uVar9) break;
      if (uVar1 < uVar9) goto code_r0x80689d65;
code_r0x80689d59:
      piVar6 = (int *)piVar6[1];
      piVar3 = (int *)0x1e4550;
    } while (piVar6 != (int *)0x0);
  }
code_r0x80689d70:
  if ((int)uVar5 < 0) {
    unnamed_function_14769(pppuStack_c);
  }
  piVar6 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar2 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar6 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (piVar3 == (int *)0x1e4550) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    *param1 = *(undefined1 (*) [16])(piVar3 + 8);
    *(int *)param1[1] = piVar3[0xc];
    iVar7 = piVar3[0xd];
    *(int *)(param1[1] + 4) = iVar7;
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    *(int *)(param1[1] + 8) = piVar3[0xe];
    iVar7 = piVar3[0xf];
    *(int *)(param1[1] + 0xc) = iVar7;
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    *(int *)param1[2] = piVar3[0x10];
    iVar7 = piVar3[0x11];
    *(int *)(param1[2] + 4) = iVar7;
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
  }
  return;
}



/* F6308   WASM index 6308  Address 0x80689f5a */

void unnamed_function_6308(undefined8 *param1,int param2)

{
  bool bVar1;
  undefined4 ****param8;
  undefined8 uVar2;
  double dVar3;
  uint uVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 ***pppuStack_3c;
  uint uStack_38;
  char cStack_31;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if ((param2 == 0) || (*(int *)(param2 + 8) != 0)) {
    *(undefined1 *)((int)param1 + 0xb) = 6;
    *(undefined1 *)((int)param1 + 6) = 0;
    *(undefined4 *)param1 = uRam00146990;
    *(undefined2 *)((int)param1 + 4) = uRam00146994;
  }
  else {
    dVar3 = unnamed_function_7049();
    dVar3 = (double)*(int *)(param2 + 0xc) -
            FLOOR(FLOOR(dVar3) / 1000.0 - *(double *)(param2 + 0x28));
    if (dVar3 <= 0.0) {
      dVar3 = 0.0;
    }
    uVar4 = (uint)FLOOR((double)(int)dVar3 / 60.0);
    if ((int)uVar4 < 0x3c) {
      if ((int)uVar4 < 1) {
        *(undefined1 *)((int)param1 + 0xb) = 3;
        *(undefined1 *)((int)param1 + 3) = 0;
        *(undefined2 *)param1 = uRam0013b831;
        *(undefined1 *)((int)param1 + 2) = uRam0013b833;
      }
      else {
        export::_ZNSt3__29to_stringEi(&uStack_10,uVar4);
        iVar7 = (uStack_8 & 0x7fffffff) - 1;
        bVar1 = -1 < uStack_8._3_1_;
        if (bVar1) {
          iVar7 = 10;
        }
        iVar8 = uStack_10._4_4_;
        if (bVar1) {
          iVar8 = (int)uStack_8._3_1_;
        }
        if (iVar7 == iVar8) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_10,iVar7,1,iVar7,iVar7,0,1,0x13b833);
        }
        else {
          puVar5 = (undefined8 *)uStack_10;
          if (bVar1) {
            puVar5 = &uStack_10;
          }
          *(undefined1 *)((int)puVar5 + iVar8) = 0x6d;
          iVar8 = iVar8 + 1;
          if ((int)uStack_8 < 0) {
            uStack_10 = CONCAT44(iVar8,(undefined8 *)uStack_10);
          }
          else {
            uStack_8 = CONCAT13((char)iVar8,(undefined3)uStack_8) & 0x7fffffff;
          }
          *(undefined1 *)(iVar8 + (int)puVar5) = 0;
        }
        *(uint *)(param1 + 1) = uStack_8;
        *param1 = uStack_10;
      }
    }
    else {
      export::_ZNSt3__29to_stringEi(&uStack_30,uVar4 / 0x3c);
      iVar7 = (uStack_28 & 0x7fffffff) - 1;
      bVar1 = -1 < uStack_28._3_1_;
      if (bVar1) {
        iVar7 = 10;
      }
      iVar8 = uStack_30._4_4_;
      if (bVar1) {
        iVar8 = (int)uStack_28._3_1_;
      }
      if ((uint)(iVar7 - iVar8) < 2) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_30,iVar7,(iVar8 - iVar7) + 2,iVar8,iVar8,0,2,0x16de50);
      }
      else {
        puVar5 = (undefined8 *)uStack_30;
        if (bVar1) {
          puVar5 = &uStack_30;
        }
        *(undefined2 *)((int)puVar5 + iVar8) = 0x2068;
        iVar8 = iVar8 + 2;
        if ((int)uStack_28 < 0) {
          uStack_30 = CONCAT44(iVar8,(undefined8 *)uStack_30);
        }
        else {
          uStack_28 = CONCAT13((char)iVar8,(undefined3)uStack_28) & 0x7fffffff;
        }
        *(undefined1 *)(iVar8 + (int)puVar5) = 0;
      }
      uStack_18 = uStack_28;
      uStack_20 = uStack_30;
      uStack_30 = 0;
      uStack_28 = 0;
      export::_ZNSt3__29to_stringEi(&pppuStack_3c,uVar4 % 0x3c);
      param8 = (undefined4 ****)pppuStack_3c;
      if (-1 < cStack_31) {
        uStack_38 = (int)cStack_31;
        param8 = &pppuStack_3c;
      }
      iVar7 = (uStack_18 & 0x7fffffff) - 1;
      iVar8 = (int)uStack_18._3_1_;
      if (-1 < iVar8) {
        iVar7 = 10;
      }
      iVar6 = uStack_20._4_4_;
      if (-1 < iVar8) {
        iVar6 = iVar8;
      }
      if ((uint)(iVar7 - iVar6) < uStack_38) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_20,iVar7,(uStack_38 + iVar6) - iVar7,iVar6,iVar6,0,uStack_38,param8);
      }
      else if (uStack_38 != 0) {
        puVar5 = (undefined8 *)uStack_20;
        if (-1 < iVar8) {
          puVar5 = &uStack_20;
        }
        if (uStack_38 != 0) {
          memory_copy(0,0,uStack_38,param8,iVar6 + (int)puVar5);
        }
        iVar6 = uStack_38 + iVar6;
        if ((int)uStack_18 < 0) {
          uStack_20 = CONCAT44(iVar6,(undefined8 *)uStack_20);
        }
        else {
          uStack_18 = CONCAT13((char)iVar6,(undefined3)uStack_18) & 0x7fffffff;
        }
        *(undefined1 *)(iVar6 + (int)puVar5) = 0;
      }
      uVar4 = uStack_18;
      uVar2 = uStack_20;
      uStack_8 = uStack_18;
      uStack_10 = uStack_20;
      uStack_20 = 0;
      uStack_18 = 0;
      iVar7 = (uVar4 & 0x7fffffff) - 1;
      uStack_8._3_1_ = (char)(uVar4 >> 0x18);
      bVar1 = -1 < uStack_8._3_1_;
      if (bVar1) {
        iVar7 = 10;
      }
      uStack_10._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
      iVar8 = uStack_10._4_4_;
      if (bVar1) {
        iVar8 = (int)uStack_8._3_1_;
      }
      uStack_10 = uVar2;
      uStack_8 = uVar4;
      if (iVar7 == iVar8) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_10,iVar7,1,iVar7,iVar7,0,1,0x13b833);
      }
      else {
        uStack_10._0_4_ = (undefined8 *)uVar2;
        puVar5 = (undefined8 *)uStack_10;
        if (bVar1) {
          puVar5 = &uStack_10;
        }
        *(undefined1 *)((int)puVar5 + iVar8) = 0x6d;
        iVar8 = iVar8 + 1;
        if ((int)uStack_8 < 0) {
          uStack_10 = CONCAT44(iVar8,(undefined8 *)uStack_10);
        }
        else {
          uStack_8 = CONCAT13((char)iVar8,(undefined3)uStack_8) & 0x7fffffff;
        }
        *(undefined1 *)(iVar8 + (int)puVar5) = 0;
      }
      *(uint *)(param1 + 1) = uStack_8;
      *param1 = uStack_10;
      uStack_10 = 0;
      uStack_8 = 0;
      if (cStack_31 < '\0') {
        unnamed_function_14769(pppuStack_3c);
      }
      if ((int)uStack_18 < 0) {
        unnamed_function_14769((undefined8 *)uStack_20);
      }
      if ((int)uStack_28 < 0) {
        unnamed_function_14769((undefined8 *)uStack_30);
      }
    }
  }
  return;
}



/* F6309_data_stall_registry_localPlayerId   WASM index 6309  Address 0x8068a3c3 */

void unnamed_function_6309(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)iRam001e4578;
  return;
}



/* F6310_data_stall_registry_getStall   WASM index 6310  Address 0x8068a3fb */

void unnamed_function_6310(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param1_00;
  int iVar2;
  longlong lVar3;
  double param1_01;
  int iVar4;
  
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
  if (iRam001e4544 != 0) {
    iVar4 = iRam001e4544 * 0x38;
    piVar1 = piRam001e4540;
    do {
      if (*piVar1 == iVar2) {
        unnamed_function_6301(param1,piVar1 + 2);
        return;
      }
      piVar1 = piVar1 + 0xe;
      iVar4 = iVar4 + -0x38;
    } while (iVar4 != 0);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6311_data_stall_registry_isStall   WASM index 6311  Address 0x8068a4a5 */

void unnamed_function_6311(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 param1_00;
  int iVar3;
  longlong lVar4;
  double param1_01;
  int iVar5;
  
  uVar2 = 0;
  param1_00 = unnamed_function_7012(param3,0);
  iVar3 = unnamed_function_5749(param1_00);
  if (iVar3 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar4 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar4;
  }
  iVar3 = unnamed_function_5280(param1_01);
  if (iRam001e4544 != 0) {
    iVar5 = iRam001e4544 * 0x38;
    piVar1 = piRam001e4540;
    do {
      if (iVar3 == *piVar1) {
        uVar2 = 0x3ff0000000000000;
        break;
      }
      piVar1 = piVar1 + 0xe;
      iVar5 = iVar5 + -0x38;
    } while (iVar5 != 0);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar2;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F6312_data_stall_registry_stallIds   WASM index 6312  Address 0x8068a54a */

void unnamed_function_6312(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uStack_50;
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar2;
  *(undefined4 **)(param1 + 0x18) = puVar2 + 3;
  if (iRam001e4544 != 0) {
    iVar3 = iRam001e4544 * 0x38;
    uStack_18 = 0;
    uStack_28 = 2;
    auStack_10 = ZEXT816(0);
    piVar1 = piRam001e4540;
    do {
      uStack_50 = CONCAT71(uStack_27,uStack_28);
      uStack_40 = uStack_18;
      auStack_38 = auStack_10;
      dStack_48 = (double)*piVar1;
      dStack_20 = dStack_48;
      unnamed_function_7013(param1,&uStack_50);
      piVar1 = piVar1 + 0xe;
      iVar3 = iVar3 + -0x38;
    } while (iVar3 != 0);
  }
  return;
}



/* F6313_data_stall_registry_myStall   WASM index 6313  Address 0x8068a670 */

void unnamed_function_6313(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  int param2_00;
  
  if (iRam001e4544 != 0) {
    iVar1 = iRam001e4544 * 0x38;
    param2_00 = iRam001e4540 + 8;
    do {
      if ((iRam001e4578 != 0) && (*(int *)(param2_00 + 4) == iRam001e4578)) {
        unnamed_function_6301(param1,param2_00);
        return;
      }
      param2_00 = param2_00 + 0x38;
      iVar1 = iVar1 + -0x38;
    } while (iVar1 != 0);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6314_data_stall_registry_forgetStall   WASM index 6314  Address 0x8068a708 */

void unnamed_function_6314(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  int *piVar2;
  undefined4 param1_00;
  int iVar3;
  int iVar4;
  longlong lVar5;
  double param1_01;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  iVar6 = 0;
  param1_00 = unnamed_function_7012(param3,0);
  iVar3 = unnamed_function_5749(param1_00);
  if (iVar3 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar5 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar5;
  }
  iVar4 = unnamed_function_5280(param1_01);
  iVar1 = iRam001e4540;
  iVar3 = iRam001e4544;
  while( true ) {
    if (iVar3 == 0) goto code_r0x8068a8d6;
    piVar7 = (int *)(iVar6 + iRam001e4540);
    if (iVar4 == *piVar7) break;
    iVar6 = iVar6 + 0x38;
    iVar3 = iVar3 + -1;
  }
  iVar4 = iRam001e4544 * 0x38 + -0x38;
  iVar3 = iVar6;
  piVar2 = piVar7;
  if (iVar6 != iVar4) {
    do {
      puVar8 = (undefined4 *)(iVar3 + iVar1);
      *puVar8 = puVar8[0xe];
      *(undefined8 *)(puVar8 + 2) = *(undefined8 *)(puVar8 + 0x10);
      *(undefined1 (*) [16])(puVar8 + 4) = *(undefined1 (*) [16])(puVar8 + 0x12);
      *(undefined1 *)(puVar8 + 8) = *(undefined1 *)(puVar8 + 0x16);
      if (*(char *)((int)puVar8 + 0x2f) < '\0') {
        unnamed_function_14769(puVar8[9]);
      }
      puVar8[0xb] = puVar8[0x19];
      *(undefined8 *)(puVar8 + 9) = *(undefined8 *)(puVar8 + 0x17);
      *(undefined1 *)((int)puVar8 + 0x67) = 0;
      *(undefined1 *)(puVar8 + 0x17) = 0;
      *(undefined8 *)(puVar8 + 0xc) = *(undefined8 *)(puVar8 + 0x1a);
      iVar3 = iVar3 + 0x38;
    } while (iVar4 != iVar3);
    piVar2 = (int *)(iVar3 + iVar1);
  }
  puVar8 = (undefined4 *)((int)piVar7 + (int)piVar2 + (-iVar6 - iVar1));
  if (puVar8 != (undefined4 *)(iRam001e4540 + iRam001e4544 * 0x38)) {
    puVar9 = (undefined4 *)(iRam001e4540 + iRam001e4544 * 0x38 + -0x14);
    do {
      if (*(char *)((int)puVar9 + 0xb) < '\0') {
        unnamed_function_14769(*puVar9);
      }
      puVar10 = puVar9 + -9;
      puVar9 = puVar9 + -0xe;
    } while (puVar10 != puVar8);
  }
  iRam001e4544 = ((int)piVar2 - iRam001e4540) / 0x38;
code_r0x8068a8d6:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6315_data_stall_registry_getPriceHint   WASM index 6315  Address 0x8068a90f */

void unnamed_function_6315(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 param3_00;
  undefined4 param4;
  
  param2_00 = unnamed_function_7012(param3,0);
  param3_00 = unnamed_function_7012(param3,1);
  param4 = unnamed_function_7012(param3,2);
  unnamed_function_6307(param1,param2_00,param3_00,param4);
  return;
}



/* F6316_data_stall_registry_needPriceHint   WASM index 6316  Address 0x8068a92c */

void unnamed_function_6316(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  undefined4 param2_00;
  undefined4 param3_00;
  uint uVar1;
  
  param1_00 = unnamed_function_7012(param3,0);
  param2_00 = unnamed_function_7012(param3,1);
  param3_00 = unnamed_function_7012(param3,2);
  uVar1 = unnamed_function_6305(param1_00,param2_00,param3_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F6317_data_stall_registry_formatRemaining   WASM index 6317  Address 0x8068a978 */

void unnamed_function_6317(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  double dVar7;
  longlong lVar8;
  int iVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined2 uVar12;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined1 uStack_20;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  double dStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar2 = unnamed_function_7012(param3,0);
  iVar3 = unnamed_function_5754(uVar2);
  if (iVar3 == 0) {
    *(undefined8 *)(param1 + 8) = 0;
    *param1 = 3;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar6 + 0x17) = 6;
    *puVar6 = 0x174328;
    *(undefined8 *)(puVar6 + 1) = 0;
    *(undefined1 *)((int)puVar6 + 0x12) = 0;
    *(undefined4 **)(param1 + 0x14) = puVar6;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
    puVar6[3] = uRam00146990;
    *(undefined2 *)(puVar6 + 4) = uRam00146994;
  }
  else {
    uStack_4 = 7;
    uStack_8 = 0x147958;
    uStack_60 = 0x700147958;
    uVar4 = unnamed_function_7014(uVar2,&uStack_60);
    iVar3 = unnamed_function_5749(uVar4);
    if (iVar3 == 0) {
      dVar7 = unnamed_function_5753(uVar4);
    }
    else {
      lVar8 = unnamed_function_5751(uVar4);
      dVar7 = (double)lVar8;
    }
    iVar3 = unnamed_function_5280(dVar7);
    if (iRam001e4544 != 0) {
      iVar9 = iRam001e4544 * 0x38;
      piVar1 = piRam001e4540;
      do {
        if (*piVar1 == iVar3) {
          unnamed_function_6308(auStack_38,piVar1 + 2);
          *(undefined8 *)(param1 + 8) = 0;
          *param1 = 3;
          puVar6 = (undefined4 *)export::_Znwm(0x18);
          *puVar6 = 0x174328;
          *(undefined8 *)(puVar6 + 1) = 0;
          *(undefined4 **)(param1 + 0x14) = puVar6;
          *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
          *(undefined8 *)(puVar6 + 3) = auStack_38._0_8_;
          puVar6[5] = auStack_38._8_4_;
          goto code_r0x8068ac0c;
        }
        piVar1 = piVar1 + 0xe;
        iVar9 = iVar9 + -0x38;
      } while (iVar9 != 0);
    }
    uStack_3c = 6;
    uStack_40 = 0x13a871;
    uStack_20 = 0;
    uStack_28 = 0;
    auStack_38 = ZEXT216(0);
    uStack_1c = 0;
    uStack_14 = 0;
    uStack_68 = 0x60013a871;
    uVar4 = unnamed_function_7014(uVar2,&uStack_68);
    uVar5 = unnamed_function_5754(uVar4);
    uStack_44 = 0x10;
    uStack_48 = 0x135f89;
    auStack_38._8_4_ = uVar5 ^ 1;
    uStack_70 = 0x1000135f89;
    uVar2 = unnamed_function_7014(uVar2,&uStack_70);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar7 = unnamed_function_5753(uVar2);
      uVar10 = SUB81(dVar7,0);
      uVar11 = (undefined1)((ulonglong)dVar7 >> 8);
      uVar12 = (undefined2)((ulonglong)dVar7 >> 0x10);
      uVar2 = (undefined4)((ulonglong)dVar7 >> 0x20);
    }
    else {
      lVar8 = unnamed_function_5751(uVar2);
      dVar7 = (double)lVar8;
      uVar10 = SUB81(dVar7,0);
      uVar11 = (undefined1)((ulonglong)dVar7 >> 8);
      uVar12 = (undefined2)((ulonglong)dVar7 >> 0x10);
      uVar2 = (undefined4)((ulonglong)dVar7 >> 0x20);
    }
    uVar2 = unnamed_function_5280((double)CONCAT44(uVar2,CONCAT22(uVar12,CONCAT11(uVar11,uVar10))));
    auStack_38._12_4_ = uVar2;
    dVar7 = unnamed_function_7049();
    dStack_10 = FLOOR(dVar7) / 1000.0;
    unnamed_function_6308(&uStack_54,auStack_38);
    *(undefined8 *)(param1 + 8) = 0;
    *param1 = 3;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    *puVar6 = 0x174328;
    *(undefined8 *)(puVar6 + 1) = 0;
    *(undefined4 **)(param1 + 0x14) = puVar6;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
    *(undefined8 *)(puVar6 + 3) = uStack_54;
    puVar6[5] = uStack_4c;
  }
code_r0x8068ac0c:
  *(undefined4 **)(param1 + 0x10) = puVar6 + 3;
  return;
}



/* F6318   WASM index 6318  Address 0x8068ac21 */

void unnamed_function_6318(undefined4 param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int aiStack_25c [3];
  undefined8 uStack_250;
  undefined4 auStack_248 [2];
  undefined1 uStack_240;
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined4 uStack_218;
  undefined1 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined4 uStack_1e8;
  undefined1 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  undefined1 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined1 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined1 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined1 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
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
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_240 = 2;
  auStack_248[0] = 0x145107;
  auStack_238 = ZEXT816(0);
  auStack_228 = ZEXT816(0);
  uStack_200 = 0;
  uStack_208 = 0x4031000000000000;
  uStack_210 = 2;
  uStack_218 = 0x142c43;
  auStack_1f8 = ZEXT816(0);
  uStack_1e0 = 2;
  uStack_1e8 = 0x147958;
  auStack_1d8 = ZEXT816(0);
  auStack_1c8 = ZEXT816(0);
  uStack_1b8 = 0x131533;
  uStack_1b0 = 2;
  uStack_1a8 = 0xbff0000000000000;
  auStack_1a0 = ZEXT816(0);
  uStack_190 = 0;
  uStack_178 = 0x402e000000000000;
  uStack_180 = 2;
  uStack_188 = 0x134207;
  auStack_170 = ZEXT816(0);
  uStack_160 = 0;
  uStack_150 = 1;
  uStack_158 = 0x146be1;
  auStack_148 = ZEXT816(0);
  auStack_138 = ZEXT816(0);
  uStack_120 = 1;
  uStack_128 = 0x146772;
  auStack_118 = ZEXT816(0);
  auStack_108 = ZEXT816(0);
  uStack_e8 = 0;
  uStack_f0 = 3;
  uStack_f8 = 0x137d68;
  puStack_dc = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_dc + 0x17) = 0;
  *puStack_dc = 0x174328;
  *(undefined8 *)(puStack_dc + 1) = 0;
  *(undefined1 *)(puStack_dc + 3) = 0;
  auStack_d8 = ZEXT816(0);
  uStack_b8 = 0;
  uStack_c0 = 3;
  uStack_c8 = 0x143e3b;
  puStack_e0 = puStack_dc + 3;
  puStack_ac = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_ac + 0x17) = 0;
  *puStack_ac = 0x174328;
  *(undefined8 *)(puStack_ac + 1) = 0;
  *(undefined1 *)(puStack_ac + 3) = 0;
  auStack_a8 = ZEXT816(0);
  uStack_90 = 2;
  uStack_98 = 0x1480cd;
  auStack_88 = ZEXT816(0);
  auStack_78 = ZEXT816(0);
  puStack_b0 = puStack_ac + 3;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  puStack_44[5] = 0;
  *puStack_44 = 0x1743b8;
  *(undefined1 (*) [16])(puStack_44 + 1) = ZEXT816(0);
  uStack_60 = 4;
  uStack_68 = 0x134001;
  auStack_58 = ZEXT816(0);
  uStack_40 = 0;
  puStack_48 = puStack_44 + 3;
  puStack_14 = (undefined4 *)export::_Znwm(0x18);
  puStack_14[5] = 0;
  *puStack_14 = 0x1743b8;
  *(undefined1 (*) [16])(puStack_14 + 1) = ZEXT816(0);
  uStack_4 = 0xc;
  uStack_30 = 4;
  uStack_38 = 0x146426;
  auStack_28 = ZEXT816(0);
  uStack_10 = 0;
  puStack_18 = puStack_14 + 3;
  puStack_8 = auStack_248;
  uStack_250 = CONCAT44(0xc,puStack_8);
  unnamed_function_5756(param1,&uStack_250);
  iVar1 = 0x240;
  do {
    piVar2 = *(int **)((int)auStack_248 + iVar1 + -4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)aiStack_25c + iVar1 + 8);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)aiStack_25c + iVar1);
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



/* F6319   WASM index 6319  Address 0x8068b15b */

void unnamed_function_6319(undefined1 (*param1) [16],int param2)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_60;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined1 aauStack_50 [2] [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  unnamed_function_6318(aauStack_50);
  *(undefined1 *)(param2 + 0xb20) = 1;
  uStack_8 = (undefined4)uStack_30;
  piStack_4 = (int *)((ulonglong)uStack_30 >> 0x20);
  piStack_18 = aauStack_50[1]._0_4_;
  piStack_14 = aauStack_50[1]._4_4_;
  uStack_10 = aauStack_50[1]._8_4_;
  piStack_c = aauStack_50[1]._12_4_;
  auStack_28 = aauStack_50[0];
  unnamed_function_240((undefined1 (*) [16])(param2 + 0xb28),auStack_28);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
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
  auStack_28._8_8_ = 0;
  auStack_28._1_7_ = SUB87(auStack_28._0_8_,1);
  auStack_28[0] = 3;
  piStack_14 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_14 + 0x17) = 5;
  *piStack_14 = 0x174328;
  piStack_14[1] = 0;
  piStack_14[2] = 0;
  *(undefined1 *)((int)piStack_14 + 0x11) = 0;
  *(undefined1 *)(piStack_14 + 4) = uRam001429fd;
  piStack_14[3] = iRam001429f9;
  uStack_54 = 1;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  piStack_18 = piStack_14 + 3;
  puStack_58 = auStack_28;
  uStack_60 = CONCAT44(1,puStack_58);
  unnamed_function_5491(param2,&uStack_60);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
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
  *param1 = *(undefined1 (*) [16])(param2 + 0xb28);
  *(undefined4 *)param1[1] = *(undefined4 *)(param2 + 0xb38);
  iVar2 = *(int *)(param2 + 0xb3c);
  *(int *)(param1[1] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param2 + 0xb40);
  iVar2 = *(int *)(param2 + 0xb44);
  *(int *)(param1[1] + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)param1[2] = *(undefined4 *)(param2 + 0xb48);
  iVar2 = *(int *)(param2 + 0xb4c);
  *(int *)(param1[2] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return;
}



/* F6320   WASM index 6320  Address 0x8068b4d4 */

void unnamed_function_6320(undefined1 (*param1) [16],int param2,undefined4 param3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 param1_00;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 (*param1_01) [16];
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = unnamed_function_5754(param2 + 0xb28);
  if (iVar2 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_4 = 4;
    uStack_8 = 0x134001;
    uStack_18 = 0x400134001;
    pcVar3 = (char *)unnamed_function_7014(param2 + 0xb28,&uStack_18);
    piVar5 = (int *)0x1c0b78;
    if (*pcVar3 == '\x04') {
      piVar5 = *(int **)(pcVar3 + 0x18);
    }
    iVar2 = piVar5[1];
    if (iVar2 != 0) {
      iVar6 = *piVar5;
      uStack_c = 8;
      uStack_10 = 0x131513;
      iVar1 = 0;
      do {
        uStack_20 = CONCAT44(uStack_c,uStack_10);
        param1_01 = (undefined1 (*) [16])(iVar1 + iVar6);
        param1_00 = unnamed_function_7014(param1_01,&uStack_20);
        iVar4 = unnamed_function_5759(param1_00,param3);
        if (iVar4 != 0) {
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
        iVar1 = iVar1 + 0x28;
      } while (iVar2 * 0x28 != iVar1);
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  return;
}



/* F6321   WASM index 6321  Address 0x8068b696 */

void unnamed_function_6321(int param1,undefined1 (*param2) [16])

{
  undefined8 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 (*pauVar5) [16];
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [8];
  undefined8 uStack_d8;
  int *piStack_d0;
  int *piStack_cc;
  undefined1 auStack_c8 [12];
  int *piStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  auStack_28 = *(undefined1 (*) [16])(param1 + 0xb28);
  uStack_18 = *(undefined4 *)(param1 + 0xb38);
  piStack_14 = *(int **)(param1 + 0xb3c);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(param1 + 0xb40);
  piStack_c = *(int **)(param1 + 0xb44);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)(param1 + 0xb48);
  piStack_4 = *(int **)(param1 + 0xb4c);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  iVar3 = unnamed_function_5754(auStack_28);
  if (iVar3 != 0) {
    auStack_50 = auStack_28;
    uStack_40 = uStack_18;
    piStack_3c = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_38 = uStack_10;
    piStack_34 = piStack_c;
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    uStack_30 = uStack_8;
    piStack_2c = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_54 = 8;
    uStack_58 = 0x131513;
    uStack_e8 = 0x800131513;
    uVar4 = unnamed_function_7014(param2,&uStack_e8);
    uStack_f0 = CONCAT44(piStack_2c,uStack_30);
    auStack_100._4_4_ = piStack_3c;
    auStack_100._0_4_ = uStack_40;
    auStack_100._8_4_ = uStack_38;
    auStack_100._12_4_ = piStack_34;
    auStack_110 = auStack_50;
    unnamed_function_6322(auStack_110,uVar4);
    uStack_84 = 4;
    uStack_88 = 0x134001;
    uStack_118 = 0x400134001;
    pauVar5 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_118);
    auStack_80 = *pauVar5;
    uStack_70 = *(undefined4 *)pauVar5[1];
    piStack_6c = *(int **)(pauVar5[1] + 4);
    if (piStack_6c != (int *)0x0) {
      piStack_6c[1] = piStack_6c[1] + 1;
    }
    uStack_68 = *(undefined4 *)(pauVar5[1] + 8);
    piStack_64 = *(int **)(pauVar5[1] + 0xc);
    if (piStack_64 != (int *)0x0) {
      piStack_64[1] = piStack_64[1] + 1;
    }
    uStack_60 = *(undefined4 *)pauVar5[2];
    piStack_5c = *(int **)(pauVar5[2] + 4);
    if (piStack_5c != (int *)0x0) {
      piStack_5c[1] = piStack_5c[1] + 1;
    }
    auStack_140 = *param2;
    uStack_a0 = *(undefined4 *)param2[1];
    iStack_9c = *(int *)(param2[1] + 4);
    uVar1 = *(undefined8 *)param2[1];
    if (iStack_9c != 0) {
      *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
    }
    uStack_98 = *(undefined4 *)(param2[1] + 8);
    iStack_94 = *(int *)(param2[1] + 0xc);
    if (iStack_94 != 0) {
      *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
    }
    uStack_90 = *(undefined4 *)param2[2];
    iStack_8c = *(int *)(param2[2] + 4);
    uStack_120 = *(undefined8 *)param2[2];
    if (iStack_8c != 0) {
      *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
    }
    auStack_130._8_4_ = uStack_98;
    auStack_130._0_8_ = uVar1;
    auStack_130._12_4_ = iStack_94;
    auStack_b0 = auStack_140;
    unnamed_function_7013(auStack_80,auStack_140);
    uStack_d8 = 0;
    auStack_e0[0] = 3;
    piStack_cc = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_cc + 0x17) = 5;
    *piStack_cc = 0x174328;
    piStack_cc[1] = 0;
    piStack_cc[2] = 0;
    *(undefined1 *)((int)piStack_cc + 0x11) = 0;
    *(undefined1 *)(piStack_cc + 4) = uRam001429fd;
    piStack_cc[3] = iRam001429f9;
    uStack_b4 = 1;
    _auStack_c8 = ZEXT816(0);
    piStack_d0 = piStack_cc + 3;
    puStack_b8 = auStack_e0;
    uStack_148 = CONCAT44(1,puStack_b8);
    unnamed_function_5491(param1,&uStack_148);
    piVar2 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar3 = piStack_bc[1], piStack_bc[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar4 = auStack_c8._4_4_;
    if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(auStack_c8._4_4_);
      iVar3 = *(int *)(uVar4 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar2 = piStack_cc;
    if ((piStack_cc != (int *)0x0) &&
       (iVar3 = piStack_cc[1], piStack_cc[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
    piVar2 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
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
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F6322   WASM index 6322  Address 0x8068bd54 */

void unnamed_function_6322(int param1,undefined4 param2)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [12];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uStack_2c = 4;
  uStack_30 = 0x134001;
  uStack_c0 = 0x400134001;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param1,&uStack_c0);
  auStack_28 = *pauVar3;
  uStack_18 = *(undefined4 *)pauVar3[1];
  piStack_14 = *(int **)(pauVar3[1] + 4);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  piStack_10 = *(int **)(pauVar3[1] + 8);
  piStack_c = *(int **)(pauVar3[1] + 0xc);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)pauVar3[2];
  piStack_4 = *(int **)(pauVar3[2] + 4);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  _auStack_40 = ZEXT816(0);
  uStack_50 = 0;
  uStack_48 = 0;
  piStack_44 = (int *)0x0;
  uStack_58 = 4;
  iVar2 = 0;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x1743b8;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  auStack_3c._0_4_ = puVar4;
  auStack_40 = (undefined1  [4])(puVar4 + 3);
  piVar9 = (int *)0x1c0b78;
  if (auStack_28[0] == '\x04') {
    piVar9 = piStack_10;
  }
  iVar7 = piVar9[1];
  if (iVar7 != 0) {
    iVar8 = *piVar9;
    uStack_5c = 8;
    uStack_60 = 0x131513;
    do {
      uStack_c8 = CONCAT44(uStack_5c,uStack_60);
      pauVar3 = (undefined1 (*) [16])(iVar2 + iVar8);
      uVar5 = unnamed_function_7014(pauVar3,&uStack_c8);
      iVar6 = unnamed_function_5759(uVar5,param2);
      if (iVar6 == 0) {
        auStack_f0 = *pauVar3;
        uStack_78 = *(undefined4 *)pauVar3[1];
        iStack_74 = *(int *)(pauVar3[1] + 4);
        uVar1 = *(undefined8 *)pauVar3[1];
        if (iStack_74 != 0) {
          *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
        }
        uStack_70 = *(undefined4 *)(pauVar3[1] + 8);
        iStack_6c = *(int *)(pauVar3[1] + 0xc);
        if (iStack_6c != 0) {
          *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
        }
        uStack_68 = *(undefined4 *)pauVar3[2];
        iStack_64 = *(int *)(pauVar3[2] + 4);
        uStack_d0 = *(undefined8 *)pauVar3[2];
        if (iStack_64 != 0) {
          *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
        }
        auStack_e0._8_4_ = uStack_70;
        auStack_e0._0_8_ = uVar1;
        auStack_e0._12_4_ = iStack_6c;
        auStack_88 = auStack_f0;
        unnamed_function_7013(&uStack_58,auStack_f0);
      }
      iVar2 = iVar2 + 0x28;
    } while (iVar7 * 0x28 != iVar2);
  }
  uStack_8c = 4;
  uStack_90 = 0x134001;
  uStack_120 = CONCAT71(uStack_57,uStack_58);
  uStack_b0 = uStack_50;
  uStack_a8 = uStack_48;
  piStack_a4 = piStack_44;
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_a0 = auStack_40;
  iStack_9c = auStack_3c._0_4_;
  if (auStack_3c._0_4_ != 0) {
    *(int *)(auStack_3c._0_4_ + 4) = *(int *)(auStack_3c._0_4_ + 4) + 1;
  }
  uStack_98 = auStack_3c._4_4_;
  iStack_94 = auStack_3c._8_4_;
  if (auStack_3c._8_4_ != 0) {
    *(int *)(auStack_3c._8_4_ + 4) = *(int *)(auStack_3c._8_4_ + 4) + 1;
  }
  uStack_f8 = 0x400134001;
  auStack_118._8_4_ = uStack_48;
  auStack_118._0_8_ = uStack_50;
  auStack_118._12_4_ = piStack_44;
  auStack_108 = _auStack_40;
  uStack_b8 = uStack_120;
  unnamed_function_7016(param1,&uStack_f8,&uStack_120);
  uVar5 = auStack_3c._8_4_;
  if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_3c._8_4_ + 4), *(int *)(auStack_3c._8_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(auStack_3c._8_4_);
    iVar2 = *(int *)(uVar5 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar5 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  uVar5 = auStack_3c._0_4_;
  if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(auStack_3c._0_4_);
    iVar2 = *(int *)(uVar5 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar5 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  piVar9 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar2 = piVar9[2];
    if ((iVar2 == 0) || (piVar9[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piVar9[2];
    if ((iVar2 == 0) || (piVar9[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar2 = piVar9[2];
    if ((iVar2 == 0) || (piVar9[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar2 = piVar9[2];
    if ((iVar2 == 0) || (piVar9[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = *(int **)(param1 + 0x24);
  if ((piVar9 != (int *)0x0) && (iVar2 = piVar9[1], piVar9[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar2 = piVar9[2];
    if ((iVar2 == 0) || (piVar9[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = *(int **)(param1 + 0x1c);
  if ((piVar9 != (int *)0x0) && (iVar2 = piVar9[1], piVar9[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar2 = piVar9[2];
    if ((iVar2 == 0) || (piVar9[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = *(int **)(param1 + 0x14);
  if ((piVar9 != (int *)0x0) && (iVar2 = piVar9[1], piVar9[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar2 = piVar9[2];
    if ((iVar2 == 0) || (piVar9[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  return;
}



/* F6323   WASM index 6323  Address 0x8068c3c6 */

void unnamed_function_6323(int param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  undefined8 uStack_78;
  int *piStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  auStack_28 = *(undefined1 (*) [16])(param1 + 0xb28);
  uStack_18 = *(undefined4 *)(param1 + 0xb38);
  piStack_14 = *(int **)(param1 + 0xb3c);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(param1 + 0xb40);
  piStack_c = *(int **)(param1 + 0xb44);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)(param1 + 0xb48);
  piStack_4 = *(int **)(param1 + 0xb4c);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  iVar3 = unnamed_function_5754(auStack_28);
  if (iVar3 != 0) {
    auStack_50 = auStack_28;
    uStack_40 = uStack_18;
    piStack_3c = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_38 = uStack_10;
    piStack_34 = piStack_c;
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    uStack_30 = uStack_8;
    piStack_2c = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_88 = CONCAT44(piStack_4,uStack_8);
    auStack_98._4_4_ = piStack_14;
    auStack_98._0_4_ = uStack_18;
    auStack_98._8_4_ = uStack_10;
    auStack_98._12_4_ = piStack_c;
    auStack_a8 = auStack_28;
    unnamed_function_6322(auStack_a8,param2);
    uStack_78 = 0;
    auStack_80[0] = 3;
    piStack_6c = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_6c + 0x17) = 5;
    *piStack_6c = 0x174328;
    piStack_6c[1] = 0;
    piStack_6c[2] = 0;
    *(undefined1 *)((int)piStack_6c + 0x11) = 0;
    *(undefined1 *)(piStack_6c + 4) = uRam001429fd;
    piStack_6c[3] = iRam001429f9;
    uStack_54 = 1;
    _auStack_68 = ZEXT816(0);
    piStack_70 = piStack_6c + 3;
    puStack_58 = auStack_80;
    uStack_b0 = CONCAT44(1,puStack_58);
    unnamed_function_5491(param1,&uStack_b0);
    piVar1 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_68._4_4_;
    if (((int *)auStack_68._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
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
  }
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
  return;
}



/* F6324   WASM index 6324  Address 0x8068c7ce */

void unnamed_function_6324(int param1,undefined1 (*param2) [16])

{
  undefined8 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [8];
  undefined8 uStack_a8;
  int *piStack_a0;
  int *piStack_9c;
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  auStack_28 = *(undefined1 (*) [16])(param1 + 0xb28);
  uStack_18 = *(undefined4 *)(param1 + 0xb38);
  piStack_14 = *(int **)(param1 + 0xb3c);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(param1 + 0xb40);
  piStack_c = *(int **)(param1 + 0xb44);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)(param1 + 0xb48);
  piStack_4 = *(int **)(param1 + 0xb4c);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  iVar4 = unnamed_function_5754(auStack_28);
  if (iVar4 != 0) {
    uStack_54 = 4;
    uStack_58 = 0x146426;
    uStack_b8 = 0x400146426;
    pauVar5 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_b8);
    auStack_50 = *pauVar5;
    uStack_40 = *(undefined4 *)pauVar5[1];
    piStack_3c = *(int **)(pauVar5[1] + 4);
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    uStack_38 = *(undefined4 *)(pauVar5[1] + 8);
    piStack_34 = *(int **)(pauVar5[1] + 0xc);
    if (piStack_34 != (int *)0x0) {
      piStack_34[1] = piStack_34[1] + 1;
    }
    uStack_30 = *(undefined4 *)pauVar5[2];
    piStack_2c = *(int **)(pauVar5[2] + 4);
    if (piStack_2c != (int *)0x0) {
      piStack_2c[1] = piStack_2c[1] + 1;
    }
    auStack_e0 = *param2;
    uStack_70 = *(undefined4 *)param2[1];
    iStack_6c = *(int *)(param2[1] + 4);
    uVar1 = *(undefined8 *)param2[1];
    if (iStack_6c != 0) {
      *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
    }
    uStack_68 = *(undefined4 *)(param2[1] + 8);
    iStack_64 = *(int *)(param2[1] + 0xc);
    if (iStack_64 != 0) {
      *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
    }
    uStack_60 = *(undefined4 *)param2[2];
    iStack_5c = *(int *)(param2[2] + 4);
    uStack_c0 = *(undefined8 *)param2[2];
    if (iStack_5c != 0) {
      *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
    }
    auStack_d0._8_4_ = uStack_68;
    auStack_d0._0_8_ = uVar1;
    auStack_d0._12_4_ = iStack_64;
    auStack_80 = auStack_e0;
    unnamed_function_7013(auStack_50,auStack_e0);
    uStack_a8 = 0;
    auStack_b0[0] = 3;
    piStack_9c = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_9c + 0x17) = 5;
    *piStack_9c = 0x174328;
    piStack_9c[1] = 0;
    piStack_9c[2] = 0;
    *(undefined1 *)((int)piStack_9c + 0x11) = 0;
    *(undefined1 *)(piStack_9c + 4) = uRam001429fd;
    piStack_9c[3] = iRam001429f9;
    uStack_84 = 1;
    _auStack_98 = ZEXT816(0);
    piStack_a0 = piStack_9c + 3;
    puStack_88 = auStack_b0;
    uStack_e8 = CONCAT44(1,puStack_88);
    unnamed_function_5491(param1,&uStack_e8);
    piVar2 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar4 = piStack_8c[1], piStack_8c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar3 = auStack_98._4_4_;
    if (((int *)auStack_98._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar2 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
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
  }
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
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
  return;
}



/* F6325   WASM index 6325  Address 0x8068cd92 */

double unnamed_function_6325(int param1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar5 = 0.0;
  iVar1 = unnamed_function_5754(param1 + 0xb28);
  if (iVar1 != 0) {
    uStack_4 = 4;
    uStack_8 = 0x134001;
    uStack_20 = 0x400134001;
    pcVar2 = (char *)unnamed_function_7014(param1 + 0xb28,&uStack_20);
    piVar6 = (int *)0x1c0b78;
    if (*pcVar2 == '\x04') {
      piVar6 = *(int **)(pcVar2 + 0x18);
    }
    if (piVar6[1] != 0) {
      iVar7 = piVar6[1] * 0x28;
      iVar1 = *piVar6;
      uStack_c = 8;
      uStack_10 = 0x131513;
      do {
        uStack_28 = CONCAT44(uStack_c,uStack_10);
        uVar3 = unnamed_function_7014(iVar1,&uStack_28);
        dVar4 = unnamed_function_5753(uVar3);
        if (dVar5 < dVar4 + 1.0) {
          uStack_14 = 8;
          uStack_18 = 0x131513;
          uStack_30 = 0x800131513;
          uVar3 = unnamed_function_7014(iVar1,&uStack_30);
          dVar5 = unnamed_function_5753(uVar3);
          dVar5 = dVar5 + 1.0;
        }
        iVar1 = iVar1 + 0x28;
        iVar7 = iVar7 + -0x28;
      } while (iVar7 != 0);
    }
  }
  return dVar5;
}



/* F6326   WASM index 6326  Address 0x8068ce89 */

uint unnamed_function_6326(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  double param1_00;
  uint uVar7;
  int iVar8;
  undefined8 uStack_60;
  undefined1 auStack_58 [8];
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar7 = 0;
  iVar4 = unnamed_function_5754(param1 + 0xb28);
  if (iVar4 == 0) {
code_r0x8068d144:
    uVar7 = 0xffffffff;
  }
  else {
    uStack_4 = 8;
    uStack_8 = 0x134207;
    while( true ) {
      uStack_60 = CONCAT44(uStack_4,uStack_8);
      uVar5 = unnamed_function_7014(param1 + 0xb28,&uStack_60);
      iVar4 = unnamed_function_5749(uVar5);
      if (iVar4 == 0) {
        param1_00 = unnamed_function_5753(uVar5);
      }
      else {
        lVar6 = unnamed_function_5751(uVar5);
        param1_00 = (double)lVar6;
      }
      iVar4 = unnamed_function_5280(param1_00);
      if (iVar4 <= (int)uVar7) goto code_r0x8068d144;
      uStack_48 = 0;
      _auStack_40 = ZEXT816(0);
      dStack_50 = (double)uVar7;
      auStack_58[0] = 2;
      uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
      unnamed_function_6320(auStack_30,param1,auStack_58);
      iVar4 = unnamed_function_5754(auStack_30);
      piVar1 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)
         ) {
        uVar3 = CONCAT44(uVar5,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar8 = piVar1[2];
        if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
          uVar3 = CONCAT44(uVar5,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
        uVar3 = CONCAT44(uVar5,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar8 = piVar1[2];
        if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
          uVar3 = CONCAT44(uVar5,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar1 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0)) {
        uVar3 = CONCAT44(uVar5,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar8 = piVar1[2];
        if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
          uVar3 = CONCAT44(uVar5,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar1 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0)) {
        uVar3 = CONCAT44(uVar5,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar8 = piVar1[2];
        if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
          uVar3 = CONCAT44(uVar5,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar2 = auStack_40._4_4_;
      if (((int *)auStack_40._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        uVar3 = CONCAT44(uVar5,auStack_40._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar8 = *(int *)(uVar2 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar2 + 8) = iVar8 + -1, iVar8 == 0)) {
          uVar3 = CONCAT44(uVar5,uVar2);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar1 = uStack_48._4_4_;
      if ((uStack_48._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))
                  (CONCAT44(uVar5,uStack_48._4_4_));
        iVar8 = piVar1[2];
        if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (iVar4 == 0) break;
      uVar7 = uVar7 + 1;
    }
  }
  return uVar7;
}



/* F6327   WASM index 6327  Address 0x8068d156 */

void unnamed_function_6327
               (undefined1 (*param1) [16],int param2,undefined4 param3,undefined1 (*param4) [16])

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  longlong lVar6;
  double dVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined8 uStack_108;
  double dStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 uStack_98;
  undefined7 uStack_97;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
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
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar8 = param2 + 0xb28;
  iVar2 = unnamed_function_5754(iVar8);
  if ((iVar2 != 0) && (iVar2 = unnamed_function_5754(param4), iVar2 != 0)) {
    uStack_4 = 8;
    uStack_8 = 0x142c43;
    uStack_a0 = 0x800142c43;
    uVar3 = unnamed_function_7014(iVar8,&uStack_a0);
    uStack_20 = 0;
    uStack_28 = 0x4031000000000000;
    auStack_30[0] = 2;
    _auStack_18 = ZEXT816(0);
    iVar2 = unnamed_function_5759(uVar3,auStack_30);
    piVar9 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar10 = piStack_c[1], piStack_c[1] = iVar10 + -1, iVar10 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar3 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,auStack_18._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar10 = *(int *)(uVar3 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar3 + 8) = iVar10 + -1, iVar10 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar9 = uStack_20._4_4_;
    if ((uStack_20._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))
                (CONCAT44(in_register_20000004,uStack_20._4_4_));
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    if (iVar2 != 0) {
      uStack_34 = 4;
      uStack_38 = 0x134001;
      uStack_a8 = 0x400134001;
      pcVar4 = (char *)unnamed_function_7014(iVar8,&uStack_a8);
      piVar9 = (int *)0x1c0b78;
      if (*pcVar4 == '\x04') {
        piVar9 = *(int **)(pcVar4 + 0x18);
      }
      if (piVar9[1] != 0) {
        iVar8 = piVar9[1] * 0x28;
        iVar2 = *piVar9;
        uStack_3c = 4;
        uStack_40 = 0x13b45a;
        iVar10 = 0;
        do {
          uStack_b0 = CONCAT44(uStack_3c,uStack_40);
          uVar3 = unnamed_function_7014(iVar2,&uStack_b0);
          iVar5 = unnamed_function_5754(uVar3);
          if (iVar5 != 0) {
            uStack_44 = 7;
            uStack_48 = 0x13169c;
            uStack_b8 = 0x70013169c;
            uVar3 = unnamed_function_7014(iVar2,&uStack_b8);
            iVar5 = unnamed_function_5759(uVar3,param3);
            if (iVar5 != 0) {
              uStack_4c = 4;
              uStack_50 = 0x13b45a;
              uStack_c0 = 0x40013b45a;
              uVar3 = unnamed_function_7014(iVar2,&uStack_c0);
              uStack_54 = 4;
              uStack_58 = 0x142bfb;
              uStack_c8 = 0x400142bfb;
              uVar3 = unnamed_function_7014(uVar3,&uStack_c8);
              iVar5 = unnamed_function_5749(uVar3);
              if (iVar5 == 0) {
                dVar7 = unnamed_function_5753(uVar3);
              }
              else {
                lVar6 = unnamed_function_5751(uVar3);
                dVar7 = (double)lVar6;
              }
              uVar3 = unnamed_function_5280(dVar7);
              iVar5 = unnamed_function_4618(uVar3);
              if (iVar5 == 0) goto code_r0x8068d67f;
              uStack_5c = 4;
              uStack_60 = 0x13b45a;
              uStack_d0 = 0x40013b45a;
              uVar3 = unnamed_function_7014(iVar2,&uStack_d0);
              uStack_64 = 3;
              uStack_68 = 0x1313df;
              uStack_d8 = 0x3001313df;
              uVar3 = unnamed_function_7014(uVar3,&uStack_d8);
              iVar5 = unnamed_function_5749(uVar3);
              if (iVar5 == 0) {
                dVar7 = unnamed_function_5753(uVar3);
              }
              else {
                lVar6 = unnamed_function_5751(uVar3);
                dVar7 = (double)lVar6;
              }
              iVar5 = unnamed_function_5280(dVar7);
              iVar10 = iVar5 + iVar10;
            }
          }
          iVar2 = iVar2 + 0x28;
          iVar8 = iVar8 + -0x28;
        } while (iVar8 != 0);
        if (0 < iVar10) {
          uStack_6c = 3;
          uStack_70 = 0x1313df;
          uStack_e0 = 0x3001313df;
          uVar3 = unnamed_function_7014(param4,&uStack_e0);
          iVar2 = unnamed_function_5749(uVar3);
          if (iVar2 == 0) {
            dVar7 = unnamed_function_5753(uVar3);
          }
          else {
            lVar6 = unnamed_function_5751(uVar3);
            dVar7 = (double)lVar6;
          }
          iVar2 = unnamed_function_5280(dVar7);
          if (0 < iVar2 - iVar10) {
            uStack_98 = 2;
            uStack_88 = 0;
            auStack_80 = ZEXT816(0);
            uStack_f8 = 0;
            auStack_f0 = ZEXT816(0);
            dStack_100 = (double)(uint)(iVar2 - iVar10);
            uStack_108 = CONCAT71(uStack_97,2);
            dStack_90 = dStack_100;
            unnamed_function_5590(param1,param4,&uStack_108);
            return;
          }
code_r0x8068d67f:
          *(undefined8 *)param1[2] = 0;
          param1[1] = ZEXT816(0);
          *param1 = ZEXT816(0);
          return;
        }
      }
      *param1 = *param4;
      *(undefined4 *)param1[1] = *(undefined4 *)param4[1];
      iVar2 = *(int *)(param4[1] + 4);
      *(int *)(param1[1] + 4) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param4[1] + 8);
      iVar2 = *(int *)(param4[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)param4[2];
      iVar2 = *(int *)(param4[2] + 4);
      *(int *)(param1[2] + 4) = iVar2;
      if (iVar2 == 0) {
        return;
      }
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      return;
    }
  }
  *param1 = *param4;
  *(undefined4 *)param1[1] = *(undefined4 *)param4[1];
  iVar2 = *(int *)(param4[1] + 4);
  *(int *)(param1[1] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param4[1] + 8);
  iVar2 = *(int *)(param4[1] + 0xc);
  *(int *)(param1[1] + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)param1[2] = *(undefined4 *)param4[2];
  iVar2 = *(int *)(param4[2] + 4);
  *(int *)(param1[2] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return;
}



/* F6328   WASM index 6328  Address 0x8068d6c2 */

void unnamed_function_6328(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 (*pauVar4) [16];
  undefined4 param1_00;
  double dVar5;
  longlong lVar6;
  int *piVar7;
  int iVar8;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int aiStack_144 [7];
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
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
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_6320(auStack_28,param2,param3);
  iVar2 = unnamed_function_5754(auStack_28);
  if (iVar2 != 0) {
    uStack_2c = 4;
    uStack_30 = 0x13b45a;
    uStack_160 = 0x40013b45a;
    uVar3 = unnamed_function_7014(auStack_28,&uStack_160);
    iVar2 = unnamed_function_5754(uVar3);
    if (iVar2 != 0) {
      uStack_34 = 4;
      uStack_38 = 0x13b45a;
      uStack_168 = 0x40013b45a;
      uVar3 = unnamed_function_7014(auStack_28,&uStack_168);
      aiStack_144[4] = 4;
      aiStack_144[3] = 0x142bfb;
      uStack_170 = 0x400142bfb;
      pauVar4 = (undefined1 (*) [16])unnamed_function_7014(uVar3,&uStack_170);
      aiStack_144[5] = 0x142bfb;
      auStack_128 = *pauVar4;
      uStack_118 = *(undefined4 *)pauVar4[1];
      iStack_114 = *(int *)(pauVar4[1] + 4);
      if (iStack_114 != 0) {
        *(int *)(iStack_114 + 4) = *(int *)(iStack_114 + 4) + 1;
      }
      uStack_110 = *(undefined4 *)(pauVar4[1] + 8);
      iStack_10c = *(int *)(pauVar4[1] + 0xc);
      if (iStack_10c != 0) {
        *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
      }
      uStack_108 = *(undefined4 *)pauVar4[2];
      iStack_104 = *(int *)(pauVar4[2] + 4);
      if (iStack_104 != 0) {
        *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
      }
      aiStack_144[2] = 2;
      aiStack_144[1] = 0x146670;
      uStack_178 = 0x200146670;
      pauVar4 = (undefined1 (*) [16])unnamed_function_7014(uVar3,&uStack_178);
      uStack_100 = 0x146670;
      auStack_f8 = *pauVar4;
      iStack_e4 = *(int *)(pauVar4[1] + 4);
      uStack_e8 = *(undefined4 *)pauVar4[1];
      if (iStack_e4 != 0) {
        *(int *)(iStack_e4 + 4) = *(int *)(iStack_e4 + 4) + 1;
      }
      uStack_e0 = *(undefined4 *)(pauVar4[1] + 8);
      iStack_dc = *(int *)(pauVar4[1] + 0xc);
      if (iStack_dc != 0) {
        *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
      }
      uStack_d8 = *(undefined4 *)pauVar4[2];
      iStack_d4 = *(int *)(pauVar4[2] + 4);
      if (iStack_d4 != 0) {
        *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
      }
      aiStack_144[0] = 3;
      uStack_148 = 0x1313df;
      uStack_180 = 0x3001313df;
      param1_00 = unnamed_function_7014(uVar3,&uStack_180);
      iVar2 = unnamed_function_5749(param1_00);
      if (iVar2 == 0) {
        dVar5 = unnamed_function_5753(param1_00);
      }
      else {
        lVar6 = unnamed_function_5751(param1_00);
        dVar5 = (double)lVar6;
      }
      iVar2 = unnamed_function_5280(dVar5);
      uStack_14c = 9;
      uStack_150 = 0x1328b6;
      uStack_b8 = 0;
      uStack_c8 = 2;
      uStack_d0 = 0x1313df;
      auStack_b0 = ZEXT816(0);
      dStack_c0 = (double)iVar2;
      uStack_188 = 0x9001328b6;
      uVar3 = unnamed_function_7014(uVar3,&uStack_188);
      iVar2 = unnamed_function_5749(uVar3);
      if (iVar2 == 0) {
        dVar5 = unnamed_function_5753(uVar3);
      }
      else {
        lVar6 = unnamed_function_5751(uVar3);
        dVar5 = (double)lVar6;
      }
      iVar2 = unnamed_function_5280(dVar5);
      uStack_154 = 3;
      uStack_158 = 0x140f7f;
      uStack_88 = 0;
      uStack_98 = 2;
      uStack_a0 = 0x1328b6;
      auStack_80 = ZEXT816(0);
      dStack_90 = (double)iVar2;
      uStack_190 = 0x300140f7f;
      uVar3 = unnamed_function_7014(auStack_28,&uStack_190);
      iVar2 = unnamed_function_5749(uVar3);
      if (iVar2 == 0) {
        dVar5 = unnamed_function_5753(uVar3);
      }
      else {
        lVar6 = unnamed_function_5751(uVar3);
        dVar5 = (double)lVar6;
      }
      iVar2 = unnamed_function_5280(dVar5);
      uStack_3c = 5;
      uStack_58 = 0;
      uStack_68 = 2;
      uStack_70 = 0x140f7f;
      auStack_50 = ZEXT816(0);
      dStack_60 = (double)iVar2;
      piStack_40 = aiStack_144 + 5;
      uStack_198 = CONCAT44(5,piStack_40);
      uVar1 = CONCAT44((int)((ulonglong)dVar5 >> 0x20),param1);
      unnamed_function_5756(param1,&uStack_198);
      iVar2 = 0xf0;
      do {
        piVar7 = *(int **)((int)aiStack_144 + iVar2 + 0x10);
        if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar1);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
            uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          }
        }
        piVar7 = *(int **)((int)aiStack_144 + iVar2 + 8);
        if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar1);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
            uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          }
        }
        piVar7 = *(int **)((int)aiStack_144 + iVar2);
        if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar1);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
            uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          }
        }
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar2 = iVar2 + -0x30;
      } while (iVar2 != 0);
      goto code_r0x8068dbc6;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
code_r0x8068dbc6:
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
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
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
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
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar2 = piStack_14[2];
    if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F6329_data_stall_state_newStoreState   WASM index 6329  Address 0x8068dcd0 */

void unnamed_function_6329(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_6318(param1);
  return;
}



/* F6330_data_stall_state_resetStore   WASM index 6330  Address 0x8068dcd9 */

void unnamed_function_6330(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = piRam001e4430;
  iVar2 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar2 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    unnamed_function_6319(param1,iVar2);
  }
  return;
}



/* F6331_data_stall_state_storeRow   WASM index 6331  Address 0x8068ddd3 */

void unnamed_function_6331(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param3_00;
  int iVar2;
  int iVar3;
  
  piVar1 = piRam001e4430;
  iVar2 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar2 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    param3_00 = unnamed_function_7012(param3,0);
    unnamed_function_6320(param1,iVar2,param3_00);
  }
  return;
}



/* F6332_data_stall_state_addStoreRow   WASM index 6332  Address 0x8068ded4 */

void unnamed_function_6332(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param2_00;
  int iVar2;
  int iVar3;
  
  piVar1 = piRam001e4430;
  iVar2 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar2 != 0) {
    param2_00 = unnamed_function_7012(param3,0);
    unnamed_function_6321(iVar2,param2_00);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6333_data_stall_state_removeStoreRow   WASM index 6333  Address 0x8068dfce */

void unnamed_function_6333(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param2_00;
  int iVar2;
  int iVar3;
  
  piVar1 = piRam001e4430;
  iVar2 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar2 != 0) {
    param2_00 = unnamed_function_7012(param3,0);
    unnamed_function_6323(iVar2,param2_00);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6334_data_stall_state_addSoldRow   WASM index 6334  Address 0x8068e0c8 */

void unnamed_function_6334(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param2_00;
  int iVar2;
  int iVar3;
  
  piVar1 = piRam001e4430;
  iVar2 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar2 != 0) {
    param2_00 = unnamed_function_7012(param3,0);
    unnamed_function_6324(iVar2,param2_00);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6335_data_stall_state_isSoldSlot   WASM index 6335  Address 0x8068e1c1 */

void unnamed_function_6335(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  longlong lVar2;
  double param1_01;
  uint uVar3;
  
  param1_00 = unnamed_function_7012(param3,0);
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
  if (iVar1 < 100) {
    uVar3 = 0;
  }
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar3 << 0x20;
  return;
}



/* F6336_data_stall_state_highestShelf   WASM index 6336  Address 0x8068e22d */

void unnamed_function_6336(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  double dVar3;
  int iVar4;
  
  piVar1 = piRam001e4430;
  iVar2 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar2 == 0) {
    dVar3 = 0.0;
  }
  else {
    dVar3 = unnamed_function_6325(iVar2);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar3;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F6337_data_stall_state_firstFreeShelf   WASM index 6337  Address 0x8068e324 */

void unnamed_function_6337(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  double dVar3;
  int iVar4;
  
  piVar1 = piRam001e4430;
  iVar2 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar2 == 0) {
    dVar3 = -1.0;
  }
  else {
    iVar2 = unnamed_function_6326(iVar2);
    dVar3 = (double)iVar2;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar3;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F6338_data_stall_state_storeBagView   WASM index 6338  Address 0x8068e41c */

void unnamed_function_6338(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param3_00;
  undefined4 param4;
  undefined1 (*pauVar2) [16];
  int iVar3;
  int iVar4;
  
  piVar1 = piRam001e4430;
  iVar3 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar3 == 0) {
    pauVar2 = (undefined1 (*) [16])unnamed_function_7012(param3,1);
    *param1 = *pauVar2;
    *(undefined4 *)param1[1] = *(undefined4 *)pauVar2[1];
    iVar3 = *(int *)(pauVar2[1] + 4);
    *(int *)(param1[1] + 4) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar2[1] + 8);
    iVar3 = *(int *)(pauVar2[1] + 0xc);
    *(int *)(param1[1] + 0xc) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    *(undefined4 *)param1[2] = *(undefined4 *)pauVar2[2];
    iVar3 = *(int *)(pauVar2[2] + 4);
    *(int *)(param1[2] + 4) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  else {
    param3_00 = unnamed_function_7012(param3,0);
    param4 = unnamed_function_7012(param3,1);
    unnamed_function_6327(param1,iVar3,param3_00,param4);
  }
  return;
}



/* F6339_data_stall_state_storeShelfView   WASM index 6339  Address 0x8068e578 */

void unnamed_function_6339(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param3_00;
  int iVar2;
  int iVar3;
  
  piVar1 = piRam001e4430;
  iVar2 = iRam001e442c;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar2 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    param3_00 = unnamed_function_7012(param3,0);
    unnamed_function_6328(param1,iVar2,param3_00);
  }
  return;
}



/* F6340   WASM index 6340  Address 0x8068e679 */

void unnamed_function_6340(undefined4 param1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined1 auStack_470 [16];
  undefined1 auStack_460 [16];
  undefined8 uStack_450;
  undefined1 auStack_448 [16];
  undefined1 auStack_438 [16];
  undefined8 uStack_428;
  undefined1 auStack_420 [16];
  undefined1 auStack_410 [16];
  undefined8 uStack_400;
  undefined1 auStack_3f8 [16];
  undefined1 auStack_3e8 [16];
  undefined8 uStack_3d8;
  undefined1 auStack_3d0 [16];
  undefined1 auStack_3c0 [16];
  undefined8 uStack_3b0;
  undefined1 auStack_3a8 [16];
  undefined1 auStack_398 [16];
  undefined8 uStack_388;
  undefined1 auStack_380 [16];
  undefined1 auStack_370 [16];
  undefined8 uStack_360;
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [16];
  undefined8 uStack_338;
  undefined1 auStack_330 [16];
  undefined1 auStack_320 [16];
  undefined8 uStack_310;
  undefined1 auStack_308 [16];
  undefined1 auStack_2f8 [16];
  undefined4 auStack_2e8 [2];
  undefined1 uStack_2e0;
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [16];
  undefined4 uStack_2b8;
  undefined1 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined1 auStack_298 [16];
  undefined4 uStack_288;
  undefined1 uStack_280;
  undefined1 auStack_278 [16];
  undefined1 auStack_268 [16];
  undefined4 uStack_258;
  undefined1 uStack_250;
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined4 uStack_228;
  undefined1 uStack_220;
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined4 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined4 uStack_1e0;
  int *piStack_1dc;
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined4 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  int *piStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  undefined1 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  undefined1 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  undefined1 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined1 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined1 uStack_d0;
  undefined4 uStack_cf;
  undefined3 uStack_cb;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [12];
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
  _auStack_38 = ZEXT816(0);
  uStack_48 = 0;
  uStack_40 = 0;
  piStack_3c = (int *)0x0;
  uStack_50 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_34._0_4_ = puVar3;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_310 = 0;
  auStack_2f8 = ZEXT816(0);
  auStack_38 = (undefined1  [4])(puVar3 + 3);
  auStack_308 = ZEXT816(0);
  unnamed_function_7013(&uStack_28,&uStack_310);
  uStack_80 = 0;
  auStack_90 = ZEXT816(0);
  auStack_a0 = ZEXT816(0);
  uStack_338 = 0;
  auStack_330 = ZEXT816(0);
  auStack_320 = ZEXT816(0);
  unnamed_function_7013(&uStack_50,&uStack_338);
  uStack_58 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_360 = 0;
  auStack_358 = ZEXT816(0);
  auStack_348 = ZEXT816(0);
  unnamed_function_7013(&uStack_28,&uStack_360);
  uStack_80 = 0;
  auStack_90 = ZEXT816(0);
  auStack_a0 = ZEXT816(0);
  uStack_388 = 0;
  auStack_380 = ZEXT816(0);
  auStack_370 = ZEXT816(0);
  unnamed_function_7013(&uStack_50,&uStack_388);
  uStack_58 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_3b0 = 0;
  auStack_3a8 = ZEXT816(0);
  auStack_398 = ZEXT816(0);
  unnamed_function_7013(&uStack_28,&uStack_3b0);
  uStack_80 = 0;
  auStack_90 = ZEXT816(0);
  auStack_a0 = ZEXT816(0);
  uStack_3d8 = 0;
  auStack_3d0 = ZEXT816(0);
  auStack_3c0 = ZEXT816(0);
  unnamed_function_7013(&uStack_50,&uStack_3d8);
  uStack_58 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_400 = 0;
  auStack_3f8 = ZEXT816(0);
  auStack_3e8 = ZEXT816(0);
  unnamed_function_7013(&uStack_28,&uStack_400);
  uStack_80 = 0;
  auStack_90 = ZEXT816(0);
  auStack_a0 = ZEXT816(0);
  uStack_428 = 0;
  auStack_420 = ZEXT816(0);
  auStack_410 = ZEXT816(0);
  unnamed_function_7013(&uStack_50,&uStack_428);
  uStack_58 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_450 = 0;
  auStack_448 = ZEXT816(0);
  auStack_438 = ZEXT816(0);
  unnamed_function_7013(&uStack_28,&uStack_450);
  uStack_80 = 0;
  auStack_90 = ZEXT816(0);
  auStack_a0 = ZEXT816(0);
  uStack_478 = 0;
  auStack_470 = ZEXT816(0);
  auStack_460 = ZEXT816(0);
  unnamed_function_7013(&uStack_50,&uStack_478);
  uStack_2e0 = 1;
  auStack_2e8[0] = 0x141179;
  auStack_2d8 = ZEXT816(0);
  auStack_2c8 = ZEXT816(0);
  uStack_2b0 = 2;
  uStack_2b8 = 0x13b14c;
  auStack_2a8 = ZEXT816(0);
  auStack_298 = ZEXT816(0);
  uStack_280 = 2;
  uStack_288 = 0x139137;
  auStack_278 = ZEXT816(0);
  auStack_268 = ZEXT816(0);
  uStack_258 = 0x1467b0;
  uStack_250 = 1;
  auStack_248 = ZEXT816(0);
  auStack_238 = ZEXT816(0);
  uStack_228 = 0x147922;
  uStack_220 = 2;
  auStack_208 = ZEXT816(0);
  auStack_218 = ZEXT816(0);
  uStack_1f8 = 0x143295;
  auStack_1f0._1_7_ = uStack_27;
  auStack_1f0[0] = uStack_28;
  auStack_1f0._8_8_ = uStack_20;
  uStack_1e0 = uStack_18;
  piStack_1dc = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_1d8 = auStack_10;
  iStack_1d4 = auStack_c._0_4_;
  if (auStack_c._0_4_ != 0) {
    *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
  }
  uStack_1d0 = auStack_c._4_4_;
  iStack_1cc = auStack_c._8_4_;
  if (auStack_c._8_4_ != 0) {
    *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
  }
  uStack_1c8 = 0x137e53;
  auStack_1c0._1_7_ = uStack_4f;
  auStack_1c0[0] = uStack_50;
  auStack_1c0._8_8_ = uStack_48;
  uStack_1b0 = uStack_40;
  piStack_1ac = piStack_3c;
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_1a8 = auStack_38;
  iStack_1a4 = auStack_34._0_4_;
  if (auStack_34._0_4_ != 0) {
    *(int *)(auStack_34._0_4_ + 4) = *(int *)(auStack_34._0_4_ + 4) + 1;
  }
  uStack_1a0 = auStack_34._4_4_;
  iStack_19c = auStack_34._8_4_;
  if (auStack_34._8_4_ != 0) {
    *(int *)(auStack_34._8_4_ + 4) = *(int *)(auStack_34._8_4_ + 4) + 1;
  }
  uStack_190 = 2;
  uStack_198 = 0x12ea46;
  auStack_188 = ZEXT816(0);
  auStack_178 = ZEXT816(0);
  uStack_160 = 2;
  uStack_168 = 0x12ea4e;
  auStack_158 = ZEXT816(0);
  auStack_148 = ZEXT816(0);
  uStack_130 = 1;
  uStack_138 = 0x12ecea;
  auStack_128 = ZEXT816(0);
  auStack_118 = ZEXT816(0);
  uStack_108 = 0x12ed2b;
  uStack_100 = 1;
  auStack_e8 = ZEXT816(0);
  auStack_f8 = ZEXT816(0);
  uStack_cf = 0;
  uStack_cb = 0;
  uStack_a4 = 0xc;
  uStack_d0 = 0;
  uStack_d8 = 0x13176f;
  auStack_c8 = ZEXT816(0);
  auStack_b8 = ZEXT816(0);
  puStack_a8 = auStack_2e8;
  uStack_480 = CONCAT44(0xc,puStack_a8);
  unnamed_function_5756(param1,&uStack_480);
  iVar2 = 0x240;
  do {
    piVar4 = *(int **)(auStack_2f8 + iVar2 + 0xc);
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)(auStack_2f8 + iVar2 + 4);
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)(auStack_308 + iVar2 + 0xc);
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    iVar2 = iVar2 + -0x30;
  } while (iVar2 != 0);
  uVar1 = auStack_34._8_4_;
  if (((int *)auStack_34._8_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_34._8_4_ + 4), *(int *)(auStack_34._8_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._8_4_ + 8) * 4))(auStack_34._8_4_);
    iVar2 = *(int *)(uVar1 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_34._0_4_;
  if (((int *)auStack_34._0_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_34._0_4_ + 4), *(int *)(auStack_34._0_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._0_4_ + 8) * 4))(auStack_34._0_4_);
    iVar2 = *(int *)(uVar1 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar4 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar1 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar2 + -1, iVar2 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar2 = *(int *)(uVar1 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar2 + -1, iVar2 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
    iVar2 = *(int *)(uVar1 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar4 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F6341   WASM index 6341  Address 0x8068f3c6 */

void unnamed_function_6341(int *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  longlong lVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 auStack_e0 [2];
  undefined1 uStack_d8;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [12];
  int *piStack_b4;
  undefined4 uStack_b0;
  undefined1 uStack_a8;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [20];
  int *piStack_64;
  int *piStack_5c;
  int *piStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar9 = (undefined4 *)*param1;
  uStack_4 = 8;
  uStack_8 = 0x13b189;
  uStack_e8 = 0x80013b189;
  uVar3 = unnamed_function_7014(param2,&uStack_e8);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar7 = unnamed_function_5753(uVar3);
  }
  else {
    lVar8 = unnamed_function_5751(uVar3);
    dVar7 = (double)lVar8;
  }
  iVar4 = unnamed_function_5280(dVar7);
  uStack_c = 6;
  uStack_10 = 0x1394b4;
  uStack_f0 = 0x6001394b4;
  uVar3 = unnamed_function_7014(param2,&uStack_f0);
  iVar5 = unnamed_function_5749(uVar3);
  if (iVar5 == 0) {
    dVar7 = unnamed_function_5753(uVar3);
  }
  else {
    lVar8 = unnamed_function_5751(uVar3);
    dVar7 = (double)lVar8;
  }
  iVar5 = unnamed_function_5280(dVar7);
  uStack_14 = 0xd;
  uStack_18 = 0x14168f;
  uStack_f8 = 0xd0014168f;
  uVar3 = (undefined4)((ulonglong)dVar7 >> 0x20);
  iVar6 = unnamed_function_5353(*puVar9,&uStack_f8);
  if (iVar6 == 0) {
    unnamed_function_6367(puVar9 + 1,iVar4,iVar5);
  }
  else {
    uStack_7c = 2;
    uStack_1c = 0xd;
    uStack_20 = 0x14168f;
    puStack_80 = auStack_e0;
    uVar10 = *puVar9;
    uStack_100 = CONCAT44(2,puStack_80);
    uStack_c8 = 0;
    dStack_d0 = (double)iVar4;
    uStack_d8 = 2;
    auStack_e0[0] = 0x13b14c;
    _auStack_c0 = ZEXT816(0);
    uStack_98 = 0;
    dStack_a0 = (double)iVar5;
    uStack_a8 = 2;
    uStack_b0 = 0x139137;
    _auStack_90 = ZEXT816(0);
    unnamed_function_5756(auStack_78,&uStack_100);
    uStack_4c = 1;
    uStack_108 = CONCAT44(1,auStack_78);
    puStack_50 = auStack_78;
    unnamed_function_5755(&uStack_48,&uStack_108);
    uStack_110 = CONCAT44(uStack_1c,uStack_20);
    uStack_138 = uStack_48;
    auStack_130 = auStack_40;
    auStack_120 = auStack_30;
    unnamed_function_5354(uVar10,&uStack_110,&uStack_138);
    if ((piStack_54 != (int *)0x0) &&
       (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piStack_54[2];
      if ((iVar4 == 0) || (piStack_54[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_54);
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_5c != (int *)0x0) &&
       (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piStack_5c[2];
      if ((iVar4 == 0) || (piStack_5c[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_64 != (int *)0x0) &&
       (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piStack_64[2];
      if ((iVar4 == 0) || (piStack_64[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_64);
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_84);
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar10 = auStack_90._4_4_;
    if (((int *)auStack_90._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_90._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar10 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar10 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar10);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_98._4_4_;
    if ((uStack_98._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_98._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar4 = piStack_b4[1], piStack_b4[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_b4);
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar10 = auStack_c0._4_4_;
    if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_c0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar10 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar10 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar10);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_c8._4_4_;
    if ((uStack_c8._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_c8._4_4_))
      ;
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F6342   WASM index 6342  Address 0x8068f8da */

void unnamed_function_6342(undefined1 *param1,int *param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  double dVar7;
  longlong lVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 auStack_f8 [2];
  undefined1 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [12];
  int *piStack_cc;
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined4 uStack_98;
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar9 = (undefined4 *)*param2;
  uVar2 = unnamed_function_7012(param3,0);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar7 = unnamed_function_5753(uVar2);
  }
  else {
    lVar8 = unnamed_function_5751(uVar2);
    dVar7 = (double)lVar8;
  }
  iVar3 = unnamed_function_5280(dVar7);
  uVar2 = unnamed_function_7012(param3,1);
  iVar4 = unnamed_function_5749(uVar2);
  if (iVar4 == 0) {
    dVar7 = unnamed_function_5753(uVar2);
  }
  else {
    lVar8 = unnamed_function_5751(uVar2);
    dVar7 = (double)lVar8;
  }
  iVar4 = unnamed_function_5280(dVar7);
  pcVar5 = (char *)unnamed_function_7012(param3,2);
  if ((*pcVar5 == '\x01') &&
     ((pcVar5 = (char *)unnamed_function_7012(param3,2), 1 < (byte)(*pcVar5 - 1U) ||
      (*(double *)(pcVar5 + 8) == 0.0)))) {
    uStack_4 = 0x21;
    uStack_8 = 0x150602;
    uVar2 = *puVar9;
    iVar6 = unnamed_function_5280(*(double *)(puVar9[2] + 0x28));
    uStack_e0 = 0;
    uStack_f0 = 2;
    auStack_f8[0] = 0x130e11;
    _auStack_d8 = ZEXT816(0);
    uStack_b0 = 0;
    dStack_b8 = (double)iVar3;
    uStack_c0 = 2;
    uStack_c8 = 0x13b189;
    _auStack_a8 = ZEXT816(0);
    uStack_80 = 0;
    dStack_88 = (double)iVar4;
    uStack_90 = 2;
    uStack_98 = 0x1394b4;
    _auStack_78 = ZEXT816(0);
    uStack_60 = 2;
    uStack_68 = 0x145259;
    auStack_58 = ZEXT816(0);
    auStack_48 = ZEXT816(0);
    dStack_e8 = (double)iVar6;
    uStack_34 = 4;
    puStack_38 = auStack_f8;
    uStack_100 = CONCAT44(4,puStack_38);
    unnamed_function_5756(auStack_30,&uStack_100);
    uStack_108 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(uVar2,0x13000026,&uStack_108,auStack_30);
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
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar3 = piStack_1c[2];
      if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    iVar3 = 0xc0;
    do {
      piVar10 = *(int **)((int)auStack_f8 + iVar3 + -4);
      if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar4 = piVar10[2];
        if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = *(int **)((int)&uStack_108 + iVar3 + 4);
      if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar4 = piVar10[2];
        if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = *(int **)((int)&uStack_110 + iVar3 + 4);
      if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar4 = piVar10[2];
        if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      iVar3 = iVar3 + -0x30;
    } while (iVar3 != 0);
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_4 = 0x22;
    uStack_8 = 0x150718;
    uVar11 = *puVar9;
    dVar7 = *(double *)(puVar9[2] + 0x28);
    iVar6 = unnamed_function_5280(dVar7);
    uStack_34 = 3;
    uStack_e0 = 0;
    uStack_f0 = 2;
    auStack_f8[0] = 0x130e11;
    _auStack_d8 = ZEXT816(0);
    uStack_b0 = 0;
    dStack_b8 = (double)iVar3;
    uStack_c0 = 2;
    uStack_c8 = 0x13b189;
    _auStack_a8 = ZEXT816(0);
    uStack_80 = 0;
    dStack_88 = (double)iVar4;
    uStack_90 = 2;
    uStack_98 = 0x1394b4;
    _auStack_78 = ZEXT816(0);
    dStack_e8 = (double)iVar6;
    puStack_38 = auStack_f8;
    uStack_110 = CONCAT44(3,puStack_38);
    uVar2 = (undefined4)((ulonglong)dVar7 >> 0x20);
    unnamed_function_5756(auStack_30,&uStack_110);
    uStack_118 = CONCAT44(uStack_4,uStack_8);
    unnamed_function_5370(uVar11,0x13000024,&uStack_118,auStack_30);
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      uVar1 = CONCAT44(uVar2,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar6 = piStack_c[2];
      if ((iVar6 == 0) || (piStack_c[2] = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar6 = piStack_14[2];
      if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar6 = piStack_1c[2];
      if ((iVar6 == 0) || (piStack_1c[2] = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar6 = piVar10[2];
      if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar11 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar1 = CONCAT44(uVar2,auStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar6 = *(int *)(uVar11 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar11 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar2,uVar11);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = uStack_80._4_4_;
    if ((uStack_80._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar1 = CONCAT44(uVar2,uStack_80._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar6 = piVar10[2];
      if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_9c);
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar6 = piVar10[2];
      if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar11 = auStack_a8._4_4_;
    if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar1 = CONCAT44(uVar2,auStack_a8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar6 = *(int *)(uVar11 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar11 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar2,uVar11);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = uStack_b0._4_4_;
    if ((uStack_b0._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar1 = CONCAT44(uVar2,uStack_b0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar6 = piVar10[2];
      if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = piStack_cc;
    if ((piStack_cc != (int *)0x0) &&
       (iVar6 = piStack_cc[1], piStack_cc[1] = iVar6 + -1, iVar6 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_cc);
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar6 = piVar10[2];
      if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar11 = auStack_d8._4_4_;
    if (((int *)auStack_d8._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_d8._4_4_ + 4), *(int *)(auStack_d8._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar1 = CONCAT44(uVar2,auStack_d8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar6 = *(int *)(uVar11 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar11 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar1 = CONCAT44(uVar2,uVar11);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = uStack_e0._4_4_;
    if ((uStack_e0._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(CONCAT44(uVar2,uStack_e0._4_4_))
      ;
      iVar6 = piVar10[2];
      if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    unnamed_function_6368(puVar9 + 3,iVar3,iVar4,1);
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F6343   WASM index 6343  Address 0x80690285 */

void unnamed_function_6343(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  double dVar5;
  longlong lVar6;
  undefined4 uVar7;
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
  
  uStack_4 = 0x23;
  uStack_8 = 0x152c56;
  uVar7 = *(undefined4 *)*param2;
  iVar3 = unnamed_function_5280(*(double *)(((undefined4 *)*param2)[2] + 0x28));
  uStack_b0 = 0;
  uStack_c0 = 2;
  auStack_c8[0] = 0x130e11;
  _auStack_a8 = ZEXT816(0);
  dStack_b8 = (double)iVar3;
  uVar4 = unnamed_function_7012(param3,0);
  iVar3 = unnamed_function_5749(uVar4);
  if (iVar3 == 0) {
    dVar5 = unnamed_function_5753(uVar4);
  }
  else {
    lVar6 = unnamed_function_5751(uVar4);
    dVar5 = (double)lVar6;
  }
  iVar3 = unnamed_function_5280(dVar5);
  uStack_80 = 0;
  uStack_90 = 2;
  uStack_98 = 0x13b189;
  _auStack_78 = ZEXT816(0);
  dStack_88 = (double)iVar3;
  uVar4 = unnamed_function_7012(param3,1);
  iVar3 = unnamed_function_5749(uVar4);
  if (iVar3 == 0) {
    dVar5 = unnamed_function_5753(uVar4);
  }
  else {
    lVar6 = unnamed_function_5751(uVar4);
    dVar5 = (double)lVar6;
  }
  iVar3 = unnamed_function_5280(dVar5);
  uStack_34 = 3;
  uStack_50 = 0;
  uStack_60 = 2;
  uStack_68 = 0x1394b4;
  _auStack_48 = ZEXT816(0);
  dStack_58 = (double)iVar3;
  puStack_38 = auStack_c8;
  uStack_d0 = CONCAT44(3,puStack_38);
  uVar4 = (undefined4)((ulonglong)dVar5 >> 0x20);
  unnamed_function_5756(auStack_30,&uStack_d0);
  uStack_d8 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_5370(uVar7,0x13000025,&uStack_d8,auStack_30);
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar2 = CONCAT44(uVar4,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piStack_c[2];
    if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piStack_14[2];
    if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piStack_1c[2];
    if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar7 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    uVar2 = CONCAT44(uVar4,auStack_48._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = *(int *)(uVar7 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar7 + 8) = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    uVar2 = CONCAT44(uVar4,uStack_50._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_6c);
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar7 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    uVar2 = CONCAT44(uVar4,auStack_78._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = *(int *)(uVar7 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar7 + 8) = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    uVar2 = CONCAT44(uVar4,uStack_80._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar3 = piStack_9c[1], piStack_9c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar7 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    uVar2 = CONCAT44(uVar4,auStack_a8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = *(int *)(uVar7 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar7 + 8) = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_b0._4_4_;
  if ((uStack_b0._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_b0._4_4_));
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6344   WASM index 6344  Address 0x8069083f */

void unnamed_function_6344(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  longlong lVar5;
  undefined4 param1_00;
  
  param1_00 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar5;
  }
  uVar1 = unnamed_function_5280(dVar4);
  uVar3 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    dVar4 = (double)lVar5;
  }
  uVar3 = unnamed_function_5280(dVar4);
  unnamed_function_6367(param1_00,uVar1,uVar3);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6345   WASM index 6345  Address 0x806908c6 */

void unnamed_function_6345(int *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  double dVar6;
  longlong lVar7;
  int *piVar8;
  int iVar9;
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
  
  piVar8 = (int *)*param1;
  uStack_4 = 8;
  uStack_8 = 0x13b189;
  uStack_58 = 0x80013b189;
  uVar2 = unnamed_function_7014(param2,&uStack_58);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar6 = unnamed_function_5753(uVar2);
  }
  else {
    lVar7 = unnamed_function_5751(uVar2);
    dVar6 = (double)lVar7;
  }
  iVar3 = unnamed_function_5280(dVar6);
  uStack_c = 6;
  uStack_10 = 0x1394b4;
  uStack_60 = 0x6001394b4;
  uVar2 = unnamed_function_7014(param2,&uStack_60);
  iVar4 = unnamed_function_5749(uVar2);
  if (iVar4 == 0) {
    dVar6 = unnamed_function_5753(uVar2);
  }
  else {
    lVar7 = unnamed_function_5751(uVar2);
    dVar6 = (double)lVar7;
  }
  iVar4 = unnamed_function_5280(dVar6);
  iVar9 = *piVar8;
  auStack_38 = *(undefined1 (*) [16])(iVar9 + 0xaf8);
  uStack_28 = *(undefined4 *)(iVar9 + 0xb08);
  piStack_24 = *(int **)(iVar9 + 0xb0c);
  if (piStack_24 != (int *)0x0) {
    piStack_24[1] = piStack_24[1] + 1;
  }
  uStack_20 = *(undefined4 *)(iVar9 + 0xb10);
  piStack_1c = *(int **)(iVar9 + 0xb14);
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uStack_18 = *(undefined4 *)(iVar9 + 0xb18);
  piStack_14 = *(int **)(iVar9 + 0xb1c);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_3c = 6;
  uStack_40 = 0x141179;
  uStack_68 = 0x600141179;
  uVar2 = (undefined4)((ulonglong)dVar6 >> 0x20);
  uVar5 = unnamed_function_7014(auStack_38,&uStack_68);
  iVar9 = unnamed_function_5754(uVar5);
  if (iVar9 == 0) {
    unnamed_function_6368(piVar8 + 1,iVar3,iVar4,0);
  }
  else {
    uStack_44 = 4;
    uStack_48 = 0x13b14c;
    uStack_70 = 0x40013b14c;
    uVar5 = unnamed_function_7014(auStack_38,&uStack_70);
    dVar6 = unnamed_function_5753(uVar5);
    if (dVar6 == (double)iVar3) {
      uStack_4c = 2;
      uStack_50 = 0x139137;
      uStack_78 = 0x200139137;
      uVar5 = unnamed_function_7014(auStack_38,&uStack_78);
      dVar6 = unnamed_function_5753(uVar5);
      if (dVar6 == (double)iVar4) goto code_r0x80690aa2;
    }
    unnamed_function_6367(piVar8 + 9,iVar3,iVar4);
  }
code_r0x80690aa2:
  piVar8 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar8[2];
    if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar8 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar8[2];
    if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar8 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(CONCAT44(uVar2,piStack_24));
    iVar3 = piVar8[2];
    if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  return;
}



/* F6346   WASM index 6346  Address 0x80690ba9 */

void unnamed_function_6346(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_6374(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6347   WASM index 6347  Address 0x80690bec */

void unnamed_function_6347(int *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong ****pppplVar6;
  int iVar7;
  double dVar8;
  longlong lVar9;
  double dVar10;
  int *piVar11;
  int iVar12;
  undefined1 auVar13 [16];
  int iVar14;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 *puStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  longlong ***ppplStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar11 = (int *)*param1;
  iVar12 = *piVar11;
  auVar13 = *(undefined1 (*) [16])(iVar12 + 0xaf8);
  uStack_70 = auVar13._0_4_;
  uStack_6c = auVar13._4_4_;
  uStack_68 = auVar13[8];
  uStack_67 = auVar13._9_7_;
  uStack_60._0_4_ = *(undefined4 *)(iVar12 + 0xb08);
  uStack_60._4_4_ = *(int **)(iVar12 + 0xb0c);
  if (uStack_60._4_4_ != (int *)0x0) {
    uStack_60._4_4_[1] = uStack_60._4_4_[1] + 1;
  }
  uStack_58 = *(undefined4 *)(iVar12 + 0xb10);
  piStack_54 = *(int **)(iVar12 + 0xb14);
  if (piStack_54 != (int *)0x0) {
    piStack_54[1] = piStack_54[1] + 1;
  }
  puStack_50 = *(undefined4 **)(iVar12 + 0xb18);
  piStack_4c = *(int **)(iVar12 + 0xb1c);
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_4 = 6;
  uStack_8 = 0x141179;
  uStack_78 = 0x600141179;
  bVar1 = false;
  uVar4 = unnamed_function_7014(&uStack_70,&uStack_78);
  iVar12 = unnamed_function_5754(uVar4);
  if (iVar12 == 0) {
    iVar12 = piVar11[1];
    uVar5 = unnamed_function_14745(iVar12);
    if (0x7fffffee < uVar5) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar5 < 0xb) {
      uStack_30 = CONCAT13((char)uVar5,(undefined3)uStack_30);
      pppplVar6 = &ppplStack_38;
    }
    else {
      pppplVar6 = (longlong ****)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      uStack_30 = (uVar5 & 0x7ffffff0) + 0x80000010;
      ppplStack_38 = (longlong ***)pppplVar6;
      uStack_34 = uVar5;
    }
    if (uVar5 != 0) {
      memory_copy(0,0,uVar5,iVar12,pppplVar6);
    }
    *(undefined1 *)(uVar5 + (int)pppplVar6) = 0;
    if ((-1 < uStack_30) || (uStack_34 != 0xc)) {
      bVar1 = true;
      if (-1 < uStack_30) goto code_r0x80690dba;
      bVar1 = true;
    }
    else {
      bVar1 = *(longlong *)ppplStack_38 != 0x666552726566666f ||
              (longlong ***)ppplStack_38[2] != (longlong ***)0x6c617375;
    }
    unnamed_function_14769(ppplStack_38);
  }
code_r0x80690dba:
  piVar2 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar12 = piStack_4c[1], piStack_4c[1] = iVar12 + -1, iVar12 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar12 = piVar2[2];
    if ((iVar12 == 0) || (piVar2[2] = iVar12 + -1, iVar12 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar12 = piStack_54[1], piStack_54[1] = iVar12 + -1, iVar12 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar12 = piVar2[2];
    if ((iVar12 == 0) || (piVar2[2] = iVar12 + -1, iVar12 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = uStack_60._4_4_;
  if ((uStack_60._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,uStack_60._4_4_));
    iVar12 = piVar2[2];
    if ((iVar12 == 0) || (piVar2[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (!bVar1) {
    uStack_c = 0xb;
    uStack_10 = 0x130e11;
    uStack_80 = 0xb00130e11;
    uVar4 = unnamed_function_7014(param2,&uStack_80);
    iVar12 = unnamed_function_5749(uVar4);
    if (iVar12 == 0) {
      dVar8 = unnamed_function_5753(uVar4);
    }
    else {
      lVar9 = unnamed_function_5751(uVar4);
      dVar8 = (double)lVar9;
    }
    iVar12 = unnamed_function_5280(dVar8);
    uStack_60._0_4_ = 0;
    uStack_60._4_4_ = (int *)0x0;
    dVar8 = (double)iVar12;
    uStack_68 = SUB81(dVar8,0);
    uStack_67 = (undefined7)((ulonglong)dVar8 >> 8);
    uStack_70 = CONCAT31(uStack_70._1_3_,2);
    uStack_58 = 0;
    piStack_54 = (int *)0x0;
    puStack_50 = (undefined4 *)0x0;
    piStack_4c = (int *)0x0;
    iVar12 = unnamed_function_5749(&uStack_70);
    if (iVar12 == 0) {
      dVar10 = unnamed_function_5753(&uStack_70);
    }
    else {
      lVar9 = unnamed_function_5751(&uStack_70);
      dVar10 = (double)lVar9;
    }
    iVar12 = unnamed_function_5280(dVar10);
    dVar10 = *(double *)(piVar11[2] + 0x28);
    iVar7 = unnamed_function_5280(dVar10);
    piVar2 = piStack_4c;
    uVar4 = (undefined4)((ulonglong)dVar10 >> 0x20);
    if ((piStack_4c != (int *)0x0) &&
       (iVar14 = piStack_4c[1], piStack_4c[1] = iVar14 + -1, iVar14 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar14 = piVar2[2];
      if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar14 = piStack_54[1], piStack_54[1] = iVar14 + -1, iVar14 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_54);
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar14 = piVar2[2];
      if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = uStack_60._4_4_;
    if ((uStack_60._4_4_ != (int *)0x0) &&
       (iVar14 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
      uVar3 = CONCAT44(uVar4,uStack_60._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar14 = piVar2[2];
      if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if (iVar12 == iVar7) {
      uStack_58 = 0;
      piStack_54 = (int *)0x0;
      uStack_68 = 0;
      uStack_67 = 0;
      uStack_60._0_4_ = 0;
      uStack_60._4_4_ = (int *)0x0;
      uStack_70 = CONCAT31(uStack_70._1_3_,5);
      piStack_4c = (int *)export::_Znwm(0x18);
      piStack_4c[5] = 0;
      *piStack_4c = 0x174360;
      *(undefined1 (*) [16])(piStack_4c + 1) = ZEXT816(0);
      puStack_50 = piStack_4c + 3;
      uStack_d8 = CONCAT44(uStack_6c,uStack_70);
      auStack_d0._1_7_ = uStack_67;
      auStack_d0[0] = uStack_68;
      auStack_d0._8_4_ = (undefined4)uStack_60;
      auStack_d0._12_4_ = uStack_60._4_4_;
      auStack_c0._4_4_ = piStack_54;
      auStack_c0._0_4_ = uStack_58;
      auStack_c0._8_4_ = puStack_50;
      auStack_c0._12_4_ = piStack_4c;
      unnamed_function_6375(piVar11 + 3,0x1309a1,&uStack_d8);
    }
    else {
      uStack_3c = 1;
      iVar12 = piVar11[1];
      uStack_58 = 0;
      piStack_54 = (int *)0x0;
      uStack_68 = 2;
      uStack_70 = 0x146670;
      puStack_50 = (undefined4 *)0x0;
      piStack_4c = (int *)0x0;
      uStack_48 = 0;
      piStack_44 = (int *)0x0;
      puStack_40 = &uStack_70;
      uStack_88 = CONCAT44(1,puStack_40);
      uStack_60 = dVar8;
      unnamed_function_5756(&ppplStack_38,&uStack_88);
      uStack_90 = uStack_18;
      auStack_a0 = auStack_28;
      auStack_b0._4_4_ = uStack_34;
      auStack_b0._0_4_ = ppplStack_38;
      auStack_b0._8_4_ = uStack_30;
      auStack_b0._12_4_ = uStack_2c;
      unnamed_function_6375(piVar11 + 3,iVar12,auStack_b0);
      piVar11 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar12 = piStack_44[1], piStack_44[1] = iVar12 + -1, iVar12 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar12 = piVar11[2];
        if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar11 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar12 = piStack_4c[1], piStack_4c[1] = iVar12 + -1, iVar12 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_4c);
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar12 = piVar11[2];
        if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar11 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar12 = piStack_54[1], piStack_54[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(CONCAT44(uVar4,piStack_54));
        iVar12 = piVar11[2];
        if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
    }
  }
  return;
}



/* F6348   WASM index 6348  Address 0x806912c2 */

void unnamed_function_6348(int *param1,undefined4 param2,undefined4 param3)

{
  undefined5 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 param1_00;
  undefined1 *puVar5;
  double dVar6;
  longlong lVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined3 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  int *piStack_74;
  int *piStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uVar8 = 0;
  piVar10 = (int *)0x0;
  uVar12 = 0;
  piVar14 = (int *)*param1;
  iVar15 = *piVar14;
  auStack_28 = *(undefined1 (*) [16])(iVar15 + 0xaf8);
  uStack_18 = *(undefined4 *)(iVar15 + 0xb08);
  piStack_14 = *(int **)(iVar15 + 0xb0c);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(iVar15 + 0xb10);
  piStack_c = *(int **)(iVar15 + 0xb14);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)(iVar15 + 0xb18);
  piStack_4 = *(int **)(iVar15 + 0xb1c);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_2c = 0xb;
  uStack_30 = 0x130e11;
  uStack_b0 = 0xb00130e11;
  uVar3 = unnamed_function_7014(param2,&uStack_b0);
  iVar15 = unnamed_function_5749(uVar3);
  if (iVar15 == 0) {
    dVar6 = unnamed_function_5753(uVar3);
  }
  else {
    lVar7 = unnamed_function_5751(uVar3);
    dVar6 = (double)lVar7;
  }
  iVar15 = unnamed_function_5280(dVar6);
  dVar6 = *(double *)(piVar14[1] + 0x28);
  iVar4 = unnamed_function_5280(dVar6);
  uVar3 = (undefined4)((ulonglong)dVar6 >> 0x20);
  if (iVar15 == iVar4) {
    uStack_54 = 6;
    uStack_58 = 0x141179;
    uStack_100 = 0x600141179;
    uVar8 = unnamed_function_7014(auStack_28,&uStack_100);
    iVar15 = unnamed_function_5754(uVar8);
    if (iVar15 != 0) {
      uStack_78 = 0;
      piStack_74 = (int *)0x0;
      auStack_88 = ZEXT816(0);
      uStack_90 = CONCAT31(uStack_90._1_3_,5);
      piStack_6c = (int *)export::_Znwm(0x18);
      piStack_6c[5] = 0;
      *piStack_6c = 0x174360;
      *(undefined1 (*) [16])(piStack_6c + 1) = ZEXT816(0);
      piStack_70 = piStack_6c + 3;
      uStack_128 = CONCAT44(uStack_8c,uStack_90);
      auStack_120 = auStack_88;
      auStack_110._4_4_ = piStack_74;
      auStack_110._0_4_ = uStack_78;
      auStack_110._8_4_ = piStack_70;
      auStack_110._12_4_ = piStack_6c;
      unnamed_function_6375(piVar14 + 2,0x1309a1,&uStack_128);
    }
    goto code_r0x806918c3;
  }
  uStack_9c = 6;
  uStack_a0 = 0x141179;
  uStack_b8 = 0x600141179;
  param1_00 = unnamed_function_7014(auStack_28,&uStack_b8);
  iVar15 = unnamed_function_5754(param1_00);
  if (iVar15 == 0) {
    uStack_a4 = 6;
    uStack_a8 = 0x1394b4;
    uStack_c0 = 0x6001394b4;
    uVar3 = unnamed_function_7014(param2,&uStack_c0);
    iVar15 = unnamed_function_5749(uVar3);
    if (iVar15 == 0) {
      dVar6 = unnamed_function_5753(uVar3);
    }
    else {
      lVar7 = unnamed_function_5751(uVar3);
      dVar6 = (double)lVar7;
    }
    iVar15 = unnamed_function_5280(dVar6);
    uVar3 = (undefined4)((ulonglong)dVar6 >> 0x20);
    auStack_88._8_8_ = (undefined8)iVar15;
    auStack_88[0] = 2;
    piVar9 = (int *)0x0;
    piVar11 = (int *)0x0;
code_r0x806915ce:
    piVar13 = (int *)0x0;
  }
  else {
    uStack_a4 = 7;
    uStack_a8 = 0x147922;
    uStack_c8 = 0x700147922;
    puVar5 = (undefined1 *)unnamed_function_7014(auStack_28,&uStack_c8);
    uStack_98._0_3_ = (undefined3)*(undefined4 *)(puVar5 + 1);
    uStack_98._3_1_ = (undefined1)*(undefined4 *)(puVar5 + 4);
    uStack_94 = (undefined3)((uint)*(undefined4 *)(puVar5 + 4) >> 8);
    uVar8 = *(undefined4 *)(puVar5 + 0x10);
    auStack_88._8_8_ = *(undefined8 *)(puVar5 + 8);
    auStack_88[0] = *puVar5;
    piVar9 = *(int **)(puVar5 + 0x14);
    if (piVar9 != (int *)0x0) {
      piVar9[1] = piVar9[1] + 1;
    }
    piVar10 = *(int **)(puVar5 + 0x18);
    piVar11 = *(int **)(puVar5 + 0x1c);
    if (piVar11 != (int *)0x0) {
      piVar11[1] = piVar11[1] + 1;
    }
    uVar12 = *(undefined4 *)(puVar5 + 0x20);
    piVar13 = *(int **)(puVar5 + 0x24);
    if (piVar13 == (int *)0x0) goto code_r0x806915ce;
    piVar13[1] = piVar13[1] + 1;
  }
  uStack_90 = 0x146670;
  auStack_88._1_4_ = uStack_98;
  uVar1 = auStack_88._0_5_;
  auStack_88._5_3_ = uStack_94;
  auStack_88[4] = uStack_98._3_1_;
  auStack_88._0_4_ = (undefined4)uVar1;
  if (piVar9 != (int *)0x0) {
    piVar9[1] = piVar9[1] + 1;
  }
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  uStack_5c = 1;
  puStack_60 = &uStack_90;
  uStack_d0 = CONCAT44(1,puStack_60);
  uStack_78 = uVar8;
  piStack_74 = piVar9;
  piStack_70 = piVar10;
  piStack_6c = piVar11;
  uStack_68 = uVar12;
  piStack_64 = piVar13;
  unnamed_function_5756(&uStack_58,&uStack_d0);
  uStack_d8 = uStack_38;
  auStack_e8 = auStack_48;
  unnamed_function_6375(piVar14 + 2,0x13c405,auStack_f8);
  piVar10 = piStack_64;
  if ((piStack_64 != (int *)0x0) &&
     (iVar15 = piStack_64[1], piStack_64[1] = iVar15 + -1, iVar15 == 0)) {
    uVar2 = CONCAT44(uVar3,piStack_64);
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar15 = piVar10[2];
    if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar10 = piStack_6c;
  if ((piStack_6c != (int *)0x0) &&
     (iVar15 = piStack_6c[1], piStack_6c[1] = iVar15 + -1, iVar15 == 0)) {
    uVar2 = CONCAT44(uVar3,piStack_6c);
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar15 = piVar10[2];
    if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar10 = piStack_74;
  if ((piStack_74 != (int *)0x0) &&
     (iVar15 = piStack_74[1], piStack_74[1] = iVar15 + -1, iVar15 == 0)) {
    uVar2 = CONCAT44(uVar3,piStack_74);
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar15 = piVar10[2];
    if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piVar13 != (int *)0x0) && (iVar15 = piVar13[1], piVar13[1] = iVar15 + -1, iVar15 == 0)) {
    uVar2 = CONCAT44(uVar3,piVar13);
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar15 = piVar13[2];
    if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piVar11 != (int *)0x0) && (iVar15 = piVar11[1], piVar11[1] = iVar15 + -1, iVar15 == 0)) {
    uVar2 = CONCAT44(uVar3,piVar11);
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar15 = piVar11[2];
    if ((iVar15 == 0) || (piVar11[2] = iVar15 + -1, iVar15 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piVar9 != (int *)0x0) && (iVar15 = piVar9[1], piVar9[1] = iVar15 + -1, iVar15 == 0)) {
    uVar2 = CONCAT44(uVar3,piVar9);
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar15 = piVar9[2];
    if ((iVar15 == 0) || (piVar9[2] = iVar15 + -1, iVar15 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar9);
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
code_r0x806918c3:
  piVar10 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar15 = piStack_4[1], piStack_4[1] = iVar15 + -1, iVar15 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar15 = piVar10[2];
    if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar10 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar15 = piStack_c[1], piStack_c[1] = iVar15 + -1, iVar15 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar15 = piVar10[2];
    if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar10 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar15 = piStack_14[1], piStack_14[1] = iVar15 + -1, iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar3,piStack_14));
    iVar15 = piVar10[2];
    if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  return;
}



/* F6349   WASM index 6349  Address 0x806919ce */

void unnamed_function_6349(int *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  uint uVar4;
  undefined4 in_register_20000004;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 param3_00;
  uint uVar12;
  undefined1 (*pauVar13) [16];
  double dVar14;
  longlong lVar15;
  int *piVar16;
  int iVar17;
  undefined1 auVar18 [16];
  undefined1 auStack_320 [16];
  undefined1 auStack_310 [16];
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [16];
  undefined8 uStack_2d0;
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
  undefined4 uStack_250;
  undefined4 uStack_24c;
  uint *puStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [12];
  int *piStack_20c;
  undefined1 auStack_208 [16];
  undefined1 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  char cStack_150;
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
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  uint uStack_e0;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined4 uStack_d0;
  int *piStack_cc;
  int *piStack_c8;
  int *piStack_c4;
  uint uStack_c0;
  int *piStack_bc;
  uint uStack_b8;
  int *piStack_b4;
  uint uStack_b0;
  undefined1 uStack_a8;
  uint7 uStack_a7;
  double dStack_a0;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined1 uStack_80;
  uint7 uStack_7f;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  uint7 uStack_57;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  uint7 uStack_2f;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  char cStack_8;
  
  piVar16 = (int *)*param1;
  iVar17 = *piVar16;
  auStack_108 = *(undefined1 (*) [16])(iVar17 + 0xaf8);
  uStack_f8 = *(undefined4 *)(iVar17 + 0xb08);
  piStack_f4 = *(int **)(iVar17 + 0xb0c);
  if (piStack_f4 != (int *)0x0) {
    piStack_f4[1] = piStack_f4[1] + 1;
  }
  uStack_f0 = *(undefined4 *)(iVar17 + 0xb10);
  piStack_ec = *(int **)(iVar17 + 0xb14);
  if (piStack_ec != (int *)0x0) {
    piStack_ec[1] = piStack_ec[1] + 1;
  }
  uStack_e8 = *(undefined4 *)(iVar17 + 0xb18);
  piStack_e4 = *(int **)(iVar17 + 0xb1c);
  if (piStack_e4 != (int *)0x0) {
    piStack_e4[1] = piStack_e4[1] + 1;
  }
  uStack_10c = 6;
  uStack_110 = 0x141179;
  uStack_258 = 0x600141179;
  uVar6 = unnamed_function_7014(auStack_108,&uStack_258);
  iVar17 = unnamed_function_5754(uVar6);
  if (iVar17 != 0) {
    uStack_114 = 9;
    uStack_118 = 0x13b6d8;
    uStack_260 = 0x90013b6d8;
    uVar6 = unnamed_function_7014(param2,&uStack_260);
    uStack_11c = 9;
    uStack_120 = 0x13b57c;
    uStack_268 = 0x90013b57c;
    uVar7 = unnamed_function_7014(param2,&uStack_268);
    uStack_124 = 8;
    uStack_128 = 0x13ae65;
    uStack_270 = 0x80013ae65;
    uVar8 = unnamed_function_7014(uVar6,&uStack_270);
    iVar17 = unnamed_function_5749(uVar8);
    if (iVar17 == 0) {
      dVar14 = unnamed_function_5753(uVar8);
    }
    else {
      lVar15 = unnamed_function_5751(uVar8);
      dVar14 = (double)lVar15;
    }
    uVar9 = unnamed_function_5280(dVar14);
    in_register_20000004 = (undefined4)((ulonglong)dVar14 >> 0x20);
    if (uVar9 < 5) {
      uStack_12c = 0xb;
      uStack_130 = 0x130e11;
      uStack_278 = 0xb00130e11;
      uVar8 = unnamed_function_7014(param2,&uStack_278);
      iVar17 = unnamed_function_5749(uVar8);
      if (iVar17 == 0) {
        dVar14 = unnamed_function_5753(uVar8);
      }
      else {
        lVar15 = unnamed_function_5751(uVar8);
        dVar14 = (double)lVar15;
      }
      iVar17 = unnamed_function_5280(dVar14);
      dVar14 = *(double *)(piVar16[1] + 0x28);
      iVar10 = unnamed_function_5280(dVar14);
      if (iVar17 == iVar10) {
        uStack_134 = 5;
        uStack_138 = 0x142dcc;
        uStack_288 = 0x500142dcc;
        uVar8 = unnamed_function_7014(uVar6,&uStack_288);
        iVar17 = unnamed_function_5749(uVar8);
        if (iVar17 == 0) {
          dVar14 = unnamed_function_5753(uVar8);
        }
        else {
          lVar15 = unnamed_function_5751(uVar8);
          dVar14 = (double)lVar15;
        }
        uVar8 = unnamed_function_5280(dVar14);
        iVar17 = unnamed_function_4618(uVar8);
        if (iVar17 == 0) {
          uStack_13c = 9;
          uStack_140 = 0x13aeac;
          iVar10 = piVar16[2];
          uStack_290 = 0x90013aeac;
          uVar7 = unnamed_function_7014(uVar6,&uStack_290);
          iVar17 = unnamed_function_5749(uVar7);
          if (iVar17 == 0) {
            dVar14 = unnamed_function_5753(uVar7);
          }
          else {
            lVar15 = unnamed_function_5751(uVar7);
            dVar14 = (double)lVar15;
          }
          uVar7 = unnamed_function_5280(dVar14);
          cStack_150 = '\0';
          auVar2[0xf] = 0;
          auVar2._0_15_ = auStack_228._1_15_;
          auStack_228 = auVar2 << 8;
          cStack_8 = '\0';
          uStack_e0 = uStack_e0 & 0xffffff00;
          uVar8 = (undefined4)((ulonglong)dVar14 >> 0x20);
          unnamed_function_5701(iVar10,1,uVar7,&uStack_e0);
          if (cStack_8 == '\x01') {
            unnamed_function_5330(&uStack_e0);
          }
          if (cStack_150 == '\x01') {
            unnamed_function_5330(auStack_228);
          }
        }
        else {
          uStack_13c = 4;
          uStack_140 = 0x131467;
          uStack_298 = 0x400131467;
          uVar8 = unnamed_function_7014(uVar7,&uStack_298);
          iVar17 = unnamed_function_5749(uVar8);
          if (iVar17 == 0) {
            dVar14 = unnamed_function_5753(uVar8);
          }
          else {
            lVar15 = unnamed_function_5751(uVar8);
            dVar14 = (double)lVar15;
          }
          uVar11 = unnamed_function_5280(dVar14);
          uStack_144 = 9;
          uStack_148 = 0x13aeac;
          iVar10 = piVar16[2];
          uStack_2a0 = 0x90013aeac;
          uVar8 = unnamed_function_7014(uVar7,&uStack_2a0);
          iVar17 = unnamed_function_5749(uVar8);
          if (iVar17 == 0) {
            dVar14 = unnamed_function_5753(uVar8);
          }
          else {
            lVar15 = unnamed_function_5751(uVar8);
            dVar14 = (double)lVar15;
          }
          param3_00 = unnamed_function_5280(dVar14);
          uVar8 = (undefined4)((ulonglong)dVar14 >> 0x20);
          if ((int)uVar11 < 1) {
            cStack_150 = '\0';
            auVar1[0xf] = 0;
            auVar1._0_15_ = auStack_228._1_15_;
            auStack_228 = auVar1 << 8;
            cStack_8 = '\0';
            uStack_e0 = uStack_e0 & 0xffffff00;
          }
          else {
            uStack_22c = 5;
            uStack_230 = 0x142dcc;
            uStack_2a8 = 0x500142dcc;
            uVar8 = unnamed_function_7014(uVar7,&uStack_2a8);
            iVar17 = unnamed_function_5749(uVar8);
            if (iVar17 == 0) {
              dVar14 = unnamed_function_5753(uVar8);
            }
            else {
              lVar15 = unnamed_function_5751(uVar8);
              dVar14 = (double)lVar15;
            }
            uVar12 = unnamed_function_5280(dVar14);
            uStack_234 = 3;
            uStack_238 = 0x153fd3;
            uStack_2b0 = 0x300153fd3;
            uVar7 = unnamed_function_7014(uVar7,&uStack_2b0);
            iVar17 = unnamed_function_5749(uVar7);
            if (iVar17 == 0) {
              dVar14 = unnamed_function_5753(uVar7);
            }
            else {
              lVar15 = unnamed_function_5751(uVar7);
              dVar14 = (double)lVar15;
            }
            uStack_dc = unnamed_function_5280(dVar14);
            uVar4 = uStack_c0;
            uStack_a8 = 0;
            uStack_b0 = uStack_b0 & 0xffffff00;
            uStack_b8 = uStack_b8 & 0xffffff00;
            uStack_c0 = uStack_c0 & 0xffffff00;
            uStack_28 = 0;
            uStack_20 = 0;
            uStack_18 = 0;
            uStack_10 = 0;
            uStack_c = 0;
            dStack_a0 = 0.0;
            uStack_98 = 0;
            piStack_94 = (int *)0x0;
            uStack_90 = 0;
            piStack_8c = (int *)0x0;
            uStack_88 = 0;
            piStack_84 = (int *)0x0;
            uStack_80 = 0;
            uStack_78 = 0;
            uStack_70 = 0;
            uStack_68 = 0;
            uStack_60 = 0;
            uStack_5c = 0;
            uStack_58 = 0;
            uStack_40 = 0;
            uStack_38 = 0;
            uStack_34 = 0;
            uStack_50 = 0;
            uStack_48 = 0;
            uStack_30 = 0;
            uStack_d8 = SUB81((double)uVar11,0);
            uStack_d7 = (undefined7)((ulonglong)(double)uVar11 >> 8);
            piStack_c8 = (int *)CONCAT31(piStack_c8._1_3_,1);
            uStack_d0 = 0;
            piStack_cc = (int *)0x0;
            uStack_1f8 = 0;
            auStack_228._4_4_ = uStack_dc;
            auStack_228._0_4_ = uVar12;
            auStack_228[8] = uStack_d8;
            auStack_228._9_7_ = uStack_d7;
            auStack_208._8_4_ = uStack_b8;
            auStack_208._0_8_ = CONCAT44(piStack_bc,uVar4) & 0xffffffffffffff00;
            auStack_208._12_4_ = piStack_b4;
            auStack_1f0 = ZEXT716(uStack_a7) << 8;
            auVar18._4_4_ = piStack_c4;
            auVar18._0_4_ = piStack_c8;
            auVar18._8_8_ = 0;
            _auStack_218 = auVar18 << 0x40;
            uStack_1d0 = 0;
            auStack_1e0 = ZEXT816(0);
            auStack_1c8 = ZEXT716(uStack_7f) << 8;
            uStack_1a8 = 0;
            auStack_1b8 = ZEXT816(0);
            auStack_1a0 = ZEXT716(uStack_57) << 8;
            uStack_180 = 0;
            auStack_190 = ZEXT816(0);
            auStack_178 = ZEXT716(uStack_2f) << 8;
            uStack_158 = 0;
            auStack_168 = ZEXT816(0);
            cStack_150 = '\x01';
            uVar8 = (undefined4)((ulonglong)dVar14 >> 0x20);
            uStack_e0 = uVar12;
            unnamed_function_5330(&uStack_e0);
            cStack_8 = '\0';
            uStack_e0 = uStack_e0 & 0xffffff00;
            if (cStack_150 == '\x01') {
              uStack_b0 = CONCAT31(uStack_b0._1_3_,uStack_1f8);
              uStack_c0 = auStack_208._0_4_;
              piStack_bc = auStack_208._4_4_;
              uStack_b8 = auStack_208._8_4_;
              piStack_b4 = auStack_208._12_4_;
              uStack_d0 = auStack_218._0_4_;
              piStack_cc = auStack_218._4_4_;
              piStack_c8 = auStack_218._8_4_;
              piStack_c4 = auStack_218._12_4_;
              uStack_e0 = auStack_228._0_4_;
              uStack_dc = auStack_228._4_4_;
              uStack_d8 = auStack_228[8];
              uStack_d7 = auStack_228._9_7_;
              uStack_98 = auStack_1e0._0_4_;
              piStack_94 = auStack_1e0._4_4_;
              uStack_90 = auStack_1e0._8_4_;
              piStack_8c = auStack_1e0._12_4_;
              auStack_1e0 = ZEXT816(0);
              uStack_88 = (undefined4)uStack_1d0;
              piStack_84 = (int *)((ulonglong)uStack_1d0 >> 0x20);
              uStack_1d0 = 0;
              uStack_a8 = auStack_1f0[0];
              uStack_a7 = auStack_1f0._1_7_;
              dStack_a0 = auStack_1f0._8_8_;
              uStack_80 = auStack_1c8[0];
              uStack_7f = auStack_1c8._1_7_;
              uStack_78 = auStack_1c8._8_8_;
              uStack_70 = auStack_1b8._0_8_;
              uStack_68 = auStack_1b8._8_8_;
              uStack_60 = (undefined4)uStack_1a8;
              uStack_5c = uStack_1a8._4_4_;
              uStack_1a8 = 0;
              uStack_58 = auStack_1a0[0];
              uStack_57 = auStack_1a0._1_7_;
              uStack_50 = auStack_1a0._8_8_;
              uStack_48 = auStack_190._0_8_;
              uStack_40 = auStack_190._8_8_;
              uStack_38 = (undefined4)uStack_180;
              uStack_34 = uStack_180._4_4_;
              uStack_180 = 0;
              uStack_30 = auStack_178[0];
              uStack_2f = auStack_178._1_7_;
              uStack_28 = auStack_178._8_8_;
              uStack_20 = auStack_168._0_8_;
              uStack_18 = auStack_168._8_8_;
              uStack_10 = (undefined4)uStack_158;
              uStack_c = uStack_158._4_4_;
              uStack_158 = 0;
              cStack_8 = '\x01';
              auStack_1b8 = ZEXT816(0);
              auStack_190 = ZEXT816(0);
              auStack_168 = ZEXT816(0);
            }
          }
          unnamed_function_5701(iVar10,1,param3_00,&uStack_e0);
          if (cStack_8 == '\x01') {
            unnamed_function_5330(&uStack_e0);
          }
          if (cStack_150 == '\x01') {
            unnamed_function_5330(auStack_228);
          }
        }
        uStack_23c = 4;
        uStack_240 = 0x143295;
        uStack_2b8 = 0x400143295;
        pauVar13 = (undefined1 (*) [16])unnamed_function_7014(auStack_108,&uStack_2b8);
        auVar18 = *pauVar13;
        uStack_e0 = auVar18._0_4_;
        uStack_dc = auVar18._4_4_;
        uStack_d8 = auVar18[8];
        uStack_d7 = auVar18._9_7_;
        uStack_d0 = *(undefined4 *)pauVar13[1];
        piStack_cc = *(int **)(pauVar13[1] + 4);
        if (piStack_cc != (int *)0x0) {
          piStack_cc[1] = piStack_cc[1] + 1;
        }
        piStack_c8 = *(int **)(pauVar13[1] + 8);
        piStack_c4 = *(int **)(pauVar13[1] + 0xc);
        if (piStack_c4 != (int *)0x0) {
          piStack_c4[1] = piStack_c4[1] + 1;
        }
        uStack_c0 = *(uint *)pauVar13[2];
        piStack_bc = *(int **)(pauVar13[2] + 4);
        if (piStack_bc != (int *)0x0) {
          piStack_bc[1] = piStack_bc[1] + 1;
        }
        unnamed_function_6376(auStack_228,uVar6);
        unnamed_function_240(*piStack_c8 + uVar9 * 0x28,auStack_228);
        uVar6 = auStack_208._4_4_;
        if (((int *)auStack_208._4_4_ != (int *)0x0) &&
           (iVar17 = *(int *)(auStack_208._4_4_ + 4), *(int *)(auStack_208._4_4_ + 4) = iVar17 + -1,
           iVar17 == 0)) {
          uVar5 = CONCAT44(uVar8,auStack_208._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_208._4_4_ + 8) * 4))(uVar5);
          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar17 = *(int *)(uVar6 + 8);
          if ((iVar17 == 0) || (*(int *)(uVar6 + 8) = iVar17 + -1, iVar17 == 0)) {
            uVar5 = CONCAT44(uVar8,uVar6);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar3 = piStack_20c;
        if ((piStack_20c != (int *)0x0) &&
           (iVar17 = piStack_20c[1], piStack_20c[1] = iVar17 + -1, iVar17 == 0)) {
          uVar5 = CONCAT44(uVar8,piStack_20c);
          (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(uVar5);
          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar17 = piVar3[2];
          if ((iVar17 == 0) || (piVar3[2] = iVar17 + -1, iVar17 == 0)) {
            uVar5 = CONCAT44(uVar8,piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        uVar6 = auStack_218._4_4_;
        if (((int *)auStack_218._4_4_ != (int *)0x0) &&
           (iVar17 = *(int *)(auStack_218._4_4_ + 4), *(int *)(auStack_218._4_4_ + 4) = iVar17 + -1,
           iVar17 == 0)) {
          uVar5 = CONCAT44(uVar8,auStack_218._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_218._4_4_ + 8) * 4))(uVar5);
          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar17 = *(int *)(uVar6 + 8);
          if ((iVar17 == 0) || (*(int *)(uVar6 + 8) = iVar17 + -1, iVar17 == 0)) {
            uVar5 = CONCAT44(uVar8,uVar6);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar3 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar17 = piStack_bc[1], piStack_bc[1] = iVar17 + -1, iVar17 == 0)) {
          uVar5 = CONCAT44(uVar8,piStack_bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar5);
          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar17 = piVar3[2];
          if ((iVar17 == 0) || (piVar3[2] = iVar17 + -1, iVar17 == 0)) {
            uVar5 = CONCAT44(uVar8,piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar3 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar17 = piStack_c4[1], piStack_c4[1] = iVar17 + -1, iVar17 == 0)) {
          uVar5 = CONCAT44(uVar8,piStack_c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar5);
          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar17 = piVar3[2];
          if ((iVar17 == 0) || (piVar3[2] = iVar17 + -1, iVar17 == 0)) {
            uVar5 = CONCAT44(uVar8,piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar3 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar17 = piStack_cc[1], piStack_cc[1] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(CONCAT44(uVar8,piStack_cc));
          iVar17 = piVar3[2];
          if ((iVar17 == 0) || (piVar3[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
      }
      else {
        uStack_134 = 5;
        uStack_138 = 0x137e53;
        uStack_280 = 0x500137e53;
        uVar7 = (undefined4)((ulonglong)dVar14 >> 0x20);
        pauVar13 = (undefined1 (*) [16])unnamed_function_7014(auStack_108,&uStack_280);
        auVar18 = *pauVar13;
        uStack_e0 = auVar18._0_4_;
        uStack_dc = auVar18._4_4_;
        uStack_d8 = auVar18[8];
        uStack_d7 = auVar18._9_7_;
        uStack_d0 = *(undefined4 *)pauVar13[1];
        piStack_cc = *(int **)(pauVar13[1] + 4);
        if (piStack_cc != (int *)0x0) {
          piStack_cc[1] = piStack_cc[1] + 1;
        }
        piStack_c8 = *(int **)(pauVar13[1] + 8);
        piStack_c4 = *(int **)(pauVar13[1] + 0xc);
        if (piStack_c4 != (int *)0x0) {
          piStack_c4[1] = piStack_c4[1] + 1;
        }
        uStack_c0 = *(uint *)pauVar13[2];
        piStack_bc = *(int **)(pauVar13[2] + 4);
        if (piStack_bc != (int *)0x0) {
          piStack_bc[1] = piStack_bc[1] + 1;
        }
        unnamed_function_6376(auStack_228,uVar6);
        unnamed_function_240(*piStack_c8 + uVar9 * 0x28,auStack_228);
        uVar6 = auStack_208._4_4_;
        if (((int *)auStack_208._4_4_ != (int *)0x0) &&
           (iVar17 = *(int *)(auStack_208._4_4_ + 4), *(int *)(auStack_208._4_4_ + 4) = iVar17 + -1,
           iVar17 == 0)) {
          uVar5 = CONCAT44(uVar7,auStack_208._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_208._4_4_ + 8) * 4))(uVar5);
          uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar17 = *(int *)(uVar6 + 8);
          if ((iVar17 == 0) || (*(int *)(uVar6 + 8) = iVar17 + -1, iVar17 == 0)) {
            uVar5 = CONCAT44(uVar7,uVar6);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
            uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar3 = piStack_20c;
        if ((piStack_20c != (int *)0x0) &&
           (iVar17 = piStack_20c[1], piStack_20c[1] = iVar17 + -1, iVar17 == 0)) {
          uVar5 = CONCAT44(uVar7,piStack_20c);
          (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(uVar5);
          uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar17 = piVar3[2];
          if ((iVar17 == 0) || (piVar3[2] = iVar17 + -1, iVar17 == 0)) {
            uVar5 = CONCAT44(uVar7,piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
            uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        uVar6 = auStack_218._4_4_;
        if (((int *)auStack_218._4_4_ != (int *)0x0) &&
           (iVar17 = *(int *)(auStack_218._4_4_ + 4), *(int *)(auStack_218._4_4_ + 4) = iVar17 + -1,
           iVar17 == 0)) {
          uVar5 = CONCAT44(uVar7,auStack_218._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_218._4_4_ + 8) * 4))(uVar5);
          uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar17 = *(int *)(uVar6 + 8);
          if ((iVar17 == 0) || (*(int *)(uVar6 + 8) = iVar17 + -1, iVar17 == 0)) {
            uVar5 = CONCAT44(uVar7,uVar6);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
            uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar3 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar17 = piStack_bc[1], piStack_bc[1] = iVar17 + -1, iVar17 == 0)) {
          uVar5 = CONCAT44(uVar7,piStack_bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar5);
          uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar17 = piVar3[2];
          if ((iVar17 == 0) || (piVar3[2] = iVar17 + -1, iVar17 == 0)) {
            uVar5 = CONCAT44(uVar7,piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
            uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar3 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar17 = piStack_c4[1], piStack_c4[1] = iVar17 + -1, iVar17 == 0)) {
          uVar5 = CONCAT44(uVar7,piStack_c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar5);
          uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar17 = piVar3[2];
          if ((iVar17 == 0) || (piVar3[2] = iVar17 + -1, iVar17 == 0)) {
            uVar5 = CONCAT44(uVar7,piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
            uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        piVar3 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar17 = piStack_cc[1], piStack_cc[1] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(CONCAT44(uVar7,piStack_cc));
          iVar17 = piVar3[2];
          if ((iVar17 == 0) || (piVar3[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
      }
      unnamed_function_6369(piVar16 + 3);
      auStack_228._0_8_ = 0xb00000000;
      auStack_228._0_4_ = 0x12e617;
      uStack_d8 = 0;
      uStack_d7 = 0;
      uStack_d0 = 0;
      piStack_cc = (int *)0x0;
      piStack_c8 = (int *)0x0;
      piStack_c4 = (int *)0x0;
      uStack_c0 = 0;
      piStack_bc = (int *)0x0;
      uStack_e0 = CONCAT31(uStack_e0._1_3_,4);
      iVar17 = piVar16[4];
      piStack_c4 = (int *)export::_Znwm(0x18);
      piStack_c4[5] = 0;
      *piStack_c4 = 0x1743b8;
      *(undefined1 (*) [16])(piStack_c4 + 1) = ZEXT816(0);
      piStack_c8 = piStack_c4 + 3;
      uStack_2c0 = auStack_228._0_8_;
      uStack_2e8 = CONCAT44(uStack_dc,uStack_e0);
      auStack_2e0._1_7_ = uStack_d7;
      auStack_2e0[0] = uStack_d8;
      auStack_2e0._8_4_ = uStack_d0;
      auStack_2e0._12_4_ = piStack_cc;
      uStack_2c8 = CONCAT44(piStack_bc,uStack_c0);
      uStack_2d0 = CONCAT44(piStack_c4,piStack_c8);
      unnamed_function_5354(iVar17,&uStack_2c0,&uStack_2e8);
      unnamed_function_6377(piVar16 + 5);
      unnamed_function_6369(piVar16 + 3);
      uStack_24c = 0xb;
      uStack_250 = 0x130e11;
      uStack_2f0 = 0xb00130e11;
      uVar6 = unnamed_function_7014(param2,&uStack_2f0);
      iVar17 = unnamed_function_5749(uVar6);
      if (iVar17 == 0) {
        dVar14 = unnamed_function_5753(uVar6);
      }
      else {
        lVar15 = unnamed_function_5751(uVar6);
        dVar14 = (double)lVar15;
      }
      iVar17 = unnamed_function_5280(dVar14);
      dVar14 = *(double *)(piVar16[1] + 0x28);
      iVar10 = unnamed_function_5280(dVar14);
      uStack_244 = 2;
      piStack_c8 = (int *)0x0;
      piStack_c4 = (int *)0x0;
      uStack_d8 = 1;
      uStack_e0 = 0x1396d2;
      uStack_c0 = 0;
      piStack_bc = (int *)0x0;
      uStack_b8 = 0;
      piStack_b4 = (int *)0x0;
      uStack_98 = 0;
      piStack_94 = (int *)0x0;
      dStack_a0 = (double)uVar9;
      uStack_a8 = 2;
      uStack_b0 = 0x1314fc;
      uStack_90 = 0;
      piStack_8c = (int *)0x0;
      uStack_88 = 0;
      piStack_84 = (int *)0x0;
      piStack_cc = (int *)0x3ff00000;
      if (iVar17 != iVar10) {
        piStack_cc = (int *)0x0;
      }
      uStack_d0 = 0;
      puStack_248 = &uStack_e0;
      uStack_2f8 = CONCAT44(2,puStack_248);
      in_register_20000004 = (undefined4)((ulonglong)dVar14 >> 0x20);
      unnamed_function_5756(auStack_228,&uStack_2f8);
      uStack_300 = auStack_208._0_8_;
      auStack_310 = _auStack_218;
      auStack_320 = auStack_228;
      unnamed_function_6375(piVar16 + 6,0x137b58,auStack_320);
      piVar16 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar17 = piStack_84[1], piStack_84[1] = iVar17 + -1, iVar17 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_84);
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar17 = piVar16[2];
        if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar16 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar17 = piStack_8c[1], piStack_8c[1] = iVar17 + -1, iVar17 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_8c);
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar17 = piVar16[2];
        if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar16 = piStack_94;
      if ((piStack_94 != (int *)0x0) &&
         (iVar17 = piStack_94[1], piStack_94[1] = iVar17 + -1, iVar17 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_94);
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar17 = piVar16[2];
        if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar16 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar17 = piStack_b4[1], piStack_b4[1] = iVar17 + -1, iVar17 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar17 = piVar16[2];
        if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar16 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar17 = piStack_bc[1], piStack_bc[1] = iVar17 + -1, iVar17 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar17 = piVar16[2];
        if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar16 = piStack_c4;
      if ((piStack_c4 != (int *)0x0) &&
         (iVar17 = piStack_c4[1], piStack_c4[1] = iVar17 + -1, iVar17 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_c4);
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar17 = piVar16[2];
        if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
    }
  }
  piVar16 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar17 = piStack_e4[1], piStack_e4[1] = iVar17 + -1, iVar17 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar17 = piVar16[2];
    if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar16 = piStack_ec;
  if ((piStack_ec != (int *)0x0) &&
     (iVar17 = piStack_ec[1], piStack_ec[1] = iVar17 + -1, iVar17 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar17 = piVar16[2];
    if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar16 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) &&
     (iVar17 = piStack_f4[1], piStack_f4[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_f4));
    iVar17 = piVar16[2];
    if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  return;
}



/* F6350   WASM index 6350  Address 0x80692d2c */

void unnamed_function_6350(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  uStack_64 = 10;
  uStack_68 = 0x145259;
  uStack_70 = 0xa00145259;
  uVar4 = unnamed_function_7014(param2,&uStack_70);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar6 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar6;
  }
  iVar5 = unnamed_function_5280(param1_00);
  uStack_2c = 1;
  uStack_48 = 0;
  uStack_58 = 2;
  auStack_60[0] = 0x145116;
  _auStack_40 = ZEXT816(0);
  dStack_50 = (double)iVar5;
  puStack_30 = auStack_60;
  uStack_78 = CONCAT44(1,puStack_30);
  uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5756(auStack_28,&uStack_78);
  uStack_80 = uStack_8;
  auStack_90 = auStack_18;
  auStack_a0 = auStack_28;
  unnamed_function_6375(param1,0x13bee4,auStack_a0);
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar2 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_40._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_48._4_4_));
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6351   WASM index 6351  Address 0x80692f14 */

void unnamed_function_6351(int *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int *piVar4;
  uint uVar5;
  undefined4 in_register_20000004;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined1 (*pauVar14) [16];
  double dVar15;
  longlong lVar16;
  int *piVar17;
  int iVar18;
  undefined1 auVar19 [16];
  undefined1 auStack_318 [16];
  undefined1 auStack_308 [16];
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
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
  undefined4 uStack_250;
  undefined4 uStack_24c;
  uint *puStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [12];
  int *piStack_1fc;
  undefined1 auStack_1f8 [8];
  ulonglong uStack_1f0;
  undefined1 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  char cStack_140;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  uint uStack_e0;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined4 uStack_d0;
  int *piStack_cc;
  int *piStack_c8;
  int *piStack_c4;
  uint uStack_c0;
  int *piStack_bc;
  uint uStack_b8;
  int *piStack_b4;
  uint uStack_b0;
  undefined1 uStack_a8;
  uint7 uStack_a7;
  double dStack_a0;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined1 uStack_80;
  uint7 uStack_7f;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  uint7 uStack_57;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  uint7 uStack_2f;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  char cStack_8;
  
  piVar17 = (int *)*param1;
  iVar18 = *piVar17;
  auStack_108 = *(undefined1 (*) [16])(iVar18 + 0xaf8);
  uStack_f8 = *(undefined4 *)(iVar18 + 0xb08);
  piStack_f4 = *(int **)(iVar18 + 0xb0c);
  if (piStack_f4 != (int *)0x0) {
    piStack_f4[1] = piStack_f4[1] + 1;
  }
  uStack_f0 = *(undefined4 *)(iVar18 + 0xb10);
  piStack_ec = *(int **)(iVar18 + 0xb14);
  if (piStack_ec != (int *)0x0) {
    piStack_ec[1] = piStack_ec[1] + 1;
  }
  uStack_e8 = *(undefined4 *)(iVar18 + 0xb18);
  piStack_e4 = *(int **)(iVar18 + 0xb1c);
  if (piStack_e4 != (int *)0x0) {
    piStack_e4[1] = piStack_e4[1] + 1;
  }
  uStack_10c = 6;
  uStack_110 = 0x141179;
  uStack_258 = 0x600141179;
  uVar7 = unnamed_function_7014(auStack_108,&uStack_258);
  iVar18 = unnamed_function_5754(uVar7);
  if (iVar18 != 0) {
    uStack_114 = 9;
    uStack_118 = 0x13b6d8;
    uStack_260 = 0x90013b6d8;
    uVar7 = unnamed_function_7014(param2,&uStack_260);
    uStack_11c = 9;
    uStack_120 = 0x13b57c;
    uStack_268 = 0x90013b57c;
    uVar8 = unnamed_function_7014(param2,&uStack_268);
    uStack_124 = 8;
    uStack_128 = 0x13ae65;
    uStack_270 = 0x80013ae65;
    uVar7 = unnamed_function_7014(uVar7,&uStack_270);
    iVar18 = unnamed_function_5749(uVar7);
    if (iVar18 == 0) {
      dVar15 = unnamed_function_5753(uVar7);
    }
    else {
      lVar16 = unnamed_function_5751(uVar7);
      dVar15 = (double)lVar16;
    }
    uVar9 = unnamed_function_5280(dVar15);
    in_register_20000004 = (undefined4)((ulonglong)dVar15 >> 0x20);
    if (uVar9 < 5) {
      uStack_12c = 0xb;
      uStack_130 = 0x130e11;
      uStack_278 = 0xb00130e11;
      uVar7 = unnamed_function_7014(param2,&uStack_278);
      iVar18 = unnamed_function_5749(uVar7);
      if (iVar18 == 0) {
        dVar15 = unnamed_function_5753(uVar7);
      }
      else {
        lVar16 = unnamed_function_5751(uVar7);
        dVar15 = (double)lVar16;
      }
      iVar18 = unnamed_function_5280(dVar15);
      dVar15 = *(double *)(piVar17[1] + 0x28);
      iVar10 = unnamed_function_5280(dVar15);
      if (iVar18 == iVar10) {
        uStack_134 = 9;
        uStack_138 = 0x13aeac;
        iVar10 = piVar17[2];
        uStack_288 = 0x90013aeac;
        uVar7 = unnamed_function_7014(uVar8,&uStack_288);
        iVar18 = unnamed_function_5749(uVar7);
        if (iVar18 == 0) {
          dVar15 = unnamed_function_5753(uVar7);
        }
        else {
          lVar16 = unnamed_function_5751(uVar7);
          dVar15 = (double)lVar16;
        }
        uVar7 = unnamed_function_5280(dVar15);
        uStack_21c = 3;
        uStack_220 = 0x153fd3;
        uStack_290 = 0x300153fd3;
        uVar11 = unnamed_function_7014(uVar8,&uStack_290);
        iVar18 = unnamed_function_5749(uVar11);
        if (iVar18 == 0) {
          dVar15 = unnamed_function_5753(uVar11);
        }
        else {
          lVar16 = unnamed_function_5751(uVar11);
          dVar15 = (double)lVar16;
        }
        iVar18 = unnamed_function_5280(dVar15);
        uVar11 = (undefined4)((ulonglong)dVar15 >> 0x20);
        if (iVar18 == 0) {
          cStack_140 = '\0';
          auVar1[0xf] = 0;
          auVar1._0_15_ = auStack_218._1_15_;
          auStack_218 = auVar1 << 8;
          cStack_8 = '\0';
          uStack_e0 = uStack_e0 & 0xffffff00;
        }
        else {
          uStack_224 = 5;
          uStack_228 = 0x142dcc;
          uStack_298 = 0x500142dcc;
          uVar11 = unnamed_function_7014(uVar8,&uStack_298);
          iVar18 = unnamed_function_5749(uVar11);
          if (iVar18 == 0) {
            dVar15 = unnamed_function_5753(uVar11);
          }
          else {
            lVar16 = unnamed_function_5751(uVar11);
            dVar15 = (double)lVar16;
          }
          uVar12 = unnamed_function_5280(dVar15);
          uStack_22c = 3;
          uStack_230 = 0x153fd3;
          uStack_2a0 = 0x300153fd3;
          uVar11 = unnamed_function_7014(uVar8,&uStack_2a0);
          iVar18 = unnamed_function_5749(uVar11);
          if (iVar18 == 0) {
            dVar15 = unnamed_function_5753(uVar11);
          }
          else {
            lVar16 = unnamed_function_5751(uVar11);
            dVar15 = (double)lVar16;
          }
          uVar13 = unnamed_function_5280(dVar15);
          uStack_234 = 4;
          uStack_238 = 0x131467;
          uStack_2a8 = 0x400131467;
          uVar8 = unnamed_function_7014(uVar8,&uStack_2a8);
          iVar18 = unnamed_function_5749(uVar8);
          if (iVar18 == 0) {
            dVar15 = unnamed_function_5753(uVar8);
          }
          else {
            lVar16 = unnamed_function_5751(uVar8);
            dVar15 = (double)lVar16;
          }
          iVar18 = unnamed_function_5280(dVar15);
          uVar5 = uStack_c0;
          uStack_a8 = 0;
          uStack_b0 = uStack_b0 & 0xffffff00;
          uStack_b8 = uStack_b8 & 0xffffff00;
          uStack_c0 = uStack_c0 & 0xffffff00;
          uStack_28 = 0;
          uStack_20 = 0;
          uStack_18 = 0;
          uStack_10 = 0;
          uStack_c = 0;
          dStack_a0 = 0.0;
          uStack_98 = 0;
          piStack_94 = (int *)0x0;
          uStack_90 = 0;
          piStack_8c = (int *)0x0;
          uStack_88 = 0;
          piStack_84 = (int *)0x0;
          uStack_80 = 0;
          uStack_78 = 0;
          uStack_70 = 0;
          uStack_68 = 0;
          uStack_60 = 0;
          uStack_5c = 0;
          uStack_58 = 0;
          uStack_40 = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_50 = 0;
          uStack_48 = 0;
          uStack_30 = 0;
          uStack_d8 = SUB81((double)iVar18,0);
          uStack_d7 = (undefined7)((ulonglong)(double)iVar18 >> 8);
          piStack_c8 = (int *)CONCAT31(piStack_c8._1_3_,1);
          uStack_d0 = 0;
          piStack_cc = (int *)0x0;
          uStack_1e8 = 0;
          auStack_218._4_4_ = uVar13;
          auStack_218._0_4_ = uVar12;
          auStack_218[8] = uStack_d8;
          auStack_218._9_7_ = uStack_d7;
          unique0x100005a2 = uStack_b8;
          auStack_1f8 = (undefined1  [8])(CONCAT44(piStack_bc,uVar5) & 0xffffffffffffff00);
          unique0x100005a6 = piStack_b4;
          auStack_1e0 = ZEXT716(uStack_a7) << 8;
          auVar19._4_4_ = piStack_c4;
          auVar19._0_4_ = piStack_c8;
          auVar19._8_8_ = 0;
          _auStack_208 = auVar19 << 0x40;
          uStack_1c0 = 0;
          auStack_1d0 = ZEXT816(0);
          auStack_1b8 = ZEXT716(uStack_7f) << 8;
          uStack_198 = 0;
          auStack_1a8 = ZEXT816(0);
          auStack_190 = ZEXT716(uStack_57) << 8;
          uStack_170 = 0;
          auStack_180 = ZEXT816(0);
          auStack_168 = ZEXT716(uStack_2f) << 8;
          uStack_148 = 0;
          auStack_158 = ZEXT816(0);
          cStack_140 = '\x01';
          uVar11 = (undefined4)((ulonglong)dVar15 >> 0x20);
          uStack_e0 = uVar12;
          uStack_dc = uVar13;
          unnamed_function_5330(&uStack_e0);
          cStack_8 = '\0';
          uStack_e0 = uStack_e0 & 0xffffff00;
          if (cStack_140 == '\x01') {
            uStack_b0 = CONCAT31(uStack_b0._1_3_,uStack_1e8);
            uStack_c0 = auStack_1f8._0_4_;
            piStack_bc = auStack_1f8._4_4_;
            uStack_b8 = auStack_1f8._8_4_;
            piStack_b4 = auStack_1f8._12_4_;
            uStack_d0 = auStack_208._0_4_;
            piStack_cc = auStack_208._4_4_;
            piStack_c8 = auStack_208._8_4_;
            piStack_c4 = auStack_208._12_4_;
            uStack_e0 = auStack_218._0_4_;
            uStack_dc = auStack_218._4_4_;
            uStack_d8 = auStack_218[8];
            uStack_d7 = auStack_218._9_7_;
            uStack_98 = auStack_1d0._0_4_;
            piStack_94 = auStack_1d0._4_4_;
            uStack_90 = auStack_1d0._8_4_;
            piStack_8c = auStack_1d0._12_4_;
            auStack_1d0 = ZEXT816(0);
            uStack_88 = (undefined4)uStack_1c0;
            piStack_84 = (int *)((ulonglong)uStack_1c0 >> 0x20);
            uStack_1c0 = 0;
            uStack_a8 = auStack_1e0[0];
            uStack_a7 = auStack_1e0._1_7_;
            dStack_a0 = auStack_1e0._8_8_;
            uStack_80 = auStack_1b8[0];
            uStack_7f = auStack_1b8._1_7_;
            uStack_78 = auStack_1b8._8_8_;
            uStack_70 = auStack_1a8._0_8_;
            uStack_68 = auStack_1a8._8_8_;
            uStack_60 = (undefined4)uStack_198;
            uStack_5c = uStack_198._4_4_;
            uStack_198 = 0;
            uStack_58 = auStack_190[0];
            uStack_57 = auStack_190._1_7_;
            uStack_50 = auStack_190._8_8_;
            uStack_48 = auStack_180._0_8_;
            uStack_40 = auStack_180._8_8_;
            uStack_38 = (undefined4)uStack_170;
            uStack_34 = uStack_170._4_4_;
            uStack_170 = 0;
            uStack_30 = auStack_168[0];
            uStack_2f = auStack_168._1_7_;
            uStack_28 = auStack_168._8_8_;
            uStack_20 = auStack_158._0_8_;
            uStack_18 = auStack_158._8_8_;
            uStack_10 = (undefined4)uStack_148;
            uStack_c = uStack_148._4_4_;
            uStack_148 = 0;
            cStack_8 = '\x01';
            auStack_1a8 = ZEXT816(0);
            auStack_180 = ZEXT816(0);
            auStack_158 = ZEXT816(0);
          }
        }
        unnamed_function_5701(iVar10,1,uVar7,&uStack_e0);
        if (cStack_8 == '\x01') {
          unnamed_function_5330(&uStack_e0);
        }
        if (cStack_140 == '\x01') {
          unnamed_function_5330(auStack_218);
        }
        uStack_23c = 4;
        uStack_240 = 0x143295;
        uStack_2b0 = 0x400143295;
        pauVar14 = (undefined1 (*) [16])unnamed_function_7014(auStack_108,&uStack_2b0);
        auVar19 = *pauVar14;
        uStack_e0 = auVar19._0_4_;
        uStack_dc = auVar19._4_4_;
        uStack_d8 = auVar19[8];
        uStack_d7 = auVar19._9_7_;
        uStack_d0 = *(undefined4 *)pauVar14[1];
        piStack_cc = *(int **)(pauVar14[1] + 4);
        if (piStack_cc != (int *)0x0) {
          piStack_cc[1] = piStack_cc[1] + 1;
        }
        piStack_c8 = *(int **)(pauVar14[1] + 8);
        piStack_c4 = *(int **)(pauVar14[1] + 0xc);
        if (piStack_c4 != (int *)0x0) {
          piStack_c4[1] = piStack_c4[1] + 1;
        }
        uStack_c0 = *(uint *)pauVar14[2];
        piStack_bc = *(int **)(pauVar14[2] + 4);
        if (piStack_bc != (int *)0x0) {
          piStack_bc[1] = piStack_bc[1] + 1;
        }
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uStack_1f0;
        _auStack_1f8 = auVar2 << 0x40;
        _auStack_208 = ZEXT816(0);
        auStack_218 = ZEXT816(0);
        unnamed_function_240(*piStack_c8 + uVar9 * 0x28,auStack_218);
        uVar7 = auStack_1f8._4_4_;
        if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
           (iVar18 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar18 + -1,
           iVar18 == 0)) {
          uVar6 = CONCAT44(uVar11,auStack_1f8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(uVar6);
          uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar18 = *(int *)(uVar7 + 8);
          if ((iVar18 == 0) || (*(int *)(uVar7 + 8) = iVar18 + -1, iVar18 == 0)) {
            uVar6 = CONCAT44(uVar11,uVar7);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar6);
            uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar4 = piStack_1fc;
        if ((piStack_1fc != (int *)0x0) &&
           (iVar18 = piStack_1fc[1], piStack_1fc[1] = iVar18 + -1, iVar18 == 0)) {
          uVar6 = CONCAT44(uVar11,piStack_1fc);
          (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar6);
          uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar18 = piVar4[2];
          if ((iVar18 == 0) || (piVar4[2] = iVar18 + -1, iVar18 == 0)) {
            uVar6 = CONCAT44(uVar11,piVar4);
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar6);
            uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        uVar7 = auStack_208._4_4_;
        if (((int *)auStack_208._4_4_ != (int *)0x0) &&
           (iVar18 = *(int *)(auStack_208._4_4_ + 4), *(int *)(auStack_208._4_4_ + 4) = iVar18 + -1,
           iVar18 == 0)) {
          uVar6 = CONCAT44(uVar11,auStack_208._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_208._4_4_ + 8) * 4))(uVar6);
          uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar18 = *(int *)(uVar7 + 8);
          if ((iVar18 == 0) || (*(int *)(uVar7 + 8) = iVar18 + -1, iVar18 == 0)) {
            uVar6 = CONCAT44(uVar11,uVar7);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar6);
            uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar4 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar18 = piStack_bc[1], piStack_bc[1] = iVar18 + -1, iVar18 == 0)) {
          uVar6 = CONCAT44(uVar11,piStack_bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar6);
          uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar18 = piVar4[2];
          if ((iVar18 == 0) || (piVar4[2] = iVar18 + -1, iVar18 == 0)) {
            uVar6 = CONCAT44(uVar11,piVar4);
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar6);
            uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar4 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar18 = piStack_c4[1], piStack_c4[1] = iVar18 + -1, iVar18 == 0)) {
          uVar6 = CONCAT44(uVar11,piStack_c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar6);
          uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar18 = piVar4[2];
          if ((iVar18 == 0) || (piVar4[2] = iVar18 + -1, iVar18 == 0)) {
            uVar6 = CONCAT44(uVar11,piVar4);
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar6);
            uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar4 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar18 = piStack_cc[1], piStack_cc[1] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(CONCAT44(uVar11,piStack_cc));
          iVar18 = piVar4[2];
          if ((iVar18 == 0) || (piVar4[2] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
      }
      else {
        uStack_134 = 5;
        uStack_138 = 0x137e53;
        uStack_280 = 0x500137e53;
        uVar7 = (undefined4)((ulonglong)dVar15 >> 0x20);
        pauVar14 = (undefined1 (*) [16])unnamed_function_7014(auStack_108,&uStack_280);
        auVar19 = *pauVar14;
        uStack_e0 = auVar19._0_4_;
        uStack_dc = auVar19._4_4_;
        uStack_d8 = auVar19[8];
        uStack_d7 = auVar19._9_7_;
        uStack_d0 = *(undefined4 *)pauVar14[1];
        piStack_cc = *(int **)(pauVar14[1] + 4);
        if (piStack_cc != (int *)0x0) {
          piStack_cc[1] = piStack_cc[1] + 1;
        }
        piStack_c8 = *(int **)(pauVar14[1] + 8);
        piStack_c4 = *(int **)(pauVar14[1] + 0xc);
        if (piStack_c4 != (int *)0x0) {
          piStack_c4[1] = piStack_c4[1] + 1;
        }
        uStack_c0 = *(uint *)pauVar14[2];
        piStack_bc = *(int **)(pauVar14[2] + 4);
        if (piStack_bc != (int *)0x0) {
          piStack_bc[1] = piStack_bc[1] + 1;
        }
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uStack_1f0;
        _auStack_1f8 = auVar3 << 0x40;
        _auStack_208 = ZEXT816(0);
        auStack_218 = ZEXT816(0);
        unnamed_function_240(*piStack_c8 + uVar9 * 0x28,auStack_218);
        uVar8 = auStack_1f8._4_4_;
        if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
           (iVar18 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar18 + -1,
           iVar18 == 0)) {
          uVar6 = CONCAT44(uVar7,auStack_1f8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar18 = *(int *)(uVar8 + 8);
          if ((iVar18 == 0) || (*(int *)(uVar8 + 8) = iVar18 + -1, iVar18 == 0)) {
            uVar6 = CONCAT44(uVar7,uVar8);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar4 = piStack_1fc;
        if ((piStack_1fc != (int *)0x0) &&
           (iVar18 = piStack_1fc[1], piStack_1fc[1] = iVar18 + -1, iVar18 == 0)) {
          uVar6 = CONCAT44(uVar7,piStack_1fc);
          (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar18 = piVar4[2];
          if ((iVar18 == 0) || (piVar4[2] = iVar18 + -1, iVar18 == 0)) {
            uVar6 = CONCAT44(uVar7,piVar4);
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        uVar8 = auStack_208._4_4_;
        if (((int *)auStack_208._4_4_ != (int *)0x0) &&
           (iVar18 = *(int *)(auStack_208._4_4_ + 4), *(int *)(auStack_208._4_4_ + 4) = iVar18 + -1,
           iVar18 == 0)) {
          uVar6 = CONCAT44(uVar7,auStack_208._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_208._4_4_ + 8) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar18 = *(int *)(uVar8 + 8);
          if ((iVar18 == 0) || (*(int *)(uVar8 + 8) = iVar18 + -1, iVar18 == 0)) {
            uVar6 = CONCAT44(uVar7,uVar8);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar4 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar18 = piStack_bc[1], piStack_bc[1] = iVar18 + -1, iVar18 == 0)) {
          uVar6 = CONCAT44(uVar7,piStack_bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar18 = piVar4[2];
          if ((iVar18 == 0) || (piVar4[2] = iVar18 + -1, iVar18 == 0)) {
            uVar6 = CONCAT44(uVar7,piVar4);
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar4 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar18 = piStack_c4[1], piStack_c4[1] = iVar18 + -1, iVar18 == 0)) {
          uVar6 = CONCAT44(uVar7,piStack_c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar6);
          uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar18 = piVar4[2];
          if ((iVar18 == 0) || (piVar4[2] = iVar18 + -1, iVar18 == 0)) {
            uVar6 = CONCAT44(uVar7,piVar4);
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar6);
            uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar4 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar18 = piStack_cc[1], piStack_cc[1] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(CONCAT44(uVar7,piStack_cc));
          iVar18 = piVar4[2];
          if ((iVar18 == 0) || (piVar4[2] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
      }
      unnamed_function_6369(piVar17 + 3);
      auStack_218._0_8_ = 0xb00000000;
      auStack_218._0_4_ = 0x12e617;
      uStack_d8 = 0;
      uStack_d7 = 0;
      uStack_d0 = 0;
      piStack_cc = (int *)0x0;
      piStack_c8 = (int *)0x0;
      piStack_c4 = (int *)0x0;
      uStack_c0 = 0;
      piStack_bc = (int *)0x0;
      uStack_e0 = CONCAT31(uStack_e0._1_3_,4);
      iVar18 = piVar17[4];
      piStack_c4 = (int *)export::_Znwm(0x18);
      piStack_c4[5] = 0;
      *piStack_c4 = 0x1743b8;
      *(undefined1 (*) [16])(piStack_c4 + 1) = ZEXT816(0);
      piStack_c8 = piStack_c4 + 3;
      uStack_2b8 = auStack_218._0_8_;
      uStack_2e0 = CONCAT44(uStack_dc,uStack_e0);
      auStack_2d8._1_7_ = uStack_d7;
      auStack_2d8[0] = uStack_d8;
      auStack_2d8._8_4_ = uStack_d0;
      auStack_2d8._12_4_ = piStack_cc;
      uStack_2c0 = CONCAT44(piStack_bc,uStack_c0);
      uStack_2c8 = CONCAT44(piStack_c4,piStack_c8);
      unnamed_function_5354(iVar18,&uStack_2b8,&uStack_2e0);
      unnamed_function_6377(piVar17 + 5);
      unnamed_function_6369(piVar17 + 3);
      uStack_24c = 0xb;
      uStack_250 = 0x130e11;
      uStack_2e8 = 0xb00130e11;
      uVar7 = unnamed_function_7014(param2,&uStack_2e8);
      iVar18 = unnamed_function_5749(uVar7);
      if (iVar18 == 0) {
        dVar15 = unnamed_function_5753(uVar7);
      }
      else {
        lVar16 = unnamed_function_5751(uVar7);
        dVar15 = (double)lVar16;
      }
      iVar18 = unnamed_function_5280(dVar15);
      dVar15 = *(double *)(piVar17[1] + 0x28);
      iVar10 = unnamed_function_5280(dVar15);
      uStack_244 = 2;
      piStack_c8 = (int *)0x0;
      piStack_c4 = (int *)0x0;
      uStack_d8 = 1;
      uStack_e0 = 0x1396d2;
      uStack_c0 = 0;
      piStack_bc = (int *)0x0;
      uStack_b8 = 0;
      piStack_b4 = (int *)0x0;
      uStack_98 = 0;
      piStack_94 = (int *)0x0;
      dStack_a0 = (double)uVar9;
      uStack_a8 = 2;
      uStack_b0 = 0x1314fc;
      uStack_90 = 0;
      piStack_8c = (int *)0x0;
      uStack_88 = 0;
      piStack_84 = (int *)0x0;
      piStack_cc = (int *)0x3ff00000;
      if (iVar18 != iVar10) {
        piStack_cc = (int *)0x0;
      }
      uStack_d0 = 0;
      puStack_248 = &uStack_e0;
      uStack_2f0 = CONCAT44(2,puStack_248);
      in_register_20000004 = (undefined4)((ulonglong)dVar15 >> 0x20);
      unnamed_function_5756(auStack_218,&uStack_2f0);
      uStack_2f8 = auStack_1f8;
      auStack_308 = _auStack_208;
      auStack_318 = auStack_218;
      unnamed_function_6375(piVar17 + 6,0x137b36,auStack_318);
      piVar17 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar18 = piStack_84[1], piStack_84[1] = iVar18 + -1, iVar18 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_84);
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar17 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar18 = piStack_8c[1], piStack_8c[1] = iVar18 + -1, iVar18 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_8c);
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar17 = piStack_94;
      if ((piStack_94 != (int *)0x0) &&
         (iVar18 = piStack_94[1], piStack_94[1] = iVar18 + -1, iVar18 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_94);
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar17 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar18 = piStack_b4[1], piStack_b4[1] = iVar18 + -1, iVar18 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar17 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar18 = piStack_bc[1], piStack_bc[1] = iVar18 + -1, iVar18 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar17 = piStack_c4;
      if ((piStack_c4 != (int *)0x0) &&
         (iVar18 = piStack_c4[1], piStack_c4[1] = iVar18 + -1, iVar18 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_c4);
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar18 = piVar17[2];
        if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
    }
  }
  piVar17 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar18 = piStack_e4[1], piStack_e4[1] = iVar18 + -1, iVar18 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar18 = piVar17[2];
    if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar17 = piStack_ec;
  if ((piStack_ec != (int *)0x0) &&
     (iVar18 = piStack_ec[1], piStack_ec[1] = iVar18 + -1, iVar18 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar18 = piVar17[2];
    if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar17 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) &&
     (iVar18 = piStack_f4[1], piStack_f4[1] = iVar18 + -1, iVar18 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_f4));
    iVar18 = piVar17[2];
    if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  return;
}



/* F6352   WASM index 6352  Address 0x80694226 */

void unnamed_function_6352(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  uStack_64 = 10;
  uStack_68 = 0x145259;
  uStack_70 = 0xa00145259;
  uVar4 = unnamed_function_7014(param2,&uStack_70);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar6 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar6;
  }
  iVar5 = unnamed_function_5280(param1_00);
  uStack_2c = 1;
  uStack_48 = 0;
  uStack_58 = 2;
  auStack_60[0] = 0x145116;
  _auStack_40 = ZEXT816(0);
  dStack_50 = (double)iVar5;
  puStack_30 = auStack_60;
  uStack_78 = CONCAT44(1,puStack_30);
  uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5756(auStack_28,&uStack_78);
  uStack_80 = uStack_8;
  auStack_90 = auStack_18;
  auStack_a0 = auStack_28;
  unnamed_function_6375(param1,0x13bee2,auStack_a0);
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar2 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_40._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_48._4_4_));
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6353   WASM index 6353  Address 0x8069440e */

void unnamed_function_6353(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  longlong lVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  double dStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined7 uStack_67;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  piVar6 = (int *)*param1;
  iVar7 = *piVar6;
  auStack_28 = *(undefined1 (*) [16])(iVar7 + 0xaf8);
  uStack_18 = *(undefined4 *)(iVar7 + 0xb08);
  piStack_14 = *(int **)(iVar7 + 0xb0c);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(iVar7 + 0xb10);
  piStack_c = *(int **)(iVar7 + 0xb14);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)(iVar7 + 0xb18);
  piStack_4 = *(int **)(iVar7 + 0xb1c);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_2c = 6;
  uStack_30 = 0x141179;
  uStack_a0 = 0x600141179;
  uVar2 = unnamed_function_7014(auStack_28,&uStack_a0);
  iVar7 = unnamed_function_5754(uVar2);
  if (iVar7 != 0) {
    uStack_34 = 0xb;
    uStack_38 = 0x130e11;
    uStack_a8 = 0xb00130e11;
    uVar2 = unnamed_function_7014(param2,&uStack_a8);
    iVar7 = unnamed_function_5749(uVar2);
    if (iVar7 == 0) {
      dVar4 = unnamed_function_5753(uVar2);
    }
    else {
      lVar5 = unnamed_function_5751(uVar2);
      dVar4 = (double)lVar5;
    }
    iVar7 = unnamed_function_5280(dVar4);
    iVar3 = unnamed_function_5280(*(double *)(piVar6[1] + 0x28));
    if (iVar7 == iVar3) {
      uStack_6c = 6;
      uStack_70 = 0x12ebe3;
      uStack_3c = 7;
      uStack_40 = 0x12ea46;
      uStack_e8 = 0x60012ebe3;
      uVar2 = unnamed_function_7014(param2,&uStack_e8);
      iVar7 = unnamed_function_5749(uVar2);
      if (iVar7 == 0) {
        dVar4 = unnamed_function_5753(uVar2);
      }
      else {
        lVar5 = unnamed_function_5751(uVar2);
        dVar4 = (double)lVar5;
      }
      iVar7 = unnamed_function_5280(dVar4);
      uStack_68 = 2;
      uStack_58 = 0;
      auStack_50 = ZEXT816(0);
      uStack_108 = 0;
      auStack_100 = ZEXT816(0);
      dStack_110 = (double)iVar7;
      uStack_f0 = CONCAT44(uStack_3c,uStack_40);
      uStack_118 = CONCAT71(uStack_67,2);
      in_register_20000004 = (undefined4)((ulonglong)dVar4 >> 0x20);
      dStack_60 = dStack_110;
      unnamed_function_7016(auStack_28,&uStack_f0,&uStack_118);
    }
    else {
      uStack_6c = 6;
      uStack_70 = 0x12ebe3;
      uStack_3c = 10;
      uStack_40 = 0x12ea4e;
      uStack_b0 = 0x60012ebe3;
      uVar2 = unnamed_function_7014(param2,&uStack_b0);
      iVar7 = unnamed_function_5749(uVar2);
      if (iVar7 == 0) {
        dVar4 = unnamed_function_5753(uVar2);
      }
      else {
        lVar5 = unnamed_function_5751(uVar2);
        dVar4 = (double)lVar5;
      }
      iVar7 = unnamed_function_5280(dVar4);
      uStack_68 = 2;
      uStack_58 = 0;
      auStack_50 = ZEXT816(0);
      uStack_d0 = 0;
      auStack_c8 = ZEXT816(0);
      dStack_d8 = (double)iVar7;
      uStack_b8 = CONCAT44(uStack_3c,uStack_40);
      uStack_e0 = CONCAT71(uStack_67,2);
      in_register_20000004 = (undefined4)((ulonglong)dVar4 >> 0x20);
      dStack_60 = dStack_d8;
      unnamed_function_7016(auStack_28,&uStack_b8,&uStack_e0);
    }
    unnamed_function_6377(piVar6 + 2);
    unnamed_function_6369(piVar6 + 3);
    uStack_80 = 0;
    auStack_90 = ZEXT816(0);
    uStack_98 = 5;
    puStack_74 = (undefined4 *)export::_Znwm(0x18);
    puStack_74[5] = 0;
    *puStack_74 = 0x174360;
    *(undefined1 (*) [16])(puStack_74 + 1) = ZEXT816(0);
    puStack_78 = puStack_74 + 3;
    uStack_140 = CONCAT71(uStack_97,uStack_98);
    auStack_138 = auStack_90;
    auStack_128._8_4_ = puStack_78;
    auStack_128._0_8_ = uStack_80;
    auStack_128._12_4_ = puStack_74;
    unnamed_function_6375(piVar6 + 4,0x13d711,&uStack_140);
  }
  piVar6 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar6 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar6 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F6354   WASM index 6354  Address 0x806948c0 */

void unnamed_function_6354(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  uStack_64 = 10;
  uStack_68 = 0x145259;
  uStack_70 = 0xa00145259;
  uVar4 = unnamed_function_7014(param2,&uStack_70);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar6 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar6;
  }
  iVar5 = unnamed_function_5280(param1_00);
  uStack_2c = 1;
  uStack_48 = 0;
  uStack_58 = 2;
  auStack_60[0] = 0x145116;
  _auStack_40 = ZEXT816(0);
  dStack_50 = (double)iVar5;
  puStack_30 = auStack_60;
  uStack_78 = CONCAT44(1,puStack_30);
  uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5756(auStack_28,&uStack_78);
  uStack_80 = uStack_8;
  auStack_90 = auStack_18;
  auStack_a0 = auStack_28;
  unnamed_function_6375(param1,0x13bf6f,auStack_a0);
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar2 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_40._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_48._4_4_));
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6355   WASM index 6355  Address 0x80694aa8 */

void unnamed_function_6355(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 uVar2;
  uint param2_00;
  int iVar3;
  undefined1 (*pauVar4) [16];
  double dVar5;
  longlong lVar6;
  int *piVar7;
  int iVar8;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  double dStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 auStack_130 [2];
  undefined1 uStack_128;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [12];
  int *piStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  piVar7 = (int *)*param1;
  iVar8 = *piVar7;
  auStack_28 = *(undefined1 (*) [16])(iVar8 + 0xaf8);
  uStack_18 = *(undefined4 *)(iVar8 + 0xb08);
  piStack_14 = *(int **)(iVar8 + 0xb0c);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(iVar8 + 0xb10);
  piStack_c = *(int **)(iVar8 + 0xb14);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)(iVar8 + 0xb18);
  piStack_4 = *(int **)(iVar8 + 0xb1c);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_2c = 6;
  uStack_30 = 0x141179;
  uStack_138 = 0x600141179;
  uVar2 = unnamed_function_7014(auStack_28,&uStack_138);
  iVar8 = unnamed_function_5754(uVar2);
  if (iVar8 != 0) {
    uStack_34 = 0xd;
    uStack_38 = 0x13ae6e;
    uStack_140 = 0xd0013ae6e;
    uVar2 = unnamed_function_7014(param2,&uStack_140);
    iVar8 = unnamed_function_5749(uVar2);
    if (iVar8 == 0) {
      dVar5 = unnamed_function_5753(uVar2);
    }
    else {
      lVar6 = unnamed_function_5751(uVar2);
      dVar5 = (double)lVar6;
    }
    param2_00 = unnamed_function_5280(dVar5);
    in_register_20000004 = (undefined4)((ulonglong)dVar5 >> 0x20);
    if (param2_00 < 5) {
      uStack_64 = 6;
      uStack_68 = 0x154105;
      uStack_148 = 0x600154105;
      uVar2 = unnamed_function_7014(param2,&uStack_148);
      iVar8 = unnamed_function_5749(uVar2);
      if (iVar8 == 0) {
        dVar5 = unnamed_function_5753(uVar2);
      }
      else {
        lVar6 = unnamed_function_5751(uVar2);
        dVar5 = (double)lVar6;
      }
      iVar8 = unnamed_function_5280(dVar5);
      dVar5 = *(double *)(piVar7[1] + 0x28);
      iVar3 = unnamed_function_5280(dVar5);
      if (iVar8 == iVar3) {
        uStack_70 = 0x143295;
        uStack_6c = 4;
      }
      else {
        uStack_70 = 0x137e53;
        uStack_6c = 5;
      }
      uStack_150 = CONCAT44(uStack_6c,uStack_70);
      in_register_20000004 = (undefined4)((ulonglong)dVar5 >> 0x20);
      pauVar4 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_150);
      auStack_60 = *pauVar4;
      uStack_50 = *(undefined4 *)pauVar4[1];
      piStack_4c = *(int **)(pauVar4[1] + 4);
      if (piStack_4c != (int *)0x0) {
        piStack_4c[1] = piStack_4c[1] + 1;
      }
      uStack_48 = *(undefined4 *)(pauVar4[1] + 8);
      piStack_44 = *(int **)(pauVar4[1] + 0xc);
      if (piStack_44 != (int *)0x0) {
        piStack_44[1] = piStack_44[1] + 1;
      }
      uStack_40 = *(undefined4 *)pauVar4[2];
      piStack_3c = *(int **)(pauVar4[2] + 4);
      if (piStack_3c != (int *)0x0) {
        piStack_3c[1] = piStack_3c[1] + 1;
      }
      pauVar4 = (undefined1 (*) [16])unnamed_function_7012(auStack_60,param2_00);
      auStack_98 = *pauVar4;
      uStack_88 = *(undefined4 *)pauVar4[1];
      piStack_84 = *(int **)(pauVar4[1] + 4);
      if (piStack_84 != (int *)0x0) {
        piStack_84[1] = piStack_84[1] + 1;
      }
      uStack_80 = *(undefined4 *)(pauVar4[1] + 8);
      piStack_7c = *(int **)(pauVar4[1] + 0xc);
      if (piStack_7c != (int *)0x0) {
        piStack_7c[1] = piStack_7c[1] + 1;
      }
      uStack_78 = *(undefined4 *)pauVar4[2];
      piStack_74 = *(int **)(pauVar4[2] + 4);
      if (piStack_74 != (int *)0x0) {
        piStack_74[1] = piStack_74[1] + 1;
      }
      iVar8 = unnamed_function_5754(auStack_98);
      if (iVar8 != 0) {
        uStack_cc = 6;
        uStack_d0 = 0x1374bf;
        uStack_9c = 3;
        uStack_a0 = 0x140f7f;
        uStack_158 = 0x6001374bf;
        uVar2 = unnamed_function_7014(param2,&uStack_158);
        iVar8 = unnamed_function_5749(uVar2);
        if (iVar8 == 0) {
          dVar5 = unnamed_function_5753(uVar2);
        }
        else {
          lVar6 = unnamed_function_5751(uVar2);
          dVar5 = (double)lVar6;
        }
        iVar8 = unnamed_function_5280(dVar5);
        uStack_c8 = 2;
        uStack_b8 = 0;
        auStack_b0 = ZEXT816(0);
        uStack_178 = 0;
        auStack_170 = ZEXT816(0);
        dStack_180 = (double)iVar8;
        uStack_160 = CONCAT44(uStack_9c,uStack_a0);
        uStack_188 = CONCAT71(uStack_c7,2);
        in_register_20000004 = (undefined4)((ulonglong)dVar5 >> 0x20);
        dStack_c0 = dStack_180;
        unnamed_function_7016(auStack_98,&uStack_160,&uStack_188);
        unnamed_function_6369(piVar7 + 2);
      }
      uStack_fc = 1;
      uStack_118 = 0;
      uStack_128 = 2;
      auStack_130[0] = 0x1314fc;
      _auStack_110 = ZEXT816(0);
      dStack_120 = (double)param2_00;
      puStack_100 = auStack_130;
      uStack_190 = CONCAT44(1,puStack_100);
      unnamed_function_5756(auStack_f8,&uStack_190);
      uStack_198 = uStack_d8;
      auStack_1a8 = auStack_e8;
      auStack_1b8 = auStack_f8;
      unnamed_function_6375(piVar7 + 3,0x140f7f,auStack_1b8);
      piVar7 = piStack_104;
      if ((piStack_104 != (int *)0x0) &&
         (iVar8 = piStack_104[1], piStack_104[1] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piStack_104);
        (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      uVar2 = auStack_110._4_4_;
      if (((int *)auStack_110._4_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_110._4_4_ + 4), *(int *)(auStack_110._4_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,auStack_110._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_110._4_4_ + 8) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar8 = *(int *)(uVar2 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar2 + 8) = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44(in_register_20000004,uVar2);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
          in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = uStack_118._4_4_;
      if ((uStack_118._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_118._4_4_[1], uStack_118._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,uStack_118._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_118._4_4_ + 8) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar8 = piStack_74[1], piStack_74[1] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piStack_74);
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar8 = piStack_7c[1], piStack_7c[1] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piStack_7c);
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar8 = piStack_84[1], piStack_84[1] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piStack_84);
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar7 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piStack_4c);
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          uVar1 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
          in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
    }
  }
  piVar7 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar7 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar7 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F6356   WASM index 6356  Address 0x80695330 */

void unnamed_function_6356(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  longlong lVar4;
  undefined8 uVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 auStack_d8 [2];
  undefined1 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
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
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  piVar6 = (int *)*param1;
  iVar7 = *piVar6;
  auStack_28 = *(undefined1 (*) [16])(iVar7 + 0xaf8);
  uStack_18 = *(undefined4 *)(iVar7 + 0xb08);
  piStack_14 = *(int **)(iVar7 + 0xb0c);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(iVar7 + 0xb10);
  piStack_c = *(int **)(iVar7 + 0xb14);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)(iVar7 + 0xb18);
  piStack_4 = *(int **)(iVar7 + 0xb1c);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_2c = 6;
  uStack_30 = 0x141179;
  uStack_e0 = 0x600141179;
  uVar1 = unnamed_function_7014(auStack_28,&uStack_e0);
  iVar7 = unnamed_function_5754(uVar1);
  if (iVar7 == 0) goto code_r0x80695835;
  uStack_34 = 0xb;
  uStack_38 = 0x130e11;
  uStack_e8 = 0xb00130e11;
  uVar1 = unnamed_function_7014(param2,&uStack_e8);
  iVar7 = unnamed_function_5749(uVar1);
  if (iVar7 == 0) {
    dVar3 = unnamed_function_5753(uVar1);
  }
  else {
    lVar4 = unnamed_function_5751(uVar1);
    dVar3 = (double)lVar4;
  }
  iVar7 = unnamed_function_5280(dVar3);
  uStack_3c = 7;
  uStack_40 = 0x1467b0;
  uStack_f0 = 0x7001467b0;
  uVar1 = unnamed_function_7014(auStack_28,&uStack_f0);
  iVar2 = unnamed_function_5754(uVar1);
  if (iVar2 == 0) {
    uStack_44 = 6;
    uStack_48 = 0x1394b4;
    uStack_f8 = 0x6001394b4;
    uVar1 = unnamed_function_7014(param2,&uStack_f8);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    in_register_20000004 = (undefined4)((ulonglong)dVar3 >> 0x20);
    if (iVar2 != iVar7) goto code_r0x806955db;
code_r0x8069552a:
    uStack_4c = 10;
    uStack_50 = 0x12ed2b;
    uStack_78 = 1;
    uStack_68 = 0;
    uStack_70 = 0x3ff0000000000000;
    auStack_60 = ZEXT816(0);
    uStack_158 = 0x3ff0000000000000;
    uStack_150 = 0;
    auStack_148 = ZEXT816(0);
    uStack_138 = 0xa0012ed2b;
    uStack_160 = CONCAT71(uStack_77,1);
    unnamed_function_7016(auStack_28,&uStack_138,&uStack_160);
    uVar5 = 0x3ff0000000000000;
  }
  else {
    uStack_44 = 8;
    uStack_48 = 0x13b189;
    uStack_100 = 0x80013b189;
    uVar1 = unnamed_function_7014(param2,&uStack_100);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    iVar2 = unnamed_function_5280(dVar3);
    in_register_20000004 = (undefined4)((ulonglong)dVar3 >> 0x20);
    if (iVar2 == iVar7) goto code_r0x8069552a;
code_r0x806955db:
    uStack_4c = 7;
    uStack_50 = 0x12ecea;
    uStack_78 = 1;
    uStack_68 = 0;
    uStack_70 = 0x3ff0000000000000;
    auStack_60 = ZEXT816(0);
    uStack_128 = 0x3ff0000000000000;
    uStack_120 = 0;
    auStack_118 = ZEXT816(0);
    uStack_108 = 0x70012ecea;
    uStack_130 = CONCAT71(uStack_77,1);
    unnamed_function_7016(auStack_28,&uStack_108,&uStack_130);
    uVar5 = 0;
  }
  unnamed_function_6369(piVar6 + 1);
  uStack_a4 = 1;
  uStack_c0 = 0;
  uStack_d0 = 1;
  auStack_d8[0] = 0x13488a;
  _auStack_b8 = ZEXT816(0);
  puStack_a8 = auStack_d8;
  uStack_168 = CONCAT44(1,puStack_a8);
  uStack_c8 = uVar5;
  unnamed_function_5756(auStack_a0,&uStack_168);
  uStack_170 = uStack_80;
  auStack_180 = auStack_90;
  auStack_190 = auStack_a0;
  unnamed_function_6375(piVar6 + 2,0x13b049,auStack_190);
  piVar6 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar7 = piStack_ac[1], piStack_ac[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar5 = CONCAT44(in_register_20000004,piStack_ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  uVar1 = auStack_b8._4_4_;
  if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,auStack_b8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar7 = *(int *)(uVar1 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,uVar1);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar6 = uStack_c0._4_4_;
  if ((uStack_c0._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,uStack_c0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
code_r0x80695835:
  piVar6 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar6 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar6 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F6357   WASM index 6357  Address 0x80695940 */

void unnamed_function_6357(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  uStack_28 = 5;
  puStack_4 = (undefined4 *)export::_Znwm(0x18);
  puStack_4[5] = 0;
  *puStack_4 = 0x174360;
  *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
  puStack_8 = puStack_4 + 3;
  uStack_50 = CONCAT71(uStack_27,uStack_28);
  auStack_48 = auStack_20;
  auStack_38._8_4_ = puStack_8;
  auStack_38._0_8_ = uStack_10;
  auStack_38._12_4_ = puStack_4;
  unnamed_function_6375(param1,0x13bf36,&uStack_50);
  return;
}



/* F6358   WASM index 6358  Address 0x806959e9 */

void unnamed_function_6358(int *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar3;
  uint uVar4;
  undefined4 in_register_20000004;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  double dVar13;
  longlong lVar14;
  int iVar15;
  int param1_00;
  int *piVar16;
  int *piVar17;
  int iVar18;
  undefined1 auStack_3f8 [16];
  undefined1 auStack_3e8 [16];
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined1 auStack_3c0 [16];
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined1 auStack_390 [16];
  undefined1 auStack_380 [16];
  undefined8 uStack_370;
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [16];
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
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  uint *puStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined8 uStack_2c8;
  undefined1 auStack_2c0 [16];
  undefined8 uStack_2b0;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  uint *puStack_288;
  undefined4 uStack_284;
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [16];
  undefined8 uStack_260;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  ulonglong uStack_220;
  undefined8 uStack_218;
  undefined1 uStack_210;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  char cStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [8];
  undefined8 uStack_140;
  undefined4 uStack_138;
  int *piStack_134;
  undefined1 auStack_130 [4];
  undefined1 auStack_12c [12];
  uint *puStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  int *apiStack_f4 [5];
  uint uStack_e0;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined8 uStack_d0;
  undefined4 *puStack_c8;
  int *piStack_c4;
  uint uStack_c0;
  int *piStack_bc;
  uint uStack_b8;
  int *piStack_b4;
  uint uStack_b0;
  undefined1 uStack_a8;
  uint7 uStack_a7;
  double dStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined1 uStack_78;
  undefined7 uStack_77;
  double dStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  uint7 uStack_57;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined7 uStack_47;
  double dStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  uint7 uStack_2f;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  char cStack_8;
  
  piVar17 = (int *)*param1;
  iVar18 = *piVar17;
  auStack_108 = *(undefined1 (*) [16])(iVar18 + 0xaf8);
  uStack_f8 = *(undefined4 *)(iVar18 + 0xb08);
  apiStack_f4[0] = *(int **)(iVar18 + 0xb0c);
  if (apiStack_f4[0] != (int *)0x0) {
    apiStack_f4[0][1] = apiStack_f4[0][1] + 1;
  }
  apiStack_f4[1] = *(int **)(iVar18 + 0xb10);
  apiStack_f4[2] = *(int **)(iVar18 + 0xb14);
  if (apiStack_f4[2] != (int *)0x0) {
    apiStack_f4[2][1] = apiStack_f4[2][1] + 1;
  }
  apiStack_f4[3] = *(int **)(iVar18 + 0xb18);
  apiStack_f4[4] = *(int **)(iVar18 + 0xb1c);
  if (apiStack_f4[4] != (int *)0x0) {
    apiStack_f4[4][1] = apiStack_f4[4][1] + 1;
  }
  uStack_10c = 6;
  uStack_110 = 0x141179;
  uStack_2e0 = 0x600141179;
  uVar6 = unnamed_function_7014(auStack_108,&uStack_2e0);
  iVar18 = unnamed_function_5754(uVar6);
  if (iVar18 != 0) {
    uStack_114 = 6;
    uStack_118 = 0x12ebe3;
    uStack_2e8 = 0x60012ebe3;
    uVar6 = unnamed_function_7014(param2,&uStack_2e8);
    iVar18 = unnamed_function_5749(uVar6);
    if (iVar18 == 0) {
      dVar13 = unnamed_function_5753(uVar6);
    }
    else {
      lVar14 = unnamed_function_5751(uVar6);
      dVar13 = (double)lVar14;
    }
    iVar18 = unnamed_function_5280(dVar13);
    uStack_c0 = 0;
    piStack_bc = (int *)0x0;
    uStack_d0._0_4_ = (int *)0x0;
    uStack_d0._4_4_ = (int *)0x0;
    puStack_c8 = (undefined4 *)0x0;
    piStack_c4 = (int *)0x0;
    iVar15 = piVar17[1];
    *(undefined1 *)(iVar15 + 0x538) = 1;
    uStack_e0 = CONCAT31(uStack_e0._1_3_,2);
    uStack_d8 = SUB81((double)iVar18,0);
    uStack_d7 = (undefined7)((ulonglong)(double)iVar18 >> 8);
    uVar6 = (undefined4)((ulonglong)dVar13 >> 0x20);
    unnamed_function_240(iVar15 + 0x540,&uStack_e0);
    piVar16 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar18 = piStack_bc[1], piStack_bc[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44(uVar6,piStack_bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar18 = piVar16[2];
      if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44(uVar6,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar16 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar18 = piStack_c4[1], piStack_c4[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44(uVar6,piStack_c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar18 = piVar16[2];
      if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44(uVar6,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar16 = uStack_d0._4_4_;
    if ((uStack_d0._4_4_ != (int *)0x0) &&
       (iVar18 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44(uVar6,uStack_d0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar18 = piVar16[2];
      if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44(uVar6,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    iVar18 = piVar17[1];
    uStack_d8 = 0;
    uStack_d7 = 0;
    uStack_e0 = CONCAT31(uStack_e0._1_3_,3);
    uStack_d0._4_4_ = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)uStack_d0._4_4_ + 0x17) = 5;
    *uStack_d0._4_4_ = 0x174328;
    uStack_d0._4_4_[1] = 0;
    uStack_d0._4_4_[2] = 0;
    *(undefined1 *)((int)uStack_d0._4_4_ + 0x11) = 0;
    *(undefined1 *)(uStack_d0._4_4_ + 4) = uRam00134c14;
    uStack_d0._4_4_[3] = iRam00134c10;
    uStack_11c = 1;
    puStack_c8 = (undefined4 *)0x0;
    piStack_c4 = (int *)0x0;
    uStack_c0 = 0;
    piStack_bc = (int *)0x0;
    uStack_d0._0_4_ = uStack_d0._4_4_ + 3;
    puStack_120 = &uStack_e0;
    uStack_2f0 = CONCAT44(1,puStack_120);
    unnamed_function_5491(iVar18,&uStack_2f0);
    piVar16 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar18 = piStack_bc[1], piStack_bc[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44(uVar6,piStack_bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar18 = piVar16[2];
      if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44(uVar6,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar16 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar18 = piStack_c4[1], piStack_c4[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44(uVar6,piStack_c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar18 = piVar16[2];
      if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44(uVar6,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar16 = uStack_d0._4_4_;
    if ((uStack_d0._4_4_ != (int *)0x0) &&
       (iVar18 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44(uVar6,uStack_d0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar18 = piVar16[2];
      if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44(uVar6,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    _auStack_130 = ZEXT816(0);
    uStack_140 = 0;
    uStack_138 = 0;
    piStack_134 = (int *)0x0;
    auStack_148[0] = 4;
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    puVar7[5] = 0;
    *puVar7 = 0x1743b8;
    *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
    uStack_14c = 4;
    uStack_150 = 0x13b744;
    auStack_12c._0_4_ = puVar7;
    auStack_130 = (undefined1  [4])(puVar7 + 3);
    uStack_2f8 = 0x40013b744;
    uVar5 = CONCAT44(uVar6,param2);
    pcVar8 = (char *)unnamed_function_7014(param2,&uStack_2f8);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    piVar16 = (int *)0x1c0b78;
    if (*pcVar8 == '\x04') {
      piVar16 = *(int **)(pcVar8 + 0x18);
    }
    if (piVar16[1] != 0) {
      iVar18 = *piVar16;
      iVar15 = iVar18 + piVar16[1] * 0x28;
      do {
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),iVar18);
        iVar9 = unnamed_function_5754(iVar18);
        if (iVar9 != 0) {
          uStack_154 = 3;
          uStack_158 = 0x153fd3;
          uStack_300 = 0x300153fd3;
          uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
          uVar10 = unnamed_function_7014(iVar18,&uStack_300);
          uVar5 = CONCAT44(uVar6,uVar10);
          iVar9 = unnamed_function_5754(uVar10);
          if (iVar9 != 0) {
            uStack_15c = 9;
            uStack_160 = 0x13aeac;
            uStack_308 = 0x90013aeac;
            uVar6 = unnamed_function_7014(iVar18,&uStack_308);
            iVar9 = unnamed_function_5749(uVar6);
            if (iVar9 == 0) {
              dVar13 = unnamed_function_5753(uVar6);
            }
            else {
              lVar14 = unnamed_function_5751(uVar6);
              dVar13 = (double)lVar14;
            }
            iVar9 = unnamed_function_5280(dVar13);
            uStack_244 = 5;
            uStack_248 = 0x142dcc;
            param1_00 = piVar17[1];
            uStack_310 = 0x500142dcc;
            uVar6 = unnamed_function_7014(iVar18,&uStack_310);
            iVar11 = unnamed_function_5749(uVar6);
            if (iVar11 == 0) {
              dVar13 = unnamed_function_5753(uVar6);
            }
            else {
              lVar14 = unnamed_function_5751(uVar6);
              dVar13 = (double)lVar14;
            }
            uVar12 = unnamed_function_5280(dVar13);
            uStack_24c = 3;
            uStack_250 = 0x153fd3;
            uStack_318 = 0x300153fd3;
            uVar6 = unnamed_function_7014(iVar18,&uStack_318);
            iVar11 = unnamed_function_5749(uVar6);
            if (iVar11 == 0) {
              dVar13 = unnamed_function_5753(uVar6);
            }
            else {
              lVar14 = unnamed_function_5751(uVar6);
              dVar13 = (double)lVar14;
            }
            uVar6 = unnamed_function_5280(dVar13);
            uStack_254 = 4;
            uStack_258 = 0x131467;
            uStack_320 = 0x400131467;
            uVar10 = unnamed_function_7014(iVar18,&uStack_320);
            iVar11 = unnamed_function_5749(uVar10);
            if (iVar11 == 0) {
              dVar13 = unnamed_function_5753(uVar10);
            }
            else {
              lVar14 = unnamed_function_5751(uVar10);
              dVar13 = (double)lVar14;
            }
            iVar11 = unnamed_function_5280(dVar13);
            uVar4 = uStack_80;
            uVar3 = uStack_c0;
            uStack_28 = 0;
            uStack_20 = 0;
            uStack_18 = 0;
            uStack_10 = 0;
            uStack_c = 0;
            dStack_a0 = 0.0;
            uStack_98 = 0;
            uStack_90 = 0;
            uStack_88 = 0;
            uStack_80 = uStack_80 & 0xffffff00;
            uStack_78 = 0;
            uStack_77 = 0;
            dStack_70 = 0.0;
            uStack_68 = 0;
            uStack_60 = 0;
            uStack_5c = 0;
            uStack_58 = 0;
            dStack_40 = 0.0;
            uStack_38 = 0;
            uStack_34 = 0;
            uStack_50 = 0;
            uStack_4c = 0;
            uStack_48 = 0;
            uStack_47 = 0;
            uStack_30 = 0;
            uStack_b0 = uStack_b0 & 0xffffff00;
            uStack_b8 = uStack_b8 & 0xffffff00;
            uStack_c0 = uStack_c0 & 0xffffff00;
            uStack_a8 = 0;
            uStack_d8 = SUB81((double)iVar11,0);
            uStack_d7 = (undefined7)((ulonglong)(double)iVar11 >> 8);
            puStack_c8 = (undefined4 *)CONCAT31(puStack_c8._1_3_,1);
            uStack_d0._0_4_ = (int *)0x0;
            uStack_d0._4_4_ = (int *)0x0;
            uStack_1e8 = 0;
            auStack_1f8 = ZEXT816(0);
            uStack_1c0 = 0;
            auStack_1d0 = ZEXT816(0);
            auStack_208 = ZEXT716(uStack_a7) << 8;
            auStack_1e0._8_8_ = 0;
            auStack_1e0._0_8_ = CONCAT44(uStack_7c,uVar4) & 0xffffffffffffff00;
            uStack_210 = 0;
            uStack_220 = CONCAT44(piStack_bc,uVar3) & 0xffffffffffffff00;
            auVar2._8_4_ = uStack_b8;
            auVar2._0_8_ = uStack_220;
            auVar2._12_4_ = piStack_b4;
            uStack_218 = auVar2._8_8_;
            uStack_230 = 0;
            uStack_228 = CONCAT44(piStack_c4,puStack_c8);
            uStack_240 = CONCAT44(uVar6,uVar12);
            auVar1[8] = uStack_d8;
            auVar1._0_8_ = uStack_240;
            auVar1._9_7_ = uStack_d7;
            uStack_238 = auVar1._8_8_;
            auStack_1b8 = ZEXT716(uStack_57) << 8;
            uStack_198 = 0;
            auStack_1a8 = ZEXT816(0);
            auStack_190 = ZEXT716(uStack_2f) << 8;
            uStack_170 = 0;
            auStack_180 = ZEXT816(0);
            cStack_168 = '\x01';
            uStack_e0 = uVar12;
            uStack_dc = uVar6;
            unnamed_function_5330(&uStack_e0);
            uStack_e0 = uStack_e0 & 0xffffff00;
            cStack_8 = cStack_168 == '\x01';
            if ((bool)cStack_8) {
              uStack_a8 = auStack_208[0];
              uStack_a7 = auStack_208._1_7_;
              dStack_a0 = auStack_208._8_8_;
              uStack_80 = auStack_1e0._0_4_;
              uStack_7c = auStack_1e0._4_4_;
              uStack_78 = auStack_1e0[8];
              uStack_77 = auStack_1e0._9_7_;
              uStack_b0 = CONCAT31(uStack_b0._1_3_,uStack_210);
              uStack_c0 = (uint)uStack_220;
              piStack_bc = (int *)(uStack_220 >> 0x20);
              uStack_b8 = (uint)uStack_218;
              piStack_b4 = (int *)((ulonglong)uStack_218 >> 0x20);
              uStack_d0._0_4_ = (int *)uStack_230;
              uStack_d0._4_4_ = (int *)((ulonglong)uStack_230 >> 0x20);
              puStack_c8 = (undefined4 *)uStack_228;
              piStack_c4 = (int *)((ulonglong)uStack_228 >> 0x20);
              uStack_e0 = (uint)uStack_240;
              uStack_dc = (undefined4)((ulonglong)uStack_240 >> 0x20);
              uStack_d8 = (undefined1)uStack_238;
              uStack_d7 = (undefined7)((ulonglong)uStack_238 >> 8);
              uStack_98 = auStack_1f8._0_8_;
              uStack_90 = auStack_1f8._8_8_;
              auStack_1f8 = ZEXT816(0);
              uStack_88 = uStack_1e8;
              uStack_1e8 = 0;
              dStack_70 = auStack_1d0._0_8_;
              uStack_68 = auStack_1d0._8_8_;
              uStack_60 = (undefined4)uStack_1c0;
              uStack_5c = uStack_1c0._4_4_;
              uStack_1c0 = 0;
              uStack_58 = auStack_1b8[0];
              uStack_57 = auStack_1b8._1_7_;
              uStack_50 = auStack_1b8._8_4_;
              uStack_4c = auStack_1b8._12_4_;
              uStack_48 = auStack_1a8[0];
              uStack_47 = auStack_1a8._1_7_;
              dStack_40 = auStack_1a8._8_8_;
              uStack_38 = (undefined4)uStack_198;
              uStack_34 = uStack_198._4_4_;
              uStack_198 = 0;
              uStack_30 = auStack_190[0];
              uStack_2f = auStack_190._1_7_;
              uStack_28 = auStack_190._8_8_;
              uStack_20 = auStack_180._0_8_;
              uStack_18 = auStack_180._8_8_;
              uStack_10 = (undefined4)uStack_170;
              uStack_c = uStack_170._4_4_;
              uStack_170 = 0;
              auStack_1d0 = ZEXT816(0);
              auStack_1a8 = ZEXT816(0);
              auStack_180 = ZEXT816(0);
            }
            unnamed_function_5701(param1_00,1,iVar9,&uStack_e0);
            if (cStack_8 == '\x01') {
              unnamed_function_5330(&uStack_e0);
            }
            if (cStack_168 == '\x01') {
              unnamed_function_5330(&uStack_240);
            }
            uStack_c0 = 0;
            piStack_bc = (int *)0x0;
            uStack_b8 = 0;
            piStack_b4 = (int *)0x0;
            puStack_c8 = (undefined4 *)0x0;
            piStack_c4 = (int *)0x0;
            uStack_28c = 5;
            uStack_290 = 0x142dcc;
            uStack_d0 = (double)iVar9;
            uStack_d8 = 2;
            uStack_e0 = 0x1314fc;
            uStack_328 = 0x500142dcc;
            uVar6 = unnamed_function_7014(iVar18,&uStack_328);
            iVar9 = unnamed_function_5749(uVar6);
            if (iVar9 == 0) {
              dVar13 = unnamed_function_5753(uVar6);
            }
            else {
              lVar14 = unnamed_function_5751(uVar6);
              dVar13 = (double)lVar14;
            }
            iVar9 = unnamed_function_5280(dVar13);
            uStack_90 = 0;
            uStack_88 = 0;
            uStack_98 = 0;
            uStack_294 = 3;
            uStack_298 = 0x153fd3;
            uStack_a8 = 2;
            uStack_b0 = 0x142bfb;
            dStack_a0 = (double)iVar9;
            uStack_330 = 0x300153fd3;
            uVar6 = unnamed_function_7014(iVar18,&uStack_330);
            iVar9 = unnamed_function_5749(uVar6);
            if (iVar9 == 0) {
              dVar13 = unnamed_function_5753(uVar6);
            }
            else {
              lVar14 = unnamed_function_5751(uVar6);
              dVar13 = (double)lVar14;
            }
            iVar9 = unnamed_function_5280(dVar13);
            uStack_60 = 0;
            uStack_5c = 0;
            uStack_58 = 0;
            uStack_57 = 0;
            uStack_68 = 0;
            uStack_29c = 4;
            uStack_2a0 = 0x131467;
            uStack_78 = 2;
            uStack_80 = 0x146670;
            dStack_70 = (double)iVar9;
            uStack_338 = 0x400131467;
            uVar6 = unnamed_function_7014(iVar18,&uStack_338);
            iVar9 = unnamed_function_5749(uVar6);
            if (iVar9 == 0) {
              dVar13 = unnamed_function_5753(uVar6);
            }
            else {
              lVar14 = unnamed_function_5751(uVar6);
              dVar13 = (double)lVar14;
            }
            iVar9 = unnamed_function_5280(dVar13);
            uStack_30 = 0;
            uStack_2f = 0;
            uStack_28 = 0;
            uStack_38 = 0;
            uStack_34 = 0;
            uStack_284 = 4;
            uStack_48 = 2;
            uStack_50 = 0x1313df;
            dStack_40 = (double)iVar9;
            puStack_288 = &uStack_e0;
            uStack_340 = CONCAT44(4,puStack_288);
            uVar6 = (undefined4)((ulonglong)dVar13 >> 0x20);
            unnamed_function_5756(auStack_280,&uStack_340);
            uStack_348 = uStack_260;
            auStack_358 = auStack_270;
            auStack_368 = auStack_280;
            uVar5 = CONCAT44(uVar6,auStack_148);
            unnamed_function_7013(auStack_148,auStack_368);
            iVar9 = 0xc0;
            do {
              piVar16 = *(int **)((int)apiStack_f4 + iVar9 + 0x10);
              if ((piVar16 != (int *)0x0) &&
                 (iVar11 = piVar16[1], piVar16[1] = iVar11 + -1, iVar11 == 0)) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
                (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar5);
                iVar11 = piVar16[2];
                if ((iVar11 == 0) || (piVar16[2] = iVar11 + -1, iVar11 == 0)) {
                  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
                  (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
                }
              }
              piVar16 = *(int **)((int)apiStack_f4 + iVar9 + 8);
              if ((piVar16 != (int *)0x0) &&
                 (iVar11 = piVar16[1], piVar16[1] = iVar11 + -1, iVar11 == 0)) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
                (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar5);
                iVar11 = piVar16[2];
                if ((iVar11 == 0) || (piVar16[2] = iVar11 + -1, iVar11 == 0)) {
                  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
                  (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
                }
              }
              piVar16 = *(int **)((int)apiStack_f4 + iVar9);
              if ((piVar16 != (int *)0x0) &&
                 (iVar11 = piVar16[1], piVar16[1] = iVar11 + -1, iVar11 == 0)) {
                uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
                (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar5);
                iVar11 = piVar16[2];
                if ((iVar11 == 0) || (piVar16[2] = iVar11 + -1, iVar11 == 0)) {
                  uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar16);
                  (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar5);
                }
              }
              iVar9 = iVar9 + -0x30;
            } while (iVar9 != 0);
          }
        }
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar18 = iVar18 + 0x28;
      } while (iVar18 != iVar15);
    }
    uStack_2a8 = 0x13176f;
    uStack_240 = 0;
    uStack_238 = 0;
    uStack_230 = 0;
    uStack_228 = 0;
    uStack_220 = 0;
    uStack_398 = 0;
    auStack_390 = ZEXT816(0);
    auStack_380 = ZEXT816(0);
    uStack_2a4 = 8;
    uStack_370 = 0x80013176f;
    unnamed_function_7016(auStack_108,&uStack_370,&uStack_398);
    unnamed_function_6369(piVar17 + 2);
    uStack_2cc = 7;
    uStack_2d0 = 0x134c16;
    uStack_d8 = 0;
    uStack_d7 = 0;
    uStack_d0._0_4_ = (int *)0x0;
    uStack_d0._4_4_ = (int *)0x0;
    puStack_c8 = (undefined4 *)0x0;
    piStack_c4 = (int *)0x0;
    uStack_c0 = 0;
    piStack_bc = (int *)0x0;
    uStack_e0 = CONCAT31(uStack_e0._1_3_,4);
    iVar18 = piVar17[3];
    piStack_c4 = (int *)export::_Znwm(0x18);
    piStack_c4[5] = 0;
    *piStack_c4 = 0x1743b8;
    *(undefined1 (*) [16])(piStack_c4 + 1) = ZEXT816(0);
    puStack_c8 = piStack_c4 + 3;
    uStack_3a0 = CONCAT44(uStack_2cc,uStack_2d0);
    uStack_3c8 = CONCAT44(uStack_dc,uStack_e0);
    auStack_3c0._1_7_ = uStack_d7;
    auStack_3c0[0] = uStack_d8;
    auStack_3c0._8_4_ = (int *)uStack_d0;
    auStack_3c0._12_4_ = uStack_d0._4_4_;
    uStack_3a8 = CONCAT44(piStack_bc,uStack_c0);
    uStack_3b0 = CONCAT44(piStack_c4,puStack_c8);
    unnamed_function_5354(iVar18,&uStack_3a0,&uStack_3c8);
    unnamed_function_6374(piVar17 + 4);
    uStack_e0 = 0x131787;
    uStack_d8 = auStack_148[0];
    uStack_d0._0_4_ = (int *)uStack_140;
    uStack_d0._4_4_ = (int *)((ulonglong)uStack_140 >> 0x20);
    puStack_c8 = (undefined4 *)uStack_138;
    piStack_c4 = piStack_134;
    if (piStack_134 != (int *)0x0) {
      piStack_134[1] = piStack_134[1] + 1;
    }
    uStack_c0 = (uint)auStack_130;
    piStack_bc = (int *)auStack_12c._0_4_;
    if ((int *)auStack_12c._0_4_ != (int *)0x0) {
      *(int *)(auStack_12c._0_4_ + 4) = *(int *)(auStack_12c._0_4_ + 4) + 1;
    }
    uStack_b8 = auStack_12c._4_4_;
    piStack_b4 = (int *)auStack_12c._8_4_;
    if ((int *)auStack_12c._8_4_ != (int *)0x0) {
      *(int *)(auStack_12c._8_4_ + 4) = *(int *)(auStack_12c._8_4_ + 4) + 1;
    }
    uStack_2d4 = 1;
    puStack_2d8 = &uStack_e0;
    uStack_3d0 = CONCAT44(1,puStack_2d8);
    unnamed_function_5756(&uStack_2d0,&uStack_3d0);
    uStack_3d8 = uStack_2b0;
    auStack_3e8 = auStack_2c0;
    auStack_3f8._4_4_ = uStack_2cc;
    auStack_3f8._0_4_ = uStack_2d0;
    auStack_3f8._8_8_ = uStack_2c8;
    unnamed_function_6375(piVar17 + 8,0x147ed7,auStack_3f8);
    piVar17 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar18 = piStack_b4[1], piStack_b4[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_b4);
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar18 = piVar17[2];
      if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar17 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar18 = piStack_bc[1], piStack_bc[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar18 = piVar17[2];
      if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar17 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar18 = piStack_c4[1], piStack_c4[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar18 = piVar17[2];
      if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    uVar6 = auStack_12c._8_4_;
    if (((int *)auStack_12c._8_4_ != (int *)0x0) &&
       (iVar18 = *(int *)(auStack_12c._8_4_ + 4), *(int *)(auStack_12c._8_4_ + 4) = iVar18 + -1,
       iVar18 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,auStack_12c._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_12c._8_4_ + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar18 = *(int *)(uVar6 + 8);
      if ((iVar18 == 0) || (*(int *)(uVar6 + 8) = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,uVar6);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    uVar6 = auStack_12c._0_4_;
    if (((int *)auStack_12c._0_4_ != (int *)0x0) &&
       (iVar18 = *(int *)(auStack_12c._0_4_ + 4), *(int *)(auStack_12c._0_4_ + 4) = iVar18 + -1,
       iVar18 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,auStack_12c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_12c._0_4_ + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar18 = *(int *)(uVar6 + 8);
      if ((iVar18 == 0) || (*(int *)(uVar6 + 8) = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,uVar6);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar17 = piStack_134;
    if ((piStack_134 != (int *)0x0) &&
       (iVar18 = piStack_134[1], piStack_134[1] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_134);
      (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar18 = piVar17[2];
      if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
  }
  piVar17 = apiStack_f4[4];
  if ((apiStack_f4[4] != (int *)0x0) &&
     (iVar18 = apiStack_f4[4][1], apiStack_f4[4][1] = iVar18 + -1, iVar18 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,apiStack_f4[4]);
    (**(code **)((ulonglong)*(uint *)(*apiStack_f4[4] + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar18 = piVar17[2];
    if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar17 = apiStack_f4[2];
  if ((apiStack_f4[2] != (int *)0x0) &&
     (iVar18 = apiStack_f4[2][1], apiStack_f4[2][1] = iVar18 + -1, iVar18 == 0)) {
    uVar5 = CONCAT44(in_register_20000004,apiStack_f4[2]);
    (**(code **)((ulonglong)*(uint *)(*apiStack_f4[2] + 8) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar18 = piVar17[2];
    if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar17 = apiStack_f4[0];
  if ((apiStack_f4[0] != (int *)0x0) &&
     (iVar18 = apiStack_f4[0][1], apiStack_f4[0][1] = iVar18 + -1, iVar18 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_f4[0] + 8) * 4))
              (CONCAT44(in_register_20000004,apiStack_f4[0]));
    iVar18 = piVar17[2];
    if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  return;
}



/* F6359   WASM index 6359  Address 0x80696de1 */

void unnamed_function_6359(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 param1_00;
  undefined1 *puVar4;
  int *piVar5;
  longlong lVar6;
  double param1_01;
  undefined4 param1_02;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined8 uVar11;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined3 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 auStack_c8 [2];
  undefined1 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined4 uStack_8f;
  undefined3 uStack_8b;
  undefined8 uStack_88;
  int *piStack_80;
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
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar8 = (int *)0x0;
  uVar7 = 0;
  uVar9 = 0;
  uVar11 = 0;
  uStack_cc = 0xb;
  uStack_d0 = 0x130e11;
  uStack_4 = 0xb;
  uStack_8 = 0x133d4c;
  param1_02 = *param1;
  uStack_f0 = 0xb00130e11;
  uVar2 = unnamed_function_7014(param2,&uStack_f0);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    param1_01 = unnamed_function_5753(uVar2);
  }
  else {
    lVar6 = unnamed_function_5751(uVar2);
    param1_01 = (double)lVar6;
  }
  iVar3 = unnamed_function_5280(param1_01);
  uStack_dc = 10;
  uStack_e0 = 0x133d2d;
  uStack_b0 = 0;
  uStack_c0 = 2;
  auStack_c8[0] = 0x146670;
  _auStack_a8 = ZEXT816(0);
  dStack_b8 = (double)iVar3;
  uStack_f8 = 0xa00133d2d;
  uVar2 = (undefined4)((ulonglong)param1_01 >> 0x20);
  param1_00 = unnamed_function_7014(param2,&uStack_f8);
  iVar3 = unnamed_function_5754(param1_00);
  if (iVar3 == 0) {
    piVar5 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piVar5 + 0x17) = 0;
    *piVar5 = 0x174328;
    piVar5[1] = 0;
    piVar5[2] = 0;
    *(undefined1 *)(piVar5 + 3) = 0;
    piStack_80 = piVar5 + 3;
    uStack_90 = 3;
  }
  else {
    uStack_e4 = 10;
    uStack_e8 = 0x133d2d;
    uStack_100 = 0xa00133d2d;
    puVar4 = (undefined1 *)unnamed_function_7014(param2,&uStack_100);
    uStack_d8._0_3_ = (undefined3)*(undefined4 *)(puVar4 + 1);
    uStack_d8._3_1_ = (undefined1)*(undefined4 *)(puVar4 + 4);
    uStack_d4 = (undefined3)((uint)*(undefined4 *)(puVar4 + 4) >> 8);
    piStack_80 = *(int **)(puVar4 + 0x10);
    uVar11 = *(undefined8 *)(puVar4 + 8);
    uStack_90 = *puVar4;
    piVar5 = *(int **)(puVar4 + 0x14);
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    uVar7 = *(undefined4 *)(puVar4 + 0x18);
    piVar8 = *(int **)(puVar4 + 0x1c);
    if (piVar8 != (int *)0x0) {
      piVar8[1] = piVar8[1] + 1;
    }
    uVar9 = *(undefined4 *)(puVar4 + 0x20);
    piVar10 = *(int **)(puVar4 + 0x24);
    if (piVar10 != (int *)0x0) {
      piVar10[1] = piVar10[1] + 1;
      goto code_r0x80696f8f;
    }
  }
  piVar10 = (int *)0x0;
code_r0x80696f8f:
  uStack_98 = 0x130738;
  uStack_8f = uStack_d8;
  uStack_8b = uStack_d4;
  if (piVar5 != (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
  }
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  uStack_64 = 2;
  puStack_68 = auStack_c8;
  uStack_108 = CONCAT44(2,puStack_68);
  uStack_88 = uVar11;
  piStack_7c = piVar5;
  uStack_78 = uVar7;
  piStack_74 = piVar8;
  uStack_70 = uVar9;
  piStack_6c = piVar10;
  unnamed_function_5756(auStack_60,&uStack_108);
  uStack_34 = 1;
  uStack_110 = CONCAT44(1,auStack_60);
  puStack_38 = auStack_60;
  unnamed_function_5755(&uStack_30,&uStack_110);
  uStack_118 = CONCAT44(uStack_4,uStack_8);
  uStack_140 = uStack_30;
  auStack_138 = auStack_28;
  auStack_128 = auStack_18;
  unnamed_function_5354(param1_02,&uStack_118,&uStack_140);
  if ((piStack_3c != (int *)0x0) && (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar11 = CONCAT44(uVar2,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar11);
    uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    iVar3 = piStack_3c[2];
    if ((iVar3 == 0) || (piStack_3c[2] = iVar3 + -1, iVar3 == 0)) {
      uVar11 = CONCAT44(uVar2,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar11);
      uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar11 = CONCAT44(uVar2,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar11);
    uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    iVar3 = piStack_44[2];
    if ((iVar3 == 0) || (piStack_44[2] = iVar3 + -1, iVar3 == 0)) {
      uVar11 = CONCAT44(uVar2,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar11);
      uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    }
  }
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar11 = CONCAT44(uVar2,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar11);
    uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    iVar3 = piStack_4c[2];
    if ((iVar3 == 0) || (piStack_4c[2] = iVar3 + -1, iVar3 == 0)) {
      uVar11 = CONCAT44(uVar2,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar11);
      uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar11 = CONCAT44(uVar2,piStack_6c);
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar11);
    uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar11 = CONCAT44(uVar2,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar11);
      uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    }
  }
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar11 = CONCAT44(uVar2,piStack_74);
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar11);
    uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar11 = CONCAT44(uVar2,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar11);
      uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    }
  }
  piVar1 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar11 = CONCAT44(uVar2,piStack_7c);
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar11);
    uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar11 = CONCAT44(uVar2,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar11);
      uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    }
  }
  piVar1 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar3 = piStack_9c[1], piStack_9c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar11 = CONCAT44(uVar2,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar11);
    uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar11 = CONCAT44(uVar2,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar11);
      uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    }
  }
  uVar7 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    uVar11 = CONCAT44(uVar2,auStack_a8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar11);
    uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    iVar3 = *(int *)(uVar7 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar7 + 8) = iVar3 + -1, iVar3 == 0)) {
      uVar11 = CONCAT44(uVar2,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar11);
      uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    }
  }
  piVar1 = uStack_b0._4_4_;
  if ((uStack_b0._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    uVar11 = CONCAT44(uVar2,uStack_b0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uVar11);
    uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar11 = CONCAT44(uVar2,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar11);
      uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    }
  }
  if ((piVar10 != (int *)0x0) && (iVar3 = piVar10[1], piVar10[1] = iVar3 + -1, iVar3 == 0)) {
    uVar11 = CONCAT44(uVar2,piVar10);
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar11);
    uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    iVar3 = piVar10[2];
    if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
      uVar11 = CONCAT44(uVar2,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar11);
      uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    }
  }
  if ((piVar8 != (int *)0x0) && (iVar3 = piVar8[1], piVar8[1] = iVar3 + -1, iVar3 == 0)) {
    uVar11 = CONCAT44(uVar2,piVar8);
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar11);
    uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    iVar3 = piVar8[2];
    if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
      uVar11 = CONCAT44(uVar2,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar11);
      uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    }
  }
  if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(CONCAT44(uVar2,piVar5));
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F6360   WASM index 6360  Address 0x806974b9 */

void unnamed_function_6360(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  double param1_00;
  undefined4 *puVar6;
  undefined4 uVar7;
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
  
  puVar6 = (undefined4 *)*param2;
  uStack_4 = 0x1b;
  uStack_8 = 0x151414;
  uVar7 = *puVar6;
  iVar3 = unnamed_function_5280(*(double *)(puVar6[2] + 0x28));
  uStack_b0 = 0;
  _auStack_a8 = ZEXT816(0);
  uStack_c0 = 2;
  auStack_c8[0] = 0x130e11;
  dStack_b8 = (double)iVar3;
  iVar3 = unnamed_function_5280(*(double *)(puVar6[2] + 0x28));
  uStack_80 = 0;
  uStack_90 = 2;
  uStack_98 = 0x13b189;
  _auStack_78 = ZEXT816(0);
  dStack_88 = (double)iVar3;
  uVar4 = unnamed_function_7012(param3,0);
  iVar3 = unnamed_function_5749(uVar4);
  if (iVar3 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar5 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar5;
  }
  iVar3 = unnamed_function_5280(param1_00);
  uStack_34 = 3;
  uStack_50 = 0;
  uStack_60 = 2;
  uStack_68 = 0x1394b4;
  _auStack_48 = ZEXT816(0);
  dStack_58 = (double)iVar3;
  puStack_38 = auStack_c8;
  uStack_d0 = CONCAT44(3,puStack_38);
  uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5756(auStack_30,&uStack_d0);
  uStack_d8 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_5370(uVar7,0x13000022,&uStack_d8,auStack_30);
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar2 = CONCAT44(uVar4,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piStack_c[2];
    if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piStack_14[2];
    if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piStack_1c[2];
    if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar7 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    uVar2 = CONCAT44(uVar4,auStack_48._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = *(int *)(uVar7 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar7 + 8) = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    uVar2 = CONCAT44(uVar4,uStack_50._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_6c);
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar7 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    uVar2 = CONCAT44(uVar4,auStack_78._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = *(int *)(uVar7 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar7 + 8) = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    uVar2 = CONCAT44(uVar4,uStack_80._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar3 = piStack_9c[1], piStack_9c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar2 = CONCAT44(uVar4,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar7 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    uVar2 = CONCAT44(uVar4,auStack_a8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = *(int *)(uVar7 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar7 + 8) = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,uVar7);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_b0._4_4_;
  if ((uStack_b0._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_b0._4_4_));
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6361   WASM index 6361  Address 0x80697a5c */

void unnamed_function_6361(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  double dVar4;
  longlong lVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined8 uStack_170;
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
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar6 = (int *)*param2;
  iVar7 = *piVar6;
  auStack_188 = *(undefined1 (*) [16])(iVar7 + 0xaf8);
  iVar8 = *(int *)(iVar7 + 0xb0c);
  uStack_178 = *(double *)(iVar7 + 0xb08);
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  iVar8 = *(int *)(iVar7 + 0xb14);
  uStack_170 = *(undefined8 *)(iVar7 + 0xb10);
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  iVar8 = *(int *)(iVar7 + 0xb1c);
  auStack_168._0_8_ = *(undefined8 *)(iVar7 + 0xb18);
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  uStack_4 = 6;
  uStack_8 = 0x141179;
  uStack_190 = 0x600141179;
  uVar3 = unnamed_function_7014(auStack_188,&uStack_190);
  iVar7 = unnamed_function_5754(uVar3);
  if (iVar7 == 0) {
    uVar3 = auStack_168._4_4_;
    if (((int *)auStack_168._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,auStack_168._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar7 = *(int *)(uVar3 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar6 = uStack_170._4_4_;
    if ((uStack_170._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_170._4_4_[1], uStack_170._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,uStack_170._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_170._4_4_ + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar6);
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar6 = uStack_178._4_4_;
    if ((uStack_178._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_178._4_4_[1], uStack_178._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_178._4_4_ + 8) * 4))
                (CONCAT44(in_register_20000004,uStack_178._4_4_));
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  else {
    uVar3 = unnamed_function_7012(param3,4);
    dVar4 = unnamed_function_5753(uVar3);
    uVar3 = auStack_168._4_4_;
    if (((int *)auStack_168._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,auStack_168._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar7 = *(int *)(uVar3 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_170._4_4_;
    if ((uStack_170._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_170._4_4_[1], uStack_170._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,uStack_170._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_170._4_4_ + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_178._4_4_;
    if ((uStack_178._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_178._4_4_[1], uStack_178._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_178._4_4_ + 8) * 4))
                (CONCAT44(in_register_20000004,uStack_178._4_4_));
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (0.0 <= dVar4) {
      uVar3 = unnamed_function_7012(param3,0);
      iVar7 = unnamed_function_5749(uVar3);
      if (iVar7 == 0) {
        dVar4 = unnamed_function_5753(uVar3);
      }
      else {
        lVar5 = unnamed_function_5751(uVar3);
        dVar4 = (double)lVar5;
      }
      iVar7 = unnamed_function_5280(dVar4);
      uStack_170 = 0;
      auStack_188[8] = 2;
      auStack_188._0_4_ = 0x13aeac;
      auStack_168 = ZEXT816(0);
      uStack_178 = (double)iVar7;
      uVar3 = unnamed_function_7012(param3,1);
      iVar7 = unnamed_function_5749(uVar3);
      if (iVar7 == 0) {
        dVar4 = unnamed_function_5753(uVar3);
      }
      else {
        lVar5 = unnamed_function_5751(uVar3);
        dVar4 = (double)lVar5;
      }
      iVar7 = unnamed_function_5280(dVar4);
      uStack_140 = 0;
      uStack_150 = 2;
      uStack_158 = 0x153fd3;
      auStack_138 = ZEXT816(0);
      dStack_148 = (double)iVar7;
      uVar3 = unnamed_function_7012(param3,2);
      iVar7 = unnamed_function_5749(uVar3);
      if (iVar7 == 0) {
        dVar4 = unnamed_function_5753(uVar3);
      }
      else {
        lVar5 = unnamed_function_5751(uVar3);
        dVar4 = (double)lVar5;
      }
      iVar7 = unnamed_function_5280(dVar4);
      uStack_110 = 0;
      uStack_120 = 2;
      uStack_128 = 0x142dcc;
      auStack_108 = ZEXT816(0);
      dStack_118 = (double)iVar7;
      uVar3 = unnamed_function_7012(param3,3);
      iVar7 = unnamed_function_5749(uVar3);
      if (iVar7 == 0) {
        dVar4 = unnamed_function_5753(uVar3);
      }
      else {
        lVar5 = unnamed_function_5751(uVar3);
        dVar4 = (double)lVar5;
      }
      iVar7 = unnamed_function_5280(dVar4);
      uStack_e0 = 0;
      uStack_f0 = 2;
      uStack_f8 = 0x131467;
      auStack_d8 = ZEXT816(0);
      dStack_e8 = (double)iVar7;
      uVar3 = unnamed_function_7012(param3,4);
      iVar7 = unnamed_function_5749(uVar3);
      if (iVar7 == 0) {
        dVar4 = unnamed_function_5753(uVar3);
      }
      else {
        lVar5 = unnamed_function_5751(uVar3);
        dVar4 = (double)lVar5;
      }
      iVar7 = unnamed_function_5280(dVar4);
      uStack_94 = 5;
      uStack_b0 = 0;
      uStack_c0 = 2;
      uStack_c8 = 0x13ae65;
      auStack_a8 = ZEXT816(0);
      dStack_b8 = (double)iVar7;
      puStack_98 = auStack_188;
      uStack_198 = CONCAT44(5,puStack_98);
      unnamed_function_5756(auStack_90,&uStack_198);
      uStack_40 = uStack_70;
      uStack_34 = 1;
      auStack_68[0] = 0x13b744;
      auStack_60 = auStack_90;
      _auStack_50 = _auStack_80;
      uStack_70 = 0;
      puStack_38 = auStack_68;
      uStack_1a0 = CONCAT44(1,puStack_38);
      _auStack_80 = ZEXT816(0);
      unnamed_function_5756(auStack_30,&uStack_1a0);
      uStack_1a8 = uStack_10;
      auStack_1b8 = auStack_20;
      auStack_1c8 = auStack_30;
      unnamed_function_6379(piVar6 + 1,0x1300002a,0x151232,auStack_1c8);
      piVar6 = uStack_40._4_4_;
      if ((uStack_40._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar3 = auStack_50._4_4_;
      if (((int *)auStack_50._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
        iVar7 = *(int *)(uVar3 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar6 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar7 = piStack_74[1], piStack_74[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar3 = auStack_80._4_4_;
      if (((int *)auStack_80._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
        iVar7 = *(int *)(uVar3 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      iVar7 = 0xf0;
      do {
        piVar6 = *(int **)(auStack_188 + iVar7 + -4);
        if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar8 = piVar6[2];
          if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)((int)&uStack_198 + iVar7 + 4);
        if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar8 = piVar6[2];
          if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = *(int **)((int)&uStack_1a0 + iVar7 + 4);
        if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar8 = piVar6[2];
          if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        iVar7 = iVar7 + -0x30;
      } while (iVar7 != 0);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6362   WASM index 6362  Address 0x80698389 */

void unnamed_function_6362(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  double dVar4;
  longlong lVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined1 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined1 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined1 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar6 = (int *)*param2;
  iVar7 = *piVar6;
  auStack_188 = *(undefined1 (*) [16])(iVar7 + 0xaf8);
  iVar8 = *(int *)(iVar7 + 0xb0c);
  uStack_178 = *(double *)(iVar7 + 0xb08);
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  iVar8 = *(int *)(iVar7 + 0xb14);
  uStack_170 = *(undefined8 *)(iVar7 + 0xb10);
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  iVar8 = *(int *)(iVar7 + 0xb1c);
  auStack_168._0_8_ = *(undefined8 *)(iVar7 + 0xb18);
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  uStack_4 = 6;
  uStack_8 = 0x141179;
  uStack_190 = 0x600141179;
  uVar3 = unnamed_function_7014(auStack_188,&uStack_190);
  iVar7 = unnamed_function_5754(uVar3);
  uVar3 = auStack_168._4_4_;
  if (((int *)auStack_168._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,auStack_168._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar8 = *(int *)(uVar3 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_170._4_4_;
  if ((uStack_170._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_170._4_4_[1], uStack_170._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,uStack_170._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_170._4_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_178._4_4_;
  if ((uStack_178._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_178._4_4_[1], uStack_178._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_178._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,uStack_178._4_4_));
    iVar8 = piVar1[2];
    if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar7 != 0) {
    uVar3 = unnamed_function_7012(param3,1);
    iVar7 = unnamed_function_5749(uVar3);
    if (iVar7 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar7 = unnamed_function_5280(dVar4);
    uStack_170 = 0;
    auStack_188[8] = 2;
    auStack_188._0_4_ = 0x153fd3;
    auStack_168 = ZEXT816(0);
    uStack_140 = 0;
    uStack_148 = 0x4020000000000000;
    uStack_150 = 2;
    uStack_158 = 0x142dcc;
    auStack_138 = ZEXT816(0);
    uStack_120 = 2;
    uStack_128 = 0x131467;
    auStack_118 = ZEXT816(0);
    auStack_108 = ZEXT816(0);
    uStack_178 = (double)iVar7;
    uVar3 = unnamed_function_7012(param3,0);
    iVar7 = unnamed_function_5749(uVar3);
    if (iVar7 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar7 = unnamed_function_5280(dVar4);
    uStack_e0 = 0;
    uStack_f0 = 2;
    uStack_f8 = 0x13aeac;
    auStack_d8 = ZEXT816(0);
    dStack_e8 = (double)iVar7;
    uVar3 = unnamed_function_7012(param3,0);
    iVar7 = unnamed_function_5749(uVar3);
    if (iVar7 == 0) {
      dVar4 = unnamed_function_5753(uVar3);
    }
    else {
      lVar5 = unnamed_function_5751(uVar3);
      dVar4 = (double)lVar5;
    }
    iVar7 = unnamed_function_5280(dVar4);
    uStack_94 = 5;
    uStack_b0 = 0;
    uStack_c0 = 2;
    uStack_c8 = 0x13ae65;
    auStack_a8 = ZEXT816(0);
    dStack_b8 = (double)iVar7;
    puStack_98 = auStack_188;
    uStack_198 = CONCAT44(5,puStack_98);
    unnamed_function_5756(auStack_90,&uStack_198);
    uStack_40 = uStack_70;
    uStack_34 = 1;
    auStack_68[0] = 0x13b744;
    auStack_60 = auStack_90;
    _auStack_50 = _auStack_80;
    uStack_70 = 0;
    puStack_38 = auStack_68;
    uStack_1a0 = CONCAT44(1,puStack_38);
    _auStack_80 = ZEXT816(0);
    unnamed_function_5756(auStack_30,&uStack_1a0);
    uStack_1a8 = uStack_10;
    auStack_1b8 = auStack_20;
    auStack_1c8 = auStack_30;
    unnamed_function_6379(piVar6 + 1,0x1300002b,0x1512a2,auStack_1c8);
    piVar6 = uStack_40._4_4_;
    if ((uStack_40._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar3 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar7 = *(int *)(uVar3 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar6 = uStack_70._4_4_;
    if ((uStack_70._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar7 = piStack_74[1], piStack_74[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar3 = auStack_80._4_4_;
    if (((int *)auStack_80._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
      iVar7 = *(int *)(uVar3 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    iVar7 = 0xf0;
    do {
      piVar6 = *(int **)(auStack_188 + iVar7 + -4);
      if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar8 = piVar6[2];
        if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)((int)&uStack_198 + iVar7 + 4);
      if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar8 = piVar6[2];
        if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = *(int **)((int)&uStack_1a0 + iVar7 + 4);
      if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar8 = piVar6[2];
        if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      iVar7 = iVar7 + -0x30;
    } while (iVar7 != 0);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6363   WASM index 6363  Address 0x80698b62 */

void unnamed_function_6363(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  undefined4 uVar4;
  uint uVar5;
  double dVar6;
  longlong lVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar8 = (int *)*param2;
  iVar9 = *piVar8;
  auStack_68 = *(undefined1 (*) [16])(iVar9 + 0xaf8);
  iVar10 = *(int *)(iVar9 + 0xb0c);
  uStack_58 = *(double *)(iVar9 + 0xb08);
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  iVar10 = *(int *)(iVar9 + 0xb14);
  uStack_50 = *(undefined8 *)(iVar9 + 0xb10);
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  iVar10 = *(int *)(iVar9 + 0xb1c);
  auStack_48._0_8_ = *(undefined8 *)(iVar9 + 0xb18);
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  uStack_4 = 6;
  uStack_8 = 0x141179;
  uStack_70 = 0x600141179;
  uVar4 = unnamed_function_7014(auStack_68,&uStack_70);
  iVar9 = unnamed_function_5754(uVar4);
  uVar4 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,auStack_48._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar10 = *(int *)(uVar4 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,uStack_50._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar10 = piVar1[2];
    if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,uStack_58._4_4_));
    iVar10 = piVar1[2];
    if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar9 != 0) {
    uVar4 = unnamed_function_7012(param3,0);
    iVar9 = unnamed_function_5749(uVar4);
    if (iVar9 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    uVar5 = unnamed_function_5280(dVar6);
    if (-1 < (int)uVar5) {
      iVar10 = piVar8[1] + 0x540;
      iVar9 = unnamed_function_5749(iVar10);
      if (iVar9 == 0) {
        dVar6 = unnamed_function_5753(iVar10);
      }
      else {
        lVar7 = unnamed_function_5751(iVar10);
        dVar6 = (double)lVar7;
      }
      iVar9 = unnamed_function_5280(dVar6);
      if ((int)uVar5 <= iVar9) {
        uStack_34 = 1;
        uStack_50 = 0;
        auStack_68[8] = 2;
        auStack_68._0_4_ = 0x12ebe3;
        _auStack_48 = ZEXT816(0);
        uStack_58 = (double)uVar5;
        puStack_38 = auStack_68;
        uStack_78 = CONCAT44(1,puStack_38);
        uVar4 = (undefined4)((ulonglong)dVar6 >> 0x20);
        unnamed_function_5756(auStack_30,&uStack_78);
        uStack_80 = uStack_10;
        auStack_90 = auStack_20;
        auStack_a0 = auStack_30;
        unnamed_function_6379(piVar8 + 2,0x1300002c,0x151256,auStack_a0);
        piVar8 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar9 = piStack_3c[1], piStack_3c[1] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar9 = piVar8[2];
          if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar8);
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        uVar2 = auStack_48._4_4_;
        if (((int *)auStack_48._4_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          uVar3 = CONCAT44(uVar4,auStack_48._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar9 = *(int *)(uVar2 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
            uVar3 = CONCAT44(uVar4,uVar2);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar8 = uStack_50._4_4_;
        if ((uStack_50._4_4_ != (int *)0x0) &&
           (iVar9 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))
                    (CONCAT44(uVar4,uStack_50._4_4_));
          iVar9 = piVar8[2];
          if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6364   WASM index 6364  Address 0x80698f65 */

void unnamed_function_6364(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param1_00;
  int *piVar2;
  int iVar3;
  undefined1 auVar4 [16];
  int iVar5;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 *puStack_8;
  int *piStack_4;
  
  piVar2 = (int *)*param2;
  iVar3 = *piVar2;
  auVar4 = *(undefined1 (*) [16])(iVar3 + 0xaf8);
  uStack_28 = auVar4[0];
  uStack_27 = auVar4._1_7_;
  uStack_20 = auVar4._8_8_;
  uStack_18 = *(undefined4 *)(iVar3 + 0xb08);
  piStack_14 = *(int **)(iVar3 + 0xb0c);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(iVar3 + 0xb10);
  piStack_c = *(int **)(iVar3 + 0xb14);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  puStack_8 = *(undefined4 **)(iVar3 + 0xb18);
  piStack_4 = *(int **)(iVar3 + 0xb1c);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_2c = 6;
  uStack_30 = 0x141179;
  uStack_38 = 0x600141179;
  param1_00 = unnamed_function_7014(&uStack_28,&uStack_38);
  iVar3 = unnamed_function_5754(param1_00);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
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
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar3 != 0) {
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    puStack_8 = piStack_4 + 3;
    uStack_60 = CONCAT71(uStack_27,uStack_28);
    auStack_58._8_4_ = uStack_18;
    auStack_58._0_8_ = uStack_20;
    auStack_58._12_4_ = piStack_14;
    auStack_48._4_4_ = piStack_c;
    auStack_48._0_4_ = uStack_10;
    auStack_48._8_4_ = puStack_8;
    auStack_48._12_4_ = piStack_4;
    unnamed_function_6379(piVar2 + 1,0x13000027,0x151eae,&uStack_60);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6365   WASM index 6365  Address 0x80699212 */

void unnamed_function_6365(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param1_00;
  int *piVar2;
  int iVar3;
  undefined1 auVar4 [16];
  int iVar5;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 *puStack_8;
  int *piStack_4;
  
  piVar2 = (int *)*param2;
  iVar3 = *piVar2;
  auVar4 = *(undefined1 (*) [16])(iVar3 + 0xaf8);
  uStack_28 = auVar4[0];
  uStack_27 = auVar4._1_7_;
  uStack_20 = auVar4._8_8_;
  uStack_18 = *(undefined4 *)(iVar3 + 0xb08);
  piStack_14 = *(int **)(iVar3 + 0xb0c);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(iVar3 + 0xb10);
  piStack_c = *(int **)(iVar3 + 0xb14);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  puStack_8 = *(undefined4 **)(iVar3 + 0xb18);
  piStack_4 = *(int **)(iVar3 + 0xb1c);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_2c = 6;
  uStack_30 = 0x141179;
  uStack_38 = 0x600141179;
  param1_00 = unnamed_function_7014(&uStack_28,&uStack_38);
  iVar3 = unnamed_function_5754(param1_00);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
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
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar3 != 0) {
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    puStack_8 = piStack_4 + 3;
    uStack_60 = CONCAT71(uStack_27,uStack_28);
    auStack_58._8_4_ = uStack_18;
    auStack_58._0_8_ = uStack_20;
    auStack_58._12_4_ = piStack_14;
    auStack_48._4_4_ = piStack_c;
    auStack_48._0_4_ = uStack_10;
    auStack_48._8_4_ = puStack_8;
    auStack_48._12_4_ = piStack_4;
    unnamed_function_6379(piVar2 + 1,0x13000028,0x152be1,&uStack_60);
    unnamed_function_6374(piVar2 + 5);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6366   WASM index 6366  Address 0x806994c7 */

void unnamed_function_6366(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  int *piStack_c0;
  int *piStack_bc;
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined1 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined4 uStack_78;
  undefined1 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [12];
  int *piStack_54;
  undefined8 uStack_50;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  int iStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  piVar4 = (int *)*param2;
  uVar2 = unnamed_function_7012(param3,0);
  iVar3 = unnamed_function_5754(uVar2);
  if (iVar3 == 0) {
    uStack_8 = 0;
    uStack_10 = 0;
  }
  else {
    uVar2 = unnamed_function_7012(param3,0);
    unnamed_function_5761(&uStack_10,uVar2);
  }
  iVar3 = *piVar4;
  auStack_d8 = *(undefined1 (*) [16])(iVar3 + 0xaf8);
  iVar5 = *(int *)(iVar3 + 0xb0c);
  uStack_c8 = *(undefined8 *)(iVar3 + 0xb08);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  piStack_c0 = *(int **)(iVar3 + 0xb10);
  piStack_bc = *(int **)(iVar3 + 0xb14);
  if (piStack_bc != (int *)0x0) {
    piStack_bc[1] = piStack_bc[1] + 1;
  }
  iVar5 = *(int *)(iVar3 + 0xb1c);
  auStack_b8._0_8_ = *(undefined8 *)(iVar3 + 0xb18);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  uStack_14 = 6;
  uStack_18 = 0x141179;
  uStack_e0 = 0x600141179;
  uVar2 = unnamed_function_7014(auStack_d8,&uStack_e0);
  iVar3 = unnamed_function_5754(uVar2);
  uVar2 = auStack_b8._4_4_;
  if (iVar3 == 0) {
    if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar4 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar3 = piStack_bc[1], piStack_bc[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = uStack_c8._4_4_;
    if ((uStack_c8._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  else {
    iVar5 = (int)uStack_8._3_1_;
    iVar3 = uStack_10._4_4_;
    if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
      iVar6 = *(int *)(uVar2 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar6 = piStack_bc[1], piStack_bc[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (-1 < iVar5) {
      iVar3 = iVar5;
    }
    piVar1 = uStack_c8._4_4_;
    if ((uStack_c8._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (iVar3 != 0) {
      auStack_d8._0_4_ = 0x133d2d;
      if (uStack_8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_40,(undefined4)uStack_10,uStack_10._4_4_);
      }
      else {
        iStack_38 = uStack_8;
        uStack_40 = uStack_10;
      }
      uStack_c8 = 0;
      auStack_d8[8] = 3;
      piStack_bc = (int *)export::_Znwm(0x18);
      *piStack_bc = 0x174328;
      piStack_bc[1] = 0;
      piStack_bc[2] = 0;
      *(undefined8 *)(piStack_bc + 3) = uStack_40;
      piStack_bc[5] = iStack_38;
      _auStack_b8 = ZEXT816(0);
      piStack_c0 = piStack_bc + 3;
      uStack_90 = 0;
      uStack_98 = 0x3ff0000000000000;
      uStack_a0 = 2;
      uStack_a8 = 0x14529f;
      _auStack_88 = ZEXT816(0);
      uStack_78 = 0x142739;
      uStack_68 = 0x3ff0000000000000;
      uStack_70 = 2;
      uStack_50 = 0;
      _auStack_60 = ZEXT816(0);
      uStack_44 = 3;
      puStack_48 = auStack_d8;
      uStack_e8 = CONCAT44(3,puStack_48);
      unnamed_function_5756(&uStack_40,&uStack_e8);
      uStack_f0 = uStack_20;
      auStack_100 = auStack_30;
      auStack_110._8_4_ = iStack_38;
      auStack_110._0_8_ = uStack_40;
      auStack_110._12_4_ = uStack_34;
      unnamed_function_6379(piVar4 + 1,0x1300002d,0x150b7d,auStack_110);
      piVar4 = uStack_50._4_4_;
      if ((uStack_50._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
        iVar3 = piVar4[2];
        if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar3 = piVar4[2];
        if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      uVar2 = auStack_60._4_4_;
      if (((int *)auStack_60._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(auStack_60._4_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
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
      piVar4 = uStack_90._4_4_;
      if ((uStack_90._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
        iVar3 = piVar4[2];
        if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar3 = piStack_ac[1], piStack_ac[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar3 = piVar4[2];
        if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      uVar2 = auStack_b8._4_4_;
      if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar4 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar3 = piStack_bc[1], piStack_bc[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
        iVar3 = piVar4[2];
        if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F6367   WASM index 6367  Address 0x80699ce5 */

void unnamed_function_6367(undefined4 *param1,int param2,int param3)

{
  int *piVar1;
  undefined4 uVar3;
  undefined8 uVar2;
  int iVar4;
  undefined4 uVar5;
  double param1_00;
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
  
  uStack_4 = 0x22;
  uStack_8 = 0x152b78;
  uVar5 = *param1;
  param1_00 = *(double *)(param1[2] + 0x28);
  iVar4 = unnamed_function_5280(param1_00);
  uStack_34 = 3;
  uStack_b0 = 0;
  uStack_c0 = 2;
  auStack_c8[0] = 0x130e11;
  _auStack_a8 = ZEXT816(0);
  uStack_80 = 0;
  dStack_88 = (double)param2;
  uStack_90 = 2;
  uStack_98 = 0x13b189;
  _auStack_78 = ZEXT816(0);
  uStack_50 = 0;
  dStack_58 = (double)param3;
  uStack_60 = 2;
  uStack_68 = 0x1394b4;
  _auStack_48 = ZEXT816(0);
  dStack_b8 = (double)iVar4;
  puStack_38 = auStack_c8;
  uStack_d0 = CONCAT44(3,puStack_38);
  uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5756(auStack_30,&uStack_d0);
  uStack_d8 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_5370(uVar5,0x13000023,&uStack_d8,auStack_30);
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
  uVar5 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_48._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,uStack_50._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_6c);
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar5 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_78._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,uStack_80._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar5 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_a8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_b0._4_4_;
  if ((uStack_b0._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_b0._4_4_));
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6368   WASM index 6368  Address 0x8069a219 */

/* WARNING: Removing unreachable block (ram,0x8069b0f0) */

void unnamed_function_6368(int *param1,int param2,int param3,uint param4)

{
  undefined4 uVar1;
  uint3 uVar2;
  undefined4 ****param3_00;
  ulonglong uVar3;
  uint uVar4;
  undefined4 uVar6;
  undefined8 uVar5;
  int iVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  double param1_00;
  ulonglong uVar14;
  int iVar15;
  uint uVar16;
  undefined4 ***pppuStack_4e4;
  int iStack_4e0;
  char cStack_4d9;
  undefined8 uStack_4d8;
  undefined4 uStack_4d0;
  int *piStack_4c4;
  int *piStack_4bc;
  int *piStack_4b4;
  undefined8 uStack_4a8;
  undefined1 auStack_4a0 [16];
  undefined8 uStack_490;
  undefined8 uStack_488;
  ulonglong uStack_480;
  undefined8 uStack_478;
  undefined1 auStack_470 [16];
  undefined1 auStack_460 [16];
  undefined8 uStack_450;
  undefined1 aauStack_448 [2] [16];
  undefined8 uStack_420;
  undefined1 auStack_418 [16];
  undefined1 auStack_408 [16];
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  double dStack_3e0;
  undefined8 uStack_3d8;
  undefined1 auStack_3d0 [16];
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  double dStack_3b0;
  undefined8 uStack_3a8;
  undefined1 auStack_3a0 [16];
  undefined8 uStack_390;
  undefined8 uStack_388;
  double dStack_380;
  undefined8 uStack_378;
  undefined1 auStack_370 [16];
  undefined8 uStack_360;
  undefined8 uStack_358;
  double dStack_350;
  undefined8 uStack_348;
  undefined1 auStack_340 [16];
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined1 auStack_310 [16];
  undefined8 uStack_300;
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2d8;
  undefined1 uStack_2d0;
  undefined7 uStack_2cf;
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [8];
  undefined8 uStack_2b0;
  undefined4 uStack_2a8;
  uint uStack_2a4;
  undefined1 auStack_2a0 [16];
  undefined1 uStack_290;
  undefined7 uStack_28f;
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [8];
  undefined8 uStack_270;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined1 uStack_260;
  undefined7 uStack_25f;
  double dStack_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [16];
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined1 uStack_230;
  undefined7 uStack_22f;
  double dStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined1 uStack_200;
  undefined7 uStack_1ff;
  double dStack_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined1 uStack_1d0;
  undefined7 uStack_1cf;
  double dStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 uStack_1a0;
  undefined7 uStack_19f;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  int *piStack_14c;
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  int *piStack_124;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  ulonglong uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  int iStack_f4;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [4];
  undefined1 auStack_dc [12];
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [12];
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined1 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uVar4 = 0;
  unnamed_function_6340(auStack_170);
  uStack_174 = 6;
  uStack_178 = 0x141179;
  uStack_1a0 = 1;
  uStack_198 = 0x3ff0000000000000;
  uStack_190 = 0;
  auStack_188 = ZEXT816(0);
  uStack_320 = 0x3ff0000000000000;
  uStack_318 = 0;
  auStack_310 = ZEXT816(0);
  uStack_300 = 0x600141179;
  uStack_328 = CONCAT71(uStack_19f,1);
  unnamed_function_7016(auStack_170,&uStack_300,&uStack_328);
  uStack_1a4 = 4;
  uStack_1a8 = 0x13b14c;
  uStack_1d0 = 2;
  dStack_350 = (double)param2;
  uStack_1c0 = 0;
  auStack_1b8 = ZEXT816(0);
  uStack_348 = 0;
  auStack_340 = ZEXT816(0);
  uStack_330 = 0x40013b14c;
  uStack_358 = CONCAT71(uStack_1cf,2);
  dStack_1c8 = dStack_350;
  unnamed_function_7016(auStack_170,&uStack_330,&uStack_358);
  uStack_1d4 = 2;
  uStack_1d8 = 0x139137;
  uStack_200 = 2;
  dStack_380 = (double)param3;
  uStack_1f0 = 0;
  auStack_1e8 = ZEXT816(0);
  uStack_378 = 0;
  auStack_370 = ZEXT816(0);
  uStack_360 = 0x200139137;
  uStack_388 = CONCAT71(uStack_1ff,2);
  dStack_1f8 = dStack_380;
  unnamed_function_7016(auStack_170,&uStack_360,&uStack_388);
  uStack_204 = 7;
  uStack_208 = 0x1467b0;
  uStack_230 = 1;
  dStack_3b0 = (double)param4;
  uStack_220 = 0;
  auStack_218 = ZEXT816(0);
  uStack_3a8 = 0;
  auStack_3a0 = ZEXT816(0);
  uStack_390 = 0x7001467b0;
  uStack_3b8 = CONCAT71(uStack_22f,1);
  dStack_228 = dStack_3b0;
  unnamed_function_7016(auStack_170,&uStack_390,&uStack_3b8);
  param1_00 = *(double *)(*param1 + 0x28);
  iVar7 = unnamed_function_5280(param1_00);
  uStack_234 = 7;
  uStack_238 = 0x147922;
  uStack_260 = 2;
  uStack_250 = 0;
  auStack_248 = ZEXT816(0);
  uStack_3d8 = 0;
  auStack_3d0 = ZEXT816(0);
  uStack_3c0 = 0x700147922;
  uStack_3e8 = CONCAT71(uStack_25f,2);
  iVar10 = param2;
  if (param3 != iVar7) {
    iVar10 = param3;
  }
  dStack_3e0 = (double)iVar10;
  uVar6 = (undefined4)((ulonglong)param1_00 >> 0x20);
  dStack_258 = dStack_3e0;
  unnamed_function_7016(auStack_170,&uStack_3c0,&uStack_3e8);
  uStack_264 = 8;
  uStack_268 = 0x13176f;
  auStack_288 = ZEXT816(0);
  _auStack_278 = ZEXT816(0);
  uStack_290 = 4;
  uVar5 = CONCAT44(uVar6,0x18);
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
  puVar8[5] = 0;
  *puVar8 = 0x1743b8;
  *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
  auStack_278._4_4_ = puVar8;
  auStack_278._0_4_ = puVar8 + 3;
  iVar10 = param1[1];
  if ((*(char *)(iVar10 + 0x81c) == '\x01') && (uVar12 = *(uint *)(iVar10 + 0x814), uVar12 != 0)) {
    do {
      piVar13 = (int *)(*(int *)(iVar10 + 0x810) + uVar4 * 0xe0);
      if (((char)piVar13[0x36] == '\x01') && (piVar13[1] != 0)) {
        _auStack_d0 = ZEXT816(0);
        uStack_a8 = 0;
        auStack_a0 = ZEXT816(0);
        uStack_78 = 0;
        auStack_70 = ZEXT816(0);
        auStack_dc._4_8_ = 0;
        _auStack_e0 = (double)(int)uVar4;
        dStack_b0 = (double)*piVar13;
        dStack_80 = (double)piVar13[1];
        uStack_50 = *(undefined8 *)(piVar13 + 2);
        uStack_48 = 0;
        auStack_40 = ZEXT816(0);
        auStack_f0[8] = 2;
        auStack_f0._0_4_ = 0x1314fc;
        uStack_c0 = 0x142bfb;
        uStack_b8 = 2;
        uStack_90 = 0x146670;
        uStack_88 = 2;
        uStack_60 = 0x1313df;
        uStack_58 = 2;
        uStack_2c = 4;
        puStack_30 = auStack_f0;
        uStack_3f0 = CONCAT44(4,puStack_30);
        uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),auStack_28);
        unnamed_function_5756(auStack_28,&uStack_3f0);
        iVar7 = 0xc0;
        do {
          piVar11 = *(int **)(auStack_f0 + iVar7 + -4);
          if ((piVar11 != (int *)0x0) &&
             (iVar15 = piVar11[1], piVar11[1] = iVar15 + -1, iVar15 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar5);
            iVar15 = piVar11[2];
            if ((iVar15 == 0) || (piVar11[2] = iVar15 + -1, iVar15 == 0)) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar11);
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar5);
            }
          }
          piVar11 = *(int **)(auStack_108 + iVar7 + 0xc);
          if ((piVar11 != (int *)0x0) &&
             (iVar15 = piVar11[1], piVar11[1] = iVar15 + -1, iVar15 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar5);
            iVar15 = piVar11[2];
            if ((iVar15 == 0) || (piVar11[2] = iVar15 + -1, iVar15 == 0)) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar11);
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar5);
            }
          }
          piVar11 = *(int **)(auStack_108 + iVar7 + 4);
          if ((piVar11 != (int *)0x0) &&
             (iVar15 = piVar11[1], piVar11[1] = iVar15 + -1, iVar15 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar5);
            iVar15 = piVar11[2];
            if ((iVar15 == 0) || (piVar11[2] = iVar15 + -1, iVar15 == 0)) {
              uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar11);
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar5);
            }
          }
          uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar7 = iVar7 + -0x30;
        } while (iVar7 != 0);
        if ((char)piVar13[6] == '\x01') {
          uStack_110 = 0;
          auStack_408 = ZEXT816(0);
          iStack_f4 = 9;
          uStack_f8 = 0x1328b6;
          uStack_120 = 2;
          uStack_118 = *(ulonglong *)(piVar13 + 4);
          uStack_3f8 = 0x9001328b6;
          uStack_420 = CONCAT71(uStack_11f,2);
          auStack_418._8_8_ = 0;
          auStack_418._0_8_ = uStack_118;
          auStack_108 = auStack_408;
          unnamed_function_7016(auStack_28,&uStack_3f8,&uStack_420);
        }
        auStack_148 = auStack_28;
        uStack_138 = uStack_18;
        piStack_134 = piStack_14;
        if (piStack_14 != (int *)0x0) {
          piStack_14[1] = piStack_14[1] + 1;
        }
        uStack_130 = uStack_10;
        piStack_12c = piStack_c;
        if (piStack_c != (int *)0x0) {
          piStack_c[1] = piStack_c[1] + 1;
        }
        uStack_128 = uStack_8;
        piStack_124 = piStack_4;
        if (piStack_4 != (int *)0x0) {
          piStack_4[1] = piStack_4[1] + 1;
        }
        aauStack_448[0] = auStack_28;
        uVar5 = CONCAT44(uVar6,&uStack_290);
        unnamed_function_7013(&uStack_290,aauStack_448);
        piVar13 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar5);
          iVar7 = piVar13[2];
          if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar13);
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar5);
          }
        }
        piVar13 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar5);
          iVar7 = piVar13[2];
          if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar13);
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar5);
          }
        }
        piVar13 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
          uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar5);
          iVar7 = piVar13[2];
          if ((iVar7 == 0) || (piVar13[2] = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),piVar13);
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar5);
          }
        }
        uVar12 = *(uint *)(iVar10 + 0x814);
      }
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar12);
  }
  uStack_450 = CONCAT44(uStack_264,uStack_268);
  uStack_478 = CONCAT71(uStack_28f,uStack_290);
  auStack_470 = auStack_288;
  auStack_460 = _auStack_278;
  unnamed_function_7016(auStack_170,&uStack_450,&uStack_478);
  auStack_2a0 = auStack_170;
  if (piStack_15c != (int *)0x0) {
    piStack_15c[1] = piStack_15c[1] + 1;
  }
  if (piStack_154 != (int *)0x0) {
    piStack_154[1] = piStack_154[1] + 1;
  }
  if (piStack_14c != (int *)0x0) {
    piStack_14c[1] = piStack_14c[1] + 1;
  }
  iVar10 = param1[2];
  *(undefined1 *)(iVar10 + 0xaf0) = 1;
  auStack_f0 = auStack_170;
  auStack_cc._0_4_ = piStack_14c;
  auStack_d0 = (undefined1  [4])uStack_150;
  auStack_dc._4_4_ = uStack_158;
  auStack_dc._8_4_ = piStack_154;
  auStack_dc._0_4_ = piStack_15c;
  auStack_e0 = (undefined1  [4])uStack_160;
  unnamed_function_240(iVar10 + 0xaf8,auStack_f0);
  uVar1 = auStack_cc._0_4_;
  if (((int *)auStack_cc._0_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_cc._0_4_ + 4), *(int *)(auStack_cc._0_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    uVar5 = CONCAT44(uVar6,auStack_cc._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_cc._0_4_ + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar10 = *(int *)(uVar1 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar1 + 8) = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(uVar6,uVar1);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  uVar1 = auStack_dc._8_4_;
  if (((int *)auStack_dc._8_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_dc._8_4_ + 4), *(int *)(auStack_dc._8_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    uVar5 = CONCAT44(uVar6,auStack_dc._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_dc._8_4_ + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar10 = *(int *)(uVar1 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar1 + 8) = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(uVar6,uVar1);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  uVar1 = auStack_dc._0_4_;
  if (((int *)auStack_dc._0_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_dc._0_4_ + 4), *(int *)(auStack_dc._0_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    uVar5 = CONCAT44(uVar6,auStack_dc._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_dc._0_4_ + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar10 = *(int *)(uVar1 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar1 + 8) = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(uVar6,uVar1);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  unnamed_function_6369(param1 + 3);
  uStack_2a4 = 0xc;
  uStack_2a8 = 0x131249;
  auStack_2c8 = ZEXT816(0);
  _auStack_2b8 = ZEXT816(0);
  uStack_2d0 = 4;
  iVar10 = param1[4];
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  uVar4 = uStack_2a4;
  uVar1 = uStack_2a8;
  puVar8[5] = 0;
  *puVar8 = 0x1743b8;
  *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
  auStack_2b8._4_4_ = puVar8;
  auStack_2b8._0_4_ = puVar8 + 3;
  uStack_480 = CONCAT44(uStack_2a4,uStack_2a8);
  uStack_4a8 = CONCAT71(uStack_2cf,uStack_2d0);
  auStack_4a0 = auStack_2c8;
  uStack_488 = uStack_2b0;
  uStack_490 = auStack_2b8;
  if (0x7fffffee < uStack_2a4) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uStack_2a4 < 0xb) {
    uStack_4d0 = CONCAT13((char)uStack_2a4,(uint3)uStack_4d0);
    puVar9 = &uStack_4d8;
  }
  else {
    uVar12 = uStack_2a4 & 0x7ffffff0;
    puVar9 = (undefined8 *)export::_Znwm(uVar12 + 0x10);
    uStack_4d0 = uVar12 + 0x80000010;
    uStack_4d8 = CONCAT44(uVar4,puVar9);
  }
  if (uVar4 != 0) {
    memory_copy(0,0,uVar4,uVar1,puVar9);
  }
  *(undefined1 *)(uVar4 + (int)puVar9) = 0;
  iVar7 = unnamed_function_169(iVar10 + 0x11c,&uStack_4d8);
  if ((int)uStack_4d0 < 0) {
    unnamed_function_14769((undefined8 *)uStack_4d8);
  }
  uVar3 = uStack_480;
  if (iVar7 == 0) {
    piVar13 = *(int **)(iVar10 + 0x114);
    if (piVar13 == (int *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar14 = uStack_480 >> 0x20;
      uVar4 = (uint)(uStack_480 >> 0x20);
      uVar1 = (undefined4)uStack_480;
      do {
        while( true ) {
          uVar12 = (uint)*(char *)((int)piVar13 + 0x1b);
          piVar11 = (int *)piVar13[4];
          if (-1 < (int)uVar12) {
            piVar11 = piVar13 + 4;
          }
          uVar16 = piVar13[5];
          if (-1 < (int)uVar12) {
            uVar16 = uVar12;
          }
          uVar12 = uVar16;
          if (uVar4 <= uVar16) {
            uVar12 = uVar4;
          }
          iVar7 = unnamed_function_14743(uVar1,piVar11,uVar12);
          if (iVar7 != 0) break;
          if (uVar4 == uVar16) {
            if (piVar13 == (int *)(iVar10 + 0x114)) {
              uVar4 = 0;
            }
            else {
              uVar2 = (uint3)uStack_4d0;
              uStack_4d0._0_3_ = uVar2 & 0xffff00;
              uStack_4d8 = 0x2e6e6f6973736573;
              uStack_4d0 = CONCAT13(8,(uint3)uStack_4d0);
              if (uVar3 < 0x300000000) {
                if (uVar14 != 0) {
                  if (uVar4 != 0) {
                    memory_copy(0,0,uVar4,uVar1,&uStack_4d0);
                  }
                  uStack_4d0 = CONCAT13((char)(uVar4 | 8),uVar2) & 0xffffff00;
                  uStack_4d8 = 0x2e6e6f6973736573;
                  *(undefined1 *)((int)&uStack_4d8 + (uVar4 | 8)) = 0;
                }
              }
              else {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                          (&uStack_4d8,10,uVar4 - 2,8,8,0,uVar4,uVar1);
              }
              unnamed_function_7024(&pppuStack_4e4,&uStack_4a8);
              iVar10 = (int)uStack_4d0._3_1_;
              puVar9 = (undefined8 *)uStack_4d8;
              if (-1 < iVar10) {
                puVar9 = &uStack_4d8;
              }
              iVar7 = uStack_4d8._4_4_;
              if (-1 < iVar10) {
                iVar7 = iVar10;
              }
              param3_00 = (undefined4 ****)pppuStack_4e4;
              if (-1 < cStack_4d9) {
                iStack_4e0 = (int)cStack_4d9;
                param3_00 = &pppuStack_4e4;
              }
              iVar10 = import::h::sess_ask(puVar9,iVar7,param3_00,iStack_4e0);
              if (cStack_4d9 < '\0') {
                unnamed_function_14769(pppuStack_4e4);
              }
              if ((int)uStack_4d0 < 0) {
                unnamed_function_14769((undefined8 *)uStack_4d8);
              }
              uVar4 = (uint)(iVar10 != 0);
            }
            goto code_r0x8069b1a8;
          }
          if (uVar4 < uVar16) goto code_r0x8069b062;
code_r0x8069b197:
          piVar13 = (int *)piVar13[1];
          if (piVar13 == (int *)0x0) {
            uVar4 = 0;
            goto code_r0x8069b1a8;
          }
        }
        if (-1 < iVar7) goto code_r0x8069b197;
code_r0x8069b062:
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)0x0);
      uVar4 = 0;
    }
  }
  else {
    uVar5 = CONCAT44(uVar6,&uStack_4d8);
    (**(code **)((ulonglong)*(uint *)(iVar7 + 0x1c) * 4))(uVar5,iVar7 + 0x14,&uStack_4a8);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar4 = unnamed_function_5754(&uStack_4d8);
    if ((piStack_4b4 != (int *)0x0) &&
       (iVar10 = piStack_4b4[1], piStack_4b4[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(uVar6,piStack_4b4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4b4 + 8) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piStack_4b4[2];
      if ((iVar10 == 0) || (piStack_4b4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(uVar6,piStack_4b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4b4 + 0x10) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    if ((piStack_4bc != (int *)0x0) &&
       (iVar10 = piStack_4bc[1], piStack_4bc[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(uVar6,piStack_4bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_4bc + 8) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piStack_4bc[2];
      if ((iVar10 == 0) || (piStack_4bc[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(uVar6,piStack_4bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_4bc + 0x10) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    if ((piStack_4c4 != (int *)0x0) &&
       (iVar10 = piStack_4c4[1], piStack_4c4[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(uVar6,piStack_4c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c4 + 8) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piStack_4c4[2];
      if ((iVar10 == 0) || (piStack_4c4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(uVar6,piStack_4c4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4c4 + 0x10) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
  }
code_r0x8069b1a8:
  piVar13 = uStack_488._4_4_;
  if ((uStack_488._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_488._4_4_[1], uStack_488._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    uVar5 = CONCAT44(uVar6,uStack_488._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_488._4_4_ + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar10 = piVar13[2];
    if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(uVar6,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar13 = uStack_490._4_4_;
  if ((uStack_490._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_490._4_4_[1], uStack_490._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    uVar5 = CONCAT44(uVar6,uStack_490._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_490._4_4_ + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar10 = piVar13[2];
    if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(uVar6,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  uVar1 = auStack_4a0._12_4_;
  if (((int *)auStack_4a0._12_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_4a0._12_4_ + 4), *(int *)(auStack_4a0._12_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    uVar5 = CONCAT44(uVar6,auStack_4a0._12_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4a0._12_4_ + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar10 = *(int *)(uVar1 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar1 + 8) = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(uVar6,uVar1);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if (uVar4 == 0) {
    unnamed_function_6340(auStack_2f8);
    iVar10 = param1[2];
    *(undefined1 *)(iVar10 + 0xaf0) = 1;
    _auStack_d0 = uStack_2d8;
    _auStack_e0 = auStack_2e8;
    auStack_f0 = auStack_2f8;
    unnamed_function_240(iVar10 + 0xaf8,auStack_f0);
    uVar1 = auStack_cc._0_4_;
    if (((int *)auStack_cc._0_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_cc._0_4_ + 4), *(int *)(auStack_cc._0_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      uVar5 = CONCAT44(uVar6,auStack_cc._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_cc._0_4_ + 8) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = *(int *)(uVar1 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar1 + 8) = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(uVar6,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    uVar1 = auStack_dc._8_4_;
    if (((int *)auStack_dc._8_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_dc._8_4_ + 4), *(int *)(auStack_dc._8_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      uVar5 = CONCAT44(uVar6,auStack_dc._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_dc._8_4_ + 8) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = *(int *)(uVar1 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar1 + 8) = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(uVar6,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    uVar1 = auStack_dc._0_4_;
    if (((int *)auStack_dc._0_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_dc._0_4_ + 4), *(int *)(auStack_dc._0_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      uVar5 = CONCAT44(uVar6,auStack_dc._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_dc._0_4_ + 8) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = *(int *)(uVar1 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar1 + 8) = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(uVar6,uVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar5);
        uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    unnamed_function_6369(param1 + 3);
    unnamed_function_6367(param1 + 5,param2,param3);
  }
  if ((piStack_14c != (int *)0x0) &&
     (iVar10 = piStack_14c[1], piStack_14c[1] = iVar10 + -1, iVar10 == 0)) {
    uVar5 = CONCAT44(uVar6,piStack_14c);
    (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar10 = piStack_14c[2];
    if ((iVar10 == 0) || (piStack_14c[2] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(uVar6,piStack_14c);
      (**(code **)((ulonglong)*(uint *)(*piStack_14c + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if ((piStack_154 != (int *)0x0) &&
     (iVar10 = piStack_154[1], piStack_154[1] = iVar10 + -1, iVar10 == 0)) {
    uVar5 = CONCAT44(uVar6,piStack_154);
    (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar10 = piStack_154[2];
    if ((iVar10 == 0) || (piStack_154[2] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(uVar6,piStack_154);
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 0x10) * 4))(uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if ((piStack_15c != (int *)0x0) &&
     (iVar10 = piStack_15c[1], piStack_15c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(CONCAT44(uVar6,piStack_15c));
    iVar10 = piStack_15c[2];
    if ((iVar10 == 0) || (piStack_15c[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 0x10) * 4))(piStack_15c);
    }
  }
  return;
}



/* F6369   WASM index 6369  Address 0x8069b527 */

void unnamed_function_6369(undefined4 *param1)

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
  
  uVar2 = *param1;
  uStack_28 = 0;
  auStack_30[0] = 3;
  piStack_1c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_1c + 0x17) = 5;
  *piStack_1c = 0x174328;
  piStack_1c[1] = 0;
  piStack_1c[2] = 0;
  *(undefined1 *)((int)piStack_1c + 0x11) = 0;
  *(undefined1 *)(piStack_1c + 4) = uRam0014548a;
  piStack_1c[3] = iRam00145486;
  uStack_4 = 1;
  _auStack_18 = ZEXT816(0);
  piStack_20 = piStack_1c + 3;
  puStack_8 = auStack_30;
  uStack_38 = CONCAT44(1,puStack_8);
  unnamed_function_5491(uVar2,&uStack_38);
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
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
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6370   WASM index 6370  Address 0x8069b6d8 */

undefined4 * unnamed_function_6370(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x2c);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[2] = param1[2];
  *(undefined8 *)(puVar1 + 3) = *(undefined8 *)(param1 + 3);
  *(undefined1 (*) [16])(puVar1 + 5) = *(undefined1 (*) [16])(param1 + 5);
  iVar2 = param1[9];
  puVar1[9] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[10] = param1[10];
  return puVar1;
}



/* F6371   WASM index 6371  Address 0x8069b755 */

void unnamed_function_6371(int param1)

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
    piVar1 = *(int **)(param1 + 4);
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



/* F6372   WASM index 6372  Address 0x8069b80e */

undefined4 * unnamed_function_6372(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x30);
  *puVar1 = *param1;
  *(undefined8 *)(puVar1 + 1) = *(undefined8 *)(param1 + 1);
  *(undefined1 (*) [16])(puVar1 + 3) = *(undefined1 (*) [16])(param1 + 3);
  iVar2 = param1[7];
  puVar1[7] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(param1 + 8);
  iVar2 = param1[10];
  puVar1[10] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0xb] = param1[0xb];
  return puVar1;
}



/* F6373   WASM index 6373  Address 0x8069b88b */

void unnamed_function_6373(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x28);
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



/* F6374   WASM index 6374  Address 0x8069b945 */

void unnamed_function_6374(int *param1)

{
  uint uVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 param1_00;
  double dVar9;
  double dVar10;
  longlong lVar11;
  int *piVar12;
  int iVar13;
  int param1_01;
  int iVar14;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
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
  undefined1 auStack_250 [40];
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined1 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  char cStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  uint uStack_e0;
  undefined4 uStack_dc;
  double dStack_d8;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 *puStack_c8;
  int *piStack_c4;
  uint uStack_c0;
  int *piStack_bc;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined1 uStack_b0;
  undefined1 uStack_a8;
  uint7 uStack_a7;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 uStack_80;
  uint7 uStack_7f;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  uint7 uStack_57;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  uint7 uStack_2f;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  char cStack_8;
  
  dVar9 = 0.0;
  iVar14 = *param1;
  auStack_108 = *(undefined1 (*) [16])(iVar14 + 0xaf8);
  uStack_f8 = *(undefined4 *)(iVar14 + 0xb08);
  piStack_f4 = *(int **)(iVar14 + 0xb0c);
  if (piStack_f4 != (int *)0x0) {
    piStack_f4[1] = piStack_f4[1] + 1;
  }
  uStack_f0 = *(undefined4 *)(iVar14 + 0xb10);
  piStack_ec = *(int **)(iVar14 + 0xb14);
  if (piStack_ec != (int *)0x0) {
    piStack_ec[1] = piStack_ec[1] + 1;
  }
  uStack_e8 = *(undefined4 *)(iVar14 + 0xb18);
  piStack_e4 = *(int **)(iVar14 + 0xb1c);
  if (piStack_e4 != (int *)0x0) {
    piStack_e4[1] = piStack_e4[1] + 1;
  }
  uStack_10c = 8;
  uStack_110 = 0x13176f;
  uStack_258 = 0x80013176f;
  uVar3 = unnamed_function_7014(auStack_108,&uStack_258);
  iVar14 = unnamed_function_5754(uVar3);
  if (iVar14 != 0) {
    uStack_114 = 8;
    uStack_118 = 0x13176f;
    uStack_260 = 0x80013176f;
    pcVar4 = (char *)unnamed_function_7014(auStack_108,&uStack_260);
    piVar12 = (int *)0x1c0b78;
    if (*pcVar4 == '\x04') {
      piVar12 = *(int **)(pcVar4 + 0x18);
    }
    if (piVar12[1] != 0) {
      iVar13 = piVar12[1] * 0x28;
      iVar14 = *piVar12;
      do {
        uStack_11c = 9;
        uStack_120 = 0x1328b6;
        uStack_268 = 0x9001328b6;
        iVar5 = unnamed_function_7015(iVar14,&uStack_268);
        if (iVar5 == 0) {
          dVar9 = (double)((ulonglong)dVar9 & 0xffffffffffffff00);
        }
        else {
          uStack_124 = 9;
          uStack_128 = 0x1328b6;
          uStack_270 = 0x9001328b6;
          uVar3 = unnamed_function_7014(iVar14,&uStack_270);
          dVar9 = unnamed_function_5753(uVar3);
        }
        uStack_12c = 4;
        uStack_130 = 0x1314fc;
        param1_01 = param1[1];
        uStack_278 = 0x4001314fc;
        uVar3 = unnamed_function_7014(iVar14,&uStack_278);
        iVar6 = unnamed_function_5749(uVar3);
        if (iVar6 == 0) {
          dVar10 = unnamed_function_5753(uVar3);
        }
        else {
          lVar11 = unnamed_function_5751(uVar3);
          dVar10 = (double)lVar11;
        }
        uVar3 = unnamed_function_5280(dVar10);
        uStack_214 = 4;
        uStack_218 = 0x142bfb;
        uStack_280 = 0x400142bfb;
        uVar7 = unnamed_function_7014(iVar14,&uStack_280);
        iVar6 = unnamed_function_5749(uVar7);
        if (iVar6 == 0) {
          dVar10 = unnamed_function_5753(uVar7);
        }
        else {
          lVar11 = unnamed_function_5751(uVar7);
          dVar10 = (double)lVar11;
        }
        uVar8 = unnamed_function_5280(dVar10);
        uStack_21c = 2;
        uStack_220 = 0x146670;
        uStack_288 = 0x200146670;
        uVar7 = unnamed_function_7014(iVar14,&uStack_288);
        iVar6 = unnamed_function_5749(uVar7);
        if (iVar6 == 0) {
          dVar10 = unnamed_function_5753(uVar7);
        }
        else {
          lVar11 = unnamed_function_5751(uVar7);
          dVar10 = (double)lVar11;
        }
        uVar7 = unnamed_function_5280(dVar10);
        uStack_224 = 3;
        uStack_228 = 0x1313df;
        uStack_290 = 0x3001313df;
        in_register_20000004 = (undefined4)((ulonglong)dVar10 >> 0x20);
        param1_00 = unnamed_function_7014(iVar14,&uStack_290);
        dStack_d8 = unnamed_function_5753(param1_00);
        uVar1 = uStack_c0;
        uStack_28 = 0;
        uStack_20 = 0;
        uStack_18 = 0;
        uStack_10 = 0;
        uStack_a0 = 0;
        uStack_98 = 0;
        uStack_90 = 0;
        uStack_88 = 0;
        uStack_80 = 0;
        uStack_78 = 0;
        uStack_70 = 0;
        uStack_68 = 0;
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_50 = 0;
        uStack_48 = 0;
        uStack_30 = 0;
        uStack_b0 = 0;
        uStack_b8 = 0;
        uStack_c0 = uStack_c0 & 0xffffff00;
        uStack_a8 = 0;
        uStack_d0 = SUB84(dVar9,0);
        piStack_cc = (int *)((ulonglong)dVar9 >> 0x20);
        puStack_c8 = (undefined4 *)CONCAT31(puStack_c8._1_3_,iVar5 != 0);
        auStack_1d8 = ZEXT716(uStack_a7) << 8;
        auStack_1b0 = ZEXT716(uStack_7f) << 8;
        uStack_1e0 = 0;
        auStack_1c8 = ZEXT816(0);
        uStack_1b8 = 0;
        auStack_1f0[8] = 0;
        auStack_1f0._0_8_ = CONCAT44(piStack_bc,uVar1) & 0xffffffffffffff00;
        auStack_1f0._9_7_ = uStack_b7;
        auStack_200._8_4_ = puStack_c8;
        auStack_200._0_8_ = dVar9;
        auStack_200._12_4_ = piStack_c4;
        auStack_210._4_4_ = uVar7;
        auStack_210._0_4_ = uVar8;
        auStack_210._8_8_ = dStack_d8;
        uStack_190 = 0;
        auStack_1a0 = ZEXT816(0);
        auStack_188 = ZEXT716(uStack_57) << 8;
        uStack_168 = 0;
        auStack_178 = ZEXT816(0);
        auStack_160 = ZEXT716(uStack_2f) << 8;
        auStack_150 = ZEXT816(0);
        uStack_14 = 0;
        uStack_140 = 0;
        uStack_c = 0;
        cStack_138 = '\x01';
        uStack_e0 = uVar8;
        uStack_dc = uVar7;
        unnamed_function_5330(&uStack_e0);
        uStack_e0 = uStack_e0 & 0xffffff00;
        cStack_8 = cStack_138 == '\x01';
        if ((bool)cStack_8) {
          uStack_a8 = auStack_1d8[0];
          uStack_a7 = auStack_1d8._1_7_;
          uStack_a0 = auStack_1d8._8_8_;
          uStack_80 = auStack_1b0[0];
          uStack_7f = auStack_1b0._1_7_;
          uStack_78 = auStack_1b0._8_8_;
          uStack_b0 = uStack_1e0;
          uStack_c0 = auStack_1f0._0_4_;
          piStack_bc = auStack_1f0._4_4_;
          uStack_b8 = auStack_1f0[8];
          uStack_b7 = auStack_1f0._9_7_;
          uStack_d0 = auStack_200._0_4_;
          piStack_cc = auStack_200._4_4_;
          puStack_c8 = auStack_200._8_4_;
          piStack_c4 = auStack_200._12_4_;
          uStack_e0 = auStack_210._0_4_;
          uStack_dc = auStack_210._4_4_;
          dStack_d8 = auStack_210._8_8_;
          uStack_98 = auStack_1c8._0_8_;
          uStack_90 = auStack_1c8._8_8_;
          auStack_1c8 = ZEXT816(0);
          uStack_88 = uStack_1b8;
          uStack_1b8 = 0;
          uStack_70 = auStack_1a0._0_8_;
          uStack_68 = auStack_1a0._8_8_;
          uStack_60 = (undefined4)uStack_190;
          uStack_5c = uStack_190._4_4_;
          uStack_190 = 0;
          uStack_58 = auStack_188[0];
          uStack_57 = auStack_188._1_7_;
          uStack_50 = auStack_188._8_8_;
          uStack_48 = auStack_178._0_8_;
          uStack_40 = auStack_178._8_8_;
          uStack_38 = (undefined4)uStack_168;
          uStack_34 = uStack_168._4_4_;
          uStack_168 = 0;
          uStack_30 = auStack_160[0];
          uStack_2f = auStack_160._1_7_;
          uStack_28 = auStack_160._8_8_;
          uStack_20 = auStack_150._0_8_;
          uStack_18 = auStack_150._8_4_;
          uStack_14 = auStack_150._12_4_;
          uStack_10 = (undefined4)uStack_140;
          uStack_c = uStack_140._4_4_;
          uStack_140 = 0;
          auStack_1a0 = ZEXT816(0);
          auStack_178 = ZEXT816(0);
          auStack_150 = ZEXT816(0);
        }
        unnamed_function_5701(param1_01,1,uVar3,&uStack_e0);
        if (cStack_8 == '\x01') {
          unnamed_function_5330(&uStack_e0);
        }
        if (cStack_138 == '\x01') {
          unnamed_function_5330(auStack_210);
        }
        iVar14 = iVar14 + 0x28;
        iVar13 = iVar13 + -0x28;
      } while (iVar13 != 0);
    }
  }
  unnamed_function_6340(auStack_250);
  iVar14 = param1[1];
  *(undefined1 *)(iVar14 + 0xaf0) = 1;
  uStack_c0 = (uint)auStack_250._32_8_;
  piStack_bc = SUB84(auStack_250._32_8_,4);
  uStack_d0 = auStack_250._16_4_;
  piStack_cc = auStack_250._20_4_;
  puStack_c8 = auStack_250._24_4_;
  piStack_c4 = auStack_250._28_4_;
  uStack_e0 = auStack_250._0_4_;
  uStack_dc = auStack_250._4_4_;
  dStack_d8 = auStack_250._8_8_;
  unnamed_function_240(iVar14 + 0xaf8,&uStack_e0);
  piVar12 = piStack_bc;
  if ((piStack_bc != (int *)0x0) &&
     (iVar14 = piStack_bc[1], piStack_bc[1] = iVar14 + -1, iVar14 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar14 = piVar12[2];
    if ((iVar14 == 0) || (piVar12[2] = iVar14 + -1, iVar14 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar12 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) &&
     (iVar14 = piStack_c4[1], piStack_c4[1] = iVar14 + -1, iVar14 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar14 = piVar12[2];
    if ((iVar14 == 0) || (piVar12[2] = iVar14 + -1, iVar14 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar12 = piStack_cc;
  if ((piStack_cc != (int *)0x0) &&
     (iVar14 = piStack_cc[1], piStack_cc[1] = iVar14 + -1, iVar14 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar14 = piVar12[2];
    if ((iVar14 == 0) || (piVar12[2] = iVar14 + -1, iVar14 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  unnamed_function_6369(param1 + 2);
  auStack_210._0_8_ = 0xb00000000;
  auStack_210._0_4_ = 0x12e617;
  dStack_d8 = 0.0;
  uStack_d0 = 0;
  piStack_cc = (int *)0x0;
  puStack_c8 = (undefined4 *)0x0;
  piStack_c4 = (int *)0x0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  uStack_e0 = CONCAT31(uStack_e0._1_3_,4);
  iVar14 = param1[3];
  piStack_c4 = (int *)export::_Znwm(0x18);
  piStack_c4[5] = 0;
  *piStack_c4 = 0x1743b8;
  *(undefined1 (*) [16])(piStack_c4 + 1) = ZEXT816(0);
  puStack_c8 = piStack_c4 + 3;
  uStack_298 = auStack_210._0_8_;
  uStack_2c0 = CONCAT44(uStack_dc,uStack_e0);
  auStack_2b8._8_4_ = uStack_d0;
  auStack_2b8._0_8_ = dStack_d8;
  auStack_2b8._12_4_ = piStack_cc;
  uStack_2a0 = CONCAT44(piStack_bc,uStack_c0);
  uStack_2a8 = CONCAT44(piStack_c4,puStack_c8);
  unnamed_function_5354(iVar14,&uStack_298,&uStack_2c0);
  piVar12 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar14 = piStack_e4[1], piStack_e4[1] = iVar14 + -1, iVar14 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar14 = piVar12[2];
    if ((iVar14 == 0) || (piVar12[2] = iVar14 + -1, iVar14 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar12 = piStack_ec;
  if ((piStack_ec != (int *)0x0) &&
     (iVar14 = piStack_ec[1], piStack_ec[1] = iVar14 + -1, iVar14 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar14 = piVar12[2];
    if ((iVar14 == 0) || (piVar12[2] = iVar14 + -1, iVar14 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar12 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) &&
     (iVar14 = piStack_f4[1], piStack_f4[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_f4));
    iVar14 = piVar12[2];
    if ((iVar14 == 0) || (piVar12[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  return;
}



/* F6375   WASM index 6375  Address 0x8069c3be */

void unnamed_function_6375(undefined4 *param1,undefined4 param2,undefined1 (*param3) [16])

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined1 auVar7 [16];
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined8 uStack_48;
  int *piStack_40;
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 7;
  uStack_8 = 0x1454a4;
  uVar4 = *param1;
  uStack_80 = 0;
  auStack_88[0] = 3;
  piVar1 = (int *)export::_Znwm(0x18);
  *piVar1 = 0x174328;
  piVar1[1] = 0;
  piVar1[2] = 0;
  uVar2 = unnamed_function_14745(param2);
  if (uVar2 < 0x7fffffef) {
    piVar5 = piVar1 + 3;
    if (uVar2 < 0xb) {
      *(char *)((int)piVar1 + 0x17) = (char)uVar2;
      piVar3 = piVar5;
    }
    else {
      piVar3 = (int *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      piVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
      piVar1[4] = uVar2;
      piVar1[3] = (int)piVar3;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param2,piVar3);
    }
    *(undefined1 *)((int)piVar3 + uVar2) = 0;
    _auStack_70 = ZEXT816(0);
    piStack_78 = piVar5;
    piStack_74 = piVar1;
    if ((*param3)[0] == '\0') {
      uStack_48 = 0;
      uStack_58 = 0;
      uStack_50 = 0;
      piStack_4c = (int *)0x0;
      uStack_60 = 5;
      piStack_3c = (int *)export::_Znwm(0x18);
      piStack_3c[5] = 0;
      *piStack_3c = 0x174360;
      *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
      piStack_40 = piStack_3c + 3;
    }
    else {
      auVar7 = *param3;
      uStack_60 = auVar7[0];
      uStack_5f = auVar7._1_7_;
      uStack_58 = auVar7._8_8_;
      uStack_50 = *(undefined4 *)param3[1];
      piStack_4c = *(int **)(param3[1] + 4);
      if (piStack_4c != (int *)0x0) {
        piStack_4c[1] = piStack_4c[1] + 1;
      }
      iVar6 = *(int *)(param3[1] + 0xc);
      uStack_48 = *(undefined8 *)(param3[1] + 8);
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      piStack_40 = *(int **)param3[2];
      piStack_3c = *(int **)(param3[2] + 4);
      if (piStack_3c != (int *)0x0) {
        piStack_3c[1] = piStack_3c[1] + 1;
      }
    }
    uStack_34 = 2;
    puStack_38 = auStack_88;
    uStack_90 = CONCAT44(2,puStack_38);
    unnamed_function_5755(&uStack_30,&uStack_90);
    uStack_98 = CONCAT44(uStack_4,uStack_8);
    uStack_c0 = uStack_30;
    auStack_b8 = auStack_28;
    auStack_a8 = auStack_18;
    unnamed_function_5354(uVar4,&uStack_98,&uStack_c0);
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar6 = piStack_4c[1], piStack_4c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar4 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
      iVar6 = *(int *)(uVar4 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar1 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param3[2] + 4);
    if ((piVar1 != (int *)0x0) && (iVar6 = piVar1[1], piVar1[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param3[1] + 0xc);
    if ((piVar1 != (int *)0x0) && (iVar6 = piVar1[1], piVar1[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param3[1] + 4);
    if ((piVar1 != (int *)0x0) && (iVar6 = piVar1[1], piVar1[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F6376   WASM index 6376  Address 0x8069c91c */

void unnamed_function_6376(undefined1 (*param1) [16],undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  longlong lVar4;
  int *piVar5;
  int iVar6;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int aiStack_144 [7];
  undefined1 uStack_128;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined1 uStack_f8;
  double dStack_f0;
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
  undefined4 uStack_40;
  undefined1 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  int *piStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(param2);
  if (iVar1 != 0) {
    uStack_4 = 3;
    uStack_8 = 0x153fd3;
    uStack_160 = 0x300153fd3;
    uVar2 = unnamed_function_7014(param2,&uStack_160);
    iVar1 = unnamed_function_5754(uVar2);
    if (iVar1 != 0) {
      aiStack_144[4] = 5;
      aiStack_144[3] = 0x142dcc;
      uStack_168 = 0x500142dcc;
      uVar2 = unnamed_function_7014(param2,&uStack_168);
      iVar1 = unnamed_function_5749(uVar2);
      if (iVar1 == 0) {
        dVar3 = unnamed_function_5753(uVar2);
      }
      else {
        lVar4 = unnamed_function_5751(uVar2);
        dVar3 = (double)lVar4;
      }
      iVar1 = unnamed_function_5280(dVar3);
      aiStack_144[2] = 3;
      aiStack_144[1] = 0x153fd3;
      uStack_118 = 0;
      uStack_128 = 2;
      aiStack_144[5] = 0x142bfb;
      auStack_110 = ZEXT816(0);
      dStack_120 = (double)iVar1;
      uStack_170 = 0x300153fd3;
      uVar2 = unnamed_function_7014(param2,&uStack_170);
      iVar1 = unnamed_function_5749(uVar2);
      if (iVar1 == 0) {
        dVar3 = unnamed_function_5753(uVar2);
      }
      else {
        lVar4 = unnamed_function_5751(uVar2);
        dVar3 = (double)lVar4;
      }
      iVar1 = unnamed_function_5280(dVar3);
      aiStack_144[0] = 4;
      uStack_148 = 0x131467;
      uStack_e8 = 0;
      uStack_f8 = 2;
      uStack_100 = 0x146670;
      auStack_e0 = ZEXT816(0);
      dStack_f0 = (double)iVar1;
      uStack_178 = 0x400131467;
      uVar2 = unnamed_function_7014(param2,&uStack_178);
      iVar1 = unnamed_function_5749(uVar2);
      if (iVar1 == 0) {
        dVar3 = unnamed_function_5753(uVar2);
      }
      else {
        lVar4 = unnamed_function_5751(uVar2);
        dVar3 = (double)lVar4;
      }
      iVar1 = unnamed_function_5280(dVar3);
      uStack_14c = 9;
      uStack_150 = 0x13aeac;
      uStack_b8 = 0;
      uStack_c8 = 2;
      uStack_d0 = 0x1313df;
      auStack_b0 = ZEXT816(0);
      dStack_c0 = (double)iVar1;
      uStack_180 = 0x90013aeac;
      uVar2 = unnamed_function_7014(param2,&uStack_180);
      iVar1 = unnamed_function_5749(uVar2);
      if (iVar1 == 0) {
        dVar3 = unnamed_function_5753(uVar2);
      }
      else {
        lVar4 = unnamed_function_5751(uVar2);
        dVar3 = (double)lVar4;
      }
      iVar1 = unnamed_function_5280(dVar3);
      uStack_154 = 8;
      uStack_158 = 0x13ae65;
      uStack_88 = 0;
      uStack_98 = 2;
      uStack_a0 = 0x1402bb;
      auStack_80 = ZEXT816(0);
      dStack_90 = (double)iVar1;
      uStack_188 = 0x80013ae65;
      uVar2 = unnamed_function_7014(param2,&uStack_188);
      iVar1 = unnamed_function_5749(uVar2);
      if (iVar1 == 0) {
        dVar3 = unnamed_function_5753(uVar2);
      }
      else {
        lVar4 = unnamed_function_5751(uVar2);
        dVar3 = (double)lVar4;
      }
      iVar1 = unnamed_function_5280(dVar3);
      uStack_c = 6;
      uStack_58 = 0;
      uStack_68 = 2;
      uStack_70 = 0x1314fc;
      auStack_50 = ZEXT816(0);
      uStack_38 = 2;
      uStack_40 = 0x140f7f;
      auStack_30 = ZEXT816(0);
      auStack_20 = ZEXT816(0);
      dStack_60 = (double)iVar1;
      piStack_10 = aiStack_144 + 5;
      uStack_190 = CONCAT44(6,piStack_10);
      unnamed_function_5756(param1,&uStack_190);
      iVar1 = 0x120;
      do {
        piVar5 = *(int **)((int)aiStack_144 + iVar1 + 0x10);
        if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar6 = piVar5[2];
          if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = *(int **)((int)aiStack_144 + iVar1 + 8);
        if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar6 = piVar5[2];
          if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = *(int **)((int)aiStack_144 + iVar1);
        if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar6 = piVar5[2];
          if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        iVar1 = iVar1 + -0x30;
      } while (iVar1 != 0);
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6377   WASM index 6377  Address 0x8069cdac */

void unnamed_function_6377(int *param1)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar2 = *param1;
  auStack_28 = *(undefined1 (*) [16])(iVar2 + 0xaf8);
  uStack_18 = *(undefined4 *)(iVar2 + 0xb08);
  piStack_14 = *(int **)(iVar2 + 0xb0c);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(iVar2 + 0xb10);
  piStack_c = *(int **)(iVar2 + 0xb14);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)(iVar2 + 0xb18);
  piStack_4 = *(int **)(iVar2 + 0xb1c);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_2c = 7;
  uStack_30 = 0x12ecea;
  uStack_58 = 1;
  auStack_50 = ZEXT816(0);
  auStack_40 = ZEXT816(0);
  auStack_b0 = ZEXT816(0);
  auStack_a0 = ZEXT816(0);
  uStack_90 = 0x70012ecea;
  uStack_b8 = CONCAT71(uStack_57,1);
  unnamed_function_7016(auStack_28,&uStack_90,&uStack_b8);
  uStack_5c = 10;
  uStack_60 = 0x12ed2b;
  uStack_88 = 1;
  auStack_80 = ZEXT816(0);
  auStack_70 = ZEXT816(0);
  auStack_e0 = ZEXT816(0);
  auStack_d0 = ZEXT816(0);
  uStack_c0 = 0xa0012ed2b;
  uStack_e8 = CONCAT71(uStack_87,1);
  unnamed_function_7016(auStack_28,&uStack_c0,&uStack_e8);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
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
  return;
}



/* F6378   WASM index 6378  Address 0x8069d0a6 */

undefined1 (*) [16] unnamed_function_6378(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x24);
  *(undefined4 *)pauVar1[2] = *(undefined4 *)param1[2];
  pauVar1[1] = param1[1];
  *pauVar1 = *param1;
  return pauVar1;
}



/* F6379   WASM index 6379  Address 0x8069d0d5 */

void unnamed_function_6379(int *param1,undefined4 param2,undefined4 param3,char *param4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  double dVar4;
  longlong lVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  undefined8 uStack_120;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 auStack_e8 [2];
  undefined1 uStack_e0;
  double dStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [12];
  int *piStack_bc;
  undefined4 uStack_b8;
  undefined1 uStack_b0;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined4 uStack_88;
  undefined1 uStack_80;
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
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
  
  iVar8 = *param1;
  auStack_28 = *(undefined1 (*) [16])(iVar8 + 0xaf8);
  uStack_18 = *(undefined4 *)(iVar8 + 0xb08);
  piStack_14 = *(int **)(iVar8 + 0xb0c);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(iVar8 + 0xb10);
  piStack_c = *(int **)(iVar8 + 0xb14);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)(iVar8 + 0xb18);
  piStack_4 = *(int **)(iVar8 + 0xb1c);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  iVar8 = unnamed_function_5280(*(double *)(param1[1] + 0x28));
  uStack_ec = 4;
  uStack_f0 = 0x13b14c;
  uStack_d0 = 0;
  uStack_e0 = 2;
  auStack_e8[0] = 0x130e11;
  _auStack_c8 = ZEXT816(0);
  dStack_d8 = (double)iVar8;
  uStack_138 = 0x40013b14c;
  uVar3 = unnamed_function_7014(auStack_28,&uStack_138);
  iVar8 = unnamed_function_5749(uVar3);
  if (iVar8 == 0) {
    dVar4 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    dVar4 = (double)lVar5;
  }
  iVar8 = unnamed_function_5280(dVar4);
  uStack_f4 = 2;
  uStack_f8 = 0x139137;
  uStack_a0 = 0;
  uStack_b0 = 2;
  uStack_b8 = 0x13b189;
  _auStack_98 = ZEXT816(0);
  dStack_a8 = (double)iVar8;
  uStack_140 = 0x200139137;
  uVar3 = unnamed_function_7014(auStack_28,&uStack_140);
  iVar8 = unnamed_function_5749(uVar3);
  if (iVar8 == 0) {
    dVar4 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    dVar4 = (double)lVar5;
  }
  iVar8 = unnamed_function_5280(dVar4);
  uStack_54 = 3;
  uStack_70 = 0;
  uStack_80 = 2;
  uStack_88 = 0x1394b4;
  _auStack_68 = ZEXT816(0);
  dStack_78 = (double)iVar8;
  puStack_58 = auStack_e8;
  uStack_148 = CONCAT44(3,puStack_58);
  uVar2 = CONCAT44((int)((ulonglong)dVar4 >> 0x20),auStack_50);
  unnamed_function_5756(auStack_50,&uStack_148);
  piVar7 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar8 = piStack_5c[1], piStack_5c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_5c);
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar2);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar2);
    }
  }
  uVar3 = auStack_68._4_4_;
  if (((int *)auStack_68._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_68._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar2);
    iVar8 = *(int *)(uVar3 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
    }
  }
  piVar7 = uStack_70._4_4_;
  if ((uStack_70._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uStack_70._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uVar2);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar2);
    }
  }
  piVar7 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar8 = piStack_8c[1], piStack_8c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_8c);
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar2);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar2);
    }
  }
  uVar3 = auStack_98._4_4_;
  if (((int *)auStack_98._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_98._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(uVar2);
    iVar8 = *(int *)(uVar3 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
    }
  }
  piVar7 = uStack_a0._4_4_;
  if ((uStack_a0._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uStack_a0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uVar2);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar2);
    }
  }
  piVar7 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar8 = piStack_bc[1], piStack_bc[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar2);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar2);
    }
  }
  uVar3 = auStack_c8._4_4_;
  if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_c8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(uVar2);
    iVar8 = *(int *)(uVar3 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
    }
  }
  piVar7 = uStack_d0._4_4_;
  if ((uStack_d0._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),uStack_d0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uVar2);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar2);
    }
  }
  uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
  piVar7 = (int *)0x1c0b84;
  if (*param4 == '\x05') {
    piVar7 = *(int **)(param4 + 0x20);
  }
  iVar8 = piVar7[1];
  if (iVar8 != 0) {
    iVar6 = *piVar7;
    iVar9 = 0;
    do {
      piVar7 = (int *)(iVar9 + iVar6);
      uStack_128 = SUB168(*(undefined1 (*) [16])(piVar7 + 4),0);
      uStack_120 = SUB168(*(undefined1 (*) [16])(piVar7 + 4),8);
      iStack_118 = piVar7[8];
      iStack_114 = piVar7[9];
      iVar10 = (int)*(char *)((int)piVar7 + 0xb);
      iStack_fc = piVar7[1];
      if (-1 < iVar10) {
        iStack_fc = iVar10;
      }
      iStack_100 = *piVar7;
      if (-1 < iVar10) {
        iStack_100 = (int)piVar7;
      }
      if (iStack_114 != 0) {
        *(int *)(iStack_114 + 4) = *(int *)(iStack_114 + 4) + 1;
      }
      iStack_110 = piVar7[10];
      iStack_10c = piVar7[0xb];
      uVar1 = *(undefined8 *)(piVar7 + 10);
      if (iStack_10c != 0) {
        *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
      }
      iStack_108 = piVar7[0xc];
      iStack_104 = piVar7[0xd];
      if (iStack_104 != 0) {
        *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
      }
      uStack_150 = CONCAT44(iStack_fc,iStack_100);
      uStack_178 = uStack_128;
      auStack_170._8_4_ = iStack_118;
      auStack_170._0_8_ = uStack_120;
      auStack_170._12_4_ = iStack_114;
      auStack_160._8_4_ = iStack_108;
      auStack_160._0_8_ = uVar1;
      auStack_160._12_4_ = iStack_104;
      uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),auStack_50);
      unnamed_function_7016(auStack_50,&uStack_150,&uStack_178);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar9 = iVar9 + 0x38;
    } while (iVar8 * 0x38 != iVar9);
  }
  iVar8 = param1[2];
  uStack_130 = param3;
  uStack_12c = unnamed_function_14745(param3);
  uStack_180 = CONCAT44(uStack_12c,uStack_130);
  unnamed_function_5370(iVar8,param2,&uStack_180,auStack_50);
  if ((piStack_2c != (int *)0x0) && (iVar8 = piStack_2c[1], piStack_2c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar8 = piStack_2c[2];
    if ((iVar8 == 0) || (piStack_2c[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_34 != (int *)0x0) && (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar8 = piStack_34[2];
    if ((iVar8 == 0) || (piStack_34[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_3c != (int *)0x0) && (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar8 = piStack_3c[2];
    if ((iVar8 == 0) || (piStack_3c[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar7 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
    uVar2 = CONCAT44(uVar3,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar7 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
    uVar2 = CONCAT44(uVar3,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar7 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar7 = *(int **)(param4 + 0x24);
  if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
    uVar2 = CONCAT44(uVar3,piVar7);
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar7 = *(int **)(param4 + 0x1c);
  if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
    uVar2 = CONCAT44(uVar3,piVar7);
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar7 = *(int **)(param4 + 0x14);
  if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(CONCAT44(uVar3,piVar7));
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F6380   WASM index 6380  Address 0x8069da8a */

undefined4 * unnamed_function_6380(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x14);
  *puVar1 = *param1;
  *(undefined8 *)(puVar1 + 1) = *(undefined8 *)(param1 + 1);
  puVar1[3] = param1[3];
  iVar2 = param1[4];
  puVar1[4] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F6381   WASM index 6381  Address 0x8069dad2 */

void unnamed_function_6381(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x10);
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



/* F6382   WASM index 6382  Address 0x8069db36 */

undefined1 (*) [16] unnamed_function_6382(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x18);
  *pauVar1 = *param1;
  *(undefined4 *)pauVar1[1] = *(undefined4 *)param1[1];
  iVar2 = *(int *)(param1[1] + 4);
  *(int *)(pauVar1[1] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return pauVar1;
}



/* F6383   WASM index 6383  Address 0x8069db76 */

undefined4 * unnamed_function_6383(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x24);
  *puVar1 = *param1;
  *(undefined8 *)(puVar1 + 1) = *(undefined8 *)(param1 + 1);
  puVar1[3] = param1[3];
  iVar2 = param1[4];
  puVar1[4] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 5) = *(undefined1 (*) [16])(param1 + 5);
  return puVar1;
}



/* F6384   WASM index 6384  Address 0x8069dbca */

void unnamed_function_6384(undefined4 param1)

{
  if (*(uint *)(iRam001e458c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e458c + 4) * 4))(uRam001e4580);
  }
  return;
}



/* F6385   WASM index 6385  Address 0x8069dbea */

void unnamed_function_6385(undefined4 param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  if (*(char *)(iRam001e458c + 8) == '\0') {
    (**(code **)((ulonglong)uRam001e4588 * 4))(0x1e4580,param2,param3,param4);
  }
  return;
}



/* F6386   WASM index 6386  Address 0x8069dc13 */

void unnamed_function_6386(undefined4 param1,undefined4 param2,undefined4 *param3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  uVar1 = param3[2];
  uVar2 = *param3;
  uVar3 = param3[1];
  puVar4 = (uint *)param3[3];
  if (*puVar4 != 0) {
    uVar2 = (**(code **)((ulonglong)*puVar4 * 4))(uVar2);
  }
  iStack_4 = 0x196f90;
  uStack_8 = 0x1e7c;
  apuStack_10[0] = (undefined4 *)export::_Znwm(0x10);
  apuStack_10[0][1] = uVar3;
  *apuStack_10[0] = uVar2;
  apuStack_10[0][3] = puVar4;
  apuStack_10[0][2] = uVar1;
  uVar5 = puVar4[1];
  unnamed_function_6476(param1,param2,apuStack_10);
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
  }
  puVar6 = (uint *)0x1743cc;
  if (uVar5 == 0) {
    puVar6 = puVar4;
  }
  if (puVar6[1] != 0) {
    (**(code **)((ulonglong)puVar6[1] * 4))(uVar2);
  }
  return;
}



/* F6387   WASM index 6387  Address 0x8069dccf */

void unnamed_function_6387(int *param1,undefined4 param2,undefined4 param3)

{
  (**(code **)((ulonglong)*(uint *)(*param1 + 8) * 4))(*param1,param2,param3);
  return;
}



/* F6388   WASM index 6388  Address 0x8069dce5 */

void unnamed_function_6388(void)

{
  unnamed_function_6479(0x11);
  return;
}



/* F6389   WASM index 6389  Address 0x8069dcee */

void unnamed_function_6389(undefined8 *param1)

{
  int iVar1;
  
  iVar1 = iRam001e458c;
  iRam001e458c = 0x1743cc;
  uRam001e4588 = 0;
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))((undefined4)uRam001e4580);
  }
  uRam001e4580 = *param1;
  uRam001e4588 = *(undefined4 *)(param1 + 1);
  iRam001e458c = *(undefined4 *)((int)param1 + 0xc);
  *(undefined4 *)(param1 + 1) = 0;
  *(undefined4 *)((int)param1 + 0xc) = 0x1743cc;
  return;
}



/* F6390_data_ui_channel_serverTable   WASM index 6390  Address 0x8069dd65 */

void unnamed_function_6390(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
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
  unnamed_function_6475(&uStack_8,uVar1);
  uStack_10 = uStack_8;
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F6391_data_ui_channel_watchScreen   WASM index 6391  Address 0x8069ddb4 */

void unnamed_function_6391(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 *param2_00;
  longlong lVar8;
  double param1_00;
  undefined1 auStack_20 [16];
  int *apiStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  uVar6 = unnamed_function_7012(param3,0);
  iVar7 = unnamed_function_5749(uVar6);
  if (iVar7 == 0) {
    param1_00 = unnamed_function_5753(uVar6);
  }
  else {
    lVar8 = unnamed_function_5751(uVar6);
    param1_00 = (double)lVar8;
  }
  iVar7 = unnamed_function_5280(param1_00);
  iStack_4 = 0x196f90;
  uStack_8 = 0x1e7c;
  uVar6 = (undefined4)((ulonglong)param1_00 >> 0x20);
  apiStack_10[0] = (int *)export::_Znwm(0x10);
  apiStack_10[0][3] = 0x196ef0;
  apiStack_10[0][2] = 0x1e7d;
  *apiStack_10[0] = iVar7;
  unnamed_function_6476(auStack_20,iVar7,apiStack_10);
  if (*(uint *)(iStack_4 + 4) != 0) {
    uVar5 = CONCAT44(uVar6,apiStack_10[0]);
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
  }
  if (cRam001e45a0 == '\0') {
    piRam001e4594 = (int *)0x1e4598;
    uRam001e4598 = 0;
    unnamed_function_14685(0x1e7e);
    cRam001e45a0 = '\x01';
  }
  puVar1 = (undefined8 *)uRam001e4598;
  if ((undefined8 *)uRam001e4598 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x1e4598;
    puVar4 = (undefined8 *)0x1e4598;
  }
  else {
    do {
      while (param2_00 = puVar1, puVar3 = param2_00, iVar7 < *(int *)(param2_00 + 2)) {
        puVar1 = *(undefined8 **)param2_00;
        puVar4 = param2_00;
        if (*(undefined8 **)param2_00 == (undefined8 *)0x0) goto code_r0x8069ded1;
      }
      if (*(int *)(param2_00 + 2) == iVar7) goto code_r0x8069df3f;
      puVar1 = *(undefined8 **)((int)param2_00 + 4);
    } while (*(undefined8 **)((int)param2_00 + 4) != (undefined8 *)0x0);
    puVar4 = (undefined8 *)((int)param2_00 + 4);
  }
code_r0x8069ded1:
  param2_00 = (undefined8 *)export::_Znwm(0x24);
  *param2_00 = 0;
  *(undefined8 **)puVar4 = param2_00;
  *(undefined4 *)(param2_00 + 4) = 0x1743cc;
  *(undefined4 *)((int)param2_00 + 0x1c) = 0x8a4;
  *(int *)(param2_00 + 2) = iVar7;
  *(undefined8 **)(param2_00 + 1) = puVar3;
  piVar2 = (int *)*piRam001e4594;
  if ((int *)*piRam001e4594 == (int *)0x0) {
    piVar2 = piRam001e4594;
  }
  piRam001e4594 = piVar2;
  unnamed_function_395((undefined8 *)uRam001e4598,param2_00);
  uRam001e4598 = CONCAT44(uRam001e4598._4_4_ + 1,(undefined8 *)uRam001e4598);
code_r0x8069df3f:
  *(undefined4 *)((int)param2_00 + 0x1c) = 0;
  iVar7 = *(int *)(param2_00 + 4);
  *(undefined4 *)(param2_00 + 4) = 0x1743cc;
  if (*(uint *)(iVar7 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))
              (CONCAT44(uVar6,*(undefined4 *)((int)param2_00 + 0x14)));
  }
  *(undefined1 (*) [16])((int)param2_00 + 0x14) = auStack_20;
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6392   WASM index 6392  Address 0x8069dfb4 */

void unnamed_function_6392(int *param1,int param2,undefined1 (*param3) [16])

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 auStack_f8 [2];
  undefined1 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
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
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 7;
  uStack_8 = 0x13d4ec;
  auStack_f8[0] = 0x13aa6f;
  uStack_e0 = 0;
  uStack_f0 = 2;
  auStack_d8 = ZEXT816(0);
  uStack_b0 = 0;
  dStack_b8 = (double)param2;
  uStack_c0 = 2;
  uStack_c8 = 0x1460d2;
  auStack_a8 = ZEXT816(0);
  uStack_98 = 0x13db13;
  auStack_90 = *param3;
  uStack_80 = *(undefined4 *)param3[1];
  iStack_7c = *(int *)(param3[1] + 4);
  dStack_e8 = (double)*param1;
  if (iStack_7c != 0) {
    *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
  }
  uStack_78 = *(undefined4 *)(param3[1] + 8);
  iStack_74 = *(int *)(param3[1] + 0xc);
  if (iStack_74 != 0) {
    *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
  }
  uStack_70 = *(undefined4 *)param3[2];
  iStack_6c = *(int *)(param3[2] + 4);
  if (iStack_6c != 0) {
    *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
  }
  uStack_58 = 0;
  uStack_60 = 3;
  uStack_68 = 0x148434;
  puStack_4c = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_4c + 0x17) = 5;
  *puStack_4c = 0x174328;
  *(undefined8 *)(puStack_4c + 1) = 0;
  *(undefined1 *)((int)puStack_4c + 0x11) = 0;
  *(undefined1 *)(puStack_4c + 4) = uRam0013d8c9;
  puStack_4c[3] = uRam0013d8c5;
  uStack_34 = 4;
  auStack_48 = ZEXT816(0);
  puStack_50 = puStack_4c + 3;
  puStack_38 = auStack_f8;
  uStack_100 = CONCAT44(4,puStack_38);
  unnamed_function_5756(auStack_30,&uStack_100);
  uStack_108 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_6993(&uStack_108,auStack_30);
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
    piVar2 = *(int **)((int)auStack_f8 + iVar1 + -4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)&uStack_108 + iVar1 + 4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)&iStack_10c + iVar1);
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



/* F6393   WASM index 6393  Address 0x8069e3d1 */

void unnamed_function_6393(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e4594;
  unnamed_function_6394(&uStack_4,uRam001e4598);
  return;
}



/* F6394   WASM index 6394  Address 0x8069e404 */

void unnamed_function_6394(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_6394(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (*(uint *)(param2[8] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param2[8] + 4) * 4))(param2[5]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F6395_data_ui_channel_unwatchScreen   WASM index 6395  Address 0x8069e441 */

void unnamed_function_6395(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  int *param2_00;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  longlong lVar7;
  double param1_00;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  ulonglong uStack_10;
  uint uStack_8;
  uint *puStack_4;
  
  if (cRam001e45a0 == '\0') {
    piRam001e4594 = (int *)0x1e4598;
    uRam001e4598 = 0;
    unnamed_function_14685(0x1e7e);
    cRam001e45a0 = '\x01';
  }
  uVar4 = unnamed_function_7012(param3,0);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar7 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar7;
  }
  iVar5 = unnamed_function_5280(param1_00);
  uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
  piVar8 = (int *)(int)uRam001e4598;
  while (param2_00 = (int *)0x1e4598, piVar8 != (int *)0x0) {
    while (param2_00 = piVar8, param2_00[4] <= iVar5) {
      if ((iVar5 == param2_00[4]) ||
         (piVar2 = param2_00 + 1, param2_00 = (int *)0x1e4598, piVar8 = (int *)*piVar2,
         (int *)*piVar2 == (int *)0x0)) goto code_r0x8069e4ef;
    }
    piVar8 = (int *)*param2_00;
  }
code_r0x8069e4ef:
  if (cRam001e45a0 == '\0') {
    piRam001e4594 = (int *)0x1e4598;
    uRam001e4598 = 0;
    unnamed_function_14685(0x1e7e);
    cRam001e45a0 = '\x01';
  }
  if (param2_00 != (int *)0x1e4598) {
    uStack_10 = *(ulonglong *)(param2_00 + 5);
    uVar9 = param2_00[7];
    puStack_4 = (uint *)param2_00[8];
    uStack_8 = uVar9;
    if (*puStack_4 != 0) {
      uVar3 = CONCAT44(uVar4,(int)uStack_10);
      uVar6 = (**(code **)((ulonglong)*puStack_4 * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      uStack_10 = CONCAT44(uStack_10._4_4_,uVar6);
      if (cRam001e45a0 == '\0') {
        piRam001e4594 = (int *)0x1e4598;
        uRam001e4598 = 0;
        unnamed_function_14685(0x1e7e);
        cRam001e45a0 = '\x01';
      }
    }
    piVar8 = param2_00;
    piVar2 = (int *)param2_00[1];
    if ((int *)param2_00[1] == (int *)0x0) {
      do {
        piVar10 = (int *)piVar8[2];
        bVar1 = piVar8 != (int *)*piVar10;
        piVar8 = piVar10;
      } while (bVar1);
    }
    else {
      do {
        piVar10 = piVar2;
        piVar2 = (int *)*piVar10;
      } while ((int *)*piVar10 != (int *)0x0);
    }
    if (param2_00 != piRam001e4594) {
      piVar10 = piRam001e4594;
    }
    piRam001e4594 = piVar10;
    uRam001e4598 = CONCAT44(uRam001e4598._4_4_ + -1,(int)uRam001e4598);
    unnamed_function_867((int)uRam001e4598,param2_00);
    if (*(uint *)(param2_00[8] + 4) != 0) {
      uVar3 = CONCAT44(uVar4,param2_00[5]);
      (**(code **)((ulonglong)*(uint *)(param2_00[8] + 4) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    unnamed_function_14769(param2_00);
    (**(code **)((ulonglong)uVar9 * 4))(CONCAT44(uVar4,&uStack_10));
    if (puStack_4[1] != 0) {
      (**(code **)((ulonglong)puStack_4[1] * 4))(uStack_10 & 0xffffffff);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6396_data_ui_channel_sendScreen   WASM index 6396  Address 0x8069e685 */

void unnamed_function_6396(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 param3_00;
  uint uVar4;
  double dVar5;
  longlong lVar6;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar1);
  }
  else {
    lVar6 = unnamed_function_5751(uVar1);
    dVar5 = (double)lVar6;
  }
  uVar1 = unnamed_function_5280(dVar5);
  uVar3 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    dVar5 = (double)lVar6;
  }
  uVar3 = unnamed_function_5280(dVar5);
  param3_00 = unnamed_function_7012(param3,2);
  uVar4 = unnamed_function_6478(uVar1,uVar3,param3_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar4;
  return;
}



/* F6397_data_ui_channel_openScreen   WASM index 6397  Address 0x8069e706 */

void unnamed_function_6397(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  double param1_00;
  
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
  uVar3 = unnamed_function_6479(uVar1);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar3;
  return;
}



/* F6398_data_ui_channel_listen   WASM index 6398  Address 0x8069e75f */

void unnamed_function_6398(undefined8 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 param1_00;
  int iVar2;
  
  param1_00 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5754(param1_00);
  iVar1 = iRam001e458c;
  iRam001e458c = 0x1743cc;
  uRam001e4588 = 0;
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(uRam001e4580);
  }
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 3) = ZEXT816(0);
  iRam001e458c = 0x196f40;
  if (iVar2 == 0) {
    iRam001e458c = 0x1743cc;
  }
  uRam001e4588 = 0x1e7f;
  if (iVar2 == 0) {
    uRam001e4588 = 0x1e80;
  }
  return;
}



/* F6399   WASM index 6399  Address 0x8069e800 */

void unnamed_function_6399(undefined4 param1,int param2,int param3,undefined1 (*param4) [16])

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 auStack_f8 [2];
  undefined1 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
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
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 7;
  uStack_8 = 0x13d4ec;
  uStack_e0 = 0;
  dStack_e8 = (double)param2;
  uStack_f0 = 2;
  auStack_f8[0] = 0x13aa6f;
  auStack_d8 = ZEXT816(0);
  uStack_b0 = 0;
  dStack_b8 = (double)param3;
  uStack_c0 = 2;
  uStack_c8 = 0x1460d2;
  auStack_a8 = ZEXT816(0);
  uStack_98 = 0x13db13;
  auStack_90 = *param4;
  uStack_80 = *(undefined4 *)param4[1];
  iStack_7c = *(int *)(param4[1] + 4);
  if (iStack_7c != 0) {
    *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
  }
  uStack_78 = *(undefined4 *)(param4[1] + 8);
  iStack_74 = *(int *)(param4[1] + 0xc);
  if (iStack_74 != 0) {
    *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
  }
  uStack_70 = *(undefined4 *)param4[2];
  iStack_6c = *(int *)(param4[2] + 4);
  if (iStack_6c != 0) {
    *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
  }
  uStack_58 = 0;
  uStack_60 = 3;
  uStack_68 = 0x148434;
  puStack_4c = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_4c + 0x17) = 6;
  *puStack_4c = 0x174328;
  *(undefined8 *)(puStack_4c + 1) = 0;
  *(undefined1 *)((int)puStack_4c + 0x12) = 0;
  *(undefined2 *)(puStack_4c + 4) = uRam0013a79e;
  puStack_4c[3] = uRam0013a79a;
  uStack_34 = 4;
  auStack_48 = ZEXT816(0);
  puStack_50 = puStack_4c + 3;
  puStack_38 = auStack_f8;
  uStack_100 = CONCAT44(4,puStack_38);
  unnamed_function_5756(auStack_30,&uStack_100);
  uStack_108 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_6993(&uStack_108,auStack_30);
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
    piVar2 = *(int **)((int)auStack_f8 + iVar1 + -4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)&uStack_108 + iVar1 + 4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)&iStack_10c + iVar1);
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


