
/* F2400_textures_set16BitTextures   WASM index 2400  Address 0x80284776 */

void unnamed_function_2400(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  uVar1 = unnamed_function_7014(param3,&uStack_10);
  uVar1 = unnamed_function_7010(uVar1);
  uRam001e3139 = (undefined1)uVar1;
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F2401_textures_mayMount   WASM index 2401  Address 0x802847ec */

void unnamed_function_2401(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_14 = 4;
  uStack_18 = 0x1439bf;
  uStack_30 = 0x4001439bf;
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
  uVar2 = unnamed_function_3980(&uStack_10);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar2;
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F2402_textures_mountStats   WASM index 2402  Address 0x802848cc */

void unnamed_function_2402(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined8 uStack_170;
  double dStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  int *piStack_88;
  int iStack_84;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  int *piStack_58;
  int iStack_54;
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
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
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
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  piStack_3c = (int *)0x0;
  uStack_50 = 5;
  piStack_2c = (int *)export::_Znwm(0x18);
  piStack_2c[5] = 0;
  *piStack_2c = 0x174360;
  *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
  piStack_30 = piStack_2c + 3;
  if (piRam001e3144 != (int *)0x0) {
    uStack_70 = 0;
    uStack_80 = 2;
    auStack_68 = ZEXT816(0);
    piVar2 = piRam001e3144;
    do {
      iVar3 = (int)*(char *)((int)piVar2 + 0x13);
      iStack_54 = piVar2[3];
      if (-1 < iVar3) {
        iStack_54 = iVar3;
      }
      piStack_58 = (int *)piVar2[2];
      if (-1 < iVar3) {
        piStack_58 = piVar2 + 2;
      }
      auStack_128 = auStack_68;
      uStack_130 = uStack_70;
      uStack_140 = CONCAT71(uStack_7f,uStack_80);
      dStack_138 = (double)piVar2[5];
      uStack_118 = CONCAT44(iStack_54,piStack_58);
      dStack_78 = dStack_138;
      unnamed_function_7016(&uStack_28,&uStack_118,&uStack_140);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  if (piRam001e3158 != (int *)0x0) {
    uStack_a0 = 0;
    uStack_b0 = 2;
    auStack_98 = ZEXT816(0);
    piVar2 = piRam001e3158;
    do {
      iVar3 = (int)*(char *)((int)piVar2 + 0x13);
      iStack_84 = piVar2[3];
      if (-1 < iVar3) {
        iStack_84 = iVar3;
      }
      piStack_88 = (int *)piVar2[2];
      if (-1 < iVar3) {
        piStack_88 = piVar2 + 2;
      }
      auStack_158 = auStack_98;
      uStack_160 = uStack_a0;
      uStack_170 = CONCAT71(uStack_af,uStack_b0);
      dStack_168 = (double)piVar2[5];
      uStack_148 = CONCAT44(iStack_84,piStack_88);
      dStack_a8 = dStack_168;
      unnamed_function_7016(&uStack_50,&uStack_148,&uStack_170);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  uStack_b4 = 6;
  uStack_b8 = 0x134299;
  uStack_1a0 = CONCAT71(uStack_27,uStack_28);
  uStack_d8 = uStack_20;
  uStack_d0 = uStack_18;
  piStack_cc = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_c8 = (undefined4)uStack_10;
  iStack_c4 = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_c0 = piStack_8;
  piStack_bc = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_178 = 0x600134299;
  auStack_198._8_4_ = uStack_18;
  auStack_198._0_8_ = uStack_20;
  auStack_198._12_4_ = piStack_14;
  auStack_188._8_4_ = piStack_8;
  auStack_188._0_8_ = uStack_10;
  auStack_188._12_4_ = piStack_4;
  uStack_e0 = uStack_1a0;
  unnamed_function_7016(param1,&uStack_178,&uStack_1a0);
  uStack_e4 = 7;
  uStack_e8 = 0x1468e7;
  uStack_1d0 = CONCAT71(uStack_4f,uStack_50);
  uStack_108 = uStack_48;
  uStack_100 = uStack_40;
  piStack_fc = piStack_3c;
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_f8 = (undefined4)uStack_38;
  iStack_f4 = (int)uStack_38._4_4_;
  if (uStack_38._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_38._4_4_ + 4) = *(int *)((int)uStack_38._4_4_ + 4) + 1;
  }
  piStack_f0 = piStack_30;
  piStack_ec = piStack_2c;
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  uStack_1a8 = 0x7001468e7;
  auStack_1c8._8_4_ = uStack_40;
  auStack_1c8._0_8_ = uStack_48;
  auStack_1c8._12_4_ = piStack_3c;
  auStack_1b8._8_4_ = piStack_30;
  auStack_1b8._0_8_ = uStack_38;
  auStack_1b8._12_4_ = piStack_2c;
  uStack_110 = uStack_1d0;
  unnamed_function_7016(param1,&uStack_1a8,&uStack_1d0);
  piVar2 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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



/* F2403_texsrc_ask   WASM index 2403  Address 0x80284f89 */

void unnamed_function_2403(undefined1 *param1,undefined4 param2)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ulonglong uVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined1 (*pauVar9) [16];
  undefined4 *puVar10;
  undefined1 (**ppauVar11) [16];
  undefined8 *puVar12;
  int iVar13;
  short *psVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined8 uStack_1b0;
  double dStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 *puStack_100;
  undefined4 *puStack_fc;
  undefined8 *puStack_f8;
  undefined4 uStack_f4;
  char *pcStack_f0;
  undefined4 uStack_ec;
  undefined2 uStack_e8;
  undefined1 uStack_e6;
  undefined1 uStack_e1;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  char cStack_c9;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_98;
  undefined2 uStack_94;
  undefined1 uStack_92;
  char cStack_8d;
  uint uStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 (*pauStack_28) [16];
  uint uStack_24;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [8];
  undefined8 uStack_8;
  
  pauStack_28 = (undefined1 (*) [16])0x1384fa;
  uStack_24 = 3;
  uStack_108 = 0x3001384fa;
  pcVar7 = (char *)unnamed_function_7014(param2,&uStack_108);
  uStack_b0 = 0x138a35;
  cStack_8d = '\x06';
  uStack_98 = uRam00147ba8;
  uStack_94 = uRam00147bac;
  uStack_92 = 0;
  uStack_ac = 2;
  uVar16 = (uint)(longlong)*(double *)(pcVar7 + 8);
  if (1 < (byte)(*pcVar7 - 1U)) {
    uVar16 = 0;
  }
  uStack_110 = 0x200138a35;
  uStack_8c = uVar16;
  pcVar7 = (char *)unnamed_function_7014(param2,&uStack_110);
  auStack_20[3] = 0;
  pauStack_28 = (undefined1 (*) [16])((uint)pauStack_28 & 0xffffff00);
  ppauVar11 = *(undefined1 (***) [16])(pcVar7 + 0x10);
  if (*pcVar7 != '\x03') {
    ppauVar11 = &pauStack_28;
  }
  if (*(char *)((int)ppauVar11 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_a8,*ppauVar11,ppauVar11[1]);
  }
  else {
    uStack_a0 = ppauVar11[2];
    uStack_a8 = *(undefined8 *)ppauVar11;
  }
  uStack_b4 = 4;
  uStack_b8 = 0x1353f1;
  uStack_118 = 0x4001353f1;
  uVar8 = unnamed_function_7014(param2,&uStack_118);
  pcVar7 = (char *)unnamed_function_7012(uVar8,0);
  cVar1 = *pcVar7;
  if (cVar1 == '\0') {
    uVar5 = (ulonglong)uStack_c8 >> 0x20;
    uStack_c8 = CONCAT44((uint)uVar5 & 0xffffff00,0x6c6c756e);
    uStack_c0 = CONCAT13(4,(undefined3)uStack_c0);
  }
  else if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 != '\x03')) {
    unnamed_function_3920(&uStack_c8,pcVar7);
  }
  else {
    puVar12 = (undefined8 *)0x1c0b90;
    if (*pcVar7 == '\x03') {
      puVar12 = *(undefined8 **)(pcVar7 + 0x10);
    }
    if (*(char *)((int)puVar12 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_c8,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
    }
    else {
      uStack_c0 = *(int *)(puVar12 + 1);
      uStack_c8 = *puVar12;
    }
  }
  uStack_dc = 4;
  uStack_e0 = 0x144f8e;
  cStack_c9 = '\x01';
  uStack_120 = 0x400144f8e;
  pcVar7 = (char *)unnamed_function_7014(param2,&uStack_120);
  uStack_e1 = 6;
  uStack_e6 = 0;
  uStack_ec = uRam00141179;
  uStack_e8 = uRam0014117d;
  puVar12 = *(undefined8 **)(pcVar7 + 0x10);
  if (*pcVar7 != '\x03') {
    puVar12 = (undefined8 *)&uStack_ec;
  }
  if (*(char *)((int)puVar12 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_d8,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
  }
  else {
    uStack_d0 = *(int *)(puVar12 + 1);
    uStack_d8 = *puVar12;
  }
  iVar13 = (int)uStack_d0._3_1_;
  pcStack_f0 = &cStack_c9;
  puStack_f8 = &uStack_c8;
  puStack_fc = &uStack_98;
  puStack_100 = &uStack_a8;
  iVar17 = uStack_d8._4_4_;
  if (-1 < iVar13) {
    iVar17 = iVar13;
  }
  uStack_f4 = uVar8;
  if (iVar17 == 2) {
    psVar14 = (short *)uStack_d8;
    if (-1 < iVar13) {
      psVar14 = (short *)&uStack_d8;
    }
    if ((*psVar14 == 0x6370) && ((bRam001e2461 & 1) != 0)) {
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uStack_8;
      _auStack_10 = auVar3 << 0x40;
      auStack_20 = ZEXT816(0);
      pauStack_28 = (undefined1 (*) [16])CONCAT31(pauStack_28._1_3_,5);
      puVar10 = (undefined4 *)export::_Znwm(0x18);
      puVar10[5] = 0;
      *puVar10 = 0x174360;
      *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
      uStack_2c = 6;
      uStack_30 = 0x14414c;
      uStack_58 = CONCAT31(uStack_58._1_3_,1);
      auStack_50 = ZEXT816(0);
      auStack_40 = ZEXT816(0);
      auStack_138 = ZEXT816(0);
      uStack_8._0_4_ = puVar10 + 3;
      uStack_8._4_4_ = puVar10;
      auStack_148 = ZEXT816(0);
      uStack_128 = 0x60014414c;
      uStack_150 = CONCAT44(uStack_54,uStack_58);
      unnamed_function_7016(&pauStack_28,&uStack_128,&uStack_150);
      unnamed_function_3927(&pauStack_28);
      piVar6 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar17 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
        iVar17 = piVar6[2];
        if ((iVar17 == 0) || (piVar6[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar8 = auStack_10._4_4_;
      if (((int *)auStack_10._4_4_ != (int *)0x0) &&
         (iVar17 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar17 + -1,
         iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
        iVar17 = *(int *)(uVar8 + 8);
        if ((iVar17 == 0) || (*(int *)(uVar8 + 8) = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
        }
      }
      uVar8 = auStack_20._12_4_;
      if (((int *)auStack_20._12_4_ != (int *)0x0) &&
         (iVar17 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar17 + -1,
         iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
        iVar17 = *(int *)(uVar8 + 8);
        if ((iVar17 == 0) || (*(int *)(uVar8 + 8) = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
        }
      }
      unnamed_function_2404(&puStack_100);
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uStack_8;
      _auStack_10 = auVar4 << 0x40;
      auStack_20 = ZEXT816(0);
      pauStack_28 = (undefined1 (*) [16])CONCAT31(pauStack_28._1_3_,5);
      puVar10 = (undefined4 *)export::_Znwm(0x18);
      puVar10[5] = 0;
      *puVar10 = 0x174360;
      *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
      uStack_5c = 6;
      uStack_60 = 0x14414c;
      uStack_88 = 1;
      auStack_168 = ZEXT816(0);
      uStack_78 = 0;
      uStack_80 = 0x3ff0000000000000;
      uStack_8._0_4_ = puVar10 + 3;
      uStack_8._4_4_ = puVar10;
      uStack_178 = 0x3ff0000000000000;
      uStack_170 = 0;
      uStack_158 = 0x60014414c;
      uStack_180 = CONCAT71(uStack_87,1);
      auStack_70 = auStack_168;
      unnamed_function_7016(&pauStack_28,&uStack_158,&uStack_180);
      unnamed_function_3927(&pauStack_28);
      piVar6 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar17 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
        iVar17 = piVar6[2];
        if ((iVar17 == 0) || (piVar6[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar8 = auStack_10._4_4_;
      if (((int *)auStack_10._4_4_ != (int *)0x0) &&
         (iVar17 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar17 + -1,
         iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
        iVar17 = *(int *)(uVar8 + 8);
        if ((iVar17 == 0) || (*(int *)(uVar8 + 8) = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
        }
      }
      uVar8 = auStack_20._12_4_;
      if (((int *)auStack_20._12_4_ != (int *)0x0) &&
         (iVar17 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar17 + -1,
         iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
        iVar17 = *(int *)(uVar8 + 8);
        if ((iVar17 == 0) || (*(int *)(uVar8 + 8) = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
        }
      }
      goto code_r0x802856ce;
    }
  }
  unnamed_function_2404(&puStack_100);
code_r0x802856ce:
  if (uStack_d0 < 0) {
    unnamed_function_14769((short *)uStack_d8);
  }
  if (cStack_c9 == '\0') {
    iVar13 = (int)uStack_a0._3_1_;
    iVar17 = uStack_a8._4_4_;
    if (-1 < iVar13) {
      iVar17 = iVar13;
    }
    uVar15 = iVar17 + 0x13;
    if (0x7fffffee < uVar15) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    puVar12 = (undefined8 *)uStack_a8;
    if (uVar15 < 0xb) {
      auStack_20[3] = (char)uVar15;
      pauVar9 = (undefined1 (*) [16])&pauStack_28;
    }
    else {
      pauVar9 = (undefined1 (*) [16])export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
      auStack_20._0_4_ = (uVar15 & 0x7ffffff0) + 0x80000010;
      pauStack_28 = pauVar9;
      uStack_24 = uVar15;
    }
    *(undefined4 *)(*pauVar9 + 0xf) = uRam0016dc14;
    auVar2[0xf] = (undefined1)uRam0016dc14;
    auVar2._0_15_ = auRam0016dc05;
    *pauVar9 = auVar2;
    if (iVar17 != 0) {
      if (-1 < iVar13) {
        puVar12 = &uStack_a8;
      }
      memory_copy(0,0,iVar17,puVar12,pauVar9[1] + 3);
    }
    (pauVar9[1] + 3)[iVar17] = 0;
    unnamed_function_2346(&uStack_98,&pauStack_28);
    if (auStack_20[3] < '\0') {
      unnamed_function_14769(pauStack_28);
    }
  }
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar10 = (undefined4 *)export::_Znwm(0x18);
  puVar10[5] = 0;
  *puVar10 = 0x174360;
  *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar10;
  *(undefined4 **)(param1 + 0x20) = puVar10 + 3;
  uStack_54 = 3;
  uStack_58 = 0x1384fa;
  pauStack_28 = (undefined1 (*) [16])CONCAT31(pauStack_28._1_3_,2);
  dStack_1a8 = (double)uVar16;
  auStack_20._8_8_ = 0;
  auStack_20._0_8_ = dStack_1a8;
  _auStack_10 = ZEXT816(0);
  uStack_1a0 = 0;
  auStack_198 = ZEXT816(0);
  uStack_188 = 0x3001384fa;
  uStack_1b0 = CONCAT44(uStack_24,pauStack_28);
  unnamed_function_7016(param1,&uStack_188,&uStack_1b0);
  if (uStack_c0 < 0) {
    unnamed_function_14769((undefined4)uStack_c8);
  }
  if ((int)uStack_a0 < 0) {
    unnamed_function_14769((undefined8 *)uStack_a8);
  }
  if (cStack_8d < '\0') {
    unnamed_function_14769(uStack_98);
  }
  return;
}



/* F2404   WASM index 2404  Address 0x8028593e */

void unnamed_function_2404(undefined4 *param1)

{
  char cVar1;
  double param3;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  longlong *plVar6;
  int iVar7;
  longlong *plVar8;
  int *piVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined8 uStack_110;
  undefined8 uStack_108;
  int iStack_100;
  undefined4 uStack_fc;
  undefined8 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined8 uStack_e8;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined8 *puStack_d8;
  undefined4 uStack_d4;
  uint uStack_d0;
  int iStack_cc;
  uint auStack_c4 [2];
  char cStack_b9;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int iStack_84;
  undefined8 uStack_80;
  int iStack_78;
  undefined4 uStack_74;
  undefined8 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined8 uStack_60;
  int iStack_58;
  undefined4 uStack_54;
  undefined8 *puStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  int iStack_38;
  undefined4 uStack_34;
  undefined8 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined8 uStack_20;
  int iStack_18;
  undefined4 uStack_14;
  undefined8 *puStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  int iStack_4;
  
  plVar6 = (longlong *)*param1;
  iVar7 = *(int *)((int)plVar6 + 4);
  iVar11 = (int)*(char *)((int)plVar6 + 0xb);
  iVar14 = iVar7;
  if (-1 < iVar11) {
    iVar14 = iVar11;
  }
  if (iVar14 == 8) {
    plVar8 = *(longlong **)plVar6;
    if (-1 < iVar11) {
      plVar8 = plVar6;
    }
    if (*plVar8 == 0x74736566696e616d) {
      unnamed_function_3928(&uStack_a8,uRam001ddf04);
      puVar10 = (undefined8 *)param1[1];
      if (*(char *)((int)puVar10 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_20,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
      }
      else {
        iStack_18 = *(int *)(puVar10 + 1);
        uStack_20 = *puVar10;
      }
      iStack_4 = 0x17b134;
      uStack_8 = 0x956;
      uVar13 = *(undefined4 *)((int)puVar10 + 0xc);
      uStack_14 = uVar13;
      puStack_10 = (undefined8 *)export::_Znwm(0x10);
      if (iStack_18 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_10,(undefined4)uStack_20,uStack_20._4_4_);
        uVar13 = uStack_14;
      }
      else {
        *(int *)(puStack_10 + 1) = iStack_18;
        *puStack_10 = uStack_20;
      }
      *(undefined4 *)((int)puStack_10 + 0xc) = uVar13;
      pcVar4 = (char *)uStack_a8;
      if (*(char *)uStack_a8 == '\x01') {
        if (((char *)uStack_a8)[1] == '\0') {
          (**(code **)((ulonglong)uStack_8 * 4))(&puStack_10,(char *)uStack_a8 + 8);
        }
      }
      else {
        if (*(int *)((char *)uStack_a8 + 0x40) == *(int *)((char *)uStack_a8 + 0x44)) {
          puVar10 = (undefined8 *)unnamed_function_180((char *)uStack_a8 + 0x3c,&puStack_10);
        }
        else {
          puVar10 = (undefined8 *)
                    (*(int *)((char *)uStack_a8 + 0x3c) + *(int *)((char *)uStack_a8 + 0x40) * 0x10)
          ;
          *puVar10 = CONCAT44(uStack_c,puStack_10);
          *(uint *)(puVar10 + 1) = uStack_8;
          *(int *)((int)puVar10 + 0xc) = iStack_4;
          if (*(int *)(iStack_4 + 4) != 0) {
            uStack_8 = 0;
            iStack_4 = 0x1743cc;
          }
          puVar10 = puVar10 + 2;
        }
        *(int *)(pcVar4 + 0x40) = (int)puVar10 - *(int *)(pcVar4 + 0x3c) >> 4;
      }
      puVar10 = (undefined8 *)param1[1];
      if (*(char *)((int)puVar10 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_40,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
      }
      else {
        iStack_38 = *(int *)(puVar10 + 1);
        uStack_40 = *puVar10;
      }
      iStack_24 = 0x17b144;
      uStack_28 = 0x957;
      uVar13 = *(undefined4 *)((int)puVar10 + 0xc);
      uStack_34 = uVar13;
      puStack_30 = (undefined8 *)export::_Znwm(0x10);
      if (iStack_38 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_30,(undefined4)uStack_40,uStack_40._4_4_);
        uVar13 = uStack_34;
      }
      else {
        *(int *)(puStack_30 + 1) = iStack_38;
        *puStack_30 = uStack_40;
      }
      *(undefined4 *)((int)puStack_30 + 0xc) = uVar13;
      pcVar4 = (char *)uStack_a8;
      if (*(char *)uStack_a8 == '\x01') {
        iVar14 = 0x17b144;
        if (((char *)uStack_a8)[1] == '\x01') {
          unnamed_function_2346(puStack_30,(char *)uStack_a8 + 0x30);
        }
      }
      else {
        if (*(int *)((char *)uStack_a8 + 0x4c) == *(int *)((char *)uStack_a8 + 0x50)) {
          puVar10 = (undefined8 *)unnamed_function_180((char *)uStack_a8 + 0x48,&puStack_30);
        }
        else {
          puVar10 = (undefined8 *)
                    (*(int *)((char *)uStack_a8 + 0x48) + *(int *)((char *)uStack_a8 + 0x4c) * 0x10)
          ;
          *(undefined4 *)((int)puVar10 + 0xc) = 0x17b144;
          *puVar10 = CONCAT44(uStack_2c,puStack_30);
          *(undefined4 *)(puVar10 + 1) = 0x957;
          iStack_24 = 0x1743cc;
          uStack_28 = 0;
          puVar10 = puVar10 + 2;
        }
        *(int *)(pcVar4 + 0x4c) = (int)puVar10 - *(int *)(pcVar4 + 0x48) >> 4;
        iVar14 = iStack_24;
      }
      if (*(uint *)(iVar14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar14 + 4) * 4))(puStack_30);
      }
      if (iStack_38 < 0) {
        unnamed_function_14769((undefined4)uStack_40);
      }
      if (*(uint *)(iStack_4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(puStack_10);
      }
      if (iStack_18 < 0) {
        unnamed_function_14769((undefined4)uStack_20);
      }
      if (uStack_a8._4_4_ == (int *)0x0) {
        return;
      }
      iVar14 = uStack_a8._4_4_[1];
      uStack_a8._4_4_[1] = iVar14 + -1;
      if (iVar14 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
      iVar14 = uStack_a8._4_4_[2];
      if ((iVar14 != 0) && (uStack_a8._4_4_[2] = iVar14 + -1, iVar14 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 0x10) * 4))(uStack_a8._4_4_);
      return;
    }
  }
  else if (iVar14 == 5) {
    plVar8 = *(longlong **)plVar6;
    if (-1 < iVar11) {
      plVar8 = plVar6;
    }
    if ((int)*plVar8 == 0x63746566 && *(char *)((int)plVar8 + 4) == 'h') {
      uVar13 = param1[2];
      param3 = NAN;
      pcVar4 = (char *)unnamed_function_7012(param1[3],1);
      if (*pcVar4 == '\x02') {
        param3 = *(double *)(pcVar4 + 8);
      }
      else if (*pcVar4 == '\x03') {
        piVar2 = (int *)0x1c0b90;
        if (*pcVar4 == '\x03') {
          piVar2 = *(int **)(pcVar4 + 0x10);
        }
        piVar9 = (int *)*piVar2;
        if (-1 < *(char *)((int)piVar2 + 0xb)) {
          piVar9 = piVar2;
        }
        param3 = unnamed_function_14765(piVar9,0);
      }
      unnamed_function_3930(&uStack_a8,uVar13,param3);
      puVar10 = (undefined8 *)param1[1];
      if (*(char *)((int)puVar10 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_60,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
      }
      else {
        iStack_58 = *(int *)(puVar10 + 1);
        uStack_60 = *puVar10;
      }
      iStack_44 = 0x17b154;
      uStack_48 = 0x958;
      uVar13 = *(undefined4 *)((int)puVar10 + 0xc);
      uStack_54 = uVar13;
      puStack_50 = (undefined8 *)export::_Znwm(0x10);
      if (iStack_58 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_50,(undefined4)uStack_60,uStack_60._4_4_);
        uVar13 = uStack_54;
      }
      else {
        *(int *)(puStack_50 + 1) = iStack_58;
        *puStack_50 = uStack_60;
      }
      *(undefined4 *)((int)puStack_50 + 0xc) = uVar13;
      pcVar4 = (char *)uStack_a8;
      if (*(char *)uStack_a8 == '\x01') {
        if (((char *)uStack_a8)[1] == '\0') {
          (**(code **)((ulonglong)uStack_48 * 4))(&puStack_50,(char *)uStack_a8 + 4);
        }
      }
      else {
        if (*(int *)((char *)uStack_a8 + 0x1c) == *(int *)((char *)uStack_a8 + 0x20)) {
          puVar10 = (undefined8 *)unnamed_function_180((char *)uStack_a8 + 0x18,&puStack_50);
        }
        else {
          puVar10 = (undefined8 *)
                    (*(int *)((char *)uStack_a8 + 0x18) + *(int *)((char *)uStack_a8 + 0x1c) * 0x10)
          ;
          *puVar10 = CONCAT44(uStack_4c,puStack_50);
          *(uint *)(puVar10 + 1) = uStack_48;
          *(int *)((int)puVar10 + 0xc) = iStack_44;
          if (*(int *)(iStack_44 + 4) != 0) {
            uStack_48 = 0;
            iStack_44 = 0x1743cc;
          }
          puVar10 = puVar10 + 2;
        }
        *(int *)(pcVar4 + 0x1c) = (int)puVar10 - *(int *)(pcVar4 + 0x18) >> 4;
      }
      puVar10 = (undefined8 *)param1[1];
      if (*(char *)((int)puVar10 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_80,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
      }
      else {
        iStack_78 = *(int *)(puVar10 + 1);
        uStack_80 = *puVar10;
      }
      iStack_64 = 0x17b164;
      uStack_68 = 0x959;
      uVar13 = *(undefined4 *)((int)puVar10 + 0xc);
      uStack_74 = uVar13;
      puStack_70 = (undefined8 *)export::_Znwm(0x10);
      if (iStack_78 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_70,(undefined4)uStack_80,uStack_80._4_4_);
        uVar13 = uStack_74;
      }
      else {
        *(int *)(puStack_70 + 1) = iStack_78;
        *puStack_70 = uStack_80;
      }
      *(undefined4 *)((int)puStack_70 + 0xc) = uVar13;
      pcVar4 = (char *)uStack_a8;
      if (*(char *)uStack_a8 == '\x01') {
        iVar14 = 0x17b164;
        if (((char *)uStack_a8)[1] == '\x01') {
          unnamed_function_2346(puStack_70,(char *)uStack_a8 + 0xc);
        }
      }
      else {
        if (*(int *)((char *)uStack_a8 + 0x28) == *(int *)((char *)uStack_a8 + 0x2c)) {
          puVar10 = (undefined8 *)unnamed_function_180((char *)uStack_a8 + 0x24,&puStack_70);
        }
        else {
          puVar10 = (undefined8 *)
                    (*(int *)((char *)uStack_a8 + 0x24) + *(int *)((char *)uStack_a8 + 0x28) * 0x10)
          ;
          *(undefined4 *)((int)puVar10 + 0xc) = 0x17b164;
          *puVar10 = CONCAT44(uStack_6c,puStack_70);
          *(undefined4 *)(puVar10 + 1) = 0x959;
          iStack_64 = 0x1743cc;
          uStack_68 = 0;
          puVar10 = puVar10 + 2;
        }
        *(int *)(pcVar4 + 0x28) = (int)puVar10 - *(int *)(pcVar4 + 0x24) >> 4;
        iVar14 = iStack_64;
      }
      if (*(uint *)(iVar14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar14 + 4) * 4))(puStack_70);
      }
      if (iStack_78 < 0) {
        unnamed_function_14769((undefined4)uStack_80);
      }
      if (*(uint *)(iStack_44 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(puStack_50);
      }
      if (iStack_58 < 0) {
        unnamed_function_14769((undefined4)uStack_60);
      }
      if (uStack_a8._4_4_ == (int *)0x0) {
        return;
      }
      iVar14 = uStack_a8._4_4_[1];
      uStack_a8._4_4_[1] = iVar14 + -1;
      if (iVar14 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
      iVar14 = uStack_a8._4_4_[2];
      if ((iVar14 != 0) && (uStack_a8._4_4_[2] = iVar14 + -1, iVar14 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 0x10) * 4))(uStack_a8._4_4_);
      return;
    }
  }
  else if ((((iVar14 != 6) && (iVar14 != 7)) && (iVar14 != 8)) && (iVar14 == 9)) {
    plVar8 = *(longlong **)plVar6;
    if (-1 < iVar11) {
      plVar8 = plVar6;
    }
    if (*plVar8 == 0x6f46644968746170 && (char)plVar8[1] == 'r') {
      uVar13 = param1[1];
      uVar12 = param1[2];
      pcVar4 = (char *)unnamed_function_7012(param1[3],1);
      cVar1 = *pcVar4;
      if (cVar1 == '\0') {
        uStack_a8._4_4_ = (int *)((uint)((ulonglong)uStack_a8 >> 0x20) & 0xffffff00);
        uStack_a8 = CONCAT44(uStack_a8._4_4_,0x6c6c756e);
        uStack_a0 = CONCAT13(4,(undefined3)uStack_a0);
      }
      else if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 != '\x03')) {
        unnamed_function_3920(&uStack_a8,pcVar4);
      }
      else {
        puVar10 = (undefined8 *)0x1c0b90;
        if (*pcVar4 == '\x03') {
          puVar10 = *(undefined8 **)(pcVar4 + 0x10);
        }
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_a8,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
        }
        else {
          uStack_a0 = *(int *)(puVar10 + 1);
          uStack_a8 = *puVar10;
        }
      }
      unnamed_function_3933(&uStack_90,uVar12,&uStack_a8);
      unnamed_function_2408(uVar13,&uStack_90);
      if ((uStack_90._4_4_ != (int *)0x0) &&
         (iVar14 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
        iVar14 = uStack_90._4_4_[2];
        if ((iVar14 == 0) || (uStack_90._4_4_[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 0x10) * 4))(uStack_90._4_4_);
        }
      }
      if (-1 < uStack_a0) {
        return;
      }
      unnamed_function_14769((char *)uStack_a8);
      return;
    }
  }
  if ((iVar7 == 0xc && iVar11 < 0) &&
     (**(longlong **)plVar6 == 0x6f46644968746170 && (int)(*(longlong **)plVar6)[1] == 0x79654b72))
  {
    uVar13 = param1[1];
    uVar12 = param1[2];
    pcVar4 = (char *)unnamed_function_7012(param1[3],1);
    cVar1 = *pcVar4;
    if (cVar1 == '\0') {
      uStack_a8._4_4_ = (int *)((uint)((ulonglong)uStack_a8 >> 0x20) & 0xffffff00);
      uStack_a8 = CONCAT44(uStack_a8._4_4_,0x6c6c756e);
      uStack_a0 = CONCAT13(4,(undefined3)uStack_a0);
    }
    else if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 != '\x03')) {
      unnamed_function_3920(&uStack_a8,pcVar4);
    }
    else {
      puVar10 = (undefined8 *)0x1c0b90;
      if (*pcVar4 == '\x03') {
        puVar10 = *(undefined8 **)(pcVar4 + 0x10);
      }
      if (*(char *)((int)puVar10 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_a8,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
      }
      else {
        uStack_a0 = *(int *)(puVar10 + 1);
        uStack_a8 = *puVar10;
      }
    }
    unnamed_function_3936(&uStack_90,uVar12,&uStack_a8);
    unnamed_function_2408(uVar13,&uStack_90);
    if ((uStack_90._4_4_ != (int *)0x0) &&
       (iVar14 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
      iVar14 = uStack_90._4_4_[2];
      if ((iVar14 == 0) || (uStack_90._4_4_[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 0x10) * 4))(uStack_90._4_4_);
      }
    }
    if (-1 < uStack_a0) {
      return;
    }
    unnamed_function_14769((char *)uStack_a8);
    return;
  }
  if (iVar14 != 8) {
code_r0x802866e6:
    if ((iVar7 == 0xc && iVar11 < 0) &&
       (**(longlong **)plVar6 == 0x6f46644968746170 && (int)(*(longlong **)plVar6)[1] == 0x796e4172)
       ) {
      pcVar4 = (char *)unnamed_function_7012(param1[3],2);
      uVar13 = param1[1];
      uVar12 = param1[2];
      pcVar5 = (char *)unnamed_function_7012(param1[3],1);
      cVar1 = *pcVar5;
      if (cVar1 == '\0') {
        uStack_a8._4_4_ = (int *)((uint)((ulonglong)uStack_a8 >> 0x20) & 0xffffff00);
        uStack_a8 = CONCAT44(uStack_a8._4_4_,0x6c6c756e);
        uStack_a0 = CONCAT13(4,(undefined3)uStack_a0);
      }
      else if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 != '\x03')) {
        unnamed_function_3920(&uStack_a8,pcVar5);
      }
      else {
        puVar10 = (undefined8 *)0x1c0b90;
        if (*pcVar5 == '\x03') {
          puVar10 = *(undefined8 **)(pcVar5 + 0x10);
        }
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_a8,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
        }
        else {
          uStack_a0 = *(int *)(puVar10 + 1);
          uStack_a8 = *puVar10;
        }
      }
      iVar14 = unnamed_function_7010(pcVar4);
      if (iVar14 == 0) {
        uStack_88 = 0;
        uStack_90 = 0;
      }
      else {
        cVar1 = *pcVar4;
        if (cVar1 == '\0') {
          uStack_90._4_4_ = (int *)((uint)((ulonglong)uStack_90 >> 0x20) & 0xffffff00);
          uStack_90 = CONCAT44(uStack_90._4_4_,0x6c6c756e);
          uStack_88 = CONCAT13(4,(undefined3)uStack_88);
        }
        else if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 != '\x03')) {
          unnamed_function_3920(&uStack_90,pcVar4);
        }
        else {
          puVar10 = (undefined8 *)0x1c0b90;
          if (*pcVar4 == '\x03') {
            puVar10 = *(undefined8 **)(pcVar4 + 0x10);
          }
          if (*(char *)((int)puVar10 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_90,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
          }
          else {
            uStack_88 = *(int *)(puVar10 + 1);
            uStack_90 = *puVar10;
          }
        }
      }
      unnamed_function_3939(&uStack_b8,uVar12,&uStack_a8,&uStack_90);
      unnamed_function_2408(uVar13,&uStack_b8);
      if ((uStack_b8._4_4_ != (int *)0x0) &&
         (iVar14 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
        iVar14 = uStack_b8._4_4_[2];
        if ((iVar14 == 0) || (uStack_b8._4_4_[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 0x10) * 4))(uStack_b8._4_4_);
        }
      }
      if (uStack_88 < 0) {
        unnamed_function_14769((undefined4)uStack_90);
      }
      if (uStack_a0 < 0) {
        unnamed_function_14769((char *)uStack_a8);
      }
    }
    else {
      if (iVar14 == 7) {
        plVar8 = *(longlong **)plVar6;
        if (-1 < iVar11) {
          plVar8 = plVar6;
        }
        if ((int)*plVar8 == 0x65766f63 && *(int *)((int)plVar8 + 3) == 0x64657265) {
          unnamed_function_3941(&uStack_a8,param1[2]);
          puVar10 = (undefined8 *)param1[1];
          if (*(char *)((int)puVar10 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_e8,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
          }
          else {
            iStack_e0 = *(int *)(puVar10 + 1);
            uStack_e8 = *puVar10;
          }
          iStack_cc = 0x17b194;
          uStack_d0 = 0x95a;
          uVar13 = *(undefined4 *)((int)puVar10 + 0xc);
          uStack_dc = uVar13;
          puStack_d8 = (undefined8 *)export::_Znwm(0x10);
          if (iStack_e0 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puStack_d8,(undefined4)uStack_e8,uStack_e8._4_4_);
            uVar13 = uStack_dc;
          }
          else {
            *(int *)(puStack_d8 + 1) = iStack_e0;
            *puStack_d8 = uStack_e8;
          }
          *(undefined4 *)((int)puStack_d8 + 0xc) = uVar13;
          pcVar4 = (char *)uStack_a8;
          if (*(char *)uStack_a8 == '\x01') {
            if (((char *)uStack_a8)[1] == '\0') {
              (**(code **)((ulonglong)uStack_d0 * 4))(&puStack_d8,(char *)uStack_a8 + 2);
            }
          }
          else {
            if (*(int *)((char *)uStack_a8 + 0x14) == *(int *)((char *)uStack_a8 + 0x18)) {
              puVar10 = (undefined8 *)unnamed_function_180((char *)uStack_a8 + 0x10,&puStack_d8);
            }
            else {
              puVar10 = (undefined8 *)
                        (*(int *)((char *)uStack_a8 + 0x10) +
                        *(int *)((char *)uStack_a8 + 0x14) * 0x10);
              *puVar10 = CONCAT44(uStack_d4,puStack_d8);
              *(uint *)(puVar10 + 1) = uStack_d0;
              *(int *)((int)puVar10 + 0xc) = iStack_cc;
              if (*(int *)(iStack_cc + 4) != 0) {
                uStack_d0 = 0;
                iStack_cc = 0x1743cc;
              }
              puVar10 = puVar10 + 2;
            }
            *(int *)(pcVar4 + 0x14) = (int)puVar10 - *(int *)(pcVar4 + 0x10) >> 4;
          }
          puVar10 = (undefined8 *)param1[1];
          if (*(char *)((int)puVar10 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_108,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
          }
          else {
            iStack_100 = *(int *)(puVar10 + 1);
            uStack_108 = *puVar10;
          }
          iStack_ec = 0x17b1a4;
          uStack_f0 = 0x95b;
          uVar13 = *(undefined4 *)((int)puVar10 + 0xc);
          uStack_fc = uVar13;
          puStack_f8 = (undefined8 *)export::_Znwm(0x10);
          if (iStack_100 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puStack_f8,(undefined4)uStack_108,uStack_108._4_4_);
            uVar13 = uStack_fc;
          }
          else {
            *(int *)(puStack_f8 + 1) = iStack_100;
            *puStack_f8 = uStack_108;
          }
          *(undefined4 *)((int)puStack_f8 + 0xc) = uVar13;
          pcVar4 = (char *)uStack_a8;
          if (*(char *)uStack_a8 == '\x01') {
            iVar14 = 0x17b1a4;
            if (((char *)uStack_a8)[1] == '\x01') {
              unnamed_function_2346(puStack_f8,(char *)uStack_a8 + 4);
            }
          }
          else {
            if (*(int *)((char *)uStack_a8 + 0x20) == *(int *)((char *)uStack_a8 + 0x24)) {
              puVar10 = (undefined8 *)unnamed_function_180((char *)uStack_a8 + 0x1c,&puStack_f8);
            }
            else {
              puVar10 = (undefined8 *)
                        (*(int *)((char *)uStack_a8 + 0x1c) +
                        *(int *)((char *)uStack_a8 + 0x20) * 0x10);
              *(undefined4 *)((int)puVar10 + 0xc) = 0x17b1a4;
              *puVar10 = CONCAT44(uStack_f4,puStack_f8);
              *(undefined4 *)(puVar10 + 1) = 0x95b;
              iStack_ec = 0x1743cc;
              uStack_f0 = 0;
              puVar10 = puVar10 + 2;
            }
            *(int *)(pcVar4 + 0x20) = (int)puVar10 - *(int *)(pcVar4 + 0x1c) >> 4;
            iVar14 = iStack_ec;
          }
          if (*(uint *)(iVar14 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iVar14 + 4) * 4))(puStack_f8);
          }
          if (iStack_100 < 0) {
            unnamed_function_14769((undefined4)uStack_108);
          }
          if (*(uint *)(iStack_cc + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_cc + 4) * 4))(puStack_d8);
          }
          if (iStack_e0 < 0) {
            unnamed_function_14769((undefined4)uStack_e8);
          }
          if (uStack_a8._4_4_ == (int *)0x0) {
            return;
          }
          iVar14 = uStack_a8._4_4_[1];
          uStack_a8._4_4_[1] = iVar14 + -1;
          if (iVar14 != 0) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
          iVar14 = uStack_a8._4_4_[2];
          if ((iVar14 != 0) && (uStack_a8._4_4_[2] = iVar14 + -1, iVar14 != 0)) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 0x10) * 4))(uStack_a8._4_4_);
          return;
        }
      }
      *(undefined1 *)param1[4] = 0;
    }
    return;
  }
  plVar8 = *(longlong **)plVar6;
  if (-1 < iVar11) {
    plVar8 = plVar6;
  }
  if (*plVar8 != 0x656d614e646e6966) goto code_r0x802866e6;
  pcVar4 = (char *)unnamed_function_7012(param1[3],1);
  cVar1 = *pcVar4;
  if (cVar1 == '\x05') {
    uStack_a8 = 0x60014565c;
    uStack_110 = 0x60014565c;
    pcVar5 = (char *)unnamed_function_7014(pcVar4,&uStack_110);
    if (*pcVar5 == '\x03') {
      unnamed_function_2363(&uStack_90,pcVar4);
      goto code_r0x80286cbf;
    }
    cVar1 = *pcVar4;
  }
  if (cVar1 == '\0') {
    uStack_b8._4_4_ = (int *)((uint)((ulonglong)uStack_b8 >> 0x20) & 0xffffff00);
    uStack_b8 = CONCAT44(uStack_b8._4_4_,0x6c6c756e);
    uStack_b0 = CONCAT13(4,(undefined3)uStack_b0);
  }
  else if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 != '\x03')) {
    unnamed_function_3920(&uStack_b8,pcVar4);
  }
  else {
    puVar10 = (undefined8 *)0x1c0b90;
    if (*pcVar4 == '\x03') {
      puVar10 = *(undefined8 **)(pcVar4 + 0x10);
    }
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_b8,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
    }
    else {
      uStack_b0 = *(int *)(puVar10 + 1);
      uStack_b8 = *puVar10;
    }
  }
  auStack_c4[0] = auStack_c4[0] & 0xffffff00;
  cStack_b9 = '\0';
  puVar10 = (undefined8 *)unnamed_function_2369(&uStack_a8,&uStack_b8,auStack_c4);
  piVar2 = (int *)export::_Znwm(0x24);
  *piVar2 = 0x17af24;
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar9 = piVar2 + 3;
  if (*(char *)((int)puVar10 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar9,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
  }
  else {
    piVar2[5] = *(int *)(puVar10 + 1);
    *(undefined8 *)piVar9 = *puVar10;
  }
  *(undefined1 *)((int)piVar2 + 0x1a) = *(undefined1 *)((int)puVar10 + 0xe);
  *(undefined2 *)(piVar2 + 6) = *(undefined2 *)((int)puVar10 + 0xc);
  piVar2[7] = *(int *)(puVar10 + 2);
  iVar14 = *(int *)((int)puVar10 + 0x14);
  piVar2[8] = iVar14;
  if (iVar14 != 0) {
    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
  }
  piVar2[1] = piVar2[1] + 1;
  iStack_84 = 0x17af68;
  uStack_88 = 0x915;
  puVar3 = (undefined4 *)export::_Znwm(8);
  puVar3[1] = piVar2;
  *puVar3 = piVar9;
  iVar14 = piVar2[1];
  piVar2[1] = iVar14 + -1;
  uStack_90 = CONCAT44(uStack_90._4_4_,puVar3);
  if (iVar14 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar14 = piVar2[2];
    if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)((int)puVar10 + 0x14);
  if ((piVar2 != (int *)0x0) && (iVar14 = piVar2[1], piVar2[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar14 = piVar2[2];
    if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)((int)puVar10 + 0xb) < '\0') {
    unnamed_function_14769(*(undefined4 *)puVar10);
  }
  if (cStack_b9 < '\0') {
    unnamed_function_14769(auStack_c4[0]);
  }
  if (uStack_b0 < 0) {
    unnamed_function_14769((undefined4)uStack_b8);
  }
code_r0x80286cbf:
  uVar13 = param1[1];
  unnamed_function_3937(&uStack_a8,param1[2],&uStack_90);
  unnamed_function_2408(uVar13,&uStack_a8);
  piVar2 = uStack_a8._4_4_;
  if ((uStack_a8._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
    iVar14 = piVar2[2];
    if ((iVar14 == 0) || (piVar2[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(uint *)(iStack_84 + 4) == 0) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))((undefined4)uStack_90);
  return;
}



/* F2405_texsrc_configure   WASM index 2405  Address 0x80286d59 */

void unnamed_function_2405(undefined1 *param1,undefined4 param2,char *param3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*param3 == '\x05') {
    uStack_4 = 6;
    uStack_8 = 0x14414c;
    uStack_18 = 0x60014414c;
    iVar1 = unnamed_function_7015(param3,&uStack_18);
    if (iVar1 != 0) {
      uStack_c = 6;
      uStack_10 = 0x14414c;
      uStack_20 = 0x60014414c;
      uVar2 = unnamed_function_7014(param3,&uStack_20);
      uVar2 = unnamed_function_7010(uVar2);
      uRam001e2461 = (undefined1)uVar2;
    }
  }
  unnamed_function_3927(param3);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F2406_texsrc_setEnabled   WASM index 2406  Address 0x80286e08 */

void unnamed_function_2406(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  uVar1 = unnamed_function_7014(param3,&uStack_10);
  uVar1 = unnamed_function_7010(uVar1);
  uRam001ddf01 = (undefined1)uVar1;
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F2407   WASM index 2407  Address 0x80286e7e */

void unnamed_function_2407(undefined4 *param1,int *param2)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined8 uStack_10;
  undefined1 *puStack_4;
  
  uVar4 = *param1;
  auStack_30._8_4_ = 0;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = auStack_30._8_8_;
  auStack_30 = auVar1 << 0x40;
  puStack_4 = auStack_30;
  if (*param2 == 0) {
    puVar3 = (undefined1 *)export::_Znwm(1);
    *puVar3 = 0x4e;
    auStack_30._4_8_ = 0x100000001;
    auStack_30._0_4_ = puVar3;
  }
  else {
    unnamed_function_2366(&puStack_4,*param2);
  }
  unnamed_function_2367(uVar4,auStack_30);
  if (auStack_30._0_4_ != 0) {
    auStack_30._4_4_ = 0;
    unnamed_function_14769(auStack_30._0_4_);
  }
  uStack_10 = 0;
  _auStack_20 = ZEXT816(0);
  auStack_30 = ZEXT816(0);
  unnamed_function_2364(uVar4,auStack_30,(uint)(*param2 == 0));
  piVar2 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar4 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar5 = *(int *)(uVar4 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  return;
}



/* F2408   WASM index 2408  Address 0x8028704f */

void unnamed_function_2408(undefined8 *param1,undefined4 *param2)

{
  int iVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined8 uStack_40;
  int iStack_38;
  undefined4 uStack_34;
  undefined8 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined8 uStack_20;
  int iStack_18;
  undefined4 uStack_14;
  undefined8 *puStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  int iStack_4;
  
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_18 = *(int *)(param1 + 1);
    uStack_20 = *param1;
  }
  iStack_4 = 0x17b174;
  uStack_8 = 0x95c;
  uVar4 = *(undefined4 *)((int)param1 + 0xc);
  uStack_14 = uVar4;
  puStack_10 = (undefined8 *)export::_Znwm(0x10);
  if (iStack_18 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_10,(undefined4)uStack_20,uStack_20._4_4_);
    uVar4 = uStack_14;
  }
  else {
    *(int *)(puStack_10 + 1) = iStack_18;
    *puStack_10 = uStack_20;
  }
  *(undefined4 *)((int)puStack_10 + 0xc) = uVar4;
  pcVar3 = (char *)*param2;
  if (*pcVar3 == '\x01') {
    if (pcVar3[1] == '\0') {
      (**(code **)((ulonglong)uStack_8 * 4))(&puStack_10,pcVar3 + 8);
    }
  }
  else {
    if (*(int *)(pcVar3 + 0x40) == *(int *)(pcVar3 + 0x44)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcVar3 + 0x3c,&puStack_10);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcVar3 + 0x3c) + *(int *)(pcVar3 + 0x40) * 0x10);
      *puVar2 = CONCAT44(uStack_c,puStack_10);
      *(uint *)(puVar2 + 1) = uStack_8;
      *(int *)((int)puVar2 + 0xc) = iStack_4;
      if (*(int *)(iStack_4 + 4) != 0) {
        uStack_8 = 0;
        iStack_4 = 0x1743cc;
      }
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcVar3 + 0x40) = (int)puVar2 - *(int *)(pcVar3 + 0x3c) >> 4;
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_38 = *(int *)(param1 + 1);
    uStack_40 = *param1;
  }
  iStack_24 = 0x17b184;
  uStack_28 = 0x95d;
  uVar4 = *(undefined4 *)((int)param1 + 0xc);
  uStack_34 = uVar4;
  puStack_30 = (undefined8 *)export::_Znwm(0x10);
  if (iStack_38 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_30,(undefined4)uStack_40,uStack_40._4_4_);
    uVar4 = uStack_34;
  }
  else {
    *(int *)(puStack_30 + 1) = iStack_38;
    *puStack_30 = uStack_40;
  }
  *(undefined4 *)((int)puStack_30 + 0xc) = uVar4;
  pcVar3 = (char *)*param2;
  if (*pcVar3 == '\x01') {
    iVar1 = 0x17b184;
    if (pcVar3[1] == '\x01') {
      unnamed_function_2346(puStack_30,pcVar3 + 0x30);
    }
  }
  else {
    if (*(int *)(pcVar3 + 0x4c) == *(int *)(pcVar3 + 0x50)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcVar3 + 0x48,&puStack_30);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcVar3 + 0x48) + *(int *)(pcVar3 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar2 + 0xc) = 0x17b184;
      *puVar2 = CONCAT44(uStack_2c,puStack_30);
      *(undefined4 *)(puVar2 + 1) = 0x95d;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcVar3 + 0x4c) = (int)puVar2 - *(int *)(pcVar3 + 0x48) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(puStack_10);
  }
  if (iStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  return;
}



/* F2409   WASM index 2409  Address 0x8028735a */

void unnamed_function_2409(undefined4 *param1,char *param2)

{
  unnamed_function_2364(*param1,param2,(uint)(*param2 == '\0'));
  return;
}



/* F2410   WASM index 2410  Address 0x8028736d */

double unnamed_function_2410(undefined4 *param1,double param2)

{
  double dVar1;
  
  dVar1 = unnamed_function_7482(*param1,param2);
  return dVar1;
}



/* F2411   WASM index 2411  Address 0x8028737b */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_2411(int *param1,int *param2,int param3)

{
  int *piVar1;
  char cVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  byte bVar5;
  undefined1 (*pauVar6) [16];
  int ******ppppppiVar7;
  int ****ppppiVar8;
  float *pfVar9;
  int ******ppppppiVar10;
  int *****pppppiVar11;
  int ****ppppiVar12;
  int ****ppppiVar13;
  char *pcVar14;
  undefined4 *puVar15;
  int *****pppppiVar16;
  undefined8 *puVar17;
  int *******pppppppiVar18;
  int ****ppppiVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int *piVar26;
  int *piVar27;
  int *****pppppiVar28;
  undefined4 uVar29;
  undefined1 *puVar30;
  int iVar31;
  int ****ppppiVar32;
  uint uVar33;
  double dVar34;
  undefined8 uVar35;
  undefined1 unaff_s0o [16];
  undefined1 auVar36 [16];
  undefined1 auVar41 [12];
  undefined1 auVar37 [16];
  int ****ppppiVar24;
  int ****ppppiVar25;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined4 *puVar42;
  uint uVar43;
  int iVar44;
  int iVar45;
  int ***pppiVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  double dVar51;
  undefined8 auStack_720 [12];
  undefined4 auStack_6c0 [2];
  char acStack_6b5 [181];
  undefined8 auStack_600 [9];
  undefined4 auStack_5b8 [2];
  char acStack_5ad [829];
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined4 uStack_258;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined8 uStack_248;
  byte bStack_240;
  undefined1 uStack_23f;
  undefined1 uStack_23e;
  char cStack_23d;
  undefined1 auStack_23c [12];
  undefined8 *puStack_22c;
  undefined8 *puStack_228;
  undefined4 uStack_224;
  undefined8 uStack_220;
  undefined4 *puStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  int iStack_20c;
  int ****ppppiStack_204;
  int ***pppiStack_200;
  int iStack_1fc;
  int ******ppppppiStack_1f8;
  undefined2 uStack_1f4;
  undefined1 uStack_1f2;
  undefined1 uStack_1f1;
  undefined1 uStack_1f0;
  undefined1 uStack_1ef;
  undefined1 uStack_1ee;
  char cStack_1ed;
  int iStack_1ec;
  undefined8 uStack_178;
  int ****ppppiStack_170;
  undefined8 uStack_16c;
  int ****ppppiStack_164;
  undefined8 uStack_160;
  undefined1 (*pauStack_158) [16];
  undefined4 uStack_154;
  undefined2 uStack_150;
  undefined1 uStack_14e;
  char cStack_14d;
  int iStack_14c;
  undefined1 (**ppauStack_148) [16];
  longlong lStack_144;
  undefined1 (*pauStack_13c) [16];
  longlong lStack_138;
  char *pcStack_130;
  int *piStack_12c;
  undefined8 uStack_128;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  int ******ppppppiStack_e4;
  int *piStack_e0;
  float *pfStack_dc;
  int iStack_d8;
  uint uStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  int ****ppppiStack_c0;
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  int ****ppppiStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  int ****ppppiStack_98;
  undefined8 uStack_94;
  int iStack_8c;
  ulonglong uStack_88;
  undefined8 uStack_80;
  int iStack_78;
  ulonglong uStack_74;
  undefined8 uStack_6c;
  int *piStack_64;
  int *piStack_60;
  int *****pppppiStack_5c;
  int *piStack_58;
  int *****pppppiStack_54;
  int ****ppppiStack_50;
  undefined8 uStack_4c;
  int iStack_44;
  int *******pppppppiStack_40;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  char cStack_35;
  undefined8 uStack_24;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined4 *puStack_c;
  undefined8 *puStack_8;
  
  uVar33 = 0;
  auVar38._0_8_ = 0.0;
  iVar20 = *param1;
  uStack_1c = 0;
  uStack_24._0_4_ = (undefined4 *)0x0;
  uStack_24._4_4_ = 0;
  uVar21 = param2[1];
  if (uVar21 != 0) {
    if (0x3fffffff < uVar21) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uStack_24._0_4_ = (undefined4 *)export::_Znwm(uVar21 << 2);
    iVar23 = uVar21 << 3;
    puVar15 = (undefined4 *)*param2;
    uVar43 = 0;
    uStack_1c = uVar21;
    do {
      uStack_18 = *puVar15;
      puStack_14 = (undefined4 *)uStack_24 + uVar43;
      puStack_8 = &uStack_24;
      puStack_c = &uStack_18;
      ppuStack_10 = &puStack_14;
      if (uVar43 == uStack_1c) {
        unnamed_function_350(&ppuStack_10);
        puVar42 = puStack_14;
      }
      else {
        *puStack_14 = uStack_18;
        puVar42 = puStack_14 + 1;
      }
      uVar43 = (int)puVar42 - (int)(undefined4 *)uStack_24 >> 2;
      puVar15 = puVar15 + 2;
      iVar23 = iVar23 + -8;
      uStack_24._4_4_ = uVar43;
    } while (iVar23 != 0);
  }
  auVar36._8_8_ = unaff_s0o._8_8_;
  dVar34 = (double)param3;
  piVar27 = (int *)0x0;
  if ((iVar20 != 0) && (uStack_24._4_4_ != 0)) {
    iStack_44 = 0;
    uStack_4c = 0;
    if (0.0 <= dVar34 && dVar34 <= 0.0) {
      dVar34 = 400.0;
    }
    auVar36._0_8_ = dVar34;
    if (4096.0 <= dVar34) {
      auVar36._0_8_ = 0x40b0000000000000;
    }
    if (auVar36._0_8_ <= 8.0) {
      auVar36._0_8_ = 0x4020000000000000;
    }
    auVar41 = auVar36._4_12_;
    iVar22 = uStack_24._4_4_ << 2;
    iVar23 = 0;
    puVar15 = (undefined4 *)uStack_24;
    do {
      pppppiStack_5c = (int *****)*puVar15;
      if (((pppppiStack_5c != (int *****)0x0) && (*(char *)(pppppiStack_5c + 4) == '\x04')) &&
         (pppppiStack_5c[0xe0] != (int ****)0x0)) {
        pppppiStack_54 = (int *****)(piVar27 + iVar23);
        uStack_38 = SUB41(&uStack_4c,0);
        uStack_37 = (undefined1)((uint)&uStack_4c >> 8);
        uStack_36 = (undefined1)((uint)&uStack_4c >> 0x10);
        cStack_35 = (char)((uint)&uStack_4c >> 0x18);
        uStack_3c = SUB41(&pppppiStack_5c,0);
        uStack_3b = (undefined1)((uint)&pppppiStack_5c >> 8);
        uStack_3a = (undefined1)((uint)&pppppiStack_5c >> 0x10);
        uStack_39 = (undefined1)((uint)&pppppiStack_5c >> 0x18);
        pppppppiStack_40 = (int *******)&pppppiStack_54;
        if (iVar23 == iStack_44) {
          unnamed_function_350(&pppppppiStack_40);
          pppppiVar16 = pppppiStack_54;
        }
        else {
          *pppppiStack_54 = (int ****)pppppiStack_5c;
          pppppiVar16 = (int *****)((int ****)pppppiStack_54 + 1);
        }
        iVar23 = (int)pppppiVar16 - (int)(int *)uStack_4c >> 2;
        uStack_4c = CONCAT44(iVar23,(int *)uStack_4c);
        piVar27 = (int *)uStack_4c;
      }
      puVar15 = puVar15 + 1;
      iVar22 = iVar22 + -4;
    } while (iVar22 != 0);
    if (iVar23 != 0) {
      ppppiVar12 = (int ****)export::_Znwm(0x40);
      *ppppiVar12 = (int ***)0x1c2434;
      ppppiVar12[1] = (int ***)0x0;
      ppppiVar12[2] = (int ***)0x0;
      *(undefined1 (*) [16])(ppppiVar12 + 4) = ZEXT816(0);
      *(undefined1 (*) [16])(ppppiVar12 + 8) = ZEXT816(0);
      *(undefined1 (*) [16])(ppppiVar12 + 0xc) = ZEXT816(0);
      iVar23 = iVar23 << 2;
      do {
        uStack_38 = 0;
        pppppppiStack_40 = (int *******)0x69736f70;
        uStack_3c = 0x74;
        uStack_3b = 0x69;
        uStack_3a = 0x6f;
        uStack_39 = 0x6e;
        cStack_35 = '\b';
        unnamed_function_6757(&pppppiStack_54,*(undefined4 *)(*piVar27 + 0x380),&pppppppiStack_40);
        if (cStack_35 < '\0') {
          unnamed_function_14769(pppppppiStack_40);
        }
        ppppiVar13 = ppppiStack_50;
        auVar39._8_8_ = auVar41._4_8_;
        if (pppppiStack_54 == (int *****)0x0) {
          auVar40._8_8_ = 0;
          auVar40._0_8_ = auVar39._8_8_;
          auVar39 = auVar40 << 0x40;
        }
        else {
          uVar21 = *(byte *)(pppppiStack_54 + 4) - 1 & 0xff;
          if (uVar21 < 4) {
            uVar21 = (uint)*(byte *)(uVar21 + 0x1c2468);
          }
          else {
            uVar21 = 2;
          }
          auVar39._0_8_ =
               (double)(((uint)pppppiStack_54[2] >> (uVar21 & 0x1f)) / (uint)pppppiStack_54[5]);
        }
        auVar37._4_12_ = auVar39._4_12_;
        auVar37._0_4_ = (int ***)CONCAT31(0,ppppiStack_50 == (int ****)0x0);
        if (auVar37._0_4_ == (int ***)0x0) {
          pppiVar46 = ppppiStack_50[1];
          ppppiStack_50[1] = (int ***)((int)pppiVar46 + -1);
          auVar37._0_4_ = pppiVar46;
          if (pppiVar46 == (int ***)0x0) {
            (**(code **)(ZEXT48((*ppppiStack_50)[2]) * 4))(ppppiStack_50);
            auVar37._0_4_ = ppppiVar13[2];
            if (auVar37._0_4_ != (int ***)0x0) {
              ppppiVar13[2] = (int ***)((int)auVar37._0_4_ + -1);
              if (auVar37._0_4_ != (int ***)0x0) goto code_r0x80287730;
            }
            auVar37._0_4_ = (int ***)ppppiVar13;
            (**(code **)(ZEXT48((*ppppiVar13)[4]) * 4))(ppppiVar13);
          }
        }
code_r0x80287730:
        auVar38._8_8_ = auVar37._8_8_;
        auVar38._0_8_ = auVar38._0_8_ + auVar39._0_8_;
        auVar41 = auVar38._4_12_;
        piVar27 = piVar27 + 1;
        iVar23 = iVar23 + -4;
      } while (iVar23 != 0);
      if (auVar38._0_8_ != 0.0) {
        ppppiVar13 = (int ****)export::_Znwm(0x18);
        ppppiVar13[5] = (int ***)0x0;
        *ppppiVar13 = (int ***)0x18ca84;
        *(undefined1 (*) [16])(ppppiVar13 + 1) = ZEXT816(0);
        if (uStack_4c._4_4_ != (int ****)0x0) {
          ppppiVar24 = ppppiVar13 + 3;
          iVar23 = (int)uStack_4c._4_4_ << 2;
          piVar27 = (int *)uStack_4c;
          do {
            pppppiStack_54 = *(int ******)(*piVar27 + 4);
            iVar22 = *(int *)(*piVar27 + 8);
            if ((iVar22 == 0) ||
               (ppppiStack_50 = (int ****)export::_ZNSt3__219__shared_weak_count4lockEv(iVar22),
               ppppiStack_50 == (int ****)0x0)) goto code_r0x8028ad37;
            pppppiStack_5c = (int *****)(ppppiVar13[3] + (int)ppppiVar13[4] * 2);
            uStack_38 = SUB41(ppppiVar24,0);
            uStack_37 = (undefined1)((uint)ppppiVar24 >> 8);
            uStack_36 = (undefined1)((uint)ppppiVar24 >> 0x10);
            cStack_35 = (char)((uint)ppppiVar24 >> 0x18);
            uStack_3c = SUB41(&pppppiStack_54,0);
            uStack_3b = (undefined1)((uint)&pppppiStack_54 >> 8);
            uStack_3a = (undefined1)((uint)&pppppiStack_54 >> 0x10);
            uStack_39 = (undefined1)((uint)&pppppiStack_54 >> 0x18);
            pppppppiStack_40 = (int *******)&pppppiStack_5c;
            if (ppppiVar13[5] == ppppiVar13[4]) {
              unnamed_function_379(&pppppppiStack_40);
              pppppiVar16 = pppppiStack_5c;
            }
            else {
              pppppiStack_5c[1] = ppppiStack_50;
              *pppppiStack_5c = (int ****)pppppiStack_54;
              ppppiStack_50 = (int ****)0x0;
              pppppiStack_54 = (int *****)0x0;
              pppppiVar16 = pppppiStack_5c + 2;
            }
            ppppiVar25 = ppppiStack_50;
            ppppiVar13[4] = (int ***)((int)pppppiVar16 - (int)ppppiVar13[3] >> 3);
            if ((ppppiStack_50 != (int ****)0x0) &&
               (pppiVar46 = ppppiStack_50[1], ppppiStack_50[1] = (int ***)((int)pppiVar46 + -1),
               pppiVar46 == (int ***)0x0)) {
              (**(code **)(ZEXT48((*ppppiStack_50)[2]) * 4))(ppppiStack_50);
              pppiVar46 = ppppiVar25[2];
              if ((pppiVar46 == (int ***)0x0) ||
                 (ppppiVar25[2] = (int ***)((int)pppiVar46 + -1), pppiVar46 == (int ***)0x0)) {
                (**(code **)(ZEXT48((*ppppiVar25)[4]) * 4))(ppppiVar25);
              }
            }
            piVar27 = piVar27 + 1;
            iVar23 = iVar23 + -4;
          } while (iVar23 != 0);
          if (uStack_4c._4_4_ != (int ****)0x0) {
            do {
              iVar23 = *(int *)((int)(int *)uStack_4c + uVar33 * 4);
              uStack_38 = 0;
              pppppppiStack_40 = (int *******)0x69736f70;
              uStack_3c = 0x74;
              uStack_3b = 0x69;
              uStack_3a = 0x6f;
              uStack_39 = 0x6e;
              cStack_35 = '\b';
              unnamed_function_6757
                        (&pppppiStack_54,*(undefined4 *)(iVar23 + 0x380),&pppppppiStack_40);
              if (cStack_35 < '\0') {
                unnamed_function_14769(pppppppiStack_40);
              }
              if (pppppiStack_54 == (int *****)0x0) {
                dVar34 = 0.0;
              }
              else {
                uVar21 = *(byte *)(pppppiStack_54 + 4) - 1 & 0xff;
                if (uVar21 < 4) {
                  uVar21 = (uint)*(byte *)(uVar21 + 0x1c2468);
                }
                else {
                  uVar21 = 2;
                }
                dVar34 = auVar36._0_8_ *
                         (double)(((uint)pppppiStack_54[2] >> (uVar21 & 0x1f)) /
                                 (uint)pppppiStack_54[5]);
              }
              dVar34 = FLOOR(dVar34 / auVar38._0_8_ + 0.5);
              if (dVar34 <= 8.0) {
                dVar34 = 8.0;
              }
              iVar22 = (int)dVar34;
              unnamed_function_7412(&pppppiStack_5c,iVar23,iVar22,0.0);
              pppppiVar16 = pppppiStack_5c;
              if (pppppiStack_5c != (int *****)0x0) {
                piStack_60 = (int *)export::_Znwm(0xf0);
                *piStack_60 = 0x175754;
                piStack_60[1] = 0;
                piStack_60[2] = 0;
                memory_fill(0,0xa8,0,piStack_60 + 0x12);
                iVar44 = iRam001e4880 + 1;
                auVar47._8_8_ = 0xfff0000000000000;
                auVar47._0_8_ = 0xfff0000000000000;
                iRam001e4880 = iVar44;
                *(undefined1 (*) [16])(piStack_60 + 0x1c) = auVar47;
                auVar48._8_8_ = 0xfff0000000000000;
                auVar48._0_8_ = 0x7ff0000000000000;
                *(undefined1 (*) [16])(piStack_60 + 0x18) = auVar48;
                auVar49._8_8_ = 0x7ff0000000000000;
                auVar49._0_8_ = 0x7ff0000000000000;
                *(undefined1 (*) [16])(piStack_60 + 0x14) = auVar49;
                piStack_60[4] = iVar44;
                *(undefined1 (*) [16])(piStack_60 + 5) = ZEXT816(0);
                *(undefined1 (*) [16])(piStack_60 + 9) = ZEXT816(0);
                *(undefined1 (*) [16])(piStack_60 + 0xd) = ZEXT816(0);
                piStack_60[0x20] = 0;
                piStack_60[0x21] = 0;
                *(undefined2 *)(piStack_60 + 0x12) = 0;
                piStack_60[0x11] = -1;
                *(undefined1 (*) [16])(piStack_60 + 0x22) = ZEXT816(0);
                piStack_60[0x29] = 0x7fffffff;
                piStack_60[0x2a] = -1;
                *(undefined1 *)(piStack_60 + 0x28) = 0;
                piStack_60[0x26] = 0;
                piStack_60[0x27] = -0x40100000;
                piStack_60[0x2f] = 0;
                piStack_60[0x30] = 0x3f800000;
                *(undefined1 (*) [16])(piStack_60 + 0x2b) = ZEXT816(0);
                *(undefined1 (*) [16])(piStack_60 + 0x36) = ZEXT816(0);
                *(undefined1 (*) [16])(piStack_60 + 0x31) = ZEXT816(0);
                piStack_60[0x35] = 0x3f800000;
                piStack_60[0x3a] = 0x3f800000;
                piVar27 = piStack_60 + 4;
                uStack_74 = 0;
                uStack_38 = 0;
                pppppppiStack_40 = (int *******)0x69736f70;
                uStack_3c = 0x74;
                uStack_3b = 0x69;
                uStack_3a = 0x6f;
                uStack_39 = 0x6e;
                cStack_35 = '\b';
                iStack_78 = 0;
                ppppiVar25 = pppppiVar16[1];
                piStack_64 = piVar27;
                if (ppppiVar25 != (int ****)0x0) {
                  if ((int ****)0x3fffffff < ppppiVar25) goto code_r0x80288169;
                  ppppiVar32 = *pppppiVar16;
                  iVar44 = (int)ppppiVar25 << 2;
                  iStack_78 = export::_Znwm(iVar44);
                  if (iVar44 != 0) {
                    memory_copy(0,0,iVar44,ppppiVar32,iStack_78);
                  }
                  uStack_74 = CONCAT44(ppppiVar25,ppppiVar25);
                }
                unnamed_function_6753(&uStack_6c,&iStack_78,3);
                uStack_f0 = uStack_6c;
                unnamed_function_6758(piVar27,&pppppppiStack_40,&uStack_f0);
                if (iStack_78 != 0) {
                  uStack_74 = uStack_74 & 0xffffffff00000000;
                  unnamed_function_14769(iStack_78);
                }
                if (cStack_35 < '\0') {
                  unnamed_function_14769(pppppppiStack_40);
                }
                piVar27 = piStack_64;
                uStack_88 = 0;
                uStack_3c = (undefined1)uRam0013a33b;
                uStack_3b = (undefined1)((uint3)uRam0013a33b >> 8);
                uStack_3a = (undefined1)((uint3)uRam0013a33b >> 0x10);
                cStack_35 = '\a';
                uStack_39 = 0;
                iStack_8c = 0;
                pppppppiStack_40 = (int *******)ppppppiRam0013a337;
                ppppiVar25 = pppppiVar16[1];
                if (ppppiVar25 != (int ****)0x0) {
                  if ((int ****)0x3fffffff < ppppiVar25) goto code_r0x80288169;
                  ppppiVar32 = *pppppiVar16;
                  iVar44 = (int)ppppiVar25 << 2;
                  iStack_8c = export::_Znwm(iVar44);
                  if (iVar44 != 0) {
                    memory_copy(0,0,iVar44,ppppiVar32,iStack_8c);
                  }
                  uStack_88 = CONCAT44(ppppiVar25,ppppiVar25);
                }
                unnamed_function_6753(&uStack_80,&iStack_8c,3);
                uStack_f8 = uStack_80;
                unnamed_function_6758(piVar27,&pppppppiStack_40,&uStack_f8);
                if (iStack_8c != 0) {
                  uStack_88 = uStack_88 & 0xffffffff00000000;
                  unnamed_function_14769(iStack_8c);
                }
                if (cStack_35 < '\0') {
                  unnamed_function_14769(pppppppiStack_40);
                }
                piVar27 = piStack_64;
                ppppiStack_98 = (int ****)0x0;
                uStack_a0 = 0;
                cStack_35 = '\a';
                pppppppiStack_40 = (int *******)ppppppiRam0013c4a4;
                uStack_3c = (undefined1)uRam0013c4a8;
                uStack_3b = (undefined1)((uint3)uRam0013c4a8 >> 8);
                uStack_3a = (undefined1)((uint3)uRam0013c4a8 >> 0x10);
                uStack_39 = 0;
                ppppiVar25 = pppppiVar16[4];
                if (ppppiVar25 != (int ****)0x0) {
                  if ((int ****)0x3fffffff < ppppiVar25) goto code_r0x80288169;
                  ppppiVar32 = pppppiVar16[3];
                  iVar44 = (int)ppppiVar25 << 2;
                  uVar29 = export::_Znwm(iVar44);
                  if (iVar44 != 0) {
                    memory_copy(0,0,iVar44,ppppiVar32,uVar29);
                  }
                  uStack_a0 = CONCAT44(ppppiVar25,uVar29);
                  ppppiStack_98 = ppppiVar25;
                }
                unnamed_function_6753(&uStack_94,&uStack_a0,3);
                uStack_100 = uStack_94;
                unnamed_function_6758(piVar27,&pppppppiStack_40,&uStack_100);
                iVar44 = (int)uStack_a0;
                if ((int)uStack_a0 != 0) {
                  uStack_a0 = uStack_a0 & 0xffffffff;
                  unnamed_function_14769(iVar44);
                }
                if (cStack_35 < '\0') {
                  unnamed_function_14769(pppppppiStack_40);
                }
                piVar27 = piStack_64;
                uStack_b4 = 0;
                uStack_36 = 0;
                cStack_35 = '\n';
                ppppiStack_ac = (int ****)0x0;
                pppppppiStack_40 = (int *******)uRam0012f551;
                uStack_3c = (undefined1)((ulonglong)uRam0012f551 >> 0x20);
                uStack_3b = (undefined1)((ulonglong)uRam0012f551 >> 0x28);
                uStack_3a = (undefined1)((ulonglong)uRam0012f551 >> 0x30);
                uStack_39 = (undefined1)((ulonglong)uRam0012f551 >> 0x38);
                uStack_38 = (undefined1)uRam0012f559;
                uStack_37 = (undefined1)((ushort)uRam0012f559 >> 8);
                ppppiVar25 = pppppiVar16[7];
                if (ppppiVar25 != (int ****)0x0) {
                  if ((int ****)0x3fffffff < ppppiVar25) goto code_r0x80288169;
                  ppppiVar32 = pppppiVar16[6];
                  iVar44 = (int)ppppiVar25 << 2;
                  uVar29 = export::_Znwm(iVar44);
                  if (iVar44 != 0) {
                    memory_copy(0,0,iVar44,ppppiVar32,uVar29);
                  }
                  uStack_b4 = CONCAT44(ppppiVar25,uVar29);
                  ppppiStack_ac = ppppiVar25;
                }
                unnamed_function_6753(&uStack_a8,&uStack_b4,4);
                uStack_108 = uStack_a8;
                unnamed_function_6758(piVar27,&pppppppiStack_40,&uStack_108);
                iVar44 = (int)uStack_b4;
                if ((int)uStack_b4 != 0) {
                  uStack_b4 = uStack_b4 & 0xffffffff;
                  unnamed_function_14769(iVar44);
                }
                if (cStack_35 < '\0') {
                  unnamed_function_14769(pppppppiStack_40);
                }
                piVar27 = piStack_64;
                pppppppiStack_40 = (int *******)export::_Znwm(0x10);
                *(undefined1 *)((int)pppppppiStack_40 + 0xb) = 0;
                *(undefined4 *)((int)pppppppiStack_40 + 7) = uRam00132d33;
                *(ulonglong *)pppppppiStack_40 = CONCAT17((undefined1)uRam00132d33,uRam00132d2c);
                uStack_3c = 0xb;
                uStack_3b = 0;
                uStack_3a = 0;
                uStack_39 = 0;
                uStack_38 = 0x10;
                uStack_37 = 0;
                uStack_36 = 0;
                cStack_35 = -0x80;
                ppppiStack_c0 = (int ****)0x0;
                uStack_c8 = 0;
                ppppiVar25 = pppppiVar16[10];
                if (ppppiVar25 != (int ****)0x0) {
                  if ((int ****)0x3fffffff < ppppiVar25) goto code_r0x80288169;
                  ppppiVar32 = pppppiVar16[9];
                  iVar44 = (int)ppppiVar25 << 2;
                  uVar29 = export::_Znwm(iVar44);
                  if (iVar44 != 0) {
                    memory_copy(0,0,iVar44,ppppiVar32,uVar29);
                  }
                  uStack_c8 = CONCAT44(ppppiVar25,uVar29);
                  ppppiStack_c0 = ppppiVar25;
                }
                unnamed_function_6753(&uStack_bc,&uStack_c8,4);
                uStack_110 = uStack_bc;
                unnamed_function_6758(piVar27,&pppppppiStack_40,&uStack_110);
                iVar44 = (int)uStack_c8;
                if ((int)uStack_c8 != 0) {
                  uStack_c8 = uStack_c8 & 0xffffffff;
                  unnamed_function_14769(iVar44);
                }
                if (cStack_35 < '\0') {
                  unnamed_function_14769(pppppppiStack_40);
                }
                uVar21 = iVar22 << 2;
                if (uVar21 == 0) {
                  pfStack_dc = (float *)0x0;
                  iVar44 = 0;
                }
                else {
                  if (0x3fffffff < uVar21) {
code_r0x80288169:
                    unnamed_function_201();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  iVar44 = 0;
                  iVar22 = iVar22 << 4;
                  pfStack_dc = (float *)export::_Znwm(iVar22);
                  if (iVar22 != 0) {
                    memory_fill(0,iVar22,0,pfStack_dc);
                    dVar34 = (double)uVar33 * 7919.0 + 22222.0;
                    iVar44 = iVar22 >> 2;
                    pfVar9 = pfStack_dc;
                    iVar22 = iVar44;
                    do {
                      dVar34 = dVar34 * 1103515245.0 + 12345.0;
                      dVar51 = dVar34 * 4.656612873077393e-10;
                      if (0.0 <= dVar51) {
                        dVar51 = FLOOR(dVar51);
                      }
                      else {
                        dVar51 = CEIL(dVar51);
                      }
                      dVar34 = (double)((ulonglong)ABS(dVar34 - dVar51 * 2147483648.0) |
                                       (ulonglong)dVar34 & 0x8000000000000000);
                      *pfVar9 = (float)(dVar34 * 4.656612873077393e-10);
                      dVar34 = dVar34 * 1103515245.0 + 12345.0;
                      dVar51 = dVar34 * 4.656612873077393e-10;
                      if (0.0 <= dVar51) {
                        dVar51 = FLOOR(dVar51);
                      }
                      else {
                        dVar51 = CEIL(dVar51);
                      }
                      dVar34 = (double)((ulonglong)ABS(dVar34 - dVar51 * 2147483648.0) |
                                       (ulonglong)dVar34 & 0x8000000000000000);
                      pfVar9[1] = (float)(dVar34 * 4.656612873077393e-10);
                      pfVar9 = pfVar9 + 2;
                      iVar22 = iVar22 + -2;
                    } while (iVar22 != 0);
                  }
                }
                piVar27 = piStack_64;
                cStack_35 = '\x05';
                uStack_3b = 0;
                pppppppiStack_40 = pppppppiRam001471a8;
                uStack_3c = uRam001471ac;
                iStack_d8 = iVar44;
                uStack_d4 = uVar21;
                unnamed_function_6753(&uStack_d0,&pfStack_dc,4);
                uStack_118 = uStack_d0;
                unnamed_function_6758(piVar27,&pppppppiStack_40,&uStack_118);
                if (pfStack_dc != (float *)0x0) {
                  iStack_d8 = 0;
                  unnamed_function_14769(pfStack_dc);
                }
                if (cStack_35 < '\0') {
                  unnamed_function_14769(pppppppiStack_40);
                }
                iVar22 = *(int *)(iVar23 + 0x380);
                if (*(char *)(iVar22 + 0x39) == '\0') {
                  unnamed_function_6762(iVar22);
                  iVar22 = *(int *)(iVar23 + 0x380);
                  if (*(char *)(iVar22 + 0x39) == '\x01') goto code_r0x8028823c;
                }
                else {
code_r0x8028823c:
                  auVar39 = *(undefined1 (*) [16])(iVar22 + 0x80);
                  auVar40 = *(undefined1 (*) [16])(iVar22 + 0x70);
                  *(undefined1 *)((int)piStack_64 + 0x39) = 1;
                  *(undefined1 (*) [16])(piStack_64 + 0x1c) = auVar40;
                  *(undefined1 (*) [16])(piStack_64 + 0x20) = auVar39;
                }
                uStack_160 = 0;
                piVar27 = piRam001ec908;
                ppppiStack_164 = (int ****)&uStack_160;
                if (piRam001ec908 == (int *)0x0) {
                  if (cRam001eca58 == '\0') {
                    unnamed_function_7523();
                    unnamed_function_14685(0x2239);
                    cRam001eca58 = '\x01';
                  }
                  piVar27 = (int *)export::_Znwm(0xc);
                  piVar27[1] = 0;
                  piVar27[2] = 0;
                  piRam001ec908 = piVar27;
                  *piVar27 = (int)(piVar27 + 1);
                  iVar22 = -0x128;
                  do {
                    uStack_248 = CONCAT44(uStack_248._4_4_,*(undefined4 *)(iVar22 + 0x1c2fc8));
                    uVar29 = unnamed_function_14745(*(undefined4 *)(iVar22 + 0x1c2fc8));
                    uStack_248 = CONCAT44(uVar29,(undefined4)uStack_248);
                    uStack_268 = uStack_248;
                    pcVar14 = (char *)unnamed_function_7014(0x1ec9b8,&uStack_268);
                    uVar35 = *(undefined8 *)(pcVar14 + 8);
                    cVar2 = *pcVar14;
                    puVar15 = (undefined4 *)export::_Znwm(0xd0);
                    *puVar15 = 0x175b6c;
                    *(undefined8 *)(puVar15 + 1) = 0;
                    memory_fill(0,0xc0,0,puVar15 + 4);
                    if (1 < (byte)(cVar2 - 1U)) {
                      uVar35 = 0;
                    }
                    *(undefined8 *)(puVar15 + 6) = uVar35;
                    *(undefined1 *)(puVar15 + 4) = 1;
                    uVar29 = *(undefined4 *)(iVar22 + 0x1c2fcc);
                    uVar21 = unnamed_function_14745(uVar29);
                    if (0x7fffffee < uVar21) goto code_r0x80288649;
                    if (uVar21 < 0xb) {
                      cStack_23d = (char)uVar21;
                      puVar17 = &uStack_248;
                    }
                    else {
                      puVar17 = (undefined8 *)export::_Znwm((uVar21 & 0x7ffffff0) + 0x10);
                      iVar44 = (uVar21 & 0x7ffffff0) + 0x80000010;
                      bStack_240 = (byte)iVar44;
                      uStack_23f = (undefined1)((uint)iVar44 >> 8);
                      uStack_23e = (undefined1)((uint)iVar44 >> 0x10);
                      cStack_23d = (char)((uint)iVar44 >> 0x18);
                      uStack_248 = CONCAT44(uVar21,puVar17);
                    }
                    if (uVar21 != 0) {
                      memory_copy(0,0,uVar21,uVar29,puVar17);
                    }
                    *(undefined1 *)((int)puVar17 + uVar21) = 0;
                    puStack_228 = &uStack_248;
                    unnamed_function_945(&uStack_260,piVar27,&puStack_228);
                    *(undefined4 **)((int)uStack_260 + 0x1c) = puVar15 + 4;
                    piVar26 = *(int **)((int)uStack_260 + 0x20);
                    *(undefined4 **)((int)uStack_260 + 0x20) = puVar15;
                    if ((piVar26 != (int *)0x0) &&
                       (iVar44 = piVar26[1], piVar26[1] = iVar44 + -1, iVar44 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
                      iVar44 = piVar26[2];
                      if ((iVar44 == 0) || (piVar26[2] = iVar44 + -1, iVar44 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
                      }
                    }
                    if (cStack_23d < '\0') {
                      unnamed_function_14769((undefined4)uStack_248);
                    }
                    iVar22 = iVar22 + 8;
                  } while (iVar22 != 0);
                  iVar22 = -0x18;
                  do {
                    uStack_250 = *(undefined4 *)(iVar22 + 0x1c2fe8);
                    uStack_24c = unnamed_function_14745(uStack_250);
                    uStack_270 = CONCAT44(uStack_24c,uStack_250);
                    uVar29 = unnamed_function_7014(0x1ec9b8,&uStack_270);
                    unnamed_function_7372(&uStack_248,uVar29);
                    puVar15 = (undefined4 *)export::_Znwm(0xd0);
                    *puVar15 = 0x175b6c;
                    *(undefined8 *)(puVar15 + 1) = 0;
                    memory_fill(0,0xc0,0,puVar15 + 4);
                    *(undefined1 *)(puVar15 + 4) = 7;
                    *(undefined8 *)(puVar15 + 6) = uStack_248;
                    auVar4[1] = uStack_23f;
                    auVar4[0] = bStack_240;
                    auVar4[2] = uStack_23e;
                    auVar4[3] = cStack_23d;
                    auVar4._4_12_ = auStack_23c;
                    *(undefined1 (*) [16])(puVar15 + 8) = auVar4;
                    uVar29 = *(undefined4 *)(iVar22 + 0x1c2fec);
                    uVar21 = unnamed_function_14745(uVar29);
                    if (0x7fffffee < uVar21) {
code_r0x80288649:
                      unnamed_function_209();
                      do {
                        halt_trap();
                      } while( true );
                    }
                    if (uVar21 < 0xb) {
                      uStack_258 = CONCAT13((char)uVar21,(undefined3)uStack_258);
                      puVar17 = &uStack_260;
                    }
                    else {
                      puVar17 = (undefined8 *)export::_Znwm((uVar21 & 0x7ffffff0) + 0x10);
                      uStack_258 = (uVar21 & 0x7ffffff0) + 0x80000010;
                      uStack_260 = CONCAT44(uVar21,puVar17);
                    }
                    if (uVar21 != 0) {
                      memory_copy(0,0,uVar21,uVar29,puVar17);
                    }
                    *(undefined1 *)((int)puVar17 + uVar21) = 0;
                    puStack_22c = &uStack_260;
                    unnamed_function_945(&puStack_228,piVar27,&puStack_22c);
                    puVar17 = puStack_228;
                    *(undefined4 **)((int)puStack_228 + 0x1c) = puVar15 + 4;
                    piVar26 = *(int **)(puVar17 + 4);
                    *(undefined4 **)(puVar17 + 4) = puVar15;
                    if ((piVar26 != (int *)0x0) &&
                       (iVar44 = piVar26[1], piVar26[1] = iVar44 + -1, iVar44 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
                      iVar44 = piVar26[2];
                      if ((iVar44 == 0) || (piVar26[2] = iVar44 + -1, iVar44 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
                      }
                    }
                    if (uStack_258 < 0) {
                      unnamed_function_14769((int)uStack_260);
                    }
                    iVar22 = iVar22 + 8;
                  } while (iVar22 != 0);
                  uVar29 = unnamed_function_7532();
                  bVar5 = bRam00143676;
                  uVar35 = uRam0014366e;
                  cStack_23d = '\t';
                  uStack_248 = uRam0014366e;
                  bStack_240 = bRam00143676;
                  uStack_23f = 0;
                  puStack_228 = &uStack_248;
                  unnamed_function_945(&uStack_260,uVar29,&puStack_228);
                  iVar22 = (int)uStack_260;
                  uStack_258 = CONCAT13(9,(undefined3)uStack_258);
                  uStack_260 = uVar35;
                  uStack_258._0_2_ = (ushort)bVar5;
                  puStack_22c = &uStack_260;
                  unnamed_function_945(&puStack_228,piVar27,&puStack_22c);
                  puVar17 = puStack_228;
                  uVar29 = *(undefined4 *)(iVar22 + 0x1c);
                  iVar22 = *(int *)(iVar22 + 0x20);
                  if (iVar22 != 0) {
                    *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
                  }
                  *(undefined4 *)((int)puStack_228 + 0x1c) = uVar29;
                  piVar26 = *(int **)(puVar17 + 4);
                  *(int *)(puVar17 + 4) = iVar22;
                  if ((piVar26 != (int *)0x0) &&
                     (iVar22 = piVar26[1], piVar26[1] = iVar22 + -1, iVar22 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
                    iVar22 = piVar26[2];
                    if ((iVar22 == 0) || (piVar26[2] = iVar22 + -1, iVar22 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
                    }
                  }
                  if (uStack_258 < 0) {
                    unnamed_function_14769((int)uStack_260);
                  }
                  if (cStack_23d < '\0') {
                    unnamed_function_14769((undefined4)uStack_248);
                  }
                }
                unnamed_function_7362(&ppppiStack_164,piVar27);
                ppppiStack_170 = (int ****)&uStack_16c;
                uStack_16c = 0;
                piVar27 = piRam001e52c4;
                if (pppppiRam001e52c0 == (int *****)0x0) {
                  unnamed_function_7364(&ppppppiStack_1f8,0,0,0,0);
                  piVar26 = piRam001e52c4;
                  pppppiRam001e52c0 = (int *****)ppppppiStack_1f8;
                  piVar27 = (int *)CONCAT13(uStack_1f1,CONCAT12(uStack_1f2,uStack_1f4));
                  ppppppiStack_1f8 = (int ******)0x0;
                  uStack_1f4 = 0;
                  uStack_1f2 = 0;
                  uStack_1f1 = 0;
                  if (piRam001e52c4 != (int *)0x0) {
                    iVar22 = piRam001e52c4[1];
                    piVar1 = piRam001e52c4 + 1;
                    piRam001e52c4 = piVar27;
                    *piVar1 = iVar22 + -1;
                    if (iVar22 == 0) {
                      (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
                      iVar22 = piVar26[2];
                      if ((iVar22 == 0) || (piVar26[2] = iVar22 + -1, iVar22 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
                      }
                    }
                    piVar26 = (int *)CONCAT13(uStack_1f1,CONCAT12(uStack_1f2,uStack_1f4));
                    piVar27 = piRam001e52c4;
                    if ((piVar26 != (int *)0x0) &&
                       (iVar22 = piVar26[1], piVar26[1] = iVar22 + -1, piVar27 = piRam001e52c4,
                       iVar22 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
                      iVar22 = piVar26[2];
                      if ((iVar22 == 0) ||
                         (piVar26[2] = iVar22 + -1, piVar27 = piRam001e52c4, iVar22 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
                        piVar27 = piRam001e52c4;
                      }
                    }
                  }
                }
                piRam001e52c4 = piVar27;
                piVar27 = piRam001e52c4;
                pppppiVar16 = pppppiRam001e52c0;
                if (piRam001e52c4 != (int *)0x0) {
                  piRam001e52c4[1] = piRam001e52c4[1] + 1;
                }
                puVar15 = (undefined4 *)export::_Znwm(0xd0);
                *puVar15 = 0x175b6c;
                *(undefined8 *)(puVar15 + 1) = 0;
                memory_fill(0,0xc0,0,puVar15 + 4);
                puVar15[0x28] = piVar27;
                puVar15[0x27] = pppppiVar16;
                *(undefined1 *)(puVar15 + 4) = 10;
                cStack_1ed = '\t';
                ppppppiStack_1f8 = (int ******)uRam00138f5e;
                uStack_1f4 = (undefined2)((ulonglong)uRam00138f5e >> 0x20);
                uStack_1f2 = (undefined1)((ulonglong)uRam00138f5e >> 0x30);
                uStack_1f1 = (undefined1)((ulonglong)uRam00138f5e >> 0x38);
                uStack_1f0 = uRam00138f66;
                uStack_1ef = 0;
                pauStack_13c = (undefined1 (*) [16])&ppppppiStack_1f8;
                unnamed_function_945(&pauStack_158,&ppppiStack_170,&pauStack_13c);
                *(undefined4 **)(pauStack_158[1] + 0xc) = puVar15 + 4;
                piVar27 = *(int **)pauStack_158[2];
                *(undefined4 **)pauStack_158[2] = puVar15;
                if ((piVar27 != (int *)0x0) &&
                   (iVar22 = piVar27[1], piVar27[1] = iVar22 + -1, iVar22 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
                  iVar22 = piVar27[2];
                  if ((iVar22 == 0) || (piVar27[2] = iVar22 + -1, iVar22 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
                  }
                }
                if (cStack_1ed < '\0') {
                  unnamed_function_14769(ppppppiStack_1f8);
                }
                unnamed_function_7406(&uStack_178);
                uVar35 = uStack_178;
                puVar15 = (undefined4 *)export::_Znwm(0xd0);
                *puVar15 = 0x175b6c;
                *(undefined8 *)(puVar15 + 1) = 0;
                memory_fill(0,0xc0,0,puVar15 + 4);
                *(undefined8 *)(puVar15 + 0x27) = uVar35;
                *(undefined1 *)(puVar15 + 4) = 10;
                ppppppiStack_1f8 = (int ******)export::_Znwm(0x10);
                *(undefined1 *)((int)ppppppiStack_1f8 + 0xb) = 0;
                *(ulonglong *)ppppppiStack_1f8 = CONCAT17((undefined1)uRam00142538,uRam00142531);
                *(undefined4 *)((int)ppppppiStack_1f8 + 7) = uRam00142538;
                uStack_1f4 = 0xb;
                uStack_1f2 = 0;
                uStack_1f1 = 0;
                uStack_1f0 = 0x10;
                uStack_1ef = 0;
                uStack_1ee = 0;
                cStack_1ed = -0x80;
                pauStack_13c = (undefined1 (*) [16])&ppppppiStack_1f8;
                unnamed_function_945(&pauStack_158,&ppppiStack_170,&pauStack_13c);
                *(undefined4 **)(pauStack_158[1] + 0xc) = puVar15 + 4;
                piVar27 = *(int **)pauStack_158[2];
                *(undefined4 **)pauStack_158[2] = puVar15;
                if ((piVar27 != (int *)0x0) &&
                   (iVar22 = piVar27[1], piVar27[1] = iVar22 + -1, iVar22 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
                  iVar22 = piVar27[2];
                  if ((iVar22 == 0) || (piVar27[2] = iVar22 + -1, iVar22 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
                  }
                }
                if (cStack_1ed < '\0') {
                  unnamed_function_14769(ppppppiStack_1f8);
                }
                puVar15 = (undefined4 *)export::_Znwm(0xd0);
                *puVar15 = 0x175b6c;
                *(undefined8 *)(puVar15 + 1) = 0;
                memory_fill(0,0xc0,0,puVar15 + 4);
                *(undefined8 *)(puVar15 + 6) = 0x4090e00000000000;
                *(undefined1 *)(puVar15 + 4) = 1;
                ppppppiStack_1f8 = (int ******)export::_Znwm(0x10);
                *(undefined1 *)((int)ppppppiStack_1f8 + 0xd) = 0;
                *(ulonglong *)ppppppiStack_1f8 = CONCAT35(uRam00152ef7,uRam00152ef2);
                *(ulonglong *)((int)ppppppiStack_1f8 + 5) = CONCAT53(uRam00152efa,uRam00152ef7);
                uStack_1f4 = 0xd;
                uStack_1f2 = 0;
                uStack_1f1 = 0;
                uStack_1f0 = 0x10;
                uStack_1ef = 0;
                uStack_1ee = 0;
                cStack_1ed = -0x80;
                pauStack_13c = (undefined1 (*) [16])&ppppppiStack_1f8;
                unnamed_function_945(&pauStack_158,&ppppiStack_170,&pauStack_13c);
                *(undefined4 **)(pauStack_158[1] + 0xc) = puVar15 + 4;
                piVar27 = *(int **)pauStack_158[2];
                *(undefined4 **)pauStack_158[2] = puVar15;
                if ((piVar27 != (int *)0x0) &&
                   (iVar22 = piVar27[1], piVar27[1] = iVar22 + -1, iVar22 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
                  iVar22 = piVar27[2];
                  if ((iVar22 == 0) || (piVar27[2] = iVar22 + -1, iVar22 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
                  }
                }
                if (cStack_1ed < '\0') {
                  unnamed_function_14769(ppppppiStack_1f8);
                }
                puVar15 = (undefined4 *)export::_Znwm(0xd0);
                *puVar15 = 0x175b6c;
                *(undefined8 *)(puVar15 + 1) = 0;
                memory_fill(0,0xc0,0,puVar15 + 4);
                *(undefined1 *)(puVar15 + 4) = 1;
                ppppppiStack_1f8 = (int ******)export::_Znwm(0x10);
                *(undefined1 *)((int)ppppppiStack_1f8 + 0xf) = 0;
                *(ulonglong *)ppppppiStack_1f8 = CONCAT17(uRam00140e40,uRam00140e39);
                *(ulonglong *)((int)ppppppiStack_1f8 + 7) = CONCAT71(uRam00140e41,uRam00140e40);
                uStack_1f4 = 0xf;
                uStack_1f2 = 0;
                uStack_1f1 = 0;
                uStack_1f0 = 0x10;
                uStack_1ef = 0;
                uStack_1ee = 0;
                cStack_1ed = -0x80;
                pauStack_13c = (undefined1 (*) [16])&ppppppiStack_1f8;
                unnamed_function_945(&pauStack_158,&ppppiStack_170,&pauStack_13c);
                *(undefined4 **)(pauStack_158[1] + 0xc) = puVar15 + 4;
                piVar27 = *(int **)pauStack_158[2];
                *(undefined4 **)pauStack_158[2] = puVar15;
                if ((piVar27 != (int *)0x0) &&
                   (iVar22 = piVar27[1], piVar27[1] = iVar22 + -1, iVar22 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
                  iVar22 = piVar27[2];
                  if ((iVar22 == 0) || (piVar27[2] = iVar22 + -1, iVar22 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
                  }
                }
                if (cStack_1ed < '\0') {
                  unnamed_function_14769(ppppppiStack_1f8);
                }
                puVar15 = (undefined4 *)export::_Znwm(0xd0);
                *puVar15 = 0x175b6c;
                *(undefined8 *)(puVar15 + 1) = 0;
                memory_fill(0,0xc0,0,puVar15 + 4);
                *(undefined1 *)(puVar15 + 4) = 4;
                *(undefined1 (*) [16])(puVar15 + 6) = ZEXT816(0);
                uStack_1ee = 0;
                cStack_1ed = '\n';
                ppppppiStack_1f8 = (int ******)uRam00135355;
                uStack_1f4 = (undefined2)((ulonglong)uRam00135355 >> 0x20);
                uStack_1f2 = (undefined1)((ulonglong)uRam00135355 >> 0x30);
                uStack_1f1 = (undefined1)((ulonglong)uRam00135355 >> 0x38);
                uStack_1f0 = (undefined1)uRam0013535d;
                uStack_1ef = (undefined1)((ushort)uRam0013535d >> 8);
                pauStack_13c = (undefined1 (*) [16])&ppppppiStack_1f8;
                unnamed_function_945(&pauStack_158,&ppppiStack_170,&pauStack_13c);
                *(undefined4 **)(pauStack_158[1] + 0xc) = puVar15 + 4;
                piVar27 = *(int **)pauStack_158[2];
                *(undefined4 **)pauStack_158[2] = puVar15;
                if ((piVar27 != (int *)0x0) &&
                   (iVar22 = piVar27[1], piVar27[1] = iVar22 + -1, iVar22 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
                  iVar22 = piVar27[2];
                  if ((iVar22 == 0) || (piVar27[2] = iVar22 + -1, iVar22 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
                  }
                }
                if (cStack_1ed < '\0') {
                  unnamed_function_14769(ppppppiStack_1f8);
                }
                puVar15 = (undefined4 *)export::_Znwm(0xd0);
                *puVar15 = 0x175b6c;
                *(undefined8 *)(puVar15 + 1) = 0;
                memory_fill(0,0xc0,0,puVar15 + 4);
                *(undefined1 *)(puVar15 + 4) = 1;
                cStack_1ed = '\t';
                ppppppiStack_1f8 = (int ******)uRam00138a13;
                uStack_1f4 = (undefined2)((ulonglong)uRam00138a13 >> 0x20);
                uStack_1f2 = (undefined1)((ulonglong)uRam00138a13 >> 0x30);
                uStack_1f1 = (undefined1)((ulonglong)uRam00138a13 >> 0x38);
                uStack_1f0 = uRam00138a1b;
                uStack_1ef = 0;
                pauStack_13c = (undefined1 (*) [16])&ppppppiStack_1f8;
                unnamed_function_945(&pauStack_158,&ppppiStack_170,&pauStack_13c);
                *(undefined4 **)(pauStack_158[1] + 0xc) = puVar15 + 4;
                piVar27 = *(int **)pauStack_158[2];
                *(undefined4 **)pauStack_158[2] = puVar15;
                if ((piVar27 != (int *)0x0) &&
                   (iVar22 = piVar27[1], piVar27[1] = iVar22 + -1, iVar22 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
                  iVar22 = piVar27[2];
                  if ((iVar22 == 0) || (piVar27[2] = iVar22 + -1, iVar22 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
                  }
                }
                if (cStack_1ed < '\0') {
                  unnamed_function_14769(ppppppiStack_1f8);
                }
                puVar15 = (undefined4 *)export::_Znwm(0xd0);
                *puVar15 = 0x175b6c;
                *(undefined8 *)(puVar15 + 1) = 0;
                memory_fill(0,0xc0,0,puVar15 + 4);
                *(undefined8 *)(puVar15 + 6) = 0x3ff0000000000000;
                *(undefined1 *)(puVar15 + 4) = 1;
                uStack_1f0 = 0;
                ppppppiStack_1f8 = (int ******)0x654c6666;
                uStack_1f4 = 0x6b61;
                uStack_1f2 = 0x4f;
                uStack_1f1 = 0x6e;
                cStack_1ed = '\b';
                pauStack_13c = (undefined1 (*) [16])&ppppppiStack_1f8;
                unnamed_function_945(&pauStack_158,&ppppiStack_170,&pauStack_13c);
                *(undefined4 **)(pauStack_158[1] + 0xc) = puVar15 + 4;
                piVar27 = *(int **)pauStack_158[2];
                *(undefined4 **)pauStack_158[2] = puVar15;
                if ((piVar27 != (int *)0x0) &&
                   (iVar22 = piVar27[1], piVar27[1] = iVar22 + -1, iVar22 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
                  iVar22 = piVar27[2];
                  if ((iVar22 == 0) || (piVar27[2] = iVar22 + -1, iVar22 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
                  }
                }
                if (cStack_1ed < '\0') {
                  unnamed_function_14769(ppppppiStack_1f8);
                }
                if (iVar23 == 0) {
                  memory_copy(0,0,0x80,0x1c2360,&ppppppiStack_1f8);
                }
                else {
                  memory_copy(0,0,0x80,iVar23 + 0x3b0,&ppppppiStack_1f8);
                }
                pppppiVar16 = (int *****)export::_Znwm(0xd0);
                *pppppiVar16 = (int ****)0x175b6c;
                pppppiVar16[1] = (int ****)0x0;
                pppppiVar16[2] = (int ****)0x0;
                memory_fill(0,0xc0,0,pppppiVar16 + 4);
                *(undefined1 *)(pppppiVar16 + 4) = 9;
                memory_copy(0,0,0x80,&ppppppiStack_1f8,pppppiVar16 + 6);
                uStack_14e = 0;
                cStack_14d = '\n';
                pauStack_158 = (undefined1 (*) [16])uRam0012f1f8;
                uStack_154 = (undefined4)((ulonglong)uRam0012f1f8 >> 0x20);
                uStack_150 = uRam0012f200;
                ppauStack_148 = &pauStack_158;
                unnamed_function_945(&pauStack_13c,&ppppiStack_170,&ppauStack_148);
                pauVar6 = pauStack_13c;
                *(int ******)((int)pauStack_13c[1] + 0xc) = pppppiVar16 + 4;
                pppppiVar28 = *(int ******)pauVar6[2];
                *(int ******)pauVar6[2] = pppppiVar16;
                if ((pppppiVar28 != (int *****)0x0) &&
                   (ppppiVar25 = pppppiVar28[1], pppppiVar28[1] = (int ****)((int)ppppiVar25 + -1),
                   ppppiVar25 == (int ****)0x0)) {
                  (**(code **)(ZEXT48((*pppppiVar28)[2]) * 4))(pppppiVar28);
                  ppppiVar25 = pppppiVar28[2];
                  if ((ppppiVar25 == (int ****)0x0) ||
                     (pppppiVar28[2] = (int ****)((int)ppppiVar25 + -1), ppppiVar25 == (int ****)0x0
                     )) {
                    (**(code **)(ZEXT48((*pppppiVar28)[4]) * 4))(pppppiVar28);
                  }
                }
                if (cStack_14d < '\0') {
                  unnamed_function_14769(pauStack_158);
                }
                if (iVar23 == 0) {
                  memory_copy(0,0,0x80,0x1c2360,&ppppppiStack_1f8);
                }
                else {
                  memory_copy(0,0,0x80,iVar23 + 0x430,&ppppppiStack_1f8);
                }
                pppppiVar16 = (int *****)export::_Znwm(0xd0);
                *pppppiVar16 = (int ****)0x175b6c;
                pppppiVar16[1] = (int ****)0x0;
                pppppiVar16[2] = (int ****)0x0;
                memory_fill(0,0xc0,0,pppppiVar16 + 4);
                *(undefined1 *)(pppppiVar16 + 4) = 9;
                memory_copy(0,0,0x80,&ppppppiStack_1f8,pppppiVar16 + 6);
                pauStack_158 = (undefined1 (*) [16])export::_Znwm(0x20);
                pauStack_158[1][1] = 0;
                *pauStack_158 = auRam00142161;
                pauStack_158[1][0] = uRam00142171;
                uStack_154 = 0x11;
                uStack_150 = 0x20;
                uStack_14e = 0;
                cStack_14d = -0x80;
                ppauStack_148 = &pauStack_158;
                unnamed_function_945(&pauStack_13c,&ppppiStack_170,&ppauStack_148);
                pauVar6 = pauStack_13c;
                *(int ******)((int)pauStack_13c[1] + 0xc) = pppppiVar16 + 4;
                pppppiVar28 = *(int ******)pauVar6[2];
                *(int ******)pauVar6[2] = pppppiVar16;
                if ((pppppiVar28 != (int *****)0x0) &&
                   (ppppiVar25 = pppppiVar28[1], pppppiVar28[1] = (int ****)((int)ppppiVar25 + -1),
                   ppppiVar25 == (int ****)0x0)) {
                  (**(code **)(ZEXT48((*pppppiVar28)[2]) * 4))(pppppiVar28);
                  ppppiVar25 = pppppiVar28[2];
                  if ((ppppiVar25 == (int ****)0x0) ||
                     (pppppiVar28[2] = (int ****)((int)ppppiVar25 + -1), ppppiVar25 == (int ****)0x0
                     )) {
                    (**(code **)(ZEXT48((*pppppiVar28)[4]) * 4))(pppppiVar28);
                  }
                }
                if (cStack_14d < '\0') {
                  unnamed_function_14769(pauStack_158);
                }
                iVar22 = 0;
                uVar29 = 0;
                if ((iVar23 != 0) &&
                   (iVar44 = *(int *)(iVar23 + 0x3a4), iVar22 = 0, uVar29 = 0, iVar44 != 0)) {
                  uVar29 = *(undefined4 *)(iVar44 + 0x28);
                  iVar22 = *(int *)(iVar44 + 0x2c);
                  if (iVar22 == 0) {
                    iVar22 = 0;
                  }
                  else {
                    *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
                  }
                }
                puVar15 = (undefined4 *)export::_Znwm(0xd0);
                *puVar15 = 0x175b6c;
                *(undefined8 *)(puVar15 + 1) = 0;
                memory_fill(0,0xc0,0,puVar15 + 4);
                puVar15[0x28] = iVar22;
                puVar15[0x27] = uVar29;
                *(undefined1 *)(puVar15 + 4) = 10;
                ppppppiStack_1f8 = (int ******)export::_Znwm(0x10);
                *(undefined1 *)((int)ppppppiStack_1f8 + 0xb) = 0;
                *(ulonglong *)ppppppiStack_1f8 = CONCAT17((undefined1)uRam00142851,uRam0014284a);
                *(undefined4 *)((int)ppppppiStack_1f8 + 7) = uRam00142851;
                uStack_1f4 = 0xb;
                uStack_1f2 = 0;
                uStack_1f1 = 0;
                uStack_1f0 = 0x10;
                uStack_1ef = 0;
                uStack_1ee = 0;
                cStack_1ed = -0x80;
                pauStack_13c = (undefined1 (*) [16])&ppppppiStack_1f8;
                unnamed_function_945(&pauStack_158,&ppppiStack_170,&pauStack_13c);
                *(undefined4 **)(pauStack_158[1] + 0xc) = puVar15 + 4;
                piVar27 = *(int **)pauStack_158[2];
                *(undefined4 **)pauStack_158[2] = puVar15;
                if ((piVar27 != (int *)0x0) &&
                   (iVar22 = piVar27[1], piVar27[1] = iVar22 + -1, iVar22 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
                  iVar22 = piVar27[2];
                  if ((iVar22 == 0) || (piVar27[2] = iVar22 + -1, iVar22 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
                  }
                }
                if (cStack_1ed < '\0') {
                  unnamed_function_14769(ppppppiStack_1f8);
                }
                unnamed_function_7362(&ppppiStack_164,&ppppiStack_170);
                ppppiStack_204 = ppppiStack_164;
                pppiStack_200 = (int ***)(int **)uStack_160;
                iStack_1fc = uStack_160._4_4_;
                ppppiVar25 = &pppiStack_200;
                if (uStack_160._4_4_ != 0) {
                  ((int **)uStack_160)[2] = (int *)&pppiStack_200;
                  uStack_160 = 0;
                  ppppiVar25 = ppppiStack_204;
                  ppppiStack_164 = (int ****)&uStack_160;
                }
                ppppiStack_204 = ppppiVar25;
                if (cRam001e52d4 == '\0') {
                  puVar17 = (undefined8 *)unnamed_function_547(acStack_6b5 + 1,0x155907);
                  unnamed_function_547((int)puVar17 + 0xc,0x1556a9);
                  unnamed_function_547(puVar17 + 3,0x15902c);
                  unnamed_function_547((int)puVar17 + 0x24,0x159a31);
                  unnamed_function_547(puVar17 + 6,0x1565a6);
                  unnamed_function_547((int)puVar17 + 0x3c,0x157539);
                  unnamed_function_547(puVar17 + 9,0x15b94a);
                  unnamed_function_547((int)puVar17 + 0x54,0x158c62);
                  unnamed_function_547(puVar17 + 0xc,0x15ad3f);
                  unnamed_function_547((int)puVar17 + 0x6c,0x15a889);
                  unnamed_function_547(puVar17 + 0xf,0x15aacd);
                  unnamed_function_547((int)puVar17 + 0x84,0x15b9bd);
                  unnamed_function_547(puVar17 + 0x12,0x15ae92);
                  unnamed_function_547((int)puVar17 + 0x9c,0x15ba91);
                  unnamed_function_547(puVar17 + 0x15,0x156f94);
                  unnamed_function_547((int)puVar17 + 0xb4,0x15a4bc);
                  unnamed_function_547(puVar17 + 0x18,0x1587c8);
                  unnamed_function_547((int)puVar17 + 0xcc,0x15bad0);
                  unnamed_function_547(puVar17 + 0x1b,0x157a8b);
                  unnamed_function_547((int)puVar17 + 0xe4,0x157776);
                  unnamed_function_547(puVar17 + 0x1e,0x157e02);
                  unnamed_function_547((int)puVar17 + 0xfc,0x1589eb);
                  unnamed_function_547(puVar17 + 0x21,0x158ddb);
                  unnamed_function_547((int)puVar17 + 0x114,0x157649);
                  unnamed_function_547(puVar17 + 0x24,0x15667d);
                  unnamed_function_547((int)puVar17 + 300,0x1597bd);
                  unnamed_function_547(puVar17 + 0x27,0x158801);
                  unnamed_function_547((int)puVar17 + 0x144,0x157a70);
                  unnamed_function_547(puVar17 + 0x2a,0x158da1);
                  unnamed_function_547((int)puVar17 + 0x15c,0x156617);
                  unnamed_function_547(puVar17 + 0x2d,0x15afbf);
                  unnamed_function_547((int)puVar17 + 0x174,0x15a8bf);
                  unnamed_function_547(puVar17 + 0x30,0x15c002);
                  unnamed_function_547((int)puVar17 + 0x18c,0x15a464);
                  unnamed_function_547(puVar17 + 0x33,0x15a526);
                  unnamed_function_547((int)puVar17 + 0x1a4,0x15b165);
                  unnamed_function_547(puVar17 + 0x36,0x15b919);
                  unnamed_function_547((int)puVar17 + 0x1bc,0x15b0d6);
                  unnamed_function_547(puVar17 + 0x39,0x15732d);
                  unnamed_function_547((int)puVar17 + 0x1d4,0x1595ac);
                  unnamed_function_547(puVar17 + 0x3c,0x159737);
                  unnamed_function_547((int)puVar17 + 0x1ec,0x12d580);
                  unnamed_function_547(puVar17 + 0x3f,0x15e577);
                  unnamed_function_547((int)puVar17 + 0x204,0x15b152);
                  unnamed_function_547(puVar17 + 0x42,0x1563d9);
                  unnamed_function_547((int)puVar17 + 0x21c,0x1625d4);
                  unnamed_function_547(puVar17 + 0x45,0x1614e8);
                  unnamed_function_547((int)puVar17 + 0x234,0x161b2b);
                  unnamed_function_547(puVar17 + 0x48,0x15a543);
                  unnamed_function_547((int)puVar17 + 0x24c,0x16c801);
                  unnamed_function_547(puVar17 + 0x4b,0x16c748);
                  unnamed_function_547((int)puVar17 + 0x264,0x16c716);
                  unnamed_function_547(puVar17 + 0x4e,0x15e6cb);
                  unnamed_function_547((int)puVar17 + 0x27c,0x156559);
                  unnamed_function_547(puVar17 + 0x51,0x155afb);
                  unnamed_function_547((int)puVar17 + 0x294,0x16017a);
                  unnamed_function_547(puVar17 + 0x54,0x161a7a);
                  unnamed_function_547((int)puVar17 + 0x2ac,0x16a9f9);
                  unnamed_function_547(puVar17 + 0x57,0x15f820);
                  unnamed_function_547((int)puVar17 + 0x2c4,0x1608af);
                  unnamed_function_547(puVar17 + 0x5a,0x161bf4);
                  unnamed_function_547((int)puVar17 + 0x2dc,0x15c92c);
                  unnamed_function_547(puVar17 + 0x5d,0x16b325);
                  unnamed_function_547((int)puVar17 + 0x2f4,0x15c798);
                  unnamed_function_547(puVar17 + 0x60,0x15c90a);
                  unnamed_function_547((int)puVar17 + 0x30c,0x15aeae);
                  unnamed_function_547(puVar17 + 99,0x159e79);
                  unnamed_function_547((int)puVar17 + 0x324,0x159ebf);
                  unnamed_function_547(puVar17 + 0x66,0x159f0d);
                  unnamed_function_547((int)puVar17 + 0x33c,0x162fa6);
                  unnamed_function_547(puVar17 + 0x69,0x156def);
                  unnamed_function_547((int)puVar17 + 0x354,0x15fb02);
                  unnamed_function_547(puVar17 + 0x6c,0x15d7f3);
                  unnamed_function_547((int)puVar17 + 0x36c,0x16425b);
                  unnamed_function_547(puVar17 + 0x6f,0x1614a2);
                  unnamed_function_547((int)puVar17 + 900,0x1618e3);
                  unnamed_function_547(puVar17 + 0x72,0x162270);
                  unnamed_function_547((int)puVar17 + 0x39c,0x141fae);
                  unnamed_function_547(puVar17 + 0x75,0x162438);
                  unnamed_function_547((int)puVar17 + 0x3b4,0x161aed);
                  unnamed_function_547(puVar17 + 0x78,0x16ab91);
                  unnamed_function_547((int)puVar17 + 0x3cc,0x15ee08);
                  unnamed_function_547(puVar17 + 0x7b,0x16ac54);
                  unnamed_function_547((int)puVar17 + 0x3e4,0x15dae7);
                  unnamed_function_547(puVar17 + 0x7e,0x16cdaa);
                  unnamed_function_547((int)puVar17 + 0x3fc,0x15baab);
                  unnamed_function_547(puVar17 + 0x81,0x16cfcf);
                  unnamed_function_547((int)puVar17 + 0x414,0x1620c0);
                  unnamed_function_547(puVar17 + 0x84,0x16cf86);
                  unnamed_function_547((int)puVar17 + 0x42c,0x1620c0);
                  unnamed_function_547(puVar17 + 0x87,0x16ad4b);
                  unnamed_function_547((int)puVar17 + 0x444,0x15e3bb);
                  unnamed_function_547(puVar17 + 0x8a,0x15f665);
                  unnamed_function_547((int)puVar17 + 0x45c,0x16b20f);
                  unnamed_function_547(puVar17 + 0x8d,0x16001f);
                  unnamed_function_547((int)puVar17 + 0x474,0x15e3dc);
                  unnamed_function_547(puVar17 + 0x90,0x12d514);
                  uStack_224 = 0x61;
                  auStack_720[0] = CONCAT44(0x61,puVar17);
                  puStack_228 = puVar17;
                  unnamed_function_7367(0x1e52c8,auStack_720);
                  iVar22 = 0x48c;
                  do {
                    if (acStack_6b5[iVar22] < '\0') {
                      unnamed_function_14769(*(undefined4 *)((int)auStack_6c0 + iVar22));
                    }
                    iVar22 = iVar22 + -0xc;
                  } while (iVar22 != 0);
                  unnamed_function_14685(0x21ed);
                  cRam001e52d4 = '\x01';
                }
                if (cRam001e52e4 == '\0') {
                  puVar17 = (undefined8 *)unnamed_function_547(acStack_5ad + 1,0x155907);
                  unnamed_function_547((int)puVar17 + 0xc,0x158c62);
                  unnamed_function_547(puVar17 + 3,0x15c182);
                  unnamed_function_547((int)puVar17 + 0x24,0x15c0fe);
                  unnamed_function_547(puVar17 + 6,0x155fb9);
                  unnamed_function_547((int)puVar17 + 0x3c,0x156fde);
                  unnamed_function_547(puVar17 + 9,0x1576d7);
                  unnamed_function_547((int)puVar17 + 0x54,0x159242);
                  unnamed_function_547(puVar17 + 0xc,0x1570fc);
                  unnamed_function_547((int)puVar17 + 0x6c,0x15a762);
                  unnamed_function_547(puVar17 + 0xf,0x15aa73);
                  unnamed_function_547((int)puVar17 + 0x84,0x15aff1);
                  unnamed_function_547(puVar17 + 0x12,0x158789);
                  unnamed_function_547((int)puVar17 + 0x9c,0x157ebe);
                  unnamed_function_547(puVar17 + 0x15,0x157d3c);
                  unnamed_function_547((int)puVar17 + 0xb4,0x157cff);
                  unnamed_function_547(puVar17 + 0x18,0x157aa7);
                  unnamed_function_547((int)puVar17 + 0xcc,0x15b54e);
                  unnamed_function_547(puVar17 + 0x1b,0x15ad3f);
                  unnamed_function_547((int)puVar17 + 0xe4,0x15b165);
                  unnamed_function_547(puVar17 + 0x1e,0x15b919);
                  unnamed_function_547((int)puVar17 + 0xfc,0x15b0d6);
                  unnamed_function_547(puVar17 + 0x21,0x15732d);
                  unnamed_function_547((int)puVar17 + 0x114,0x1595ac);
                  unnamed_function_547(puVar17 + 0x24,0x159737);
                  unnamed_function_547((int)puVar17 + 300,0x15b0ef);
                  unnamed_function_547(puVar17 + 0x27,0x15c090);
                  unnamed_function_547((int)puVar17 + 0x144,0x15c0ab);
                  unnamed_function_547(puVar17 + 0x2a,0x15c075);
                  unnamed_function_547((int)puVar17 + 0x15c,0x12d657);
                  unnamed_function_547(puVar17 + 0x2d,0x15efef);
                  unnamed_function_547((int)puVar17 + 0x174,0x15efc8);
                  unnamed_function_547(puVar17 + 0x30,0x162f08);
                  unnamed_function_547((int)puVar17 + 0x18c,0x12d514);
                  unnamed_function_547(puVar17 + 0x33,0x12d580);
                  unnamed_function_547((int)puVar17 + 0x1a4,0x15b2c8);
                  unnamed_function_547(puVar17 + 0x36,0x12de1c);
                  unnamed_function_547((int)puVar17 + 0x1bc,0x16abf3);
                  unnamed_function_547(puVar17 + 0x39,0x15fe9c);
                  unnamed_function_547((int)puVar17 + 0x1d4,0x16ce15);
                  unnamed_function_547(puVar17 + 0x3c,0x15c37e);
                  unnamed_function_547((int)puVar17 + 0x1ec,0x161ded);
                  unnamed_function_547(puVar17 + 0x3f,0x16af27);
                  unnamed_function_547((int)puVar17 + 0x204,0x162409);
                  unnamed_function_547(puVar17 + 0x42,0x16ace8);
                  unnamed_function_547((int)puVar17 + 0x21c,0x15c4ea);
                  unnamed_function_547(puVar17 + 0x45,0x15cde2);
                  unnamed_function_547((int)puVar17 + 0x234,0x16396f);
                  unnamed_function_547(puVar17 + 0x48,0x12d513);
                  unnamed_function_547((int)puVar17 + 0x24c,0x157eda);
                  unnamed_function_547(puVar17 + 0x4b,0x15ef88);
                  unnamed_function_547((int)puVar17 + 0x264,0x15ef04);
                  unnamed_function_547(puVar17 + 0x4e,0x15c87d);
                  unnamed_function_547((int)puVar17 + 0x27c,0x15b48b);
                  unnamed_function_547(puVar17 + 0x51,0x156d0e);
                  unnamed_function_547((int)puVar17 + 0x294,0x156264);
                  unnamed_function_547(puVar17 + 0x54,0x15e79e);
                  unnamed_function_547((int)puVar17 + 0x2ac,0x15e7ff);
                  unnamed_function_547(puVar17 + 0x57,0x15b569);
                  unnamed_function_547((int)puVar17 + 0x2c4,0x16b2f6);
                  unnamed_function_547(puVar17 + 0x5a,0x15e2ae);
                  unnamed_function_547((int)puVar17 + 0x2dc,0x15bcd1);
                  unnamed_function_547(puVar17 + 0x5d,0x1601a9);
                  unnamed_function_547((int)puVar17 + 0x2f4,0x16cae2);
                  unnamed_function_547(puVar17 + 0x60,0x164796);
                  unnamed_function_547((int)puVar17 + 0x30c,0x160819);
                  unnamed_function_547(puVar17 + 99,0x15925a);
                  unnamed_function_547((int)puVar17 + 0x324,0x15b44f);
                  unnamed_function_547(puVar17 + 0x66,0x16499f);
                  unnamed_function_547((int)puVar17 + 0x33c,0x1543df);
                  unnamed_function_547(puVar17 + 0x69,0x1613bf);
                  unnamed_function_547((int)puVar17 + 0x354,0x16d2ab);
                  unnamed_function_547(puVar17 + 0x6c,0x15fb2f);
                  unnamed_function_547((int)puVar17 + 0x36c,0x15eb05);
                  unnamed_function_547(puVar17 + 0x6f,0x12d514);
                  uStack_224 = 0x4b;
                  auStack_600[0] = CONCAT44(0x4b,puVar17);
                  puStack_228 = puVar17;
                  unnamed_function_7367(0x1e52d8,auStack_600);
                  iVar22 = 900;
                  do {
                    if (acStack_5ad[iVar22] < '\0') {
                      unnamed_function_14769(*(undefined4 *)((int)auStack_5b8 + iVar22));
                    }
                    iVar22 = iVar22 + -0xc;
                  } while (iVar22 != 0);
                  unnamed_function_14685(0x21ee);
                  cRam001e52e4 = '\x01';
                }
                unnamed_function_7365(&pppppppiStack_40,&ppppiStack_204,0x1e52c8,0x1e52d8);
                ppppppiStack_1f8 = (int ******)&ppppiStack_204;
                unnamed_function_947((undefined1 (*) [16])&ppppppiStack_1f8,pppiStack_200);
                pppppppiVar18 = pppppppiStack_40;
                ppppppiStack_1f8 = (int ******)export::_Znwm(0x10);
                *(undefined1 *)((int *****)ppppppiStack_1f8 + 3) = 0;
                *(undefined8 *)ppppppiStack_1f8 = uRam00153114;
                ((int *****)ppppppiStack_1f8)[2] = ppppiRam0015311c;
                uStack_1f4 = 0xc;
                uStack_1f2 = 0;
                uStack_1f1 = 0;
                uStack_1f0 = 0x10;
                uStack_1ef = 0;
                uStack_1ee = 0;
                cStack_1ed = -0x80;
                pauStack_13c = (undefined1 (*) [16])&ppppppiStack_1f8;
                unnamed_function_688(&pauStack_158,pppppppiVar18 + 0x31,&pauStack_13c);
                if ((char)pauStack_158[2][7] < '\0') {
                  *(undefined4 *)pauStack_158[2] = 0;
                  puVar30 = *(undefined1 **)(pauStack_158[1] + 0xc);
                }
                else {
                  pauStack_158[2][7] = 0;
                  puVar30 = pauStack_158[1] + 0xc;
                }
                *puVar30 = 0;
                if (cStack_1ed < '\0') {
                  unnamed_function_14769(ppppppiStack_1f8);
                }
                *(undefined1 *)((int)pppppppiStack_40 + 0x72) = 0;
                *(undefined1 *)(pppppppiStack_40 + 8) = 1;
                *(undefined1 *)((int)pppppppiStack_40 + 0xa1) = 0;
                auVar50._8_8_ = 0x64000000c9;
                auVar50._0_8_ = 0xcc00000005;
                *(undefined1 (*) [16])(pppppppiStack_40 + 0xc) = auVar50;
                cStack_1ed = '\x06';
                ppppppiStack_1f8 = ppppppiRam0013cfe6;
                uStack_1f4 = uRam0013cfea;
                uStack_1f2 = 0;
                unnamed_function_7374(pppppppiStack_40 + 0x35,&ppppppiStack_1f8,1);
                if (cStack_1ed < '\0') {
                  unnamed_function_14769(ppppppiStack_1f8);
                }
                pppppppiVar18 = pppppppiStack_40;
                piVar27 = (int *)CONCAT13(uStack_39,
                                          CONCAT12(uStack_3a,CONCAT11(uStack_3b,uStack_3c)));
                if (piVar27 != (int *)0x0) {
                  piVar27[2] = piVar27[2] + 1;
                }
                pppppiVar28 = pppppiRam001e52b4;
                pppppiVar16 = pppppiRam001e52b0;
                if (cRam001e52e5 == '\0') {
                  cRam001e52e5 = '\x01';
                  if (pppppiRam001e52b4 != (int *****)0x0) {
                    pppppiRam001e52b4[1] = (int ****)((int)pppppiRam001e52b4[1] + 1);
                  }
                  pppppiVar16 = pppppiRam001e52b0;
                  pauStack_13c = (undefined1 (*) [16])export::_Znwm(0x20);
                  pauStack_13c[1][6] = 0;
                  auVar3._14_2_ = uRam001441a3;
                  auVar3._0_14_ = auRam00144195;
                  *pauStack_13c = auVar3;
                  *(ulonglong *)(*pauStack_13c + 0xe) = CONCAT62(uRam001441a5,uRam001441a3);
                  lStack_138 = -0x7fffffdfffffffea;
                  ppauStack_148 = (undefined1 (**) [16])export::_Znwm(0x20);
                  *(undefined1 *)(ppauStack_148 + 6) = 0;
                  *(undefined8 *)ppauStack_148 = uRam0013c7fc;
                  *(undefined1 (*) [16])(ppauStack_148 + 2) = auRam0013c804;
                  lStack_144 = -0x7fffffdfffffffe8;
                  unnamed_function_7379(&pcStack_130,&pauStack_13c,&ppauStack_148);
                  if (pppppiVar28 != (int *****)0x0) {
                    pppppiVar28[1] = (int ****)((int)pppppiVar28[1] + 1);
                  }
                  iStack_1ec = 0x1c23e0;
                  uStack_1f0 = 0xef;
                  uStack_1ef = 0x21;
                  uStack_1ee = 0;
                  cStack_1ed = '\0';
                  ppppppiStack_1f8 = (int ******)export::_Znwm(8);
                  pcVar14 = pcStack_130;
                  ppppppiStack_1f8[1] = pppppiVar28;
                  *ppppppiStack_1f8 = pppppiVar16;
                  if (*pcStack_130 == '\x01') {
                    if (pcStack_130[1] == '\0') {
                      unnamed_function_7410(&ppppppiStack_1f8,pcStack_130 + 4);
                    }
                  }
                  else {
                    if (*(int *)(pcStack_130 + 0x1c) == *(int *)(pcStack_130 + 0x20)) {
                      puVar17 = (undefined8 *)
                                unnamed_function_180(pcStack_130 + 0x18,&ppppppiStack_1f8);
                    }
                    else {
                      puVar17 = (undefined8 *)
                                (*(int *)(pcStack_130 + 0x18) + *(int *)(pcStack_130 + 0x1c) * 0x10)
                      ;
                      *puVar17 = CONCAT17(uStack_1f1,
                                          CONCAT16(uStack_1f2,CONCAT24(uStack_1f4,ppppppiStack_1f8))
                                         );
                      *(uint *)(puVar17 + 1) =
                           CONCAT13(cStack_1ed,CONCAT12(uStack_1ee,CONCAT11(uStack_1ef,uStack_1f0)))
                      ;
                      *(int *)((int)puVar17 + 0xc) = iStack_1ec;
                      if (*(int *)(iStack_1ec + 4) != 0) {
                        uStack_1f0 = 0;
                        uStack_1ef = 0;
                        uStack_1ee = 0;
                        cStack_1ed = '\0';
                        iStack_1ec = 0x1743cc;
                      }
                      puVar17 = puVar17 + 2;
                    }
                    *(int *)(pcVar14 + 0x1c) = (int)puVar17 - *(int *)(pcVar14 + 0x18) >> 4;
                  }
                  if (pppppiVar28 != (int *****)0x0) {
                    pppppiVar28[1] = (int ****)((int)pppppiVar28[1] + 1);
                  }
                  iVar22 = 0x1c23f0;
                  iStack_14c = 0x1c23f0;
                  uStack_150 = 0x21f0;
                  uStack_14e = 0;
                  cStack_14d = '\0';
                  pauStack_158 = (undefined1 (*) [16])export::_Znwm(8);
                  pcVar14 = pcStack_130;
                  *(int ******)(*pauStack_158 + 4) = pppppiVar28;
                  *(int ******)*pauStack_158 = pppppiVar16;
                  if (*pcStack_130 == '\x01') {
                    if (pcStack_130[1] == '\x01') {
                      uStack_220 = 0;
                      uStack_128 = 0;
                      unnamed_function_258(pauStack_158,&uStack_220);
                    }
                  }
                  else {
                    if (*(int *)(pcStack_130 + 0x28) == *(int *)(pcStack_130 + 0x2c)) {
                      puVar17 = (undefined8 *)unnamed_function_180(pcStack_130 + 0x24,&pauStack_158)
                      ;
                    }
                    else {
                      puVar17 = (undefined8 *)
                                (*(int *)(pcStack_130 + 0x24) + *(int *)(pcStack_130 + 0x28) * 0x10)
                      ;
                      *(undefined4 *)((int)puVar17 + 0xc) = 0x1c23f0;
                      *puVar17 = CONCAT44(uStack_154,pauStack_158);
                      *(undefined4 *)(puVar17 + 1) = 0x21f0;
                      iStack_14c = 0x1743cc;
                      uStack_150 = 0;
                      uStack_14e = 0;
                      cStack_14d = '\0';
                      puVar17 = puVar17 + 2;
                    }
                    *(int *)(pcVar14 + 0x28) = (int)puVar17 - *(int *)(pcVar14 + 0x24) >> 4;
                    iVar22 = iStack_14c;
                  }
                  if (*(uint *)(iVar22 + 4) != 0) {
                    (**(code **)((ulonglong)*(uint *)(iVar22 + 4) * 4))(pauStack_158);
                  }
                  if (*(uint *)(iStack_1ec + 4) != 0) {
                    (**(code **)((ulonglong)*(uint *)(iStack_1ec + 4) * 4))(ppppppiStack_1f8);
                  }
                  piVar26 = piStack_12c;
                  if ((piStack_12c != (int *)0x0) &&
                     (iVar22 = piStack_12c[1], piStack_12c[1] = iVar22 + -1, iVar22 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
                    iVar22 = piVar26[2];
                    if ((iVar22 == 0) || (piVar26[2] = iVar22 + -1, iVar22 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
                    }
                  }
                  if (lStack_144 < 0) {
                    unnamed_function_14769(ppauStack_148);
                  }
                  if (lStack_138 < 0) {
                    unnamed_function_14769(pauStack_13c);
                  }
                  pppppiVar11 = pppppiRam001e52b4;
                  if (pppppiRam001e52b4 != (int *****)0x0) {
                    pppppiRam001e52b4[1] = (int ****)((int)pppppiRam001e52b4[1] + 1);
                  }
                  pppppiVar16 = pppppiRam001e52b0;
                  if ((pppppiVar28 != (int *****)0x0) &&
                     (ppppiVar25 = pppppiVar28[1], pppppiVar28[1] = (int ****)((int)ppppiVar25 + -1)
                     , ppppiVar25 == (int ****)0x0)) {
                    (**(code **)(ZEXT48((*pppppiVar28)[2]) * 4))(pppppiVar28);
                    ppppiVar25 = pppppiVar28[2];
                    if ((ppppiVar25 == (int ****)0x0) ||
                       (pppppiVar28[2] = (int ****)((int)ppppiVar25 + -1),
                       ppppiVar25 == (int ****)0x0)) {
                      (**(code **)(ZEXT48((*pppppiVar28)[4]) * 4))(pppppiVar28);
                    }
                  }
                }
                else if (pppppiRam001e52b4 == (int *****)0x0) {
                  pppppiVar11 = (int *****)0x0;
                }
                else {
                  pppppiRam001e52b4[1] = (int ****)((int)pppppiRam001e52b4[1] + 1);
                  pppppiVar11 = pppppiVar28;
                }
                if (piVar27 != (int *)0x0) {
                  piVar27[2] = piVar27[2] + 1;
                }
                iVar22 = 0x1c2400;
                iStack_20c = 0x1c2400;
                uStack_210 = 0x21f1;
                puStack_218 = (undefined4 *)export::_Znwm(8);
                puStack_218[1] = piVar27;
                *puStack_218 = pppppppiVar18;
                if (*(char *)pppppiVar16 == '\x01') {
                  if (*(char *)((int)pppppiVar16 + 1) == '\0') {
                    unnamed_function_7411(&puStack_218,pppppiVar16 + 1);
                  }
                }
                else {
                  if (pppppiVar16[7] == pppppiVar16[8]) {
                    ppppiVar25 = (int ****)unnamed_function_180(pppppiVar16 + 6,&puStack_218);
                  }
                  else {
                    ppppiVar25 = pppppiVar16[6] + (int)pppppiVar16[7] * 4;
                    ppppiVar25[3] = (int ***)0x1c2400;
                    *(ulonglong *)ppppiVar25 = CONCAT44(uStack_214,puStack_218);
                    ppppiVar25[2] = (int ***)0x21f1;
                    iStack_20c = 0x1743cc;
                    uStack_210 = 0;
                    ppppiVar25 = ppppiVar25 + 4;
                  }
                  pppppiVar16[7] = (int ****)((int)ppppiVar25 - (int)pppppiVar16[6] >> 4);
                  iVar22 = iStack_20c;
                }
                if (*(uint *)(iVar22 + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(iVar22 + 4) * 4))(puStack_218);
                }
                if ((pppppiVar11 != (int *****)0x0) &&
                   (ppppiVar25 = pppppiVar11[1], pppppiVar11[1] = (int ****)((int)ppppiVar25 + -1),
                   ppppiVar25 == (int ****)0x0)) {
                  (**(code **)(ZEXT48((*pppppiVar11)[2]) * 4))(pppppiVar11);
                  ppppiVar25 = pppppiVar11[2];
                  if ((ppppiVar25 == (int ****)0x0) ||
                     (pppppiVar11[2] = (int ****)((int)ppppiVar25 + -1), ppppiVar25 == (int ****)0x0
                     )) {
                    (**(code **)(ZEXT48((*pppppiVar11)[4]) * 4))(pppppiVar11);
                  }
                }
                if ((piVar27 != (int *)0x0) &&
                   ((iVar22 = piVar27[2], iVar22 == 0 || (piVar27[2] = iVar22 + -1, iVar22 == 0))))
                {
                  (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
                }
                ppppppiStack_1f8 = (int ******)&ppppiStack_170;
                unnamed_function_947(&ppppppiStack_1f8,(undefined4)uStack_16c);
                ppppppiStack_1f8 = (int ******)&ppppiStack_164;
                unnamed_function_947(&ppppppiStack_1f8,(int **)uStack_160);
                unnamed_function_7397(&ppppppiStack_e4,&piStack_64,&pppppppiStack_40);
                piVar27 = (int *)CONCAT13(uStack_39,
                                          CONCAT12(uStack_3a,CONCAT11(uStack_3b,uStack_3c)));
                if ((piVar27 != (int *)0x0) &&
                   (iVar22 = piVar27[1], piVar27[1] = iVar22 + -1, iVar22 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
                  iVar22 = piVar27[2];
                  if ((iVar22 == 0) || (piVar27[2] = iVar22 + -1, iVar22 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
                  }
                }
                iVar44 = (int)*(char *)(iVar23 + 0x1f);
                iVar22 = *(int *)(iVar23 + 0x18);
                if (-1 < iVar44) {
                  iVar22 = iVar44;
                }
                uVar21 = iVar22 + 5;
                if (0x7fffffee < uVar21) {
                  unnamed_function_209();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar31 = *(int *)(iVar23 + 0x14);
                if (uVar21 < 0xb) {
                  pppppppiVar18 = (int *******)&pppppppiStack_40;
                  cStack_35 = (char)uVar21;
                }
                else {
                  pppppppiVar18 = (int *******)export::_Znwm((uVar21 & 0x7ffffff0) + 0x10);
                  iVar45 = (uVar21 & 0x7ffffff0) + 0x80000010;
                  uStack_38 = (undefined1)iVar45;
                  uStack_37 = (undefined1)((uint)iVar45 >> 8);
                  uStack_36 = (undefined1)((uint)iVar45 >> 0x10);
                  cStack_35 = (char)((uint)iVar45 >> 0x18);
                  uStack_3b = (undefined1)(uVar21 >> 8);
                  uStack_3a = (undefined1)(uVar21 >> 0x10);
                  uStack_39 = (undefined1)(uVar21 >> 0x18);
                  pppppppiStack_40 = pppppppiVar18;
                  uStack_3c = (char)uVar21;
                }
                ppppppiVar7 = ppppppiStack_e4;
                if (iVar22 != 0) {
                  if (-1 < iVar44) {
                    iVar31 = iVar23 + 0x14;
                  }
                  memory_copy(0,0,iVar22,iVar31,pppppppiVar18);
                }
                puVar15 = (undefined4 *)((int)pppppppiVar18 + iVar22);
                *(undefined1 *)((int)puVar15 + 5) = 0;
                *(undefined1 *)(puVar15 + 1) = uRam0013cfe4;
                *puVar15 = uRam0013cfe0;
                ppppppiVar10 = ppppppiStack_e4 + 5;
                if (*(char *)((int)ppppppiStack_e4 + 0x1f) < '\0') {
                  unnamed_function_14769(ppppppiStack_e4[5]);
                }
                ppppppiVar7[7] =
                     (int *****)
                     CONCAT13(cStack_35,CONCAT12(uStack_36,CONCAT11(uStack_37,uStack_38)));
                *(ulonglong *)ppppppiVar10 =
                     CONCAT17(uStack_39,
                              CONCAT16(uStack_3a,
                                       CONCAT15(uStack_3b,CONCAT14(uStack_3c,pppppppiStack_40))));
                cStack_35 = '\x06';
                uStack_3a = 0;
                pppppppiStack_40 = (int *******)ppppppiRam0013cfe6;
                uStack_3c = (undefined1)uRam0013cfea;
                uStack_3b = SUB21(uRam0013cfea,1);
                unnamed_function_7374(ppppppiStack_e4 + 0x81,&pppppppiStack_40,1);
                if (cStack_35 < '\0') {
                  unnamed_function_14769(pppppppiStack_40);
                }
                ppppppiVar7 = ppppppiStack_e4;
                ppppppiStack_e4[0x7e] = (int *****)0x0;
                ppppppiStack_e4[0x7f] = (int *****)0x40080000;
                *(undefined1 *)((int)ppppppiStack_e4 + 499) = 0;
                if (*(int *)(iVar23 + 8) == 0) {
code_r0x8028ad37:
                  unnamed_function_546();
                  do {
                    halt_trap();
                  } while( true );
                }
                ppppiVar32 = *(int *****)(iVar23 + 4);
                ppppiVar25 = (int ****)
                             export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(iVar23 + 8));
                if (ppppiVar25 == (int ****)0x0) goto code_r0x8028ad37;
                ppppiVar25[1] = (int ***)((int)ppppiVar25[1] + 1);
                ppppiVar13[1] = (int ***)((int)ppppiVar13[1] + 1);
                ppppiVar8 = uStack_4c._4_4_;
                if (uStack_4c._4_4_ == (int ****)0x0) {
                  ppppiVar19 = (int ****)0x0;
                }
                else {
                  if ((int ****)0x3fffffff < uStack_4c._4_4_) {
                    unnamed_function_201();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  uVar29 = (int *)uStack_4c;
                  iVar22 = (int)uStack_4c._4_4_ << 2;
                  ppppiVar19 = (int ****)export::_Znwm(iVar22);
                  if (iVar22 != 0) {
                    memory_copy(0,0,iVar22,uVar29,ppppiVar19);
                  }
                }
                ppppppiVar10 = ppppppiStack_e4;
                ppppiVar12[1] = (int ***)((int)ppppiVar12[1] + 1);
                pppppiVar16 = (int *****)export::_Znwm(0x28);
                pppppiVar16[9] = ppppiVar12;
                pppppiVar16[8] = ppppiVar12 + 4;
                pppppiVar16[5] = ppppiVar19;
                pppppiVar16[4] = ppppiVar13;
                pppppiVar16[3] = ppppiVar24;
                pppppiVar16[2] = ppppiVar25;
                pppppiVar16[1] = ppppiVar32;
                *pppppiVar16 = (int ****)ppppppiVar7;
                pppppiVar16[7] = ppppiVar8;
                pppppiVar16[6] = ppppiVar8;
                ppppppiVar10[0x92] = (int *****)0x21f2;
                pppppiVar28 = ppppppiVar10[0x90];
                ppppppiVar10[0x90] = pppppiVar16;
                pppppiVar16 = ppppppiVar10[0x93];
                ppppppiVar10[0x93] = (int *****)0x1c2448;
                if (pppppiVar16[1] != (int ****)0x0) {
                  (**(code **)(ZEXT48(pppppiVar16[1]) * 4))(pppppiVar28);
                  ppppppiVar10 = ppppppiStack_e4;
                }
                iVar22 = *(int *)(iVar23 + 0x20);
                *(undefined8 *)(ppppppiVar10 + 0x10) = *(undefined8 *)(iVar23 + 0x40);
                *(undefined1 (*) [16])(ppppppiVar10 + 0xc) = *(undefined1 (*) [16])(iVar23 + 0x30);
                *(undefined1 (*) [16])(ppppppiVar10 + 0x16) = *(undefined1 (*) [16])(iVar23 + 0x58);
                *(undefined1 (*) [16])(ppppppiVar10 + 0x12) = *(undefined1 (*) [16])(iVar23 + 0x48);
                *(undefined8 *)(ppppppiVar10 + 0x1a) = *(undefined8 *)(iVar23 + 0x68);
                *(undefined1 (*) [16])(ppppppiVar10 + 0x1c) = *(undefined1 (*) [16])(iVar23 + 0x70);
                uStack_3c = SUB41(piStack_e0,0);
                uStack_3b = (undefined1)((uint)piStack_e0 >> 8);
                uStack_3a = (undefined1)((uint)piStack_e0 >> 0x10);
                uStack_39 = (undefined1)((uint)piStack_e0 >> 0x18);
                if (piStack_e0 != (int *)0x0) {
                  piStack_e0[1] = piStack_e0[1] + 1;
                }
                if (iVar22 == 0) {
                  iVar22 = iVar20;
                }
                pppppppiStack_40 = (int *******)ppppppiVar10;
                unnamed_function_6805(iVar22,&pppppppiStack_40);
                piVar27 = (int *)CONCAT13(uStack_39,
                                          CONCAT12(uStack_3a,CONCAT11(uStack_3b,uStack_3c)));
                if ((piVar27 != (int *)0x0) &&
                   (iVar23 = piVar27[1], piVar27[1] = iVar23 + -1, iVar23 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
                  iVar23 = piVar27[2];
                  if ((iVar23 == 0) || (piVar27[2] = iVar23 + -1, iVar23 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
                  }
                }
                pppiVar46 = ppppiVar25[1];
                ppppiVar25[1] = (int ***)((int)pppiVar46 + -1);
                if (pppiVar46 == (int ***)0x0) {
                  (**(code **)(ZEXT48((*ppppiVar25)[2]) * 4))(ppppiVar25);
                  pppiVar46 = ppppiVar25[2];
                  if ((pppiVar46 == (int ***)0x0) ||
                     (ppppiVar25[2] = (int ***)((int)pppiVar46 + -1), pppiVar46 == (int ***)0x0)) {
                    (**(code **)(ZEXT48((*ppppiVar25)[4]) * 4))(ppppiVar25);
                  }
                }
                piVar27 = piStack_e0;
                if ((piStack_e0 != (int *)0x0) &&
                   (iVar23 = piStack_e0[1], piStack_e0[1] = iVar23 + -1, iVar23 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_e0 + 8) * 4))(piStack_e0);
                  iVar23 = piVar27[2];
                  if ((iVar23 == 0) || (piVar27[2] = iVar23 + -1, iVar23 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
                  }
                }
                piVar27 = piStack_60;
                if ((piStack_60 != (int *)0x0) &&
                   (iVar23 = piStack_60[1], piStack_60[1] = iVar23 + -1, iVar23 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_60 + 8) * 4))(piStack_60);
                  iVar23 = piVar27[2];
                  if ((iVar23 == 0) || (piVar27[2] = iVar23 + -1, iVar23 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
                  }
                }
              }
              piVar27 = piStack_58;
              if ((piStack_58 != (int *)0x0) &&
                 (iVar23 = piStack_58[1], piStack_58[1] = iVar23 + -1, iVar23 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_58 + 8) * 4))(piStack_58);
                iVar23 = piVar27[2];
                if ((iVar23 == 0) || (piVar27[2] = iVar23 + -1, iVar23 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
                }
              }
              ppppiVar25 = ppppiStack_50;
              if ((ppppiStack_50 != (int ****)0x0) &&
                 (pppiVar46 = ppppiStack_50[1], ppppiStack_50[1] = (int ***)((int)pppiVar46 + -1),
                 pppiVar46 == (int ***)0x0)) {
                (**(code **)(ZEXT48((*ppppiStack_50)[2]) * 4))(ppppiStack_50);
                pppiVar46 = ppppiVar25[2];
                if ((pppiVar46 == (int ***)0x0) ||
                   (ppppiVar25[2] = (int ***)((int)pppiVar46 + -1), pppiVar46 == (int ***)0x0)) {
                  (**(code **)(ZEXT48((*ppppiVar25)[4]) * 4))(ppppiVar25);
                }
              }
              uVar33 = uVar33 + 1;
            } while (uVar33 < uStack_4c._4_4_);
          }
        }
        pppiVar46 = ppppiVar13[1];
        ppppiVar13[1] = (int ***)((int)pppiVar46 + -1);
        if (pppiVar46 == (int ***)0x0) {
          (**(code **)(ZEXT48((*ppppiVar13)[2]) * 4))(ppppiVar13);
          pppiVar46 = ppppiVar13[2];
          if ((pppiVar46 == (int ***)0x0) ||
             (ppppiVar13[2] = (int ***)((int)pppiVar46 + -1), pppiVar46 == (int ***)0x0)) {
            (**(code **)(ZEXT48((*ppppiVar13)[4]) * 4))(ppppiVar13);
          }
        }
      }
      pppiVar46 = ppppiVar12[1];
      ppppiVar12[1] = (int ***)((int)pppiVar46 + -1);
      if (pppiVar46 == (int ***)0x0) {
        (**(code **)(ZEXT48((*ppppiVar12)[2]) * 4))(ppppiVar12);
        pppiVar46 = ppppiVar12[2];
        if ((pppiVar46 == (int ***)0x0) ||
           (ppppiVar12[2] = (int ***)((int)pppiVar46 + -1), pppiVar46 == (int ***)0x0)) {
          (**(code **)(ZEXT48((*ppppiVar12)[4]) * 4))(ppppiVar12);
        }
      }
    }
    iVar20 = (int)(int *)uStack_4c;
    if ((int *)uStack_4c != (int *)0x0) {
      uStack_4c = uStack_4c & 0xffffffff;
      unnamed_function_14769(iVar20);
    }
  }
  puVar15 = (undefined4 *)uStack_24;
  if ((undefined4 *)uStack_24 != (undefined4 *)0x0) {
    uStack_24 = ZEXT48((undefined4 *)uStack_24);
    unnamed_function_14769(puVar15);
  }
  return;
}



/* F2412   WASM index 2412  Address 0x8028ad68 */

void unnamed_function_2412(undefined4 *param1,undefined4 *param2,double param3)

{
  int iVar1;
  undefined4 uStack_8;
  int *piStack_4;
  
  unnamed_function_7484(&uStack_8,*param2,param3);
  *param1 = uStack_8;
  param1[1] = piStack_4;
  if (((piStack_4 != (int *)0x0) && (piStack_4[1] = piStack_4[1] + 1, piStack_4 != (int *)0x0)) &&
     (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F2413   WASM index 2413  Address 0x8028ae09 */

void unnamed_function_2413(undefined4 *param1,undefined4 param2)

{
  unnamed_function_7502(*param1,param2);
  return;
}



/* F2414   WASM index 2414  Address 0x8028ae17 */

void unnamed_function_2414(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0xc4);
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
  return;
}



/* F2415   WASM index 2415  Address 0x8028af1f */

void unnamed_function_2415(undefined4 *param1,int *param2)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  char *pcStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  puVar2 = (undefined4 *)export::_Znwm(0x3c);
  *puVar2 = 0x175fb0;
  *(undefined8 *)(puVar2 + 1) = 0;
  *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
  param1[1] = puVar2;
  puVar4 = puVar2 + 3;
  *param1 = puVar4;
  iVar5 = (int)*(char *)((int)param2 + 0xb);
  iStack_14 = param2[1];
  if (-1 < iVar5) {
    iStack_14 = iVar5;
  }
  iStack_18 = *param2;
  if (-1 < iVar5) {
    iStack_18 = (int)param2;
  }
  uStack_40 = CONCAT44(iStack_14,iStack_18);
  unnamed_function_7004(&pcStack_10,10,&uStack_40,0,0);
  puVar2[1] = puVar2[1] + 1;
  iStack_1c = 0x17b1ec;
  uStack_20 = 0x977;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_10;
  puStack_28[1] = puVar2;
  *puStack_28 = puVar4;
  if (*pcStack_10 == '\x01') {
    if (pcStack_10[1] == '\0') {
      unnamed_function_2416(&puStack_28,pcStack_10 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_10 + 0x1c) == *(int *)(pcStack_10 + 0x20)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x18,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_10 + 0x18) + *(int *)(pcStack_10 + 0x1c) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x17b1ec;
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = 0x977;
      iStack_1c = 0x1743cc;
      uStack_20 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x1c) = (int)puVar3 - *(int *)(pcVar1 + 0x18) >> 4;
  }
  puVar2[1] = puVar2[1] + 1;
  iVar5 = 0x17b1fc;
  iStack_2c = 0x17b1fc;
  uStack_30 = 0x978;
  puStack_38 = (undefined4 *)export::_Znwm(8);
  puStack_38[1] = puVar2;
  *puStack_38 = puVar4;
  if (*pcStack_10 == '\x01') {
    if (pcStack_10[1] == '\x01') {
      uStack_48 = 0;
      uStack_8 = 0;
      unnamed_function_258(puStack_38,&uStack_48);
    }
  }
  else {
    if (*(int *)(pcStack_10 + 0x28) == *(int *)(pcStack_10 + 0x2c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x24,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_10 + 0x24) + *(int *)(pcStack_10 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x17b1fc;
      *puVar3 = CONCAT44(uStack_34,puStack_38);
      *(undefined4 *)(puVar3 + 1) = 0x978;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_10 + 0x28) = (int)puVar3 - *(int *)(pcStack_10 + 0x24) >> 4;
    iVar5 = iStack_2c;
  }
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_38);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
  }
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar5 = piStack_c[2];
    if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  return;
}



/* F2416   WASM index 2416  Address 0x8028b239 */

void unnamed_function_2416(undefined4 *param1,int *param2)

{
  undefined4 uVar1;
  undefined4 param1_00;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int param4;
  int param1_01;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [12];
  int iStack_1c;
  int *piStack_18;
  undefined8 uStack_14;
  int iStack_c;
  int iStack_8;
  int *piStack_4;
  
  param1_00 = *param1;
  piVar2 = (int *)*param2;
  if ((piVar2 == (int *)0x0) || ((uint)piVar2[1] < 8)) {
    uStack_38 = 0;
    uStack_14 = 0;
    unnamed_function_258(param1_00,&uStack_38);
  }
  else {
    piVar3 = (int *)*piVar2;
    iVar4 = *piVar3;
    if ((iVar4 == 0) ||
       ((param4 = piVar3[1], param4 == 0 ||
        (param1_01 = iVar4 * param4 * 4, (uint)piVar2[1] < param1_01 + 8U)))) {
      uStack_30 = 0;
      uStack_14 = 0;
      unnamed_function_258(param1_00,&uStack_30);
    }
    else {
      if (param1_01 == 0) {
        uVar1 = 0;
      }
      else {
        if (param1_01 < 0) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar1 = export::_Znwm(param1_01);
        memory_copy(0,0,param1_01,piVar3 + 2,uVar1);
      }
      uStack_14 = CONCAT44(param1_01,uVar1);
      iStack_c = param1_01;
      unnamed_function_6946(&iStack_8,&uStack_14,iVar4,param4,0x3ff,0x3f1);
      iVar4 = (int)uStack_14;
      if ((int)uStack_14 != 0) {
        uStack_14 = uStack_14 & 0xffffffff;
        unnamed_function_14769(iVar4);
      }
      *(undefined2 *)(iStack_8 + 0x60) = 0x101;
      *(undefined8 *)(iStack_8 + 0x48) = 0x3f0000003ee;
      *(int *)(iStack_8 + 0xfc) = *(int *)(iStack_8 + 0xfc) + 1;
      iVar4 = *(int *)(iStack_8 + 0x154);
      if (*(int *)(iStack_8 + 0x154) == 0) {
        iVar4 = iStack_8;
      }
      if (*(char *)(iVar4 + 0x174) == '\0') {
        *(int *)(iVar4 + 0x15c) = *(int *)(iVar4 + 0x15c) + 1;
      }
      iStack_1c = iStack_8;
      piStack_18 = piStack_4;
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      unnamed_function_258(param1_00,auStack_28);
      if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar4 = piStack_4[2];
        if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
    }
  }
  return;
}



/* F2417   WASM index 2417  Address 0x8028b428 */

void unnamed_function_2417(undefined4 param1)

{
  if (iRam001e2464 != 0) {
    uRam001e2468 = 0;
    unnamed_function_14769(iRam001e2464);
  }
  return;
}



/* F2418_Remote_player_snapshots   WASM index 2418  Address 0x8028b451 */

int export::_9c80fe8e(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iStack_b0;
  int *piStack_ac;
  int iStack_a8;
  int *piStack_a4;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  double dStack_78;
  double dStack_70;
  double dStack_68;
  double dStack_60;
  double dStack_58;
  double dStack_50;
  double dStack_48;
  double dStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  double dStack_20;
  double dStack_18;
  double dStack_10;
  undefined1 auStack_8 [8];
  
  iRam001e2468 = 0;
  if (((iRam001f541c != 0) && (iVar2 = *(int *)(iRam001f541c + 0x180), iVar2 != 0)) &&
     (*(int *)(iVar2 + 8) != 0)) {
    iVar3 = *(int *)(iVar2 + 8) << 3;
    piVar4 = (int *)(*(int *)(iVar2 + 4) + 4);
    do {
      iVar2 = *piVar4;
      uVar5 = ((uint)*(byte *)(iVar2 + 0x164) << 1 | (uint)*(byte *)(iVar2 + 0x2d1) |
               (uint)*(byte *)(iVar2 + 0xd0) << 2 | (uint)*(byte *)(iVar2 + 0x301) << 3 |
               (uint)*(byte *)(iVar2 + 0x110) << 4 | (uint)*(byte *)(iVar2 + 0x44c) << 5) +
              (uint)*(byte *)(iVar2 + 0x2c) * 0x40;
      uVar6 = uVar5 & 0xff;
      iStack_a8 = *(int *)(iVar2 + 0x40);
      if (*(int **)(iVar2 + 0x7c) == (int *)0x0) {
        uVar7 = 0x100;
        if (*(int *)(iStack_a8 + 0x20) == 0) {
          uVar7 = 0;
        }
        uVar7 = uVar7 | uVar6;
        uStack_30 = 0x3ff999999999999a;
      }
      else {
        iVar9 = **(int **)(iVar2 + 0x7c);
        if (iVar9 == 0) {
          uVar7 = 0x100;
          if (*(int *)(iStack_a8 + 0x20) == 0) {
            uVar7 = 0;
          }
          uVar7 = uVar7 | uVar6;
          uStack_30 = 0x3ff999999999999a;
        }
        else {
          uVar7 = 0x100;
          if (*(int *)(iStack_a8 + 0x20) == 0) {
            uVar7 = 0;
          }
          uVar7 = (uint)*(byte *)(iVar9 + 0x1f0) * 0x80 + uVar5 & 0xff | uVar7;
          uStack_30 = *(undefined8 *)(iVar9 + 0x38);
        }
      }
      uStack_98 = *(undefined8 *)(iStack_a8 + 0x30);
      auStack_90 = *(undefined1 (*) [16])(iStack_a8 + 0x38);
      dStack_60 = (double)uVar7;
      uStack_80 = *(undefined8 *)(iVar2 + 0x50);
      dStack_a0 = (double)*(int *)(iVar2 + 4);
      dStack_58 = (double)*(int *)(iVar2 + 200);
      dStack_68 = (double)*(int *)(iVar2 + 0xbc);
      dStack_70 = (double)*(int *)(iVar2 + 0xc4);
      dStack_78 = (double)*(int *)(iVar2 + 0xc0);
      dStack_50 = (double)*(int *)(iVar2 + 0xcc);
      dStack_48 = (double)*(int *)(iVar2 + 0xb8);
      dStack_40 = (double)*(int *)(iVar2 + 0x3c0);
      uStack_38 = *(undefined8 *)(iVar2 + 0x108);
      uStack_28 = *(undefined8 *)(iVar2 + 0x100);
      piStack_a4 = *(int **)(iVar2 + 0x44);
      if (piStack_a4 != (int *)0x0) {
        piStack_a4[1] = piStack_a4[1] + 1;
      }
      uVar5 = unnamed_function_2324(&iStack_a8);
      dStack_20 = (double)uVar5;
      bVar1 = false;
      piVar8 = *(int **)(iVar2 + 0x7c);
      if (piVar8 == (int *)0x0) {
        dStack_18 = 0.0;
        bVar1 = false;
      }
      else {
        iVar9 = *piVar8;
        if (iVar9 == 0) {
          dStack_18 = 0.0;
        }
        else {
          piStack_ac = (int *)piVar8[1];
          if (piStack_ac != (int *)0x0) {
            piStack_ac[1] = piStack_ac[1] + 1;
          }
          bVar1 = true;
          iStack_b0 = iVar9;
          uVar5 = unnamed_function_2324(&iStack_b0);
          dStack_18 = (double)uVar5;
        }
      }
      if (*(int *)(iVar2 + 0x68) == 0) {
        dStack_10 = 0.0;
      }
      else {
        uVar5 = unnamed_function_407(*(int *)(iVar2 + 0x68));
        dStack_10 = (double)uVar5;
      }
      piVar8 = piStack_ac;
      if (((bVar1) && (piStack_ac != (int *)0x0)) &&
         (iVar2 = piStack_ac[1], piStack_ac[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar2 = piVar8[2];
        if ((iVar2 == 0) || (piVar8[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = piStack_a4;
      if ((piStack_a4 != (int *)0x0) &&
         (iVar2 = piStack_a4[1], piStack_a4[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
        iVar2 = piVar8[2];
        if ((iVar2 == 0) || (piVar8[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      unnamed_function_611(0x1e2464,iRam001e2464 + iRam001e2468 * 8,&dStack_a0,auStack_8,0x13);
      piVar4 = piVar4 + 2;
      iVar3 = iVar3 + -8;
    } while (iVar3 != 0);
  }
  return iRam001e2464;
}



/* F2419_Remote_row_count   WASM index 2419  Address 0x8028b7c8 */

uint export::_28c97b92(void)

{
  return uRam001e2468 / 0x13;
}



/* F2420_world_npc_anim   WASM index 2420  Address 0x8028b7d7 */

void unnamed_function_2420(undefined1 (*param1) [16],undefined4 param2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  ulonglong *puVar6;
  int iVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  undefined1 auVar10 [16];
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  double dStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  double dStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  double dStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 uStack_188;
  undefined7 uStack_187;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 uStack_158;
  undefined7 uStack_157;
  double dStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 uStack_128;
  undefined7 uStack_127;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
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
  undefined8 uStack_88;
  int iStack_80;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [11];
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  ulonglong uStack_30;
  uint uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((iRam001f541c != 0) && (iVar3 = *(int *)(iRam001f541c + 0x188), iVar3 != 0)) {
    uStack_8 = 0x146670;
    uStack_4 = 2;
    uStack_190 = 0x200146670;
    pcVar1 = (char *)unnamed_function_7014(param2,&uStack_190);
    uVar4 = *(uint *)(iVar3 + 0x14);
    if ((uVar4 != 0) && (*(int *)(iVar3 + 0x1c) != 0)) {
      uVar11 = (uint)(longlong)*(double *)(pcVar1 + 8);
      if (1 < (byte)(*pcVar1 - 1U)) {
        uVar11 = 0;
      }
      uVar12 = uVar11 & uVar4 - 1;
      uVar14 = popcnt(uVar4);
      if ((1 < uVar14) && (uVar12 = uVar11, uVar4 <= uVar11)) {
        uVar12 = uVar11 % uVar4;
      }
      piVar5 = *(int **)(*(int *)(iVar3 + 0x10) + uVar12 * 4);
      if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
        do {
          uVar13 = piVar5[1];
          if (uVar11 == uVar13) {
            if (piVar5[2] == uVar11) {
              iVar3 = *(int *)(*(int *)(iVar3 + 4) + piVar5[3] * 8 + 4);
              if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x2b0), iVar3 != 0)) {
                uStack_1c = 1;
                uStack_20 = 0x13b833;
                uStack_198 = 0x10013b833;
                pcVar1 = (char *)unnamed_function_7014(param2,&uStack_198);
                uStack_28 = uStack_28 & 0xffffff;
                uStack_30 = uStack_30 & 0xffffffffffffff00;
                puVar6 = *(ulonglong **)(pcVar1 + 0x10);
                if (*pcVar1 != '\x03') {
                  puVar6 = &uStack_30;
                }
                if (*(char *)((int)puVar6 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_18,(int)*puVar6,*(undefined4 *)((int)puVar6 + 4));
                }
                else {
                  uStack_10 = (int)puVar6[1];
                  uStack_18 = *puVar6;
                }
                uStack_34 = 1;
                uStack_38 = 0x148602;
                uStack_1a0 = 0x100148602;
                uVar2 = unnamed_function_7014(param2,&uStack_1a0);
                iVar7 = (int)uStack_10._3_1_;
                if (((iVar7 < 0) && (uStack_18._4_4_ == 0xc)) &&
                   (*(longlong *)*(undefined1 (*) [16])uStack_18 == 0x6e65764579616c70 &&
                    *(int *)((int)*(undefined1 (*) [16])uStack_18 + 8) == 0x696e4174)) {
                  pcVar1 = (char *)unnamed_function_7012(uVar2,0);
                  uStack_39 = 0;
                  auStack_44[0] = 0;
                  puVar6 = *(ulonglong **)(pcVar1 + 0x10);
                  if (*pcVar1 != '\x03') {
                    puVar6 = (ulonglong *)auStack_44;
                  }
                  if (*(char *)((int)puVar6 + 0xb) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&uStack_30,(int)*puVar6,*(undefined4 *)((int)puVar6 + 4));
                  }
                  else {
                    uStack_28 = (uint)puVar6[1];
                    uStack_30 = *puVar6;
                  }
                  unnamed_function_6531(iVar3,&uStack_30);
                  if ((int)uStack_28 < 0) {
                    unnamed_function_14769((undefined4)uStack_30);
                  }
                }
                else {
                  iVar8 = uStack_18._4_4_;
                  if (-1 < iVar7) {
                    iVar8 = iVar7;
                  }
                  if (iVar8 == 10) {
                    pauVar9 = (undefined1 (*) [16])uStack_18;
                    if (-1 < iVar7) {
                      pauVar9 = (undefined1 (*) [16])&uStack_18;
                    }
                    if (*(longlong *)*pauVar9 == 0x7473754379616c70 &&
                        *(short *)((int)*pauVar9 + 8) == 0x6d6f) {
                      pcVar1 = (char *)unnamed_function_7012(uVar2,0);
                      uStack_39 = 0;
                      auStack_44[0] = 0;
                      puVar6 = *(ulonglong **)(pcVar1 + 0x10);
                      if (*pcVar1 != '\x03') {
                        puVar6 = (ulonglong *)auStack_44;
                      }
                      if (*(char *)((int)puVar6 + 0xb) < '\0') {
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                  (&uStack_30,(int)*puVar6,*(undefined4 *)((int)puVar6 + 4));
                      }
                      else {
                        uStack_28 = (uint)puVar6[1];
                        uStack_30 = *puVar6;
                      }
                      unnamed_function_6532(iVar3,&uStack_30);
                      if ((int)uStack_28 < 0) {
                        unnamed_function_14769((undefined4)uStack_30);
                      }
                      goto code_r0x8028c204;
                    }
                  }
                  if ((-1 < iVar7) || (uStack_18._4_4_ != 0xb)) {
                    if (((-1 < iVar7) || (uStack_18._4_4_ != 0x10)) ||
                       (auVar10._8_8_ = 0x6e6f69746f4d646e, auVar10._0_8_ = 0x6174536563726f66,
                       auVar10 = i8x16_ne(auVar10,*(undefined1 (*) [16])uStack_18),
                       auVar10 != (undefined1  [16])0x0)) {
code_r0x8028bc44:
                      iVar7 = unnamed_function_677(&uStack_18,0x13ba28);
                      if (iVar7 == 0) {
                        iVar7 = unnamed_function_677(&uStack_18,0x139b55);
                        if (iVar7 == 0) {
                          iVar7 = unnamed_function_677(&uStack_18,0x139b29);
                          if (iVar7 == 0) {
                            iVar7 = unnamed_function_677(&uStack_18,0x139b60);
                            if (iVar7 == 0) {
                              iVar7 = unnamed_function_677(&uStack_18,0x139b8a);
                              if (iVar7 == 0) {
                                iVar7 = unnamed_function_677(&uStack_18,0x141915);
                                if (iVar7 == 0) {
                                  *(undefined8 *)param1[2] = 0;
                                  param1[1] = ZEXT816(0);
                                  *param1 = ZEXT816(0);
                                }
                                else {
                                  unnamed_function_1584(param1);
                                  uStack_48 = 6;
                                  uStack_4c = 0x12fe98;
                                  if (*(char *)(iVar3 + 0x17) < '\0') {
                                    export::
                                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                              (&uStack_88,*(undefined4 *)(iVar3 + 0xc),
                                               *(undefined4 *)(iVar3 + 0x10));
                                  }
                                  else {
                                    iStack_80 = *(int *)(iVar3 + 0x14);
                                    uStack_88 = *(undefined8 *)(iVar3 + 0xc);
                                  }
                                  uStack_70 = 0;
                                  uStack_78 = 3;
                                  puStack_64 = (undefined4 *)export::_Znwm(0x18);
                                  *puStack_64 = 0x174328;
                                  *(undefined8 *)(puStack_64 + 1) = 0;
                                  puStack_64[5] = iStack_80;
                                  *(undefined8 *)(puStack_64 + 3) = uStack_88;
                                  auStack_1b8 = ZEXT816(0);
                                  puStack_68 = puStack_64 + 3;
                                  uStack_88 = 0;
                                  iStack_80 = 0;
                                  auStack_1d0._1_7_ = uStack_77;
                                  auStack_1d0[0] = uStack_78;
                                  auStack_1d0._8_8_ = uStack_70;
                                  uStack_1a8 = CONCAT44(uStack_48,uStack_4c);
                                  uStack_1c0 = CONCAT44(puStack_64,puStack_68);
                                  auStack_60 = auStack_1b8;
                                  unnamed_function_7016(param1,&uStack_1a8,auStack_1d0);
                                  if (iStack_80 < 0) {
                                    unnamed_function_14769((undefined4)uStack_88);
                                  }
                                  uStack_8c = 7;
                                  uStack_90 = 0x13d7d3;
                                  if (*(char *)(iVar3 + 0x23) < '\0') {
                                    export::
                                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                              (&uStack_c8,*(undefined4 *)(iVar3 + 0x18),
                                               *(undefined4 *)(iVar3 + 0x1c));
                                  }
                                  else {
                                    iStack_c0 = *(int *)(iVar3 + 0x20);
                                    uStack_c8 = *(undefined8 *)(iVar3 + 0x18);
                                  }
                                  uStack_b0 = 0;
                                  uStack_b8 = 3;
                                  puStack_a4 = (undefined4 *)export::_Znwm(0x18);
                                  *puStack_a4 = 0x174328;
                                  *(undefined8 *)(puStack_a4 + 1) = 0;
                                  puStack_a4[5] = iStack_c0;
                                  *(undefined8 *)(puStack_a4 + 3) = uStack_c8;
                                  auStack_1e8 = ZEXT816(0);
                                  puStack_a8 = puStack_a4 + 3;
                                  uStack_c8 = 0;
                                  iStack_c0 = 0;
                                  auStack_200._1_7_ = uStack_b7;
                                  auStack_200[0] = uStack_b8;
                                  auStack_200._8_8_ = uStack_b0;
                                  uStack_1d8 = CONCAT44(uStack_8c,uStack_90);
                                  uStack_1f0 = CONCAT44(puStack_a4,puStack_a8);
                                  auStack_a0 = auStack_1e8;
                                  unnamed_function_7016(param1,&uStack_1d8,auStack_200);
                                  if (iStack_c0 < 0) {
                                    unnamed_function_14769((undefined4)uStack_c8);
                                  }
                                  uStack_f8 = 2;
                                  uStack_cc = 7;
                                  uStack_d0 = 0x14513f;
                                  uStack_e8 = 0;
                                  auStack_e0 = ZEXT816(0);
                                  auStack_218 = ZEXT816(0);
                                  uStack_220 = 0;
                                  dStack_228 = (double)*(int *)(iVar3 + 4);
                                  uStack_230 = CONCAT71(uStack_f7,2);
                                  uStack_208 = 0x70014513f;
                                  dStack_f0 = dStack_228;
                                  unnamed_function_7016(param1,&uStack_208,&uStack_230);
                                  auStack_110 = ZEXT816(0);
                                  uStack_128 = 2;
                                  uStack_100 = 0x1451fb;
                                  uStack_118 = 0;
                                  uStack_240 = 0;
                                  uStack_250 = 0;
                                  uStack_248 = 0;
                                  dStack_258 = (double)*(int *)(iVar3 + 8);
                                  uStack_260 = CONCAT71(uStack_127,2);
                                  uStack_fc = 8;
                                  uStack_238 = 0x8001451fb;
                                  dStack_120 = dStack_258;
                                  unnamed_function_7016(param1,&uStack_238,&uStack_260);
                                  auStack_140 = ZEXT816(0);
                                  uStack_158 = 1;
                                  uStack_12c = 5;
                                  uStack_130 = 0x12ece4;
                                  uStack_148 = 0;
                                  uStack_270 = 0;
                                  uStack_280 = 0;
                                  uStack_278 = 0;
                                  dStack_288 = (double)*(byte *)(iVar3 + 0x30);
                                  uStack_290 = CONCAT71(uStack_157,1);
                                  uStack_268 = 0x50012ece4;
                                  dStack_150 = dStack_288;
                                  unnamed_function_7016(param1,&uStack_268,&uStack_290);
                                  auStack_170 = ZEXT816(0);
                                  uStack_188 = 1;
                                  uStack_15c = 4;
                                  uStack_160 = 0x147778;
                                  uStack_178 = 0;
                                  uStack_2a0 = 0;
                                  uStack_2b0 = 0;
                                  uStack_2a8 = 0;
                                  uStack_2c0 = CONCAT71(uStack_187,1);
                                  uStack_298 = 0x400147778;
                                  uStack_2b8 = 0x3ff0000000000000;
                                  if (*(int *)(iVar3 + 4) != 8) {
                                    uStack_2b8 = 0;
                                  }
                                  uStack_180 = uStack_2b8;
                                  unnamed_function_7016(param1,&uStack_298,&uStack_2c0);
                                }
                                goto code_r0x8028c23a;
                              }
                              unnamed_function_6523(iVar3);
                            }
                            else {
                              unnamed_function_6522(iVar3);
                            }
                          }
                          else {
                            unnamed_function_6524(iVar3);
                          }
                        }
                        else {
                          uVar2 = unnamed_function_7012(uVar2,0);
                          uVar2 = unnamed_function_7010(uVar2);
                          unnamed_function_6519(iVar3,uVar2);
                        }
                      }
                      else {
                        pcVar1 = (char *)unnamed_function_7012(uVar2,0);
                        uVar2 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
                        if (1 < (byte)(*pcVar1 - 1U)) {
                          uVar2 = 0;
                        }
                        unnamed_function_6530(iVar3,uVar2);
                      }
                    }
                    else {
                      unnamed_function_6520(iVar3);
                    }
                  }
                  else {
                    if (*(longlong *)*(undefined1 (*) [16])uStack_18 != 0x746f4d646e617473 ||
                        *(longlong *)((int)*(undefined1 (*) [16])uStack_18 + 3) !=
                        0x6e6f69746f4d646e) goto code_r0x8028bc44;
                    unnamed_function_6516(iVar3);
                  }
                }
code_r0x8028c204:
                *(undefined8 *)param1[1] = 0;
                *(undefined8 *)(*param1 + 8) = 0x3ff0000000000000;
                (*param1)[0] = 1;
                *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
code_r0x8028c23a:
                if (-1 < uStack_10) {
                  return;
                }
                unnamed_function_14769((undefined1 (*) [16])uStack_18);
                return;
              }
              break;
            }
          }
          else {
            if (uVar14 < 2) {
              uVar13 = uVar13 & uVar4 - 1;
            }
            else if (uVar4 <= uVar13) {
              uVar13 = uVar13 % uVar4;
            }
            if (uVar13 != uVar12) break;
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F2421_world_remote_ids   WASM index 2421  Address 0x8028c261 */

void unnamed_function_2421(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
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
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar1;
  *(undefined4 **)(param1 + 0x18) = puVar1 + 3;
  if (((iRam001f541c != 0) && (iVar2 = *(int *)(iRam001f541c + 0x180), iVar2 != 0)) &&
     (*(int *)(iVar2 + 8) != 0)) {
    iVar3 = *(int *)(iVar2 + 8) << 3;
    piVar4 = *(int **)(iVar2 + 4);
    uStack_18 = 0;
    uStack_28 = 2;
    auStack_10 = ZEXT816(0);
    do {
      uStack_50 = CONCAT71(uStack_27,uStack_28);
      uStack_40 = uStack_18;
      auStack_38 = auStack_10;
      dStack_48 = (double)*piVar4;
      dStack_20 = dStack_48;
      unnamed_function_7013(param1,&uStack_50);
      piVar4 = piVar4 + 2;
      iVar3 = iVar3 + -8;
    } while (iVar3 != 0);
  }
  return;
}



/* F2422_world_remote_info   WASM index 2422  Address 0x8028c39c */

void unnamed_function_2422(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_460;
  undefined1 auStack_458 [16];
  undefined1 auStack_448 [16];
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined1 auStack_428 [16];
  undefined1 auStack_418 [16];
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined1 auStack_3f8 [16];
  undefined1 auStack_3e8 [16];
  undefined8 uStack_3d8;
  undefined1 auStack_3d0 [16];
  undefined8 uStack_3c0;
  undefined1 auStack_3b8 [16];
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined1 auStack_398 [16];
  undefined1 auStack_388 [16];
  undefined8 uStack_378;
  undefined8 uStack_370;
  double dStack_368;
  undefined8 uStack_360;
  undefined1 auStack_358 [16];
  undefined8 uStack_348;
  undefined8 uStack_340;
  double dStack_338;
  undefined8 uStack_330;
  undefined1 auStack_328 [16];
  undefined8 uStack_318;
  undefined1 auStack_310 [16];
  undefined8 uStack_300;
  undefined1 auStack_2f8 [16];
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [16];
  undefined8 uStack_2d0;
  undefined1 auStack_2c8 [16];
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined1 auStack_298 [16];
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined8 uStack_258;
  undefined8 uStack_250;
  double dStack_248;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined4 uStack_210;
  int iStack_20c;
  undefined4 uStack_208;
  int iStack_204;
  undefined4 uStack_200;
  int iStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined1 uStack_1f0;
  undefined7 uStack_1ef;
  double dStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined8 uStack_1c0;
  int iStack_1b8;
  undefined1 auStack_1b0 [4];
  int *piStack_1ac;
  undefined8 uStack_1a8;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined1 auStack_180 [8];
  double dStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  int iStack_118;
  undefined1 uStack_110;
  undefined7 uStack_10f;
  undefined8 uStack_108;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  int iStack_d8;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined8 uStack_c8;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  int iStack_68;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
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
  
  iVar3 = unnamed_function_2423(param3);
  if (iVar3 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    puVar4[5] = 0;
    *puVar4 = 0x174360;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar4;
    *(undefined4 **)param1[2] = puVar4 + 3;
    uStack_30 = 2;
    uStack_4 = 2;
    uStack_8 = 0x146670;
    uStack_20 = 0;
    auStack_18 = ZEXT816(0);
    uStack_240 = 0;
    dStack_248 = (double)*(int *)(iVar3 + 4);
    auStack_238 = ZEXT816(0);
    uStack_250 = CONCAT71(uStack_2f,2);
    uStack_228 = 0x200146670;
    dStack_28 = dStack_248;
    unnamed_function_7016(param1,&uStack_228,&uStack_250);
    uStack_34 = 4;
    uStack_38 = 0x1439bf;
    if (*(char *)(iVar3 + 0x8f) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_70,*(undefined4 *)(iVar3 + 0x84),*(undefined4 *)(iVar3 + 0x88));
    }
    else {
      iStack_68 = *(undefined4 *)(iVar3 + 0x8c);
      uStack_70 = *(undefined8 *)(iVar3 + 0x84);
    }
    uStack_58 = 0;
    uStack_60 = 3;
    puStack_4c = (undefined4 *)export::_Znwm(0x18);
    *puStack_4c = 0x174328;
    *(undefined8 *)(puStack_4c + 1) = 0;
    puStack_4c[5] = iStack_68;
    *(undefined8 *)(puStack_4c + 3) = uStack_70;
    auStack_268 = ZEXT816(0);
    puStack_50 = puStack_4c + 3;
    uStack_70 = 0;
    iStack_68 = 0;
    auStack_280._1_7_ = uStack_5f;
    auStack_280[0] = uStack_60;
    auStack_280._8_8_ = uStack_58;
    uStack_258 = CONCAT44(uStack_34,uStack_38);
    uStack_270 = CONCAT44(puStack_4c,puStack_50);
    auStack_48 = auStack_268;
    unnamed_function_7016(param1,&uStack_258,auStack_280);
    if (iStack_68 < 0) {
      unnamed_function_14769((undefined4)uStack_70);
    }
    uStack_74 = 5;
    uStack_78 = 0x14654e;
    uStack_a0 = SUB168(*(undefined1 (*) [16])(iVar3 + 0x90),0);
    uStack_98 = SUB168(*(undefined1 (*) [16])(iVar3 + 0x90),8);
    uStack_90 = *(undefined4 *)(iVar3 + 0xa0);
    iStack_8c = *(int *)(iVar3 + 0xa4);
    if (iStack_8c != 0) {
      *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
    }
    uStack_88 = *(undefined4 *)(iVar3 + 0xa8);
    iStack_84 = *(int *)(iVar3 + 0xac);
    uVar1 = *(undefined8 *)(iVar3 + 0xa8);
    if (iStack_84 != 0) {
      *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
    }
    uStack_80 = *(undefined4 *)(iVar3 + 0xb0);
    iStack_7c = *(int *)(iVar3 + 0xb4);
    if (iStack_7c != 0) {
      *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
    }
    uStack_288 = 0x50014654e;
    uStack_2b0 = uStack_a0;
    auStack_2a8._8_4_ = uStack_90;
    auStack_2a8._0_8_ = uStack_98;
    auStack_2a8._12_4_ = iStack_8c;
    auStack_298._8_4_ = uStack_80;
    auStack_298._0_8_ = uVar1;
    auStack_298._12_4_ = iStack_7c;
    unnamed_function_7016(param1,&uStack_288,&uStack_2b0);
    uStack_a4 = 9;
    uStack_a8 = 0x138c79;
    if (*(char *)(iVar3 + 0xdf) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_e0,*(undefined4 *)(iVar3 + 0xd4),*(undefined4 *)(iVar3 + 0xd8));
    }
    else {
      iStack_d8 = *(undefined4 *)(iVar3 + 0xdc);
      uStack_e0 = *(undefined8 *)(iVar3 + 0xd4);
    }
    uStack_c8 = 0;
    uStack_d0 = 3;
    puStack_bc = (undefined4 *)export::_Znwm(0x18);
    *puStack_bc = 0x174328;
    *(undefined8 *)(puStack_bc + 1) = 0;
    puStack_bc[5] = iStack_d8;
    *(undefined8 *)(puStack_bc + 3) = uStack_e0;
    auStack_2c8 = ZEXT816(0);
    puStack_c0 = puStack_bc + 3;
    uStack_e0 = 0;
    iStack_d8 = 0;
    auStack_2e0._1_7_ = uStack_cf;
    auStack_2e0[0] = uStack_d0;
    auStack_2e0._8_8_ = uStack_c8;
    uStack_2b8 = CONCAT44(uStack_a4,uStack_a8);
    uStack_2d0 = CONCAT44(puStack_bc,puStack_c0);
    auStack_b8 = auStack_2c8;
    unnamed_function_7016(param1,&uStack_2b8,auStack_2e0);
    if (iStack_d8 < 0) {
      unnamed_function_14769((undefined4)uStack_e0);
    }
    uStack_e4 = 9;
    uStack_e8 = 0x12f21d;
    if (*(char *)(iVar3 + 0x14b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_120,*(undefined4 *)(iVar3 + 0x140),*(undefined4 *)(iVar3 + 0x144));
    }
    else {
      iStack_118 = *(undefined4 *)(iVar3 + 0x148);
      uStack_120 = *(undefined8 *)(iVar3 + 0x140);
    }
    uStack_108 = 0;
    uStack_110 = 3;
    puStack_fc = (undefined4 *)export::_Znwm(0x18);
    *puStack_fc = 0x174328;
    *(undefined8 *)(puStack_fc + 1) = 0;
    puStack_fc[5] = iStack_118;
    *(undefined8 *)(puStack_fc + 3) = uStack_120;
    auStack_2f8 = ZEXT816(0);
    puStack_100 = puStack_fc + 3;
    uStack_120 = 0;
    iStack_118 = 0;
    auStack_310._1_7_ = uStack_10f;
    auStack_310[0] = uStack_110;
    auStack_310._8_8_ = uStack_108;
    uStack_2e8 = CONCAT44(uStack_e4,uStack_e8);
    uStack_300 = CONCAT44(puStack_fc,puStack_100);
    auStack_f8 = auStack_2f8;
    unnamed_function_7016(param1,&uStack_2e8,auStack_310);
    if (iStack_118 < 0) {
      unnamed_function_14769((undefined4)uStack_120);
    }
    uStack_124 = 5;
    uStack_128 = 0x1385be;
    iVar7 = *(int *)(iVar3 + 0x44);
    auStack_180 = (undefined1  [8])*(undefined8 *)(iVar3 + 0x40);
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    uVar5 = unnamed_function_2324(auStack_180);
    uStack_150 = 2;
    uStack_140 = 0;
    auStack_138 = ZEXT816(0);
    uStack_330 = 0;
    auStack_328 = ZEXT816(0);
    dStack_338 = (double)uVar5;
    uStack_318 = CONCAT44(uStack_124,uStack_128);
    uStack_340 = CONCAT71(uStack_14f,2);
    dStack_148 = dStack_338;
    unnamed_function_7016(param1,&uStack_318,&uStack_340);
    uVar2 = auStack_180._4_4_;
    if (((int *)auStack_180._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_180._4_4_ + 4), *(int *)(auStack_180._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_180._4_4_ + 8) * 4))(auStack_180._4_4_);
      iVar7 = *(int *)(uVar2 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    uStack_154 = 5;
    uStack_158 = 0x13c24a;
    piVar6 = *(int **)(iVar3 + 0x7c);
    if ((piVar6 == (int *)0x0) || (*piVar6 == 0)) {
      uStack_160 = 0;
      uStack_170 = 0;
      uStack_168 = 0;
      _auStack_180 = ZEXT816(0);
      uStack_378 = 0x50013c24a;
      uStack_3a0 = 0;
      auStack_398 = ZEXT816(0);
      auStack_388 = ZEXT816(0);
      unnamed_function_7016(param1,&uStack_378,&uStack_3a0);
    }
    else {
      iVar7 = piVar6[1];
      piStack_1ac = (int *)iVar7;
      auStack_1b0 = (undefined1  [4])*piVar6;
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      uVar5 = unnamed_function_2324(auStack_1b0);
      auStack_180[0] = 2;
      uStack_170 = 0;
      uStack_168 = 0;
      uStack_160 = 0;
      uStack_360 = 0;
      auStack_358 = ZEXT816(0);
      dStack_368 = (double)uVar5;
      dStack_178 = dStack_368;
      uStack_348 = CONCAT44(uStack_154,uStack_158);
      uStack_370 = auStack_180;
      unnamed_function_7016(param1,&uStack_348,&uStack_370);
      piVar6 = piStack_1ac;
      if ((piStack_1ac != (int *)0x0) &&
         (iVar7 = piStack_1ac[1], piStack_1ac[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(piStack_1ac);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
    }
    uStack_184 = 4;
    uStack_188 = 0x1460d2;
    iVar7 = *(int *)(iVar3 + 0x7c);
    if (iVar7 == 0) {
      uStack_190 = 0;
      puStack_1a0 = (undefined4 *)0x0;
      puStack_19c = (undefined4 *)0x0;
      uStack_198 = 0;
      _auStack_1b0 = ZEXT816(0);
      uStack_3d8 = 0x4001460d2;
      uStack_400 = 0;
      auStack_3f8 = ZEXT816(0);
      auStack_3e8 = ZEXT816(0);
      unnamed_function_7016(param1,&uStack_3d8,&uStack_400);
    }
    else {
      if (*(char *)(iVar7 + 0x33) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_1c0,*(undefined4 *)(iVar7 + 0x28),*(undefined4 *)(iVar7 + 0x2c));
      }
      else {
        iStack_1b8 = *(int *)(iVar7 + 0x30);
        uStack_1c0 = *(undefined8 *)(iVar7 + 0x28);
      }
      uStack_1a8 = 0;
      stack0xfffffe51 = (uint7)((ulonglong)_auStack_1b0 >> 8);
      auStack_1b0[0] = 3;
      puStack_19c = (undefined4 *)export::_Znwm(0x18);
      *puStack_19c = 0x174328;
      *(undefined8 *)(puStack_19c + 1) = 0;
      puStack_19c[5] = iStack_1b8;
      *(undefined8 *)(puStack_19c + 3) = uStack_1c0;
      uStack_198 = 0;
      uStack_190 = 0;
      puStack_1a0 = puStack_19c + 3;
      uStack_1c0 = 0;
      iStack_1b8 = 0;
      auStack_3d0 = _auStack_1b0;
      uStack_3a8 = CONCAT44(uStack_184,uStack_188);
      auStack_3b8 = ZEXT816(0);
      uStack_3c0 = CONCAT44(puStack_19c,puStack_1a0);
      unnamed_function_7016(param1,&uStack_3a8,auStack_3d0);
      if (iStack_1b8 < 0) {
        unnamed_function_14769((undefined4)uStack_1c0);
      }
    }
    uStack_1c4 = 7;
    uStack_1c8 = 0x137ff0;
    if (*(int *)(iVar3 + 0x68) == 0) {
      uStack_1ef = 0;
      dStack_1e8 = 0.0;
      uStack_1f0 = 0;
    }
    else {
      uVar5 = unnamed_function_407(*(int *)(iVar3 + 0x68));
      dStack_1e8 = (double)uVar5;
      uStack_1f0 = 2;
    }
    uStack_1d0 = 0;
    uStack_1d8 = 0;
    uStack_1e0 = 0;
    uStack_408 = CONCAT44(uStack_1c4,uStack_1c8);
    auStack_428._8_8_ = 0;
    auStack_428._0_8_ = dStack_1e8;
    auStack_418 = ZEXT816(0);
    uStack_430 = CONCAT71(uStack_1ef,uStack_1f0);
    unnamed_function_7016(param1,&uStack_408,&uStack_430);
    uStack_1f4 = 8;
    uStack_1f8 = 0x135529;
    uStack_220 = SUB168(*(undefined1 (*) [16])(iVar3 + 0x118),0);
    uStack_218 = SUB168(*(undefined1 (*) [16])(iVar3 + 0x118),8);
    uStack_210 = *(undefined4 *)(iVar3 + 0x128);
    iStack_20c = *(int *)(iVar3 + 300);
    if (iStack_20c != 0) {
      *(int *)(iStack_20c + 4) = *(int *)(iStack_20c + 4) + 1;
    }
    uStack_208 = *(undefined4 *)(iVar3 + 0x130);
    iStack_204 = *(int *)(iVar3 + 0x134);
    uVar1 = *(undefined8 *)(iVar3 + 0x130);
    if (iStack_204 != 0) {
      *(int *)(iStack_204 + 4) = *(int *)(iStack_204 + 4) + 1;
    }
    uStack_200 = *(undefined4 *)(iVar3 + 0x138);
    iStack_1fc = *(int *)(iVar3 + 0x13c);
    if (iStack_1fc != 0) {
      *(int *)(iStack_1fc + 4) = *(int *)(iStack_1fc + 4) + 1;
    }
    uStack_438 = 0x800135529;
    uStack_460 = uStack_220;
    auStack_458._8_4_ = uStack_210;
    auStack_458._0_8_ = uStack_218;
    auStack_458._12_4_ = iStack_20c;
    auStack_448._8_4_ = uStack_200;
    auStack_448._0_8_ = uVar1;
    auStack_448._12_4_ = iStack_1fc;
    unnamed_function_7016(param1,&uStack_438,&uStack_460);
  }
  return;
}



/* F2423   WASM index 2423  Address 0x8028cff0 */

undefined4 unnamed_function_2423(undefined4 param1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((iRam001f541c != 0) && (iVar2 = *(int *)(iRam001f541c + 0x180), iVar2 != 0)) {
    uStack_8 = 0x146670;
    uStack_4 = 2;
    uStack_10 = 0x200146670;
    pcVar1 = (char *)unnamed_function_7014(param1,&uStack_10);
    uVar3 = *(uint *)(iVar2 + 0x14);
    if ((uVar3 != 0) && (*(int *)(iVar2 + 0x1c) != 0)) {
      uVar5 = (uint)(longlong)*(double *)(pcVar1 + 8);
      if (1 < (byte)(*pcVar1 - 1U)) {
        uVar5 = 0;
      }
      uVar6 = uVar5 & uVar3 - 1;
      uVar8 = popcnt(uVar3);
      if ((1 < uVar8) && (uVar6 = uVar5, uVar3 <= uVar5)) {
        uVar6 = uVar5 % uVar3;
      }
      piVar4 = *(int **)(*(int *)(iVar2 + 0x10) + uVar6 * 4);
      if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
        do {
          uVar7 = piVar4[1];
          if (uVar5 == uVar7) {
            if (piVar4[2] == uVar5) {
              return *(undefined4 *)(*(int *)(iVar2 + 4) + piVar4[3] * 8 + 4);
            }
          }
          else {
            if (uVar8 < 2) {
              uVar7 = uVar7 & uVar3 - 1;
            }
            else if (uVar3 <= uVar7) {
              uVar7 = uVar7 % uVar3;
            }
            if (uVar7 != uVar6) {
              return 0;
            }
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
    }
  }
  return 0;
}



/* F2424_world_remote_recipe   WASM index 2424  Address 0x8028d12a */

void unnamed_function_2424(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = unnamed_function_2423(param3);
  if (iVar1 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    *param1 = *(undefined1 (*) [16])(iVar1 + 0x170);
    *(undefined4 *)param1[1] = *(undefined4 *)(iVar1 + 0x180);
    iVar2 = *(int *)(iVar1 + 0x184);
    *(int *)(param1[1] + 4) = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(iVar1 + 0x188);
    iVar2 = *(int *)(iVar1 + 0x18c);
    *(int *)(param1[1] + 0xc) = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    *(undefined4 *)param1[2] = *(undefined4 *)(iVar1 + 400);
    iVar1 = *(int *)(iVar1 + 0x194);
    *(int *)(param1[2] + 4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      return;
    }
  }
  return;
}



/* F2425_world_remotes_setGroupNames   WASM index 2425  Address 0x8028d1fe */

void unnamed_function_2425(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined8 uStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  int iStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined4 *puStack_c;
  undefined8 *puStack_8;
  
  iVar1 = iRam001f541c;
  if ((iRam001f541c == 0) || (*(int *)(iRam001f541c + 0x180) == 0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_24 = 3;
    uStack_28 = 0x136068;
    iStack_18 = 0;
    uStack_20 = 0;
    uStack_38 = 0x300136068;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_38);
    puVar5 = (undefined4 *)0x1c0b78;
    if (*pcVar4 == '\x04') {
      puVar5 = *(undefined4 **)(pcVar4 + 0x18);
    }
    if (puVar5[1] != 0) {
      pcVar4 = (char *)*puVar5;
      pcVar6 = pcVar4 + puVar5[1] * 0x28;
      iVar2 = 0;
      iVar3 = 0;
      do {
        uStack_2c = (undefined4)(longlong)*(double *)(pcVar4 + 8);
        if (1 < (byte)(*pcVar4 - 1U)) {
          uStack_2c = 0;
        }
        puStack_14 = (undefined4 *)(iVar3 + iVar2 * 4);
        puStack_8 = &uStack_20;
        puStack_c = &uStack_2c;
        ppuStack_10 = &puStack_14;
        if (iVar2 == iStack_18) {
          unnamed_function_350(&ppuStack_10);
          puVar5 = puStack_14;
        }
        else {
          *puStack_14 = uStack_2c;
          puVar5 = puStack_14 + 1;
        }
        iVar2 = (int)puVar5 - (int)uStack_20 >> 2;
        uStack_20 = CONCAT44(iVar2,(int)uStack_20);
        pcVar4 = pcVar4 + 0x28;
        iVar3 = (int)uStack_20;
      } while (pcVar4 != pcVar6);
    }
    unnamed_function_14127(*(undefined4 *)(iVar1 + 0x180),&uStack_20);
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    iVar1 = (int)uStack_20;
    if ((int)uStack_20 != 0) {
      uStack_20 = uStack_20 & 0xffffffff;
      unnamed_function_14769(iVar1);
    }
  }
  return;
}



/* F2426_world_remotes_setGroupStats   WASM index 2426  Address 0x8028d3cb */

void unnamed_function_2426(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  int param1_00;
  double dVar4;
  double param3_00;
  double param4;
  undefined4 param2_00;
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
  
  if ((iRam001f541c != 0) && (param1_00 = *(int *)(iRam001f541c + 0x180), param1_00 != 0)) {
    uStack_4 = 2;
    uStack_8 = 0x146670;
    uStack_28 = 0x200146670;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_28);
    uStack_c = 2;
    uStack_10 = 0x138cca;
    dVar4 = *(double *)(pcVar3 + 8);
    cVar1 = *pcVar3;
    uStack_30 = 0x200138cca;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_30);
    uStack_14 = 5;
    uStack_18 = 0x1390ea;
    param3_00 = *(double *)(pcVar3 + 8);
    cVar2 = *pcVar3;
    uStack_38 = 0x5001390ea;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_38);
    uStack_1c = 5;
    uStack_20 = 0x13bfeb;
    param4 = *(double *)(pcVar3 + 8);
    uStack_40 = 0x50013bfeb;
    param2_00 = (undefined4)(longlong)dVar4;
    if (1 < (byte)(cVar1 - 1U)) {
      param2_00 = 0;
    }
    if (1 < (byte)(cVar2 - 1U)) {
      param3_00 = 0.0;
    }
    if (1 < (byte)(*pcVar3 - 1U)) {
      param4 = 0.0;
    }
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_40);
    dVar4 = *(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      dVar4 = 0.0;
    }
    unnamed_function_14128(param1_00,param2_00,param3_00,param4,dVar4);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F2427_world_remotes_emote   WASM index 2427  Address 0x8028d55d */

void unnamed_function_2427(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  double dVar4;
  undefined4 param1_00;
  undefined4 param2_00;
  undefined4 uVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  int iStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = iRam001f541c;
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x180) != 0)) {
    uStack_4 = 4;
    uStack_8 = 0x138c4c;
    uStack_30 = 0x400138c4c;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_30);
    param1_00 = *(undefined4 *)(iVar2 + 0x180);
    if (*pcVar3 == '\x03') {
      uStack_10 = 0x146670;
      uStack_c = 2;
      uStack_40 = 0x200146670;
      pcVar3 = (char *)unnamed_function_7014(param3,&uStack_40);
      uStack_14 = 4;
      uStack_18 = 0x138c4c;
      dVar4 = *(double *)(pcVar3 + 8);
      cVar1 = *pcVar3;
      uStack_48 = 0x400138c4c;
      pcVar3 = (char *)unnamed_function_7014(param3,&uStack_48);
      uVar5 = 0x1c0b90;
      if (*pcVar3 == '\x03') {
        uVar5 = *(undefined4 *)(pcVar3 + 0x10);
      }
      uStack_28 = 0;
      iStack_20 = 0;
      param2_00 = (undefined4)(longlong)dVar4;
      if (1 < (byte)(cVar1 - 1U)) {
        param2_00 = 0;
      }
      unnamed_function_14129(param1_00,param2_00,uVar5,&uStack_28);
      if (iStack_20 < 0) {
        unnamed_function_14769((undefined4)uStack_28);
      }
    }
    else {
      uStack_28 = 0x200146670;
      uStack_38 = 0x200146670;
      pcVar3 = (char *)unnamed_function_7014(param3,&uStack_38);
      uVar5 = (undefined4)(longlong)*(double *)(pcVar3 + 8);
      if (1 < (byte)(*pcVar3 - 1U)) {
        uVar5 = 0;
      }
      unnamed_function_14130(param1_00,uVar5);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F2428_world_remotes_removeAll   WASM index 2428  Address 0x8028d6f7 */

void unnamed_function_2428(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x180) != 0)) {
    unnamed_function_14126(*(int *)(iRam001f541c + 0x180));
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F2429_world_crowd_setLodEnabled   WASM index 2429  Address 0x8028d752 */

void unnamed_function_2429(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((iRam001f541c != 0) && (iVar2 = *(int *)(iRam001f541c + 0x16c), iVar2 != 0)) {
    uStack_4 = 2;
    uStack_8 = 0x13a1d1;
    uStack_10 = 0x20013a1d1;
    uVar1 = unnamed_function_7014(param3,&uStack_10);
    uVar1 = unnamed_function_7010(uVar1);
    *(char *)(iVar2 + 0xc) = (char)uVar1;
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F2430_world_crowd_state   WASM index 2430  Address 0x8028d7e4 */

void unnamed_function_2430(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uStack_120;
  double dStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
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
  
  iVar3 = iRam001f541c;
  if ((iRam001f541c == 0) || (iVar2 = *(int *)(iRam001f541c + 0x16c), iVar2 == 0)) {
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
    uStack_30 = 1;
    uStack_4 = 10;
    uStack_8 = 0x146ef1;
    uStack_20 = 0;
    auStack_18 = ZEXT816(0);
    uStack_b0 = 0;
    dStack_b8 = (double)*(byte *)(iVar2 + 0xc);
    auStack_a8 = ZEXT816(0);
    uStack_c0 = CONCAT71(uStack_2f,1);
    uStack_98 = 0xa00146ef1;
    dStack_28 = dStack_b8;
    unnamed_function_7016(param1,&uStack_98,&uStack_c0);
    auStack_48 = ZEXT816(0);
    uStack_60 = 2;
    uStack_34 = 6;
    uStack_38 = 0x13ab32;
    uStack_50 = 0;
    iVar2 = *(int *)(iVar3 + 0x16c);
    uStack_d0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_f0 = CONCAT71(uStack_5f,2);
    uStack_c8 = 0x60013ab32;
    dStack_e8 = (double)(*(int *)(iVar2 + 0x44) + *(int *)(iVar2 + 0x40));
    dStack_58 = dStack_e8;
    unnamed_function_7016(param1,&uStack_c8,&uStack_f0);
    auStack_78 = ZEXT816(0);
    uStack_90 = 2;
    uStack_64 = 9;
    uStack_68 = 0x13409b;
    uStack_80 = 0;
    iVar3 = *(int *)(iVar3 + 0x16c);
    uStack_100 = 0;
    uStack_108 = 0;
    uStack_110 = 0;
    uStack_120 = CONCAT71(uStack_8f,2);
    uStack_f8 = 0x90013409b;
    dStack_118 = (double)(*(int *)(iVar3 + 0x4c) + *(int *)(iVar3 + 0x48));
    dStack_88 = dStack_118;
    unnamed_function_7016(param1,&uStack_f8,&uStack_120);
  }
  return;
}



/* F2431_world_nameTag   WASM index 2431  Address 0x8028da9c */

void unnamed_function_2431(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  double dVar2;
  undefined4 param1_00;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  double param2_00;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [16];
  undefined8 uStack_280;
  undefined8 uStack_278;
  double dStack_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined8 uStack_250;
  undefined8 uStack_248;
  double dStack_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  double dStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  double dStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  int iStack_148;
  int *piStack_144;
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 uStack_110;
  undefined7 uStack_10f;
  double dStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 uStack_78;
  undefined7 uStack_77;
  double dStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  int iStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined8 uStack_8;
  
  iVar7 = iRam001f541c;
  if (iRam001f541c == 0) {
code_r0x8028db2e:
    uStack_8 = 0;
  }
  else {
    uStack_34 = 3;
    uStack_38 = 0x1396d2;
    uStack_150 = 0x3001396d2;
    param1_00 = unnamed_function_7014(param3,&uStack_150);
    iVar3 = unnamed_function_7010(param1_00);
    if (iVar3 == 0) {
      iVar7 = unnamed_function_2423(param3);
      if (iVar7 == 0) goto code_r0x8028db2e;
      iVar3 = *(int *)(iVar7 + 0x7c);
      iVar7 = *(int *)(iVar7 + 0x80);
    }
    else {
      iVar3 = *(int *)(iVar7 + 0x148);
      iVar7 = *(int *)(iVar7 + 0x14c);
    }
    uStack_8 = CONCAT44(iVar7,iVar3);
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    if (iVar3 != 0) {
      *(undefined8 *)(param1[1] + 8) = 0;
      *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
      (*param1)[0] = 5;
      puVar4 = (undefined4 *)export::_Znwm(0x18);
      puVar4[5] = 0;
      *puVar4 = 0x174360;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      *(undefined4 **)(param1[2] + 4) = puVar4;
      *(undefined4 **)param1[2] = puVar4 + 3;
      uStack_c = 4;
      uStack_10 = 0x1460d2;
      if (*(char *)(iVar3 + 0x33) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_48,*(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(iVar3 + 0x2c));
      }
      else {
        iStack_40 = *(int *)(iVar3 + 0x30);
        uStack_48 = *(undefined8 *)(iVar3 + 0x28);
      }
      uStack_30 = 0;
      uStack_38 = CONCAT31(uStack_38._1_3_,3);
      puStack_24 = (undefined4 *)export::_Znwm(0x18);
      *puStack_24 = 0x174328;
      *(undefined8 *)(puStack_24 + 1) = 0;
      puStack_24[5] = iStack_40;
      *(undefined8 *)(puStack_24 + 3) = uStack_48;
      auStack_168 = ZEXT816(0);
      puStack_28 = puStack_24 + 3;
      uStack_48 = 0;
      iStack_40 = 0;
      auStack_180._4_4_ = uStack_34;
      auStack_180._0_4_ = uStack_38;
      auStack_180._8_8_ = uStack_30;
      uStack_158 = CONCAT44(uStack_c,uStack_10);
      uStack_170 = CONCAT44(puStack_24,puStack_28);
      auStack_20 = auStack_168;
      unnamed_function_7016(param1,&uStack_158,auStack_180);
      if (iStack_40 < 0) {
        unnamed_function_14769((undefined4)uStack_48);
      }
      uStack_4c = 5;
      uStack_50 = 0x1395a6;
      uVar5 = unnamed_function_13746(&uStack_8);
      uStack_78 = 1;
      uStack_68 = 0;
      auStack_60 = ZEXT816(0);
      uStack_1a0 = 0;
      auStack_198 = ZEXT816(0);
      dStack_1a8 = (double)uVar5;
      uStack_188 = CONCAT44(uStack_4c,uStack_50);
      uStack_1b0 = CONCAT71(uStack_77,1);
      dStack_70 = dStack_1a8;
      unnamed_function_7016(param1,&uStack_188,&uStack_1b0);
      uStack_ac = 2;
      uStack_b0 = 0x13d235;
      uStack_7c = 7;
      uStack_80 = 0x12f790;
      uStack_1b8 = 0x20013d235;
      dVar2 = 0.0;
      pcVar6 = (char *)unnamed_function_7014(param3,&uStack_1b8);
      param2_00 = *(double *)(pcVar6 + 8);
      if (1 < (byte)(*pcVar6 - 1U)) {
        param2_00 = 0.0;
      }
      dStack_1e0 = unnamed_function_13747(&uStack_8,param2_00);
      uStack_a8 = 2;
      uStack_98 = 0;
      auStack_90 = ZEXT816(0);
      uStack_1d8 = 0;
      auStack_1d0 = ZEXT816(0);
      uStack_1c0 = CONCAT44(uStack_7c,uStack_80);
      uStack_1e8 = CONCAT71(uStack_a7,2);
      dStack_a0 = dStack_1e0;
      unnamed_function_7016(param1,&uStack_1c0,&uStack_1e8);
      uStack_b4 = 1;
      uStack_b8 = 0x12f06b;
      if (*(int *)uStack_8 == 0) {
        uStack_210 = 0x3ff999999999999a;
      }
      else {
        uStack_210 = *(undefined8 *)(*(int *)uStack_8 + 0x38);
      }
      uStack_e0 = 2;
      uStack_d0 = 0;
      auStack_c8 = ZEXT816(0);
      uStack_1f0 = 0x10012f06b;
      uStack_208 = 0;
      auStack_200 = ZEXT816(0);
      uStack_218 = CONCAT71(uStack_df,2);
      uStack_d8 = uStack_210;
      unnamed_function_7016(param1,&uStack_1f0,&uStack_218);
      uStack_e4 = 7;
      uStack_e8 = 0x14467c;
      if (*(int *)uStack_8 != 0) {
        dVar2 = (double)*(byte *)(*(int *)uStack_8 + 0x1f0);
      }
      uStack_110 = 1;
      uStack_100 = 0;
      auStack_f8 = ZEXT816(0);
      uStack_220 = 0x70014467c;
      uStack_238 = 0;
      auStack_230 = ZEXT816(0);
      uStack_248 = CONCAT71(uStack_10f,1);
      dStack_240 = dVar2;
      dStack_108 = dVar2;
      unnamed_function_7016(param1,&uStack_220,&uStack_248);
      uStack_114 = 1;
      uStack_118 = 0x13daef;
      iVar7 = *(int *)uStack_8;
      if (iVar7 == 0) {
        uStack_120 = 0;
        uStack_130 = 0;
        uStack_128 = 0;
        auStack_140 = ZEXT816(0);
        uStack_280 = 0x10013daef;
        uStack_2a8 = 0;
        auStack_2a0 = ZEXT816(0);
        auStack_290 = ZEXT816(0);
        unnamed_function_7016(param1,&uStack_280,&uStack_2a8);
      }
      else {
        piStack_144 = (int *)((int *)uStack_8)[1];
        if (piStack_144 != (int *)0x0) {
          piStack_144[1] = piStack_144[1] + 1;
        }
        iStack_148 = iVar7;
        uVar5 = unnamed_function_2324(&iStack_148);
        auStack_140[0] = 2;
        uStack_130 = 0;
        uStack_128 = 0;
        uStack_120 = 0;
        uStack_268 = 0;
        auStack_260 = ZEXT816(0);
        dStack_270 = (double)uVar5;
        auStack_140._8_8_ = dStack_270;
        uStack_250 = CONCAT44(uStack_114,uStack_118);
        uStack_278 = auStack_140._0_8_;
        unnamed_function_7016(param1,&uStack_250,&uStack_278);
        piVar1 = piStack_144;
        if ((piStack_144 != (int *)0x0) &&
           (iVar7 = piStack_144[1], piStack_144[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
          iVar7 = piVar1[2];
          if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
      }
      goto code_r0x8028e1d3;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
code_r0x8028e1d3:
  piVar1 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2432_world_nanos_live   WASM index 2432  Address 0x8028e232 */

void unnamed_function_2432(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined1 auStack_3d8 [16];
  undefined1 auStack_3c8 [16];
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined1 auStack_3a8 [16];
  undefined1 auStack_398 [16];
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined1 auStack_378 [16];
  undefined1 auStack_368 [16];
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined1 auStack_348 [16];
  undefined1 auStack_338 [16];
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined1 auStack_318 [16];
  undefined1 auStack_308 [16];
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined1 auStack_2d8 [16];
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined1 auStack_2a8 [16];
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [16];
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined4 uStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  int iStack_1e4;
  int *piStack_1e0;
  int *piStack_1dc;
  undefined1 uStack_1d8;
  undefined7 uStack_1d7;
  double dStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 uStack_1a8;
  undefined7 uStack_1a7;
  double dStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 uStack_178;
  undefined7 uStack_177;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 uStack_118;
  undefined7 uStack_117;
  ulonglong uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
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
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar2;
  *(undefined4 **)(param1 + 0x18) = puVar2 + 3;
  if (((iRam001f541c != 0) && (iVar3 = *(int *)(iRam001f541c + 0x184), iVar3 != 0)) &&
     (*(int *)(iVar3 + 8) != 0)) {
    iVar4 = *(int *)(iVar3 + 8) << 4;
    plVar5 = *(longlong **)(iVar3 + 4);
    do {
      plVar6 = plVar5 + 1;
      if ((int)*plVar6 != 0) {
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
        if (*plVar5 == -0x10000000000) {
          uStack_2c = 5;
          uStack_30 = 0x137d68;
          uStack_50 = 0;
          uStack_58 = 3;
          puStack_44 = (undefined4 *)export::_Znwm(0x18);
          *(undefined1 *)((int)puStack_44 + 0x17) = 3;
          *puStack_44 = 0x174328;
          *(undefined8 *)(puStack_44 + 1) = 0;
          *(undefined1 *)((int)puStack_44 + 0xf) = 0;
          auStack_248 = ZEXT816(0);
          *(undefined2 *)(puStack_44 + 3) = uRam001396d2;
          *(undefined1 *)((int)puStack_44 + 0xe) = uRam001396d4;
          puStack_48 = puStack_44 + 3;
          uStack_238 = CONCAT44(uStack_2c,uStack_30);
          auStack_258._8_4_ = puStack_48;
          auStack_258._0_8_ = uStack_50;
          auStack_258._12_4_ = puStack_44;
          uStack_260 = CONCAT71(uStack_57,uStack_58);
          auStack_40 = auStack_248;
          unnamed_function_7016(&uStack_28,&uStack_238,&uStack_260);
        }
        else {
          uStack_78 = 0;
          auStack_218 = ZEXT816(0);
          uStack_88 = 2;
          uStack_5c = 5;
          uStack_60 = 0x137d68;
          dStack_80 = (double)*plVar5;
          uStack_230 = CONCAT71(uStack_87,2);
          uStack_208 = 0x500137d68;
          auStack_228._8_8_ = 0;
          auStack_228._0_8_ = dStack_80;
          auStack_70 = auStack_218;
          unnamed_function_7016(&uStack_28,&uStack_208,&uStack_230);
        }
        uStack_a8 = 0;
        auStack_278 = ZEXT816(0);
        uStack_b8 = 2;
        uStack_8c = 6;
        uStack_90 = 0x147936;
        dStack_b0 = (double)*(int *)((int)*plVar6 + 8);
        uStack_290 = CONCAT71(uStack_b7,2);
        uStack_268 = 0x600147936;
        auStack_288._8_8_ = 0;
        auStack_288._0_8_ = dStack_b0;
        auStack_a0 = auStack_278;
        unnamed_function_7016(&uStack_28,&uStack_268,&uStack_290);
        uStack_d8 = 0;
        auStack_2a8 = ZEXT816(0);
        uStack_e8 = 2;
        uStack_bc = 5;
        uStack_c0 = 0x143d1f;
        dStack_e0 = (double)*(int *)((int)*plVar6 + 0xc);
        uStack_2c0 = CONCAT71(uStack_e7,2);
        uStack_298 = 0x500143d1f;
        auStack_2b8._8_8_ = 0;
        auStack_2b8._0_8_ = dStack_e0;
        auStack_d0 = auStack_2a8;
        unnamed_function_7016(&uStack_28,&uStack_298,&uStack_2c0);
        uStack_108 = 0;
        auStack_2d8 = ZEXT816(0);
        uStack_118 = 2;
        uStack_ec = 7;
        uStack_f0 = 0x12e695;
        uStack_110 = *(ulonglong *)((int)*plVar6 + 0x10);
        uStack_2f0 = CONCAT71(uStack_117,2);
        uStack_2c8 = 0x70012e695;
        auStack_2e8._8_8_ = 0;
        auStack_2e8._0_8_ = uStack_110;
        auStack_100 = auStack_2d8;
        unnamed_function_7016(&uStack_28,&uStack_2c8,&uStack_2f0);
        uStack_138 = 0;
        auStack_308 = ZEXT816(0);
        uStack_148 = 2;
        uStack_11c = 7;
        uStack_120 = 0x1483b1;
        dStack_140 = (double)*(int *)((int)*plVar6 + 0x18);
        uStack_320 = CONCAT71(uStack_147,2);
        uStack_2f8 = 0x7001483b1;
        auStack_318._8_8_ = 0;
        auStack_318._0_8_ = dStack_140;
        auStack_130 = auStack_308;
        unnamed_function_7016(&uStack_28,&uStack_2f8,&uStack_320);
        uStack_168 = 0;
        auStack_338 = ZEXT816(0);
        uStack_178 = 2;
        uStack_14c = 5;
        uStack_150 = 0x13ba28;
        dStack_170 = (double)*(int *)((int)*plVar6 + 0x1c);
        uStack_350 = CONCAT71(uStack_177,2);
        uStack_328 = 0x50013ba28;
        auStack_348._8_8_ = 0;
        auStack_348._0_8_ = dStack_170;
        auStack_160 = auStack_338;
        unnamed_function_7016(&uStack_28,&uStack_328,&uStack_350);
        uStack_198 = 0;
        auStack_368 = ZEXT816(0);
        uStack_1a8 = 1;
        uStack_17c = 5;
        uStack_180 = 0x12ece4;
        dStack_1a0 = (double)*(byte *)((int)*plVar6 + 0xb1);
        uStack_380 = CONCAT71(uStack_1a7,1);
        uStack_358 = 0x50012ece4;
        auStack_378._8_8_ = 0;
        auStack_378._0_8_ = dStack_1a0;
        auStack_190 = auStack_368;
        unnamed_function_7016(&uStack_28,&uStack_358,&uStack_380);
        uStack_1c8 = 0;
        auStack_398 = ZEXT816(0);
        uStack_1d8 = 1;
        uStack_1ac = 0xb;
        uStack_1b0 = 0x13f9c9;
        dStack_1d0 = (double)*(byte *)((int)*plVar6 + 0xb0);
        uStack_3b0 = CONCAT71(uStack_1d7,1);
        uStack_388 = 0xb0013f9c9;
        auStack_3a8._8_8_ = 0;
        auStack_3a8._0_8_ = dStack_1d0;
        auStack_1c0 = auStack_398;
        unnamed_function_7016(&uStack_28,&uStack_388,&uStack_3b0);
        auStack_3d8._1_7_ = uStack_27;
        auStack_3d8[0] = uStack_28;
        auStack_3d8._8_8_ = uStack_20;
        uStack_1f0 = uStack_18;
        piStack_1ec = piStack_14;
        if (piStack_14 != (int *)0x0) {
          piStack_14[1] = piStack_14[1] + 1;
        }
        uStack_1e8 = (undefined4)uStack_10;
        iStack_1e4 = (int)uStack_10._4_4_;
        if (uStack_10._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
        }
        piStack_1e0 = piStack_8;
        piStack_1dc = piStack_4;
        if (piStack_4 != (int *)0x0) {
          piStack_4[1] = piStack_4[1] + 1;
        }
        uStack_3b8 = CONCAT44(piStack_4,piStack_8);
        auStack_3c8._4_4_ = piStack_14;
        auStack_3c8._0_4_ = uStack_18;
        auStack_3c8._8_4_ = (undefined4)uStack_10;
        auStack_3c8._12_4_ = uStack_10._4_4_;
        auStack_200 = auStack_3d8;
        unnamed_function_7013(param1,auStack_3d8);
        piVar1 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = uStack_10._4_4_;
        if ((uStack_10._4_4_ != (int *)0x0) &&
           (iVar3 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
      }
      plVar5 = plVar5 + 2;
      iVar4 = iVar4 + -0x10;
    } while (iVar4 != 0);
  }
  return;
}



/* F2433_world_nanos_addNano   WASM index 2433  Address 0x8028eaf2 */

void unnamed_function_2433(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  short *psVar4;
  int iVar5;
  short *psVar6;
  longlong param2_00;
  int iVar7;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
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
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = iRam001f541c;
  if ((iRam001f541c == 0) || (*(int *)(iRam001f541c + 0x184) == 0)) goto code_r0x8028edcb;
  uStack_4 = 5;
  uStack_8 = 0x137d68;
  uStack_68 = 0x500137d68;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_68);
  if (*pcVar2 == '\x03') {
    psVar4 = (short *)0x1c0b90;
    if (*pcVar2 == '\x03') {
      psVar4 = *(short **)(pcVar2 + 0x10);
    }
    iVar7 = (int)*(char *)((int)psVar4 + 0xb);
    iVar5 = *(int *)(psVar4 + 2);
    if (-1 < iVar7) {
      iVar5 = iVar7;
    }
    if (iVar5 != 3) goto code_r0x8028ebaf;
    psVar6 = *(short **)psVar4;
    if (-1 < iVar7) {
      psVar6 = psVar4;
    }
    if (*psVar6 != 0x776f || (char)psVar6[1] != 'n') goto code_r0x8028ebaf;
    param2_00 = -0x10000000000;
  }
  else {
code_r0x8028ebaf:
    param2_00 = (longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      param2_00 = 0;
    }
  }
  uStack_c = 4;
  uStack_10 = 0x139170;
  uStack_70 = 0x400139170;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_70);
  if (*pcVar2 == '\x05') {
    uStack_24 = 4;
    uStack_28 = 0x139170;
    uStack_78 = 0x400139170;
    uVar3 = unnamed_function_7014(param3,&uStack_78);
    uStack_30 = 0x146670;
    uStack_2c = 2;
    uStack_80 = 0x200146670;
    pcVar2 = (char *)unnamed_function_7014(uVar3,&uStack_80);
    uStack_34 = 4;
    uStack_38 = 0x139170;
    uStack_88 = 0x400139170;
    uStack_20 = (undefined4)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uStack_20 = 0;
    }
    uVar3 = unnamed_function_7014(param3,&uStack_88);
    uStack_3c = 5;
    uStack_40 = 0x13ba28;
    uStack_90 = 0x50013ba28;
    pcVar2 = (char *)unnamed_function_7014(uVar3,&uStack_90);
    uStack_44 = 4;
    uStack_48 = 0x139170;
    uStack_98 = 0x400139170;
    uStack_1c = (undefined4)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uStack_1c = 0;
    }
    uVar3 = unnamed_function_7014(param3,&uStack_98);
    uStack_4c = 7;
    uStack_50 = 0x1483b1;
    uStack_a0 = 0x7001483b1;
    pcVar2 = (char *)unnamed_function_7014(uVar3,&uStack_a0);
    uStack_54 = 4;
    uStack_58 = 0x139170;
    uStack_a8 = 0x400139170;
    uStack_18 = (undefined4)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uStack_18 = 0;
    }
    uVar3 = unnamed_function_7014(param3,&uStack_a8);
    uStack_5c = 7;
    uStack_60 = 0x141241;
    uStack_b0 = 0x700141241;
    uVar3 = unnamed_function_7014(uVar3,&uStack_b0);
    uVar3 = unnamed_function_7010(uVar3);
    uStack_14 = (undefined1)uVar3;
    unnamed_function_13788(*(undefined4 *)(iVar1 + 0x184),param2_00,&uStack_20);
  }
  else {
    unnamed_function_13788(*(undefined4 *)(iVar1 + 0x184),param2_00,0);
  }
code_r0x8028edcb:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F2434_world_transport_update   WASM index 2434  Address 0x8028ee0d */

void unnamed_function_2434(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int *param1_00;
  int iVar2;
  int *piVar3;
  double dVar4;
  int iVar5;
  double dVar6;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 *puStack_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [20];
  int *apiStack_124 [5];
  undefined1 auStack_110 [8];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((iRam001f541c != 0) && (param1_00 = *(int **)(iRam001f541c + 0x250), param1_00 != (int *)0x0))
  {
    uStack_8 = 0x1338f5;
    uStack_4 = 2;
    uStack_10 = 0x2001338f5;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
    dVar6 = *(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      dVar6 = 0.0;
    }
    if ((char)param1_00[1] == '\x01') {
      dVar4 = 0.1;
      if (dVar6 <= 0.1) {
        dVar4 = dVar6;
      }
      if ((*(char *)((int)param1_00 + 0x1d) == '\x01') &&
         ((*(byte *)((int)param1_00 + 0x1e) & 1) == 0)) {
        dVar6 = *(double *)(param1_00 + 8);
        *(double *)(param1_00 + 8) = dVar6 - dVar4;
        if (dVar6 - dVar4 <= 0.0) {
          param1_00[10] = 0;
          param1_00[0xb] = 0x40340000;
          *(undefined2 *)((int)param1_00 + 0x1d) = 0x100;
          iVar2 = *(int *)(*param1_00 + 0x264);
          if ((iVar2 == 0) || ((*(byte *)(param1_00 + 7) & 1) == 0)) {
            *(undefined1 *)((int)param1_00 + 0x1e) = 0;
            unnamed_function_14300(1);
          }
          else {
            *(undefined1 *)(*param1_00 + 4) = 1;
            if ((char)param1_00[3] == '\x01') {
              uStack_3c = 0x19;
              uStack_40 = 0x139d19;
              auStack_110[0] = 2;
              auStack_108 = ZEXT816(0);
              auStack_f8 = ZEXT816(0);
              uStack_d8 = 0;
              uStack_e8 = 2;
              auStack_d0 = ZEXT816(0);
              uStack_b0 = 0;
              uStack_b8 = 0x3ff0000000000000;
              uStack_c0 = 2;
              auStack_a8 = ZEXT816(0);
              uStack_98 = 2;
              uStack_88 = 0;
              uStack_80 = 0;
              uStack_78 = 0;
              dStack_e0 = (double)param1_00[5];
              dStack_90 = (double)param1_00[4];
              uStack_6c = 4;
              puStack_70 = auStack_110;
              uStack_1b0 = CONCAT44(4,puStack_70);
              unnamed_function_5755(&uStack_68,&uStack_1b0);
              uStack_1b8 = CONCAT44(uStack_3c,uStack_40);
              uStack_1e0 = uStack_68;
              auStack_1d8 = auStack_60;
              auStack_1c8 = auStack_50;
              unnamed_function_5359(auStack_38,iVar2,&uStack_1b8,&uStack_1e0);
              if ((piStack_14 != (int *)0x0) &&
                 (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
                iVar2 = piStack_14[2];
                if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
                }
              }
              if ((piStack_1c != (int *)0x0) &&
                 (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
                iVar2 = piStack_1c[2];
                if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
                }
              }
              if ((piStack_24 != (int *)0x0) &&
                 (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
                iVar2 = piStack_24[2];
                if ((iVar2 == 0) || (piStack_24[2] = iVar2 + -1, iVar2 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
                }
              }
              iVar2 = 0xa0;
              do {
                piVar3 = *(int **)(auStack_110 + iVar2 + -4);
                if ((piVar3 != (int *)0x0) &&
                   (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                  iVar5 = piVar3[2];
                  if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                  }
                }
                piVar3 = *(int **)((int)apiStack_124 + iVar2 + 8);
                if ((piVar3 != (int *)0x0) &&
                   (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                  iVar5 = piVar3[2];
                  if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                  }
                }
                piVar3 = *(int **)((int)apiStack_124 + iVar2);
                if ((piVar3 != (int *)0x0) &&
                   (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                  iVar5 = piVar3[2];
                  if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                  }
                }
                iVar2 = iVar2 + -0x28;
              } while (iVar2 != 0);
            }
            else {
              uStack_13c = 0x19;
              uStack_140 = 0x139d19;
              auStack_110[0] = 2;
              auStack_f8 = ZEXT816(0);
              uStack_d8 = 0;
              uStack_e8 = 2;
              auStack_d0 = ZEXT816(0);
              uStack_b0 = 0;
              uStack_b8 = 0x4010000000000000;
              uStack_c0 = 2;
              auStack_a8 = ZEXT816(0);
              uStack_98 = 2;
              dStack_90 = 0.0;
              uStack_88 = 0;
              uStack_80 = 0;
              uStack_78 = 0;
              auStack_108._8_8_ = 0;
              auStack_108._0_8_ = (double)param1_00[2];
              dStack_e0 = (double)param1_00[6];
              uStack_16c = 4;
              puStack_170 = auStack_110;
              uStack_178 = CONCAT44(4,puStack_170);
              unnamed_function_5755(&uStack_168,&uStack_178);
              uStack_180 = CONCAT44(uStack_13c,uStack_140);
              uStack_1a8 = uStack_168;
              auStack_1a0 = auStack_160;
              auStack_190 = auStack_150;
              unnamed_function_5359(auStack_138,iVar2,&uStack_180,&uStack_1a8);
              if ((apiStack_124[4] != (int *)0x0) &&
                 (iVar2 = apiStack_124[4][1], apiStack_124[4][1] = iVar2 + -1, iVar2 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*apiStack_124[4] + 8) * 4))(apiStack_124[4]);
                iVar2 = apiStack_124[4][2];
                if ((iVar2 == 0) || (apiStack_124[4][2] = iVar2 + -1, iVar2 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*apiStack_124[4] + 0x10) * 4))(apiStack_124[4]);
                }
              }
              if ((apiStack_124[2] != (int *)0x0) &&
                 (iVar2 = apiStack_124[2][1], apiStack_124[2][1] = iVar2 + -1, iVar2 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*apiStack_124[2] + 8) * 4))(apiStack_124[2]);
                iVar2 = apiStack_124[2][2];
                if ((iVar2 == 0) || (apiStack_124[2][2] = iVar2 + -1, iVar2 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*apiStack_124[2] + 0x10) * 4))(apiStack_124[2]);
                }
              }
              if ((apiStack_124[0] != (int *)0x0) &&
                 (iVar2 = apiStack_124[0][1], apiStack_124[0][1] = iVar2 + -1, iVar2 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*apiStack_124[0] + 8) * 4))(apiStack_124[0]);
                iVar2 = apiStack_124[0][2];
                if ((iVar2 == 0) || (apiStack_124[0][2] = iVar2 + -1, iVar2 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*apiStack_124[0] + 0x10) * 4))(apiStack_124[0]);
                }
              }
              iVar2 = 0xa0;
              do {
                piVar3 = *(int **)(auStack_110 + iVar2 + -4);
                if ((piVar3 != (int *)0x0) &&
                   (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                  iVar5 = piVar3[2];
                  if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                  }
                }
                piVar3 = *(int **)((int)apiStack_124 + iVar2 + 8);
                if ((piVar3 != (int *)0x0) &&
                   (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                  iVar5 = piVar3[2];
                  if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                  }
                }
                piVar3 = *(int **)((int)apiStack_124 + iVar2);
                if ((piVar3 != (int *)0x0) &&
                   (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                  iVar5 = piVar3[2];
                  if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                  }
                }
                iVar2 = iVar2 + -0x28;
              } while (iVar2 != 0);
            }
          }
          unnamed_function_14299(param1_00);
        }
      }
      else if (((*(byte *)((int)param1_00 + 0x1e) & 1) != 0) &&
              (dVar6 = *(double *)(param1_00 + 10), *(double *)(param1_00 + 10) = dVar6 - dVar4,
              dVar6 - dVar4 <= 0.0)) {
        unnamed_function_7048(2,0x13ce28,0);
        *(undefined1 *)((int)param1_00 + 0x1e) = 0;
        *(undefined1 *)(*param1_00 + 4) = 0;
        unnamed_function_14300(1);
        unnamed_function_14299(param1_00);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F2435   WASM index 2435  Address 0x8028f6e1 */

void unnamed_function_2435(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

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
              goto code_r0x8028f9ea;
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
  piVar2 = (int *)export::_Znwm(0x2c);
  piVar2[1] = uVar1;
  *piVar2 = 0;
  puVar11 = (undefined8 *)*param4;
  piVar2[4] = *(int *)(puVar11 + 1);
  *(undefined8 *)(piVar2 + 2) = *puVar11;
  *puVar11 = 0;
  *(undefined4 *)(puVar11 + 1) = 0;
  piVar2[9] = 0;
  piVar2[10] = 0;
  *(undefined1 (*) [16])(piVar2 + 5) = ZEXT816(0);
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x8028f94d;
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
code_r0x8028f911:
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
    if (uVar8 < uVar4) goto code_r0x8028f911;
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
code_r0x8028f94d:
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
code_r0x8028f9ea:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F2436   WASM index 2436  Address 0x8028f9f7 */

void unnamed_function_2436(undefined8 *param1,int param2,int param3,double param4,int param5)

{
  bool bVar1;
  double dVar2;
  byte bVar3;
  byte bVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int param1_00;
  int param1_01;
  int param1_02;
  double *pdVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined8 *puVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  uint uVar19;
  longlong *plVar20;
  double dVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  int iVar24;
  float fVar25;
  int iVar26;
  undefined4 uVar27;
  int *piVar28;
  int *piVar29;
  longlong *plVar30;
  int iVar31;
  undefined4 *puVar32;
  undefined4 uVar33;
  undefined4 *puVar34;
  int iVar35;
  
  uVar19 = 0;
  bVar3 = 0;
  if (*(char *)(param2 + 0x24) == '\x04') {
    piVar5 = *(int **)(param2 + 0x1c);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x1786ec;
    }
    if (piVar5[1] != 0) {
      iVar6 = piVar5[1] * 0x30;
      piVar5 = (int *)*piVar5;
      do {
        piVar28 = (int *)*piVar5;
        iVar14 = (int)*(char *)((int)piVar28 + 0xb);
        iVar7 = piVar28[1];
        if (-1 < iVar14) {
          iVar7 = iVar14;
        }
        if (iVar7 == 7) {
          piVar29 = (int *)*piVar28;
          if (-1 < iVar14) {
            piVar29 = piVar28;
          }
          if (*piVar29 == 0x75435f6d && *(int *)((int)piVar29 + 3) == 0x65767275) {
            piVar5 = piVar5 + 2;
            goto code_r0x8028faa1;
          }
        }
        piVar5 = piVar5 + 0xc;
        iVar6 = iVar6 + -0x30;
      } while (iVar6 != 0);
    }
  }
  piVar5 = (int *)unnamed_function_2521();
code_r0x8028faa1:
  iVar6 = unnamed_function_2524(piVar5);
  if (((*(char *)(iVar6 + 0x24) != '\x05') || (*(int *)(iVar6 + 0x20) == 0)) ||
     (uVar13 = *(uint *)(*(int *)(iVar6 + 0x20) + 4), uVar13 == 0)) {
    *param1 = 0;
    return;
  }
  if (uVar13 < 0x40000000) {
    iVar14 = uVar13 << 2;
    iVar7 = export::_Znwm(iVar14);
    if (iVar14 != 0) {
      memory_fill(0,iVar14,0,iVar7);
    }
    uVar15 = param3 * uVar13;
    if (uVar15 < 0x40000000) {
      iVar16 = uVar15 * 4;
      param1_00 = export::_Znwm(iVar16);
      bVar1 = iVar16 != 0;
      if (bVar1) {
        memory_fill(0,iVar16,0,param1_00);
      }
      param1_01 = export::_Znwm(iVar16);
      if (bVar1) {
        memory_fill(0,iVar16,0,param1_01);
      }
      param1_02 = export::_Znwm(iVar16);
      if (bVar1) {
        memory_fill(0,iVar16,0,param1_02);
      }
      do {
        iVar24 = **(int **)(iVar6 + 0x20) + uVar19 * 0x28;
        if (*(char *)(iVar24 + 0x24) == '\x04') {
          piVar5 = *(int **)(iVar24 + 0x1c);
          if (piVar5 == (int *)0x0) {
            piVar5 = (int *)0x1786ec;
          }
          if (piVar5[1] != 0) {
            iVar18 = piVar5[1] * 0x30;
            puVar10 = (undefined4 *)*piVar5;
            do {
              piVar5 = (int *)*puVar10;
              iVar9 = (int)*(char *)((int)piVar5 + 0xb);
              iVar26 = piVar5[1];
              if (-1 < iVar9) {
                iVar26 = iVar9;
              }
              if (iVar26 == 4) {
                piVar28 = (int *)*piVar5;
                if (-1 < iVar9) {
                  piVar28 = piVar5;
                }
                if (*piVar28 == 0x656d6974) {
                  pdVar8 = (double *)(puVar10 + 2);
                  goto code_r0x8028fbf0;
                }
              }
              puVar10 = puVar10 + 0xc;
              iVar18 = iVar18 + -0x30;
            } while (iVar18 != 0);
          }
        }
        pdVar8 = (double *)unnamed_function_2521();
code_r0x8028fbf0:
        fVar25 = (float)*pdVar8;
        if (*(char *)((int)pdVar8 + 0x24) != '\x01') {
          fVar25 = NAN;
        }
        *(float *)(iVar7 + uVar19 * 4) = fVar25;
        iVar18 = 0;
        do {
          bVar4 = bVar3;
          uVar17 = *(undefined4 *)(iVar18 * 4 + 0x17b320);
          iVar26 = (iVar18 + param3 * uVar19) * 4;
          bVar1 = param3 == 1;
          if (bVar1) {
            if (*(char *)(iVar24 + 0x24) == '\x04') {
              piVar5 = *(int **)(iVar24 + 0x1c);
              if (piVar5 == (int *)0x0) {
                piVar5 = (int *)0x1786ec;
              }
              if (piVar5[1] != 0) {
                iVar9 = piVar5[1] * 0x30;
                piVar5 = (int *)*piVar5;
                do {
                  piVar28 = (int *)*piVar5;
                  iVar11 = (int)*(char *)((int)piVar28 + 0xb);
                  iVar31 = piVar28[1];
                  if (-1 < iVar11) {
                    iVar31 = iVar11;
                  }
                  if (iVar31 == 5) {
                    piVar29 = (int *)*piVar28;
                    if (-1 < iVar11) {
                      piVar29 = piVar28;
                    }
                    if (*piVar29 == 0x756c6176 && (char)piVar29[1] == 'e') {
                      piVar5 = piVar5 + 2;
                      goto code_r0x8028fe05;
                    }
                  }
                  piVar5 = piVar5 + 0xc;
                  iVar9 = iVar9 + -0x30;
                } while (iVar9 != 0);
              }
            }
            piVar5 = (int *)unnamed_function_2521();
          }
          else {
            if (*(char *)(iVar24 + 0x24) == '\x04') {
              piVar5 = *(int **)(iVar24 + 0x1c);
              if (piVar5 == (int *)0x0) {
                piVar5 = (int *)0x1786ec;
              }
              if (piVar5[1] != 0) {
                iVar9 = piVar5[1] * 0x30;
                piVar5 = (int *)*piVar5;
                do {
                  piVar28 = (int *)*piVar5;
                  iVar11 = (int)*(char *)((int)piVar28 + 0xb);
                  iVar31 = piVar28[1];
                  if (-1 < iVar11) {
                    iVar31 = iVar11;
                  }
                  if (iVar31 == 5) {
                    piVar29 = (int *)*piVar28;
                    if (-1 < iVar11) {
                      piVar29 = piVar28;
                    }
                    if (*piVar29 == 0x756c6176 && (char)piVar29[1] == 'e') {
                      piVar5 = piVar5 + 2;
                      goto code_r0x8028fd74;
                    }
                  }
                  piVar5 = piVar5 + 0xc;
                  iVar9 = iVar9 + -0x30;
                } while (iVar9 != 0);
              }
            }
            piVar5 = (int *)unnamed_function_2521();
code_r0x8028fd74:
            iVar9 = unnamed_function_14745(uVar17);
            if ((char)piVar5[9] == '\x04') {
              piVar5 = (int *)piVar5[7];
              if (piVar5 == (int *)0x0) {
                piVar5 = (int *)0x1786ec;
              }
              if (piVar5[1] != 0) {
                iVar31 = piVar5[1] * 0x30;
                puVar10 = (undefined4 *)*piVar5;
                do {
                  puVar34 = (undefined4 *)*puVar10;
                  iVar35 = (int)*(char *)((int)puVar34 + 0xb);
                  iVar11 = puVar34[1];
                  if (-1 < iVar35) {
                    iVar11 = iVar35;
                  }
                  if (iVar9 == iVar11) {
                    puVar32 = (undefined4 *)*puVar34;
                    if (-1 < iVar35) {
                      puVar32 = puVar34;
                    }
                    iVar11 = unnamed_function_14743(puVar32,uVar17,iVar9);
                    if (iVar11 == 0) {
                      piVar5 = puVar10 + 2;
                      goto code_r0x8028fe05;
                    }
                  }
                  puVar10 = puVar10 + 0xc;
                  iVar31 = iVar31 + -0x30;
                } while (iVar31 != 0);
              }
            }
            piVar5 = (int *)unnamed_function_2521();
          }
code_r0x8028fe05:
          uVar27 = (undefined4)*(undefined8 *)piVar5;
          uVar33 = (undefined4)((ulonglong)*(undefined8 *)piVar5 >> 0x20);
          if ((char)piVar5[9] != '\x01') {
            uVar27 = 0;
            uVar33 = 0x7ff80000;
          }
          *(float *)(param1_00 + iVar26) = (float)(double)CONCAT44(uVar33,uVar27);
          if (bVar1) {
            if (*(char *)(iVar24 + 0x24) == '\x04') {
              piVar5 = *(int **)(iVar24 + 0x1c);
              if (piVar5 == (int *)0x0) {
                piVar5 = (int *)0x1786ec;
              }
              if (piVar5[1] != 0) {
                iVar9 = piVar5[1] * 0x30;
                piVar5 = (int *)*piVar5;
                do {
                  piVar28 = (int *)*piVar5;
                  iVar11 = (int)*(char *)((int)piVar28 + 0xb);
                  iVar31 = piVar28[1];
                  if (-1 < iVar11) {
                    iVar31 = iVar11;
                  }
                  if (iVar31 == 7) {
                    piVar29 = (int *)*piVar28;
                    if (-1 < iVar11) {
                      piVar29 = piVar28;
                    }
                    if (*piVar29 == 0x6c536e69 && *(int *)((int)piVar29 + 3) == 0x65706f6c) {
                      pdVar8 = (double *)(piVar5 + 2);
                      goto code_r0x8028fffe;
                    }
                  }
                  piVar5 = piVar5 + 0xc;
                  iVar9 = iVar9 + -0x30;
                } while (iVar9 != 0);
              }
            }
            pdVar8 = (double *)unnamed_function_2521();
          }
          else {
            if (*(char *)(iVar24 + 0x24) == '\x04') {
              piVar5 = *(int **)(iVar24 + 0x1c);
              if (piVar5 == (int *)0x0) {
                piVar5 = (int *)0x1786ec;
              }
              if (piVar5[1] != 0) {
                iVar9 = piVar5[1] * 0x30;
                piVar5 = (int *)*piVar5;
                do {
                  piVar28 = (int *)*piVar5;
                  iVar11 = (int)*(char *)((int)piVar28 + 0xb);
                  iVar31 = piVar28[1];
                  if (-1 < iVar11) {
                    iVar31 = iVar11;
                  }
                  if (iVar31 == 7) {
                    piVar29 = (int *)*piVar28;
                    if (-1 < iVar11) {
                      piVar29 = piVar28;
                    }
                    if (*piVar29 == 0x6c536e69 && *(int *)((int)piVar29 + 3) == 0x65706f6c) {
                      piVar5 = piVar5 + 2;
                      goto code_r0x8028ff6d;
                    }
                  }
                  piVar5 = piVar5 + 0xc;
                  iVar9 = iVar9 + -0x30;
                } while (iVar9 != 0);
              }
            }
            piVar5 = (int *)unnamed_function_2521();
code_r0x8028ff6d:
            iVar9 = unnamed_function_14745(uVar17);
            if ((char)piVar5[9] == '\x04') {
              piVar5 = (int *)piVar5[7];
              if (piVar5 == (int *)0x0) {
                piVar5 = (int *)0x1786ec;
              }
              if (piVar5[1] != 0) {
                iVar31 = piVar5[1] * 0x30;
                puVar10 = (undefined4 *)*piVar5;
                do {
                  puVar34 = (undefined4 *)*puVar10;
                  iVar35 = (int)*(char *)((int)puVar34 + 0xb);
                  iVar11 = puVar34[1];
                  if (-1 < iVar35) {
                    iVar11 = iVar35;
                  }
                  if (iVar9 == iVar11) {
                    puVar32 = (undefined4 *)*puVar34;
                    if (-1 < iVar35) {
                      puVar32 = puVar34;
                    }
                    iVar11 = unnamed_function_14743(puVar32,uVar17,iVar9);
                    if (iVar11 == 0) {
                      pdVar8 = (double *)(puVar10 + 2);
                      goto code_r0x8028fffe;
                    }
                  }
                  puVar10 = puVar10 + 0xc;
                  iVar31 = iVar31 + -0x30;
                } while (iVar31 != 0);
              }
            }
            pdVar8 = (double *)unnamed_function_2521();
          }
code_r0x8028fffe:
          fVar25 = (float)*pdVar8;
          if (*(char *)((int)pdVar8 + 0x24) != '\x01') {
            fVar25 = NAN;
          }
          *(float *)(iVar26 + param1_01) = fVar25;
          if (bVar1) {
            if (*(char *)(iVar24 + 0x24) == '\x04') {
              puVar10 = *(undefined4 **)(iVar24 + 0x1c);
              if (puVar10 == (undefined4 *)0x0) {
                puVar10 = (undefined4 *)0x1786ec;
              }
              if (puVar10[1] != 0) {
                iVar9 = puVar10[1] * 0x30;
                puVar10 = (undefined4 *)*puVar10;
                do {
                  plVar20 = (longlong *)*puVar10;
                  iVar11 = (int)*(char *)((int)plVar20 + 0xb);
                  iVar31 = *(int *)((int)plVar20 + 4);
                  if (-1 < iVar11) {
                    iVar31 = iVar11;
                  }
                  if (iVar31 == 8) {
                    plVar30 = *(longlong **)plVar20;
                    if (-1 < iVar11) {
                      plVar30 = plVar20;
                    }
                    if (*plVar30 == 0x65706f6c5374756f) {
                      pdVar8 = (double *)(puVar10 + 2);
                      goto code_r0x802901d5;
                    }
                  }
                  puVar10 = puVar10 + 0xc;
                  iVar9 = iVar9 + -0x30;
                } while (iVar9 != 0);
              }
            }
            pdVar8 = (double *)unnamed_function_2521();
          }
          else {
            if (*(char *)(iVar24 + 0x24) == '\x04') {
              puVar10 = *(undefined4 **)(iVar24 + 0x1c);
              if (puVar10 == (undefined4 *)0x0) {
                puVar10 = (undefined4 *)0x1786ec;
              }
              if (puVar10[1] != 0) {
                iVar9 = puVar10[1] * 0x30;
                puVar10 = (undefined4 *)*puVar10;
                do {
                  plVar20 = (longlong *)*puVar10;
                  iVar11 = (int)*(char *)((int)plVar20 + 0xb);
                  iVar31 = *(int *)((int)plVar20 + 4);
                  if (-1 < iVar11) {
                    iVar31 = iVar11;
                  }
                  if (iVar31 == 8) {
                    plVar30 = *(longlong **)plVar20;
                    if (-1 < iVar11) {
                      plVar30 = plVar20;
                    }
                    if (*plVar30 == 0x65706f6c5374756f) {
                      puVar10 = puVar10 + 2;
                      goto code_r0x80290144;
                    }
                  }
                  puVar10 = puVar10 + 0xc;
                  iVar9 = iVar9 + -0x30;
                } while (iVar9 != 0);
              }
            }
            puVar10 = (undefined4 *)unnamed_function_2521();
code_r0x80290144:
            iVar9 = unnamed_function_14745(uVar17);
            if (*(char *)(puVar10 + 9) == '\x04') {
              piVar5 = (int *)puVar10[7];
              if (piVar5 == (int *)0x0) {
                piVar5 = (int *)0x1786ec;
              }
              if (piVar5[1] != 0) {
                iVar31 = piVar5[1] * 0x30;
                puVar10 = (undefined4 *)*piVar5;
                do {
                  puVar34 = (undefined4 *)*puVar10;
                  iVar35 = (int)*(char *)((int)puVar34 + 0xb);
                  iVar11 = puVar34[1];
                  if (-1 < iVar35) {
                    iVar11 = iVar35;
                  }
                  if (iVar9 == iVar11) {
                    puVar32 = (undefined4 *)*puVar34;
                    if (-1 < iVar35) {
                      puVar32 = puVar34;
                    }
                    iVar11 = unnamed_function_14743(puVar32,uVar17,iVar9);
                    if (iVar11 == 0) {
                      pdVar8 = (double *)(puVar10 + 2);
                      goto code_r0x802901d5;
                    }
                  }
                  puVar10 = puVar10 + 0xc;
                  iVar31 = iVar31 + -0x30;
                } while (iVar31 != 0);
              }
            }
            pdVar8 = (double *)unnamed_function_2521();
          }
code_r0x802901d5:
          fVar25 = (float)*pdVar8;
          if (*(char *)((int)pdVar8 + 0x24) != '\x01') {
            fVar25 = NAN;
          }
          *(float *)(iVar26 + param1_02) = fVar25;
          fVar25 = *(float *)(param1_00 + iVar18 * 4);
          dVar21 = ABS((double)CONCAT44(uVar33,uVar27) - (double)fVar25);
          if (param5 != 0) {
            dVar2 = (double)ABS(fVar25);
            if (dVar2 <= 0.0001) {
              dVar2 = 0.0001;
            }
            dVar21 = dVar21 / dVar2;
          }
          bVar3 = param4 < dVar21 | bVar4;
          iVar18 = iVar18 + 1;
        } while (iVar18 != param3);
        uVar19 = uVar19 + 1;
      } while (uVar19 != uVar13);
      if (!(bool)(param4 < dVar21 | bVar4)) {
        *param1 = 0;
        unnamed_function_14769(param1_02);
        unnamed_function_14769(param1_01);
        unnamed_function_14769(param1_00);
        unnamed_function_14769(iVar7);
        return;
      }
      iVar16 = iVar16 >> 2;
      if (*(char *)(param2 + 0x24) == '\x04') {
        piVar5 = *(int **)(param2 + 0x1c);
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)0x1786ec;
        }
        if (piVar5[1] != 0) {
          iVar6 = piVar5[1] * 0x30;
          piVar5 = (int *)*piVar5;
          do {
            plVar20 = (longlong *)*piVar5;
            iVar18 = (int)*(char *)((int)plVar20 + 0xb);
            iVar24 = *(int *)((int)plVar20 + 4);
            if (-1 < iVar18) {
              iVar24 = iVar18;
            }
            if (iVar24 == 0xd) {
              plVar30 = *(longlong **)plVar20;
              if (-1 < iVar18) {
                plVar30 = plVar20;
              }
              if (*plVar30 == 0x666e496572505f6d &&
                  *(longlong *)((int)plVar30 + 5) == 0x7974696e69666e49) {
                uVar22 = *(undefined8 *)(piVar5 + 2);
                if ((char)piVar5[0xb] != '\x01') {
                  uVar22 = 0x7ff8000000000000;
                }
                goto code_r0x80290347;
              }
            }
            piVar5 = piVar5 + 0xc;
            iVar6 = iVar6 + -0x30;
          } while (iVar6 != 0);
        }
      }
      puVar12 = (undefined8 *)unnamed_function_2521();
      uVar22 = *puVar12;
      if (*(char *)((int)puVar12 + 0x24) != '\x01') {
        uVar22 = 0x7ff8000000000000;
      }
      if (*(char *)(param2 + 0x24) == '\x04') {
code_r0x80290347:
        piVar5 = *(int **)(param2 + 0x1c);
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)0x1786ec;
        }
        if (piVar5[1] != 0) {
          iVar6 = piVar5[1] * 0x30;
          piVar5 = (int *)*piVar5;
          do {
            plVar20 = (longlong *)*piVar5;
            iVar18 = (int)*(char *)((int)plVar20 + 0xb);
            iVar24 = *(int *)((int)plVar20 + 4);
            if (-1 < iVar18) {
              iVar24 = iVar18;
            }
            if (iVar24 == 0xe) {
              plVar30 = *(longlong **)plVar20;
              if (-1 < iVar18) {
                plVar30 = plVar20;
              }
              if (*plVar30 == 0x6e4974736f505f6d &&
                  *(longlong *)((int)plVar30 + 6) == 0x7974696e69666e49) {
                piVar5 = piVar5 + 2;
                goto code_r0x802903e0;
              }
            }
            piVar5 = piVar5 + 0xc;
            iVar6 = iVar6 + -0x30;
          } while (iVar6 != 0);
        }
      }
      piVar5 = (int *)unnamed_function_2521();
code_r0x802903e0:
      uVar23 = *(undefined8 *)piVar5;
      iVar6 = piVar5[9];
      puVar10 = (undefined4 *)export::_Znwm(0x60);
      *(undefined8 *)(puVar10 + 0x10) = 0;
      *(undefined1 (*) [16])(puVar10 + 0x14) = ZEXT816(0);
      *puVar10 = 0x17b300;
      *(undefined8 *)(puVar10 + 1) = 0;
      *(undefined8 *)(puVar10 + 0x12) = uVar22;
      *(undefined4 **)((int)param1 + 4) = puVar10;
      puVar10[0xf] = uVar15;
      puVar10[0xe] = iVar16;
      puVar10[0xd] = param1_02;
      puVar10[0xc] = uVar15;
      puVar10[0xb] = iVar16;
      puVar10[10] = param1_01;
      puVar10[9] = uVar15;
      puVar10[8] = iVar16;
      puVar10[7] = param1_00;
      puVar10[6] = uVar13;
      puVar10[5] = iVar14 >> 2;
      puVar10[4] = iVar7;
      puVar10[0x10] = param3;
      uVar17 = (undefined4)uVar23;
      uVar27 = (undefined4)((ulonglong)uVar23 >> 0x20);
      if ((char)iVar6 != '\x01') {
        uVar17 = 0;
        uVar27 = 0x7ff80000;
      }
      *(ulonglong *)(puVar10 + 0x14) = CONCAT44(uVar27,uVar17);
      *(undefined4 **)param1 = puVar10 + 4;
      return;
    }
  }
  unnamed_function_201();
  do {
    halt_trap();
  } while( true );
}



/* F2437   WASM index 2437  Address 0x802904d3 */

void unnamed_function_2437(undefined4 *param1,double param2,int param3)

{
  int *piVar1;
  undefined4 param1_00;
  int iVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined1 auStack_180 [128];
  undefined1 auStack_100 [128];
  undefined1 auStack_80 [128];
  
  uVar3 = 0;
  if (*(char *)(param1[5] + 0x1f0) == '\x01') {
    if ((param3 != 0) && (*(char *)(param1 + 0x12) == '\x01')) {
      iVar2 = unnamed_function_2438(param3,param1 + 10);
      if (iVar2 == 0) {
        return;
      }
      dVar4 = *(double *)(param1 + 0xe) - *(double *)(param3 + 0xd0);
      dVar5 = *(double *)(param1 + 10) - *(double *)(param3 + 0xc0);
      dVar6 = *(double *)(param1 + 0xc) - *(double *)(param3 + 200);
      dVar4 = SQRT(dVar4 * dVar4 + dVar5 * dVar5 + dVar6 * dVar6) - *(double *)(param1 + 0x10);
      if (250.0 < dVar4) {
        return;
      }
      if (100.0 < dVar4) {
        iVar2 = 0;
        dVar4 = param2 * 20.0 + *(double *)(param1 + 0x14);
        if ((ulonglong)((longlong)dVar4 << 1) < 0xffe0000000000000) {
          if (0.0 <= dVar4) {
            dVar4 = FLOOR(dVar4);
          }
          else {
            dVar4 = CEIL(dVar4);
          }
          dVar5 = dVar4 * 2.3283064365386963e-10;
          if (0.0 <= dVar5) {
            dVar5 = FLOOR(dVar5);
          }
          else {
            dVar5 = CEIL(dVar5);
          }
          dVar5 = (double)((ulonglong)ABS(dVar4 - dVar5 * 4294967296.0) |
                          (ulonglong)dVar4 & 0x8000000000000000);
          dVar4 = dVar5 + 4294967296.0;
          if (0.0 <= dVar5) {
            dVar4 = dVar5;
          }
          iVar2 = (int)dVar4;
        }
        if (iVar2 == param1[0x16]) {
          return;
        }
        param1[0x16] = iVar2;
      }
    }
    memory_copy(0,0,0x80,0x17b330,auStack_100);
    memory_copy(0,0,0x80,0x17b330,auStack_180);
    if (param1[3] != 0) {
      iVar2 = 0;
      do {
        unnamed_function_2439(*param1,param1[2] + iVar2,param2,auStack_180);
        unnamed_function_4139(auStack_80,auStack_100,auStack_180);
        memory_copy(0,0,0x80,auStack_80,auStack_100);
        iVar2 = iVar2 + 0x60;
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)param1[3]);
    }
    piVar1 = (int *)param1[7];
    if (piVar1[1] != 0) {
      iVar2 = 0;
      uVar3 = 0;
      do {
        param1_00 = param1[5];
        unnamed_function_4139(auStack_80,*piVar1 + iVar2,auStack_100);
        unnamed_function_6828(param1_00,uVar3,auStack_80);
        iVar2 = iVar2 + 0x80;
        uVar3 = uVar3 + 1;
        piVar1 = (int *)param1[7];
      } while (uVar3 < (uint)piVar1[1]);
    }
    *(int *)(*(int *)(param1[5] + 0x3a4) + 0x24) = *(int *)(*(int *)(param1[5] + 0x3a4) + 0x24) + 1;
  }
  return;
}



/* F2438   WASM index 2438  Address 0x802906d8 */

undefined4 unnamed_function_2438(double *param1,double *param2)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  uVar1 = 0;
  dVar2 = -param2[3];
  dVar3 = param2[2];
  dVar4 = *param2;
  dVar5 = param2[1];
  if ((((dVar2 <= param1[2] * dVar3 + *param1 * dVar4 + param1[1] * dVar5 + param1[3]) &&
       (dVar2 <= param1[6] * dVar3 + param1[4] * dVar4 + param1[5] * dVar5 + param1[7])) &&
      (dVar2 <= param1[10] * dVar3 + param1[8] * dVar4 + param1[9] * dVar5 + param1[0xb])) &&
     (((dVar2 <= param1[0xe] * dVar3 + param1[0xc] * dVar4 + param1[0xd] * dVar5 + param1[0xf] &&
       (dVar2 <= param1[0x12] * dVar3 + param1[0x10] * dVar4 + param1[0x11] * dVar5 + param1[0x13]))
      && (dVar2 <= param1[0x16] * dVar3 + param1[0x14] * dVar4 + param1[0x15] * dVar5 + param1[0x17]
         )))) {
    uVar1 = 1;
  }
  return uVar1;
}



/* F2439   WASM index 2439  Address 0x802907e4 */

void unnamed_function_2439(int param1,int param2,double param3,undefined4 param4)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  int *piVar11;
  float *pfVar12;
  float *pfVar13;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  int iVar18;
  int iVar19;
  double dVar20;
  undefined1 auVar21 [16];
  double dVar22;
  undefined1 auStack_60 [16];
  double dStack_50;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  double dStack_10;
  
  iVar2 = unnamed_function_172(param1 + 0xc,param2);
  dStack_10 = *(double *)(param2 + 0x20);
  auStack_20 = *(undefined1 (*) [16])(param2 + 0x10);
  auStack_30 = *(undefined1 (*) [16])(param2 + 0x38);
  auStack_40 = *(undefined1 (*) [16])(param2 + 0x28);
  dStack_50 = *(double *)(param2 + 0x58);
  auStack_60 = *(undefined1 (*) [16])(param2 + 0x48);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x14) != 0) {
      unnamed_function_2440(*(int *)(iVar2 + 0x14),param3,0x1e2500);
      dStack_10 = (double)fRam001e2508;
      auStack_20._0_8_ = (double)(float)uRam001e2500;
      auStack_20._8_8_ = (double)(float)((ulonglong)uRam001e2500 >> 0x20);
    }
    if (*(int *)(iVar2 + 0x24) != 0) {
      unnamed_function_2440(*(int *)(iVar2 + 0x24),param3,0x1e2500);
      dStack_50 = (double)fRam001e2508;
      auStack_60._0_8_ = (double)(float)uRam001e2500;
      auStack_60._8_8_ = (double)(float)((ulonglong)uRam001e2500 >> 0x20);
    }
    piVar11 = *(int **)(iVar2 + 0x1c);
    if (piVar11 != (int *)0x0) {
      pfVar12 = (float *)*piVar11;
      iVar2 = piVar11[1];
      dVar20 = (double)*pfVar12;
      dVar14 = (double)pfVar12[iVar2 + -1] - dVar20;
      dVar15 = dVar20;
      if ((0.0 < dVar14) &&
         ((param3 < dVar20 || (dVar15 = param3, (double)pfVar12[iVar2 + -1] < param3)))) {
        iVar18 = 0x38;
        if (dVar20 <= param3) {
          iVar18 = 0x40;
        }
        if (*(double *)((int)piVar11 + iVar18) == 4.0) {
          dVar4 = dVar14 + dVar14;
          dVar3 = unnamed_function_14700(param3 - dVar20,dVar4);
          dVar15 = dVar4 + dVar3;
          if (0.0 <= dVar3) {
            dVar15 = dVar3;
          }
          if (dVar14 < dVar15) {
            dVar15 = dVar4 - dVar15;
          }
        }
        else {
          dVar3 = unnamed_function_14700(param3 - dVar20,dVar14);
          dVar15 = dVar14 + dVar3;
          if (0.0 <= dVar3) {
            dVar15 = dVar3;
          }
        }
        dVar15 = dVar15 + dVar20;
      }
      if (iVar2 < 2) {
        auVar16 = *(undefined1 (*) [16])piVar11[3];
      }
      else {
        iVar18 = piVar11[0x12];
        iVar2 = iVar2 + -2;
        if (iVar2 < iVar18) {
          iVar18 = 0;
        }
        iVar19 = 0;
        if ((double)pfVar12[iVar18] <= dVar15) {
          iVar19 = iVar18;
        }
        iVar18 = iVar19;
        if (iVar19 <= iVar2) {
          iVar18 = iVar2;
        }
        if (iVar19 < iVar2) {
          pfVar13 = pfVar12 + iVar19;
          do {
            pfVar13 = pfVar13 + 1;
            dVar14 = (double)*pfVar13;
            if (dVar15 <= dVar14) {
              iVar2 = iVar19 + 1;
              goto code_r0x80290a30;
            }
            iVar19 = iVar19 + 1;
          } while (iVar18 != iVar19);
        }
        iVar2 = iVar18 + 1;
        dVar14 = (double)pfVar12[iVar2];
        iVar19 = iVar18;
code_r0x80290a30:
        piVar11[0x12] = iVar19;
        dVar20 = 0.0;
        dVar14 = dVar14 - (double)pfVar12[iVar19];
        if (0.0 < dVar14) {
          dVar20 = (dVar15 - (double)pfVar12[iVar19]) / dVar14;
        }
        auVar16 = *(undefined1 (*) [16])(piVar11[3] + iVar19 * 0x10);
        auVar21 = *(undefined1 (*) [16])(piVar11[3] + iVar2 * 0x10);
        auVar17 = f32x4_ne(auVar21,auVar16);
        if (auVar17 != (undefined1  [16])0x0) {
          dVar3 = (double)auVar21._8_4_;
          dVar7 = (double)auVar21._12_4_;
          dVar4 = (double)auVar16._8_4_;
          dVar8 = (double)auVar16._12_4_;
          dVar5 = (double)auVar16._0_4_;
          dVar9 = (double)auVar16._4_4_;
          dVar6 = (double)auVar21._0_4_;
          dVar10 = (double)auVar21._4_4_;
          dVar22 = dVar8 * dVar7 + dVar4 * dVar3 + dVar5 * dVar6 + dVar9 * dVar10;
          bVar1 = 0.0 <= dVar22;
          dVar15 = -dVar3;
          dVar14 = -dVar7;
          if (bVar1) {
            dVar15 = dVar3;
            dVar14 = dVar7;
          }
          dVar3 = -dVar6;
          dVar7 = -dVar10;
          if (bVar1) {
            dVar3 = dVar6;
            dVar7 = dVar10;
          }
          dVar10 = 1.0 - dVar20;
          dVar6 = -dVar22;
          if (bVar1) {
            dVar6 = dVar22;
          }
          if (dVar6 < 0.9995) {
            dVar6 = unnamed_function_14690(dVar6);
            dVar20 = unnamed_function_14710(dVar20 * dVar6);
            dVar22 = unnamed_function_14710(dVar6);
            dVar6 = unnamed_function_14710(dVar10 * dVar6);
            dVar6 = dVar6 / dVar22;
            dVar20 = dVar20 / dVar22;
            dVar15 = dVar4 * dVar6 + dVar15 * dVar20;
            dVar14 = dVar8 * dVar6 + dVar14 * dVar20;
            dVar3 = dVar5 * dVar6 + dVar3 * dVar20;
            dVar20 = dVar9 * dVar6 + dVar7 * dVar20;
          }
          else {
            dVar15 = dVar4 * dVar10 + dVar20 * dVar15;
            dVar14 = dVar8 * dVar10 + dVar20 * dVar14;
            dVar3 = dVar5 * dVar10 + dVar20 * dVar3;
            dVar20 = dVar9 * dVar10 + dVar20 * dVar7;
            dVar4 = 1.0 / SQRT(dVar14 * dVar14 + dVar15 * dVar15 + dVar3 * dVar3 + dVar20 * dVar20);
            dVar15 = dVar15 * dVar4;
            dVar14 = dVar14 * dVar4;
            dVar3 = dVar3 * dVar4;
            dVar20 = dVar20 * dVar4;
          }
          auVar16._0_4_ = (float)dVar3;
          auVar16._4_4_ = (float)dVar20;
          auVar16._8_4_ = (float)dVar15;
          auVar16._12_4_ = (float)dVar14;
        }
      }
      auStack_40._0_8_ = (double)auVar16._0_4_;
      auStack_40._8_8_ = (double)auVar16._4_4_;
      auStack_30._0_8_ = (double)auVar16._8_4_;
      auStack_30._8_8_ = (double)auVar16._12_4_;
    }
  }
  unnamed_function_4140(param4,auStack_20,auStack_40,auStack_60);
  return;
}



/* F2440   WASM index 2440  Address 0x80290c74 */

void unnamed_function_2440(int *param1,double param2,undefined1 (*param3) [16])

{
  double dVar1;
  undefined4 *puVar2;
  undefined1 (*pauVar3) [16];
  float *pfVar4;
  double dVar5;
  double dVar6;
  uint uVar7;
  float *pfVar8;
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  undefined1 auVar32 [16];
  
  uVar20 = 0;
  uVar7 = param1[0xc];
  pfVar8 = (float *)*param1;
  iVar26 = param1[1];
  dVar29 = (double)*pfVar8;
  dVar30 = (double)pfVar8[iVar26 + -1] - dVar29;
  dVar6 = dVar29;
  if ((0.0 < dVar30) &&
     ((param2 < dVar29 || (dVar6 = param2, (double)pfVar8[iVar26 + -1] < param2)))) {
    iVar27 = 0x38;
    if (dVar29 <= param2) {
      iVar27 = 0x40;
    }
    if (*(double *)((int)param1 + iVar27) == 4.0) {
      dVar6 = dVar30 + dVar30;
      dVar5 = unnamed_function_14700(param2 - dVar29,dVar6);
      dVar1 = dVar6 + dVar5;
      if (0.0 <= dVar5) {
        dVar1 = dVar5;
      }
      if (dVar30 < dVar1) {
        dVar1 = dVar6 - dVar1;
      }
    }
    else {
      dVar6 = unnamed_function_14700(param2 - dVar29,dVar30);
      dVar1 = dVar30 + dVar6;
      if (0.0 <= dVar6) {
        dVar1 = dVar6;
      }
    }
    dVar6 = dVar1 + dVar29;
  }
  if (iVar26 < 2) {
    if (0 < (int)uVar7) {
      pauVar9 = (undefined1 (*) [16])param1[3];
      uVar20 = 0;
      if ((7 < uVar7) && ((uint)((int)pauVar9 - (int)param3) < 0xfffffff1)) {
        uVar20 = uVar7 & 0x7ffffffc;
        uVar21 = uVar20;
        pauVar10 = param3;
        pauVar3 = pauVar9;
        do {
          *pauVar10 = *pauVar3;
          pauVar3 = pauVar3 + 1;
          pauVar10 = pauVar10 + 1;
          uVar21 = uVar21 - 4;
        } while (uVar21 != 0);
        if (uVar20 == uVar7) {
          return;
        }
      }
      uVar11 = uVar7 & 3;
      uVar21 = uVar20;
      if (uVar11 != 0) {
        uVar21 = uVar11 + uVar20;
        puVar12 = (undefined4 *)(*pauVar9 + uVar20 * 4);
        puVar2 = (undefined4 *)(*param3 + uVar20 * 4);
        do {
          *puVar2 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar2 = puVar2 + 1;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      if (uVar20 - uVar7 < 0xfffffffd) {
        iVar26 = uVar7 - uVar21;
        do {
          puVar2 = (undefined4 *)(*param3 + uVar21 * 4);
          puVar12 = (undefined4 *)(*pauVar9 + uVar21 * 4);
          *puVar2 = *puVar12;
          puVar2[1] = puVar12[1];
          puVar2[2] = puVar12[2];
          puVar2[3] = puVar12[3];
          pauVar9 = pauVar9 + 1;
          param3 = param3 + 1;
          iVar26 = iVar26 + -4;
        } while (iVar26 != 0);
      }
    }
  }
  else {
    iVar27 = param1[0x12];
    iVar26 = iVar26 + -2;
    if (iVar26 < iVar27) {
      iVar27 = 0;
    }
    iVar13 = 0;
    if ((double)pfVar8[iVar27] <= dVar6) {
      iVar13 = iVar27;
    }
    iVar27 = iVar13;
    if (iVar13 <= iVar26) {
      iVar27 = iVar26;
    }
    if (iVar13 < iVar26) {
      pfVar23 = pfVar8 + iVar13;
      do {
        pfVar23 = pfVar23 + 1;
        dVar30 = (double)*pfVar23;
        if (dVar6 <= dVar30) {
          iVar26 = iVar13 + 1;
          goto code_r0x80290f15;
        }
        iVar13 = iVar13 + 1;
      } while (iVar27 != iVar13);
    }
    iVar26 = iVar27 + 1;
    dVar30 = (double)pfVar8[iVar26];
    iVar13 = iVar27;
code_r0x80290f15:
    param1[0x12] = iVar13;
    dVar30 = dVar30 - (double)pfVar8[iVar13];
    if (dVar30 <= 0.0) {
      if (0 < (int)uVar7) {
        iVar13 = iVar13 * uVar7;
        iVar26 = param1[3];
        uVar20 = 0;
        if ((0xb < uVar7) && ((uint)((iVar26 + iVar13 * 4) - (int)param3) < 0xfffffff1)) {
          pauVar10 = (undefined1 (*) [16])(iVar13 * 4 + iVar26);
          uVar20 = uVar7 & 0x7ffffffc;
          pauVar9 = param3;
          uVar21 = uVar20;
          do {
            *pauVar9 = *pauVar10;
            pauVar10 = pauVar10 + 1;
            pauVar9 = pauVar9 + 1;
            uVar21 = uVar21 - 4;
          } while (uVar21 != 0);
          if (uVar20 == uVar7) {
            return;
          }
        }
        uVar11 = uVar7 & 3;
        uVar21 = uVar20;
        if (uVar11 != 0) {
          puVar12 = (undefined4 *)(iVar26 + uVar20 * 4 + iVar13 * 4);
          uVar21 = uVar20 + uVar11;
          puVar2 = (undefined4 *)(*param3 + uVar20 * 4);
          do {
            *puVar2 = *puVar12;
            puVar12 = puVar12 + 1;
            puVar2 = puVar2 + 1;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
        if (uVar20 - uVar7 < 0xfffffffd) {
          puVar12 = (undefined4 *)(iVar26 + uVar21 * 4 + iVar13 * 4);
          iVar26 = uVar7 - uVar21;
          puVar2 = (undefined4 *)(*param3 + uVar21 * 4);
          do {
            *puVar2 = *puVar12;
            puVar2[1] = puVar12[1];
            puVar2[2] = puVar12[2];
            puVar2[3] = puVar12[3];
            puVar12 = puVar12 + 4;
            puVar2 = puVar2 + 4;
            iVar26 = iVar26 + -4;
          } while (iVar26 != 0);
        }
      }
    }
    else if (0 < (int)uVar7) {
      dVar6 = (dVar6 - (double)pfVar8[iVar13]) / dVar30;
      dVar31 = dVar6 * dVar6;
      dVar29 = dVar6 * dVar31;
      dVar1 = dVar29 - dVar31;
      dVar5 = dVar31 * 3.0 - (dVar29 + dVar29);
      dVar6 = dVar6 + (dVar29 - (dVar31 + dVar31));
      dVar29 = ((dVar29 + dVar29) - dVar31 * 3.0) + 1.0;
      iVar13 = iVar13 * uVar7;
      iVar27 = param1[6];
      iVar14 = param1[9];
      iVar15 = param1[3];
      if (7 < uVar7) {
        iVar22 = iVar26 * uVar7 * 4;
        puVar16 = (undefined8 *)(iVar22 + iVar15);
        if ((uint)((int)puVar16 - (int)param3) < 0xfffffff1) {
          iVar28 = (int)param3 + iVar13 * -4;
          if ((((uint)(iVar15 - iVar28) < 0xfffffff1) && ((uint)(iVar14 - iVar28) < 0xfffffff1)) &&
             (puVar17 = (undefined8 *)(iVar22 + iVar27),
             (uint)((int)puVar17 - (int)param3) < 0xfffffff1)) {
            puVar18 = (undefined8 *)(iVar13 * 4 + iVar15);
            puVar19 = (undefined8 *)(iVar13 * 4 + iVar14);
            uVar20 = uVar7 & 0x7ffffffc;
            pauVar9 = param3;
            uVar21 = uVar20;
            do {
              auVar32._0_4_ =
                   (float)(dVar1 * (double)(float)*puVar17 * dVar30 +
                          dVar5 * (double)(float)*puVar16 +
                          dVar29 * (double)(float)*puVar18 +
                          dVar30 * dVar6 * (double)(float)*puVar19);
              auVar32._4_4_ =
                   (float)(dVar1 * (double)(float)((ulonglong)*puVar17 >> 0x20) * dVar30 +
                          dVar5 * (double)(float)((ulonglong)*puVar16 >> 0x20) +
                          dVar29 * (double)(float)((ulonglong)*puVar18 >> 0x20) +
                          dVar30 * dVar6 * (double)(float)((ulonglong)*puVar19 >> 0x20));
              auVar32._8_4_ =
                   (float)(dVar1 * (double)(float)puVar17[1] * dVar30 +
                          dVar5 * (double)(float)puVar16[1] +
                          dVar29 * (double)(float)puVar18[1] +
                          dVar30 * dVar6 * (double)(float)puVar19[1]);
              auVar32._12_4_ =
                   (float)(dVar1 * (double)(float)((ulonglong)puVar17[1] >> 0x20) * dVar30 +
                          dVar5 * (double)(float)((ulonglong)puVar16[1] >> 0x20) +
                          dVar29 * (double)(float)((ulonglong)puVar18[1] >> 0x20) +
                          dVar30 * dVar6 * (double)(float)((ulonglong)puVar19[1] >> 0x20));
              *pauVar9 = auVar32;
              puVar18 = puVar18 + 2;
              puVar19 = puVar19 + 2;
              puVar16 = puVar16 + 2;
              puVar17 = puVar17 + 2;
              pauVar9 = pauVar9 + 1;
              uVar21 = uVar21 - 4;
            } while (uVar21 != 0);
            if (uVar7 == uVar20) {
              return;
            }
          }
        }
      }
      iVar22 = uVar7 - uVar20;
      pfVar4 = (float *)(*param3 + uVar20 * 4);
      iVar13 = (uVar20 + iVar13) * 4;
      pfVar23 = (float *)(iVar15 + iVar13);
      pfVar24 = (float *)(iVar13 + iVar14);
      iVar26 = (uVar20 + iVar26 * uVar7) * 4;
      pfVar8 = (float *)(iVar15 + iVar26);
      pfVar25 = (float *)(iVar26 + iVar27);
      do {
        *pfVar4 = (float)(dVar1 * (double)*pfVar25 * dVar30 +
                         dVar5 * (double)*pfVar8 +
                         dVar29 * (double)*pfVar23 + dVar30 * dVar6 * (double)*pfVar24);
        pfVar23 = pfVar23 + 1;
        pfVar24 = pfVar24 + 1;
        pfVar8 = pfVar8 + 1;
        pfVar25 = pfVar25 + 1;
        pfVar4 = pfVar4 + 1;
        iVar22 = iVar22 + -1;
      } while (iVar22 != 0);
    }
  }
  return;
}



/* F2441   WASM index 2441  Address 0x80291326 */

void unnamed_function_2441(int *param1,double param2)

{
  int *param2_00;
  int *param2_01;
  int *param2_02;
  int param2_03;
  int iVar1;
  uint uVar2;
  undefined1 auStack_130 [128];
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  
  iVar1 = 0;
  uVar2 = 0;
  param2_00 = param1 + 0x16;
  memory_copy(0,0,0x80,0x17b330,param2_00);
  param2_01 = param1 + 0x38;
  memory_copy(0,0,0x80,0x17b330,param2_01);
  param2_02 = param1 + 0x58;
  memory_copy(0,0,0x80,0x17b330,param2_02);
  memory_copy(0,0,0x80,0x17b330,auStack_130);
  if (param1[3] != 0) {
    do {
      param2_03 = param1[2] + iVar1;
      if (*param1 == 0) {
        auStack_98 = *(undefined1 (*) [16])(param2_03 + 0x10);
        uStack_88 = *(undefined8 *)(param2_03 + 0x20);
        auStack_80 = *(undefined1 (*) [16])(param2_03 + 0x28);
        auStack_70 = *(undefined1 (*) [16])(param2_03 + 0x38);
        auStack_b0 = *(undefined1 (*) [16])(param2_03 + 0x48);
        uStack_a0 = *(undefined8 *)(param2_03 + 0x58);
        unnamed_function_4140(auStack_130,auStack_98,auStack_80,auStack_b0);
      }
      else {
        unnamed_function_2439(*param1,param2_03,param2,auStack_130);
      }
      unnamed_function_4139(auStack_80,param2_00,auStack_130);
      memory_copy(0,0,0x80,auStack_80,param2_00);
      if (-1 < param1[0x36]) {
        if (param1[0x36] < (int)uVar2) {
          unnamed_function_4139(auStack_80,param2_02,auStack_130);
          memory_copy(0,0,0x80,auStack_80,param2_02);
        }
        else {
          unnamed_function_4139(auStack_80,param2_01,auStack_130);
          memory_copy(0,0,0x80,auStack_80,param2_01);
        }
      }
      iVar1 = iVar1 + 0x60;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param1[3]);
  }
  return;
}



/* F2442   WASM index 2442  Address 0x802914b3 */

/* WARNING: Removing unreachable block (ram,0x802914f3) */

void unnamed_function_2442(int param1,double param2,double param3,double param4,double param5)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  undefined8 uVar7;
  double *pdVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  float *pfVar23;
  int iVar24;
  double dVar25;
  double dVar26;
  undefined1 auStack_1b0 [128];
  undefined1 auStack_130 [16];
  double dStack_120;
  undefined8 uStack_118;
  double dStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  double dStack_f0;
  double dStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  double dStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  double dStack_78;
  double dStack_70;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  iVar11 = 0;
  iVar24 = 0;
  iVar12 = 0;
  dVar16 = 0.0;
  dVar25 = 0.0;
  dVar19 = 0.0;
  dVar22 = 0.0;
  iVar9 = *(int *)(*(int *)(param1 + 0x1c) + 4);
  if (iVar9 == 0) {
    *(undefined1 *)(*(int *)(param1 + 0x14) + 0x1f0) = 0;
  }
  else {
    piVar10 = *(int **)(param1 + 0x24);
    do {
      pfVar23 = (float *)(*piVar10 + iVar11);
      bVar3 = ((double)pfVar23[2] - param5) * ((double)pfVar23[2] - param5) +
              ((double)*pfVar23 - param3) * ((double)*pfVar23 - param3) +
              ((double)pfVar23[1] - param4) * ((double)pfVar23[1] - param4) <=
              *(double *)(param1 + 0x30);
      *(bool *)(*(int *)(param1 + 0x44) + iVar24) = bVar3;
      iVar11 = iVar11 + 0xc;
      iVar12 = (uint)bVar3 + iVar12;
      iVar24 = iVar24 + 1;
    } while (iVar9 != iVar24);
    *(bool *)(*(int *)(param1 + 0x14) + 0x1f0) = iVar12 != 0;
    if (iVar12 != 0) {
      if (*(char *)(param1 + 0x50) == '\x01') {
        unnamed_function_2441(param1,param2);
      }
      dVar21 = 0.0;
      if (*(int *)(param1 + 0xd8) < 0) {
        dVar18 = 0.0;
        dVar17 = 0.0;
        dVar26 = 0.0;
        dVar20 = 0.0;
        bVar3 = false;
      }
      else {
        dVar18 = 0.0;
        dVar17 = 0.0;
        dVar26 = 0.0;
        dVar20 = 0.0;
        if ((bRam001e2474 & 1) == 0) {
          bVar3 = false;
        }
        else {
          iVar11 = *(int *)(param1 + 0x14);
          if (*(int *)(iVar11 + 0x20) == 0) {
            memory_copy(0,0,0x80,iVar11 + 0x98,auStack_130);
          }
          else {
            unnamed_function_4139(auStack_130,*(int *)(iVar11 + 0x20) + 0x118,iVar11 + 0x98);
          }
          memory_copy(0,0,0x80,auStack_130,&uStack_80);
          uVar14 = unnamed_function_3199(&uStack_80);
          memory_copy(0,0,0x80,uVar14,auStack_1b0);
          uVar7 = uRam001dd848;
          dVar19 = dRam001dd850;
          dStack_78 = dRam001dd830;
          uVar15 = uRam001dd840;
          if (*(int *)(param1 + 0xdc) == 1) {
            uVar7 = 0x3ff0000000000000;
            dVar19 = dVar20;
            dStack_78 = dVar21;
            uVar15 = 0;
          }
          dStack_70 = (double)uRam001dd838;
          uStack_80 = uRam001dd828;
          pdVar8 = (double *)unnamed_function_645(&uStack_80,auStack_1b0);
          dVar22 = SUB168(*(undefined1 (*) [16])(pdVar8 + 1),8);
          dVar16 = *pdVar8;
          dVar21 = SUB168(*(undefined1 (*) [16])(pdVar8 + 1),0);
          dVar25 = dVar22 * dVar22 + dVar16 * dVar16 + dVar21 * dVar21;
          dVar17 = 1.0 / SQRT(dVar25);
          if (dVar25 == 0.0) {
            dVar17 = 1.0;
          }
          dVar18 = dVar17 * -dVar21;
          dVar21 = dVar17 * -dVar22;
          uStack_80 = uVar15;
          dStack_78 = (double)uVar7;
          dStack_70 = dVar19;
          pdVar8 = (double *)unnamed_function_645(&uStack_80,auStack_1b0);
          dVar22 = SUB168(*(undefined1 (*) [16])(pdVar8 + 1),8);
          dVar17 = dVar17 * -dVar16;
          dVar19 = SUB168(*(undefined1 (*) [16])(pdVar8 + 1),0);
          dVar16 = dVar22 * dVar21 + *pdVar8 * dVar17 + dVar18 * dVar19;
          dVar19 = dVar19 - dVar18 * dVar16;
          dVar22 = dVar22 - dVar21 * dVar16;
          dVar26 = *pdVar8 - dVar17 * dVar16;
          if (dVar22 * dVar22 + dVar26 * dVar26 + dVar19 * dVar19 < 1e-12) {
            if (ABS(dVar18) < 0.9) {
              dVar26 = 0.0 - dVar18 * dVar17;
              auVar5[8] = SUB81(dVar18,0);
              auVar5._0_8_ = dVar18;
              auVar5[9] = (char)((ulonglong)dVar18 >> 8);
              auVar5[10] = (char)((ulonglong)dVar18 >> 0x10);
              auVar5[0xb] = (char)((ulonglong)dVar18 >> 0x18);
              auVar5[0xc] = (char)((ulonglong)dVar18 >> 0x20);
              auVar5[0xd] = (char)((ulonglong)dVar18 >> 0x28);
              auVar5[0xe] = (char)((ulonglong)dVar18 >> 0x30);
              auVar5[0xf] = (char)((ulonglong)dVar18 >> 0x38);
              dVar19 = 1.0 - dVar18 * dVar18;
              dVar22 = 0.0 - auVar5._8_8_ * dVar21;
            }
            else {
              dVar26 = 1.0 - dVar17 * dVar17;
              dVar19 = 0.0 - dVar17 * dVar18;
              dVar22 = 0.0 - dVar17 * dVar21;
            }
          }
          dVar25 = dVar22 * dVar22 + dVar26 * dVar26 + dVar19 * dVar19;
          dVar16 = 1.0 / SQRT(dVar25);
          if (dVar25 == 0.0) {
            dVar16 = 1.0;
          }
          dVar26 = dVar26 * dVar16;
          dVar19 = dVar19 * dVar16;
          dVar22 = dVar22 * dVar16;
          dVar20 = dVar26 * dVar18 - dVar19 * dVar17;
          auVar4[8] = SUB81(dVar17,0);
          auVar4._0_8_ = dVar21;
          auVar4[9] = (char)((ulonglong)dVar17 >> 8);
          auVar4[10] = (char)((ulonglong)dVar17 >> 0x10);
          auVar4[0xb] = (char)((ulonglong)dVar17 >> 0x18);
          auVar4[0xc] = (char)((ulonglong)dVar17 >> 0x20);
          auVar4[0xd] = (char)((ulonglong)dVar17 >> 0x28);
          auVar4[0xe] = (char)((ulonglong)dVar17 >> 0x30);
          auVar4[0xf] = (char)((ulonglong)dVar17 >> 0x38);
          dVar16 = dVar19 * dVar21 - dVar22 * dVar18;
          dVar25 = dVar22 * auVar4._8_8_ - dVar26 * dVar21;
          bVar3 = 1e-12 <= dVar21 * dVar21 + dVar17 * dVar17 + dVar18 * dVar18;
        }
      }
      if (cRam001e24f8 == '\0') {
        memory_fill(0,0x80,0,0x1e2478);
        cRam001e24f8 = '\x01';
      }
      iVar11 = 0;
      iVar24 = 0;
      bVar6 = false;
      do {
        pcVar13 = (char *)(*(int *)(param1 + 0x38) + iVar11);
        cVar1 = *pcVar13;
        cVar2 = *(char *)(*(int *)(param1 + 0x44) + iVar11);
        *pcVar13 = cVar2;
        if (*(char *)(*(int *)(param1 + 0x44) + iVar11) == '\0') {
          if (cVar1 != cVar2) {
            unnamed_function_6828(*(undefined4 *)(param1 + 0x14),iVar11,0x1e2478);
            goto code_r0x80291b49;
          }
        }
        else {
          if (bVar3) {
            uVar14 = *(undefined4 *)(param1 + 0x14);
            unnamed_function_4139(&uStack_80,**(int **)(param1 + 0x1c) + iVar24,param1 + 0xe0);
            dStack_a0 = 0.0;
            auStack_b0 = ZEXT816(0);
            uStack_98 = uStack_20;
            uStack_90 = uStack_18;
            uStack_88 = uStack_10;
            unnamed_function_4130(auStack_b0,&uStack_80);
            uStack_d0 = uStack_98;
            dStack_f0 = dVar17 * dStack_a0;
            dStack_110 = dVar26 * (double)auStack_b0._8_8_;
            dStack_e8 = dVar18 * dStack_a0;
            auStack_c8._8_8_ = uStack_88;
            auStack_c8._0_8_ = uStack_90;
            dStack_e0 = dVar21 * dStack_a0;
            dStack_120 = dVar20 * (double)auStack_b0._0_8_;
            uStack_b8 = 0x3ff0000000000000;
            uStack_d8 = 0;
            uStack_f8 = 0;
            uStack_118 = 0;
            auStack_130._0_8_ = dVar16 * (double)auStack_b0._0_8_;
            auStack_130._8_8_ = dVar25 * (double)auStack_b0._0_8_;
            auStack_108._0_8_ = dVar19 * (double)auStack_b0._8_8_;
            auStack_108._8_8_ = dVar22 * (double)auStack_b0._8_8_;
            unnamed_function_4139(auStack_1b0,auStack_130,param1 + 0x160);
            unnamed_function_6828(uVar14,iVar11,auStack_1b0);
          }
          else {
            if ((cVar1 == cVar2) && (*(char *)(param1 + 0x50) != '\x01')) goto code_r0x80291b4e;
            uVar14 = *(undefined4 *)(param1 + 0x14);
            unnamed_function_4139(&uStack_80,**(int **)(param1 + 0x1c) + iVar24,param1 + 0x58);
            unnamed_function_6828(uVar14,iVar11,&uStack_80);
          }
code_r0x80291b49:
          bVar6 = true;
        }
code_r0x80291b4e:
        iVar24 = iVar24 + 0x80;
        iVar11 = iVar11 + 1;
      } while (iVar9 != iVar11);
      if (bVar6) {
        iVar11 = *(int *)(*(int *)(param1 + 0x14) + 0x3a4);
        *(int *)(iVar11 + 0x24) = *(int *)(iVar11 + 0x24) + 1;
      }
    }
  }
  return;
}



/* F2443   WASM index 2443  Address 0x80291b8a */

void unnamed_function_2443(undefined1 (*param1) [16],int param2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *param1_00;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uStack_10;
  undefined2 uStack_8;
  short sStack_6;
  
  *(undefined4 *)param1[1] = 0;
  *param1 = ZEXT416(0);
  if ((*(byte *)(param2 + 8) & 0xfe) == 2) {
    piVar3 = *(int **)(param2 + 0x1b4);
    if (piVar3 != (int *)0x0) {
      do {
        while( true ) {
          uVar5 = (uint)*(char *)((int)piVar3 + 0x1b);
          param1_00 = (int *)piVar3[4];
          if (-1 < (int)uVar5) {
            param1_00 = piVar3 + 4;
          }
          uVar6 = piVar3[5];
          if (-1 < (int)uVar5) {
            uVar6 = uVar5;
          }
          uVar5 = uVar6;
          if (6 < uVar6) {
            uVar5 = 7;
          }
          iVar2 = unnamed_function_14743(param1_00,0x142134,uVar5);
          if (iVar2 != 0) break;
          if (uVar6 == 7) {
            if ((piVar3 != (int *)(param2 + 0x1b4)) && (iVar2 = piVar3[7], iVar2 != 0)) {
              iVar4 = piVar3[8];
              if (iVar4 != 0) {
                *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
              }
              *(int *)(*param1 + 8) = iVar4;
              *(int *)(*param1 + 4) = iVar2;
              return;
            }
            goto code_r0x80291c83;
          }
          if (6 < uVar6) goto code_r0x80291c33;
code_r0x80291c78:
          piVar3 = (int *)piVar3[1];
          if (piVar3 == (int *)0x0) goto code_r0x80291c83;
        }
        if (iVar2 < 1) goto code_r0x80291c78;
code_r0x80291c33:
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
code_r0x80291c83:
    sStack_6 = 0xa00;
    bVar1 = false;
    uStack_10 = uRam00137391;
    uStack_8 = uRam00137399;
    iVar2 = unnamed_function_172(param2 + 0xd4,&uStack_10);
    if (iVar2 != 0) {
      bVar1 = *(double *)(iVar2 + 0x18) != 0.0;
    }
    if (sStack_6 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if (bVar1) {
      *(int *)*param1 = param2 + 0x110;
    }
  }
  else {
    *(int *)*param1 = param2 + 0x110;
  }
  return;
}



/* F2444   WASM index 2444  Address 0x80291d0c */

int * unnamed_function_2444(int *param1,int *param2,undefined4 param3,undefined8 *param4)

{
  ulonglong uVar1;
  int *piVar2;
  int *piVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uStack_40;
  undefined2 uStack_38;
  short sStack_36;
  undefined8 uStack_30;
  uint uStack_28;
  int iStack_24;
  undefined8 uStack_20;
  undefined8 *puStack_18;
  int *piStack_14;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  char cStack_d;
  undefined8 *puStack_c;
  int *piStack_8;
  
  uVar11 = 0;
  uVar12 = 0;
  param1[2] = 0;
  *(undefined1 (*) [16])(param1 + 5) = ZEXT816(0);
  param1[9] = 0;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x14) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  iVar8 = *param2;
  *param1 = iVar8;
  param1[1] = param2[1];
  param2[0] = 0;
  param2[1] = 0;
  uVar7 = *param4;
  *param4 = 0;
  *(undefined8 *)(param1 + 3) = uVar7;
  *(undefined8 *)(param1 + 10) = uRam0017b2e0;
  *(undefined1 (*) [16])(param1 + 0xc) = auRam0017b2e8;
  iVar8 = unnamed_function_169(iVar8 + 0x20,param3);
  iVar9 = iVar8 + 0x14;
  if (iVar8 == 0) {
    iVar9 = 0;
  }
  param1[2] = iVar9;
  iVar9 = param1[3];
  piStack_8 = (int *)0x0;
  puStack_18 = (undefined8 *)0x0;
  piStack_14 = (int *)0x0;
  uStack_10 = 0;
  uStack_f = 0;
  uStack_e = 0;
  cStack_d = 0;
  puStack_c = (undefined8 *)0x0;
  sStack_36 = 0xa00;
  uStack_40 = uRam0014122c;
  uStack_38 = uRam00141234;
  iVar8 = unnamed_function_169(iVar9 + 0xfc,&uStack_40);
  if (sStack_36 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  if ((iVar8 == 0) || (puVar10 = *(undefined8 **)(iVar8 + 0x14), puVar10 == (undefined8 *)0x0)) {
    if ((*(byte *)(iVar9 + 8) & 0xfe) == 2) {
      piVar3 = *(int **)(iVar9 + 0x1b4);
      if (piVar3 != (int *)0x0) {
        do {
          while( true ) {
            uVar13 = (uint)*(char *)((int)piVar3 + 0x1b);
            piVar2 = (int *)piVar3[4];
            if (-1 < (int)uVar13) {
              piVar2 = piVar3 + 4;
            }
            uVar14 = piVar3[5];
            if (-1 < (int)uVar13) {
              uVar14 = uVar13;
            }
            uVar13 = uVar14;
            if (7 < uVar14) {
              uVar13 = 8;
            }
            iVar8 = unnamed_function_14743(piVar2,0x141223,uVar13);
            if (iVar8 != 0) break;
            if (uVar14 == 8) {
              if ((piVar3 != (int *)(iVar9 + 0x1b4)) && (iVar8 = piVar3[7], iVar8 != 0)) {
                iVar5 = piVar3[8];
                if (iVar5 != 0) {
                  *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
                }
                uStack_10 = (undefined1)iVar5;
                uStack_f = (undefined1)((uint)iVar5 >> 8);
                uStack_e = (undefined1)((uint)iVar5 >> 0x10);
                cStack_d = (char)((uint)iVar5 >> 0x18);
                piStack_14 = (int *)iVar8;
              }
              goto code_r0x80291f8b;
            }
            if (7 < uVar14) goto code_r0x80291f26;
code_r0x80291f6b:
            piVar3 = (int *)piVar3[1];
            if (piVar3 == (int *)0x0) goto code_r0x80291f8b;
          }
          if (iVar8 < 1) goto code_r0x80291f6b;
code_r0x80291f26:
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
    }
    else if (*(byte *)(iVar9 + 8) == 1) {
      puStack_18 = (undefined8 *)(iVar9 + 0x168);
    }
  }
  else {
    piStack_8 = *(int **)(iVar8 + 0x18);
    puStack_c = puVar10;
    if (piStack_8 != (int *)0x0) {
      piStack_8[1] = piStack_8[1] + 1;
    }
  }
code_r0x80291f8b:
  param1[5] = (int)puStack_18;
  piVar3 = (int *)param1[7];
  *(ulonglong *)(param1 + 6) =
       CONCAT17(cStack_d,CONCAT16(uStack_e,CONCAT15(uStack_f,CONCAT14(uStack_10,piStack_14))));
  if ((piVar3 != (int *)0x0) && (iVar8 = piVar3[1], piVar3[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar8 = piVar3[2];
    if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = (int *)param1[9];
  *(ulonglong *)(param1 + 8) = CONCAT44(piStack_8,puStack_c);
  if ((piVar3 != (int *)0x0) && (iVar8 = piVar3[1], piVar3[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar8 = piVar3[2];
    if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  puStack_18 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_18 + 0xb) = 0;
  *puStack_18 = CONCAT17((undefined1)uRam00137593,uRam0013758c);
  *(undefined4 *)((int)puStack_18 + 7) = uRam00137593;
  piStack_14 = (int *)0xb;
  uStack_10 = 0x10;
  uStack_f = 0;
  uStack_e = 0;
  cStack_d = -0x80;
  iVar9 = iVar9 + 0xfc;
  iVar8 = unnamed_function_169(iVar9,&puStack_18);
  if (cStack_d < '\0') {
    unnamed_function_14769(puStack_18);
  }
  if ((iVar8 == 0) ||
     (pauVar4 = *(undefined1 (**) [16])(iVar8 + 0x14), pauVar4 == (undefined1 (*) [16])0x0)) {
    unnamed_function_2443(&puStack_18,param1[3]);
    piVar3 = piStack_8;
    if (puStack_18 == (undefined8 *)0x0 && piStack_14 == (int *)0x0) {
      if (puStack_c == (undefined8 *)0x0) {
        uVar11 = 0x3ff0000000000000;
        uVar12 = 0x3ff0000000000000;
        uVar7 = 0x3ff0000000000000;
      }
      else {
code_r0x8029220a:
        uVar11 = puStack_c[1];
        uVar12 = *puStack_c;
        uVar7 = puStack_c[2];
      }
    }
    else if (puStack_18 == (undefined8 *)0x0) {
      if (piStack_14 == (int *)0x0) {
        if (puStack_c != (undefined8 *)0x0) goto code_r0x8029220a;
        uVar7 = 0;
      }
      else {
        uVar11 = *(undefined8 *)((int)piStack_14 + 0x10);
        uVar12 = *(undefined8 *)((int)piStack_14 + 8);
        uVar7 = *(undefined8 *)((int)piStack_14 + 0x18);
      }
    }
    else {
      uVar11 = puStack_18[1];
      uVar12 = *puStack_18;
      uVar7 = puStack_18[2];
    }
    *(undefined8 *)(param1 + 0xe) = uVar7;
    *(undefined8 *)(param1 + 0xc) = uVar11;
    *(undefined8 *)(param1 + 10) = uVar12;
    if ((piStack_8 != (int *)0x0) && (iVar8 = piStack_8[1], piStack_8[1] = iVar8 + -1, iVar8 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
      iVar8 = piVar3[2];
      if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = (int *)CONCAT13(cStack_d,CONCAT12(uStack_e,CONCAT11(uStack_f,uStack_10)));
    if ((piVar3 != (int *)0x0) && (iVar8 = piVar3[1], piVar3[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar8 = piVar3[2];
      if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  else {
    piVar3 = *(int **)(iVar8 + 0x18);
    if (piVar3 == (int *)0x0) {
      *(undefined8 *)(param1 + 0xe) = *(undefined8 *)pauVar4[1];
      *(undefined1 (*) [16])(param1 + 10) = *pauVar4;
    }
    else {
      piVar3[1] = piVar3[1] + 1;
      *(undefined8 *)(param1 + 0xe) = *(undefined8 *)pauVar4[1];
      *(undefined1 (*) [16])(param1 + 10) = *pauVar4;
      iVar8 = piVar3[1];
      piVar3[1] = iVar8 + -1;
      if (iVar8 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar8 = piVar3[2];
        if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
  }
  puVar10 = (undefined8 *)param1[5];
  iVar8 = param1[6];
  if (puVar10 != (undefined8 *)0x0 || iVar8 != 0) {
    if (puVar10 != (undefined8 *)0x0) {
      uVar11 = puVar10[1];
      uVar12 = *puVar10;
      uVar7 = puVar10[2];
      goto code_r0x80292364;
    }
    if (iVar8 != 0) {
      uVar11 = *(undefined8 *)(iVar8 + 0x10);
      uVar12 = *(undefined8 *)(iVar8 + 8);
      uVar7 = *(undefined8 *)(iVar8 + 0x18);
      goto code_r0x80292364;
    }
  }
  puVar10 = (undefined8 *)param1[8];
  if (puVar10 == (undefined8 *)0x0) {
    uVar11 = 0;
    uVar12 = 0;
    uVar7 = 0;
  }
  else {
    uVar11 = puVar10[1];
    uVar12 = *puVar10;
    uVar7 = puVar10[2];
  }
code_r0x80292364:
  *(undefined8 *)(param1 + 0x14) = uVar7;
  *(undefined8 *)(param1 + 0x12) = uVar11;
  *(undefined8 *)(param1 + 0x10) = uVar12;
  uStack_e = 0;
  cStack_d = '\n';
  puStack_18 = (undefined8 *)uRam00138f10;
  piStack_14 = (int *)((ulonglong)uRam00138f10 >> 0x20);
  uStack_10 = (undefined1)uRam00138f18;
  uStack_f = (undefined1)((ushort)uRam00138f18 >> 8);
  iVar8 = unnamed_function_169(iVar9,&puStack_18);
  if (cStack_d < '\0') {
    unnamed_function_14769(puStack_18);
  }
  if ((iVar8 != 0) && (iVar5 = *(int *)(iVar8 + 0x14), iVar5 != 0)) {
    iVar8 = *(int *)(iVar8 + 0x18);
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    param1[0x16] = iVar5;
    piVar3 = (int *)param1[0x17];
    param1[0x17] = iVar8;
    if ((piVar3 != (int *)0x0) && (iVar8 = piVar3[1], piVar3[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar8 = piVar3[2];
      if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  cStack_d = '\t';
  uStack_f = 0;
  puStack_18 = (undefined8 *)uRam00138f06;
  piStack_14 = (int *)((ulonglong)uRam00138f06 >> 0x20);
  uStack_10 = uRam00138f0e;
  iVar8 = unnamed_function_169(iVar9,&puStack_18);
  if (cStack_d < '\0') {
    unnamed_function_14769(puStack_18);
  }
  if ((iVar8 != 0) && (iVar9 = *(int *)(iVar8 + 0x14), iVar9 != 0)) {
    iVar8 = *(int *)(iVar8 + 0x18);
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    param1[0x18] = iVar9;
    piVar3 = (int *)param1[0x19];
    param1[0x19] = iVar8;
    if ((piVar3 != (int *)0x0) && (iVar8 = piVar3[1], piVar3[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar8 = piVar3[2];
      if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  iVar8 = param1[3];
  if ((*(byte *)(iVar8 + 8) & 0xfe) == 2) {
    piVar3 = *(int **)(iVar8 + 0x1b4);
    if (piVar3 != (int *)0x0) {
      do {
        while( true ) {
          uVar13 = (uint)*(char *)((int)piVar3 + 0x1b);
          piVar2 = (int *)piVar3[4];
          if (-1 < (int)uVar13) {
            piVar2 = piVar3 + 4;
          }
          uVar14 = piVar3[5];
          if (-1 < (int)uVar13) {
            uVar14 = uVar13;
          }
          uVar13 = uVar14;
          if (4 < uVar14) {
            uVar13 = 5;
          }
          iVar9 = unnamed_function_14743(piVar2,0x138f68,uVar13);
          if (iVar9 != 0) break;
          if (uVar14 == 5) {
            if ((piVar3 != (int *)(iVar8 + 0x1b4)) && (iVar8 = piVar3[7], iVar8 != 0)) {
              puStack_18 = *(undefined8 **)(iVar8 + 0x8c);
              piStack_14 = *(int **)(iVar8 + 0x90);
              piVar3 = piStack_14;
              if (piStack_14 != (int *)0x0) goto code_r0x80292618;
              piVar3 = (int *)0x0;
              goto code_r0x80292628;
            }
            goto code_r0x802929e3;
          }
          if (4 < uVar14) goto code_r0x802925a4;
code_r0x802925e6:
          piVar3 = (int *)piVar3[1];
          if (piVar3 == (int *)0x0) goto code_r0x802929e3;
        }
        if (iVar9 < 1) goto code_r0x802925e6;
code_r0x802925a4:
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  else {
    puStack_18 = *(undefined8 **)(iVar8 + 0x128);
    piStack_14 = *(int **)(iVar8 + 300);
    piVar3 = piStack_14;
    if (piStack_14 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
code_r0x80292618:
      piVar3[1] = piVar3[1] + 1;
      piStack_14 = piVar3;
    }
code_r0x80292628:
    iVar8 = param1[2];
    if (((iVar8 != 0) && (puStack_18 != (undefined8 *)0x0)) &&
       ((*(char *)(iVar8 + 2) != '\0' ||
        ((*(char *)(iVar8 + 3) != '\0' || (*(int *)(iVar8 + 0x54) != 0)))))) {
      if (puStack_18 == (undefined8 *)0x0) {
        uStack_20 = ZEXT48(piStack_14) << 0x20;
        if (piStack_14 != (int *)0x0) {
          piStack_14[1] = piStack_14[1] + 1;
        }
      }
      else {
        puVar10 = *(undefined8 **)((int)puStack_18 + 0x154);
        if (*(undefined8 **)((int)puStack_18 + 0x154) == (undefined8 *)0x0) {
          puVar10 = puStack_18;
        }
        uVar6 = *(undefined4 *)((int)puVar10 + 0x15c);
        unnamed_function_6951(&uStack_20,&puStack_18);
        iVar8 = *(int *)((int)uStack_20 + 0x154);
        if (*(int *)((int)uStack_20 + 0x154) == 0) {
          iVar8 = (int)uStack_20;
        }
        *(undefined4 *)(iVar8 + 0x15c) = uVar6;
      }
      piVar3 = (int *)param1[0x1b];
      *(longlong *)(param1 + 0x1a) = uStack_20;
      uStack_20 = 0;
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
        piVar3 = uStack_20._4_4_;
        if ((uStack_20._4_4_ != (int *)0x0) &&
           (iVar8 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
          iVar8 = piVar3[2];
          if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
      }
      uStack_28 = param1[0x1a];
      if (*(int *)(param1[2] + 0x54) != 0) {
        *(undefined8 *)(uStack_28 + 0x98) = 0x3fe0000000000000;
        *(undefined8 *)(uStack_28 + 0x90) = 0x3fe0000000000000;
      }
      iStack_24 = param1[0x1b];
      iVar8 = param1[3];
      if (iStack_24 != 0) {
        *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
      }
      uVar1 = CONCAT44(iStack_24,uStack_28);
      if ((*(byte *)(iVar8 + 8) & 0xfe) == 2) {
        piVar3 = *(int **)(iVar8 + 0x1b4);
        uStack_30 = uVar1;
        if (piVar3 != (int *)0x0) {
          do {
            while( true ) {
              uVar13 = (uint)*(char *)((int)piVar3 + 0x1b);
              piVar2 = (int *)piVar3[4];
              if (-1 < (int)uVar13) {
                piVar2 = piVar3 + 4;
              }
              uVar14 = piVar3[5];
              if (-1 < (int)uVar13) {
                uVar14 = uVar13;
              }
              uVar13 = uVar14;
              if (4 < uVar14) {
                uVar13 = 5;
              }
              iVar9 = unnamed_function_14743(piVar2,0x138f68,uVar13);
              uVar1 = uStack_30;
              if (iVar9 != 0) break;
              if (uVar14 == 5) {
                if ((piVar3 != (int *)(iVar8 + 0x1b4)) && (iVar8 = piVar3[7], iVar8 != 0)) {
                  uStack_30 = uStack_30 & 0xffffffff;
                  piVar3 = *(int **)(iVar8 + 0x90);
                  *(ulonglong *)(iVar8 + 0x8c) = uVar1;
                  if (piVar3 != (int *)0x0) {
                    iVar8 = piVar3[1];
                    piVar3[1] = iVar8 + -1;
                    goto joined_r0x802928b7;
                  }
                }
                goto code_r0x80292938;
              }
              if (4 < uVar14) goto code_r0x80292865;
code_r0x802928bc:
              piVar3 = (int *)piVar3[1];
              if (piVar3 == (int *)0x0) goto code_r0x80292938;
            }
            if (iVar9 < 1) goto code_r0x802928bc;
code_r0x80292865:
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)0x0);
        }
      }
      else {
        uStack_30 = (ulonglong)uStack_28;
        piVar3 = *(int **)(iVar8 + 300);
        *(ulonglong *)(iVar8 + 0x128) = uVar1;
        if (piVar3 != (int *)0x0) {
          iVar8 = piVar3[1];
          piVar3[1] = iVar8 + -1;
joined_r0x802928b7:
          if (iVar8 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
            iVar8 = piVar3[2];
            if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            }
          }
        }
      }
code_r0x80292938:
      piVar2 = uStack_30._4_4_;
      piVar3 = piStack_14;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
        iVar8 = piVar2[2];
        if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, piVar3 = piStack_14, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          piVar3 = piStack_14;
        }
      }
    }
    if ((piVar3 != (int *)0x0) && (iVar8 = piVar3[1], piVar3[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar8 = piVar3[2];
      if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
code_r0x802929e3:
  piVar3 = *(int **)((int)param4 + 4);
  if ((piVar3 != (int *)0x0) && (iVar8 = piVar3[1], piVar3[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar8 = piVar3[2];
    if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = (int *)param2[1];
  if ((piVar3 != (int *)0x0) && (iVar8 = piVar3[1], piVar3[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar8 = piVar3[2];
    if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return param1;
}



/* F2445   WASM index 2445  Address 0x80292a97 */

void unnamed_function_2445(int param1,double param2)

{
  undefined4 uVar2;
  undefined8 uVar1;
  undefined8 in_i2q;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  double *pdVar7;
  int iVar8;
  int *piVar9;
  int *param1_00;
  double dVar10;
  double dVar11;
  double dVar12;
  uint uVar13;
  uint uVar14;
  double dStack_30;
  double dStack_28;
  double dStack_20;
  double *pdStack_14;
  int iStack_10;
  int *piStack_c;
  double *pdStack_8;
  int *piStack_4;
  
  uVar3 = (undefined4)((ulonglong)in_i2q >> 0x20);
  if (*(int *)(param1 + 8) != 0) {
    uVar2 = (undefined4)((ulonglong)param2 >> 0x20);
    unnamed_function_2443(&pdStack_14,*(undefined4 *)(param1 + 0xc));
    pcVar5 = *(char **)(param1 + 8);
    if ((*pcVar5 == '\x01') &&
       (((pdStack_14 != (double *)0x0 || (iStack_10 != 0)) || (pdStack_8 != (double *)0x0)))) {
      if (*(int *)(pcVar5 + 4) == 0) {
        dVar11 = *(double *)(param1 + 0x28);
      }
      else {
        dVar10 = param2;
        unnamed_function_2440(*(int *)(pcVar5 + 4),param2,0x1e2510);
        uVar2 = (undefined4)((ulonglong)dVar10 >> 0x20);
        pcVar5 = *(char **)(param1 + 8);
        dVar10 = 1.0;
        if ((double)fRam001e2510 <= 1.0) {
          dVar10 = (double)fRam001e2510;
        }
        dVar11 = 0.0;
        if (0.0 <= fRam001e2510) {
          dVar11 = dVar10;
        }
      }
      fRam001e2500 = (float)dVar11;
      if (*(int *)(pcVar5 + 0xc) == 0) {
        dVar11 = *(double *)(param1 + 0x30);
      }
      else {
        dVar10 = param2;
        unnamed_function_2440(*(int *)(pcVar5 + 0xc),param2,0x1e2510);
        uVar2 = (undefined4)((ulonglong)dVar10 >> 0x20);
        pcVar5 = *(char **)(param1 + 8);
        dVar10 = 1.0;
        if ((double)fRam001e2510 <= 1.0) {
          dVar10 = (double)fRam001e2510;
        }
        dVar11 = 0.0;
        if (0.0 <= fRam001e2510) {
          dVar11 = dVar10;
        }
      }
      fRam001e2504 = (float)dVar11;
      if (*(int *)(pcVar5 + 0x14) == 0) {
        dVar11 = *(double *)(param1 + 0x38);
      }
      else {
        dVar10 = param2;
        unnamed_function_2440(*(int *)(pcVar5 + 0x14),param2,0x1e2510);
        uVar2 = (undefined4)((ulonglong)dVar10 >> 0x20);
        dVar10 = 1.0;
        if ((double)fRam001e2510 <= 1.0) {
          dVar10 = (double)fRam001e2510;
        }
        dVar11 = 0.0;
        if (0.0 <= fRam001e2510) {
          dVar11 = dVar10;
        }
      }
      fRam001e2508 = (float)dVar11;
      iVar6 = *(int *)(param1 + 0x58);
      if (iVar6 == 0) {
        dVar10 = (double)fRam001e2508;
        dVar11 = (double)fRam001e2504;
        dVar12 = (double)fRam001e2500;
        if (pdStack_14 == (double *)0x0) {
          if (iStack_10 == 0) {
            if (pdStack_8 != (double *)0x0) {
              pdStack_8[2] = dVar10;
              pdStack_8[1] = dVar11;
              *pdStack_8 = dVar12;
            }
          }
          else {
            *(double *)(iStack_10 + 0x18) = dVar10;
            *(double *)(iStack_10 + 0x10) = dVar11;
            *(double *)(iStack_10 + 8) = dVar12;
          }
        }
        else {
          pdStack_14[2] = dVar10;
          pdStack_14[1] = dVar11;
          *pdStack_14 = dVar12;
        }
      }
      else {
        uVar1 = CONCAT44(uVar2,iVar6);
        (**(code **)((ulonglong)*(uint *)(iVar6 + 8) * 4))
                  (&dStack_30,uVar1,CONCAT44(uVar3,*(undefined4 *)(param1 + 0xc)),
                   (double)fRam001e2500,(double)fRam001e2504,(double)fRam001e2508);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        if (pdStack_14 == (double *)0x0) {
          if (iStack_10 == 0) {
            if (pdStack_8 != (double *)0x0) {
              pdStack_8[2] = dStack_20;
              pdStack_8[1] = dStack_28;
              *pdStack_8 = dStack_30;
            }
          }
          else {
            *(double *)(iStack_10 + 0x18) = dStack_20;
            *(double *)(iStack_10 + 0x10) = dStack_28;
            *(double *)(iStack_10 + 8) = dStack_30;
          }
        }
        else {
          pdStack_14[2] = dStack_20;
          pdStack_14[1] = dStack_28;
          *pdStack_14 = dStack_30;
        }
      }
    }
    iVar6 = *(int *)(param1 + 8);
    if ((*(char *)(iVar6 + 1) == '\x01') &&
       ((*(int *)(param1 + 0x14) != 0 || *(int *)(param1 + 0x18) != 0 ||
        (*(int *)(param1 + 0x20) != 0)))) {
      if (*(int *)(iVar6 + 0x1c) == 0) {
        dVar11 = *(double *)(param1 + 0x40);
      }
      else {
        dVar10 = param2;
        unnamed_function_2440(*(int *)(iVar6 + 0x1c),param2,0x1e2510);
        uVar2 = (undefined4)((ulonglong)dVar10 >> 0x20);
        iVar6 = *(int *)(param1 + 8);
        dVar10 = 1.0;
        if ((double)fRam001e2510 <= 1.0) {
          dVar10 = (double)fRam001e2510;
        }
        dVar11 = 0.0;
        if (0.0 <= fRam001e2510) {
          dVar11 = dVar10;
        }
      }
      fRam001e2500 = (float)dVar11;
      if (*(int *)(iVar6 + 0x24) == 0) {
        dVar11 = *(double *)(param1 + 0x48);
      }
      else {
        dVar10 = param2;
        unnamed_function_2440(*(int *)(iVar6 + 0x24),param2,0x1e2510);
        uVar2 = (undefined4)((ulonglong)dVar10 >> 0x20);
        iVar6 = *(int *)(param1 + 8);
        dVar10 = 1.0;
        if ((double)fRam001e2510 <= 1.0) {
          dVar10 = (double)fRam001e2510;
        }
        dVar11 = 0.0;
        if (0.0 <= fRam001e2510) {
          dVar11 = dVar10;
        }
      }
      fRam001e2504 = (float)dVar11;
      if (*(int *)(iVar6 + 0x2c) == 0) {
        dVar11 = *(double *)(param1 + 0x50);
      }
      else {
        dVar10 = param2;
        unnamed_function_2440(*(int *)(iVar6 + 0x2c),param2,0x1e2510);
        uVar2 = (undefined4)((ulonglong)dVar10 >> 0x20);
        dVar10 = 1.0;
        if ((double)fRam001e2510 <= 1.0) {
          dVar10 = (double)fRam001e2510;
        }
        dVar11 = 0.0;
        if (0.0 <= fRam001e2510) {
          dVar11 = dVar10;
        }
      }
      fRam001e2508 = (float)dVar11;
      dVar10 = (double)fRam001e2504;
      dVar11 = (double)fRam001e2508;
      dVar12 = (double)fRam001e2500;
      pdVar7 = *(double **)(param1 + 0x14);
      if (pdVar7 == (double *)0x0) {
        iVar6 = *(int *)(param1 + 0x18);
        if (iVar6 == 0) {
          pdVar7 = *(double **)(param1 + 0x20);
          if (pdVar7 != (double *)0x0) {
            pdVar7[2] = dVar11;
            pdVar7[1] = dVar10;
            *pdVar7 = dVar12;
          }
        }
        else {
          *(double *)(iVar6 + 0x18) = dVar11;
          *(double *)(iVar6 + 0x10) = dVar10;
          *(double *)(iVar6 + 8) = dVar12;
        }
      }
      else {
        pdVar7[2] = dVar11;
        pdVar7[1] = dVar10;
        *pdVar7 = dVar12;
      }
      iVar6 = *(int *)(param1 + 0x60);
      if (iVar6 != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar6 + 8) * 4))
                  (iVar6,CONCAT44(uVar2,*(undefined4 *)(param1 + 0xc)),dVar12,dVar10,dVar11);
      }
    }
    iVar6 = *(int *)(param1 + 0x68);
    if (iVar6 != 0) {
      iVar8 = *(int *)(param1 + 8);
      if (*(char *)(iVar8 + 2) == '\x01') {
        if (*(int *)(iVar8 + 0x34) != 0) {
          unnamed_function_2440(*(int *)(iVar8 + 0x34),param2,0x1e2510);
          iVar6 = *(int *)(param1 + 0x68);
          *(double *)(iVar6 + 0x70) = (double)fRam001e2510;
          iVar8 = *(int *)(param1 + 8);
        }
        if (*(int *)(iVar8 + 0x3c) != 0) {
          unnamed_function_2440(*(int *)(iVar8 + 0x3c),param2,0x1e2510);
          iVar6 = *(int *)(param1 + 0x68);
          *(double *)(iVar6 + 0x78) = (double)fRam001e2510;
          iVar8 = *(int *)(param1 + 8);
        }
      }
      if (*(char *)(iVar8 + 3) == '\x01') {
        if (*(int *)(iVar8 + 0x44) != 0) {
          unnamed_function_2440(*(int *)(iVar8 + 0x44),param2,0x1e2510);
          iVar6 = *(int *)(param1 + 0x68);
          *(double *)(iVar6 + 0x80) = (double)fRam001e2510;
          iVar8 = *(int *)(param1 + 8);
        }
        if (*(int *)(iVar8 + 0x4c) != 0) {
          unnamed_function_2440(*(int *)(iVar8 + 0x4c),param2,0x1e2510);
          iVar6 = *(int *)(param1 + 0x68);
          *(double *)(iVar6 + 0x88) = (double)fRam001e2510;
          iVar8 = *(int *)(param1 + 8);
        }
      }
      if (*(int *)(iVar8 + 0x54) != 0) {
        unnamed_function_2440(*(int *)(iVar8 + 0x54),param2,0x1e2510);
        iVar6 = *(int *)(param1 + 0x68);
        *(double *)(iVar6 + 0xa0) = ((double)fRam001e2510 * 3.141592653589793) / 180.0;
      }
      iVar8 = *(int *)(param1 + 0xc);
      piVar9 = *(int **)(iVar8 + 0x1b4);
      if (piVar9 != (int *)0x0) {
        do {
          while( true ) {
            uVar13 = (uint)*(char *)((int)piVar9 + 0x1b);
            param1_00 = (int *)piVar9[4];
            if (-1 < (int)uVar13) {
              param1_00 = piVar9 + 4;
            }
            uVar14 = piVar9[5];
            if (-1 < (int)uVar13) {
              uVar14 = uVar13;
            }
            uVar13 = uVar14;
            if (10 < uVar14) {
              uVar13 = 0xb;
            }
            iVar4 = unnamed_function_14743(param1_00,0x12f1b0,uVar13);
            if (iVar4 != 0) break;
            if (uVar14 == 0xb) {
              if ((piVar9 != (int *)(iVar8 + 0x1b4)) && (piVar9[7] != 0)) {
                unnamed_function_6944(iVar6);
                iVar6 = piVar9[7];
                iVar8 = *(int *)(param1 + 0x68);
                *(undefined8 *)(iVar6 + 8) = *(undefined8 *)(iVar8 + 0xb0);
                *(undefined8 *)(iVar6 + 0x10) = *(undefined8 *)(iVar8 + 0xb8);
                *(undefined8 *)(iVar6 + 0x18) = *(undefined8 *)(iVar8 + 0xc0);
                *(undefined8 *)(iVar6 + 0x20) = *(undefined8 *)(iVar8 + 200);
                *(undefined8 *)(iVar6 + 0x28) = *(undefined8 *)(iVar8 + 0xd0);
                *(undefined8 *)(iVar6 + 0x30) = *(undefined8 *)(iVar8 + 0xd8);
                *(undefined8 *)(iVar6 + 0x38) = *(undefined8 *)(iVar8 + 0xe0);
                *(undefined8 *)(iVar6 + 0x40) = *(undefined8 *)(iVar8 + 0xe8);
                *(undefined8 *)(iVar6 + 0x48) = *(undefined8 *)(iVar8 + 0xf0);
              }
              goto code_r0x80293159;
            }
            if (10 < uVar14) goto code_r0x802930bc;
code_r0x8029314c:
            piVar9 = (int *)piVar9[1];
            if (piVar9 == (int *)0x0) goto code_r0x80293159;
          }
          if (iVar4 < 1) goto code_r0x8029314c;
code_r0x802930bc:
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
      }
    }
code_r0x80293159:
    if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar6 = piStack_4[2];
      if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar6 = piStack_c[2];
      if ((iVar6 == 0) || (piStack_c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
  }
  return;
}



/* F2446   WASM index 2446  Address 0x80293209 */

void unnamed_function_2446(int param1,int *param2,double param3,undefined4 param4)

{
  int param2_00;
  int iVar1;
  uint uVar2;
  undefined1 auStack_130 [128];
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  
  iVar1 = 0;
  uVar2 = 0;
  memory_copy(0,0,0x80,0x17b330,param4);
  memory_copy(0,0,0x80,0x17b330,auStack_130);
  if (param2[1] != 0) {
    do {
      param2_00 = *param2 + iVar1;
      if (param1 == 0) {
        auStack_98 = *(undefined1 (*) [16])(param2_00 + 0x10);
        uStack_88 = *(undefined8 *)(param2_00 + 0x20);
        auStack_80 = *(undefined1 (*) [16])(param2_00 + 0x28);
        auStack_70 = *(undefined1 (*) [16])(param2_00 + 0x38);
        auStack_b0 = *(undefined1 (*) [16])(param2_00 + 0x48);
        uStack_a0 = *(undefined8 *)(param2_00 + 0x58);
        unnamed_function_4140(auStack_130,auStack_98,auStack_80,auStack_b0);
      }
      else {
        unnamed_function_2439(param1,param2_00,param3,auStack_130);
      }
      unnamed_function_4139(auStack_80,param4,auStack_130);
      memory_copy(0,0,0x80,auStack_80,param4);
      iVar1 = iVar1 + 0x60;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param2[1]);
  }
  return;
}



/* F2447   WASM index 2447  Address 0x8029331a */

void unnamed_function_2447(int param1)

{
  unnamed_function_2448(param1 + 0x10);
  return;
}



/* F2448   WASM index 2448  Address 0x80293325 */

void unnamed_function_2448(int *param1)

{
  if (param1[9] != 0) {
    param1[10] = 0;
    unnamed_function_14769(param1[9]);
  }
  if (param1[6] != 0) {
    param1[7] = 0;
    unnamed_function_14769(param1[6]);
  }
  if (param1[3] != 0) {
    param1[4] = 0;
    unnamed_function_14769(param1[3]);
  }
  if (*param1 != 0) {
    param1[1] = 0;
    unnamed_function_14769(*param1);
  }
  return;
}



/* F2449   WASM index 2449  Address 0x8029339b */

void unnamed_function_2449(int param1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = (int *)*(int *)(param1 + 0x34);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    piVar3 = (int *)piVar1[0x1b];
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = (int *)piVar1[0x19];
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = (int *)piVar1[0x17];
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = (int *)piVar1[0x15];
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = (int *)piVar1[0x13];
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = (int *)piVar1[0x11];
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = (int *)piVar1[0xf];
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = (int *)piVar1[0xd];
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = (int *)piVar1[0xb];
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = (int *)piVar1[9];
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = (int *)piVar1[7];
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    if (*(char *)((int)piVar1 + 0x13) < '\0') {
      unnamed_function_14769(piVar1[2]);
    }
    unnamed_function_14769(piVar1);
    piVar1 = (int *)iVar2;
  }
  iVar2 = *(int *)(param1 + 0x2c);
  *(undefined4 *)(param1 + 0x2c) = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  piVar1 = (int *)*(int *)(param1 + 0x20);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    piVar3 = (int *)piVar1[10];
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = (int *)piVar1[8];
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = (int *)piVar1[6];
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    if (*(char *)((int)piVar1 + 0x13) < '\0') {
      unnamed_function_14769(piVar1[2]);
    }
    unnamed_function_14769(piVar1);
    piVar1 = (int *)iVar2;
  }
  iVar2 = *(int *)(param1 + 0x18);
  *(undefined4 *)(param1 + 0x18) = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  if (*(char *)(param1 + 0x17) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
  }
  return;
}



/* F2450   WASM index 2450  Address 0x80293913 */

void unnamed_function_2450(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e2544;
  if ((piRam001e2544 != (int *)0x0) &&
     (iVar2 = piRam001e2544[1], piRam001e2544[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e253c;
  if ((piRam001e253c != (int *)0x0) &&
     (iVar2 = piRam001e253c[1], piRam001e253c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e2534;
  if ((piRam001e2534 != (int *)0x0) &&
     (iVar2 = piRam001e2534[1], piRam001e2534[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2451   WASM index 2451  Address 0x80293a20 */

void unnamed_function_2451(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e254c;
  if ((piRam001e254c != (int *)0x0) &&
     (iVar2 = piRam001e254c[1], piRam001e254c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2452   WASM index 2452  Address 0x80293a7d */

void unnamed_function_2452(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e2558;
  param1_01 = iRam001e2550;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e2550 = param1_01;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e2550;
  }
  iRam001e2550 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F2453   WASM index 2453  Address 0x80293ae0 */

void unnamed_function_2453(undefined4 param1)

{
  if (iRam001e256c < 0) {
    unnamed_function_14769(uRam001e2564);
  }
  return;
}



/* F2454   WASM index 2454  Address 0x80293b06 */

void unnamed_function_2454(int *param1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  piVar1 = piRam001e2548;
  if (piRam001e2548 == (int *)0x0) {
    puVar4 = (undefined4 *)export::_Znwm(0x68);
    *puVar4 = 0x17430c;
    *(undefined8 *)(puVar4 + 1) = 0;
    puVar7 = puVar4 + 4;
    memory_fill(0,0x58,0,puVar7);
    param1[1] = (int)puVar4;
    *param1 = (int)puVar7;
    piVar5 = (int *)export::_Znwm(0x14);
    piVar5[4] = (int)puVar4;
    piVar5[3] = (int)puVar7;
    *piVar5 = 0x17b3f8;
    piVar5[1] = 0;
    piVar1 = piRam001e254c;
    piVar5[2] = 0;
    piRam001e2548 = piVar5 + 3;
    piRam001e254c = piVar5;
    puVar4[1] = puVar4[1] + 1;
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_10 = uRam001e2564;
    iStack_c = iRam001e2568;
    if (-1 < cRam001e256f) {
      uStack_10 = 0x1e2564;
      iStack_c = (int)cRam001e256f;
    }
    uStack_38 = CONCAT44(iStack_c,uStack_10);
    unnamed_function_1608(&pcStack_8,&uStack_38);
    puVar4[1] = puVar4[1] + 1;
    iStack_14 = 0x17b40c;
    uStack_18 = 0x992;
    puStack_20 = (undefined4 *)export::_Znwm(8);
    pcVar2 = pcStack_8;
    puStack_20[1] = puVar4;
    *puStack_20 = puVar7;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        unnamed_function_2455(&puStack_20,pcStack_8 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_20);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
        *puVar6 = CONCAT44(uStack_1c,puStack_20);
        *(undefined4 *)(puVar6 + 1) = uStack_18;
        *(int *)((int)puVar6 + 0xc) = iStack_14;
        if (*(int *)(iStack_14 + 4) != 0) {
          uStack_18 = 0;
          iStack_14 = 0x1743cc;
        }
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcVar2 + 0x1c) = (int)puVar6 - *(int *)(pcVar2 + 0x18) >> 4;
    }
    puVar4[1] = puVar4[1] + 1;
    iVar3 = 0x17b41c;
    iStack_24 = 0x17b41c;
    uStack_28 = 0x993;
    puStack_30 = (undefined4 *)export::_Znwm(8);
    puStack_30[1] = puVar4;
    *puStack_30 = puVar7;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\x01') {
        unnamed_function_2456(&puStack_30,pcStack_8 + 0xc);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x24,&puStack_30);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar6 + 0xc) = 0x17b41c;
        *puVar6 = CONCAT44(uStack_2c,puStack_30);
        *(undefined4 *)(puVar6 + 1) = 0x993;
        iStack_24 = 0x1743cc;
        uStack_28 = 0;
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcStack_8 + 0x28) = (int)puVar6 - *(int *)(pcStack_8 + 0x24) >> 4;
      iVar3 = iStack_24;
    }
    if (*(uint *)(iVar3 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_30);
    }
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
    }
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piStack_4[2];
      if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  else {
    *param1 = *piRam001e2548;
    iVar3 = piVar1[1];
    param1[1] = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  return;
}



/* F2455   WASM index 2455  Address 0x80293eb9 */

void unnamed_function_2455(undefined4 *param1,int *param2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 param1_00;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined8 *apuStack_80 [4];
  undefined8 uStack_70;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  char acStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  param1_00 = *param1;
  uStack_8 = 0;
  uStack_10 = 0;
  puVar6 = (undefined4 *)*param2;
  if (puVar6 == (undefined4 *)0x0) {
    uStack_3c = 0;
    uStack_40 = 0;
  }
  else {
    uStack_3c = puVar6[1];
    uStack_40 = *puVar6;
  }
  uStack_70 = CONCAT44(uStack_3c,uStack_40);
  unnamed_function_7018(acStack_38,&uStack_70,&uStack_10);
  iVar8 = (int)uStack_8._3_1_;
  iVar7 = uStack_10._4_4_;
  if (-1 < iVar8) {
    iVar7 = iVar8;
  }
  if ((iVar7 == 0) && (acStack_38[0] == '\x05')) {
    unnamed_function_241(0x1e2520,acStack_38);
  }
  else {
    apuStack_80[0] = (undefined8 *)uStack_10;
    if (-1 < iVar8) {
      apuStack_80[0] = &uStack_10;
    }
    unnamed_function_7048(2,0x136e25,apuStack_80);
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    piStack_54 = (int *)0x0;
    uStack_68 = 5;
    piStack_44 = (int *)export::_Znwm(0x18);
    piStack_44[5] = 0;
    *piStack_44 = 0x174360;
    *(undefined1 (*) [16])(piStack_44 + 1) = ZEXT816(0);
    piStack_48 = piStack_44 + 3;
    unnamed_function_240(0x1e2520,&uStack_68);
    piVar5 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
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
  }
  iVar7 = iRam001e2534;
  uVar1 = uRam001e2530;
  auStack_a8 = auRam001e2520;
  uStack_68 = auRam001e2520[0];
  uStack_67 = auRam001e2520._1_7_;
  uStack_60 = auRam001e2520._8_8_;
  uStack_58 = uRam001e2530;
  piStack_54 = (int *)iRam001e2534;
  if (iRam001e2534 != 0) {
    *(int *)(iRam001e2534 + 4) = *(int *)(iRam001e2534 + 4) + 1;
  }
  iVar8 = iRam001e253c;
  uVar2 = uRam001e2538;
  uStack_50 = uRam001e2538;
  piStack_4c = (int *)iRam001e253c;
  if (iRam001e253c != 0) {
    *(int *)(iRam001e253c + 4) = *(int *)(iRam001e253c + 4) + 1;
  }
  iVar4 = iRam001e2544;
  uVar3 = uRam001e2540;
  piStack_48 = (int *)uRam001e2540;
  piStack_44 = (int *)iRam001e2544;
  if (iRam001e2544 != 0) {
    *(int *)(iRam001e2544 + 4) = *(int *)(iRam001e2544 + 4) + 1;
  }
  uStack_88 = CONCAT44(iVar4,uVar3);
  auStack_98._4_4_ = iVar7;
  auStack_98._0_4_ = uVar1;
  auStack_98._8_4_ = uVar2;
  auStack_98._12_4_ = iVar8;
  unnamed_function_178(param1_00,auStack_a8);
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
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return;
}



/* F2456   WASM index 2456  Address 0x802942e4 */

void unnamed_function_2456(undefined4 *param1,int *param2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 param1_00;
  int iVar7;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  int aiStack_60 [4];
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  param1_00 = *param1;
  aiStack_60[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_60[0] = (int)param2;
  }
  unnamed_function_7048(2,0x136e25,aiStack_60);
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  unnamed_function_240(0x1e2520,auStack_28);
  piVar6 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar1 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar7 = *(int *)(uVar1 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  iVar7 = iRam001e2534;
  uVar1 = uRam001e2530;
  auStack_88 = auRam001e2520;
  auStack_50 = auRam001e2520;
  uStack_40 = uRam001e2530;
  iStack_3c = iRam001e2534;
  if (iRam001e2534 != 0) {
    *(int *)(iRam001e2534 + 4) = *(int *)(iRam001e2534 + 4) + 1;
  }
  iVar3 = iRam001e253c;
  uVar2 = uRam001e2538;
  uStack_38 = uRam001e2538;
  iStack_34 = iRam001e253c;
  if (iRam001e253c != 0) {
    *(int *)(iRam001e253c + 4) = *(int *)(iRam001e253c + 4) + 1;
  }
  iVar5 = iRam001e2544;
  uVar4 = uRam001e2540;
  uStack_30 = uRam001e2540;
  iStack_2c = iRam001e2544;
  if (iRam001e2544 != 0) {
    *(int *)(iRam001e2544 + 4) = *(int *)(iRam001e2544 + 4) + 1;
  }
  uStack_68 = CONCAT44(iVar5,uVar4);
  auStack_78._4_4_ = iVar7;
  auStack_78._0_4_ = uVar1;
  auStack_78._8_4_ = uVar2;
  auStack_78._12_4_ = iVar3;
  unnamed_function_178(param1_00,auStack_88);
  return;
}



/* F2457   WASM index 2457  Address 0x8029455e */

void unnamed_function_2457(undefined8 *param1,int param2)

{
  undefined8 *puVar1;
  undefined4 auStack_c [2];
  char cStack_1;
  
  if (param2 < 10) {
    export::_ZNSt3__29to_stringEi(auStack_c,param2);
    puVar1 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_c,0,0x16717c,1);
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar1 + 1);
    *param1 = *puVar1;
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 1) = 0;
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
  }
  else {
    export::_ZNSt3__29to_stringEi(param1,param2);
  }
  return;
}



/* F2458   WASM index 2458  Address 0x802945dc */

void unnamed_function_2458(undefined8 *param1,int param2,int param3)

{
  bool bVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  uint param7;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  int iStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 auStack_c [2];
  char cStack_1;
  
  if (param2 < 10) {
    export::_ZNSt3__29to_stringEi(auStack_c,param2);
    puVar2 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_c,0,0x16717c,1);
    iStack_30 = *(int *)(puVar2 + 1);
    uStack_38 = *puVar2;
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 1) = 0;
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
  }
  else {
    export::_ZNSt3__29to_stringEi(&uStack_38,param2);
  }
  puVar2 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&uStack_38,0,0x148692,4);
  uVar7 = *(uint *)(puVar2 + 1);
  uVar8 = *puVar2;
  *puVar2 = 0;
  *(undefined4 *)(puVar2 + 1) = 0;
  iVar3 = (uVar7 & 0x7fffffff) - 1;
  uStack_20._3_1_ = (char)(uVar7 >> 0x18);
  bVar1 = -1 < uStack_20._3_1_;
  if (bVar1) {
    iVar3 = 10;
  }
  uStack_28._4_4_ = (int)((ulonglong)uVar8 >> 0x20);
  iVar4 = uStack_28._4_4_;
  if (bVar1) {
    iVar4 = (int)uStack_20._3_1_;
  }
  uStack_28 = uVar8;
  uStack_20 = uVar7;
  if (iVar3 == iVar4) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_28,iVar3,1,iVar3,iVar3,0,1,0x1487a9);
  }
  else {
    uStack_28._0_4_ = (undefined8 *)uVar8;
    puVar2 = (undefined8 *)uStack_28;
    if (bVar1) {
      puVar2 = &uStack_28;
    }
    *(undefined1 *)((int)puVar2 + iVar4) = 0x5f;
    iVar4 = iVar4 + 1;
    if ((int)uStack_20 < 0) {
      uStack_28 = CONCAT44(iVar4,(undefined8 *)uStack_28);
    }
    else {
      uStack_20 = CONCAT13((char)iVar4,(undefined3)uStack_20) & 0x7fffffff;
    }
    *(undefined1 *)(iVar4 + (int)puVar2) = 0;
  }
  uStack_10 = uStack_20;
  uStack_18 = uStack_28;
  uStack_28 = 0;
  uStack_20 = 0;
  if (param3 < 10) {
    export::_ZNSt3__29to_stringEi(auStack_c,param3);
    puVar2 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_c,0,0x16717c,1);
    uStack_40 = *(int *)(puVar2 + 1);
    uStack_48 = *puVar2;
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 1) = 0;
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
  }
  else {
    export::_ZNSt3__29to_stringEi(&uStack_48,param3);
  }
  uVar7 = (uint)uStack_40._3_1_;
  puVar2 = (undefined8 *)uStack_48;
  if (-1 < (int)uVar7) {
    puVar2 = &uStack_48;
  }
  param7 = uStack_48._4_4_;
  if (-1 < (int)uVar7) {
    param7 = uVar7;
  }
  iVar3 = (uStack_10 & 0x7fffffff) - 1;
  iVar4 = (int)uStack_10._3_1_;
  if (-1 < iVar4) {
    iVar3 = 10;
  }
  iVar6 = uStack_18._4_4_;
  if (-1 < iVar4) {
    iVar6 = iVar4;
  }
  if ((uint)(iVar3 - iVar6) < param7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_18,iVar3,(param7 + iVar6) - iVar3,iVar6,iVar6,0,param7,puVar2);
  }
  else if (param7 != 0) {
    puVar5 = (undefined8 *)uStack_18;
    if (-1 < iVar4) {
      puVar5 = &uStack_18;
    }
    if (param7 != 0) {
      memory_copy(0,0,param7,puVar2,iVar6 + (int)puVar5);
    }
    iVar6 = param7 + iVar6;
    if ((int)uStack_10 < 0) {
      uStack_18 = CONCAT44(iVar6,(undefined8 *)uStack_18);
    }
    else {
      uStack_10 = CONCAT13((char)iVar6,(undefined3)uStack_10) & 0x7fffffff;
    }
    *(undefined1 *)(iVar6 + (int)puVar5) = 0;
  }
  *(uint *)(param1 + 1) = uStack_10;
  *param1 = uStack_18;
  uStack_18 = 0;
  uStack_10 = 0;
  if (uStack_40 < 0) {
    unnamed_function_14769((undefined8 *)uStack_48);
    if ((int)uStack_10 < 0) {
      unnamed_function_14769((undefined8 *)uStack_18);
    }
  }
  if ((int)uStack_20 < 0) {
    unnamed_function_14769((undefined8 *)uStack_28);
  }
  if (iStack_30 < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  return;
}



/* F2459   WASM index 2459  Address 0x80294914 */

void unnamed_function_2459(undefined8 *param1,int param2,int param3)

{
  bool bVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  uint param7;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  int iStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (param2 < 10) {
    export::_ZNSt3__29to_stringEi(&uStack_10,param2);
    puVar2 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&uStack_10,0,0x16717c,1);
    iStack_38 = *(int *)(puVar2 + 1);
    uStack_40 = *puVar2;
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 1) = 0;
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
  }
  else {
    export::_ZNSt3__29to_stringEi(&uStack_40,param2);
  }
  puVar2 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&uStack_40,0,0x14864a,0xe);
  uVar7 = *(uint *)(puVar2 + 1);
  uVar8 = *puVar2;
  *puVar2 = 0;
  *(undefined4 *)(puVar2 + 1) = 0;
  iVar3 = (uVar7 & 0x7fffffff) - 1;
  uStack_28._3_1_ = (char)(uVar7 >> 0x18);
  bVar1 = -1 < uStack_28._3_1_;
  if (bVar1) {
    iVar3 = 10;
  }
  uStack_30._4_4_ = (int)((ulonglong)uVar8 >> 0x20);
  iVar4 = uStack_30._4_4_;
  if (bVar1) {
    iVar4 = (int)uStack_28._3_1_;
  }
  uStack_30 = uVar8;
  uStack_28 = uVar7;
  if (iVar3 == iVar4) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_30,iVar3,1,iVar3,iVar3,0,1,0x1487a9);
  }
  else {
    uStack_30._0_4_ = (undefined8 *)uVar8;
    puVar2 = (undefined8 *)uStack_30;
    if (bVar1) {
      puVar2 = &uStack_30;
    }
    *(undefined1 *)((int)puVar2 + iVar4) = 0x5f;
    iVar4 = iVar4 + 1;
    if ((int)uStack_28 < 0) {
      uStack_30 = CONCAT44(iVar4,(undefined8 *)uStack_30);
    }
    else {
      uStack_28 = CONCAT13((char)iVar4,(undefined3)uStack_28) & 0x7fffffff;
    }
    *(undefined1 *)(iVar4 + (int)puVar2) = 0;
  }
  uStack_18 = uStack_28;
  uStack_20 = uStack_30;
  uStack_30 = 0;
  uStack_28 = 0;
  if (param3 < 10) {
    export::_ZNSt3__29to_stringEi(&uStack_10,param3);
    puVar2 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&uStack_10,0,0x16717c,1);
    uStack_48 = *(int *)(puVar2 + 1);
    uStack_50 = *puVar2;
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 1) = 0;
    if (uStack_8._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
  }
  else {
    export::_ZNSt3__29to_stringEi(&uStack_50,param3);
  }
  uVar7 = (uint)uStack_48._3_1_;
  puVar2 = (undefined8 *)uStack_50;
  if (-1 < (int)uVar7) {
    puVar2 = &uStack_50;
  }
  param7 = uStack_50._4_4_;
  if (-1 < (int)uVar7) {
    param7 = uVar7;
  }
  iVar3 = (uStack_18 & 0x7fffffff) - 1;
  iVar4 = (int)uStack_18._3_1_;
  if (-1 < iVar4) {
    iVar3 = 10;
  }
  iVar6 = uStack_20._4_4_;
  if (-1 < iVar4) {
    iVar6 = iVar4;
  }
  if ((uint)(iVar3 - iVar6) < param7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar3,(param7 + iVar6) - iVar3,iVar6,iVar6,0,param7,puVar2);
  }
  else if (param7 != 0) {
    puVar5 = (undefined8 *)uStack_20;
    if (-1 < iVar4) {
      puVar5 = &uStack_20;
    }
    if (param7 != 0) {
      memory_copy(0,0,param7,puVar2,iVar6 + (int)puVar5);
    }
    iVar6 = param7 + iVar6;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar6,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar6,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)(iVar6 + (int)puVar5) = 0;
  }
  uVar7 = uStack_18;
  uVar8 = uStack_20;
  uStack_8 = uStack_18;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  iVar3 = (uVar7 & 0x7fffffff) - 1;
  uStack_8._3_1_ = (char)(uVar7 >> 0x18);
  bVar1 = -1 < uStack_8._3_1_;
  if (bVar1) {
    iVar3 = 10;
  }
  uStack_10._4_4_ = (int)((ulonglong)uVar8 >> 0x20);
  iVar4 = uStack_10._4_4_;
  if (bVar1) {
    iVar4 = (int)uStack_8._3_1_;
  }
  uStack_10 = uVar8;
  uStack_8 = uVar7;
  if ((uint)(iVar3 - iVar4) < 0xd) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,iVar3,(iVar4 - iVar3) + 0xd,iVar4,iVar4,0,0xd,0x144449);
  }
  else {
    uStack_10._0_4_ = (undefined8 *)uVar8;
    puVar2 = (undefined8 *)uStack_10;
    if (bVar1) {
      puVar2 = &uStack_10;
    }
    *(ulonglong *)((int)puVar2 + iVar4 + 5) = CONCAT53(uRam00144451,uRam0014444e);
    *(ulonglong *)((int)puVar2 + iVar4) = CONCAT35(uRam0014444e,uRam00144449);
    iVar4 = iVar4 + 0xd;
    if ((int)uVar7 < 0) {
      uStack_10 = CONCAT44(iVar4,(undefined8 *)uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar4,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar4 + (int)puVar2) = 0;
  }
  *(uint *)(param1 + 1) = uStack_8;
  *param1 = uStack_10;
  uStack_10 = 0;
  uStack_8 = 0;
  if (uStack_48 < 0) {
    unnamed_function_14769((undefined8 *)uStack_50);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  if ((int)uStack_28 < 0) {
    unnamed_function_14769((undefined8 *)uStack_30);
  }
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  return;
}



/* F2460   WASM index 2460  Address 0x80294d17 */

void unnamed_function_2460(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001e2570;
  if (iRam001e2570 != 0) {
    if (iRam001e2574 != 0) {
      iVar2 = iRam001e2574 * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001e2574 = (iVar1 - iRam001e2570) / 0xc;
    unnamed_function_14769(iRam001e2570);
  }
  return;
}



/* F2461   WASM index 2461  Address 0x80294d9b */

void unnamed_function_2461(int *param1,double param2)

{
  uint uVar1;
  int iVar2;
  undefined4 param3;
  undefined4 uVar3;
  double dVar4;
  double adStack_40 [2];
  undefined1 auStack_30 [48];
  
  uVar3 = 0x140d1d;
  if (9007199254740992.0 <= ABS(param2)) {
    uVar3 = 0x14044e;
  }
  if (0.0 <= param2) {
    dVar4 = FLOOR(param2);
  }
  else {
    dVar4 = CEIL(param2);
  }
  param3 = 0x14044e;
  if (dVar4 == param2) {
    param3 = uVar3;
  }
  adStack_40[0] = param2;
  unnamed_function_14718(auStack_30,0x28,param3,adStack_40);
  uVar1 = unnamed_function_14745(auStack_30);
  if (uVar1 < 0x7fffffef) {
    if (uVar1 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar1;
    }
    else {
      iVar2 = export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar1 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar1;
      *param1 = iVar2;
      param1 = (int *)iVar2;
    }
    if (uVar1 != 0) {
      memory_copy(0,0,uVar1,auStack_30,param1);
    }
    *(undefined1 *)((int)param1 + uVar1) = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F2462   WASM index 2462  Address 0x80294e63 */

void unnamed_function_2462(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e2584;
  param1_01 = iRam001e257c;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e257c = param1_01;
    unnamed_function_2463(param1_00 + 2);
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e257c;
  }
  iRam001e257c = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F2463   WASM index 2463  Address 0x80294eb6 */

void unnamed_function_2463(int param1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)*(int *)(param1 + 0x14);
  while (piVar3 != (int *)0x0) {
    iVar2 = *piVar3;
    piVar1 = (int *)piVar3[5];
    if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(piVar3);
    piVar3 = (int *)iVar2;
  }
  iVar2 = *(int *)(param1 + 0xc);
  *(undefined4 *)(param1 + 0xc) = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  piVar3 = *(int **)(param1 + 8);
  if ((piVar3 != (int *)0x0) &&
     ((iVar2 = piVar3[2], iVar2 == 0 || (piVar3[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
  }
  return;
}



/* F2464   WASM index 2464  Address 0x80294f80 */

void unnamed_function_2464(int *param1,int *param2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = *param1;
  *param1 = 0;
  iVar2 = *param2;
  *param2 = 0;
  iVar3 = *param1;
  *param1 = iVar2;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  iVar2 = *param2;
  *param2 = iVar1;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  iVar1 = param1[1];
  param1[1] = param2[1];
  param2[1] = iVar1;
  iVar1 = param1[3];
  param1[3] = param2[3];
  iVar2 = param1[2];
  param1[2] = param2[2];
  iVar3 = param1[4];
  param1[4] = param2[4];
  param2[3] = iVar1;
  param2[2] = iVar2;
  param2[4] = iVar3;
  if (param1[3] != 0) {
    uVar4 = *(uint *)(param1[2] + 4);
    uVar5 = param1[1];
    if ((uVar5 & uVar5 - 1) == 0) {
      uVar4 = uVar4 & uVar5 - 1;
    }
    else if (uVar5 <= uVar4) {
      uVar4 = uVar4 % uVar5;
    }
    *(int **)(*param1 + uVar4 * 4) = param1 + 2;
  }
  if (iVar1 != 0) {
    uVar4 = *(uint *)(param2[2] + 4);
    uVar5 = param2[1];
    if ((uVar5 & uVar5 - 1) == 0) {
      uVar4 = uVar4 & uVar5 - 1;
    }
    else if (uVar5 <= uVar4) {
      uVar4 = uVar4 % uVar5;
    }
    *(int **)(*param2 + uVar4 * 4) = param2 + 2;
  }
  return;
}



/* F2465   WASM index 2465  Address 0x802950e9 */

void unnamed_function_2465(int *param1,int *param2,double *param3)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  double dVar9;
  undefined1 uVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int aiStack_24 [2];
  int iStack_1c;
  undefined8 uStack_18;
  char cStack_10;
  double *pdStack_8;
  int *piStack_4;
  
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))(0x13d049,0xb,2);
  }
  uVar7 = uRam001e2580;
  iVar5 = *param2;
  if (iVar5 == 0) {
    param1[0] = 0;
    param1[1] = 0;
    goto code_r0x80295940;
  }
  if ((uRam001e2580 != 0) && (uRam001e2588 != 0)) {
    uStack_18 = (double)CONCAT44(uStack_18._4_4_,iVar5);
    uVar3 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_18,4);
    uVar1 = popcnt(uVar7);
    if (uVar1 < 2) {
      uVar15 = uVar3 & uVar7 - 1;
    }
    else {
      uVar15 = uVar3;
      if (uVar7 <= uVar3) {
        uVar15 = uVar3 % uVar7;
      }
    }
    piVar2 = *(int **)(iRam001e257c + uVar15 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar14 = piVar2[1];
        if (uVar14 == uVar3) {
          if (piVar2[2] == iVar5) goto code_r0x8029527d;
        }
        else {
          if (uVar1 < 2) {
            uVar14 = uVar14 & uVar7 - 1;
          }
          else if (uVar7 <= uVar14) {
            uVar14 = uVar14 % uVar7;
          }
          if (uVar15 != uVar14) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = piRam001e2584;
  if (piRam001e2584 != (int *)0x0) {
    do {
      if ((piVar2[4] == 0) || (*(int *)(piVar2[4] + 4) == -1)) {
        piVar12 = (int *)*piVar2;
        unnamed_function_170(&uStack_18,0x1e257c,piVar2);
        iVar5 = (int)uStack_18;
        uStack_18 = (double)((ulonglong)uStack_18 & 0xffffffff00000000);
        piVar2 = piVar12;
        if (iVar5 != 0) {
          if (cStack_10 == '\x01') {
            unnamed_function_2463(iVar5 + 8);
          }
          unnamed_function_14769(iVar5);
        }
      }
      else {
        piVar2 = (int *)*piVar2;
      }
    } while (piVar2 != (int *)0x0);
    iVar5 = *param2;
  }
code_r0x8029527d:
  pdStack_8 = (double *)&iStack_1c;
  piStack_4 = (int *)0x1e257c;
  uVar3 = 0;
  aiStack_24[0] = iVar5;
  iStack_1c = iVar5;
  uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(aiStack_24,4);
  uVar7 = uRam001e2580;
  if (uRam001e2580 != 0) {
    uVar3 = uRam001e2580 - 1 & uVar1;
    uVar15 = popcnt(uRam001e2580);
    if ((1 < uVar15) && (uVar3 = uVar1, uRam001e2580 <= uVar1)) {
      uVar3 = uVar1 % uRam001e2580;
    }
    puVar11 = *(undefined4 **)(iRam001e257c + uVar3 * 4);
    if ((puVar11 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar11, piVar2 != (int *)0x0)) {
      do {
        uVar14 = piVar2[1];
        if (uVar1 == uVar14) {
          if (piVar2[2] == iVar5) {
            uVar10 = 0;
            goto code_r0x80295586;
          }
        }
        else {
          if (uVar15 < 2) {
            uVar14 = uVar14 & uRam001e2580 - 1;
          }
          else if (uRam001e2580 <= uVar14) {
            uVar14 = uVar14 % uRam001e2580;
          }
          if (uVar14 != uVar3) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x28);
  piVar2[9] = 0x3f800000;
  iVar5 = *(int *)pdStack_8;
  piVar2[3] = 0;
  piVar2[4] = 0;
  *(undefined1 (*) [16])(piVar2 + 5) = ZEXT816(0);
  piVar2[1] = uVar1;
  *piVar2 = 0;
  piVar2[2] = iVar5;
  if (fRam001e258c * (float)uVar7 < (float)(uRam001e2588 + 1)) {
    uVar3 = 2;
    uVar15 = (uint)((uVar7 & uVar7 - 1) != 0 || uVar7 < 3) | uVar7 << 1;
    uVar14 = (uint)CEIL((float)(uRam001e2588 + 1) / fRam001e258c);
    if (uVar15 <= uVar14) {
      uVar15 = uVar14;
    }
    if ((uVar15 != 1) && (uVar3 = uVar15, (uVar15 & uVar15 - 1) != 0)) {
      uVar3 = export::_ZNSt3__212__next_primeEm(uVar15);
      uVar7 = uRam001e2580;
    }
    if (uVar7 < uVar3) {
code_r0x802954ad:
      unnamed_function_207(0x1e257c,uVar3);
    }
    else if (uVar3 < uVar7) {
      uVar15 = (uint)CEIL((float)uRam001e2588 / fRam001e258c);
      if ((uVar7 < 3) || (uVar14 = popcnt(uVar7), 1 < uVar14)) {
        uVar15 = export::_ZNSt3__212__next_primeEm(uVar15);
      }
      else {
        iVar5 = clz(uVar15 - 1);
        if (1 < uVar15) {
          uVar15 = 1 << (0x20U - iVar5 & 0x1f);
        }
      }
      if (uVar3 <= uVar15) {
        uVar3 = uVar15;
      }
      if (uVar3 < uVar7) goto code_r0x802954ad;
    }
    uVar7 = uRam001e2580;
    if ((uRam001e2580 & uRam001e2580 - 1) == 0) {
      uVar3 = uRam001e2580 - 1 & uVar1;
    }
    else {
      uVar3 = uVar1;
      if (uRam001e2580 <= uVar1) {
        uVar3 = uVar1 % uRam001e2580;
      }
    }
  }
  iVar5 = iRam001e257c;
  puVar11 = (undefined4 *)(iRam001e257c + uVar3 * 4);
  piVar12 = (int *)*puVar11;
  if (piVar12 == (int *)0x0) {
    *piVar2 = (int)piRam001e2584;
    piRam001e2584 = piVar2;
    *puVar11 = 0x1e2584;
    if (*piVar2 != 0) {
      uVar3 = *(uint *)(*piVar2 + 4);
      if ((uVar7 & uVar7 - 1) == 0) {
        uVar3 = uVar3 & uVar7 - 1;
      }
      else if (uVar7 <= uVar3) {
        uVar3 = uVar3 % uVar7;
      }
      *(int **)(iVar5 + uVar3 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar12;
    *piVar12 = (int)piVar2;
  }
  uRam001e2588 = uRam001e2588 + 1;
  uVar10 = 1;
code_r0x80295586:
  uStack_18 = (double)CONCAT44(CONCAT31(uStack_18._5_3_,uVar10),piVar2);
  iVar5 = 0;
  if (piVar2[4] == 0) {
    piVar12 = (int *)0x0;
    iVar5 = 0;
  }
  else {
    piVar12 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar2[4]);
    if (piVar12 == (int *)0x0) {
      piVar12 = (int *)0x0;
    }
    else {
      iVar5 = piVar2[3];
    }
  }
  iVar13 = *param2;
  if (iVar5 != iVar13) {
    if (piVar2[8] != 0) {
      piVar8 = (int *)piVar2[7];
      while (piVar8 != (int *)0x0) {
        iVar5 = *piVar8;
        piVar6 = (int *)piVar8[5];
        if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar13 = piVar6[2];
          if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        unnamed_function_14769(piVar8);
        piVar8 = (int *)iVar5;
      }
      piVar2[7] = 0;
      if ((piVar2[6] != 0) && (iVar5 = piVar2[6] << 2, iVar5 != 0)) {
        memory_fill(0,iVar5,0,piVar2[5]);
      }
      piVar2[8] = 0;
      iVar13 = *param2;
    }
    iVar5 = param2[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + 1;
    }
    piVar2[3] = iVar13;
    piVar8 = (int *)piVar2[4];
    piVar2[4] = iVar5;
    if ((piVar8 != (int *)0x0) &&
       ((iVar5 = piVar8[2], iVar5 == 0 || (piVar8[2] = iVar5 + -1, iVar5 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar7 = piVar2[6];
  if ((uVar7 != 0) && (piVar2[8] != 0)) {
    uVar3 = 0;
    dVar9 = *param3;
    if (dVar9 != 0.0) {
      uStack_18 = dVar9;
      uVar3 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_18,8);
    }
    uVar1 = uVar3 & uVar7 - 1;
    uVar15 = popcnt(uVar7);
    if ((1 < uVar15) && (uVar1 = uVar3, uVar7 <= uVar3)) {
      uVar1 = uVar3 % uVar7;
    }
    piVar8 = *(int **)(piVar2[5] + uVar1 * 4);
    if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
      do {
        uVar14 = piVar8[1];
        if (uVar3 == uVar14) {
          if (*(double *)(piVar8 + 2) == dVar9) {
            *param1 = piVar8[4];
            iVar5 = piVar8[5];
            param1[1] = iVar5;
            if (iVar5 != 0) {
              *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            }
            goto code_r0x802958f2;
          }
        }
        else {
          if (uVar15 < 2) {
            uVar14 = uVar14 & uVar7 - 1;
          }
          else if (uVar7 <= uVar14) {
            uVar14 = uVar14 % uVar7;
          }
          if (uVar14 != uVar1) break;
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
  }
  iVar5 = unnamed_function_2466(*param2,param3);
  param1[0] = 0;
  param1[1] = 0;
  if (iVar5 == 0) {
    iVar5 = 0;
    iVar13 = 0;
  }
  else {
    unnamed_function_2497(&uStack_18,iVar5,param3,(uint)*(byte *)(*param2 + 4));
    param1[1] = uStack_18._4_4_;
    *param1 = (int)uStack_18;
    iVar5 = uStack_18._4_4_;
    iVar13 = (int)uStack_18;
  }
  iVar4 = unnamed_function_2514(param3);
  if (iVar4 == 0) {
    pdStack_8 = param3;
    piStack_4 = piVar2 + 5;
    unnamed_function_2467(&uStack_18,&piStack_4,param3,&pdStack_8);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    *(int *)((int)uStack_18 + 0x10) = iVar13;
    piVar2 = *(int **)((int)uStack_18 + 0x14);
    *(int *)((int)uStack_18 + 0x14) = iVar5;
    if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
code_r0x802958f2:
  if ((piVar12 != (int *)0x0) && (iVar5 = piVar12[1], piVar12[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar5 = piVar12[2];
    if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
code_r0x80295940:
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))(0,0,0xffffffff);
  }
  return;
}



/* F2466   WASM index 2466  Address 0x80295962 */

undefined4 unnamed_function_2466(int param1,int param2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = *(uint *)(param1 + 0xc);
  if ((uVar1 != 0) && (*(int *)(param1 + 0x14) != 0)) {
    uVar2 = *(uint *)(param2 + 8);
    uVar5 = uVar2 & uVar1 - 1;
    uVar6 = popcnt(uVar1);
    if ((1 < uVar6) && (uVar5 = uVar2, uVar1 <= uVar2)) {
      uVar5 = uVar2 % uVar1;
    }
    piVar3 = *(int **)(*(int *)(param1 + 8) + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar4 = piVar3[1];
        if (uVar4 == uVar2) {
          if (piVar3[2] == uVar2) {
            return piVar3 + 3;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar4 = uVar4 & uVar1 - 1;
          }
          else if (uVar1 <= uVar4) {
            uVar4 = uVar4 % uVar1;
          }
          if (uVar4 != uVar5) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
    uVar2 = *(uint *)(param2 + 0xc);
    uVar5 = uVar2 & uVar1 - 1;
    if ((1 < uVar6) && (uVar5 = uVar2, uVar1 <= uVar2)) {
      uVar5 = uVar2 % uVar1;
    }
    piVar3 = *(int **)(*(int *)(param1 + 8) + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar4 = piVar3[1];
        if (uVar4 == uVar2) {
          if (piVar3[2] == uVar2) {
            return piVar3 + 3;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar4 = uVar4 & uVar1 - 1;
          }
          else if (uVar1 <= uVar4) {
            uVar4 = uVar4 % uVar1;
          }
          if (uVar4 != uVar5) {
            return 0;
          }
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  return 0;
}



/* F2467   WASM index 2467  Address 0x80295adf */

void unnamed_function_2467(undefined4 *param1,int *param2,double *param3,undefined4 *param4)

{
  uint uVar1;
  int *piVar2;
  int *param1_00;
  double dVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  double dStack_8;
  
  uVar1 = 0;
  uVar10 = 0;
  param1_00 = (int *)*param2;
  dVar3 = *param3;
  if (dVar3 != 0.0) {
    dStack_8 = dVar3;
    uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(&dStack_8,8);
  }
  uVar5 = param1_00[1];
  if (uVar5 != 0) {
    uVar10 = uVar5 - 1 & uVar1;
    uVar6 = popcnt(uVar5);
    if ((1 < uVar6) && (uVar10 = uVar1, uVar5 <= uVar1)) {
      uVar10 = uVar1 % uVar5;
    }
    puVar8 = *(undefined4 **)(*param1_00 + uVar10 * 4);
    if ((puVar8 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar8, piVar2 != (int *)0x0)) {
      do {
        uVar11 = piVar2[1];
        if (uVar1 == uVar11) {
          if (*(double *)(piVar2 + 2) == dVar3) {
            uVar4 = 0;
            goto code_r0x80295da7;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar11 = uVar11 & uVar5 - 1;
          }
          else if (uVar5 <= uVar11) {
            uVar11 = uVar11 % uVar5;
          }
          if (uVar11 != uVar10) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x18);
  piVar2[1] = uVar1;
  *piVar2 = 0;
  piVar2[4] = 0;
  piVar2[5] = 0;
  *(undefined8 *)(piVar2 + 2) = *(undefined8 *)*param4;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar5) goto code_r0x80295d0a;
  uVar10 = 2;
  uVar6 = (uint)((uVar5 & uVar5 - 1) != 0 || uVar5 < 3) | uVar5 << 1;
  uVar11 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar6 <= uVar11) {
    uVar6 = uVar11;
  }
  if ((uVar6 != 1) && (uVar10 = uVar6, (uVar6 & uVar6 - 1) != 0)) {
    uVar10 = export::_ZNSt3__212__next_primeEm(uVar6);
    uVar5 = param1_00[1];
  }
  if (uVar5 < uVar10) {
code_r0x80295cce:
    unnamed_function_207(param1_00,uVar10);
  }
  else if (uVar10 < uVar5) {
    uVar6 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar5 < 3) || (uVar11 = popcnt(uVar5), 1 < uVar11)) {
      uVar6 = export::_ZNSt3__212__next_primeEm(uVar6);
    }
    else {
      iVar7 = clz(uVar6 - 1);
      if (1 < uVar6) {
        uVar6 = 1 << (0x20U - iVar7 & 0x1f);
      }
    }
    if (uVar10 <= uVar6) {
      uVar10 = uVar6;
    }
    if (uVar10 < uVar5) goto code_r0x80295cce;
  }
  uVar5 = param1_00[1];
  if ((uVar5 & uVar5 - 1) == 0) {
    uVar10 = uVar5 - 1 & uVar1;
  }
  else {
    uVar10 = uVar1;
    if (uVar5 <= uVar1) {
      uVar10 = uVar1 % uVar5;
    }
  }
code_r0x80295d0a:
  iVar7 = *param1_00;
  puVar8 = (undefined4 *)(iVar7 + uVar10 * 4);
  piVar9 = (int *)*puVar8;
  if (piVar9 == (int *)0x0) {
    *piVar2 = param1_00[2];
    param1_00[2] = (int)piVar2;
    *puVar8 = param1_00 + 2;
    if (*piVar2 != 0) {
      uVar10 = *(uint *)(*piVar2 + 4);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar10 = uVar5 - 1 & uVar10;
      }
      else if (uVar5 <= uVar10) {
        uVar10 = uVar10 % uVar5;
      }
      *(int **)(iVar7 + uVar10 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar9;
    *piVar9 = (int)piVar2;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar4 = 1;
code_r0x80295da7:
  *(undefined1 *)(param1 + 1) = uVar4;
  *param1 = piVar2;
  return;
}



/* F2468   WASM index 2468  Address 0x80295dbb */

void unnamed_function_2468(int *param1,int *param2,double *param3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  double dVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iStack_c;
  double dStack_8;
  
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))(0x145866,0xf,2);
  }
  uVar6 = uRam001e2580;
  iVar3 = *param2;
  if (iVar3 == 0) {
    param1[0] = 0;
    param1[1] = 0;
    goto code_r0x8029608d;
  }
  if ((uRam001e2580 != 0) && (iRam001e2588 != 0)) {
    iStack_c = iVar3;
    uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(&iStack_c,4);
    uVar8 = uVar1 & uVar6 - 1;
    uVar11 = popcnt(uVar6);
    if ((1 < uVar11) && (uVar8 = uVar1, uVar6 <= uVar1)) {
      uVar8 = uVar1 % uVar6;
    }
    piVar4 = *(int **)(iRam001e257c + uVar8 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      do {
        uVar9 = piVar4[1];
        if (uVar1 == uVar9) {
          if (piVar4[2] == iVar3) {
            if (piVar4[4] == 0) {
code_r0x80295eee:
              if (iVar3 != 0) break;
            }
            else {
              piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar4[4]);
              iVar3 = *param2;
              if (piVar2 == (int *)0x0) goto code_r0x80295eee;
              iVar5 = piVar4[3];
              iVar10 = piVar2[1];
              piVar2[1] = iVar10 + -1;
              if (iVar10 == 0) {
                (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
                iVar10 = piVar2[2];
                if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                }
              }
              if (iVar5 != iVar3) break;
            }
            uVar6 = piVar4[6];
            if ((uVar6 != 0) && (piVar4[8] != 0)) {
              uVar8 = 0;
              dVar7 = *param3;
              if (dVar7 != 0.0) {
                dStack_8 = dVar7;
                uVar8 = export::_ZNSt3__213__hash_memoryEPKvm(&dStack_8,8);
              }
              uVar1 = uVar8 & uVar6 - 1;
              uVar11 = popcnt(uVar6);
              if ((1 < uVar11) && (uVar1 = uVar8, uVar6 <= uVar8)) {
                uVar1 = uVar8 % uVar6;
              }
              piVar4 = *(int **)(piVar4[5] + uVar1 * 4);
              if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
                goto code_r0x80295fea;
              }
            }
            break;
          }
        }
        else {
          if (uVar11 < 2) {
            uVar9 = uVar9 & uVar6 - 1;
          }
          else if (uVar6 <= uVar9) {
            uVar9 = uVar9 % uVar6;
          }
          if (uVar9 != uVar8) break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  goto code_r0x80296063;
code_r0x80295fea:
  do {
    uVar9 = piVar4[1];
    if (uVar8 == uVar9) {
      if (*(double *)(piVar4 + 2) == dVar7) {
        *param1 = piVar4[4];
        iVar3 = piVar4[5];
        param1[1] = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        goto code_r0x8029608d;
      }
    }
    else {
      if (uVar11 < 2) {
        uVar9 = uVar9 & uVar6 - 1;
      }
      else if (uVar6 <= uVar9) {
        uVar9 = uVar9 % uVar6;
      }
      if (uVar9 != uVar1) break;
    }
    piVar4 = (int *)*piVar4;
  } while (piVar4 != (int *)0x0);
code_r0x80296063:
  iVar3 = unnamed_function_2466(*param2,param3);
  if (iVar3 == 0) {
    param1[0] = 0;
    param1[1] = 0;
  }
  else {
    unnamed_function_2497(param1,iVar3,param3,(uint)*(byte *)(*param2 + 4));
  }
code_r0x8029608d:
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))(0,0,0xffffffff);
  }
  return;
}



/* F2469   WASM index 2469  Address 0x802960ae */

void unnamed_function_2469(undefined4 param1)

{
  unnamed_function_154(0x1e2590);
  return;
}



/* F2470   WASM index 2470  Address 0x802960ba */

/* WARNING: Removing unreachable block (ram,0x802964e9) */
/* WARNING: Removing unreachable block (ram,0x802964fc) */
/* WARNING: Removing unreachable block (ram,0x80296514) */
/* WARNING: Removing unreachable block (ram,0x80296520) */
/* WARNING: Removing unreachable block (ram,0x80296512) */
/* WARNING: Removing unreachable block (ram,0x80296523) */
/* WARNING: Removing unreachable block (ram,0x802964fa) */

void unnamed_function_2470(undefined4 *param1,undefined8 *param2,int param3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined8 uStack_54;
  int iStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  int iStack_14;
  char *pcStack_c;
  int *piStack_8;
  undefined4 uStack_4;
  
  if (param3 == 0) {
    unnamed_function_164(param2);
  }
  iVar3 = unnamed_function_169(0x1e2590,param2);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)export::_Znwm(0x3c);
    *puVar4 = 0x17b3dc;
    *(undefined8 *)(puVar4 + 1) = 0;
    *(undefined1 (*) [16])(puVar4 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 0xb) = ZEXT816(0);
    param1[1] = puVar4;
    *param1 = puVar4 + 3;
    uStack_4 = 0x1e2590;
    unnamed_function_1614(&pcStack_c,&uStack_4,param2,param2,param1);
    unnamed_function_2509(&pcStack_c,param2,0);
    uStack_34._0_4_ = *param1;
    uStack_34._4_4_ = (int *)param1[1];
    if (uStack_34._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_34._4_4_ + 4) = *(int *)((int)uStack_34._4_4_ + 4) + 1;
    }
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_2c,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      iStack_24 = *(int *)(param2 + 1);
      uStack_2c = *param2;
    }
    uVar6 = (undefined4)uStack_34;
    iStack_14 = 0x17b42c;
    uStack_18 = 0x994;
    puStack_20 = (undefined4 *)export::_Znwm(0x14);
    *puStack_20 = uVar6;
    puStack_20[1] = uStack_34._4_4_;
    uStack_34 = 0;
    if (iStack_24 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_20 + 2,(undefined4)uStack_2c,uStack_2c._4_4_);
    }
    else {
      puStack_20[4] = iStack_24;
      *(undefined8 *)(puStack_20 + 2) = uStack_2c;
    }
    pcVar2 = pcStack_c;
    if (*pcStack_c == '\x01') {
      if (pcStack_c[1] == '\0') {
        (**(code **)((ulonglong)uStack_18 * 4))(&puStack_20,pcStack_c + 4);
      }
    }
    else {
      if (*(int *)(pcStack_c + 0x1c) == *(int *)(pcStack_c + 0x20)) {
        puVar5 = (undefined8 *)unnamed_function_180(pcStack_c + 0x18,&puStack_20);
      }
      else {
        puVar5 = (undefined8 *)(*(int *)(pcStack_c + 0x18) + *(int *)(pcStack_c + 0x1c) * 0x10);
        *puVar5 = CONCAT44(uStack_1c,puStack_20);
        *(uint *)(puVar5 + 1) = uStack_18;
        *(int *)((int)puVar5 + 0xc) = iStack_14;
        if (*(int *)(iStack_14 + 4) != 0) {
          uStack_18 = 0;
          iStack_14 = 0x1743cc;
        }
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcVar2 + 0x1c) = (int)puVar5 - *(int *)(pcVar2 + 0x18) >> 4;
    }
    uVar6 = *param1;
    iVar3 = param1[1];
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_54,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      iStack_4c = *(int *)(param2 + 1);
      uStack_54 = *param2;
    }
    iStack_3c = 0x17b43c;
    uStack_40 = 0x995;
    puStack_48 = (undefined4 *)export::_Znwm(0x14);
    *puStack_48 = uVar6;
    puStack_48[1] = iVar3;
    if (iStack_4c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_48 + 2,(undefined4)uStack_54,uStack_54._4_4_);
    }
    else {
      puStack_48[4] = iStack_4c;
      *(undefined8 *)(puStack_48 + 2) = uStack_54;
    }
    if (*pcStack_c == '\x01') {
      if (pcStack_c[1] == '\x01') {
        (**(code **)((ulonglong)uStack_40 * 4))(&puStack_48,pcStack_c + 0xc);
      }
    }
    else {
      if (*(int *)(pcStack_c + 0x28) == *(int *)(pcStack_c + 0x2c)) {
        puVar5 = (undefined8 *)unnamed_function_180(pcStack_c + 0x24,&puStack_48);
      }
      else {
        puVar5 = (undefined8 *)(*(int *)(pcStack_c + 0x24) + *(int *)(pcStack_c + 0x28) * 0x10);
        *puVar5 = CONCAT44(uStack_44,puStack_48);
        *(uint *)(puVar5 + 1) = uStack_40;
        *(int *)((int)puVar5 + 0xc) = iStack_3c;
        if (*(int *)(iStack_3c + 4) != 0) {
          uStack_40 = 0;
          iStack_3c = 0x1743cc;
        }
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcStack_c + 0x28) = (int)puVar5 - *(int *)(pcStack_c + 0x24) >> 4;
    }
    if (*(uint *)(iStack_3c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(puStack_48);
    }
    if (iStack_4c < 0) {
      unnamed_function_14769((undefined4)uStack_54);
    }
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
    }
    if (iStack_24 < 0) {
      unnamed_function_14769((undefined4)uStack_2c);
    }
    piVar1 = uStack_34._4_4_;
    if ((uStack_34._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_34._4_4_[1], uStack_34._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_34._4_4_ + 8) * 4))(uStack_34._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if ((piStack_8 != (int *)0x0) && (iVar3 = piStack_8[1], piStack_8[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
      iVar3 = piStack_8[2];
      if ((iVar3 == 0) || (piStack_8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8 + 0x10) * 4))(piStack_8);
      }
    }
  }
  else {
    *param1 = *(undefined4 *)(iVar3 + 0x14);
    iVar3 = *(int *)(iVar3 + 0x18);
    param1[1] = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  return;
}



/* F2471   WASM index 2471  Address 0x80296615 */

void unnamed_function_2471(int *param1,int *param2)

{
  int param1_00;
  undefined8 *param1_01;
  int iVar1;
  undefined8 *puVar2;
  undefined8 *param2_00;
  int param3;
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  param1_00 = *param1;
  param1_01 = (undefined8 *)*param2;
  if ((param1_01 != (undefined8 *)0x0) &&
     (puVar2 = (undefined8 *)(param1_00 + 8), param1_01 != puVar2)) {
    iVar1 = (int)*(char *)(param1_00 + 0x13);
    if (*(char *)((int)param1_01 + 0xb) < '\0') {
      param2_00 = *(undefined8 **)(param1_00 + 8);
      if (-1 < iVar1) {
        param2_00 = puVar2;
      }
      param3 = *(int *)(param1_00 + 0xc);
      if (-1 < iVar1) {
        param3 = iVar1;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_01,param2_00,param3);
    }
    else if (iVar1 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_01,*(undefined4 *)(param1_00 + 8),*(undefined4 *)(param1_00 + 0xc));
    }
    else {
      *(undefined4 *)(param1_01 + 1) = *(undefined4 *)(param1_00 + 0x10);
      *param1_01 = *puVar2;
    }
  }
  iStack_8 = *param2;
  iStack_4 = param2[1];
  uStack_10 = *(undefined8 *)param2;
  if (iStack_4 != 0) {
    *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
  }
  unnamed_function_258(param1_00,&uStack_10);
  return;
}



/* F2472   WASM index 2472  Address 0x802966e4 */

void unnamed_function_2472(int *param1,int *param2)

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
  unnamed_function_7048(2,0x13668b,&iStack_10);
  uStack_18 = 0;
  uStack_8 = 0;
  unnamed_function_258(param1_00,&uStack_18);
  return;
}



/* F2473   WASM index 2473  Address 0x8029675b */

void unnamed_function_2473(undefined4 *param1,int *param2,int param3)

{
  undefined8 *param1_00;
  undefined4 *puVar1;
  undefined4 *******pppppppuVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 (*pauVar5) [16];
  byte *pbVar6;
  undefined8 *param1_01;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 param2_00;
  undefined1 auVar12 [16];
  uint param3_00;
  undefined8 uStack_50;
  uint uStack_48;
  undefined8 *apuStack_40 [2];
  undefined4 uStack_38;
  int iStack_34;
  undefined1 auStack_30 [4];
  int *piStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 ******ppppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar10 = 0;
  if ((((*param2 == 0) || (param3 < 1)) || (iVar3 = *(int *)(*param2 + 0xc), iVar3 == 0)) ||
     (*(int *)(iVar3 + 0x40) < param3)) {
    puVar1 = (undefined4 *)export::_Znwm(0x40);
    *puVar1 = 0x174344;
    *(undefined8 *)(puVar1 + 1) = 0;
    *(undefined1 (*) [16])(puVar1 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 0xb) = ZEXT816(0);
    puVar1[0xf] = 0;
    param1[1] = puVar1;
    *param1 = puVar1 + 3;
    uStack_4 = uStack_4 & 0xffffff;
    ppppppuStack_c = (undefined4 ******)((uint)ppppppuStack_c & 0xffffff00);
    unnamed_function_249(param1,&ppppppuStack_c);
    if (-1 < (int)uStack_4) {
      return;
    }
    unnamed_function_14769(ppppppuStack_c);
    return;
  }
  iVar3 = *(int *)(iVar3 + 0x3c) + param3 * 0x2c;
  if (*(char *)(iVar3 + -1) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)(iVar3 + -0xc),*(undefined4 *)(iVar3 + -8));
  }
  else {
    uStack_20 = *(undefined4 *)(iVar3 + -4);
    uStack_28 = *(undefined8 *)(iVar3 + -0xc);
  }
  uVar9 = (uint)uStack_20._3_1_;
  uVar11 = uStack_28._4_4_;
  if (-1 < (int)uVar9) {
    uVar11 = uVar9;
  }
  if (uVar11 != 0) {
    pbVar4 = (byte *)uStack_28;
    if (-1 < (int)uVar9) {
      pbVar4 = (byte *)&uStack_28;
    }
    pbVar6 = pbVar4;
    if (0xf < uVar11) {
      uVar9 = uVar11 & 0xfffffff0;
      do {
        pauVar5 = (undefined1 (*) [16])(pbVar4 + uVar10);
        auVar7 = *pauVar5;
        auVar8[0] = auVar7[0] + 0xbf;
        auVar8[1] = auVar7[1] + 0xbf;
        auVar8[2] = auVar7[2] + 0xbf;
        auVar8[3] = auVar7[3] + 0xbf;
        auVar8[4] = auVar7[4] + 0xbf;
        auVar8[5] = auVar7[5] + 0xbf;
        auVar8[6] = auVar7[6] + 0xbf;
        auVar8[7] = auVar7[7] + 0xbf;
        auVar8[8] = auVar7[8] + 0xbf;
        auVar8[9] = auVar7[9] + 0xbf;
        auVar8[10] = auVar7[10] + 0xbf;
        auVar8[0xb] = auVar7[0xb] + 0xbf;
        auVar8[0xc] = auVar7[0xc] + 0xbf;
        auVar8[0xd] = auVar7[0xd] + 0xbf;
        auVar8[0xe] = auVar7[0xe] + 0xbf;
        auVar8[0xf] = auVar7[0xf] + 0xbf;
        auVar12._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar12._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar8 = i8x16_lt_u(auVar12,auVar8);
        if ((auVar8[0] & 1) != 0) {
          (*pauVar5)[0] = auVar7[0] | 0x20;
        }
        if ((auVar8[1] & 1) != 0) {
          (*pauVar5)[1] = auVar7[1] | 0x20;
        }
        if ((auVar8[2] & 1) != 0) {
          (*pauVar5)[2] = auVar7[2] | 0x20;
        }
        if ((auVar8[3] & 1) != 0) {
          (*pauVar5)[3] = auVar7[3] | 0x20;
        }
        if ((auVar8[4] & 1) != 0) {
          (*pauVar5)[4] = auVar7[4] | 0x20;
        }
        if ((auVar8[5] & 1) != 0) {
          (*pauVar5)[5] = auVar7[5] | 0x20;
        }
        if ((auVar8[6] & 1) != 0) {
          (*pauVar5)[6] = auVar7[6] | 0x20;
        }
        if ((auVar8[7] & 1) != 0) {
          (*pauVar5)[7] = auVar7[7] | 0x20;
        }
        if ((auVar8[8] & 1) != 0) {
          (*pauVar5)[8] = auVar7[8] | 0x20;
        }
        if ((auVar8[9] & 1) != 0) {
          (*pauVar5)[9] = auVar7[9] | 0x20;
        }
        if ((auVar8[10] & 1) != 0) {
          (*pauVar5)[10] = auVar7[10] | 0x20;
        }
        if ((auVar8[0xb] & 1) != 0) {
          (*pauVar5)[0xb] = auVar7[0xb] | 0x20;
        }
        if ((auVar8[0xc] & 1) != 0) {
          (*pauVar5)[0xc] = auVar7[0xc] | 0x20;
        }
        if ((auVar8[0xd] & 1) != 0) {
          (*pauVar5)[0xd] = auVar7[0xd] | 0x20;
        }
        if ((auVar8[0xe] & 1) != 0) {
          (*pauVar5)[0xe] = auVar7[0xe] | 0x20;
        }
        if ((auVar8[0xf] & 1) != 0) {
          (*pauVar5)[0xf] = auVar7[0xf] | 0x20;
        }
        uVar10 = uVar10 + 0x10;
      } while (uVar9 != uVar10);
      pbVar6 = pbVar4 + uVar9;
      if (uVar11 == uVar9) goto code_r0x80296b01;
    }
    do {
      if ((byte)(*pbVar6 + 0xbf) < 0x1a) {
        *pbVar6 = *pbVar6 | 0x20;
      }
      pbVar6 = pbVar6 + 1;
    } while (pbVar6 != pbVar4 + uVar11);
  }
code_r0x80296b01:
  uStack_10 = uStack_20;
  uStack_18 = uStack_28;
  uStack_28 = 0;
  uStack_20 = 0;
  if (cRam001e25b0 == '\0') {
    unnamed_function_547(0x1e25a4,0x16a952);
    unnamed_function_14685(0x996);
    cRam001e25b0 = '\x01';
  }
  uVar11 = (uint)cRam001e25af;
  uVar10 = uRam001e25a8;
  if (-1 < (int)uVar11) {
    uVar10 = uVar11;
  }
  if (uVar10 != 0xffffffff) {
    param1_00 = (undefined8 *)uStack_18;
    uVar9 = (uint)uStack_10._3_1_;
    param1_01 = (undefined8 *)uStack_18;
    if (-1 < (int)uVar9) {
      param1_01 = &uStack_18;
    }
    param2_00 = uRam001e25a4;
    if (-1 < (int)uVar11) {
      param2_00 = 0x1e25a4;
    }
    uVar11 = uStack_18._4_4_;
    if (-1 < (int)uVar9) {
      uVar11 = uVar9;
    }
    param3_00 = uVar11;
    if (uVar10 <= uVar11) {
      param3_00 = uVar10;
    }
    iVar3 = unnamed_function_14743(param1_01,param2_00,param3_00);
    if (iVar3 == 0 && uVar10 <= uVar11) {
      uVar11 = uVar11 - uVar10;
      if (0x7fffffee < uVar11) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar11 < 0xb) {
        uStack_4 = CONCAT13((char)uVar11,(undefined3)uStack_4);
        pppppppuVar2 = &ppppppuStack_c;
      }
      else {
        pppppppuVar2 = (undefined4 *******)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar11 & 0x7ffffff0) + 0x80000010;
        ppppppuStack_c = pppppppuVar2;
        uStack_8 = uVar11;
      }
      if (uVar11 != 0) {
        memory_copy(0,0,uVar11,uVar10 + (int)param1_01,pppppppuVar2);
      }
      *(undefined1 *)(uVar11 + (int)pppppppuVar2) = 0;
      unnamed_function_2454(auStack_30);
      uVar10 = uStack_4;
      if ((int)uStack_4 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_50,ppppppuStack_c,uStack_8);
      }
      else {
        uStack_48 = uStack_4;
        uStack_50 = CONCAT44(uStack_8,ppppppuStack_c);
      }
      iStack_34 = 0x17b44c;
      uStack_38 = 0x997;
      apuStack_40[0] = (undefined8 *)export::_Znwm(0xc);
      *(uint *)(apuStack_40[0] + 1) = uStack_48;
      *apuStack_40[0] = uStack_50;
      uStack_50 = 0;
      uStack_48 = 0;
      unnamed_function_2093(param1,auStack_30,apuStack_40);
      if (*(uint *)(iStack_34 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(apuStack_40[0]);
      }
      if ((int)uStack_48 < 0) {
        unnamed_function_14769((undefined4)uStack_50);
      }
      if ((piStack_2c != (int *)0x0) &&
         (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar3 = piStack_2c[2];
        if ((iVar3 == 0) || (piStack_2c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
        }
      }
      if ((int)uVar10 < 0) {
        unnamed_function_14769(ppppppuStack_c);
      }
    }
    else {
      puVar1 = (undefined4 *)export::_Znwm(0x40);
      *puVar1 = 0x174344;
      *(undefined8 *)(puVar1 + 1) = 0;
      *(undefined1 (*) [16])(puVar1 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar1 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar1 + 0xb) = ZEXT816(0);
      puVar1[0xf] = 0;
      param1[1] = puVar1;
      *param1 = puVar1 + 3;
      uStack_4 = uStack_4 & 0xffffff;
      ppppppuStack_c = (undefined4 ******)((uint)ppppppuStack_c & 0xffffff00);
      unnamed_function_249(param1,&ppppppuStack_c);
      if ((int)uStack_4 < 0) {
        unnamed_function_14769(ppppppuStack_c);
      }
    }
    if ((int)uVar9 < 0) {
      unnamed_function_14769(param1_00);
    }
    return;
  }
  unnamed_function_655();
  do {
    halt_trap();
  } while( true );
}



/* F2474   WASM index 2474  Address 0x80296e2d */

void unnamed_function_2474(undefined4 param1)

{
  if (iRam001e25ac < 0) {
    unnamed_function_14769(uRam001e25a4);
  }
  return;
}



/* F2475   WASM index 2475  Address 0x80296e53 */

void unnamed_function_2475(undefined8 *param1,undefined4 *param2,undefined4 param3)

{
  char *pcVar1;
  uint *puVar2;
  int *param3_00;
  int iVar3;
  int *apiStack_30 [2];
  undefined8 uStack_28;
  uint auStack_20 [2];
  undefined1 uStack_15;
  int iStack_14;
  int iStack_10;
  int *piStack_8;
  undefined4 uStack_4;
  
  param3_00 = (int *)*param2;
  iVar3 = (int)*(char *)((int)param3_00 + 0xb);
  iStack_10 = param3_00[1];
  if (-1 < iVar3) {
    iStack_10 = iVar3;
  }
  iStack_14 = *param3_00;
  if (-1 < iVar3) {
    iStack_14 = (int)param3_00;
  }
  uStack_28 = CONCAT44(iStack_10,iStack_14);
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_28);
  uStack_15 = 0;
  auStack_20[0] = auStack_20[0] & 0xffffff00;
  puVar2 = *(uint **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar2 = auStack_20;
  }
  if (*(char *)((int)puVar2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*puVar2,puVar2[1]);
  }
  else {
    *(uint *)(param1 + 1) = puVar2[2];
    *param1 = *(undefined8 *)puVar2;
  }
  iVar3 = *(int *)((int)param1 + 4);
  if (-1 < *(char *)((int)param1 + 0xb)) {
    iVar3 = (int)*(char *)((int)param1 + 0xb);
  }
  if (iVar3 == 0) {
    uStack_4 = 0x1e2550;
    piStack_8 = param3_00;
    unnamed_function_1418(auStack_20,&uStack_4,param3_00,&piStack_8);
    if (*(char *)(auStack_20[0] + 0x14) == '\0') {
      uStack_4 = 0x1e2550;
      piStack_8 = param3_00;
      unnamed_function_1418(auStack_20,&uStack_4,param3_00,&piStack_8);
      *(undefined1 *)(auStack_20[0] + 0x14) = 1;
      apiStack_30[0] = (int *)*param3_00;
      if (-1 < *(char *)((int)param3_00 + 0xb)) {
        apiStack_30[0] = param3_00;
      }
      unnamed_function_7048(2,0x16b775,apiStack_30);
    }
  }
  return;
}



/* F2476   WASM index 2476  Address 0x80296fa0 */

void unnamed_function_2476(int *param1,undefined4 *param2,uint param3,uint param4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = (uint)*(char *)((int)param2 + 0xb);
  uVar4 = param2[1];
  if (-1 < (int)uVar5) {
    uVar4 = uVar5;
  }
  if (uVar4 < param3) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  uVar2 = uVar4 - param3;
  if (param4 <= uVar4 - param3) {
    uVar2 = param4;
  }
  if (uVar2 < 0x7fffffef) {
    puVar3 = (undefined4 *)*param2;
    if (uVar2 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar2;
    }
    else {
      iVar1 = export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar2 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar2;
      *param1 = iVar1;
      param1 = (int *)iVar1;
    }
    if (uVar2 != 0) {
      if (-1 < (int)uVar5) {
        puVar3 = param2;
      }
      memory_copy(0,0,uVar2,(int)puVar3 + param3,param1);
    }
    *(undefined1 *)((int)param1 + uVar2) = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F2477   WASM index 2477  Address 0x80297058 */

undefined4 unnamed_function_2477(int *param1,int param2,undefined8 *param3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *param3_00;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined1 (*pauVar6) [16];
  byte *pbVar7;
  undefined8 *param1_00;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  uint uVar10;
  undefined4 param2_00;
  undefined1 auVar11 [16];
  uint uVar12;
  undefined8 uStack_58;
  undefined1 auStack_4c [12];
  undefined4 ******ppppppuStack_40;
  int iStack_3c;
  char cStack_35;
  undefined4 ******ppppppuStack_34;
  int iStack_30;
  undefined1 uStack_2c;
  undefined7 uStack_2b;
  uint uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (*(char *)((int)param3 + 0xb) < '\0') {
    **(undefined1 **)param3 = 0;
    *(undefined4 *)((int)param3 + 4) = 0;
  }
  else {
    *(undefined1 *)((int)param3 + 0xb) = 0;
    *(undefined1 *)param3 = 0;
  }
  if (*param1 == 0) {
    return 0;
  }
  if (param2 < 1) {
    return 0;
  }
  iVar3 = *(int *)(*param1 + 0xc);
  if (iVar3 == 0) {
    return 0;
  }
  if (*(int *)(iVar3 + 0x40) < param2) {
    return 0;
  }
  iVar3 = *(int *)(iVar3 + 0x3c) + param2 * 0x2c;
  if (*(char *)(iVar3 + -1) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*(undefined4 *)(iVar3 + -0xc),*(undefined4 *)(iVar3 + -8));
  }
  else {
    uStack_18 = *(undefined4 *)(iVar3 + -4);
    uStack_20 = *(undefined8 *)(iVar3 + -0xc);
  }
  uVar10 = (uint)uStack_18._3_1_;
  uVar4 = uStack_20._4_4_;
  if (-1 < (int)uVar10) {
    uVar4 = uVar10;
  }
  if (uVar4 != 0) {
    pbVar5 = (byte *)uStack_20;
    if (-1 < (int)uVar10) {
      pbVar5 = (byte *)&uStack_20;
    }
    pbVar7 = pbVar5;
    if (0xf < uVar4) {
      uVar12 = uVar4 & 0xfffffff0;
      uVar10 = 0;
      do {
        pauVar6 = (undefined1 (*) [16])(pbVar5 + uVar10);
        auVar8 = *pauVar6;
        auVar9[0] = auVar8[0] + 0xbf;
        auVar9[1] = auVar8[1] + 0xbf;
        auVar9[2] = auVar8[2] + 0xbf;
        auVar9[3] = auVar8[3] + 0xbf;
        auVar9[4] = auVar8[4] + 0xbf;
        auVar9[5] = auVar8[5] + 0xbf;
        auVar9[6] = auVar8[6] + 0xbf;
        auVar9[7] = auVar8[7] + 0xbf;
        auVar9[8] = auVar8[8] + 0xbf;
        auVar9[9] = auVar8[9] + 0xbf;
        auVar9[10] = auVar8[10] + 0xbf;
        auVar9[0xb] = auVar8[0xb] + 0xbf;
        auVar9[0xc] = auVar8[0xc] + 0xbf;
        auVar9[0xd] = auVar8[0xd] + 0xbf;
        auVar9[0xe] = auVar8[0xe] + 0xbf;
        auVar9[0xf] = auVar8[0xf] + 0xbf;
        auVar11._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar11._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar9 = i8x16_lt_u(auVar11,auVar9);
        if ((auVar9[0] & 1) != 0) {
          (*pauVar6)[0] = auVar8[0] | 0x20;
        }
        if ((auVar9[1] & 1) != 0) {
          (*pauVar6)[1] = auVar8[1] | 0x20;
        }
        if ((auVar9[2] & 1) != 0) {
          (*pauVar6)[2] = auVar8[2] | 0x20;
        }
        if ((auVar9[3] & 1) != 0) {
          (*pauVar6)[3] = auVar8[3] | 0x20;
        }
        if ((auVar9[4] & 1) != 0) {
          (*pauVar6)[4] = auVar8[4] | 0x20;
        }
        if ((auVar9[5] & 1) != 0) {
          (*pauVar6)[5] = auVar8[5] | 0x20;
        }
        if ((auVar9[6] & 1) != 0) {
          (*pauVar6)[6] = auVar8[6] | 0x20;
        }
        if ((auVar9[7] & 1) != 0) {
          (*pauVar6)[7] = auVar8[7] | 0x20;
        }
        if ((auVar9[8] & 1) != 0) {
          (*pauVar6)[8] = auVar8[8] | 0x20;
        }
        if ((auVar9[9] & 1) != 0) {
          (*pauVar6)[9] = auVar8[9] | 0x20;
        }
        if ((auVar9[10] & 1) != 0) {
          (*pauVar6)[10] = auVar8[10] | 0x20;
        }
        if ((auVar9[0xb] & 1) != 0) {
          (*pauVar6)[0xb] = auVar8[0xb] | 0x20;
        }
        if ((auVar9[0xc] & 1) != 0) {
          (*pauVar6)[0xc] = auVar8[0xc] | 0x20;
        }
        if ((auVar9[0xd] & 1) != 0) {
          (*pauVar6)[0xd] = auVar8[0xd] | 0x20;
        }
        if ((auVar9[0xe] & 1) != 0) {
          (*pauVar6)[0xe] = auVar8[0xe] | 0x20;
        }
        if ((auVar9[0xf] & 1) != 0) {
          (*pauVar6)[0xf] = auVar8[0xf] | 0x20;
        }
        uVar10 = uVar10 + 0x10;
      } while (uVar12 != uVar10);
      pbVar7 = pbVar5 + uVar12;
      if (uVar4 == uVar12) goto code_r0x8029737f;
    }
    do {
      if ((byte)(*pbVar7 + 0xbf) < 0x1a) {
        *pbVar7 = *pbVar7 | 0x20;
      }
      pbVar7 = pbVar7 + 1;
    } while (pbVar7 != pbVar5 + uVar4);
  }
code_r0x8029737f:
  uStack_8 = uStack_18;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  if (cRam001e25c0 == '\0') {
    unnamed_function_547(0x1e25b4,0x16a952);
    unnamed_function_14685(0x998);
    cRam001e25c0 = '\x01';
  }
  uVar2 = 0;
  uVar10 = (uint)cRam001e25bf;
  uVar4 = uRam001e25b8;
  if (-1 < (int)uVar10) {
    uVar4 = uVar10;
  }
  if (uVar4 != 0xffffffff) {
    cVar1 = uStack_8._3_1_;
    uVar12 = (uint)uStack_8._3_1_;
    param1_00 = (undefined8 *)uStack_10;
    if (-1 < (int)uVar12) {
      param1_00 = &uStack_10;
    }
    param2_00 = uRam001e25b4;
    if (-1 < (int)uVar10) {
      param2_00 = 0x1e25b4;
    }
    uVar10 = uStack_10._4_4_;
    if (-1 < (int)uVar12) {
      uVar10 = uVar12;
    }
    uVar12 = uVar10;
    if (uVar4 <= uVar10) {
      uVar12 = uVar4;
    }
    iVar3 = unnamed_function_14743(param1_00,param2_00,uVar12);
    if ((((uVar4 <= uVar10) && (uVar2 = 0, iVar3 == 0)) &&
        (uVar2 = 0xffffffff, puRam001e2548 != (undefined4 *)0x0)) &&
       (*(char *)*puRam001e2548 == '\x01')) {
      unnamed_function_2476(&ppppppuStack_40,&uStack_10,uVar4,0xffffffff);
      ppppppuStack_34 = ppppppuStack_40;
      iStack_30 = iStack_3c;
      if (-1 < cStack_35) {
        ppppppuStack_34 = &ppppppuStack_40;
        iStack_30 = (int)cStack_35;
      }
      uStack_58 = CONCAT44(iStack_30,ppppppuStack_34);
      uVar2 = unnamed_function_7014(0x1e2520,&uStack_58);
      param3_00 = (undefined4 *)unnamed_function_547(auStack_4c,0x174302);
      unnamed_function_2287(&uStack_2c,uVar2,param3_00);
      if (*(char *)((int)param3 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)param3);
      }
      *(uint *)(param3 + 1) = uStack_24;
      *param3 = CONCAT71(uStack_2b,uStack_2c);
      uStack_24 = uStack_24 & 0xffffff;
      uStack_2c = 0;
      if (*(char *)((int)param3_00 + 0xb) < '\0') {
        unnamed_function_14769(*param3_00);
      }
      if (cStack_35 < '\0') {
        unnamed_function_14769(ppppppuStack_40);
      }
      uVar2 = 1;
      iVar3 = *(int *)((int)param3 + 4);
      if (-1 < *(char *)((int)param3 + 0xb)) {
        iVar3 = (int)*(char *)((int)param3 + 0xb);
      }
      if (iVar3 == 0) {
        uVar2 = 2;
      }
      cVar1 = uStack_8._3_1_;
    }
    if (cVar1 < '\0') {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
    return uVar2;
  }
  unnamed_function_655();
  do {
    halt_trap();
  } while( true );
}



/* F2478   WASM index 2478  Address 0x8029757a */

void unnamed_function_2478(undefined4 param1)

{
  if (iRam001e25bc < 0) {
    unnamed_function_14769(uRam001e25b4);
  }
  return;
}



/* F2479   WASM index 2479  Address 0x802975a0 */

void unnamed_function_2479(undefined4 *param1,byte *param2,int param3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  iVar2 = *(int *)(param3 + 4);
  if (-1 < *(char *)(param3 + 0xb)) {
    iVar2 = (int)*(char *)(param3 + 0xb);
  }
  if (iVar2 == 0) {
    puVar1 = (undefined4 *)export::_Znwm(0x3c);
    *puVar1 = 0x17b3dc;
    *(undefined8 *)(puVar1 + 1) = 0;
    *(undefined1 (*) [16])(puVar1 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 0xb) = ZEXT816(0);
    param1[1] = puVar1;
    *param1 = puVar1 + 3;
    uStack_8 = 0;
    uStack_10 = 0;
    unnamed_function_258(param1,&uStack_10);
  }
  else {
    unnamed_function_2470(param1,param3,(uint)*param2);
  }
  return;
}



/* F2480   WASM index 2480  Address 0x80297663 */

void unnamed_function_2480(undefined4 *param1,undefined4 *param2,undefined4 *param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  char *pcVar9;
  uint *puVar10;
  undefined4 *puVar11;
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
  
  puVar2 = (undefined4 *)export::_Znwm(0x3c);
  *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar2 + 1) = 1;
  *puVar2 = 0x17b3dc;
  param1[1] = puVar2;
  puVar11 = puVar2 + 3;
  *param1 = puVar11;
  uVar4 = param3[2];
  uVar5 = *param3;
  uVar6 = param3[1];
  puVar7 = (uint *)param3[3];
  if (*puVar7 != 0) {
    uVar5 = (**(code **)((ulonglong)*puVar7 * 4))(uVar5);
  }
  iVar1 = 0x17b47c;
  iStack_14 = 0x17b47c;
  uStack_18 = 0x99a;
  puStack_20 = (undefined4 *)export::_Znwm(0x18);
  puStack_20[3] = uVar6;
  puStack_20[2] = uVar5;
  puStack_20[1] = puVar2;
  *puStack_20 = puVar11;
  puStack_20[5] = puVar7;
  puStack_20[4] = uVar4;
  uVar8 = puVar7[1];
  pcVar9 = (char *)*param2;
  if (*pcVar9 == '\x01') {
    if (pcVar9[1] == '\0') {
      unnamed_function_2482(puStack_20,pcVar9 + 4);
    }
  }
  else {
    if (*(int *)(pcVar9 + 0x20) == *(int *)(pcVar9 + 0x24)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar9 + 0x1c,&puStack_20);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar9 + 0x1c) + *(int *)(pcVar9 + 0x20) * 0x10);
      *puVar3 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar3 + 1) = uStack_18;
      *(int *)((int)puVar3 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar9 + 0x20) = (int)puVar3 - *(int *)(pcVar9 + 0x1c) >> 4;
    iVar1 = iStack_14;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_20);
  }
  puVar10 = (uint *)0x1743cc;
  if (uVar8 == 0) {
    puVar10 = puVar7;
  }
  if (puVar10[1] != 0) {
    (**(code **)((ulonglong)puVar10[1] * 4))(uVar5);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x17b48c;
  iStack_24 = 0x17b48c;
  uStack_28 = 0x99b;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar2;
  *param1_00 = puVar11;
  pcVar9 = (char *)*param2;
  puStack_30 = param1_00;
  if (*pcVar9 == '\x01') {
    if (pcVar9[1] == '\x01') {
      if (pcVar9[0x1b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar9 + 0x10),*(undefined4 *)(pcVar9 + 0x14));
      }
      else {
        iStack_8 = *(int *)(pcVar9 + 0x18);
        uStack_10 = *(undefined8 *)(pcVar9 + 0x10);
      }
      unnamed_function_275(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar9 + 0x2c) == *(int *)(pcVar9 + 0x30)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar9 + 0x28,&puStack_30);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar9 + 0x28) + *(int *)(pcVar9 + 0x2c) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x17b48c;
      *puVar3 = CONCAT44(uStack_2c,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x99b;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar9 + 0x2c) = (int)puVar3 - *(int *)(pcVar9 + 0x28) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  return;
}



/* F2481   WASM index 2481  Address 0x8029798a */

void unnamed_function_2481(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2482(*param1,param2);
  return;
}



/* F2482   WASM index 2482  Address 0x80297998 */

void unnamed_function_2482(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  (**(code **)((ulonglong)(uint)param1[4] * 4))(&pcStack_18,param1 + 2,param2);
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iStack_1c = 0x17b45c;
  uStack_20 = 0x99c;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      iVar5 = *(int *)(pcStack_18 + 8);
      uStack_40 = *(undefined8 *)(pcStack_18 + 4);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      uStack_10 = uStack_40;
      unnamed_function_258(puStack_28,&uStack_40);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x1c) == *(int *)(pcStack_18 + 0x20)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x18,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x18) + *(int *)(pcStack_18 + 0x1c) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x1c) = (int)puVar3 - *(int *)(pcVar1 + 0x18) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x17b46c;
  iStack_2c = 0x17b46c;
  uStack_30 = 0x99d;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
  puStack_38 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0xc),*(undefined4 *)(pcStack_18 + 0x10));
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x14);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0xc);
      }
      unnamed_function_275(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x28) == *(int *)(pcStack_18 + 0x2c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x24,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x24) + *(int *)(pcStack_18 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x17b46c;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x99d;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x28) = (int)puVar3 - *(int *)(pcStack_18 + 0x24) >> 4;
    iVar2 = iStack_2c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_38);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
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



/* F2483   WASM index 2483  Address 0x80297ca5 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_2483(undefined4 *param1,ulonglong *param2,int *param3)

{
  ulonglong uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 *param1_00;
  undefined8 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  undefined8 uVar12;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined8 uStack_90;
  int iStack_88;
  ulonglong auStack_78 [3];
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined8 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint *puStack_3c;
  int *piStack_38;
  int *piStack_34;
  ulonglong uStack_30;
  undefined4 uStack_28;
  uint uStack_24;
  undefined8 uStack_20;
  uint uStack_18;
  undefined8 uStack_14;
  uint uStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  if (*(double *)(param3 + 1) == 0.0) {
    uStack_24 = 0;
    uStack_20 = SUB168(ZEXT816(0),4);
    uStack_18 = 0;
    puVar5 = (undefined4 *)export::_Znwm(0x68);
    *puVar5 = 0x1792e4;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0x58,0,puVar5 + 4);
    param1[1] = puVar5;
    *param1 = puVar5 + 4;
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_14 = 0;
    uStack_c = uStack_c & 0xffffff00;
    auStack_78[1] = 0;
    auStack_78[2] = (ulonglong)uStack_24 << 0x20;
    uStack_60 = uStack_20;
    auStack_58._4_8_ = 0;
    auStack_58._0_4_ = uStack_18;
    auStack_58._12_4_ = uStack_c;
    unnamed_function_1796(param1,auStack_78 + 1);
  }
  else {
    if (*param3 < 1) {
      iVar8 = *(int *)((int)param2 + 4);
      uVar1 = *param2;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      piStack_34 = (int *)export::_Znwm(0x3c);
      *(undefined1 (*) [16])(piStack_34 + 0xb) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_34 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_34 + 3) = ZEXT816(0);
      *piStack_34 = 0x17b3dc;
      piStack_34[1] = 0;
      piStack_34[2] = 0;
      piStack_38 = piStack_34 + 3;
      auStack_78[0] = uVar1;
      uStack_30 = uVar1;
      unnamed_function_258(&piStack_38,auStack_78);
    }
    else {
      unnamed_function_2473(auStack_8,param2,*param3);
      uStack_24 = 0x17b49c;
      uStack_28 = 0x999;
      uStack_30 = uStack_30 & 0xffffffffffffff00;
      piStack_38 = (int *)((uint)piStack_38 & 0xffffff00);
      unnamed_function_2480(&piStack_38,auStack_8,&uStack_30);
      if (*(uint *)(uStack_24 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(uStack_24 + 4) * 4))((undefined4)uStack_30);
      }
      if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar8 = piStack_4[2];
        if ((iVar8 == 0) || (piStack_4[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
    }
    puStack_3c = (uint *)0x17b51c;
    uStack_40 = 0x99e;
    uVar12 = *(undefined8 *)(param3 + 1);
    puStack_48 = (undefined8 *)export::_Znwm(8);
    *puStack_48 = uVar12;
    puVar5 = (undefined4 *)export::_Znwm(0x68);
    puVar3 = puStack_3c;
    uVar2 = uStack_40;
    *puVar5 = 0x1792e4;
    *(undefined8 *)(puVar5 + 1) = 0;
    puVar9 = puVar5 + 4;
    memory_fill(0,0x58,0,puVar9);
    puVar5[1] = puVar5[1] + 1;
    param1[1] = puVar5;
    *param1 = puVar9;
    puVar7 = puStack_48;
    if (*puStack_3c != 0) {
      puVar7 = (undefined8 *)(**(code **)((ulonglong)*puStack_3c * 4))(puStack_48);
    }
    iVar8 = 0x17b4cc;
    iStack_94 = 0x17b4cc;
    uStack_98 = 0x9a0;
    puStack_a0 = (undefined4 *)export::_Znwm(0x18);
    piVar4 = piStack_38;
    puStack_a0[3] = uStack_44;
    puStack_a0[2] = puVar7;
    puStack_a0[1] = puVar5;
    *puStack_a0 = puVar9;
    puStack_a0[5] = puVar3;
    puStack_a0[4] = uVar2;
    uVar10 = puVar3[1];
    if ((char)*piStack_38 == '\x01') {
      if (*(char *)((int)piStack_38 + 1) == '\0') {
        unnamed_function_2486(puStack_a0,piStack_38 + 1);
      }
    }
    else {
      if (piStack_38[7] == piStack_38[8]) {
        puVar6 = (undefined8 *)unnamed_function_180(piStack_38 + 6,&puStack_a0);
      }
      else {
        puVar6 = (undefined8 *)(piStack_38[6] + piStack_38[7] * 0x10);
        *puVar6 = CONCAT44(uStack_9c,puStack_a0);
        *(undefined4 *)(puVar6 + 1) = uStack_98;
        *(int *)((int)puVar6 + 0xc) = iStack_94;
        if (*(int *)(iStack_94 + 4) != 0) {
          uStack_98 = 0;
          iStack_94 = 0x1743cc;
        }
        puVar6 = puVar6 + 2;
      }
      piVar4[7] = (int)puVar6 - piVar4[6] >> 4;
      iVar8 = iStack_94;
    }
    if (*(uint *)(iVar8 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(puStack_a0);
    }
    puVar11 = (uint *)0x1743cc;
    if (uVar10 == 0) {
      puVar11 = puVar3;
    }
    if (puVar11[1] != 0) {
      (**(code **)((ulonglong)puVar11[1] * 4))(puVar7);
    }
    puVar5[1] = puVar5[1] + 1;
    iVar8 = 0x17b4dc;
    iStack_a4 = 0x17b4dc;
    uStack_a8 = 0x9a1;
    param1_00 = (undefined4 *)export::_Znwm(8);
    piVar4 = piStack_38;
    param1_00[1] = puVar5;
    *param1_00 = puVar9;
    puStack_b0 = param1_00;
    if ((char)*piStack_38 == '\x01') {
      if (*(char *)((int)piStack_38 + 1) == '\x01') {
        if (*(char *)((int)piStack_38 + 0x17) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_90,piStack_38[3],piStack_38[4]);
        }
        else {
          iStack_88 = piStack_38[5];
          uStack_90 = *(undefined8 *)(piStack_38 + 3);
        }
        unnamed_function_244(param1_00,&uStack_90);
        if (iStack_88 < 0) {
          unnamed_function_14769((undefined4)uStack_90);
        }
      }
    }
    else {
      if (piStack_38[10] == piStack_38[0xb]) {
        puVar7 = (undefined8 *)unnamed_function_180(piStack_38 + 9,&puStack_b0);
      }
      else {
        puVar7 = (undefined8 *)(piStack_38[9] + piStack_38[10] * 0x10);
        *(undefined4 *)((int)puVar7 + 0xc) = 0x17b4dc;
        *puVar7 = CONCAT44(uStack_ac,param1_00);
        *(undefined4 *)(puVar7 + 1) = 0x9a1;
        iStack_a4 = 0x1743cc;
        uStack_a8 = 0;
        puVar7 = puVar7 + 2;
      }
      piVar4[10] = (int)puVar7 - piVar4[9] >> 4;
      iVar8 = iStack_a4;
    }
    if (*(uint *)(iVar8 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(puStack_b0);
    }
    if (puStack_3c[1] != 0) {
      (**(code **)((ulonglong)puStack_3c[1] * 4))(puStack_48);
    }
    piVar4 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar8 = piVar4[2];
      if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  return;
}



/* F2484   WASM index 2484  Address 0x80298272 */

void unnamed_function_2484(undefined4 *param1,undefined4 *param2,int *param3)

{
  undefined4 *puVar1;
  undefined8 *param2_00;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uStack_80;
  longlong lStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  longlong lStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [4];
  int *piStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined8 uStack_18;
  uint uStack_10;
  undefined8 uStack_c;
  uint uStack_4;
  
  if ((*param3 == 0) || (iVar3 = *(int *)(*param3 + 0xc), iVar3 == 0)) {
    uStack_1c = 0;
    uStack_18 = SUB168(ZEXT816(0),4);
    uStack_10 = 0;
    puVar1 = (undefined4 *)export::_Znwm(0x68);
    *puVar1 = 0x1792e4;
    *(undefined8 *)(puVar1 + 1) = 0;
    memory_fill(0,0x58,0,puVar1 + 4);
    param1[1] = puVar1;
    *param1 = puVar1 + 4;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_c = 0;
    uStack_4 = uStack_4 & 0xffffff00;
    uStack_80 = 0;
    lStack_78 = (ulonglong)uStack_1c << 0x20;
    uStack_70 = uStack_18;
    auStack_68._4_8_ = 0;
    auStack_68._0_4_ = uStack_10;
    auStack_68._12_4_ = uStack_4;
    unnamed_function_1796(param1,&uStack_80);
  }
  else {
    param2_00 = (undefined8 *)unnamed_function_1653(iVar3,*(double *)*param2);
    if (param2_00 == (undefined8 *)0x0) {
      uStack_1c = 0;
      uStack_18 = SUB168(ZEXT816(0),4);
      uStack_10 = 0;
      puVar1 = (undefined4 *)export::_Znwm(0x68);
      *puVar1 = 0x1792e4;
      *(undefined8 *)(puVar1 + 1) = 0;
      memory_fill(0,0x58,0,puVar1 + 4);
      param1[1] = puVar1;
      *param1 = puVar1 + 4;
      uStack_28 = 0;
      uStack_20 = 0;
      uStack_c = 0;
      uStack_4 = uStack_4 & 0xffffff00;
      uStack_58 = 0;
      lStack_50 = (ulonglong)uStack_1c << 0x20;
      uStack_48 = uStack_18;
      auStack_40._4_8_ = 0;
      auStack_40._0_4_ = uStack_10;
      auStack_40._12_4_ = uStack_4;
      unnamed_function_1796(param1,&uStack_58);
    }
    else {
      iVar3 = *param3;
      piVar4 = (int *)param3[1];
      if (piVar4 == (int *)0x0) {
        iVar5 = *(int *)((int)param2_00 + 0xc);
        uVar6 = *param2_00;
        unnamed_function_2515(auStack_30,param2_00);
      }
      else {
        piVar4[1] = piVar4[1] + 1;
        iVar5 = *(int *)((int)param2_00 + 0xc);
        uVar6 = *param2_00;
        unnamed_function_2515(auStack_30,param2_00);
        piVar4[1] = piVar4[1] + 1;
      }
      uStack_1c = 0x17b50c;
      uStack_20 = 0x99f;
      piVar2 = (int *)export::_Znwm(0x28);
      *(undefined1 *)(piVar2 + 9) = 1;
      piVar2[7] = 0;
      piVar2[8] = 0;
      piVar2[6] = iVar5;
      *(undefined8 *)(piVar2 + 4) = uVar6;
      piVar2[2] = (int)param2_00;
      piVar2[1] = (int)piVar4;
      *piVar2 = iVar3;
      uStack_28 = CONCAT44(uStack_28._4_4_,piVar2);
      unnamed_function_2493(param1,auStack_30,&uStack_28);
      if (*(uint *)(uStack_1c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(uStack_1c + 4) * 4))((undefined4)uStack_28);
      }
      if ((piStack_2c != (int *)0x0) &&
         (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar3 = piStack_2c[2];
        if ((iVar3 == 0) || (piStack_2c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
        }
      }
      if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar3 = piVar4[2];
        if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
    }
  }
  return;
}



/* F2485   WASM index 2485  Address 0x8029856c */

void unnamed_function_2485(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2486(*param1,param2);
  return;
}



/* F2486   WASM index 2486  Address 0x8029857a */

void unnamed_function_2486(undefined4 *param1,undefined4 param2)

{
  undefined1 auVar1 [12];
  char *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 *param1_00;
  undefined4 uVar5;
  int iVar6;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  char *pcStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int iStack_8;
  undefined4 uStack_4;
  
  (**(code **)((ulonglong)(uint)param1[4] * 4))(&pcStack_30,param1 + 2,param2);
  uVar5 = *param1;
  iVar6 = param1[1];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  iStack_34 = 0x17b4ac;
  uStack_38 = 0x9a2;
  puStack_40 = (undefined4 *)export::_Znwm(8);
  pcVar2 = pcStack_30;
  puStack_40[1] = iVar6;
  *puStack_40 = uVar5;
  if (*pcStack_30 == '\x01') {
    if (pcStack_30[1] == '\0') {
      iVar6 = *(int *)(pcStack_30 + 0xc);
      uStack_78 = *(undefined8 *)(pcStack_30 + 8);
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      auStack_70 = *(undefined1 (*) [16])(pcStack_30 + 0x10);
      uStack_10 = *(undefined8 *)*(undefined1 (*) [12])(pcStack_30 + 0x20);
      iStack_8 = *(int *)(pcStack_30 + 0x28);
      auVar1 = *(undefined1 (*) [12])(pcStack_30 + 0x20);
      if (iStack_8 != 0) {
        *(int *)(iStack_8 + 4) = *(int *)(iStack_8 + 4) + 1;
      }
      uStack_4 = CONCAT31(uStack_4._1_3_,pcStack_30[0x2c]);
      auStack_60._12_4_ = uStack_4;
      auStack_60._0_12_ = auVar1;
      uStack_28 = uStack_78;
      auStack_20 = auStack_70;
      unnamed_function_1796(puStack_40,&uStack_78);
    }
  }
  else {
    if (*(int *)(pcStack_30 + 0x40) == *(int *)(pcStack_30 + 0x44)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x3c,&puStack_40);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_30 + 0x3c) + *(int *)(pcStack_30 + 0x40) * 0x10);
      *puVar4 = CONCAT44(uStack_3c,puStack_40);
      *(undefined4 *)(puVar4 + 1) = uStack_38;
      *(int *)((int)puVar4 + 0xc) = iStack_34;
      if (*(int *)(iStack_34 + 4) != 0) {
        uStack_38 = 0;
        iStack_34 = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar2 + 0x40) = (int)puVar4 - *(int *)(pcVar2 + 0x3c) >> 4;
  }
  uVar5 = *param1;
  iVar6 = param1[1];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  iVar3 = 0x17b4bc;
  iStack_44 = 0x17b4bc;
  uStack_48 = 0x9a3;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar6;
  *param1_00 = uVar5;
  puStack_50 = param1_00;
  if (*pcStack_30 == '\x01') {
    if (pcStack_30[1] == '\x01') {
      if (pcStack_30[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_28,*(undefined4 *)(pcStack_30 + 0x30),*(undefined4 *)(pcStack_30 + 0x34))
        ;
      }
      else {
        auStack_20._0_4_ = *(undefined4 *)(pcStack_30 + 0x38);
        uStack_28 = *(undefined8 *)(pcStack_30 + 0x30);
      }
      unnamed_function_244(param1_00,&uStack_28);
      if (auStack_20[3] < '\0') {
        unnamed_function_14769((undefined4)uStack_28);
      }
    }
  }
  else {
    if (*(int *)(pcStack_30 + 0x4c) == *(int *)(pcStack_30 + 0x50)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x48,&puStack_50);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_30 + 0x48) + *(int *)(pcStack_30 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x17b4bc;
      *puVar4 = CONCAT44(uStack_4c,param1_00);
      *(undefined4 *)(puVar4 + 1) = 0x9a3;
      iStack_44 = 0x1743cc;
      uStack_48 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcStack_30 + 0x4c) = (int)puVar4 - *(int *)(pcStack_30 + 0x48) >> 4;
    iVar3 = iStack_44;
  }
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_50);
  }
  if (*(uint *)(iStack_34 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(puStack_40);
  }
  if ((piStack_2c != (int *)0x0) && (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar6 = piStack_2c[2];
    if ((iVar6 == 0) || (piStack_2c[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  return;
}



/* F2487   WASM index 2487  Address 0x802988e6 */

void unnamed_function_2487(undefined8 *param1,int *param2)

{
  bool bVar1;
  uint uVar2;
  undefined4 ****ppppuVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 param3;
  undefined4 uVar8;
  double dVar9;
  double adStack_70 [2];
  undefined4 ***pppuStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 auStack_30 [48];
  
  puVar4 = (undefined8 *)*param2;
  if (puVar4 == (undefined8 *)0x0) {
    uStack_48 = 0;
    uStack_50 = 0;
  }
  else if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_50,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
  }
  else {
    uStack_48 = *(uint *)(puVar4 + 1);
    uStack_50 = *puVar4;
  }
  iVar5 = (uStack_48 & 0x7fffffff) - 1;
  bVar1 = -1 < uStack_48._3_1_;
  if (bVar1) {
    iVar5 = 10;
  }
  iVar6 = uStack_50._4_4_;
  if (bVar1) {
    iVar6 = (int)uStack_48._3_1_;
  }
  if (iVar5 == iVar6) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_50,iVar5,1,iVar5,iVar5,0,1,0x16d55a);
  }
  else {
    puVar4 = (undefined8 *)uStack_50;
    if (bVar1) {
      puVar4 = &uStack_50;
    }
    *(undefined1 *)((int)puVar4 + iVar6) = 0x23;
    iVar6 = iVar6 + 1;
    if ((int)uStack_48 < 0) {
      uStack_50 = CONCAT44(iVar6,(undefined8 *)uStack_50);
    }
    else {
      uStack_48 = CONCAT13((char)iVar6,(undefined3)uStack_48) & 0x7fffffff;
    }
    *(undefined1 *)(iVar6 + (int)puVar4) = 0;
  }
  uStack_38 = uStack_48;
  uStack_40 = uStack_50;
  uStack_50 = 0;
  uStack_48 = 0;
  adStack_70[0] = *(double *)(param2 + 4);
  uVar8 = 0x140d1d;
  if (9007199254740992.0 <= ABS(adStack_70[0])) {
    uVar8 = 0x14044e;
  }
  if (0.0 <= adStack_70[0]) {
    dVar9 = FLOOR(adStack_70[0]);
  }
  else {
    dVar9 = CEIL(adStack_70[0]);
  }
  param3 = 0x14044e;
  if (adStack_70[0] == dVar9) {
    param3 = uVar8;
  }
  unnamed_function_14718(auStack_30,0x28,param3,adStack_70);
  uVar2 = unnamed_function_14745(auStack_30);
  if (0x7fffffee < uVar2) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar2 < 0xb) {
    uStack_54 = CONCAT13((char)uVar2,(undefined3)uStack_54);
    ppppuVar3 = &pppuStack_5c;
  }
  else {
    ppppuVar3 = (undefined4 ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
    uStack_54 = (uVar2 & 0x7ffffff0) + 0x80000010;
    pppuStack_5c = ppppuVar3;
    uStack_58 = uVar2;
  }
  if (uVar2 != 0) {
    memory_copy(0,0,uVar2,auStack_30,ppppuVar3);
  }
  *(undefined1 *)(uVar2 + (int)ppppuVar3) = 0;
  uVar2 = uStack_58;
  ppppuVar3 = (undefined4 ****)pppuStack_5c;
  if (-1 < uStack_54._3_1_) {
    uVar2 = (int)uStack_54._3_1_;
    ppppuVar3 = &pppuStack_5c;
  }
  iVar5 = (uStack_38 & 0x7fffffff) - 1;
  iVar6 = (int)uStack_38._3_1_;
  if (-1 < iVar6) {
    iVar5 = 10;
  }
  iVar7 = uStack_40._4_4_;
  if (-1 < iVar6) {
    iVar7 = iVar6;
  }
  if ((uint)(iVar5 - iVar7) < uVar2) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_40,iVar5,(uVar2 + iVar7) - iVar5,iVar7,iVar7,0,uVar2,ppppuVar3);
  }
  else if (uVar2 != 0) {
    puVar4 = (undefined8 *)uStack_40;
    if (-1 < iVar6) {
      puVar4 = &uStack_40;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,ppppuVar3,iVar7 + (int)puVar4);
    }
    iVar7 = uVar2 + iVar7;
    if ((int)uStack_38 < 0) {
      uStack_40 = CONCAT44(iVar7,(undefined8 *)uStack_40);
    }
    else {
      uStack_38 = CONCAT13((char)iVar7,(undefined3)uStack_38) & 0x7fffffff;
    }
    *(undefined1 *)(iVar7 + (int)puVar4) = 0;
  }
  *(uint *)(param1 + 1) = uStack_38;
  *param1 = uStack_40;
  uStack_40 = 0;
  uStack_38 = 0;
  if ((uStack_54._3_1_ < '\0') && (unnamed_function_14769(pppuStack_5c), (int)uStack_38 < 0)) {
    unnamed_function_14769((undefined8 *)uStack_40);
  }
  if ((int)uStack_48 < 0) {
    unnamed_function_14769((undefined8 *)uStack_50);
  }
  return;
}



/* F2488   WASM index 2488  Address 0x80298c0a */

void unnamed_function_2488(undefined4 param1)

{
  int param2;
  
  param2 = unnamed_function_169(0x1e2590,param1);
  if (param2 != 0) {
    unnamed_function_175(0x1e2590,param2);
  }
  return;
}



/* F2489   WASM index 2489  Address 0x80298c28 */

void unnamed_function_2489(int param1,double *param2,double *param3,double *param4)

{
  double *pdVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  double dVar6;
  int *piVar7;
  double dVar8;
  
  *param4 = *param4 + 1.0;
  iVar2 = *(int *)(param1 + 0x14);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0xb) < '\0')) {
    uVar5 = *(uint *)(iVar2 + 8) & 0x7fffffff;
    if (uVar5 - 0xc < 0xfffffff5) {
      dVar6 = (double)(uVar5 - 1) + 1.0;
      if (-1 < (int)*(uint *)(iVar2 + 8)) {
        dVar6 = 11.0;
      }
      *param2 = *param2 + dVar6;
    }
  }
  piVar4 = *(int **)(param1 + 0x1c);
  if (piVar4 == (int *)0x0) {
    dVar6 = 0.0;
  }
  else {
    dVar6 = (double)(uint)piVar4[2];
  }
  piVar7 = *(int **)(param1 + 0x20);
  if (piVar7 == (int *)0x0) {
    dVar8 = 0.0;
  }
  else {
    dVar8 = (double)(uint)piVar7[2] * 40.0;
  }
  dVar6 = *param2 + dVar6 * 48.0 + dVar8;
  *param2 = dVar6;
  if ((piVar4 != (int *)0x0) && (piVar4[2] != 0)) {
    dVar6 = dVar6 + 12.0;
    *param2 = dVar6;
  }
  if ((piVar7 != (int *)0x0) && (piVar7[2] != 0)) {
    *param2 = dVar6 + 12.0;
  }
  if (*(int *)(param1 + 0x18) == 0) {
    pdVar1 = (double *)0x1e25c8;
    dVar6 = 0.0;
  }
  else {
    uVar5 = *(uint *)(*(int *)(param1 + 0x18) + 8);
    pdVar1 = (double *)0x1e25c8;
    if ((int)uVar5 < 0) {
      pdVar1 = param3;
    }
    dVar6 = (double)(uVar5 & 0x7fffffff);
  }
  *pdVar1 = dVar6 + *pdVar1;
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x1786ec;
  }
  if (piVar4[1] != 0) {
    iVar3 = piVar4[1] * 0x30;
    iVar2 = *piVar4 + 8;
    do {
      unnamed_function_2489(iVar2,param2,param3,param4);
      iVar2 = iVar2 + 0x30;
      iVar3 = iVar3 + -0x30;
    } while (iVar3 != 0);
    piVar7 = *(int **)(param1 + 0x20);
  }
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)0x17aed4;
  }
  if (piVar7[1] != 0) {
    iVar3 = piVar7[1] * 0x28;
    iVar2 = *piVar7;
    do {
      unnamed_function_2489(iVar2,param2,param3,param4);
      iVar2 = iVar2 + 0x28;
      iVar3 = iVar3 + -0x28;
    } while (iVar3 != 0);
  }
  return;
}



/* F2490   WASM index 2490  Address 0x80298e0d */

void unnamed_function_2490(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_2490(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F2491   WASM index 2491  Address 0x80298e33 */

void unnamed_function_2491(undefined4 *param1,undefined8 *param2)

{
  undefined1 auVar1 [12];
  undefined4 param1_00;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  int iStack_24;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int iStack_8;
  undefined4 uStack_4;
  
  param1_00 = *param1;
  uStack_28 = *(undefined4 *)param2;
  iStack_24 = *(int *)((int)param2 + 4);
  uStack_50 = *param2;
  if (iStack_24 != 0) {
    *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
  }
  auStack_48 = *(undefined1 (*) [16])(param2 + 1);
  uStack_10 = *(undefined8 *)*(undefined1 (*) [12])(param2 + 3);
  iStack_8 = *(int *)(param2 + 4);
  auVar1 = *(undefined1 (*) [12])(param2 + 3);
  if (iStack_8 != 0) {
    *(int *)(iStack_8 + 4) = *(int *)(iStack_8 + 4) + 1;
  }
  uStack_4 = CONCAT31(uStack_4._1_3_,*(undefined1 *)((int)param2 + 0x24));
  auStack_38._12_4_ = uStack_4;
  auStack_38._0_12_ = auVar1;
  auStack_20 = auStack_48;
  unnamed_function_1796(param1_00,&uStack_50);
  return;
}



/* F2492   WASM index 2492  Address 0x80298edc */

void unnamed_function_2492(undefined4 *param1,int *param2,undefined4 param3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*param2;
  *param1 = *puVar1;
  iVar2 = puVar1[1];
  param1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(param1 + 2) = *(undefined1 (*) [16])(puVar1 + 2);
  *(undefined8 *)(param1 + 6) = *(undefined8 *)(puVar1 + 6);
  iVar2 = puVar1[8];
  param1[8] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)(param1 + 9) = *(undefined1 *)(puVar1 + 9);
  return;
}



/* F2493   WASM index 2493  Address 0x80298f4b */

void unnamed_function_2493(undefined4 *param1,undefined4 *param2,undefined4 *param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint uVar10;
  char *pcVar11;
  uint *puVar12;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  puVar2 = (undefined4 *)export::_Znwm(0x68);
  *puVar2 = 0x1792e4;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar5 = puVar2 + 4;
  memory_fill(0,0x58,0,puVar5);
  puVar2[1] = puVar2[1] + 1;
  param1[1] = puVar2;
  *param1 = puVar5;
  uVar6 = param3[2];
  uVar7 = *param3;
  uVar8 = param3[1];
  puVar9 = (uint *)param3[3];
  if (*puVar9 != 0) {
    uVar7 = (**(code **)((ulonglong)*puVar9 * 4))(uVar7);
  }
  iStack_2c = 0x17b4ec;
  uStack_30 = 0x9a4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[3] = uVar8;
  puVar3[2] = uVar7;
  puVar3[1] = puVar2;
  *puVar3 = puVar5;
  puVar3[5] = puVar9;
  puVar3[4] = uVar6;
  uVar10 = puVar9[1];
  pcVar11 = (char *)*param2;
  puStack_38 = puVar3;
  if (*pcVar11 == '\x01') {
    if (pcVar11[1] == '\0') {
      (**(code **)((ulonglong)uVar6 * 4))(&uStack_28,puVar3 + 2,pcVar11 + 2);
      uStack_50 = uStack_8;
      auStack_60 = auStack_18;
      unnamed_function_1796(puVar3,auStack_70);
    }
  }
  else {
    if (*(int *)(pcVar11 + 0x14) == *(int *)(pcVar11 + 0x18)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar11 + 0x10,&puStack_38);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar11 + 0x10) + *(int *)(pcVar11 + 0x14) * 0x10);
      *puVar4 = CONCAT44(uStack_34,puVar3);
      *(undefined4 *)(puVar4 + 1) = uStack_30;
      *(int *)((int)puVar4 + 0xc) = iStack_2c;
      if (*(int *)(iStack_2c + 4) != 0) {
        uStack_30 = 0;
        iStack_2c = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar11 + 0x14) = (int)puVar4 - *(int *)(pcVar11 + 0x10) >> 4;
  }
  if (*(uint *)(iStack_2c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(puStack_38);
  }
  puVar12 = (uint *)0x1743cc;
  if (uVar10 == 0) {
    puVar12 = puVar9;
  }
  if (puVar12[1] != 0) {
    (**(code **)((ulonglong)puVar12[1] * 4))(uVar7);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x17b4fc;
  iStack_3c = 0x17b4fc;
  uStack_40 = 0x9a5;
  puVar3 = (undefined4 *)export::_Znwm(8);
  puVar3[1] = puVar2;
  *puVar3 = puVar5;
  pcVar11 = (char *)*param2;
  puStack_48 = puVar3;
  if (*pcVar11 == '\x01') {
    if (pcVar11[1] == '\x01') {
      if (pcVar11[0xf] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_28,*(undefined4 *)(pcVar11 + 4),*(undefined4 *)(pcVar11 + 8));
      }
      else {
        iStack_20 = *(int *)(pcVar11 + 0xc);
        uStack_28 = (undefined4)*(undefined8 *)(pcVar11 + 4);
        uStack_24 = (undefined4)((ulonglong)*(undefined8 *)(pcVar11 + 4) >> 0x20);
      }
      unnamed_function_244(puVar3,&uStack_28);
      if (iStack_20 < 0) {
        unnamed_function_14769(uStack_28);
      }
    }
  }
  else {
    if (*(int *)(pcVar11 + 0x20) == *(int *)(pcVar11 + 0x24)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar11 + 0x1c,&puStack_48);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar11 + 0x1c) + *(int *)(pcVar11 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x17b4fc;
      *puVar4 = CONCAT44(uStack_44,puVar3);
      *(undefined4 *)(puVar4 + 1) = 0x9a5;
      iStack_3c = 0x1743cc;
      uStack_40 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar11 + 0x20) = (int)puVar4 - *(int *)(pcVar11 + 0x1c) >> 4;
    iVar1 = iStack_3c;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_48);
  }
  return;
}



/* F2494   WASM index 2494  Address 0x80299272 */

void unnamed_function_2494(int *param1,undefined4 param2)

{
  int param1_00;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  param1_00 = *param1;
  (**(code **)((ulonglong)*(uint *)(param1_00 + 0x10) * 4))(auStack_28,param1_00 + 8,param2);
  uStack_30 = uStack_8;
  auStack_40 = auStack_18;
  auStack_50 = auStack_28;
  unnamed_function_1796(param1_00,auStack_50);
  return;
}



/* F2495   WASM index 2495  Address 0x802992cb */

undefined4 * unnamed_function_2495(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x28);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  *(undefined8 *)(puVar1 + 6) = *(undefined8 *)(param1 + 6);
  iVar2 = param1[8];
  puVar1[8] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)(puVar1 + 9) = *(undefined1 *)(param1 + 9);
  return puVar1;
}



/* F2496   WASM index 2496  Address 0x8029933e */

void unnamed_function_2496(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x20);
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



/* F2497   WASM index 2497  Address 0x802993f8 */

void unnamed_function_2497(undefined4 *param1,undefined4 param2,int param3,undefined4 param4)

{
  ulonglong uVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *param3_00;
  undefined4 param2_00;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 param3_01;
  undefined8 *puVar7;
  char *param1_00;
  int *piVar8;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param2_00 = unnamed_function_2498(param2);
  iVar5 = *(int *)(param3 + 0x1c);
  if (iVar5 == 0) {
    uVar6 = *(undefined4 *)(param3 + 0x14);
    param3_01 = *(undefined4 *)(param3 + 0x10);
    puVar7 = *(undefined8 **)(param3 + 0x18);
    if (puVar7 == (undefined8 *)0x0) {
      uStack_20 = 0;
    }
    else {
      iVar5 = *(int *)((int)puVar7 + 4);
      uStack_20 = *puVar7;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
    }
    unnamed_function_2055(&uStack_10,param2_00,param3_01,uVar6,param4,&uStack_20);
    piVar2 = uStack_10._4_4_;
    param3_00 = (char *)uStack_10;
    uStack_10 = 0;
    piVar8 = uStack_20._4_4_;
    if ((uStack_20._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
      iVar5 = piVar8[2];
      if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
  }
  else {
    if (uRam001e5090 != 0) {
      (**(code **)((ulonglong)uRam001e5090 * 4))(0x140c3c,0xb,2);
      iVar5 = *(int *)(param3 + 0x1c);
    }
    unnamed_function_2063(&uStack_20,iVar5,*(undefined4 *)(param3 + 0x20),0xffffffff);
    uStack_10 = uStack_20;
    uStack_8 = uStack_18;
    uVar1 = (ulonglong)uStack_20 >> 0x20;
    uVar6 = (undefined4)uStack_20;
    if ((uRam001e5090 != 0) &&
       ((**(code **)((ulonglong)uRam001e5090 * 4))(0,0,0xffffffff), uRam001e5090 != 0)) {
      (**(code **)((ulonglong)uRam001e5090 * 4))(0x133ab7,0xe,2);
    }
    unnamed_function_2055(&uStack_20,param2_00,uVar6,(int)uVar1,param4,&uStack_8);
    piVar2 = uStack_20._4_4_;
    param3_00 = (char *)uStack_20;
    if (uRam001e5090 != 0) {
      (**(code **)((ulonglong)uRam001e5090 * 4))(0,0,0xffffffff);
    }
    piVar8 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar5 = piVar8[2];
      if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
  }
  puVar3 = (undefined4 *)0x0;
  if (param3_00 == (char *)0x0) {
    puVar4 = (undefined4 *)0x0;
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)0x0;
    if (*param3_00 == '\x01') {
      param1_00 = param3_00 + 0x10;
      if (*(int *)(param3 + 0xc) == 0x2b) {
        puVar4 = (undefined4 *)export::_Znwm(0x48);
        *(undefined8 *)(puVar4 + 4) = 0;
        *puVar4 = 0x17b570;
        *(undefined8 *)(puVar4 + 1) = 0;
        *(undefined1 (*) [16])(puVar4 + 6) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar4 + 10) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar4 + 0xe) = ZEXT816(0);
        unnamed_function_2499(param1_00,puVar4 + 4,param3_00);
        *(undefined1 *)((int)puVar4 + 0x35) = 1;
        if (piVar2 != (int *)0x0) {
          piVar2[1] = piVar2[1] + 1;
        }
        puVar4[0xe] = param3_00;
        piVar8 = (int *)puVar4[0xf];
        puVar4[0xf] = piVar2;
        if ((piVar8 != (int *)0x0) && (iVar5 = piVar8[1], piVar8[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
          iVar5 = piVar8[2];
          if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        puVar4[0x10] = param1_00;
        puVar3 = puVar4 + 4;
      }
      else {
        puVar4 = (undefined4 *)export::_Znwm(0x38);
        *(undefined8 *)(puVar4 + 4) = 0;
        *puVar4 = 0x17b58c;
        *(undefined8 *)(puVar4 + 1) = 0;
        *(undefined1 (*) [16])(puVar4 + 6) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar4 + 10) = ZEXT816(0);
        unnamed_function_2499(param1_00,puVar4 + 4,param3_00);
        puVar3 = puVar4 + 4;
      }
    }
  }
  param1[1] = puVar4;
  *param1 = puVar3;
  if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F2498   WASM index 2498  Address 0x802997e8 */

int unnamed_function_2498(int param1)

{
  undefined1 (*param2) [16];
  int iVar1;
  int aiStack_18 [2];
  int *piStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  iVar1 = *(int *)(param1 + 0x38);
  if (iVar1 == 0) {
    if (cRam001e25e4 == '\0') {
      auRam001e25d0 = ZEXT816(0);
      uRam001e25e0 = 0x3f800000;
      unnamed_function_14685(0x9d5);
      cRam001e25e4 = '\x01';
    }
    piStack_10 = aiStack_18;
    uStack_4 = 0x1e25d0;
    aiStack_18[0] = param1;
    unnamed_function_596(aiStack_c,&uStack_4,piStack_10,&piStack_10);
    iVar1 = *(int *)(aiStack_c[0] + 0xc);
    if (iVar1 == 0) {
      param2 = (undefined1 (*) [16])export::_Znwm(0x3c);
      *(undefined8 *)param2[3] = 0;
      param2[2] = ZEXT816(0);
      param2[1] = ZEXT816(0);
      *param2 = ZEXT816(0);
      *(undefined4 *)(param2[3] + 8) = 4;
      *(undefined1 (**) [16])(aiStack_c[0] + 0xc) = param2;
      unnamed_function_2501(param1,param2);
      unnamed_function_2044(*(undefined4 *)(aiStack_c[0] + 0xc));
      iVar1 = *(int *)(aiStack_c[0] + 0xc);
    }
  }
  return iVar1;
}



/* F2499   WASM index 2499  Address 0x80299908 */

void unnamed_function_2499(char *param1,undefined8 *param2,int param3)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 ****ppppuVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint *puVar17;
  undefined1 uVar18;
  uint uVar19;
  int iVar20;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  int iStack_58;
  undefined1 auStack_54 [16];
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined1 auStack_40 [8];
  undefined8 uStack_38;
  int iStack_30;
  unkbyte10 Stack_2c;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined4 ***pppuStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar11 = 0;
  uVar8 = 0;
  uVar16 = 0;
  cVar1 = *param1;
  if (cVar1 == '\0') {
    *(undefined1 *)((int)param2 + 0x24) = 0;
  }
  else if (cVar1 == '\x01') {
    *(undefined1 *)((int)param2 + 0x24) = 1;
    *param2 = *(undefined8 *)(param1 + 0x10);
  }
  else if (cVar1 == '\x02') {
    *(undefined1 *)((int)param2 + 0x24) = 2;
    uVar8 = *(uint *)(param1 + 8);
    if (0x7fffffee < uVar8) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar9 = *(undefined4 *)(param1 + 0x10);
    if (uVar8 < 0xb) {
      uStack_c = CONCAT13((char)uVar8,(undefined3)uStack_c);
      ppppuVar6 = &pppuStack_14;
    }
    else {
      ppppuVar6 = (undefined4 ****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      uStack_c = (uVar8 & 0x7ffffff0) + 0x80000010;
      pppuStack_14 = ppppuVar6;
      uStack_10 = uVar8;
    }
    if (uVar8 != 0) {
      memory_copy(0,0,uVar8,uVar9,ppppuVar6);
    }
    *(undefined1 *)(uVar8 + (int)ppppuVar6) = 0;
    unnamed_function_2146((int)param2 + 0x14,&pppuStack_14);
    if (uStack_c < 0) {
      unnamed_function_14769(pppuStack_14);
    }
  }
  else if (cVar1 == '\x03') {
    *(undefined1 *)((int)param2 + 0x24) = 3;
    *(undefined4 *)(param2 + 1) = *(undefined4 *)(param1 + 4);
    *(undefined8 *)((int)param2 + 0xc) = *(undefined8 *)(param1 + 0x10);
  }
  else if (cVar1 == '\x04') {
    *(undefined1 *)((int)param2 + 0x24) = 4;
    uVar8 = *(uint *)(param1 + 8);
    if (uVar8 != 0) {
      piVar10 = *(int **)((int)param2 + 0x1c);
      if (piVar10 == (int *)0x0) {
        piVar10 = (int *)export::_Znwm(0xc);
        piVar10[2] = 0;
        piVar10[0] = 0;
        piVar10[1] = 0;
        *(int **)((int)param2 + 0x1c) = piVar10;
      }
      if ((uint)piVar10[2] < uVar8) {
        if (0x5555555 < uVar8) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iVar11 = piVar10[1];
        puVar7 = (undefined4 *)export::_Znwm(uVar8 * 0x30);
        puVar15 = (undefined4 *)*piVar10;
        if (iVar11 != 0) {
          iVar20 = iVar11 * 0x30;
          puVar4 = puVar7;
          puVar5 = puVar15;
          do {
            *puVar4 = *puVar5;
            *(undefined1 (*) [16])(puVar4 + 2) = *(undefined1 (*) [16])(puVar5 + 2);
            puVar4[6] = puVar5[6];
            *(undefined1 (*) [16])(puVar4 + 7) = *(undefined1 (*) [16])(puVar5 + 7);
            *(undefined1 *)((int)puVar4 + 0x2d) = 0;
            *(undefined1 *)(puVar4 + 0xb) = *(undefined1 *)(puVar5 + 0xb);
            *(undefined1 (*) [16])(puVar5 + 7) = ZEXT816(0);
            puVar4 = puVar4 + 0xc;
            puVar5 = puVar5 + 0xc;
          } while (puVar5 != puVar15 + iVar11 * 0xc);
          puVar15 = puVar15 + 2;
          do {
            unnamed_function_2145(puVar15);
            puVar15 = puVar15 + 0xc;
            iVar20 = iVar20 + -0x30;
          } while (iVar20 != 0);
          puVar15 = (undefined4 *)*piVar10;
        }
        piVar10[2] = uVar8;
        piVar10[1] = iVar11;
        *piVar10 = (int)puVar7;
        if (puVar15 != (undefined4 *)0x0) {
          unnamed_function_14769(puVar15);
        }
      }
      if (*(int *)(param1 + 8) != 0) {
        do {
          uStack_20 = 0;
          uStack_1c = 0;
          uStack_1b = 0;
          iStack_30 = 0;
          Stack_2c = SUB1610(ZEXT816(0),4);
          uStack_22 = 0;
          _auStack_40 = ZEXT816(0);
          unnamed_function_2499
                    ((char *)(*(int *)(param1 + 0x10) + uVar16 * 0x20),(undefined8 *)auStack_40,
                     param3);
          iVar11 = *(int *)(*(int *)(param1 + 0x18) + 0x2c) + uVar16 * 0x3c;
          iStack_8 = *(int *)(iVar11 + 0xc);
          iStack_4 = *(int *)(iVar11 + 0x10);
          if (-1 < *(char *)(iVar11 + 0x17)) {
            iStack_8 = iVar11 + 0xc;
            iStack_4 = (int)*(char *)(iVar11 + 0x17);
          }
          uStack_78 = CONCAT44(iStack_4,iStack_8);
          iVar11 = unnamed_function_6997(&uStack_78);
          uStack_43 = 0;
          auStack_68 = _auStack_40;
          iStack_58 = iStack_30;
          auStack_54._10_2_ = uStack_22;
          auStack_54._0_10_ = Stack_2c;
          auStack_54._12_4_ = uStack_20;
          Stack_2c = SUB1610(ZEXT816(0),0);
          uStack_22 = 0;
          uStack_20 = 0;
          uStack_44 = uStack_1c;
          piVar10 = *(int **)((int)param2 + 0x1c);
          iStack_8 = iVar11;
          if (piVar10 == (int *)0x0) {
            piVar12 = (int *)0x0;
            piVar10 = (int *)export::_Znwm(0xc);
            piVar10[2] = 0;
            piVar10[0] = 0;
            piVar10[1] = 0;
            *(int **)((int)param2 + 0x1c) = piVar10;
            iVar20 = 0;
            bVar2 = false;
          }
          else {
            piVar12 = (int *)*piVar10;
            iVar20 = piVar10[1];
            if (iVar20 != 0) {
              iVar13 = iVar20 * 0x30;
              piVar3 = piVar12;
              do {
                if (*piVar3 == iVar11) {
                  unnamed_function_2502(piVar3 + 2,auStack_68);
                  goto code_r0x80299f3f;
                }
                piVar3 = piVar3 + 0xc;
                iVar13 = iVar13 + -0x30;
              } while (iVar13 != 0);
            }
            bVar2 = iVar20 != piVar10[2];
          }
          if (bVar2) {
            piVar12 = piVar12 + iVar20 * 0xc;
            *piVar12 = iVar11;
            *(undefined1 (*) [16])(piVar12 + 2) = auStack_68;
            piVar12[6] = iStack_58;
            *(undefined1 (*) [16])(piVar12 + 7) = auStack_54;
            *(undefined1 *)((int)piVar12 + 0x2d) = 0;
            *(undefined1 *)(piVar12 + 0xb) = uStack_44;
            auStack_54 = ZEXT816(0);
          }
          else {
            iVar11 = piVar10[1];
            uVar8 = iVar11 + 1;
            if (0x5555555 < uVar8) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar19 = piVar10[2] << 1;
            if (uVar19 <= uVar8) {
              uVar19 = uVar8;
            }
            uVar14 = 0x5555555;
            if ((uint)piVar10[2] < 0x2aaaaaa) {
              uVar14 = uVar19;
            }
            if (0x5555555 < uVar14) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            puVar7 = (undefined4 *)export::_Znwm(uVar14 * 0x30);
            iVar20 = iVar11 * 0x30;
            piVar12 = puVar7 + iVar11 * 0xc;
            *piVar12 = iStack_8;
            *(undefined1 (*) [16])(piVar12 + 2) = auStack_68;
            piVar12[6] = iStack_58;
            *(undefined1 (*) [16])(piVar12 + 7) = auStack_54;
            *(undefined1 *)((int)piVar12 + 0x2d) = 0;
            *(undefined1 *)(piVar12 + 0xb) = uStack_44;
            puVar15 = (undefined4 *)*piVar10;
            auStack_54 = ZEXT816(0);
            if (iVar11 != 0) {
              puVar4 = puVar7;
              puVar5 = puVar15;
              do {
                *puVar4 = *puVar5;
                *(undefined1 (*) [16])(puVar4 + 2) = *(undefined1 (*) [16])(puVar5 + 2);
                puVar4[6] = puVar5[6];
                *(undefined1 (*) [16])(puVar4 + 7) = *(undefined1 (*) [16])(puVar5 + 7);
                *(undefined1 *)((int)puVar4 + 0x2d) = 0;
                *(undefined1 *)(puVar4 + 0xb) = *(undefined1 *)(puVar5 + 0xb);
                *(undefined1 (*) [16])(puVar5 + 7) = ZEXT816(0);
                puVar4 = puVar4 + 0xc;
                puVar5 = puVar5 + 0xc;
              } while (puVar5 != puVar15 + iVar11 * 0xc);
              puVar15 = puVar15 + 2;
              do {
                unnamed_function_2145(puVar15);
                puVar15 = puVar15 + 0xc;
                iVar20 = iVar20 + -0x30;
              } while (iVar20 != 0);
              puVar15 = (undefined4 *)*piVar10;
            }
            piVar10[1] = uVar8;
            *piVar10 = (int)puVar7;
            piVar10[2] = uVar14;
            if (puVar15 != (undefined4 *)0x0) {
              unnamed_function_14769(puVar15);
            }
          }
          piVar10[1] = ((int)piVar12 + (0x30 - *piVar10)) / 0x30;
code_r0x80299f3f:
          unnamed_function_2145(auStack_68);
          unnamed_function_2145(auStack_40);
          uVar16 = uVar16 + 1;
        } while (uVar16 < *(uint *)(param1 + 8));
      }
    }
  }
  else if (cVar1 == '\x05') {
    *(undefined1 *)((int)param2 + 0x24) = 5;
    unnamed_function_2147(param2 + 4,*(undefined4 *)(param1 + 8));
    if (*(int *)(param1 + 8) != 0) {
      do {
        uVar9 = unnamed_function_2051(param1,uVar8);
        unnamed_function_2499((char *)uVar9,(undefined8 *)(**(int **)(param2 + 4) + iVar11),param3);
        iVar11 = iVar11 + 0x28;
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(param1 + 8));
    }
  }
  else if (cVar1 == '\x06') {
    uVar8 = 4;
    uVar16 = (byte)param1[1] - 2 & 0xff;
    if (uVar16 < 5) {
      uVar8 = (uint)*(byte *)(uVar16 + 0x17b5ec);
      uVar18 = (undefined1)(0x908070a06 >> ((ulonglong)(((byte)param1[1] - 2) * 8) & 0x38));
    }
    else {
      uVar18 = 10;
    }
    *(undefined1 *)((int)param2 + 0x24) = uVar18;
    uVar16 = *(uint *)(param1 + 0x10);
    iVar11 = *(int *)(param1 + 8);
    if ((((iVar11 == 0) || (puVar17 = *(uint **)(param3 + 0x4c), puVar17 == (uint *)0x0)) ||
        (uVar16 < *puVar17)) || (*puVar17 + puVar17[1] <= uVar16)) {
      iVar11 = iVar11 * uVar8;
      if (iVar11 == 0) {
        puVar15 = (undefined4 *)0x0;
        uVar9 = 0;
      }
      else {
        uVar9 = export::_Znwm(iVar11);
        puVar15 = (undefined4 *)export::_Znwm(0x10);
        puVar15[3] = uVar9;
        *puVar15 = 0x17a528;
        *(undefined8 *)(puVar15 + 1) = 0;
        memory_copy(0,0,iVar11,uVar16,uVar9);
      }
      auStack_40._4_4_ = puVar15;
      auStack_40._0_4_ = uVar9;
      uStack_70 = auStack_40;
      unnamed_function_2131(param2 + 3,&uStack_70,iVar11);
    }
    else {
      if (iVar11 * uVar8 == 0) {
        puVar17 = (uint *)0x0;
      }
      else {
        puVar17 = (uint *)export::_Znwm(0xc);
        *puVar17 = uVar16;
        uVar16 = *(uint *)(param3 + 0x50);
        puVar17[1] = uVar16;
        if (uVar16 != 0) {
          *(int *)(uVar16 + 4) = *(int *)(uVar16 + 4) + 1;
        }
        puVar17[2] = iVar11 * uVar8;
      }
      iVar11 = *(int *)(param2 + 3);
      if (iVar11 != 0) {
        piVar10 = *(int **)(iVar11 + 4);
        if ((piVar10 != (int *)0x0) && (iVar20 = piVar10[1], piVar10[1] = iVar20 + -1, iVar20 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar20 = piVar10[2];
          if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        unnamed_function_14769(iVar11);
      }
      *(uint **)(param2 + 3) = puVar17;
    }
  }
  return;
}


