
/* F14400   WASM index 14400  Address 0x810b2b58 */

void unnamed_function_14400(undefined4 *param1,undefined4 param2)

{
  unnamed_function_14401(*param1);
  return;
}



/* F14401   WASM index 14401  Address 0x810b2b64 */

void unnamed_function_14401(int *param1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  double dVar4;
  int iVar5;
  undefined8 uStack_190;
  undefined8 uStack_188;
  double dStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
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
  undefined8 uStack_b0;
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
  
  *(undefined1 *)((int)param1 + 0x41) = 0;
  if ((char)param1[0x1c] == '\x01') {
    *(undefined1 *)(param1 + 0x1c) = 0;
  }
  if ((char)param1[0x28] == '\x01') {
    *(undefined1 *)(param1 + 0x28) = 0;
  }
  *(undefined1 *)(param1 + 0x2a) = 0;
  *(undefined1 *)(*param1 + 4) = 0;
  if ((char)param1[8] == '\x01') {
    *(undefined1 *)(param1 + 8) = 0;
  }
  param1[10] = 0;
  param1[0xb] = 0;
  *(undefined1 *)(param1 + 0xc) = 0;
  if ((char)param1[0x10] == '\x01') {
    unnamed_function_14396(0);
    *(undefined1 *)(param1 + 0x10) = 0;
  }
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
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar3 = (undefined8 *)export::_Znwm(0x10);
  *(undefined8 *)(puVar2 + 4) = 0x800000100000000f;
  puVar2[3] = puVar3;
  *(undefined1 *)((int)puVar3 + 0xf) = 0;
  *(ulonglong *)((int)puVar3 + 7) = CONCAT71(uRam0012ed62,uRam0012ed61);
  *puVar3 = CONCAT17(uRam0012ed61,uRam0012ed5a);
  puStack_78 = puVar2 + 3;
  auStack_70 = ZEXT816(0);
  auStack_110 = ZEXT816(0);
  uStack_100 = CONCAT44(uStack_5c,uStack_60);
  auStack_128._1_7_ = uStack_87;
  auStack_128[0] = uStack_88;
  auStack_128._8_8_ = uStack_80;
  uStack_118 = CONCAT44(puVar2,puStack_78);
  puStack_74 = puVar2;
  unnamed_function_7016(&uStack_58,&uStack_100,auStack_128);
  uStack_8c = 3;
  uStack_90 = 0x138e56;
  uStack_b8 = 2;
  uStack_b0 = 0x402e000000000000;
  uStack_a8 = 0;
  auStack_a0 = ZEXT816(0);
  uStack_150 = 0x402e000000000000;
  uStack_148 = 0;
  auStack_140 = ZEXT816(0);
  uStack_130 = 0x300138e56;
  uStack_158 = CONCAT71(uStack_b7,2);
  unnamed_function_7016(&uStack_58,&uStack_130,&uStack_158);
  uStack_bc = 8;
  uStack_c0 = 0x133330;
  dVar4 = import::h::now();
  uStack_e8 = 2;
  uStack_d8 = 0;
  auStack_d0 = ZEXT816(0);
  uStack_160 = CONCAT44(uStack_bc,uStack_c0);
  uStack_178 = 0;
  auStack_170 = ZEXT816(0);
  uStack_188 = CONCAT71(uStack_e7,2);
  dStack_180 = (dVar4 - *(double *)(param1 + 0x2e)) / -1000.0 + 0.5;
  if (dStack_180 <= 0.0) {
    dStack_180 = 0.0;
  }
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
  uStack_4 = 10;
  uStack_8 = 0x1386c3;
  piStack_c = piStack_34;
  piStack_10 = piStack_38;
  piStack_14 = uStack_40._4_4_;
  uStack_18 = (undefined4)uStack_40;
  piStack_1c = piStack_44;
  uStack_20 = uStack_48;
  uStack_190 = 0xa001386c3;
  auStack_30 = auStack_f8;
  unnamed_function_6993(&uStack_190,auStack_30);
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
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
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
  piVar1 = uStack_40._4_4_;
  if ((uStack_40._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F14402   WASM index 14402  Address 0x810b31a0 */

void unnamed_function_14402(int param1)

{
  *(undefined8 *)(param1 + 8) = 0;
  *(undefined1 *)(param1 + 0x10) = 0;
  unnamed_function_14403(0x145459,0);
  return;
}



/* F14403   WASM index 14403  Address 0x810b31bc */

void unnamed_function_14403(undefined4 param1,undefined8 *param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  int iStack_90;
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
  uStack_2c = 2;
  uStack_30 = 0x138a35;
  uStack_50 = 0;
  uStack_58 = 3;
  piStack_8 = piStack_4 + 3;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  uVar4 = unnamed_function_14745(param1);
  if (uVar4 < 0x7fffffef) {
    puVar6 = puVar3 + 3;
    if (uVar4 < 0xb) {
      *(char *)((int)puVar3 + 0x17) = (char)uVar4;
      puVar5 = puVar6;
    }
    else {
      puVar5 = (undefined4 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      puVar3[5] = (uVar4 & 0x7ffffff0) + 0x80000010;
      puVar3[4] = uVar4;
      puVar3[3] = puVar5;
    }
    if (uVar4 != 0) {
      memory_copy(0,0,uVar4,param1,puVar5);
    }
    *(undefined1 *)((int)puVar5 + uVar4) = 0;
    auStack_40 = ZEXT816(0);
    uStack_a8 = CONCAT44(uStack_2c,uStack_30);
    auStack_d0._1_7_ = uStack_57;
    auStack_d0[0] = uStack_58;
    auStack_d0._8_8_ = uStack_50;
    uStack_c0 = CONCAT44(puVar3,puVar6);
    uStack_b8 = 0;
    uStack_b0 = 0;
    puStack_48 = puVar6;
    puStack_44 = puVar3;
    unnamed_function_7016(auStack_28,&uStack_a8,auStack_d0);
    if (param2 != (undefined8 *)0x0) {
      uStack_5c = 4;
      uStack_60 = 0x130738;
      if (*(char *)((int)param2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_98,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
      }
      else {
        iStack_90 = *(int *)(param2 + 1);
        uStack_98 = *param2;
      }
      uStack_80 = 0;
      uStack_88 = 3;
      puStack_74 = (undefined4 *)export::_Znwm(0x18);
      *puStack_74 = 0x174328;
      *(undefined8 *)(puStack_74 + 1) = 0;
      puStack_74[5] = iStack_90;
      *(undefined8 *)(puStack_74 + 3) = uStack_98;
      auStack_e8 = ZEXT816(0);
      puStack_78 = puStack_74 + 3;
      uStack_98 = 0;
      iStack_90 = 0;
      auStack_100._1_7_ = uStack_87;
      auStack_100[0] = uStack_88;
      auStack_100._8_8_ = uStack_80;
      uStack_d8 = CONCAT44(uStack_5c,uStack_60);
      uStack_f0 = CONCAT44(puStack_74,puStack_78);
      auStack_70 = auStack_e8;
      unnamed_function_7016(auStack_28,&uStack_d8,auStack_100);
      if (iStack_90 < 0) {
        unnamed_function_14769((undefined4)uStack_98);
      }
    }
    uStack_9c = 0xe;
    uStack_a0 = 0x12ee5d;
    uStack_108 = 0xe0012ee5d;
    unnamed_function_6993(&uStack_108,auStack_28);
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F14404   WASM index 14404  Address 0x810b35bd */

uint unnamed_function_14404(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 (*pauStack_c) [16];
  longlong lStack_8;
  
  uVar3 = 0;
  if ((iRam001f541c != 0) && (piVar1 = *(int **)(iRam001f541c + 0x20c), piVar1 != (int *)0x0)) {
    if ((char)piVar1[4] == '\x01') {
      piVar1[2] = 0;
      piVar1[3] = 0;
      *(undefined1 *)(piVar1 + 4) = 0;
      unnamed_function_14403(0x145459,0);
      uVar3 = 0xffffffff;
    }
    else {
      iVar2 = *(int *)(*piVar1 + 0x264);
      if (iVar2 != 0) {
        piVar1[2] = 0;
        piVar1[3] = 0x40240000;
        *(undefined1 *)(piVar1 + 4) = 1;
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
      uVar3 = (uint)(iVar2 != 0);
    }
  }
  return uVar3;
}



/* F14405   WASM index 14405  Address 0x810b36a7 */

void unnamed_function_14405(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 8);
  *(undefined8 *)(param1 + 4) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  *(undefined4 *)(param1 + 0xc) = 0;
  if (*(char *)(param1 + 0x1c) == '\x01') {
    if (*(char *)(param1 + 0x1b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
    }
    *(undefined1 *)(param1 + 0x1c) = 0;
  }
  if (*(char *)(param1 + 0x2c) == '\x01') {
    if (*(char *)(param1 + 0x2b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x20));
    }
    *(undefined1 *)(param1 + 0x2c) = 0;
  }
  return;
}



/* F14406   WASM index 14406  Address 0x810b3767 */

void unnamed_function_14406(undefined8 *param1,int *param2)

{
  int iVar1;
  
  *(undefined1 *)(param1 + 3) = 1;
  iVar1 = *param2;
  param1[2] = *(undefined8 *)(iVar1 + 0x40);
  *param1 = *(undefined8 *)(iVar1 + 0x30);
  param1[1] = *(double *)(iVar1 + 0x38) + 12.0;
  return;
}



/* F14407   WASM index 14407  Address 0x810b379f */

void unnamed_function_14407(int *param1,int param2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  if (*(char *)((int *)*param1)[1] == '\x01') {
    puVar1 = *(undefined4 **)*param1;
    puVar1[3] = param2;
    uVar2 = *puVar1;
    *(undefined4 *)(param2 + 0x1d4) = 0x39bf;
    uVar3 = *(undefined4 *)(param2 + 0x1cc);
    *(undefined4 *)(param2 + 0x1cc) = uVar2;
    *(undefined8 *)(param2 + 0x1e8) = 0x3fe0000000000000;
    *(undefined8 *)(param2 + 0x1e0) = 0x3fe199999999999a;
    iVar4 = *(int *)(param2 + 0x1d8);
    *(undefined4 *)(param2 + 0x1d8) = 0x1d7ac4;
    uVar5 = *(uint *)(iVar4 + 4);
    if (uVar5 != 0) {
      (**(code **)((ulonglong)uVar5 * 4))(uVar3);
    }
    if (*(char *)(puVar1 + 7) == '\x01') {
      if (*(char *)((int)puVar1 + 0x1b) < '\0') {
        unnamed_function_14769(puVar1[4]);
      }
      *(undefined1 *)(puVar1 + 7) = 0;
    }
    if (*(char *)(puVar1 + 0xb) == '\x01') {
      if (*(char *)((int)puVar1 + 0x2b) < '\0') {
        unnamed_function_14769(puVar1[8]);
      }
      *(undefined1 *)(puVar1 + 0xb) = 0;
    }
  }
  return;
}



/* F14408   WASM index 14408  Address 0x810b387c */

void unnamed_function_14408(int *param1,int *param2)

{
  int iVar1;
  undefined8 ****ppppuVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *param2_00;
  int iVar13;
  undefined8 ***pppuStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined8 ***pppuStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  char cStack_28;
  undefined1 uStack_20;
  undefined1 uStack_18;
  undefined1 uStack_10;
  int iStack_c;
  int *piStack_8;
  
  piVar3 = (int *)*param1;
  if (*(char *)piVar3[1] == '\x01') {
    iVar4 = *piVar3;
    iVar5 = *param2;
    if (iVar5 == 0) {
      uVar9 = (uint)*(char *)((int)piVar3 + 0x17);
      uVar8 = piVar3[4];
      if (-1 < (int)uVar9) {
        uVar8 = uVar9;
      }
      uVar6 = uVar8 + 0xb;
      if (0x7fffffee < uVar6) {
code_r0x810b3cd3:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      piVar7 = (int *)piVar3[3];
      if (uVar8 < 0xfffffff5) {
        ppppuVar2 = (undefined8 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
        uStack_48 = (uVar6 & 0x7ffffff0) + 0x80000010;
        pppuStack_50 = (undefined8 ***)ppppuVar2;
        uStack_4c = uVar6;
      }
      else {
        uStack_48 = CONCAT13((char)uVar6,(undefined3)uStack_48);
        ppppuVar2 = &pppuStack_50;
      }
      *(undefined4 *)((int)ppppuVar2 + 7) = uRam0016e30f;
      *(ulonglong *)ppppuVar2 = CONCAT17((undefined1)uRam0016e30f,uRam0016e308);
      if (uVar8 != 0) {
        if (-1 < (int)uVar9) {
          piVar7 = piVar3 + 3;
        }
        memory_copy(0,0,uVar8,piVar7,(int)ppppuVar2 + 0xb);
      }
      *(undefined1 *)((int)ppppuVar2 + 0xb + uVar8) = 0;
      if (*(char *)(iVar4 + 0x3b) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar4 + 0x30));
      }
      *(int *)(iVar4 + 0x38) = uStack_48;
      *(ulonglong *)(iVar4 + 0x30) = CONCAT44(uStack_4c,pppuStack_50);
    }
    else if (*(char *)(iVar4 + 0x2c) == '\x01') {
      iVar10 = (int)*(char *)(iVar4 + 0x2b);
      iVar1 = *(int *)(iVar4 + 0x24);
      if (-1 < iVar10) {
        iVar1 = iVar10;
      }
      iVar13 = (int)*(char *)((int)piVar3 + 0x17);
      iVar11 = piVar3[4];
      if (-1 < iVar13) {
        iVar11 = iVar13;
      }
      if (iVar1 == iVar11) {
        piVar7 = (int *)*(int *)(iVar4 + 0x20);
        if (-1 < iVar10) {
          piVar7 = (int *)(iVar4 + 0x20);
        }
        piVar12 = piVar3 + 3;
        param2_00 = (int *)*piVar12;
        if (-1 < iVar13) {
          param2_00 = piVar12;
        }
        iVar1 = unnamed_function_14743(piVar7,param2_00,iVar1);
        if ((iVar1 == 0) && (iVar1 = *(int *)(iVar4 + 0xc), iVar1 != 0)) {
          *(int *)(iVar5 + 0xfc) = *(int *)(iVar5 + 0xfc) + 1;
          iVar10 = *(int *)(iVar5 + 0x154);
          if (*(int *)(iVar5 + 0x154) == 0) {
            iVar10 = iVar5;
          }
          if (*(char *)(iVar10 + 0x174) == '\0') {
            *(int *)(iVar10 + 0x15c) = *(int *)(iVar10 + 0x15c) + 1;
          }
          uStack_10 = 1;
          uStack_18 = 0;
          uStack_20 = 0;
          cStack_28 = '\0';
          pppuStack_50 = (undefined8 ***)((uint)pppuStack_50 & 0xffffff00);
          piStack_8 = (int *)param2[1];
          if (piStack_8 != (int *)0x0) {
            piStack_8[1] = piStack_8[1] + 1;
            iVar1 = *(int *)(iVar4 + 0xc);
          }
          iStack_c = iVar5;
          unnamed_function_1967(iVar1,&pppuStack_50);
          iVar1 = (int)*(char *)((int)piVar3 + 0x17);
          iVar5 = piVar3[4];
          if (-1 < iVar1) {
            iVar5 = iVar1;
          }
          uVar8 = iVar5 + 8;
          if (0x7fffffee < uVar8) goto code_r0x810b3cd3;
          piVar3 = (int *)piVar3[3];
          if (uVar8 < 0xb) {
            uStack_54 = CONCAT13((char)uVar8,(undefined3)uStack_54);
            ppppuVar2 = &pppuStack_5c;
          }
          else {
            ppppuVar2 = (undefined8 ****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
            uStack_54 = (uVar8 & 0x7ffffff0) + 0x80000010;
            pppuStack_5c = (undefined8 ***)ppppuVar2;
            uStack_58 = uVar8;
          }
          ppppuVar2[0] = (undefined8 ***)0x64616f6c;
          ppppuVar2[1] = (undefined8 ***)0x203a6465;
          if (iVar5 != 0) {
            if (-1 < iVar1) {
              piVar3 = piVar12;
            }
            memory_copy(0,0,iVar5,piVar3,ppppuVar2 + 2);
          }
          *(undefined1 *)((int)(ppppuVar2 + 2) + iVar5) = 0;
          if (*(char *)(iVar4 + 0x3b) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar4 + 0x30));
          }
          piVar3 = piStack_8;
          *(int *)(iVar4 + 0x38) = uStack_54;
          *(ulonglong *)(iVar4 + 0x30) = CONCAT44(uStack_58,pppuStack_5c);
          if ((piStack_8 != (int *)0x0) &&
             (iVar4 = piStack_8[1], piStack_8[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
            iVar4 = piVar3[2];
            if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            }
          }
          if (cStack_28 == '\x01') {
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
          }
        }
      }
    }
  }
  return;
}



/* F14409   WASM index 14409  Address 0x810b3cda */

void unnamed_function_14409(double *param1,int *param2,double param3,double param4)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dStack_10;
  undefined1 uStack_8;
  
  *(undefined1 *)(param1 + 1) = 0;
  *(undefined1 *)param1 = 0;
  iVar1 = *param2;
  if (*(int *)(iVar1 + 0x114) != 0) {
    unnamed_function_3697(&dStack_10,*(int *)(iVar1 + 0x114),-param3,param4);
    *(undefined1 *)(param1 + 1) = uStack_8;
    *param1 = dStack_10;
    iVar1 = *param2;
  }
  iVar2 = *(int *)(iVar1 + 0x138);
  if ((((iVar2 != 0) && (*(char *)(iVar1 + 0x10) == '\0')) && (*(char *)(iVar1 + 0xf) == '\0')) &&
     ((dVar3 = param3 - *(double *)(iVar2 + 0x30), dVar4 = param4 - *(double *)(iVar2 + 0x40),
      dVar3 * dVar3 + dVar4 * dVar4 < 324.0 && (((ulonglong)param1[1] & 1) != 0)))) {
    dVar3 = *(double *)(iVar2 + 0x38);
    if ((*param1 < dVar3) && (dVar3 - *param1 < 1.5)) {
      *(undefined1 *)(param1 + 1) = 1;
      *param1 = dVar3;
    }
  }
  return;
}



/* F14410   WASM index 14410  Address 0x810b3db5 */

undefined8 * unnamed_function_14410(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x18);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (-1 < *(char *)((int)param1 + 0x17)) {
    *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
    *(undefined8 *)((int)puVar1 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            ((undefined8 *)((int)puVar1 + 0xc),*(undefined4 *)((int)param1 + 0xc),
             *(undefined4 *)(param1 + 2));
  return puVar1;
}



/* F14411   WASM index 14411  Address 0x810b3e26 */

void unnamed_function_14411(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x17) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
    }
    piVar1 = *(int **)(param1 + 8);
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



/* F14412   WASM index 14412  Address 0x810b3ea4 */

double unnamed_function_14412(undefined4 *param1,uint *param2,uint *param3)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = *(double *)(param2 + 6);
  dVar4 = *(double *)(param3 + 6);
  if (dVar3 == dVar4) {
    dVar3 = *(double *)(param2 + 8);
    dVar4 = *(double *)(param3 + 8);
    if (dVar3 == dVar4) {
      iVar1 = unnamed_function_6897(*param1,param2[3]);
      iVar2 = unnamed_function_6897(*param1,param3[3]);
      if (iVar1 != iVar2) {
        return (double)(iVar1 - iVar2);
      }
      if (*(uint *)(param2[3] + 4) != *(uint *)(param3[3] + 4)) {
        return (double)*(uint *)(param2[3] + 4) - (double)*(uint *)(param3[3] + 4);
      }
      dVar3 = *(double *)(param2 + 10);
      dVar4 = *(double *)(param3 + 10);
      if (dVar3 == dVar4) {
        return (double)*param2 - (double)*param3;
      }
    }
  }
  return dVar3 - dVar4;
}



/* F14413   WASM index 14413  Address 0x810b3f3e */

void unnamed_function_14413(undefined4 *param1,int *param2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  int iVar4;
  int iVar5;
  undefined4 param1_01;
  undefined4 *puVar6;
  int *param1_02;
  undefined4 *puStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int *piStack_20;
  int *piStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  iVar4 = *param2;
  iVar5 = *(int *)(iVar4 + 0x114);
  if (iVar5 == 0) {
    puVar2 = (undefined4 *)export::_Znwm(0x34);
    *puVar2 = 0x17439c;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 9) = ZEXT816(0);
    param1[1] = puVar2;
    *param1 = puVar2 + 3;
    unnamed_function_192(param1);
  }
  else {
    piStack_30 = *(int **)(*(int *)(iVar4 + 0x140) + 0x10);
    piStack_2c = *(int **)(*(int *)(iVar4 + 0x140) + 0x14);
    if (piStack_2c != (int *)0x0) {
      piStack_2c[1] = piStack_2c[1] + 1;
    }
    unnamed_function_3657(&pcStack_18,iVar5,&piStack_30,0);
    piVar1 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if ((pcStack_18 == (char *)0x0) || (*pcStack_18 != '\x01')) {
      piStack_1c = (int *)export::_Znwm(0x34);
      *piStack_1c = 0x17439c;
      *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_1c + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_1c + 9) = ZEXT816(0);
      piStack_20 = piStack_1c + 3;
      unnamed_function_192(&piStack_20);
    }
    else {
      piStack_20 = *(int **)(pcStack_18 + 4);
      piStack_1c = *(int **)(pcStack_18 + 8);
      if (piStack_1c != (int *)0x0) {
        piStack_1c[1] = piStack_1c[1] + 1;
      }
    }
    piVar1 = piStack_20;
    puVar2 = (undefined4 *)export::_Znwm(0x34);
    *(undefined8 *)(puVar2 + 3) = 0;
    *puVar2 = 0x17439c;
    *(undefined8 *)(puVar2 + 1) = 1;
    *(undefined1 (*) [16])(puVar2 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 9) = ZEXT816(0);
    param1[1] = puVar2;
    puVar6 = puVar2 + 3;
    *param1 = puVar6;
    iStack_24 = 0x1d7bd0;
    uStack_28 = 0x39cf;
    piStack_30 = (int *)export::_Znwm(0xc);
    piStack_30[2] = (int)puVar2;
    piStack_30[1] = (int)puVar6;
    *piStack_30 = iVar4;
    if ((char)*piVar1 == '\x01') {
      if (*(char *)((int)piVar1 + 1) == '\0') {
        param1_01 = *(undefined4 *)(iVar4 + 0x114);
        puStack_40 = *(undefined4 **)(*(int *)(iVar4 + 0x140) + 0x10);
        piStack_3c = *(int **)(*(int *)(iVar4 + 0x140) + 0x14);
        if (piStack_3c != (int *)0x0) {
          piStack_3c[1] = piStack_3c[1] + 1;
        }
        param1_02 = piStack_30 + 1;
        unnamed_function_3672(param1_01,&puStack_40);
        piVar1 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        unnamed_function_192(param1_02);
      }
    }
    else {
      if (piVar1[5] == piVar1[6]) {
        puVar3 = (undefined8 *)unnamed_function_180(piVar1 + 4,&piStack_30);
      }
      else {
        puVar3 = (undefined8 *)(piVar1[4] + piVar1[5] * 0x10);
        *puVar3 = CONCAT44(piStack_2c,piStack_30);
        *(undefined4 *)(puVar3 + 1) = uStack_28;
        *(int *)((int)puVar3 + 0xc) = iStack_24;
        if (*(int *)(iStack_24 + 4) != 0) {
          uStack_28 = 0;
          iStack_24 = 0x1743cc;
        }
        puVar3 = puVar3 + 2;
      }
      piVar1[5] = (int)puVar3 - piVar1[4] >> 4;
    }
    puVar2[1] = puVar2[1] + 1;
    iVar4 = 0x1d7be0;
    iStack_34 = 0x1d7be0;
    uStack_38 = 0x39d0;
    param1_00 = (undefined4 *)export::_Znwm(8);
    piVar1 = piStack_20;
    param1_00[1] = puVar2;
    *param1_00 = puVar6;
    puStack_40 = param1_00;
    if ((char)*piStack_20 == '\x01') {
      if (*(char *)((int)piStack_20 + 1) == '\x01') {
        if (*(char *)((int)piStack_20 + 0xf) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,piStack_20[1],piStack_20[2]);
        }
        else {
          iStack_8 = piStack_20[3];
          uStack_10 = *(undefined8 *)(piStack_20 + 1);
        }
        unnamed_function_193(param1_00,&uStack_10);
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
      }
    }
    else {
      if (piStack_20[8] == piStack_20[9]) {
        puVar3 = (undefined8 *)unnamed_function_180(piStack_20 + 7,&puStack_40);
      }
      else {
        puVar3 = (undefined8 *)(piStack_20[7] + piStack_20[8] * 0x10);
        *(undefined4 *)((int)puVar3 + 0xc) = 0x1d7be0;
        *puVar3 = CONCAT44(piStack_3c,param1_00);
        *(undefined4 *)(puVar3 + 1) = 0x39d0;
        iStack_34 = 0x1743cc;
        uStack_38 = 0;
        puVar3 = puVar3 + 2;
      }
      piVar1[8] = (int)puVar3 - piVar1[7] >> 4;
      iVar4 = iStack_34;
    }
    if (*(uint *)(iVar4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_40);
    }
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(piStack_30);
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
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar4 = piStack_14[2];
      if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  return;
}



/* F14414   WASM index 14414  Address 0x810b44f0 */

void unnamed_function_14414(undefined8 *param1,int *param2)

{
  double dVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  double param2_00;
  undefined8 uVar5;
  
  iVar2 = *param2;
  iVar3 = *(int *)(iVar2 + 0x138);
  uVar4 = *(undefined8 *)(iVar3 + 0x40);
  param2_00 = *(double *)(iVar3 + 0x38);
  uVar5 = *(undefined8 *)(iVar3 + 0x30);
  if (((*(int *)(iVar2 + 0x214) != 0) && (*(int *)(*(int *)(iVar2 + 0x214) + 4) == 4)) &&
     (*(int *)(iVar2 + 0x140) != 0)) {
    dVar1 = unnamed_function_14350(*(int *)(iVar2 + 0x140),param2_00);
    param2_00 = param2_00 + dVar1;
  }
  *(undefined1 *)(param1 + 3) = 1;
  param1[2] = uVar4;
  param1[1] = param2_00;
  *param1 = uVar5;
  return;
}



/* F14415   WASM index 14415  Address 0x810b4563 */

void unnamed_function_14415(int *param1,int param2,ulonglong *param3)

{
  bool bVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  longlong lVar6;
  double dVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined8 *puVar11;
  short *psVar12;
  uint uVar13;
  short *psVar14;
  ulonglong *puVar15;
  int *piVar16;
  undefined4 uVar17;
  undefined8 *param1_00;
  uint uVar18;
  uint uVar19;
  int iVar20;
  ulonglong *param1_01;
  char acStack_b8 [16];
  ulonglong *puStack_a8;
  int *piStack_a4;
  int *piStack_9c;
  int *piStack_94;
  undefined1 auStack_88 [4];
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined1 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_38;
  int iStack_34;
  undefined1 uStack_30;
  undefined8 uStack_2c;
  int iStack_24;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar7 = 0.0;
  iVar8 = *param1;
  unnamed_function_13498(iVar8,param2,*(int *)(iVar8 + 0x138) + 0x30);
  unnamed_function_13137(*(undefined4 *)(iVar8 + 0x150),param2);
  unnamed_function_13563(*(undefined4 *)(iVar8 + 0x158),param2);
  if ((*(int **)(iVar8 + 0x228) != (int *)0x0) &&
     (iVar20 = *(int *)(**(int **)(iVar8 + 0x228) + 0x140), iVar20 != 0)) {
    bVar1 = *(char *)(param2 + 0x13) < '\0';
    if ((bVar1) && (*(int *)(param2 + 0xc) == 0xd)) {
      if (((**(longlong **)(param2 + 8) == 0x61665f65746f6d65 &&
            *(longlong *)((int)*(longlong **)(param2 + 8) + 5) == 0x6e6f5f656361665f) &&
          (unnamed_function_580(&uStack_8,iVar20,param2 + 0x14), piVar9 = uStack_4,
          uStack_4 != (int *)0x0)) && (iVar20 = uStack_4[1], uStack_4[1] = iVar20 + -1, iVar20 == 0)
         ) {
        uVar2 = CONCAT44(in_register_20000004,uStack_4);
        (**(code **)((ulonglong)*(uint *)(*uStack_4 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar20 = piVar9[2];
        if ((iVar20 == 0) || (piVar9[2] = iVar20 + -1, iVar20 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
    }
    else if (((bVar1) && (*(int *)(param2 + 0xc) == 0xe)) &&
            (**(longlong **)(param2 + 8) == 0x61665f65746f6d65 &&
             *(longlong *)((int)*(longlong **)(param2 + 8) + 6) == 0x66666f5f65636166)) {
      unnamed_function_583(iVar20);
    }
  }
  piVar9 = *(int **)(iVar8 + 0x218);
  if (piVar9 != (int *)0x0) {
    if (param3 == (ulonglong *)0x0) {
      uStack_10 = uStack_10 & 0xffffffffffffff00;
      uStack_8 = uStack_8 & 0xffffff;
    }
    else if (*(char *)((int)param3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,(int)*param3,*(undefined4 *)((int)param3 + 4));
    }
    else {
      uStack_8 = (uint)param3[1];
      uStack_10 = *param3;
    }
    piVar16 = (int *)(param2 + 8);
    iVar20 = *(int *)(param2 + 0xc);
    iVar10 = (int)*(char *)(param2 + 0x13);
    if (((iVar10 < 0) && (iVar20 == 0xb)) &&
       (iVar20 = 0xb,
       *(longlong *)*piVar16 == 0x6f736b6361747461 &&
       *(longlong *)(*piVar16 + 3) == 0x646e756f736b6361)) {
      iVar20 = piVar9[3];
      iVar10 = *(int *)(piVar9[2] + 0x26c);
      if ((iVar10 != 0) && (*(char *)(iVar10 + 0x698) == '\x01')) {
        iVar10 = iVar10 + 0x638;
        iVar3 = unnamed_function_5749(iVar10);
        if (iVar3 == 0) {
          dVar7 = unnamed_function_5753(iVar10);
        }
        else {
          lVar6 = unnamed_function_5751(iVar10);
          dVar7 = (double)lVar6;
        }
        iVar10 = unnamed_function_5280(dVar7);
        in_register_20000004 = (undefined4)((ulonglong)dVar7 >> 0x20);
        dVar7 = (double)iVar10;
      }
      unnamed_function_4444(acStack_b8,(double)iVar20,dVar7);
      if (acStack_b8[0] == '\x03') {
        if (*(char *)((int)puStack_a8 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_1c,(int)*puStack_a8,*(undefined4 *)((int)puStack_a8 + 4));
        }
        else {
          uStack_14 = (uint)puStack_a8[1];
          uStack_1c = *puStack_a8;
        }
      }
      else {
        uStack_1c = uStack_1c & 0xffffffffffffff00;
        uStack_14 = uStack_14 & 0xffffff;
      }
      if ((piStack_94 != (int *)0x0) &&
         (iVar20 = piStack_94[1], piStack_94[1] = iVar20 + -1, iVar20 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_94);
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar20 = piStack_94[2];
        if ((iVar20 == 0) || (piStack_94[2] = iVar20 + -1, iVar20 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_94);
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_9c != (int *)0x0) &&
         (iVar20 = piStack_9c[1], piStack_9c[1] = iVar20 + -1, iVar20 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_9c);
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar20 = piStack_9c[2];
        if ((iVar20 == 0) || (piStack_9c[2] = iVar20 + -1, iVar20 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_9c);
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_a4 != (int *)0x0) &&
         (iVar20 = piStack_a4[1], piStack_a4[1] = iVar20 + -1, iVar20 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar20 = piStack_a4[2];
        if ((iVar20 == 0) || (piStack_a4[2] = iVar20 + -1, iVar20 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_a4);
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      iVar20 = uStack_1c._4_4_;
      if (-1 < uStack_14._3_1_) {
        iVar20 = (int)uStack_14._3_1_;
      }
      if (iVar20 != 0) {
        iVar20 = *(int *)(*piVar9 + 0x114);
        if (iVar20 != 0) {
          iVar10 = *(int *)(*piVar9 + 0x138);
          uStack_84 = 0;
          auStack_88[0] = 0;
          uStack_80 = 0;
          iStack_7c = 0;
          uStack_78 = 0;
          auStack_70 = ZEXT816(0);
          auStack_60 = ZEXT816(0);
          auStack_50 = ZEXT816(0);
          uStack_2c = 0;
          uStack_30 = 0;
          iStack_34 = 0x1743cc;
          uStack_38 = 0x8c9;
          iStack_24 = 0;
          unnamed_function_3721
                    (iVar20,&uStack_1c,-*(double *)(iVar10 + 0x30),*(double *)(iVar10 + 0x38),
                     *(double *)(iVar10 + 0x40),auStack_88);
          if (iStack_24 < 0) {
            unnamed_function_14769((undefined4)uStack_2c);
          }
          if (*(uint *)(iStack_34 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))
                      (CONCAT44(in_register_20000004,uStack_40));
          }
          uVar17 = auStack_50._4_4_;
          if (auStack_50._4_4_ != 0) {
            iVar20 = auStack_50._4_4_;
            if (auStack_50._8_4_ != 0) {
              iVar20 = auStack_50._8_4_ * 0xc;
              do {
                iVar10 = uVar17 + iVar20;
                if (*(char *)(iVar10 + -1) < '\0') {
                  unnamed_function_14769(*(undefined4 *)(iVar10 + -0xc));
                }
                iVar20 = iVar20 + -0xc;
              } while (iVar20 != 0);
              iVar20 = auStack_50._4_4_;
            }
            auStack_50._8_4_ = (uVar17 - iVar20) / 0xc;
            unnamed_function_14769(iVar20);
          }
          if (auStack_50[3] < '\0') {
            unnamed_function_14769(auStack_60._8_4_);
          }
          if (iStack_7c < 0) {
            unnamed_function_14769(uStack_84);
          }
        }
      }
      if (uStack_14._3_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_1c);
      }
    }
    else {
      if (-1 < iVar10) {
        iVar20 = iVar10;
      }
      if (iVar20 == 3) {
        piVar4 = (int *)*piVar16;
        if (-1 < iVar10) {
          piVar4 = piVar16;
        }
        if ((short)*piVar4 == 0x6e65 && *(char *)((int)piVar4 + 2) == 'd') {
          uVar13 = uStack_10._4_4_;
          uVar5 = (uint)uStack_8._3_1_;
          uVar19 = uStack_10._4_4_;
          if (-1 < (int)uVar5) {
            uVar19 = uVar5;
          }
          if ((uVar19 != 0) && (5 < (int)uVar19)) {
            puVar11 = (undefined8 *)uStack_10;
            if (-1 < (int)uVar5) {
              puVar11 = &uStack_10;
            }
            piVar16 = (int *)((int)puVar11 + uVar19);
            param1_00 = puVar11;
            while (piVar4 = (int *)unnamed_function_14742(param1_00,0x61,uVar19 - 5),
                  piVar4 != (int *)0x0) {
              if (*piVar4 == 0x61747461 && (short)piVar4[1] == 0x6b63) {
                if (((piVar4 != piVar16) && ((int)piVar4 - (int)puVar11 != -1)) &&
                   (*(int *)(*piVar9 + 0x140) != 0)) {
                  unnamed_function_750(*(int *)(*piVar9 + 0x140));
                  uVar5 = uStack_8 >> 0x18;
                  uVar13 = uStack_10._4_4_;
                }
                break;
              }
              param1_00 = (undefined8 *)((int)piVar4 + 1);
              uVar19 = (int)piVar16 - (int)param1_00;
              if ((int)uVar19 < 6) break;
            }
          }
          uVar19 = uVar13;
          if (-1 < (char)uVar5) {
            uVar19 = uVar5;
          }
          if ((uVar19 != 0) && ((char)piVar9[0x5f] == '\x01')) {
            bVar1 = *(char *)((int)piVar9 + 0x17b) < 0;
            uVar18 = piVar9[0x5d];
            if (!bVar1) {
              uVar18 = (int)*(char *)((int)piVar9 + 0x17b);
            }
            if (uVar19 == uVar18) {
              puVar11 = (undefined8 *)uStack_10;
              if (-1 < (char)uVar5) {
                puVar11 = &uStack_10;
              }
              piVar4 = (int *)piVar9[0x5c];
              piVar16 = piVar4;
              if (!bVar1) {
                piVar16 = piVar9 + 0x5c;
              }
              iVar20 = unnamed_function_14743(puVar11,piVar16,uVar19);
              if (iVar20 == 0) {
                if (bVar1) {
                  unnamed_function_14769(piVar4);
                  uVar5 = uStack_8 >> 0x18;
                  uVar13 = uStack_10._4_4_;
                }
                *(undefined1 *)(piVar9 + 0x5f) = 0;
              }
            }
          }
          if (-1 < (char)uVar5) {
            uVar13 = uVar5;
          }
          if ((uVar13 != 0) && ((char)piVar9[0x5b] == '\x01')) {
            bVar1 = *(char *)((int)piVar9 + 0x16b) < 0;
            uVar19 = piVar9[0x59];
            if (!bVar1) {
              uVar19 = (int)*(char *)((int)piVar9 + 0x16b);
            }
            if (uVar13 == uVar19) {
              puVar11 = (undefined8 *)uStack_10;
              if (-1 < (char)uVar5) {
                puVar11 = &uStack_10;
              }
              piVar4 = (int *)piVar9[0x58];
              piVar16 = piVar4;
              if (!bVar1) {
                piVar16 = piVar9 + 0x58;
              }
              iVar20 = unnamed_function_14743(puVar11,piVar16,uVar13);
              if (iVar20 == 0) {
                if (bVar1) {
                  unnamed_function_14769(piVar4);
                }
                *(undefined1 *)(piVar9 + 0x60) = 1;
                *(undefined1 *)(piVar9 + 0x5b) = 0;
              }
            }
          }
        }
      }
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
  }
  psVar12 = (short *)(param2 + 8);
  uVar13 = *(uint *)(param2 + 0xc);
  uVar19 = (uint)*(char *)(param2 + 0x13);
  uVar5 = uVar13;
  if (-1 < (int)uVar19) {
    uVar5 = uVar19;
  }
  if (uVar5 == 3) {
    psVar14 = *(short **)psVar12;
    if (-1 < (int)uVar19) {
      psVar14 = psVar12;
    }
    if (*psVar14 == 0x6e65 && (char)psVar14[1] == 'd') {
      unnamed_function_14293(*(undefined4 *)(iVar8 + 0x154),param3);
      uVar19 = (uint)*(byte *)(param2 + 0x13);
      uVar13 = *(uint *)(param2 + 0xc);
    }
  }
  if (-1 < (char)uVar19) {
    uVar13 = uVar19;
  }
  if (uVar13 == 3) {
    psVar14 = *(short **)psVar12;
    if (-1 < (char)uVar19) {
      psVar14 = psVar12;
    }
    if (((*psVar14 == 0x6e65 && (char)psVar14[1] == 'd') &&
        (piVar9 = *(int **)(iVar8 + 0x1f8), piVar9 != (int *)0x0)) && ((char)piVar9[1] == '\x01')) {
      iVar20 = (int)*(char *)((int)param3 + 0xb);
      iVar8 = *(int *)((int)param3 + 4);
      if (-1 < iVar20) {
        iVar8 = iVar20;
      }
      if ((iVar8 != 0) && (4 < iVar8)) {
        puVar15 = *(ulonglong **)param3;
        if (-1 < iVar20) {
          puVar15 = param3;
        }
        piVar16 = (int *)((int)puVar15 + iVar8);
        param1_01 = puVar15;
        while (piVar4 = (int *)unnamed_function_14742(param1_01,0x6d,iVar8 + -4),
              piVar4 != (int *)0x0) {
          if (*piVar4 == 0x6e756f6d && (char)piVar4[1] == 't') {
            if (piVar4 == piVar16) {
              return;
            }
            if ((int)piVar4 - (int)puVar15 == -1) {
              return;
            }
            dVar7 = unnamed_function_2003();
            iVar8 = *(int *)(*piVar9 + 0x140);
            if (iVar8 == 0) {
              return;
            }
            uVar17 = *(undefined4 *)((int)FLOOR(dVar7 + dVar7) * 4 + 0x1d4144);
            uVar5 = unnamed_function_14745(uVar17);
            if (uVar5 < 0x7fffffef) {
              if (uVar5 < 0xb) {
                uStack_4 = (int *)CONCAT13((char)uVar5,(undefined3)uStack_4);
                iVar20 = (int)&uStack_10 + 4;
              }
              else {
                iVar20 = export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
                uStack_4 = (int *)((uVar5 & 0x7ffffff0) + 0x80000010);
                uStack_10 = CONCAT44(iVar20,(undefined8 *)uStack_10);
                uStack_8 = uVar5;
              }
              if (uVar5 != 0) {
                memory_copy(0,0,uVar5,uVar17,iVar20);
              }
              *(undefined1 *)(iVar20 + uVar5) = 0;
              unnamed_function_732(iVar8,(int)&uStack_10 + 4,0);
              if (-1 < (int)uStack_4) {
                return;
              }
              unnamed_function_14769(uStack_10._4_4_);
              return;
            }
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          param1_01 = (ulonglong *)((int)piVar4 + 1);
          iVar8 = (int)piVar16 - (int)param1_01;
          if (iVar8 < 5) {
            return;
          }
        }
      }
    }
  }
  return;
}



/* F14416   WASM index 14416  Address 0x810b4f50 */

void unnamed_function_14416(undefined4 param1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 auVar3 [16];
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  double dVar10;
  double dVar11;
  int iVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 uStack_420;
  undefined1 auStack_418 [16];
  undefined1 auStack_408 [16];
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined1 auStack_3d8 [16];
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  double dStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  double dStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  double dStack_358;
  undefined8 uStack_350;
  undefined1 auStack_348 [16];
  undefined8 uStack_338;
  undefined8 uStack_330;
  double dStack_328;
  undefined8 uStack_320;
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined8 uStack_300;
  double dStack_2f8;
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  double dStack_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  double dStack_298;
  undefined8 uStack_290;
  undefined1 auStack_288 [16];
  undefined8 uStack_278;
  undefined8 uStack_270;
  double dStack_268;
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  undefined8 uStack_240;
  double dStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined1 uStack_1e0;
  undefined7 uStack_1df;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined1 uStack_1b0;
  undefined7 uStack_1af;
  double dStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined1 uStack_180;
  undefined7 uStack_17f;
  double dStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  double dStack_148;
  undefined8 uStack_140;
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
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  double dStack_e8;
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
  
  iVar2 = iRam001f541c;
  iVar5 = 0;
  dVar11 = 0.0;
  if (iRam001f541c == 0) {
    return;
  }
  iVar4 = *(int *)(iRam001f541c + 0x180);
  if (iVar4 == 0) goto code_r0x810b525f;
  iVar6 = *(int *)(iVar4 + 8);
  if (iVar6 == 0) {
    dVar10 = 0.0;
  }
  else {
    iVar4 = *(int *)(iVar4 + 4);
    uVar9 = iVar6 + 0x1fffffffU & 0x1fffffff;
    if (uVar9 == 0) {
      uVar9 = 0;
code_r0x810b5057:
      uVar9 = uVar9 + *(byte *)(*(int *)(iVar4 + 4) + 0x44c);
      iVar4 = *(int *)(*(int *)(iVar4 + 4) + 0x68);
      if ((iVar4 != 0) && (*(char *)(iVar4 + 0x310) == '\x01')) {
        iVar5 = iVar5 + (uint)(*(int *)(iVar4 + 0x2ec) != 0);
      }
    }
    else {
      uVar7 = uVar9 + 1 & 0x3ffffffe;
      uVar9 = 0;
      do {
        iVar12 = *(int *)(*(int *)(iVar4 + 4) + 0x68);
        if ((iVar12 != 0) && (*(char *)(iVar12 + 0x310) == '\x01')) {
          iVar5 = iVar5 + (uint)(*(int *)(iVar12 + 0x2ec) != 0);
        }
        iVar12 = *(int *)(*(int *)(iVar4 + 0xc) + 0x68);
        if ((iVar12 != 0) && (*(char *)(iVar12 + 0x310) == '\x01')) {
          iVar5 = iVar5 + (uint)(*(int *)(iVar12 + 0x2ec) != 0);
        }
        uVar9 = uVar9 + *(byte *)(*(int *)(iVar4 + 4) + 0x44c) +
                (uint)*(byte *)(*(int *)(iVar4 + 0xc) + 0x44c);
        iVar4 = iVar4 + 0x10;
        uVar7 = uVar7 - 2;
      } while (uVar7 != 0);
      if ((iVar6 + 0x1fffffffU & 1) == 0) goto code_r0x810b5057;
    }
    dVar11 = (double)uVar9;
    dVar10 = (double)iVar5;
  }
  uStack_4 = 2;
  uStack_8 = 0x147cd5;
  uStack_30 = 2;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  uStack_230 = 0;
  auStack_228 = ZEXT816(0);
  dStack_238 = (double)iVar6;
  uStack_218 = 0x200147cd5;
  uStack_240 = CONCAT71(uStack_2f,2);
  dStack_28 = dStack_238;
  unnamed_function_7016(param1,&uStack_218,&uStack_240);
  uStack_34 = 7;
  uStack_38 = 0x1396d6;
  uStack_60 = 2;
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  uStack_260 = 0;
  auStack_258 = ZEXT816(0);
  uStack_248 = 0x7001396d6;
  uStack_270 = CONCAT71(uStack_5f,2);
  dStack_268 = dVar11;
  dStack_58 = dVar11;
  unnamed_function_7016(param1,&uStack_248,&uStack_270);
  uStack_64 = 8;
  uStack_68 = 0x147063;
  uStack_90 = 2;
  uStack_80 = 0;
  auStack_78 = ZEXT816(0);
  uStack_290 = 0;
  auStack_288 = ZEXT816(0);
  uStack_278 = 0x800147063;
  uStack_2a0 = CONCAT71(uStack_8f,2);
  dStack_298 = dVar10;
  dStack_88 = dVar10;
  unnamed_function_7016(param1,&uStack_278,&uStack_2a0);
code_r0x810b525f:
  iVar5 = *(int *)(iVar2 + 0x188);
  if (iVar5 != 0) {
    iVar4 = *(int *)(iVar5 + 8);
    if (iVar4 == 0) {
      dVar11 = 0.0;
    }
    else {
      uVar9 = 0;
      iVar6 = *(int *)(iVar5 + 4);
      uVar7 = iVar4 * 8 - 8;
      iVar5 = iVar6;
      if (0x1f < uVar7) {
        uVar9 = (uVar7 >> 3) + 1;
        uVar7 = uVar9 & 3;
        if (uVar7 == 0) {
          uVar7 = 4;
        }
        iVar5 = uVar9 - uVar7;
        iVar12 = iVar5 * 8;
        piVar8 = (int *)(iVar6 + 0x1c);
        auVar3 = (undefined1  [16])0x0;
        do {
          uVar1 = *(undefined1 *)(piVar8[-6] + 0x2aa);
          auVar14[5] = uVar1;
          auVar14[4] = uVar1;
          auVar14[6] = uVar1;
          auVar14[7] = uVar1;
          auVar14[8] = uVar1;
          auVar14[9] = uVar1;
          auVar14[10] = uVar1;
          auVar14[0xb] = uVar1;
          auVar14[0xc] = uVar1;
          auVar14[0xd] = uVar1;
          auVar14[0xe] = uVar1;
          auVar14[0xf] = uVar1;
          auVar14[1] = *(undefined1 *)(piVar8[-4] + 0x2aa);
          auVar14[0] = uVar1;
          auVar14[2] = *(undefined1 *)(piVar8[-2] + 0x2aa);
          auVar14[3] = *(undefined1 *)(*piVar8 + 0x2aa);
          auVar13 = i16x8_extend_low_i8x16_u(auVar14);
          auVar14 = i32x4_extend_low_i16x8_u(auVar13);
          auVar13._0_4_ = auVar3._0_4_ + auVar14._0_4_;
          auVar13._4_4_ = auVar3._4_4_ + auVar14._4_4_;
          auVar13._8_4_ = auVar3._8_4_ + auVar14._8_4_;
          auVar13._12_4_ = auVar3._12_4_ + auVar14._12_4_;
          piVar8 = piVar8 + 8;
          iVar5 = iVar5 + -4;
          auVar3 = auVar13;
        } while (iVar5 != 0);
        uVar9 = auVar13._0_4_ + auVar13._8_4_ +
                auVar13._4_4_ +
                (int)(CONCAT17((char)((uint)auVar13._12_4_ >> 0x18),
                               CONCAT16((char)((uint)auVar13._12_4_ >> 0x10),
                                        CONCAT15((char)((uint)auVar13._12_4_ >> 8),
                                                 CONCAT14((char)auVar13._12_4_,auVar13._8_4_)))) >>
                     0x20);
        iVar5 = iVar6 + iVar12;
      }
      do {
        uVar9 = uVar9 + *(byte *)(*(int *)(iVar5 + 4) + 0x2aa);
        iVar5 = iVar5 + 8;
      } while (iVar5 != iVar6 + iVar4 * 8);
      dVar11 = (double)uVar9;
    }
    uStack_94 = 3;
    uStack_98 = 0x147c10;
    uStack_c0 = 2;
    uStack_b0 = 0;
    auStack_a8 = ZEXT816(0);
    uStack_2c0 = 0;
    auStack_2b8 = ZEXT816(0);
    dStack_2c8 = (double)iVar4;
    uStack_2a8 = 0x300147c10;
    uStack_2d0 = CONCAT71(uStack_bf,2);
    dStack_b8 = dStack_2c8;
    unnamed_function_7016(param1,&uStack_2a8,&uStack_2d0);
    uStack_c4 = 8;
    uStack_c8 = 0x1395c8;
    uStack_f0 = 2;
    uStack_e0 = 0;
    auStack_d8 = ZEXT816(0);
    uStack_2f0 = 0;
    auStack_2e8 = ZEXT816(0);
    uStack_2d8 = 0x8001395c8;
    uStack_300 = CONCAT71(uStack_ef,2);
    dStack_2f8 = dVar11;
    dStack_e8 = dVar11;
    unnamed_function_7016(param1,&uStack_2d8,&uStack_300);
  }
  iVar5 = *(int *)(iVar2 + 0x16c);
  if (iVar5 != 0) {
    uStack_f4 = 9;
    uStack_f8 = 0x13409b;
    uStack_120 = 2;
    uStack_110 = 0;
    auStack_108 = ZEXT816(0);
    uStack_320 = 0;
    auStack_318 = ZEXT816(0);
    uStack_308 = 0x90013409b;
    uStack_330 = CONCAT71(uStack_11f,2);
    dStack_328 = (double)(*(int *)(iVar5 + 0x4c) + *(int *)(iVar5 + 0x48));
    dStack_118 = dStack_328;
    unnamed_function_7016(param1,&uStack_308,&uStack_330);
  }
  if (*(int *)(iVar2 + 0xe8) != 0) {
    uStack_150 = 2;
    uStack_124 = 8;
    uStack_128 = 0x135005;
    uStack_140 = 0;
    auStack_138 = ZEXT816(0);
    auStack_348 = ZEXT816(0);
    uStack_350 = 0;
    dStack_358 = (double)*(int *)(*(int *)(iVar2 + 0xe8) + 0x24);
    uStack_360 = CONCAT71(uStack_14f,2);
    uStack_338 = 0x800135005;
    dStack_148 = dStack_358;
    unnamed_function_7016(param1,&uStack_338,&uStack_360);
    uStack_154 = 8;
    uStack_158 = 0x135813;
    uStack_180 = 2;
    auStack_168 = ZEXT816(0);
    uStack_170 = 0;
    uStack_368 = 0x800135813;
    uStack_390 = CONCAT71(uStack_17f,2);
    uStack_380 = 0;
    uStack_378 = 0;
    uStack_370 = 0;
    dStack_388 = (double)*(int *)(*(int *)(iVar2 + 0xe8) + 0x20);
    dStack_178 = dStack_388;
    unnamed_function_7016(param1,&uStack_368,&uStack_390);
    uStack_184 = 10;
    uStack_188 = 0x135c48;
    uStack_1b0 = 2;
    auStack_198 = ZEXT816(0);
    uStack_1a0 = 0;
    uStack_398 = 0xa00135c48;
    uStack_3c0 = CONCAT71(uStack_1af,2);
    uStack_3b0 = 0;
    uStack_3a8 = 0;
    uStack_3a0 = 0;
    dStack_3b8 = (double)*(int *)(*(int *)(iVar2 + 0xe8) + 0x1c);
    dStack_1a8 = dStack_3b8;
    unnamed_function_7016(param1,&uStack_398,&uStack_3c0);
  }
  if (*(undefined8 **)(iVar2 + 0x260) != (undefined8 *)0x0) {
    uStack_1e0 = 2;
    uStack_1b4 = 3;
    uStack_1b8 = 0x134b21;
    uStack_1d0 = 0;
    auStack_1c8 = ZEXT816(0);
    uStack_3e8 = **(undefined8 **)(iVar2 + 0x260);
    auStack_3d8 = ZEXT816(0);
    uStack_3e0 = 0;
    uStack_3f0 = CONCAT71(uStack_1df,2);
    uStack_3c8 = 0x300134b21;
    uStack_1d8 = uStack_3e8;
    unnamed_function_7016(param1,&uStack_3c8,&uStack_3f0);
  }
  uStack_1e4 = 5;
  uStack_1e8 = 0x144ce1;
  unnamed_function_1317(&uStack_210);
  uStack_3f8 = CONCAT44(uStack_1e4,uStack_1e8);
  uStack_420 = uStack_210;
  auStack_418 = auStack_208;
  auStack_408 = auStack_1f8;
  unnamed_function_7016(param1,&uStack_3f8,&uStack_420);
  return;
}



/* F14417   WASM index 14417  Address 0x810b5855 */

void unnamed_function_14417(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 100);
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F14418   WASM index 14418  Address 0x810b5964 */

void unnamed_function_14418(undefined4 param1,undefined8 *param2)

{
  bool bVar1;
  int *piVar2;
  undefined4 ****param1_00;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  int iStack_90;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  int *piStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 ***pppuStack_28;
  int iStack_24;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  bVar1 = false;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_98,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_90 = *(int *)(param2 + 1);
    uStack_98 = *param2;
  }
  uStack_80 = 0;
  uStack_88 = 3;
  piStack_74 = (int *)export::_Znwm(0x18);
  *piStack_74 = 0x174328;
  piStack_74[1] = 0;
  piStack_74[2] = 0;
  *(undefined8 *)(piStack_74 + 3) = uStack_98;
  piStack_74[5] = iStack_90;
  _auStack_70 = ZEXT816(0);
  uStack_98 = 0;
  piStack_78 = piStack_74 + 3;
  iStack_90 = 0;
  if (cRam001f542c == '\0') {
    unnamed_function_14685(0x39d1);
    cRam001f542c = '\x01';
  }
  unnamed_function_7024(&pppuStack_28,&uStack_88);
  iVar3 = (int)auStack_20[3];
  iVar6 = iStack_24;
  if (-1 < iVar3) {
    iVar6 = iVar3;
  }
  iVar7 = (int)iRam001f5428._3_1_;
  iVar4 = uRam001f5420._4_4_;
  if (-1 < iVar7) {
    iVar4 = iVar7;
  }
  if (iVar6 == iVar4) {
    param1_00 = (undefined4 ****)pppuStack_28;
    if (-1 < iVar3) {
      param1_00 = &pppuStack_28;
    }
    uVar5 = 0x1f5420;
    if (iVar7 < 0) {
      uVar5 = (undefined4)uRam001f5420;
    }
    iVar6 = unnamed_function_14743(param1_00,uVar5,iVar6);
    bVar1 = iVar6 == 0;
  }
  if (iVar3 < 0) {
    unnamed_function_14769(pppuStack_28);
  }
  if (!bVar1) {
    unnamed_function_7024(&pppuStack_28,&uStack_88);
    if (iRam001f5428 < 0) {
      unnamed_function_14769((undefined4)uRam001f5420);
    }
    iRam001f5428 = auStack_20._0_4_;
    uRam001f5420 = CONCAT44(iStack_24,pppuStack_28);
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    pppuStack_28 = (undefined4 ***)CONCAT31(pppuStack_28._1_3_,5);
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 4;
    uStack_30 = 0x145107;
    piStack_8 = piStack_4 + 3;
    uStack_c8 = CONCAT71(uStack_87,uStack_88);
    uStack_50 = uStack_80;
    piStack_48 = piStack_78;
    piStack_44 = piStack_74;
    if (piStack_74 != (int *)0x0) {
      piStack_74[1] = piStack_74[1] + 1;
    }
    uStack_40 = auStack_70._0_4_;
    iStack_3c = auStack_70._4_4_;
    if (auStack_70._4_4_ != 0) {
      *(int *)(auStack_70._4_4_ + 4) = *(int *)(auStack_70._4_4_ + 4) + 1;
    }
    uStack_38 = uStack_68;
    iStack_34 = (int)piStack_64;
    if (piStack_64 != (int *)0x0) {
      *(int *)((int)piStack_64 + 4) = *(int *)((int)piStack_64 + 4) + 1;
    }
    uStack_a0 = 0x400145107;
    auStack_c0._8_4_ = piStack_78;
    auStack_c0._0_8_ = uStack_80;
    auStack_c0._12_4_ = piStack_74;
    auStack_b0 = _auStack_70;
    uStack_58 = uStack_c8;
    unnamed_function_7016(&pppuStack_28,&uStack_a0,&uStack_c8);
    uStack_5c = 0x16;
    uStack_60 = 0x1451d6;
    uStack_d0 = 0x16001451d6;
    unnamed_function_6993(&uStack_d0,&pppuStack_28);
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar5 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar6 = *(int *)(uVar5 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
      }
    }
  }
  piVar2 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar5 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
    iVar6 = *(int *)(uVar5 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  piVar2 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (iStack_90 < 0) {
    unnamed_function_14769((undefined4)uStack_98);
  }
  return;
}



/* F14419   WASM index 14419  Address 0x810b5e9a */

void unnamed_function_14419(int *param1,double param2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  int iVar3;
  int param1_00;
  int *piVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [8];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [12];
  int *piStack_dc;
  undefined1 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [12];
  int *piStack_b4;
  undefined1 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [20];
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  int iStack_8;
  
  param1_00 = *param1;
  piVar4 = *(int **)(param1_00 + 0x20c);
  if ((piVar4 != (int *)0x0) && ((char)piVar4[4] == '\x01')) {
    dVar7 = *(double *)(piVar4 + 2) - param2;
    *(double *)(piVar4 + 2) = dVar7;
    if (dVar7 <= 0.0) {
      dVar7 = 0.0;
    }
    unnamed_function_5760(auStack_1c,FLOOR(dVar7 + 0.5));
    puVar2 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_1c,0,0x1738a8,5);
    uStack_10 = *puVar2;
    *puVar2 = 0;
    iStack_8 = *(int *)(puVar2 + 1);
    *(undefined4 *)(puVar2 + 1) = 0;
    if (cStack_11 < '\0') {
      unnamed_function_14769(auStack_1c[0]);
    }
    unnamed_function_14403(0x12fae0,&uStack_10);
    if (*(double *)(piVar4 + 2) <= 0.0) {
      piVar4[2] = 0;
      piVar4[3] = 0;
      *(undefined1 *)(piVar4 + 4) = 0;
      unnamed_function_14403(0x145459,0);
      iVar5 = *piVar4;
      iVar6 = *(int *)(iVar5 + 0x264);
      if (iVar6 != 0) {
        uStack_24 = 9;
        uStack_28 = 0x13a938;
        uStack_108 = 0x90013a938;
        iVar3 = unnamed_function_5358(iVar6,&uStack_108);
        if (iVar3 != 0) {
          uStack_54 = 9;
          uStack_58 = 0x13a938;
          uStack_84 = 3;
          uStack_f0 = 0;
          uStack_f8 = 0x4014000000000000;
          auStack_100[0] = 2;
          _auStack_e8 = ZEXT816(0);
          uStack_d8 = 2;
          auStack_d0 = ZEXT816(0);
          _auStack_c0 = ZEXT816(0);
          uStack_b0 = 1;
          auStack_a8 = ZEXT816(0);
          _auStack_98 = ZEXT816(0);
          puStack_88 = auStack_100;
          uStack_110 = CONCAT44(3,puStack_88);
          unnamed_function_5755(&uStack_80,&uStack_110);
          uStack_118 = CONCAT44(uStack_54,uStack_58);
          uStack_140 = uStack_80;
          auStack_138 = auStack_78;
          auStack_128 = auStack_68;
          unnamed_function_5359(auStack_50,iVar6,&uStack_118,&uStack_140);
          if ((piStack_2c != (int *)0x0) &&
             (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
            iVar6 = piStack_2c[2];
            if ((iVar6 == 0) || (piStack_2c[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
            }
          }
          if ((piStack_34 != (int *)0x0) &&
             (iVar6 = piStack_34[1], piStack_34[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
            iVar6 = piStack_34[2];
            if ((iVar6 == 0) || (piStack_34[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
            }
          }
          if ((piStack_3c != (int *)0x0) &&
             (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
            iVar6 = piStack_3c[2];
            if ((iVar6 == 0) || (piStack_3c[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
            }
          }
          piVar4 = piStack_8c;
          if ((piStack_8c != (int *)0x0) &&
             (iVar6 = piStack_8c[1], piStack_8c[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
            iVar6 = piVar4[2];
            if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          uVar1 = auStack_98._4_4_;
          if (((int *)auStack_98._4_4_ != (int *)0x0) &&
             (iVar6 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar6 + -1,
             iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
            iVar6 = *(int *)(uVar1 + 8);
            if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
            }
          }
          uVar1 = auStack_a8._12_4_;
          if (((int *)auStack_a8._12_4_ != (int *)0x0) &&
             (iVar6 = *(int *)(auStack_a8._12_4_ + 4), *(int *)(auStack_a8._12_4_ + 4) = iVar6 + -1,
             iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._12_4_ + 8) * 4))
                      (auStack_a8._12_4_);
            iVar6 = *(int *)(uVar1 + 8);
            if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
            }
          }
          piVar4 = piStack_b4;
          if ((piStack_b4 != (int *)0x0) &&
             (iVar6 = piStack_b4[1], piStack_b4[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
            iVar6 = piVar4[2];
            if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          uVar1 = auStack_c0._4_4_;
          if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
             (iVar6 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar6 + -1,
             iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
            iVar6 = *(int *)(uVar1 + 8);
            if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
            }
          }
          uVar1 = auStack_d0._12_4_;
          if (((int *)auStack_d0._12_4_ != (int *)0x0) &&
             (iVar6 = *(int *)(auStack_d0._12_4_ + 4), *(int *)(auStack_d0._12_4_ + 4) = iVar6 + -1,
             iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._12_4_ + 8) * 4))
                      (auStack_d0._12_4_);
            iVar6 = *(int *)(uVar1 + 8);
            if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
            }
          }
          piVar4 = piStack_dc;
          if ((piStack_dc != (int *)0x0) &&
             (iVar6 = piStack_dc[1], piStack_dc[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
            iVar6 = piVar4[2];
            if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          uVar1 = auStack_e8._4_4_;
          if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
             (iVar6 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar6 + -1,
             iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(auStack_e8._4_4_);
            iVar6 = *(int *)(uVar1 + 8);
            if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
            }
          }
          piVar4 = uStack_f0._4_4_;
          if ((uStack_f0._4_4_ != (int *)0x0) &&
             (iVar6 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uStack_f0._4_4_);
            iVar6 = piVar4[2];
            if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          *(undefined1 *)(iVar5 + 4) = 1;
        }
      }
    }
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  unnamed_function_13723(param1_00,param2);
  return;
}



/* F14420   WASM index 14420  Address 0x810b653a */

/* WARNING: Removing unreachable block (ram,0x810b8975) */
/* WARNING: Removing unreachable block (ram,0x810b926d) */

void unnamed_function_14420(int *param1,double param2,double param3)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  byte *pbVar10;
  int ****ppppiVar11;
  undefined1 uVar12;
  undefined4 in_register_20000004;
  undefined1 (*pauVar13) [16];
  int *****pppppiVar14;
  uint uVar15;
  undefined8 *puVar16;
  int iVar17;
  int iVar18;
  longlong lVar19;
  double dVar20;
  undefined1 uVar21;
  int iVar22;
  int *piVar23;
  int *piVar24;
  undefined4 *****pppppuVar25;
  undefined1 *param1_00;
  int *piVar26;
  int *piVar27;
  int param2_00;
  int param1_01;
  int iVar28;
  undefined4 *puVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int *piVar35;
  double *pdVar36;
  int iVar37;
  int iVar38;
  undefined8 uVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  undefined1 auVar43 [16];
  int *****pppppiVar44;
  undefined4 uVar45;
  int ****ppppiVar46;
  uint uVar47;
  double param4;
  double dVar50;
  undefined1 auVar51 [16];
  double dVar48;
  double dVar49;
  undefined1 auVar52 [16];
  int *piVar53;
  uint uVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  undefined1 auStack_4c0 [128];
  undefined1 auStack_440 [128];
  undefined1 auStack_3c0 [16];
  double dStack_3b0;
  undefined8 uStack_368;
  undefined1 auStack_360 [16];
  undefined1 auStack_350 [8];
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  double dStack_330;
  double dStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined1 uStack_308;
  undefined7 uStack_307;
  double dStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined1 uStack_2e0;
  undefined5 uStack_2df;
  undefined2 uStack_2da;
  undefined8 uStack_2d8;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  int ****ppppiStack_2c8;
  undefined4 uStack_2c4;
  int ****ppppiStack_2c0;
  int ****ppppiStack_2bc;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined4 uStack_2a8;
  int *piStack_2a4;
  undefined4 uStack_2a0;
  int *piStack_29c;
  undefined1 uStack_298;
  undefined2 uStack_297;
  char cStack_295;
  int *piStack_294;
  int ****ppppiStack_290;
  int *piStack_28c;
  undefined8 uStack_288;
  uint uStack_280;
  int *piStack_27c;
  undefined4 ****ppppuStack_278;
  int *piStack_274;
  undefined4 uStack_270;
  int *piStack_26c;
  undefined1 uStack_268;
  undefined7 uStack_267;
  undefined8 uStack_260;
  char cStack_258;
  undefined2 uStack_257;
  char cStack_255;
  int *piStack_254;
  byte *pbStack_250;
  int *piStack_24c;
  int ****ppppiStack_248;
  byte *pbStack_244;
  int ****ppppiStack_240;
  int ****ppppiStack_23c;
  byte *pbStack_238;
  int *piStack_234;
  int ****ppppiStack_230;
  undefined1 uStack_22c;
  undefined1 uStack_22b;
  undefined2 uStack_22a;
  undefined4 uStack_228;
  int ****ppppiStack_224;
  uint uStack_220;
  undefined4 uStack_21c;
  undefined4 ****ppppuStack_218;
  undefined2 uStack_214;
  undefined1 uStack_212;
  undefined1 uStack_211;
  undefined1 uStack_210;
  undefined2 uStack_20f;
  char cStack_20d;
  int *piStack_20c;
  undefined1 uStack_208;
  undefined1 uStack_207;
  undefined2 uStack_206;
  int *piStack_204;
  int iStack_200;
  int *piStack_1fc;
  undefined4 ****ppppuStack_1f8;
  int *piStack_1f4;
  undefined1 auStack_1f0 [8];
  int *piStack_1e8;
  undefined4 uStack_1e4;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  double dStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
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
  
  bVar1 = false;
  dVar42 = 0.0;
  dVar50 = 0.0;
  iVar22 = *param1;
  unnamed_function_14180(iVar22,param2,param3);
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 2;
  uStack_30 = 0x1338f5;
  uStack_58 = 2;
  auStack_118 = ZEXT816(0);
  uStack_48 = 0;
  piStack_8 = piStack_4 + 3;
  uStack_120 = 0;
  uStack_108 = 0x2001338f5;
  uStack_130 = CONCAT71(uStack_57,2);
  dStack_128 = param2;
  dStack_50 = param2;
  auStack_40 = auStack_118;
  unnamed_function_7016(auStack_28,&uStack_108,&uStack_130);
  uStack_5c = 5;
  uStack_60 = 0x142596;
  uStack_88 = 2;
  auStack_80 = ZEXT816(0);
  auStack_70 = ZEXT816(0);
  auStack_158 = ZEXT816(0);
  auStack_148 = ZEXT816(0);
  uStack_138 = 0x500142596;
  uStack_160 = CONCAT71(uStack_87,2);
  unnamed_function_7016(auStack_28,&uStack_138,&uStack_160);
  uStack_8c = 0xf;
  uStack_90 = 0x145bd1;
  uStack_168 = 0xf00145bd1;
  unnamed_function_6993(&uStack_168,auStack_28);
  dVar20 = dRam001dfe10;
  piVar23 = *(int **)(iVar22 + 0x210);
  if (piVar23 != (int *)0x0) {
    if ((char)piVar23[1] == '\0') {
      if ((*(char *)((int)piVar23 + 0x79) == '\x01') && ((*(byte *)((int)piVar23 + 0x9e) & 1) != 0))
      {
        unnamed_function_13180(piVar23,dRam001dfe10);
      }
    }
    else {
      *(double *)(piVar23 + 6) = dRam001dfe10 + *(double *)(piVar23 + 6);
      if (piVar23[0x24] == 0) {
        bVar2 = true;
      }
      else if (((((char *)piVar23[0x25] == (char *)0x0) || (*(char *)piVar23[0x25] != '\x01')) ||
               (iVar34 = unnamed_function_13353(piVar23 + 0x24), iVar34 == 0)) ||
              ((*(int *)(iVar34 + 0x4c) == 0 || (*(int *)(*(int *)(iVar34 + 0x4c) + 0x20) == 0)))) {
        piVar23[0x24] = 0;
        piVar23[0x25] = 0;
        piVar35 = (int *)piVar23[0x26];
        piVar23[0x26] = 0;
        if ((piVar35 != (int *)0x0) && (iVar34 = piVar35[1], piVar35[1] = iVar34 + -1, iVar34 == 0))
        {
          uVar39 = CONCAT44(in_register_20000004,piVar35);
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          iVar34 = piVar35[2];
          if ((iVar34 == 0) || (piVar35[2] = iVar34 + -1, iVar34 == 0)) {
            uVar39 = CONCAT44(in_register_20000004,piVar35);
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar39);
            in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          }
        }
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (!bVar2) {
        *(undefined1 *)(piVar23 + 0x18) = 0;
        *(undefined1 *)(piVar23 + 0xc) = 0;
        *(undefined1 *)(piVar23 + 0xca) = 0;
        *(undefined1 (*) [16])(piVar23 + 6) = ZEXT816(0);
        *(undefined1 *)(piVar23 + 10) = 0;
        *(undefined1 (*) [16])(piVar23 + 0xe) = ZEXT816(0);
        *(undefined1 *)(piVar23 + 0x12) = 0;
        if ((char)piVar23[0x46] == '\x01') {
          *(undefined1 *)(piVar23 + 0x46) = 0;
        }
        if ((char)piVar23[0x5a] == '\x01') {
          *(undefined1 *)(piVar23 + 0x5a) = 0;
        }
        piVar23[0x5c] = 0;
        piVar23[0x5d] = 0;
        unnamed_function_13154(piVar23);
        puVar16 = (undefined8 *)export::_Znwm(0x30);
        *(undefined1 *)((int)puVar16 + 0x2b) = 0;
        *puVar16 = uRam00168450;
        *(undefined1 (*) [16])(puVar16 + 1) = auRam00168458;
        auVar52[0xf] = (undefined1)uRam00168477;
        auVar52._0_15_ = auRam00168468;
        *(undefined1 (*) [16])(puVar16 + 3) = auVar52;
        *(undefined4 *)((int)puVar16 + 0x27) = uRam00168477;
        piStack_254 = (int *)0x2b;
        pbStack_250 = &_type_ram_80000008.type_6.return_count;
        cStack_258 = (char)puVar16;
        uStack_257 = (undefined2)((uint)puVar16 >> 8);
        cStack_255 = (char)((uint)puVar16 >> 0x18);
        unnamed_function_13151(piVar23,&cStack_258);
        unnamed_function_14769(puVar16);
      }
      if (((0.0 < *(double *)(piVar23 + 0x2e)) &&
          (dVar41 = *(double *)(piVar23 + 0x2e) - dVar20, *(double *)(piVar23 + 0x2e) = dVar41,
          dVar41 <= 0.0)) && ((char)piVar23[0x30] == '\x01')) {
        ppppuStack_218 = (undefined4 *****)0x0;
        uStack_214 = 0;
        uStack_212 = 0;
        uStack_211 = 0;
        uStack_228 = (int *****)0x0;
        ppppiStack_224 = (int ****)0x0;
        uStack_220 = 0;
        uStack_21c = (int *)0x0;
        ppppiStack_230 = (int ****)CONCAT31(ppppiStack_230._1_3_,5);
        piStack_20c = (int *)export::_Znwm(0x18);
        piStack_20c[5] = 0;
        *piStack_20c = 0x174360;
        *(undefined1 (*) [16])(piStack_20c + 1) = ZEXT816(0);
        piVar35 = piStack_20c + 3;
        uStack_210 = SUB41(piVar35,0);
        uStack_20f = (undefined2)((uint)piVar35 >> 8);
        cStack_20d = (char)((uint)piVar35 >> 0x18);
        uStack_308 = SUB41(ppppiStack_230,0);
        uStack_307 = (undefined7)
                     (CONCAT26(uStack_22a,CONCAT15(uStack_22b,CONCAT14(uStack_22c,ppppiStack_230)))
                     >> 8);
        dStack_300 = (double)CONCAT44(ppppiStack_224,uStack_228);
        auVar7._8_4_ = uStack_220;
        auVar7._0_8_ = dStack_300;
        auVar7._12_4_ = uStack_21c;
        uStack_2f8 = auVar7._8_8_;
        uStack_2f0 = CONCAT17(uStack_211,CONCAT16(uStack_212,CONCAT24(uStack_214,ppppuStack_218)));
        auVar9[8] = uStack_210;
        auVar9._0_8_ = uStack_2f0;
        auVar9._9_2_ = uStack_20f;
        auVar9[0xb] = cStack_20d;
        auVar9._12_4_ = piStack_20c;
        uStack_2e8 = auVar9._8_8_;
        unnamed_function_13146(&uStack_208,0x140ad7,&uStack_308);
        piVar35 = uStack_1e4;
        if ((uStack_1e4 != (int *)0x0) &&
           (iVar34 = uStack_1e4[1], uStack_1e4[1] = iVar34 + -1, iVar34 == 0)) {
          uVar39 = CONCAT44(in_register_20000004,uStack_1e4);
          (**(code **)((ulonglong)*(uint *)(*uStack_1e4 + 8) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          iVar34 = piVar35[2];
          if ((iVar34 == 0) || (piVar35[2] = iVar34 + -1, iVar34 == 0)) {
            uVar39 = CONCAT44(in_register_20000004,piVar35);
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar39);
            in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          }
        }
        uVar45 = auStack_1f0._4_4_;
        if (((int *)auStack_1f0._4_4_ != (int *)0x0) &&
           (iVar34 = *(int *)(auStack_1f0._4_4_ + 4), *(int *)(auStack_1f0._4_4_ + 4) = iVar34 + -1,
           iVar34 == 0)) {
          uVar39 = CONCAT44(in_register_20000004,auStack_1f0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f0._4_4_ + 8) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          iVar34 = *(int *)(uVar45 + 8);
          if ((iVar34 == 0) || (*(int *)(uVar45 + 8) = iVar34 + -1, iVar34 == 0)) {
            uVar39 = CONCAT44(in_register_20000004,uVar45);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar45 + 0x10) * 4))(uVar39);
            in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          }
        }
        piVar35 = piStack_1f4;
        if ((piStack_1f4 != (int *)0x0) &&
           (iVar34 = piStack_1f4[1], piStack_1f4[1] = iVar34 + -1, iVar34 == 0)) {
          uVar39 = CONCAT44(in_register_20000004,piStack_1f4);
          (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          iVar34 = piVar35[2];
          if ((iVar34 == 0) || (piVar35[2] = iVar34 + -1, iVar34 == 0)) {
            uVar39 = CONCAT44(in_register_20000004,piVar35);
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar39);
            in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          }
        }
      }
      if (((char)piVar23[0x1e] == '\x01') &&
         (((char)piVar23[0x27] != '\0' ||
          (unnamed_function_13142(*(undefined4 *)(*piVar23 + 0xf0)), (char)piVar23[0x1e] == '\x01'))
         )) {
        unnamed_function_13181(piVar23,dVar20);
      }
      if ((char)piVar23[0x27] == '\x01') {
        ppppiStack_240 = (int ****)0x0;
        ppppiStack_23c = (int ****)0x0;
        pbStack_250 = (byte *)0x0;
        piStack_24c = (int *)0x0;
        ppppiStack_248 = (int ****)0x0;
        pbStack_244 = (byte *)0x0;
        cStack_258 = '\x05';
        piStack_234 = (int *)export::_Znwm(0x18);
        piStack_234[5] = 0;
        *piStack_234 = 0x174360;
        *(undefined1 (*) [16])(piStack_234 + 1) = ZEXT816(0);
        uStack_260._4_4_ = 2;
        uStack_260._0_4_ = (undefined8 *)0x1338f5;
        uStack_288._0_4_ = (int *****)CONCAT31(uStack_288._1_3_,2);
        uStack_270 = 0;
        piStack_26c = (int *)0x0;
        uStack_268 = 0;
        uStack_267 = 0;
        ppppuStack_278 = (undefined4 *****)0x0;
        piStack_274 = (int *)0x0;
        uStack_280 = SUB84(dVar20,0);
        piStack_27c = (int *)((ulonglong)dVar20 >> 0x20);
        pbStack_238 = (byte *)(piStack_234 + 3);
        dStack_330 = dVar20;
        dStack_328 = 0.0;
        uStack_310 = 0x2001338f5;
        uStack_338 = CONCAT44(uStack_288._4_4_,(int *****)uStack_288);
        uStack_320 = 0;
        uStack_318 = 0;
        unnamed_function_7016(&cStack_258,&uStack_310,&uStack_338);
        uStack_2d8._0_4_ = (int *****)CONCAT13(cStack_255,CONCAT21(uStack_257,cStack_258));
        auStack_360._4_4_ = piStack_254;
        auStack_360._0_4_ = (int *****)uStack_2d8;
        uStack_2d8._4_4_ = (int *****)piStack_254;
        uStack_2d0 = pbStack_250;
        uStack_2cc = piStack_24c;
        ppppiStack_2c8 = ppppiStack_248;
        uStack_2c4 = pbStack_244;
        if (pbStack_244 != (byte *)0x0) {
          *(int *)(pbStack_244 + 4) = *(int *)(pbStack_244 + 4) + 1;
        }
        ppppiStack_2c0 = ppppiStack_240;
        ppppiStack_2bc = ppppiStack_23c;
        if ((int *****)ppppiStack_23c != (int *****)0x0) {
          ppppiStack_23c[1] = (int ***)((int)ppppiStack_23c[1] + 1);
        }
        uStack_2b8 = CONCAT44(piStack_234,pbStack_238);
        if (piStack_234 != (int *)0x0) {
          piStack_234[1] = piStack_234[1] + 1;
        }
        uStack_340 = uStack_2b8;
        auStack_350._4_4_ = pbStack_244;
        auStack_350._0_4_ = ppppiStack_248;
        uStack_348._0_4_ = ppppiStack_240;
        uStack_348._4_4_ = ppppiStack_23c;
        auStack_360._8_4_ = pbStack_250;
        auStack_360._12_4_ = piStack_24c;
        unnamed_function_13146(&uStack_2b0,0x141dc5,auStack_360);
        iVar34 = unnamed_function_7010(&uStack_2b0);
        piVar35 = piStack_28c;
        if ((piStack_28c != (int *)0x0) &&
           (iVar17 = piStack_28c[1], piStack_28c[1] = iVar17 + -1, iVar17 == 0)) {
          uVar39 = CONCAT44(in_register_20000004,piStack_28c);
          (**(code **)((ulonglong)*(uint *)(*piStack_28c + 8) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          iVar17 = piVar35[2];
          if ((iVar17 == 0) || (piVar35[2] = iVar17 + -1, iVar17 == 0)) {
            uVar39 = CONCAT44(in_register_20000004,piVar35);
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar39);
            in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          }
        }
        piVar35 = piStack_294;
        if ((piStack_294 != (int *)0x0) &&
           (iVar17 = piStack_294[1], piStack_294[1] = iVar17 + -1, iVar17 == 0)) {
          uVar39 = CONCAT44(in_register_20000004,piStack_294);
          (**(code **)((ulonglong)*(uint *)(*piStack_294 + 8) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          iVar17 = piVar35[2];
          if ((iVar17 == 0) || (piVar35[2] = iVar17 + -1, iVar17 == 0)) {
            uVar39 = CONCAT44(in_register_20000004,piVar35);
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar39);
            in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          }
        }
        piVar35 = piStack_29c;
        if ((piStack_29c != (int *)0x0) &&
           (iVar17 = piStack_29c[1], piStack_29c[1] = iVar17 + -1, iVar17 == 0)) {
          uVar39 = CONCAT44(in_register_20000004,piStack_29c);
          (**(code **)((ulonglong)*(uint *)(*piStack_29c + 8) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          iVar17 = piVar35[2];
          if ((iVar17 == 0) || (piVar35[2] = iVar17 + -1, iVar17 == 0)) {
            uVar39 = CONCAT44(in_register_20000004,piVar35);
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar39);
            in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          }
        }
        piVar35 = piStack_234;
        if (iVar34 == 0) {
          uStack_368 = CONCAT26(0x100,(undefined6)uStack_368);
          uStack_2da = 0x100;
          unnamed_function_13149(piVar23,(int)&uStack_368 + 6);
          piVar23 = piStack_234;
          if ((piStack_234 != (int *)0x0) &&
             (iVar34 = piStack_234[1], piStack_234[1] = iVar34 + -1, iVar34 == 0)) {
            uVar39 = CONCAT44(in_register_20000004,piStack_234);
            (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar39);
            in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
            iVar34 = piVar23[2];
            if ((iVar34 == 0) || (piVar23[2] = iVar34 + -1, iVar34 == 0)) {
              uVar39 = CONCAT44(in_register_20000004,piVar23);
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar39);
              in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
            }
          }
          ppppiVar11 = ppppiStack_23c;
          if (((int *****)ppppiStack_23c != (int *****)0x0) &&
             (ppppiVar46 = (int ****)ppppiStack_23c[1],
             ppppiStack_23c[1] = (int ***)((int)ppppiVar46 + -1), ppppiVar46 == (int ****)0x0)) {
            uVar39 = CONCAT44(in_register_20000004,ppppiStack_23c);
            (**(code **)(ZEXT48((*ppppiStack_23c)[2]) * 4))(uVar39);
            in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
            ppppiVar46 = (int ****)ppppiVar11[2];
            if ((ppppiVar46 == (int ****)0x0) ||
               (ppppiVar11[2] = (int ***)((int)ppppiVar46 + -1), ppppiVar46 == (int ****)0x0)) {
              uVar39 = CONCAT44(in_register_20000004,ppppiVar11);
              (**(code **)(ZEXT48((*ppppiVar11)[4]) * 4))(uVar39);
              in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
            }
          }
          pbVar10 = pbStack_244;
          if ((pbStack_244 != (byte *)0x0) &&
             (iVar34 = *(int *)(pbStack_244 + 4), *(int *)(pbStack_244 + 4) = iVar34 + -1,
             iVar34 == 0)) {
            uVar39 = CONCAT44(in_register_20000004,pbStack_244);
            (**(code **)((ulonglong)*(uint *)(*(int *)pbStack_244 + 8) * 4))(uVar39);
            in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
            iVar34 = *(int *)(pbVar10 + 8);
            if ((iVar34 == 0) || (*(int *)(pbVar10 + 8) = iVar34 + -1, iVar34 == 0)) {
              uVar39 = CONCAT44(in_register_20000004,pbVar10);
              (**(code **)((ulonglong)*(uint *)(*(int *)pbVar10 + 0x10) * 4))(uVar39);
              in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
            }
          }
          goto code_r0x810b7103;
        }
        if ((piStack_234 != (int *)0x0) &&
           (iVar34 = piStack_234[1], piStack_234[1] = iVar34 + -1, iVar34 == 0)) {
          uVar39 = CONCAT44(in_register_20000004,piStack_234);
          (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          iVar34 = piVar35[2];
          if ((iVar34 == 0) || (piVar35[2] = iVar34 + -1, iVar34 == 0)) {
            uVar39 = CONCAT44(in_register_20000004,piVar35);
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar39);
            in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          }
        }
        ppppiVar11 = ppppiStack_23c;
        if (((int *****)ppppiStack_23c != (int *****)0x0) &&
           (ppppiVar46 = (int ****)ppppiStack_23c[1],
           ppppiStack_23c[1] = (int ***)((int)ppppiVar46 + -1), ppppiVar46 == (int ****)0x0)) {
          uVar39 = CONCAT44(in_register_20000004,ppppiStack_23c);
          (**(code **)(ZEXT48((*ppppiStack_23c)[2]) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          ppppiVar46 = (int ****)ppppiVar11[2];
          if ((ppppiVar46 == (int ****)0x0) ||
             (ppppiVar11[2] = (int ***)((int)ppppiVar46 + -1), ppppiVar46 == (int ****)0x0)) {
            uVar39 = CONCAT44(in_register_20000004,ppppiVar11);
            (**(code **)(ZEXT48((*ppppiVar11)[4]) * 4))(uVar39);
            in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          }
        }
        pbVar10 = pbStack_244;
        if ((pbStack_244 != (byte *)0x0) &&
           (iVar34 = *(int *)(pbStack_244 + 4), *(int *)(pbStack_244 + 4) = iVar34 + -1, iVar34 == 0
           )) {
          uVar39 = CONCAT44(in_register_20000004,pbStack_244);
          (**(code **)((ulonglong)*(uint *)(*(int *)pbStack_244 + 8) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          iVar34 = *(int *)(pbVar10 + 8);
          if ((iVar34 == 0) || (*(int *)(pbVar10 + 8) = iVar34 + -1, iVar34 == 0)) {
            uVar39 = CONCAT44(in_register_20000004,pbVar10);
            (**(code **)((ulonglong)*(uint *)(*(int *)pbVar10 + 0x10) * 4))(uVar39);
            in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          }
        }
      }
      if (*(char *)((int)piVar23 + 0x9e) == '\x01') {
        unnamed_function_13180(piVar23,dVar20);
      }
      if (*(char *)((int)piVar23 + 7) == '\x01') {
        dVar41 = *(double *)(piVar23 + 8);
        *(double *)(piVar23 + 8) = dVar20 + dVar41;
        if ((char)piVar23[0x1e] == '\x01') {
          piVar35 = (int *)unnamed_function_13209();
        }
        else {
          piVar35 = (int *)unnamed_function_13185();
        }
        dVar49 = 6.0;
        dVar57 = 6.0;
        iVar34 = piVar23[2];
        if ((((-1 < iVar34) && (dVar49 = dVar57, iVar34 < piVar35[1])) && (*piVar35 != 0)) &&
           (dVar49 = *(double *)(*piVar35 + iVar34 * 0x20 + 8), dVar49 == 0.0)) {
          dVar49 = dVar57;
        }
        if (dVar49 * *(double *)(piVar23[0x1a] * 0x10 + 0x1d45b8) <= dVar20 + dVar41) {
          piVar23[8] = 0;
          piVar23[9] = 0;
          unnamed_function_13179(piVar23,1,1);
        }
      }
    }
  }
code_r0x810b7103:
  uStack_94 = 5;
  uStack_98 = 0x142596;
  uStack_c0 = 2;
  uStack_b0 = 0;
  uStack_b8 = 0x3ff0000000000000;
  auStack_a8 = ZEXT816(0);
  uStack_190 = 0x3ff0000000000000;
  uStack_188 = 0;
  auStack_180 = ZEXT816(0);
  uStack_170 = 0x500142596;
  uStack_198 = CONCAT71(uStack_bf,2);
  unnamed_function_7016(auStack_28,&uStack_170,&uStack_198);
  uStack_c4 = 0xf;
  uStack_c8 = 0x145bd1;
  uStack_1a0 = 0xf00145bd1;
  unnamed_function_6993(&uStack_1a0,auStack_28);
  piVar23 = *(int **)(iVar22 + 0x228);
  if ((piVar23 != (int *)0x0) && ((char)piVar23[2] == '\x01')) {
    iVar34 = *(int *)(*piVar23 + 0x140);
    piVar35 = *(int **)(*piVar23 + 0x144);
    if (piVar35 != (int *)0x0) {
      piVar35[1] = piVar35[1] + 1;
    }
    if (iVar34 == 0) {
code_r0x810b7539:
      unnamed_function_13548(piVar23);
    }
    else {
      unnamed_function_742(&uStack_260,iVar34);
      piVar26 = piVar23 + 3;
      iVar38 = (int)cStack_255;
      iVar17 = uStack_260._4_4_;
      if (-1 < iVar38) {
        iVar17 = iVar38;
      }
      iVar37 = (int)*(char *)((int)piVar23 + 0x17);
      iVar18 = piVar23[4];
      if (-1 < iVar37) {
        iVar18 = iVar37;
      }
      if (iVar17 == iVar18) {
        puVar16 = (undefined8 *)uStack_260;
        if (-1 < iVar38) {
          puVar16 = &uStack_260;
        }
        piVar27 = (int *)*piVar26;
        if (-1 < iVar37) {
          piVar27 = piVar26;
        }
        iVar17 = unnamed_function_14743(puVar16,piVar27,iVar17);
        bVar1 = iVar17 == 0;
      }
      if (iVar38 < 0) {
        unnamed_function_14769((undefined8 *)uStack_260);
      }
      if (!bVar1) goto code_r0x810b7539;
      if (((char)piVar23[7] == '\0') && (iVar34 = unnamed_function_740(iVar34), iVar34 != 0)) {
        iVar17 = (int)*(char *)((int)piVar23 + 0x17);
        iVar34 = piVar23[4];
        if (-1 < iVar17) {
          iVar34 = iVar17;
        }
        if (4 < iVar34) {
          piVar27 = (int *)piVar23[3];
          if (-1 < iVar17) {
            piVar27 = piVar26;
          }
          piVar24 = (int *)((int)piVar27 + iVar34);
          piVar53 = piVar27;
          while (piVar53 = (int *)unnamed_function_14742(piVar53,100,iVar34 + -4),
                piVar53 != (int *)0x0) {
            if (*piVar53 == 0x636e6164 && (char)piVar53[1] == 'e') {
              if (((piVar53 != piVar24) && ((int)piVar53 - (int)piVar27 != -1)) &&
                 (*(char *)((int)piVar23 + 0x1d) == '\0')) {
                uVar45 = *(undefined4 *)(*piVar23 + 0x264);
                iVar34 = unnamed_function_13550(uVar45,0x133d16);
                if ((iVar34 != 0) &&
                   (((iVar34 = *(int *)(*piVar23 + 0x26c), iVar34 == 0 ||
                     (*(char *)(iVar34 + 0x9b0) != '\x01')) ||
                    (iVar34 = unnamed_function_5754(iVar34 + 0x9b8), iVar34 == 0)))) {
                  iVar34 = unnamed_function_13540(piVar26);
                  if (iVar34 == 0) {
                    dVar20 = unnamed_function_2003();
                    piVar26 = (int *)((int)FLOOR(dVar20 * 5.0) * 4 + 0x1d5a30);
                  }
                  else {
                    piVar26 = piVar23 + 6;
                  }
                  piStack_234 = (int *)0x1;
                  pbStack_250 = (byte *)0x0;
                  piStack_24c = (int *)0x0;
                  dVar20 = (double)*piVar26;
                  cStack_258 = SUB81(dVar20,0);
                  uStack_257 = (undefined2)((ulonglong)dVar20 >> 8);
                  cStack_255 = (char)((ulonglong)dVar20 >> 0x18);
                  piStack_254 = (int *)((ulonglong)dVar20 >> 0x20);
                  uStack_260._0_4_ = (undefined8 *)CONCAT31(uStack_260._1_3_,2);
                  ppppiStack_248 = (int ****)0x0;
                  pbStack_244 = (byte *)0x0;
                  ppppiStack_240 = (int ****)0x0;
                  ppppiStack_23c = (int ****)0x0;
                  pbStack_238 = (byte *)&uStack_260;
                  uStack_268 = SUB41(pbStack_238,0);
                  uStack_267 = (undefined7)(CONCAT44(1,pbStack_238) >> 8);
                  unnamed_function_5755(&ppppiStack_230,&uStack_268);
                  uStack_270 = CONCAT13(cStack_20d,CONCAT21(uStack_20f,uStack_210));
                  piStack_26c = piStack_20c;
                  auVar8._4_4_ = uStack_21c;
                  auVar8._0_4_ = uStack_220;
                  auVar8._8_4_ = ppppuStack_218;
                  auVar8._12_2_ = uStack_214;
                  auVar8[0xe] = uStack_212;
                  auVar8[0xf] = uStack_211;
                  uStack_280 = uStack_220;
                  piStack_27c = uStack_21c;
                  ppppuStack_278 = ppppuStack_218;
                  piStack_274 = auVar8._12_4_;
                  ppppiStack_290 = ppppiStack_230;
                  piStack_28c = (int *)(CONCAT26(uStack_22a,
                                                 CONCAT15(uStack_22b,
                                                          CONCAT14(uStack_22c,ppppiStack_230))) >>
                                       0x20);
                  uStack_288._0_4_ = uStack_228;
                  uStack_288._4_4_ = (int *****)ppppiStack_224;
                  unnamed_function_13446(&uStack_208,uVar45,0x133d16,&ppppiStack_290);
                  unnamed_function_517(&uStack_208);
                  ppppiVar11 = ppppiStack_23c;
                  if (((int *****)ppppiStack_23c != (int *****)0x0) &&
                     (ppppiVar46 = (int ****)ppppiStack_23c[1],
                     ppppiStack_23c[1] = (int ***)((int)ppppiVar46 + -1),
                     ppppiVar46 == (int ****)0x0)) {
                    uVar39 = CONCAT44(in_register_20000004,ppppiStack_23c);
                    (**(code **)(ZEXT48((*ppppiStack_23c)[2]) * 4))(uVar39);
                    in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
                    ppppiVar46 = (int ****)ppppiVar11[2];
                    if ((ppppiVar46 == (int ****)0x0) ||
                       (ppppiVar11[2] = (int ***)((int)ppppiVar46 + -1), ppppiVar46 == (int ****)0x0
                       )) {
                      uVar39 = CONCAT44(in_register_20000004,ppppiVar11);
                      (**(code **)(ZEXT48((*ppppiVar11)[4]) * 4))(uVar39);
                      in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
                    }
                  }
                  pbVar10 = pbStack_244;
                  if ((pbStack_244 != (byte *)0x0) &&
                     (iVar34 = *(int *)(pbStack_244 + 4), *(int *)(pbStack_244 + 4) = iVar34 + -1,
                     iVar34 == 0)) {
                    uVar39 = CONCAT44(in_register_20000004,pbStack_244);
                    (**(code **)((ulonglong)*(uint *)(*(int *)pbStack_244 + 8) * 4))(uVar39);
                    in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
                    iVar34 = *(int *)(pbVar10 + 8);
                    if ((iVar34 == 0) || (*(int *)(pbVar10 + 8) = iVar34 + -1, iVar34 == 0)) {
                      uVar39 = CONCAT44(in_register_20000004,pbVar10);
                      (**(code **)((ulonglong)*(uint *)(*(int *)pbVar10 + 0x10) * 4))(uVar39);
                      in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
                    }
                  }
                  piVar26 = piStack_24c;
                  if ((piStack_24c != (int *)0x0) &&
                     (iVar34 = piStack_24c[1], piStack_24c[1] = iVar34 + -1, iVar34 == 0)) {
                    uVar39 = CONCAT44(in_register_20000004,piStack_24c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_24c + 8) * 4))(uVar39);
                    in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
                    iVar34 = piVar26[2];
                    if ((iVar34 == 0) || (piVar26[2] = iVar34 + -1, iVar34 == 0)) {
                      uVar39 = CONCAT44(in_register_20000004,piVar26);
                      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar39);
                      in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
                    }
                  }
                  *(undefined1 *)((int)piVar23 + 0x1d) = 1;
                  goto code_r0x810b753f;
                }
              }
              break;
            }
            piVar53 = (int *)((int)piVar53 + 1);
            iVar34 = (int)piVar24 - (int)piVar53;
            if (iVar34 < 5) break;
          }
        }
        goto code_r0x810b7539;
      }
    }
code_r0x810b753f:
    if ((piVar35 != (int *)0x0) && (iVar34 = piVar35[1], piVar35[1] = iVar34 + -1, iVar34 == 0)) {
      uVar39 = CONCAT44(in_register_20000004,piVar35);
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(uVar39);
      in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
      iVar34 = piVar35[2];
      if ((iVar34 == 0) || (piVar35[2] = iVar34 + -1, iVar34 == 0)) {
        uVar39 = CONCAT44(in_register_20000004,piVar35);
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar39);
        in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
      }
    }
  }
  piVar23 = *(int **)(iVar22 + 0x22c);
  if ((piVar23 != (int *)0x0) && (bVar1 = false, (char)piVar23[1] == '\x01')) {
    iVar34 = *(int *)(*piVar23 + 0x140);
    if (iVar34 == 0) {
      *(undefined1 *)(piVar23 + 1) = 0;
      if (*(char *)((int)piVar23 + 0x13) < '\0') {
        *(undefined1 *)piVar23[2] = 0;
        piVar23[3] = 0;
      }
      else {
        *(undefined1 *)((int)piVar23 + 0x13) = 0;
        *(undefined1 *)(piVar23 + 2) = 0;
      }
      *(undefined1 *)(piVar23 + 5) = 0;
    }
    else {
      unnamed_function_742(&ppppuStack_218,iVar34);
      piVar35 = piVar23 + 2;
      iVar38 = (int)cStack_20d;
      iVar17 = CONCAT13(uStack_211,CONCAT12(uStack_212,uStack_214));
      if (-1 < iVar38) {
        iVar17 = iVar38;
      }
      iVar37 = (int)*(char *)((int)piVar23 + 0x13);
      iVar18 = piVar23[3];
      if (-1 < iVar37) {
        iVar18 = iVar37;
      }
      if (iVar17 == iVar18) {
        pppppuVar25 = (undefined4 *****)ppppuStack_218;
        if (-1 < iVar38) {
          pppppuVar25 = &ppppuStack_218;
        }
        piVar23 = (int *)*piVar35;
        if (-1 < iVar37) {
          piVar23 = piVar35;
        }
        iVar17 = unnamed_function_14743(pppppuVar25,piVar23,iVar17);
        bVar1 = iVar17 == 0;
      }
      if (iVar38 < 0) {
        unnamed_function_14769(ppppuStack_218);
      }
      if (bVar1) {
        iVar17 = unnamed_function_740(iVar34);
        if (iVar17 != 0) {
          ppppuStack_1f8 = (undefined4 ****)((uint)ppppuStack_1f8 & 0xffffff00);
          iStack_200 = 0;
          piStack_1fc = (int *)0x0;
          _auStack_1f0 = ZEXT816(0);
          uStack_208 = 1;
          uStack_207 = 1;
          uStack_210 = 0;
          uStack_20f = 0;
          cStack_20d = '\0';
          piStack_20c = (int *)0x0;
          ppppuStack_218 = (undefined4 ****)CONCAT31(ppppuStack_218._1_3_,1);
          unnamed_function_732(iVar34,piVar35,&ppppuStack_218);
        }
      }
      else {
        ppppuStack_1f8 = (undefined4 ****)((uint)ppppuStack_1f8 & 0xffffff00);
        iStack_200 = 0;
        piStack_1fc = (int *)0x0;
        _auStack_1f0 = ZEXT816(0);
        uStack_208 = 1;
        uStack_207 = 1;
        uStack_210 = 0x9a;
        uStack_20f = 0x9999;
        cStack_20d = -0x67;
        piStack_20c = (int *)0x3fb99999;
        ppppuStack_218 = (undefined4 ****)CONCAT31(ppppuStack_218._1_3_,1);
        unnamed_function_732(iVar34,piVar35,&ppppuStack_218);
      }
    }
  }
  piVar23 = *(int **)(iVar22 + 0x230);
  if (piVar23 != (int *)0x0) {
    if ((0.0 < *(double *)(piVar23 + 0x12)) &&
       (dVar20 = *(double *)(piVar23 + 0x14), *(double *)(piVar23 + 0x14) = param2 + dVar20,
       *(double *)(piVar23 + 0x12) + 1.0 < param2 + dVar20)) {
      piVar23[0x12] = 0;
      piVar23[0x13] = 0;
    }
    if (0.0 < *(double *)(piVar23 + 4)) {
      dVar20 = *(double *)(piVar23 + 4) - param2;
      *(double *)(piVar23 + 4) = dVar20;
      if ((0.0 < dVar20) && (*(int *)(*piVar23 + 0x140) != 0)) {
        unnamed_function_742(auStack_1f0 + 4,*(int *)(*piVar23 + 0x140));
        unnamed_function_13665(&ppppuStack_1f8,piVar23);
        bVar1 = true;
        cVar3 = uStack_1e4._3_1_;
        piVar26 = (int *)(int)uStack_1e4._3_1_;
        piVar35 = piStack_1e8;
        if (-1 < (int)piVar26) {
          piVar35 = piVar26;
        }
        piVar53 = (int *)(int)auStack_1f0[3];
        piVar27 = piStack_1f4;
        if (-1 < (int)piVar53) {
          piVar27 = piVar53;
        }
        if (piVar35 == piVar27) {
          param1_00 = (undefined1 *)auStack_1f0._4_4_;
          if (-1 < (int)piVar26) {
            param1_00 = auStack_1f0 + 4;
          }
          pppppuVar25 = (undefined4 *****)ppppuStack_1f8;
          if (-1 < (int)piVar53) {
            pppppuVar25 = &ppppuStack_1f8;
          }
          iVar34 = unnamed_function_14743(param1_00,pppppuVar25,piVar35);
          bVar1 = iVar34 != 0;
        }
        if ((int)piVar53 < 0) {
          unnamed_function_14769(ppppuStack_1f8);
          cVar3 = uStack_1e4._3_1_;
        }
        if (cVar3 < '\0') {
          unnamed_function_14769(auStack_1f0._4_4_);
        }
        if (!bVar1) goto code_r0x810b78bd;
      }
      piVar23[4] = 0;
      piVar23[5] = 0;
    }
    else if ((0.0 < *(double *)(piVar23 + 2)) &&
            (dVar20 = *(double *)(piVar23 + 2) - param2, *(double *)(piVar23 + 2) = dVar20,
            dVar20 <= 0.0)) {
      piVar23[2] = 0;
      piVar23[3] = 0;
      if ((char)piVar23[0x16] == '\x01') {
        *(undefined1 *)(piVar23 + 0x16) = 0;
      }
      else {
        unnamed_function_13668(piVar23);
      }
    }
  }
code_r0x810b78bd:
  piVar23 = *(int **)(iVar22 + 0x24c);
  if (piVar23 != (int *)0x0) {
    dVar20 = 0.1;
    if (param2 <= 0.1) {
      dVar20 = param2;
    }
    if (((char)piVar23[0x2a] == '\x01') && ((*(byte *)(piVar23 + 8) & 1) == 0)) {
      dVar41 = *(double *)(piVar23 + 0xe);
      *(double *)(piVar23 + 0xe) = dVar41 - dVar20;
      if (dVar41 - dVar20 <= 0.0) {
        unnamed_function_7048(2,0x13ce65,0);
        *(undefined1 *)(piVar23 + 0x2a) = 0;
        *(undefined1 *)(*piVar23 + 4) = 0;
        unnamed_function_14390(piVar23 + 0x2c,-1.0);
        uStack_2d8 = (double)CONCAT44(uStack_2d8._4_4_,(int *****)uStack_2d8);
        uStack_288 = (double)CONCAT44(uStack_288._4_4_,(int *****)uStack_288);
        uStack_260 = (double)CONCAT44(uStack_260._4_4_,(undefined8 *)uStack_260);
      }
    }
    else {
      uStack_2d8 = (double)CONCAT44(uStack_2d8._4_4_,(int *****)uStack_2d8);
      uStack_288 = (double)CONCAT44(uStack_288._4_4_,(int *****)uStack_288);
      uStack_260 = (double)CONCAT44(uStack_260._4_4_,(undefined8 *)uStack_260);
      if ((*(byte *)(piVar23 + 8) & 1) != 0) {
        if ((char)piVar23[0xc] == '\x01') {
          dVar41 = *(double *)(piVar23 + 0xe);
          *(double *)(piVar23 + 0xe) = dVar41 - dVar20;
          uStack_2d8 = (double)CONCAT44(uStack_2d8._4_4_,(int *****)uStack_2d8);
          uStack_288 = (double)CONCAT44(uStack_288._4_4_,(int *****)uStack_288);
          uStack_260 = (double)CONCAT44(uStack_260._4_4_,(undefined8 *)uStack_260);
          if (dVar41 - dVar20 <= 0.0) {
            unnamed_function_7048(2,0x13ce9c,0);
            *(undefined1 *)(*piVar23 + 4) = 0;
            if ((char)piVar23[8] == '\x01') {
              *(undefined1 *)(piVar23 + 8) = 0;
            }
            piVar23[10] = 0;
            piVar23[0xb] = 0;
            *(undefined1 *)(piVar23 + 0xc) = 0;
            if ((char)piVar23[0x10] == '\x01') {
              unnamed_function_14396(0);
              *(undefined1 *)(piVar23 + 0x10) = 0;
            }
            unnamed_function_14390(piVar23 + 0x2c,-1.0);
            uStack_2d8 = (double)CONCAT44(uStack_2d8._4_4_,(int *****)uStack_2d8);
            uStack_288 = (double)CONCAT44(uStack_288._4_4_,(int *****)uStack_288);
            uStack_260 = (double)CONCAT44(uStack_260._4_4_,(undefined8 *)uStack_260);
          }
        }
        else {
          dVar20 = *(double *)(piVar23 + 10) - dVar20;
          *(double *)(piVar23 + 10) = dVar20;
          if ((dVar20 <= 0.9) && ((char)piVar23[0x2c] == '\0')) {
            unnamed_function_14389(piVar23 + 0x2c,-1.0);
            dVar20 = *(double *)(piVar23 + 10);
          }
          uStack_2d8 = (double)CONCAT44(uStack_2d8._4_4_,(int *****)uStack_2d8);
          uStack_288 = (double)CONCAT44(uStack_288._4_4_,(int *****)uStack_288);
          uStack_260 = (double)CONCAT44(uStack_260._4_4_,(undefined8 *)uStack_260);
          if (dVar20 <= 0.0) {
            piVar23[0xe] = 0;
            piVar23[0xf] = 0x40340000;
            *(undefined1 *)(piVar23 + 0xc) = 1;
            piVar23[10] = 0;
            piVar23[0xb] = 0;
            *(undefined1 *)(*piVar23 + 4) = 1;
            if ((char)piVar23[0x10] == '\0') {
              unnamed_function_14396(1);
              *(undefined1 *)(piVar23 + 0x10) = 1;
            }
            iVar34 = piVar23[1];
            if (iVar34 == 0) {
              if ((char)piVar23[8] == '\x01') {
                *(undefined1 *)(piVar23 + 8) = 0;
              }
              piVar23[10] = 0;
              piVar23[0xb] = 0;
              *(undefined1 *)(piVar23 + 0xc) = 0;
              unnamed_function_14396(0);
              *(undefined1 *)(piVar23 + 0x10) = 0;
              uStack_2d8 = (double)CONCAT44(uStack_2d8._4_4_,(int *****)uStack_2d8);
              uStack_288 = (double)CONCAT44(uStack_288._4_4_,(int *****)uStack_288);
              uStack_260 = (double)CONCAT44(uStack_260._4_4_,(undefined8 *)uStack_260);
            }
            else {
              piStack_20c = (int *)0xe;
              uStack_210 = 0xbd;
              uStack_20f = 0x147c;
              cStack_20d = '\0';
              uStack_320 = 0;
              dStack_328 = (double)piVar23[2];
              dStack_330 = (double)CONCAT71(dStack_330._1_7_,2);
              uStack_318 = 0;
              uStack_310 = 0;
              uStack_2f8 = 0;
              dStack_300 = (double)piVar23[3];
              uStack_308 = 2;
              uStack_2f0 = 0;
              uStack_2e8 = 0;
              uStack_2d0 = (byte *)0x0;
              uStack_2cc = (int *)0x0;
              uStack_2d8 = (double)piVar23[4];
              uStack_2e0 = 2;
              ppppiStack_2c8 = (int ****)0x0;
              uStack_2c4 = (byte *)0x0;
              ppppiStack_2c0 = (int ****)0x0;
              ppppiStack_2bc = (int ****)0x0;
              uStack_2b0 = (double)piVar23[5];
              uStack_2b8 = CONCAT71(uStack_2b8._1_7_,2);
              uStack_2a8 = 0;
              piStack_2a4 = (int *)0x0;
              uStack_2a0 = 0;
              piStack_29c = (int *)0x0;
              uStack_298 = 0;
              uStack_297 = 0;
              cStack_295 = '\0';
              piStack_294 = (int *)0x0;
              uStack_288 = (double)piVar23[6];
              ppppiStack_290 = (int ****)CONCAT31(ppppiStack_290._1_3_,2);
              ppppiStack_23c = (int ****)0x6;
              uStack_280 = 0;
              piStack_27c = (int *)0x0;
              ppppuStack_278 = (undefined4 *****)0x0;
              piStack_274 = (int *)0x0;
              uStack_270 = 0;
              piStack_26c = (int *)0x0;
              cStack_258 = '\0';
              uStack_257 = 0;
              cStack_255 = '\0';
              piStack_254 = (int *)0x0;
              pbStack_250 = (byte *)0x0;
              piStack_24c = (int *)0x0;
              ppppiStack_248 = (int ****)0x0;
              pbStack_244 = (byte *)0x0;
              uStack_268 = 2;
              uStack_260 = (double)piVar23[7];
              ppppiStack_240 = (int ****)&dStack_330;
              uStack_338 = CONCAT44(6,ppppiStack_240);
              unnamed_function_5755(&pbStack_238,&uStack_338);
              uStack_340 = CONCAT44(piStack_20c,CONCAT13(cStack_20d,CONCAT21(uStack_20f,uStack_210))
                                   );
              uStack_368 = CONCAT44(piStack_234,pbStack_238);
              auStack_360[4] = uStack_22c;
              auStack_360._0_4_ = ppppiStack_230;
              auStack_360[5] = uStack_22b;
              auStack_360._6_2_ = uStack_22a;
              auStack_360._8_4_ = uStack_228;
              auStack_360._12_4_ = ppppiStack_224;
              auStack_350._4_4_ = uStack_21c;
              auStack_350._0_4_ = uStack_220;
              uStack_348._0_4_ = ppppuStack_218;
              unique0x100022ad = uStack_214;
              unique0x100022af = uStack_212;
              unique0x100022b0 = uStack_211;
              uVar39 = CONCAT44(in_register_20000004,&uStack_208);
              unnamed_function_5359(&uStack_208,iVar34,&uStack_340,&uStack_368);
              piVar23 = uStack_1e4;
              if ((uStack_1e4 != (int *)0x0) &&
                 (iVar34 = uStack_1e4[1], uStack_1e4[1] = iVar34 + -1, iVar34 == 0)) {
                uVar39 = CONCAT44((int)((ulonglong)uVar39 >> 0x20),uStack_1e4);
                (**(code **)((ulonglong)*(uint *)(*uStack_1e4 + 8) * 4))(uVar39);
                iVar34 = piVar23[2];
                if ((iVar34 == 0) || (piVar23[2] = iVar34 + -1, iVar34 == 0)) {
                  uVar39 = CONCAT44((int)((ulonglong)uVar39 >> 0x20),piVar23);
                  (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar39);
                }
              }
              uVar45 = auStack_1f0._4_4_;
              if (((int *)auStack_1f0._4_4_ != (int *)0x0) &&
                 (iVar34 = *(int *)(auStack_1f0._4_4_ + 4),
                 *(int *)(auStack_1f0._4_4_ + 4) = iVar34 + -1, iVar34 == 0)) {
                uVar39 = CONCAT44((int)((ulonglong)uVar39 >> 0x20),auStack_1f0._4_4_);
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f0._4_4_ + 8) * 4))(uVar39);
                iVar34 = *(int *)(uVar45 + 8);
                if ((iVar34 == 0) || (*(int *)(uVar45 + 8) = iVar34 + -1, iVar34 == 0)) {
                  uVar39 = CONCAT44((int)((ulonglong)uVar39 >> 0x20),uVar45);
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar45 + 0x10) * 4))(uVar39);
                }
              }
              piVar23 = piStack_1f4;
              if ((piStack_1f4 != (int *)0x0) &&
                 (iVar34 = piStack_1f4[1], piStack_1f4[1] = iVar34 + -1, iVar34 == 0)) {
                uVar39 = CONCAT44((int)((ulonglong)uVar39 >> 0x20),piStack_1f4);
                (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(uVar39);
                iVar34 = piVar23[2];
                if ((iVar34 == 0) || (piVar23[2] = iVar34 + -1, iVar34 == 0)) {
                  uVar39 = CONCAT44((int)((ulonglong)uVar39 >> 0x20),piVar23);
                  (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar39);
                }
              }
              iVar34 = 0xf0;
              do {
                piVar23 = *(int **)((int)&uStack_338 + iVar34 + 4);
                if ((piVar23 != (int *)0x0) &&
                   (iVar17 = piVar23[1], piVar23[1] = iVar17 + -1, iVar17 == 0)) {
                  uVar39 = CONCAT44((int)((ulonglong)uVar39 >> 0x20),piVar23);
                  (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar39);
                  iVar17 = piVar23[2];
                  if ((iVar17 == 0) || (piVar23[2] = iVar17 + -1, iVar17 == 0)) {
                    uVar39 = CONCAT44((int)((ulonglong)uVar39 >> 0x20),piVar23);
                    (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar39);
                  }
                }
                piVar23 = *(int **)((int)&uStack_340 + iVar34 + 4);
                if ((piVar23 != (int *)0x0) &&
                   (iVar17 = piVar23[1], piVar23[1] = iVar17 + -1, iVar17 == 0)) {
                  uVar39 = CONCAT44((int)((ulonglong)uVar39 >> 0x20),piVar23);
                  (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar39);
                  iVar17 = piVar23[2];
                  if ((iVar17 == 0) || (piVar23[2] = iVar17 + -1, iVar17 == 0)) {
                    uVar39 = CONCAT44((int)((ulonglong)uVar39 >> 0x20),piVar23);
                    (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar39);
                  }
                }
                piVar23 = *(int **)((int)&uStack_348 + iVar34 + 4);
                if ((piVar23 != (int *)0x0) &&
                   (iVar17 = piVar23[1], piVar23[1] = iVar17 + -1, iVar17 == 0)) {
                  uVar39 = CONCAT44((int)((ulonglong)uVar39 >> 0x20),piVar23);
                  (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar39);
                  iVar17 = piVar23[2];
                  if ((iVar17 == 0) || (piVar23[2] = iVar17 + -1, iVar17 == 0)) {
                    uVar39 = CONCAT44((int)((ulonglong)uVar39 >> 0x20),piVar23);
                    (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar39);
                  }
                }
                in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
                iVar34 = iVar34 + -0x28;
              } while (iVar34 != 0);
            }
          }
        }
      }
    }
  }
  piVar23 = *(int **)(iVar22 + 0x250);
  if (piVar23 != (int *)0x0) {
    if ((0 < piVar23[0xc]) &&
       (dVar20 = *(double *)(piVar23 + 0xe), *(double *)(piVar23 + 0xe) = dVar20 - param2,
       dVar20 - param2 <= 0.0)) {
      piVar23[0xe] = -0x66666666;
      piVar23[0xf] = 0x3fc99999;
      piVar23[0xc] = piVar23[0xc] + -1;
      iVar34 = *(int *)(*piVar23 + 0x26c);
      if ((iVar34 != 0) && (*(char *)(iVar34 + 0x9b0) == '\x01')) {
        iVar17 = *(int *)(*piVar23 + 0x264);
        iVar34 = unnamed_function_5754(iVar34 + 0x9b8);
        if ((iVar17 != 0) && (iVar34 != 0)) {
          piStack_1e8 = (int *)0x140b64;
          uStack_1e4 = (int *)0xa;
          uStack_2a8 = 0x140b64;
          piStack_2a4 = (int *)0xa;
          iVar34 = unnamed_function_5358(iVar17,&uStack_2a8);
          if (iVar34 != 0) {
            uStack_214 = 10;
            uStack_212 = 0;
            uStack_211 = 0;
            ppppuStack_218 = (undefined4 *****)0x140b64;
            pbStack_238 = (byte *)0x0;
            piStack_234 = (int *)0x0;
            ppppiStack_230 = (int ****)0x0;
            uStack_22c = 0;
            uStack_22b = 0;
            uStack_22a = 0;
            uStack_228 = (int *****)0x0;
            ppppiStack_224 = (int ****)0x0;
            uStack_220 = 0;
            uStack_21c = (int *)0x0;
            ppppiStack_240 = (int ****)CONCAT31(ppppiStack_240._1_3_,4);
            ppppiStack_2bc = (int ****)export::_Znwm(0x18);
            ((int *****)ppppiStack_2bc)[5] = (int ****)0x0;
            *ppppiStack_2bc = (int ***)0x1743b8;
            *(undefined1 (*) [16])((int *****)ppppiStack_2bc + 1) = ZEXT816(0);
            ppppiStack_2c0 = (int ****)((int *****)ppppiStack_2bc + 3);
            uStack_2b0 = (double)CONCAT17(uStack_211,
                                          CONCAT16(uStack_212,CONCAT24(uStack_214,ppppuStack_218)));
            uStack_2d8._0_4_ = (int *****)ppppiStack_240;
            uStack_2d8._4_4_ = (int *****)ppppiStack_23c;
            auVar6._4_4_ = piStack_234;
            auVar6._0_4_ = pbStack_238;
            auVar6._8_4_ = ppppiStack_230;
            auVar6[0xc] = uStack_22c;
            auVar6[0xd] = uStack_22b;
            auVar6._14_2_ = uStack_22a;
            uStack_2d0 = pbStack_238;
            uStack_2cc = piStack_234;
            ppppiStack_2c8 = ppppiStack_230;
            uStack_2c4 = auVar6._12_4_;
            uStack_2b8 = CONCAT44(uStack_21c,uStack_220);
            uStack_228 = (int *****)ppppiStack_2c0;
            ppppiStack_224 = ppppiStack_2bc;
            unnamed_function_5359(&uStack_210,iVar17,&uStack_2b0,&uStack_2d8);
            uVar45 = auStack_1f0._4_4_;
            if (((int *)auStack_1f0._4_4_ != (int *)0x0) &&
               (iVar34 = *(int *)(auStack_1f0._4_4_ + 4),
               *(int *)(auStack_1f0._4_4_ + 4) = iVar34 + -1, iVar34 == 0)) {
              uVar39 = CONCAT44(in_register_20000004,auStack_1f0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f0._4_4_ + 8) * 4))(uVar39);
              in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
              iVar34 = *(int *)(uVar45 + 8);
              if ((iVar34 == 0) || (*(int *)(uVar45 + 8) = iVar34 + -1, iVar34 == 0)) {
                uVar39 = CONCAT44(in_register_20000004,uVar45);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar45 + 0x10) * 4))(uVar39);
                in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
              }
            }
            piVar23 = piStack_1f4;
            if ((piStack_1f4 != (int *)0x0) &&
               (iVar34 = piStack_1f4[1], piStack_1f4[1] = iVar34 + -1, iVar34 == 0)) {
              uVar39 = CONCAT44(in_register_20000004,piStack_1f4);
              (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(uVar39);
              in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
              iVar34 = piVar23[2];
              if ((iVar34 == 0) || (piVar23[2] = iVar34 + -1, iVar34 == 0)) {
                uVar39 = CONCAT44(in_register_20000004,piVar23);
                (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar39);
                in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
              }
            }
            piVar23 = piStack_1fc;
            if ((piStack_1fc != (int *)0x0) &&
               (iVar34 = piStack_1fc[1], piStack_1fc[1] = iVar34 + -1, iVar34 == 0)) {
              uVar39 = CONCAT44(in_register_20000004,piStack_1fc);
              (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar39);
              in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
              iVar34 = piVar23[2];
              if ((iVar34 == 0) || (piVar23[2] = iVar34 + -1, iVar34 == 0)) {
                uVar39 = CONCAT44(in_register_20000004,piVar23);
                (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar39);
                in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
              }
            }
            pbStack_250 = (byte *)0x0;
            piStack_24c = (int *)0x0;
            uStack_260._0_4_ = (undefined8 *)0x0;
            uStack_260._4_4_ = 0;
            cStack_258 = '\0';
            uStack_257 = 0;
            cStack_255 = '\0';
            piStack_254 = (int *)0x0;
            uStack_268 = 5;
            pbStack_244 = (byte *)export::_Znwm(0x18);
            *(undefined4 *)(pbStack_244 + 0x14) = 0;
            *(undefined4 *)pbStack_244 = 0x174360;
            *(undefined1 (*) [16])(pbStack_244 + 4) = ZEXT816(0);
            piStack_26c = (int *)0x4;
            uStack_270 = 0x1460b0;
            ppppiStack_290 = (int ****)0x0;
            piStack_28c = (int *)0x0;
            uStack_298 = 3;
            ppppiStack_248 = (int ****)(pbStack_244 + 0xc);
            puVar29 = (undefined4 *)export::_Znwm(0x18);
            *puVar29 = 0x174328;
            *(undefined8 *)(puVar29 + 1) = 0;
            pauVar13 = (undefined1 (*) [16])export::_Znwm(0x20);
            *(undefined8 *)(puVar29 + 4) = 0x8000002000000012;
            puVar29[3] = pauVar13;
            pauVar13[1][2] = 0;
            *(undefined2 *)pauVar13[1] = uRam0014462e;
            *pauVar13 = auRam0014461e;
            uStack_288._0_4_ = (int *****)(puVar29 + 3);
            uStack_280 = 0;
            piStack_27c = (int *)0x0;
            ppppuStack_278 = (undefined4 *****)0x0;
            piStack_274 = (int *)0x0;
            uStack_2f0 = 0;
            uStack_2e8 = 0;
            uStack_2e0 = (undefined1)uStack_270;
            uStack_2df = (undefined5)(CONCAT44(piStack_26c,uStack_270) >> 8);
            uStack_2da = (undefined2)((uint)piStack_26c >> 0x10);
            uVar39 = CONCAT44(piStack_294,CONCAT13(cStack_295,CONCAT21(uStack_297,uStack_298)));
            auVar4._8_4_ = ppppiStack_290;
            auVar4._0_8_ = uVar39;
            auVar4._12_4_ = piStack_28c;
            uStack_308 = uStack_298;
            uStack_307 = (undefined7)((ulonglong)uVar39 >> 8);
            dStack_300 = auVar4._8_8_;
            uStack_2f8 = CONCAT44(puVar29,(int *****)uStack_288);
            uStack_288._4_4_ = (int *****)puVar29;
            unnamed_function_7016(&uStack_268,&uStack_2e0,&uStack_308);
            piStack_29c = (int *)0xe;
            uStack_2a0 = 0x14270f;
            uStack_310 = 0xe0014270f;
            unnamed_function_6993(&uStack_310,&uStack_268);
            pbVar10 = pbStack_244;
            if ((pbStack_244 != (byte *)0x0) &&
               (iVar34 = *(int *)(pbStack_244 + 4), *(int *)(pbStack_244 + 4) = iVar34 + -1,
               iVar34 == 0)) {
              uVar39 = CONCAT44(in_register_20000004,pbStack_244);
              (**(code **)((ulonglong)*(uint *)(*(int *)pbStack_244 + 8) * 4))(uVar39);
              in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
              iVar34 = *(int *)(pbVar10 + 8);
              if ((iVar34 == 0) || (*(int *)(pbVar10 + 8) = iVar34 + -1, iVar34 == 0)) {
                uVar39 = CONCAT44(in_register_20000004,pbVar10);
                (**(code **)((ulonglong)*(uint *)(*(int *)pbVar10 + 0x10) * 4))(uVar39);
                in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
              }
            }
            piVar23 = piStack_24c;
            if ((piStack_24c != (int *)0x0) &&
               (iVar34 = piStack_24c[1], piStack_24c[1] = iVar34 + -1, iVar34 == 0)) {
              uVar39 = CONCAT44(in_register_20000004,piStack_24c);
              (**(code **)((ulonglong)*(uint *)(*piStack_24c + 8) * 4))(uVar39);
              in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
              iVar34 = piVar23[2];
              if ((iVar34 == 0) || (piVar23[2] = iVar34 + -1, iVar34 == 0)) {
                uVar39 = CONCAT44(in_register_20000004,piVar23);
                (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar39);
                in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
              }
            }
            piVar23 = piStack_254;
            if ((piStack_254 != (int *)0x0) &&
               (iVar34 = piStack_254[1], piStack_254[1] = iVar34 + -1,
               uStack_2d8 = (double)CONCAT44(uStack_2d8._4_4_,(int *****)uStack_2d8),
               uStack_288 = (double)CONCAT44(uStack_288._4_4_,(int *****)uStack_288),
               uStack_260 = (double)CONCAT44(uStack_260._4_4_,(undefined8 *)uStack_260), iVar34 == 0
               )) {
              uVar39 = CONCAT44(in_register_20000004,piStack_254);
              (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(uVar39);
              in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
              iVar34 = piVar23[2];
              if ((iVar34 == 0) ||
                 (piVar23[2] = iVar34 + -1,
                 uStack_2d8 = (double)CONCAT44(uStack_2d8._4_4_,(int *****)uStack_2d8),
                 uStack_288 = (double)CONCAT44(uStack_288._4_4_,(int *****)uStack_288),
                 uStack_260 = (double)CONCAT44(uStack_260._4_4_,(undefined8 *)uStack_260),
                 iVar34 == 0)) {
                uVar39 = CONCAT44(in_register_20000004,piVar23);
                (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar39);
                in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
                uStack_2d8 = (double)CONCAT44(uStack_2d8._4_4_,(int *****)uStack_2d8);
                uStack_288 = (double)CONCAT44(uStack_288._4_4_,(int *****)uStack_288);
                uStack_260 = (double)CONCAT44(uStack_260._4_4_,(undefined8 *)uStack_260);
              }
            }
          }
        }
      }
    }
  }
  piVar23 = *(int **)(iVar22 + 0x244);
  if (piVar23 != (int *)0x0) {
    dVar20 = 0.0;
    iVar34 = piVar23[1];
    if (iVar34 != 0) {
      iVar17 = *piVar23;
      iVar38 = *(int *)(iVar17 + 0x138);
      if (iVar38 != 0) {
        dVar42 = *(double *)(iVar38 + 0x40);
        dVar50 = -*(double *)(iVar38 + 0x30);
        dVar20 = *(double *)(iVar38 + 0x38);
      }
      piStack_20c = (int *)0x4;
      uStack_210 = 0x11;
      uStack_20f = 0x145a;
      cStack_20d = '\0';
      uStack_2d0 = (byte *)0x145a11;
      uStack_2cc = (int *)0x4;
      iVar18 = iVar34 + 0xe8;
      pauVar13 = (undefined1 (*) [16])unnamed_function_7014(iVar18,&uStack_2d0);
      auVar52 = *pauVar13;
      uStack_208 = auVar52[0];
      uStack_207 = auVar52[1];
      uStack_206 = auVar52._2_2_;
      piStack_204 = auVar52._4_4_;
      iStack_200 = auVar52._8_4_;
      piStack_1fc = auVar52._12_4_;
      ppppuStack_1f8 = *(undefined4 *****)pauVar13[1];
      piStack_1f4 = *(int **)(pauVar13[1] + 4);
      if (piStack_1f4 != (int *)0x0) {
        piStack_1f4[1] = piStack_1f4[1] + 1;
      }
      iVar37 = *(int *)(pauVar13[1] + 0xc);
      auStack_1f0 = *(undefined1 (*) [8])(pauVar13[1] + 8);
      if (iVar37 != 0) {
        *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
      }
      piStack_1e8 = (int *)*(undefined4 *)pauVar13[2];
      uStack_1e4 = *(int **)(pauVar13[2] + 4);
      if (uStack_1e4 != (int *)0x0) {
        *(int *)((int)uStack_1e4 + 4) = *(int *)((int)uStack_1e4 + 4) + 1;
      }
      iVar37 = unnamed_function_5754(&uStack_208);
      if (iVar37 == 0) {
        if ((iVar38 != 0) && ((*(byte *)(piVar23 + 0xf) & 1) != 0)) {
          *(undefined1 *)(piVar23 + 0xf) = 0;
code_r0x810b854e:
          if ((char)piVar23[10] == '\0') {
            iVar37 = *(int *)(*piVar23 + 0x114);
            if ((iVar37 != 0) && (iVar33 = *(int *)(*piVar23 + 0x138), iVar33 != 0)) {
              uVar15 = (uint)FLOOR(*(double *)(iVar33 + 0x40) * 0.001953125);
              if (((int)uVar15 < 0x20) &&
                 ((uVar47 = (uint)FLOOR(-*(double *)(iVar33 + 0x30) * 0.001953125),
                  (int)uVar47 < 0x20 && (-1 < (int)(uVar15 | uVar47))))) {
                piVar35 = (int *)(*(int *)(iVar37 + 0x38) + uVar15 * 0x1a00 + uVar47 * 0xd0);
                iVar28 = (int)*(char *)((int)piVar35 + 0xb);
                iVar33 = piVar35[1];
                if (-1 < iVar28) {
                  iVar33 = iVar28;
                }
                if (iVar33 == 6) {
                  piVar26 = (int *)*piVar35;
                  if (-1 < iVar28) {
                    piVar26 = piVar35;
                  }
                  if ((*piVar26 == 0x64616f6c && (short)piVar26[1] == 0x6465) &&
                     (piVar35 = (int *)piVar35[0x15], piVar35 != (int *)0x0)) {
                    if (piVar35[1] != 0) {
                      iVar33 = piVar35[1] << 3;
                      piVar35 = (int *)*piVar35;
                      do {
                        iVar28 = *piVar35;
                        if (*(int *)(iVar28 + 0x40) != 0) {
                          unnamed_function_3212(*(int *)(iVar28 + 0x40));
                          iVar28 = *piVar35;
                        }
                        *(undefined4 *)(iVar28 + 4) = 0xffffffff;
                        piVar35 = piVar35 + 2;
                        iVar33 = iVar33 + -8;
                      } while (iVar33 != 0);
                    }
                    *(undefined4 *)(iVar37 + 0x10c) = 0;
                    unnamed_function_3680(iVar37);
                    if (*(int *)(iVar37 + 0x3c) != 0) {
                      iVar33 = *(int *)(iVar37 + 0x38);
                      iVar37 = iVar33 + *(int *)(iVar37 + 0x3c) * 0xd0;
                      do {
                        if ((*(int *)(iVar33 + 0x5c) != 0) &&
                           (piVar35 = *(int **)(iVar33 + 0x54), piVar35 != (int *)0x0)) {
                          if (piVar35[1] != 0) {
                            iVar28 = piVar35[1] << 3;
                            piVar35 = (int *)*piVar35;
                            do {
                              iVar32 = *(int *)(*piVar35 + 0x40);
                              if ((iVar32 != 0) &&
                                 ((uVar21 = 1, *(char *)(iVar32 + 0x48) != '\0' ||
                                  (*(char *)(iVar32 + 0x49) != '\0')))) goto code_r0x810b86eb;
                              piVar35 = piVar35 + 2;
                              iVar28 = iVar28 + -8;
                            } while (iVar28 != 0);
                          }
                          uVar21 = 0;
code_r0x810b86eb:
                          *(undefined1 *)(*(int *)(iVar33 + 0x5c) + 0x1f0) = uVar21;
                        }
                        iVar33 = iVar33 + 0xd0;
                      } while (iVar33 != iVar37);
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        uStack_214 = 7;
        uStack_212 = 0;
        uStack_211 = 0;
        ppppuStack_218 = (undefined4 *****)0x13fc50;
        uStack_2d8._0_4_ = (int *****)0x13fc50;
        uStack_2d8._4_4_ = (int *****)0x7;
        uVar45 = unnamed_function_7014(&uStack_208,&uStack_2d8);
        iVar37 = unnamed_function_5754(uVar45);
        if (((iVar38 != 0) && ((*(byte *)(piVar23 + 0xf) & 1) != 0)) &&
           (*(undefined1 *)(piVar23 + 0xf) = 0, iVar37 == 0)) goto code_r0x810b854e;
      }
      if (0.0 < *(double *)(piVar23 + 0xc)) {
        *(double *)(piVar23 + 0xc) = *(double *)(piVar23 + 0xc) - param2;
        unnamed_function_14026(piVar23);
      }
      if ((iVar38 != 0) && (iVar37 = *(int *)(iVar17 + 0x114), iVar37 != 0)) {
        if (*(int *)(iVar37 + 0x20c) != 0) {
          unnamed_function_6811(*(int *)(iVar37 + 0x20c),0);
          if (*(int *)(iVar37 + 0x3c) != 0) {
            iVar33 = *(int *)(iVar37 + 0x38);
            iVar28 = iVar33 + *(int *)(iVar37 + 0x3c) * 0xd0;
            iVar32 = *(int *)(iVar37 + 0x20c);
            uVar39 = *(undefined8 *)(iVar32 + 0x148);
            auVar52 = *(undefined1 (*) [16])(iVar32 + 0x138);
            dVar41 = *(double *)(iVar32 + 0x168);
            auVar43._0_8_ = -SUB168(*(undefined1 (*) [16])(iVar32 + 0x158),0);
            auVar43._8_8_ = -SUB168(*(undefined1 (*) [16])(iVar32 + 0x158),8);
            do {
              iVar32 = *(int *)(iVar33 + 0x5c);
              if (((iVar32 != 0) && (*(int *)(iVar33 + 0x54) != 0)) &&
                 (*(char *)(iVar32 + 0x1f0) == '\x01')) {
                memory_copy(0,0,0x80,iVar32 + 0x118,auStack_3c0);
                uVar45 = unnamed_function_3199(auStack_3c0);
                memory_copy(0,0,0x80,uVar45,auStack_440);
                auStack_3c0 = auVar43;
                dStack_3b0 = -dVar41;
                pauVar13 = (undefined1 (*) [16])unnamed_function_645(auStack_3c0,auStack_440);
                uRam001ddbc0 = *(undefined8 *)pauVar13[1];
                auRam001ddbb0 = *pauVar13;
                auStack_3c0 = auVar52;
                dStack_3b0 = (double)uVar39;
                pauVar13 = (undefined1 (*) [16])unnamed_function_645(auStack_3c0,auStack_440);
                uRam001ddbd8 = *(undefined8 *)pauVar13[1];
                auRam001ddbc8 = *pauVar13;
                iVar32 = (*(int **)(iVar33 + 0x54))[1];
                if (iVar32 != 0) {
                  iVar32 = iVar32 << 3;
                  piVar35 = (int *)**(int **)(iVar33 + 0x54);
                  do {
                    iVar30 = *(int *)(*piVar35 + 0x40);
                    if (((iVar30 != 0) && (*(char *)(iVar30 + 0x48) == '\x01')) &&
                       (((*(byte *)(iVar30 + 0x49) & 1) == 0 && (*(int *)(iVar30 + 0x40) != 0)))) {
                      iVar31 = *(int *)(iVar30 + 0x40) * 0xb8;
                      piVar26 = *(int **)(iVar30 + 0x3c);
                      do {
                        piVar27 = (int *)(*(int *)(iVar30 + 0x30) + *piVar26 * 0x90);
                        param2_00 = piVar27[2];
                        param1_01 = *piVar27;
                        unnamed_function_3211(auStack_4c0,iVar30,*piVar26);
                        unnamed_function_6828(param1_01,param2_00,auStack_4c0);
                        *(int *)(*(int *)(*piVar27 + 0x3a4) + 0x24) =
                             *(int *)(*(int *)(*piVar27 + 0x3a4) + 0x24) + 1;
                        piVar26 = piVar26 + 0x2e;
                        iVar31 = iVar31 + -0xb8;
                      } while (iVar31 != 0);
                    }
                    piVar35 = piVar35 + 2;
                    iVar32 = iVar32 + -8;
                  } while (iVar32 != 0);
                }
              }
              iVar33 = iVar33 + 0xd0;
            } while (iVar33 != iVar28);
          }
        }
        iVar33 = *(int *)(iVar37 + 0x10c);
        if (iVar33 != 0) {
          dVar41 = 0.0;
          if (0.0 <= param2) {
            dVar41 = param2;
          }
          dVar49 = 0.1;
          if (dVar41 <= 0.1) {
            dVar49 = dVar41;
          }
          iVar28 = 1 - iVar33;
          iVar33 = iVar33 << 2;
          do {
            iVar33 = iVar33 + -4;
            uVar15 = 0;
            pauVar13 = *(undefined1 (**) [16])(*(int *)(iVar37 + 0x108) + iVar33);
            if (pauVar13[4][9] == '\x01') {
              dVar41 = dVar42 - *(double *)(pauVar13[2] + 8);
              dVar57 = dVar20 - *(double *)pauVar13[2];
              dVar40 = dVar50 - *(double *)(pauVar13[1] + 8);
              iVar32 = *(int *)(pauVar13[5] + 8);
              if (iVar32 == 0) {
                dVar57 = dVar49 / 0.1 + *(double *)pauVar13[5];
                dVar41 = 1.0;
                if (dVar57 < 1.0) {
                  dVar41 = dVar57;
                }
                *(double *)pauVar13[5] = dVar41;
                auVar51._0_8_ = (1.0 - (1.0 - dVar41) * (1.0 - dVar41)) * 0.25 + 1.0;
                auVar51._8_8_ = dVar49 * 6.283185307179586 + *(double *)(pauVar13[8] + 8);
                pauVar13[8] = auVar51;
                unnamed_function_3213
                          (pauVar13,*(double *)*pauVar13,*(double *)(*pauVar13 + 8),
                           *(double *)pauVar13[1]);
                if (1.0 <= *(double *)pauVar13[5]) {
                  *(undefined8 *)pauVar13[5] = 0;
                  *(undefined4 *)(pauVar13[5] + 8) = 1;
                  *(undefined8 *)pauVar13[9] = *(undefined8 *)pauVar13[8];
code_r0x810b8d7e:
                  *(undefined8 *)(pauVar13[6] + 8) = *(undefined8 *)*pauVar13;
                  pauVar13[7] = *(undefined1 (*) [16])(*pauVar13 + 8);
                }
              }
              else if (iVar32 == 1) {
code_r0x810b8d97:
                *(double *)(pauVar13[8] + 8) =
                     dVar49 * 18.84955592153876 + *(double *)(pauVar13[8] + 8);
                dVar56 = dVar49 / 0.3 + *(double *)pauVar13[5];
                dVar58 = 1.0;
                if (dVar56 < 1.0) {
                  dVar58 = dVar56;
                }
                *(double *)pauVar13[5] = dVar58;
                *(double *)pauVar13[6] = 1.0 - dVar58;
                dVar48 = *(double *)pauVar13[7];
                dVar57 = dVar57 + 0.75;
                dVar56 = dVar48;
                if (dVar57 <= dVar48) {
                  dVar56 = dVar57;
                }
                dVar58 = dVar58 * dVar58 * dVar58;
                dVar48 = (dVar56 - dVar48) * dVar58 + dVar48;
                *(double *)pauVar13[10] = dVar48;
                dVar57 = (dVar40 - *(double *)(pauVar13[6] + 8)) * dVar58 +
                         *(double *)(pauVar13[6] + 8);
                *(double *)(pauVar13[9] + 8) = dVar57;
                dVar41 = (dVar41 - *(double *)(pauVar13[7] + 8)) * dVar58 +
                         *(double *)(pauVar13[7] + 8);
                *(double *)(pauVar13[10] + 8) = dVar41;
                *(double *)pauVar13[8] = (dVar58 * -0.6 + 1.0) * *(double *)pauVar13[9];
                unnamed_function_3213(pauVar13,dVar57,dVar48,dVar41);
                if (1.0 <= *(double *)pauVar13[5]) {
                  *(undefined2 *)(pauVar13[4] + 8) = 0;
                  if (*(int *)(pauVar13[3] + 4) != 0) {
                    iVar32 = 8;
                    do {
                      auRam001ddc30 = ZEXT816(0);
                      auRam001ddc20 = ZEXT816(0);
                      auRam001ddc10 = ZEXT816(0);
                      auRam001ddc00 = ZEXT816(0);
                      auRam001ddbf0 = ZEXT816(0);
                      auRam001ddbe0 = ZEXT816(0);
                      uRam001ddc58 = 0x3ff0000000000000;
                      uRam001ddc50 = *(undefined8 *)pauVar13[1];
                      auRam001ddc40 = *pauVar13;
                      puVar29 = (undefined4 *)(*(int *)pauVar13[3] + iVar32);
                      iVar30 = puVar29[-2];
                      unnamed_function_6828(iVar30,*puVar29,0x1ddbe0);
                      iVar30 = *(int *)(iVar30 + 0x3a4);
                      *(int *)(iVar30 + 0x24) = *(int *)(iVar30 + 0x24) + 1;
                      iVar32 = iVar32 + 0x90;
                      uVar15 = uVar15 + 1;
                    } while (uVar15 < *(uint *)(pauVar13[3] + 4));
                  }
code_r0x810b8fc6:
                  bVar1 = false;
                  goto code_r0x810b8fce;
                }
              }
              else {
                if (iVar32 != 2) {
                  if (iVar32 != 3) goto code_r0x810b8d97;
                  dVar56 = *(double *)pauVar13[5] + dVar49 / *(double *)(pauVar13[0xb] + 8);
                  dVar58 = 1.0;
                  if (dVar56 < 1.0) {
                    dVar58 = dVar56;
                  }
                  *(double *)pauVar13[5] = dVar58;
                  dVar55 = dVar58 * dVar58 * (2.0 - dVar58);
                  dVar48 = (dVar40 - *(double *)(pauVar13[6] + 8)) * dVar55 +
                           *(double *)(pauVar13[6] + 8);
                  *(double *)(pauVar13[9] + 8) = dVar48;
                  param4 = (dVar41 - *(double *)(pauVar13[7] + 8)) * dVar55 +
                           *(double *)(pauVar13[7] + 8);
                  *(double *)(pauVar13[10] + 8) = param4;
                  dVar56 = *(double *)pauVar13[7];
                  dVar40 = dVar58 * 3.141592653589793;
                  dVar41 = unnamed_function_14710(dVar40);
                  dVar57 = dVar41 * 0.55 + dVar56 + ((dVar57 + 1.0) - dVar56) * dVar55;
                  *(double *)pauVar13[10] = dVar57;
                  dVar41 = 0.0;
                  if (0.55 < dVar58) {
                    dVar41 = (dVar58 + -0.55) / 0.44999999999999996;
                  }
                  *(double *)pauVar13[6] = 1.0 - dVar41;
                  *(double *)pauVar13[8] = 1.0 - dVar41 * dVar41;
                  *(double *)(pauVar13[8] + 8) =
                       dVar49 * 18.84955592153876 + *(double *)(pauVar13[8] + 8);
                  in_register_20000004 = (undefined4)((ulonglong)dVar40 >> 0x20);
                  unnamed_function_3213(pauVar13,dVar48,dVar57,param4);
                  if (*(double *)pauVar13[5] < 1.0) goto code_r0x810b8fcb;
                  *(undefined2 *)(pauVar13[4] + 8) = 0;
                  if (*(int *)(pauVar13[3] + 4) != 0) {
                    iVar32 = 8;
                    do {
                      auRam001ddc30 = ZEXT816(0);
                      auRam001ddc20 = ZEXT816(0);
                      auRam001ddc10 = ZEXT816(0);
                      auRam001ddc00 = ZEXT816(0);
                      auRam001ddbf0 = ZEXT816(0);
                      auRam001ddbe0 = ZEXT816(0);
                      uRam001ddc58 = 0x3ff0000000000000;
                      uRam001ddc50 = *(undefined8 *)pauVar13[1];
                      auRam001ddc40 = *pauVar13;
                      puVar29 = (undefined4 *)(*(int *)pauVar13[3] + iVar32);
                      iVar30 = puVar29[-2];
                      unnamed_function_6828(iVar30,*puVar29,0x1ddbe0);
                      iVar30 = *(int *)(iVar30 + 0x3a4);
                      *(int *)(iVar30 + 0x24) = *(int *)(iVar30 + 0x24) + 1;
                      iVar32 = iVar32 + 0x90;
                      uVar15 = uVar15 + 1;
                    } while (uVar15 < *(uint *)(pauVar13[3] + 4));
                  }
                  goto code_r0x810b8fc6;
                }
                *(double *)pauVar13[5] = dVar49 + *(double *)pauVar13[5];
                unnamed_function_3213
                          (pauVar13,*(double *)*pauVar13,*(double *)(*pauVar13 + 8),
                           *(double *)pauVar13[1]);
                if (*(double *)pauVar13[0xb] <= *(double *)pauVar13[5]) {
                  *(undefined8 *)pauVar13[5] = 0;
                  *(undefined4 *)(pauVar13[5] + 8) = 3;
                  goto code_r0x810b8d7e;
                }
              }
code_r0x810b8fcb:
              bVar1 = true;
            }
            else {
              bVar1 = false;
            }
code_r0x810b8fce:
            if (!bVar1) {
              iVar32 = (iVar28 + *(int *)(iVar37 + 0x10c)) * 4;
              iVar30 = iVar32 + -4;
              if (iVar30 != 0) {
                iVar31 = *(int *)(iVar37 + 0x108) + iVar33;
                memory_copy(0,0,iVar30,iVar31 + 4,iVar31);
              }
              *(int *)(iVar37 + 0x10c) =
                   iVar33 + ((*(int *)(iVar37 + 0x108) + iVar32) - *(int *)(iVar37 + 0x108)) + -4 >>
                   2;
            }
            iVar28 = iVar28 + 1;
          } while (iVar28 != 1);
          if ((*(int *)(iVar37 + 0x10c) == 0) && (*(int *)(iVar37 + 0x3c) != 0)) {
            iVar33 = *(int *)(iVar37 + 0x38);
            iVar37 = iVar33 + *(int *)(iVar37 + 0x3c) * 0xd0;
            do {
              if ((*(int *)(iVar33 + 0x5c) != 0) &&
                 (piVar35 = *(int **)(iVar33 + 0x54), piVar35 != (int *)0x0)) {
                if (piVar35[1] != 0) {
                  iVar28 = piVar35[1] << 3;
                  piVar35 = (int *)*piVar35;
                  do {
                    iVar32 = *(int *)(*piVar35 + 0x40);
                    if ((iVar32 != 0) &&
                       ((uVar21 = 1, *(char *)(iVar32 + 0x48) != '\0' ||
                        (*(char *)(iVar32 + 0x49) != '\0')))) goto code_r0x810b90bc;
                    piVar35 = piVar35 + 2;
                    iVar28 = iVar28 + -8;
                  } while (iVar28 != 0);
                }
                uVar21 = 0;
code_r0x810b90bc:
                *(undefined1 *)(*(int *)(iVar33 + 0x5c) + 0x1f0) = uVar21;
              }
              iVar33 = iVar33 + 0xd0;
            } while (iVar33 != iVar37);
          }
        }
      }
      uStack_21c = (int *)0x4;
      uStack_220 = 0x145a11;
      uStack_2e0 = 0x11;
      uStack_2df = 0x400145a;
      uStack_2da = 0;
      uVar45 = unnamed_function_7014(iVar18,&uStack_2e0);
      iVar37 = unnamed_function_5754(uVar45);
      if (iVar37 != 0) {
        ppppiStack_224 = (int ****)0x4;
        uStack_228 = (int *****)0x145a11;
        uStack_2e8 = 0x400145a11;
        uVar45 = unnamed_function_7014(iVar18,&uStack_2e8);
        uStack_22c = 7;
        uStack_22b = 0;
        uStack_22a = 0;
        ppppiStack_230 = (int ****)0x13fc50;
        uStack_2f0 = 0x70013fc50;
        uVar45 = unnamed_function_7014(uVar45,&uStack_2f0);
        iVar37 = unnamed_function_5754(uVar45);
        if ((iVar38 != 0) && (iVar37 != 0)) {
          iVar38 = *(int *)(iVar17 + 0x114);
          if (iVar38 != 0) {
            if (*(int *)(iVar38 + 0x100) != 0) {
              iVar37 = *(int *)(iVar38 + 0x100) << 2;
              piVar35 = *(int **)(iVar38 + 0xfc);
              do {
                iVar38 = *piVar35;
                iVar33 = *(int *)(iVar38 + 0x40);
                if (((iVar33 != 0) && (*(char *)(iVar33 + 0x48) == '\x01')) &&
                   (*(char *)(iVar33 + 0x49) == '\0')) {
                  dVar41 = *(double *)(iVar38 + 0x20) + 0.35;
                  dVar41 = dVar41 * dVar41;
                  dVar49 = dVar50 - *(double *)(iVar38 + 8);
                  dVar49 = dVar49 * dVar49;
                  dVar57 = dVar42 - *(double *)(iVar38 + 0x18);
                  dVar57 = dVar57 * dVar57;
                  if (dVar49 + dVar57 <= dVar41) {
                    dVar58 = *(double *)(iVar38 + 0x10);
                    dVar40 = dVar20 + 1.3;
                    if (dVar58 <= dVar20 + 1.3) {
                      dVar40 = dVar58;
                    }
                    dVar56 = dVar20 + 0.65;
                    if (dVar20 + 0.65 <= dVar58) {
                      dVar56 = dVar40;
                    }
                    if (dVar57 + dVar49 + (dVar56 - dVar58) * (dVar56 - dVar58) <= dVar41)
                    goto code_r0x810b9243;
                  }
                }
                piVar35 = piVar35 + 1;
                iVar37 = iVar37 + -4;
              } while (iVar37 != 0);
            }
            iVar38 = 0;
code_r0x810b9243:
            if ((iVar38 != 0) && (0 < *(int *)(iVar38 + 4))) {
              iVar37 = *(int *)(iVar17 + 0x114);
              bVar1 = false;
              puVar16 = *(undefined8 **)(iVar38 + 0x40);
              if (puVar16 != (undefined8 *)0x0) {
                if ((*(char *)(puVar16 + 9) == '\x01') &&
                   (bVar1 = false, *(char *)((int)puVar16 + 0x49) == '\0')) {
                  *(undefined4 *)(puVar16 + 0xb) = 0;
                  *(undefined1 *)((int)puVar16 + 0x49) = 1;
                  puVar16[0x10] = 0x3ff0000000000000;
                  puVar16[0xc] = 0x3ff0000000000000;
                  puVar16[10] = 0;
                  puVar16[0xd] = *puVar16;
                  *(undefined1 (*) [16])(puVar16 + 0xe) = *(undefined1 (*) [16])(puVar16 + 1);
                  bVar1 = true;
                }
                if (bVar1) {
                  auStack_360._8_4_ = *(undefined4 *)(iVar38 + 0x40);
                  auStack_360._12_4_ = *(int *)(iVar37 + 0x108) + *(int *)(iVar37 + 0x10c) * 4;
                  uStack_348._0_4_ = iVar37 + 0x108;
                  auStack_350._4_4_ = auStack_360 + 8;
                  auStack_350._0_4_ = auStack_360 + 0xc;
                  if (*(int *)(iVar37 + 0x10c) == *(int *)(iVar37 + 0x110)) {
                    unnamed_function_350(auStack_350);
                    puVar29 = (undefined4 *)auStack_360._12_4_;
                  }
                  else {
                    *(undefined4 *)auStack_360._12_4_ = *(undefined4 *)(iVar38 + 0x40);
                    puVar29 = (undefined4 *)(auStack_360._12_4_ + 4);
                  }
                  *(int *)(iVar37 + 0x10c) = (int)puVar29 - *(int *)(iVar37 + 0x108) >> 2;
                }
              }
              uStack_260._4_4_ = 0xb;
              uStack_260._0_4_ = (undefined8 *)0x13fe3b;
              piStack_28c = (int *)0x1;
              uStack_2b8 = CONCAT71(uStack_2b8._1_7_,2);
              uStack_2a8 = 0;
              piStack_2a4 = (int *)0x0;
              uStack_2a0 = 0;
              piStack_29c = (int *)0x0;
              uStack_298 = 0;
              uStack_297 = 0;
              cStack_295 = '\0';
              piStack_294 = (int *)0x0;
              ppppiStack_290 = (int ****)&uStack_2b8;
              uStack_2f8 = CONCAT44(1,ppppiStack_290);
              uStack_2b0 = (double)*(int *)(iVar38 + 4);
              unnamed_function_5755(&uStack_288,&uStack_2f8);
              dStack_300 = (double)CONCAT44(uStack_260._4_4_,(undefined8 *)uStack_260);
              dStack_328 = uStack_288;
              uStack_320 = CONCAT44(piStack_27c,uStack_280);
              auVar5._8_4_ = ppppuStack_278;
              auVar5._0_8_ = uStack_320;
              auVar5._12_4_ = piStack_274;
              uStack_318 = auVar5._8_8_;
              uStack_310 = CONCAT44(piStack_26c,uStack_270);
              uStack_308 = uStack_268;
              uStack_307 = uStack_267;
              unnamed_function_5359(&cStack_258,iVar34,&dStack_300,&dStack_328);
              piVar35 = piStack_234;
              if ((piStack_234 != (int *)0x0) &&
                 (iVar38 = piStack_234[1], piStack_234[1] = iVar38 + -1, iVar38 == 0)) {
                uVar39 = CONCAT44(in_register_20000004,piStack_234);
                (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar39);
                in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
                iVar38 = piVar35[2];
                if ((iVar38 == 0) || (piVar35[2] = iVar38 + -1, iVar38 == 0)) {
                  uVar39 = CONCAT44(in_register_20000004,piVar35);
                  (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar39);
                  in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
                }
              }
              ppppiVar11 = ppppiStack_23c;
              if (((int *****)ppppiStack_23c != (int *****)0x0) &&
                 (ppppiVar46 = (int ****)ppppiStack_23c[1],
                 ppppiStack_23c[1] = (int ***)((int)ppppiVar46 + -1), ppppiVar46 == (int ****)0x0))
              {
                uVar39 = CONCAT44(in_register_20000004,ppppiStack_23c);
                (**(code **)(ZEXT48((*ppppiStack_23c)[2]) * 4))(uVar39);
                in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
                ppppiVar46 = (int ****)ppppiVar11[2];
                if ((ppppiVar46 == (int ****)0x0) ||
                   (ppppiVar11[2] = (int ***)((int)ppppiVar46 + -1), ppppiVar46 == (int ****)0x0)) {
                  uVar39 = CONCAT44(in_register_20000004,ppppiVar11);
                  (**(code **)(ZEXT48((*ppppiVar11)[4]) * 4))(uVar39);
                  in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
                }
              }
              pbVar10 = pbStack_244;
              if ((pbStack_244 != (byte *)0x0) &&
                 (iVar38 = *(int *)(pbStack_244 + 4), *(int *)(pbStack_244 + 4) = iVar38 + -1,
                 iVar38 == 0)) {
                uVar39 = CONCAT44(in_register_20000004,pbStack_244);
                (**(code **)((ulonglong)*(uint *)(*(int *)pbStack_244 + 8) * 4))(uVar39);
                in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
                iVar38 = *(int *)(pbVar10 + 8);
                if ((iVar38 == 0) || (*(int *)(pbVar10 + 8) = iVar38 + -1, iVar38 == 0)) {
                  uVar39 = CONCAT44(in_register_20000004,pbVar10);
                  (**(code **)((ulonglong)*(uint *)(*(int *)pbVar10 + 0x10) * 4))(uVar39);
                  in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
                }
              }
              piVar35 = piStack_294;
              if ((piStack_294 != (int *)0x0) &&
                 (iVar38 = piStack_294[1], piStack_294[1] = iVar38 + -1, iVar38 == 0)) {
                uVar39 = CONCAT44(in_register_20000004,piStack_294);
                (**(code **)((ulonglong)*(uint *)(*piStack_294 + 8) * 4))(uVar39);
                in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
                iVar38 = piVar35[2];
                if ((iVar38 == 0) || (piVar35[2] = iVar38 + -1, iVar38 == 0)) {
                  uVar39 = CONCAT44(in_register_20000004,piVar35);
                  (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar39);
                  in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
                }
              }
              piVar35 = piStack_29c;
              if ((piStack_29c != (int *)0x0) &&
                 (iVar38 = piStack_29c[1], piStack_29c[1] = iVar38 + -1, iVar38 == 0)) {
                uVar39 = CONCAT44(in_register_20000004,piStack_29c);
                (**(code **)((ulonglong)*(uint *)(*piStack_29c + 8) * 4))(uVar39);
                in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
                iVar38 = piVar35[2];
                if ((iVar38 == 0) || (piVar35[2] = iVar38 + -1, iVar38 == 0)) {
                  uVar39 = CONCAT44(in_register_20000004,piVar35);
                  (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar39);
                  in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
                }
              }
              piVar35 = piStack_2a4;
              if ((piStack_2a4 != (int *)0x0) &&
                 (iVar38 = piStack_2a4[1], piStack_2a4[1] = iVar38 + -1,
                 uStack_260 = (double)CONCAT44(uStack_260._4_4_,(undefined8 *)uStack_260),
                 iVar38 == 0)) {
                uVar39 = CONCAT44(in_register_20000004,piStack_2a4);
                (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 8) * 4))(uVar39);
                in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
                iVar38 = piVar35[2];
                if ((iVar38 == 0) ||
                   (piVar35[2] = iVar38 + -1,
                   uStack_260 = (double)CONCAT44(uStack_260._4_4_,(undefined8 *)uStack_260),
                   iVar38 == 0)) {
                  uVar39 = CONCAT44(in_register_20000004,piVar35);
                  (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar39);
                  in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
                  uStack_260 = (double)CONCAT44(uStack_260._4_4_,(undefined8 *)uStack_260);
                }
              }
            }
          }
          dVar20 = unnamed_function_5967(iVar34);
          if ((dVar20 < 11.0) && ((*(byte *)((int)piVar23 + 0x3d) & 1) == 0)) {
            *(undefined1 *)((int)piVar23 + 0x3d) = 1;
            uStack_2b0 = (double)CONCAT44(uStack_2b0._4_4_,0xa000000);
            uStack_2b8 = uRam00145b5a;
            uStack_2b0 = (double)CONCAT62(uStack_2b0._2_6_,uRam00145b62);
            unnamed_function_13671(&uStack_2b8);
            if (uStack_2b0._3_1_ < '\0') {
              unnamed_function_14769((int ****)uStack_2b8);
            }
          }
          dVar20 = unnamed_function_5966(iVar34);
          ppppiStack_2bc = (int ****)0x4;
          ppppiStack_2c0 = (int ****)0x145a11;
          dStack_330 = 8.488642137256e-314;
          uVar45 = unnamed_function_7014(iVar18,&dStack_330);
          uStack_2c4 = (byte *)0x9;
          ppppiStack_2c8 = (int ****)0x143659;
          uStack_338 = 0x900143659;
          uVar45 = unnamed_function_7014(uVar45,&uStack_338);
          dVar42 = unnamed_function_5753(uVar45);
          if ((((dVar42 < dVar20) && (*(char *)(iVar17 + 1) == '\0')) &&
              (*(char *)(iVar17 + 2) == '\0')) && (*(int *)(iVar17 + 0x248) != 0)) {
            unnamed_function_14027(*(int *)(iVar17 + 0x248));
          }
        }
      }
      piVar23 = uStack_1e4;
      if ((uStack_1e4 != (int *)0x0) &&
         (iVar34 = uStack_1e4[1], uStack_1e4[1] = iVar34 + -1, iVar34 == 0)) {
        uVar39 = CONCAT44(in_register_20000004,uStack_1e4);
        (**(code **)((ulonglong)*(uint *)(*uStack_1e4 + 8) * 4))(uVar39);
        in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
        iVar34 = piVar23[2];
        if ((iVar34 == 0) || (piVar23[2] = iVar34 + -1, iVar34 == 0)) {
          uVar39 = CONCAT44(in_register_20000004,piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
        }
      }
      uVar45 = auStack_1f0._4_4_;
      if (((int *)auStack_1f0._4_4_ != (int *)0x0) &&
         (iVar34 = *(int *)(auStack_1f0._4_4_ + 4), *(int *)(auStack_1f0._4_4_ + 4) = iVar34 + -1,
         iVar34 == 0)) {
        uVar39 = CONCAT44(in_register_20000004,auStack_1f0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f0._4_4_ + 8) * 4))(uVar39);
        in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
        iVar34 = *(int *)(uVar45 + 8);
        if ((iVar34 == 0) || (*(int *)(uVar45 + 8) = iVar34 + -1, iVar34 == 0)) {
          uVar39 = CONCAT44(in_register_20000004,uVar45);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar45 + 0x10) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
        }
      }
      piVar23 = piStack_1f4;
      if ((piStack_1f4 != (int *)0x0) &&
         (iVar34 = piStack_1f4[1], piStack_1f4[1] = iVar34 + -1, iVar34 == 0)) {
        uVar39 = CONCAT44(in_register_20000004,piStack_1f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(uVar39);
        in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
        iVar34 = piVar23[2];
        if ((iVar34 == 0) || (piVar23[2] = iVar34 + -1, iVar34 == 0)) {
          uVar39 = CONCAT44(in_register_20000004,piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
        }
      }
    }
  }
  piVar23 = *(int **)(iVar22 + 0x254);
  if (piVar23 != (int *)0x0) {
    iVar34 = *(int *)(*piVar23 + 0x234);
    if (iVar34 == 0) {
      iVar17 = unnamed_function_1573(2);
      iVar34 = unnamed_function_1573(3);
    }
    else {
      uStack_22c = 0;
      ppppiStack_230 = (int ****)0x7466656c;
      uStack_228._3_1_ = '\x04';
      iVar17 = unnamed_function_13460(iVar34,&ppppiStack_230);
      if (uStack_228._3_1_ < '\0') {
        unnamed_function_14769(ppppiStack_230);
      }
      uStack_228 = (int *****)CONCAT13(5,(undefined3)uStack_228);
      uStack_22b = 0;
      ppppiStack_230 = (int ****)pppppiRam00132c89;
      uStack_22c = uRam00132c8d;
      iVar34 = unnamed_function_13460(iVar34,&ppppiStack_230);
      if ((int)uStack_228 < 0) {
        unnamed_function_14769(ppppiStack_230);
      }
    }
    piStack_1e8._0_1_ = 0;
    ppppiStack_230 = (int ****)((uint)ppppiStack_230 & 0xffffff00);
    iVar38 = *(int *)(*piVar23 + 0x26c);
    if ((iVar38 == 0) || (*(char *)(iVar38 + 0x980) != '\x01')) {
code_r0x810b9937:
      pbStack_238 = (byte *)0x0;
      piStack_234 = (int *)0x0;
      ppppiStack_248 = (int ****)0x0;
      pbStack_244 = (byte *)0x0;
      ppppiStack_240 = (int ****)0x0;
      ppppiStack_23c = (int ****)0x0;
      cStack_258 = '\0';
      uStack_257 = 0;
      cStack_255 = '\0';
      piStack_254 = (int *)0x0;
      pbStack_250 = (byte *)0x0;
      piStack_24c = (int *)0x0;
    }
    else {
      iVar38 = unnamed_function_5754(iVar38 + 0x988);
      if (iVar38 == 0) goto code_r0x810b9937;
      iVar38 = *(int *)(*piVar23 + 0x26c);
      export::_ZNSt3__29to_stringEi((int *****)((int)&uStack_2d8 + 4),10);
      ppppiStack_2c8 = (int ****)uStack_2d8._4_4_;
      uStack_2c4 = uStack_2d0;
      if (-1 < uStack_2cc._3_1_) {
        ppppiStack_2c8 = (int ****)((int)&uStack_2d8 + 4);
        uStack_2c4 = (byte *)(int)uStack_2cc._3_1_;
      }
      uStack_2e0 = SUB41(ppppiStack_2c8,0);
      uStack_2df = (undefined5)(CONCAT44(uStack_2c4,ppppiStack_2c8) >> 8);
      uStack_2da = (undefined2)((uint)uStack_2c4 >> 0x10);
      pauVar13 = (undefined1 (*) [16])unnamed_function_7014(iVar38 + 0x988,&uStack_2e0);
      if ((int)uStack_2cc < 0) {
        unnamed_function_14769(uStack_2d8._4_4_);
      }
      iVar38 = unnamed_function_5754(pauVar13);
      if (iVar38 == 0) {
        pbStack_238 = (byte *)0x0;
        piStack_234 = (int *)0x0;
        ppppiStack_248 = (int ****)0x0;
        pbStack_244 = (byte *)0x0;
        ppppiStack_240 = (int ****)0x0;
        ppppiStack_23c = (int ****)0x0;
        cStack_258 = '\0';
        uStack_257 = 0;
        cStack_255 = '\0';
        piStack_254 = (int *)0x0;
        pbStack_250 = (byte *)0x0;
        piStack_24c = (int *)0x0;
      }
      else {
        auVar52 = *pauVar13;
        cStack_258 = auVar52[0];
        uStack_257 = auVar52._1_2_;
        cStack_255 = auVar52[3];
        piStack_254 = auVar52._4_4_;
        pbStack_250 = auVar52._8_4_;
        piStack_24c = auVar52._12_4_;
        ppppiStack_248 = *(int *****)pauVar13[1];
        pbStack_244 = *(byte **)(pauVar13[1] + 4);
        if (pbStack_244 != (byte *)0x0) {
          *(int *)(pbStack_244 + 4) = *(int *)(pbStack_244 + 4) + 1;
        }
        ppppiStack_240 = *(int *****)(pauVar13[1] + 8);
        ppppiStack_23c = *(int *****)(pauVar13[1] + 0xc);
        if ((int *****)ppppiStack_23c != (int *****)0x0) {
          ((int *****)ppppiStack_23c)[1] = (int ****)((int)((int *****)ppppiStack_23c)[1] + 1);
        }
        pbStack_238 = *(byte **)pauVar13[2];
        piStack_234 = *(int **)(pauVar13[2] + 4);
        if (piStack_234 != (int *)0x0) {
          piStack_234[1] = piStack_234[1] + 1;
        }
      }
    }
    if (cStack_258 == '\0') {
      iVar38 = *(int *)(*piVar23 + 0x230);
      if (((iVar38 != 0) && (0.0 < *(double *)(iVar38 + 8))) &&
         ((*(byte *)(iVar38 + 0x58) & 1) == 0)) {
        uStack_280 = 0;
        piStack_27c = (int *)0x0;
        ppppuStack_278 = (undefined4 *****)0x0;
        piStack_274 = (int *)0x0;
        uStack_270 = 0;
        piStack_26c = (int *)0x0;
        uStack_298 = 0;
        uStack_297 = 0;
        cStack_295 = '\x05';
        uStack_288 = (double)*(int *)(iVar38 + 0x40);
        ppppiStack_290 = (int ****)CONCAT31(ppppiStack_290._1_3_,2);
        uStack_2a0 = uRam0013ca9b;
        piStack_29c = (int *)(uint)bRam0013ca9f;
        uStack_268 = (undefined1)*(undefined8 *)(iVar38 + 8);
        uStack_267 = (undefined7)((ulonglong)*(undefined8 *)(iVar38 + 8) >> 8);
        uStack_260._0_4_ = (undefined8 *)0x0;
        uStack_260._4_4_ = 0x3ff40000;
        unnamed_function_14296(&ppppiStack_230,&uStack_2a0);
        piVar35 = piStack_26c;
        if ((piStack_26c != (int *)0x0) &&
           (iVar38 = piStack_26c[1], piStack_26c[1] = iVar38 + -1, iVar38 == 0)) {
          uVar39 = CONCAT44(in_register_20000004,piStack_26c);
          (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          iVar38 = piVar35[2];
          if ((iVar38 == 0) || (piVar35[2] = iVar38 + -1, iVar38 == 0)) {
            uVar39 = CONCAT44(in_register_20000004,piVar35);
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar39);
            in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          }
        }
        piVar35 = piStack_274;
        if ((piStack_274 != (int *)0x0) &&
           (iVar38 = piStack_274[1], piStack_274[1] = iVar38 + -1, iVar38 == 0)) {
          uVar39 = CONCAT44(in_register_20000004,piStack_274);
          (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          iVar38 = piVar35[2];
          if ((iVar38 == 0) || (piVar35[2] = iVar38 + -1, iVar38 == 0)) {
            uVar39 = CONCAT44(in_register_20000004,piVar35);
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar39);
            in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          }
        }
        piVar35 = piStack_27c;
        if ((piStack_27c != (int *)0x0) &&
           (iVar38 = piStack_27c[1], piStack_27c[1] = iVar38 + -1, iVar38 == 0)) {
          uVar39 = CONCAT44(in_register_20000004,piStack_27c);
          (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          iVar38 = piVar35[2];
          if ((iVar38 == 0) || (piVar35[2] = iVar38 + -1, iVar38 == 0)) {
            uVar39 = CONCAT44(in_register_20000004,piVar35);
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar39);
            in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
          }
        }
        if (cStack_295 < '\0') {
          unnamed_function_14769(uStack_2a0);
        }
      }
    }
    else {
      uStack_298 = 0;
      uStack_297 = 0;
      piStack_29c = (int *)0x0;
      ppppiStack_290 = (int ****)((uint)ppppiStack_290._1_3_ << 8);
      uStack_288._0_4_ = (int *****)0x0;
      uStack_288._4_4_ = (int *****)0x0;
      uStack_280 = 0;
      piStack_27c = (int *)0x0;
      ppppuStack_278 = (undefined4 *****)0x0;
      piStack_274 = (int *)0x0;
      uStack_270 = 0;
      piStack_26c = (int *)0x0;
      uStack_268 = 0;
      uStack_267 = 0;
      uStack_260._0_4_ = (undefined8 *)0x0;
      uStack_260._4_4_ = 0;
      cStack_295 = '\x04';
      uStack_2a0 = 0x6e757473;
      unnamed_function_241(&ppppiStack_290,&cStack_258);
      piStack_2a4 = (int *)0x9;
      uStack_2a8 = 0x1328b6;
      uStack_2b8 = 0x9001328b6;
      uVar45 = unnamed_function_7014(&cStack_258,&uStack_2b8);
      iVar38 = unnamed_function_5749(uVar45);
      if (iVar38 == 0) {
        dVar20 = unnamed_function_5753(uVar45);
      }
      else {
        lVar19 = unnamed_function_5751(uVar45);
        dVar20 = (double)lVar19;
      }
      iVar38 = unnamed_function_5280(dVar20);
      in_register_20000004 = (undefined4)((ulonglong)dVar20 >> 0x20);
      if (iVar38 < 1) {
        dVar20 = 0.0;
      }
      else {
        uStack_2b0 = 1.90985824704768e-313;
        ppppiStack_2c0 = (int ****)0x1328b6;
        ppppiStack_2bc = (int ****)0x9;
        uVar45 = unnamed_function_7014(&cStack_258,&ppppiStack_2c0);
        dVar20 = unnamed_function_5753(uVar45);
        dVar20 = (dVar20 / 1000.0) * 0.35;
      }
      uStack_268 = SUB81(dVar20,0);
      uStack_267 = (undefined7)((ulonglong)dVar20 >> 8);
      unnamed_function_14296(&ppppiStack_230,&uStack_2a0);
      piVar35 = piStack_26c;
      if ((piStack_26c != (int *)0x0) &&
         (iVar38 = piStack_26c[1], piStack_26c[1] = iVar38 + -1, iVar38 == 0)) {
        uVar39 = CONCAT44(in_register_20000004,piStack_26c);
        (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(uVar39);
        in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
        iVar38 = piVar35[2];
        if ((iVar38 == 0) || (piVar35[2] = iVar38 + -1, iVar38 == 0)) {
          uVar39 = CONCAT44(in_register_20000004,piVar35);
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
        }
      }
      piVar35 = piStack_274;
      if ((piStack_274 != (int *)0x0) &&
         (iVar38 = piStack_274[1], piStack_274[1] = iVar38 + -1, iVar38 == 0)) {
        uVar39 = CONCAT44(in_register_20000004,piStack_274);
        (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(uVar39);
        in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
        iVar38 = piVar35[2];
        if ((iVar38 == 0) || (piVar35[2] = iVar38 + -1, iVar38 == 0)) {
          uVar39 = CONCAT44(in_register_20000004,piVar35);
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
        }
      }
      piVar35 = piStack_27c;
      if ((piStack_27c != (int *)0x0) &&
         (iVar38 = piStack_27c[1], piStack_27c[1] = iVar38 + -1, iVar38 == 0)) {
        uVar39 = CONCAT44(in_register_20000004,piStack_27c);
        (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(uVar39);
        in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
        iVar38 = piVar35[2];
        if ((iVar38 == 0) || (piVar35[2] = iVar38 + -1, iVar38 == 0)) {
          uVar39 = CONCAT44(in_register_20000004,piVar35);
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
        }
      }
      if (cStack_295 < '\0') {
        unnamed_function_14769(uStack_2a0);
      }
    }
    if ((char)piStack_1e8 == '\0') {
      ppppiStack_2c8 = (int ****)0x0;
      uStack_2c4 = (byte *)0x0;
      uStack_2d8._0_4_ = (int *****)0x0;
      uStack_2d8._4_4_ = (int *****)0x0;
      uStack_2d0 = (byte *)0x0;
      uStack_2cc = (int *)0x0;
      uStack_2e8 = 0;
      uStack_2e0 = 0;
      uStack_2df = 0;
      uStack_2da = 0;
      unnamed_function_240(piVar23 + 2,&uStack_2e8);
      pbVar10 = uStack_2c4;
      if ((uStack_2c4 != (byte *)0x0) &&
         (iVar34 = *(int *)(uStack_2c4 + 4), *(int *)(uStack_2c4 + 4) = iVar34 + -1, iVar34 == 0)) {
        uVar39 = CONCAT44(in_register_20000004,uStack_2c4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uStack_2c4 + 8) * 4))(uVar39);
        in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
        iVar34 = *(int *)(pbVar10 + 8);
        if ((iVar34 == 0) || (*(int *)(pbVar10 + 8) = iVar34 + -1, iVar34 == 0)) {
          uVar39 = CONCAT44(in_register_20000004,pbVar10);
          (**(code **)((ulonglong)*(uint *)(*(int *)pbVar10 + 0x10) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
        }
      }
      piVar35 = uStack_2cc;
      if ((uStack_2cc != (int *)0x0) &&
         (iVar34 = uStack_2cc[1], uStack_2cc[1] = iVar34 + -1, iVar34 == 0)) {
        uVar39 = CONCAT44(in_register_20000004,uStack_2cc);
        (**(code **)((ulonglong)*(uint *)(*uStack_2cc + 8) * 4))(uVar39);
        in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
        iVar34 = piVar35[2];
        if ((iVar34 == 0) || (piVar35[2] = iVar34 + -1, iVar34 == 0)) {
          uVar39 = CONCAT44(in_register_20000004,piVar35);
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
        }
      }
      piVar35 = (int *)uStack_2d8._4_4_;
      if ((uStack_2d8._4_4_ != (int *****)0x0) &&
         (iVar34 = ((int *)uStack_2d8._4_4_)[1], ((int *)uStack_2d8._4_4_)[1] = iVar34 + -1,
         iVar34 == 0)) {
        uVar39 = CONCAT44(in_register_20000004,uStack_2d8._4_4_);
        (**(code **)((ulonglong)*(uint *)((int)*uStack_2d8._4_4_ + 8) * 4))(uVar39);
        in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
        iVar34 = piVar35[2];
        if ((iVar34 == 0) || (piVar35[2] = iVar34 + -1, iVar34 == 0)) {
          uVar39 = CONCAT44(in_register_20000004,piVar35);
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
        }
      }
      if (*(char *)((int)piVar23 + 0x3b) < '\0') {
        piVar23[0xd] = 4;
        piVar35 = (int *)piVar23[0xc];
      }
      else {
        *(undefined1 *)((int)piVar23 + 0x3b) = 4;
        piVar35 = piVar23 + 0xc;
      }
      *(undefined1 *)(piVar35 + 1) = 0;
      *piVar35 = 0x6e757473;
      *(undefined1 (*) [16])(piVar23 + 0x18) = ZEXT816(0);
      piVar23[0x1c] = -0x33333333;
      piVar23[0x1d] = 0x3fdccccc;
      piVar23[0x12] = 0;
      piVar23[0x10] = 0;
      piVar23[0x11] = 0;
      if (*(char *)((int)piVar23 + 0x57) < '\0') {
        *(undefined1 *)piVar23[0x13] = 0;
        piVar23[0x14] = 0;
      }
      else {
        *(undefined1 *)((int)piVar23 + 0x57) = 0;
        *(undefined1 *)(piVar23 + 0x13) = 0;
      }
      *(undefined1 *)(piVar23 + 0x16) = 0;
      uVar21 = 0;
    }
    else {
      if (((char)uStack_220 == '\x05') && ((char)piVar23[2] == '\x05')) {
        iVar38 = 0x1c0b84;
        if ((char)piVar23[2] == '\x05') {
          iVar38 = piVar23[10];
        }
        if (iStack_200 != iVar38) goto code_r0x810ba130;
      }
      else {
        iVar38 = unnamed_function_5759(&uStack_220,piVar23 + 2);
        if (((iVar38 == 0) || ((char)uStack_220 == '\x05')) || ((char)piVar23[2] == '\x05')) {
code_r0x810ba130:
          unnamed_function_241(piVar23 + 2,&uStack_220);
          piVar35 = piVar23 + 0xc;
          iVar38 = (int)uStack_228._3_1_;
          if (*(char *)((int)piVar23 + 0x3b) < '\0') {
            pppppiVar14 = (int *****)ppppiStack_230;
            if (-1 < iVar38) {
              pppppiVar14 = &ppppiStack_230;
            }
            iVar18 = CONCAT22(uStack_22a,CONCAT11(uStack_22b,uStack_22c));
            if (-1 < iVar38) {
              iVar18 = iVar38;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (piVar35,pppppiVar14,iVar18);
          }
          else if (iVar38 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (piVar35,ppppiStack_230,CONCAT22(uStack_22a,CONCAT11(uStack_22b,uStack_22c)));
          }
          else {
            piVar23[0xe] = (int)uStack_228;
            *(ulonglong *)piVar35 =
                 CONCAT26(uStack_22a,CONCAT15(uStack_22b,CONCAT14(uStack_22c,ppppiStack_230)));
          }
          piVar23[0x12] = 0;
          if (*(char *)((int)piVar23 + 0x57) < '\0') {
            *(undefined1 *)piVar23[0x13] = 0;
            piVar23[0x14] = 0;
          }
          else {
            *(undefined1 *)((int)piVar23 + 0x57) = 0;
            *(undefined1 *)(piVar23 + 0x13) = 0;
          }
          piVar23[0x1e] = 0;
          piVar23[0x1f] = 0;
          *(undefined1 *)(piVar23 + 0x16) = 0;
          *(ulonglong *)(piVar23 + 0x10) = CONCAT44(piStack_1f4,ppppuStack_1f8);
          piVar23[0x1c] = -0x33333333;
          piVar23[0x1d] = 0x3fdccccc;
          piVar23[0x1a] = 0;
          piVar23[0x1b] = 0;
          *(undefined1 (*) [8])(piVar23 + 0x18) = auStack_1f0;
        }
      }
      uVar21 = 0;
      uVar12 = 0;
      if (((0.0 < *(double *)(piVar23 + 0x10)) && (uVar21 = uVar12, (char)piVar23[0x16] == '\0')) &&
         ((*(char *)(*piVar23 + 2) == '\0' &&
          (dVar20 = *(double *)(piVar23 + 0x10) - param2, *(double *)(piVar23 + 0x10) = dVar20,
          0.0 < dVar20)))) {
        if (iVar17 != 0 || iVar34 != 0) {
          if ((iVar17 != 0) && (iVar34 != 0)) {
            uVar45 = 0x133248;
            iVar17 = (int)*(char *)((int)piVar23 + 0x57);
            iVar34 = piVar23[0x14];
            if (-1 < iVar17) {
              iVar34 = iVar17;
            }
            if (iVar34 == 4) {
              uVar45 = 0x132c89;
              piVar35 = (int *)piVar23[0x13];
              if (-1 < iVar17) {
                piVar35 = piVar23 + 0x13;
              }
              if (*piVar35 != 0x7466656c) {
                uVar45 = 0x133248;
              }
            }
            pppppiVar14 = (int *****)unnamed_function_14745(uVar45);
            if ((int *****)0x7fffffee < pppppiVar14) {
code_r0x810ba4a5:
              unnamed_function_209();
              do {
                halt_trap();
              } while( true );
            }
            if (pppppiVar14 < (int *****)0xb) {
              uStack_2c4 = (byte *)CONCAT13((char)pppppiVar14,(undefined3)uStack_2c4);
              piVar35 = &uStack_2cc;
            }
            else {
              piVar35 = (int *)export::_Znwm(((uint)pppppiVar14 & 0x7ffffff0) + 0x10);
              uStack_2c4 = _type_ram_80000008.type_0.param_types +
                           ((uint)pppppiVar14 & 0x7ffffff0) + 1;
              uStack_2cc = piVar35;
              ppppiStack_2c8 = (int ****)pppppiVar14;
            }
            if (pppppiVar14 != (int *****)0x0) {
              memory_copy(0,0,pppppiVar14,uVar45,piVar35);
            }
            *(undefined1 *)((int)piVar35 + (int)pppppiVar14) = 0;
            unnamed_function_14298(piVar23,&uStack_2cc);
            uVar45 = 0x133248;
            pppppiVar44 = (int *****)(int)uStack_2c4._3_1_;
            pppppiVar14 = (int *****)ppppiStack_2c8;
            if (-1 < (int)pppppiVar44) {
              pppppiVar14 = pppppiVar44;
            }
            if (pppppiVar14 == (int *****)0x4) {
              uVar45 = 0x132c89;
              piVar35 = uStack_2cc;
              if (-1 < (int)pppppiVar44) {
                piVar35 = &uStack_2cc;
              }
              if (*piVar35 != 0x7466656c) {
                uVar45 = 0x133248;
              }
            }
            uVar15 = unnamed_function_14745(uVar45);
            if (0x7fffffee < uVar15) goto code_r0x810ba4a5;
            if (uVar15 < 0xb) {
              uStack_2d0 = (byte *)CONCAT13((char)uVar15,(undefined3)uStack_2d0);
              puVar16 = &uStack_2d8;
            }
            else {
              puVar16 = (undefined8 *)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
              uStack_2d8 = (double)CONCAT44(uVar15,puVar16);
              uStack_2d0 = _type_ram_80000008.type_0.param_types + (uVar15 & 0x7ffffff0) + 1;
            }
            if (uVar15 != 0) {
              memory_copy(0,0,uVar15,uVar45,puVar16);
            }
            *(undefined1 *)((int)puVar16 + uVar15) = 0;
            unnamed_function_14298(piVar23,&uStack_2d8);
            if ((int)uStack_2d0 < 0) {
              unnamed_function_14769((int *****)uStack_2d8);
            }
            if ((int)uStack_2c4 < 0) {
              unnamed_function_14769(uStack_2cc);
            }
          }
          else {
            iVar34 = 4;
            if (iVar17 == 0) {
              iVar34 = 5;
            }
            uStack_2c4 = (byte *)CONCAT13((char)iVar34,(undefined3)uStack_2c4);
            if (iVar34 != 0) {
              uVar45 = 0x133248;
              if (iVar17 == 0) {
                uVar45 = 0x132c89;
              }
              memory_copy(0,0,iVar34,uVar45,&uStack_2cc);
            }
            *(undefined1 *)(iVar34 + (int)&uStack_2cc) = 0;
            unnamed_function_14298(piVar23,&uStack_2cc);
            if ((int)uStack_2c4 < 0) {
              unnamed_function_14769(uStack_2cc);
            }
          }
        }
        if (0.0 < *(double *)(piVar23 + 0x18)) {
          dVar42 = *(double *)(piVar23 + 0x1c);
          *(double *)(piVar23 + 0x1c) = param2 + dVar42;
          dVar20 = param2;
          if (0.45 <= dVar42) {
            dVar20 = -param2;
          }
          dVar42 = 0.0;
          if (0.0 <= *(double *)(piVar23 + 0x1a) + dVar20) {
            dVar42 = *(double *)(piVar23 + 0x1a) + dVar20;
          }
          *(double *)(piVar23 + 0x1a) = dVar42;
          if (*(double *)(piVar23 + 0x18) <= dVar42) {
            unnamed_function_14297(piVar23);
          }
        }
        *(double *)(piVar23 + 0x1e) = param2 + *(double *)(piVar23 + 0x1e);
        uVar21 = 1;
      }
    }
    piVar35 = piStack_234;
    *(undefined1 *)(piVar23 + 0x20) = uVar21;
    if ((piStack_234 != (int *)0x0) &&
       (iVar34 = piStack_234[1], piStack_234[1] = iVar34 + -1, iVar34 == 0)) {
      uVar39 = CONCAT44(in_register_20000004,piStack_234);
      (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar39);
      in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
      iVar34 = piVar35[2];
      if ((iVar34 == 0) || (piVar35[2] = iVar34 + -1, iVar34 == 0)) {
        uVar39 = CONCAT44(in_register_20000004,piVar35);
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar39);
        in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
      }
    }
    ppppiVar11 = ppppiStack_23c;
    if (((int *****)ppppiStack_23c != (int *****)0x0) &&
       (ppppiVar46 = (int ****)ppppiStack_23c[1],
       ppppiStack_23c[1] = (int ***)((int)ppppiVar46 + -1), ppppiVar46 == (int ****)0x0)) {
      uVar39 = CONCAT44(in_register_20000004,ppppiStack_23c);
      (**(code **)(ZEXT48((*ppppiStack_23c)[2]) * 4))(uVar39);
      in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
      ppppiVar46 = (int ****)ppppiVar11[2];
      if ((ppppiVar46 == (int ****)0x0) ||
         (ppppiVar11[2] = (int ***)((int)ppppiVar46 + -1), ppppiVar46 == (int ****)0x0)) {
        uVar39 = CONCAT44(in_register_20000004,ppppiVar11);
        (**(code **)(ZEXT48((*ppppiVar11)[4]) * 4))(uVar39);
        in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
      }
    }
    pbVar10 = pbStack_244;
    if ((pbStack_244 != (byte *)0x0) &&
       (iVar34 = *(int *)(pbStack_244 + 4), *(int *)(pbStack_244 + 4) = iVar34 + -1, iVar34 == 0)) {
      uVar39 = CONCAT44(in_register_20000004,pbStack_244);
      (**(code **)((ulonglong)*(uint *)(*(int *)pbStack_244 + 8) * 4))(uVar39);
      in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
      iVar34 = *(int *)(pbVar10 + 8);
      if ((iVar34 == 0) || (*(int *)(pbVar10 + 8) = iVar34 + -1, iVar34 == 0)) {
        uVar39 = CONCAT44(in_register_20000004,pbVar10);
        (**(code **)((ulonglong)*(uint *)(*(int *)pbVar10 + 0x10) * 4))(uVar39);
        in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
      }
    }
    piVar23 = piStack_1fc;
    if ((char)piStack_1e8 == '\x01') {
      if ((piStack_1fc != (int *)0x0) &&
         (iVar34 = piStack_1fc[1], piStack_1fc[1] = iVar34 + -1, iVar34 == 0)) {
        uVar39 = CONCAT44(in_register_20000004,piStack_1fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar39);
        in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
        iVar34 = piVar23[2];
        if ((iVar34 == 0) || (piVar23[2] = iVar34 + -1, iVar34 == 0)) {
          uVar39 = CONCAT44(in_register_20000004,piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
        }
      }
      piVar23 = piStack_204;
      if ((piStack_204 != (int *)0x0) &&
         (iVar34 = piStack_204[1], piStack_204[1] = iVar34 + -1, iVar34 == 0)) {
        uVar39 = CONCAT44(in_register_20000004,piStack_204);
        (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar39);
        in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
        iVar34 = piVar23[2];
        if ((iVar34 == 0) || (piVar23[2] = iVar34 + -1, iVar34 == 0)) {
          uVar39 = CONCAT44(in_register_20000004,piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
        }
      }
      piVar23 = piStack_20c;
      if ((piStack_20c != (int *)0x0) &&
         (iVar34 = piStack_20c[1], piStack_20c[1] = iVar34 + -1, iVar34 == 0)) {
        uVar39 = CONCAT44(in_register_20000004,piStack_20c);
        (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(uVar39);
        in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
        iVar34 = piVar23[2];
        if ((iVar34 == 0) || (piVar23[2] = iVar34 + -1, iVar34 == 0)) {
          uVar39 = CONCAT44(in_register_20000004,piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar39);
          in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
        }
      }
      if ((int)uStack_228 < 0) {
        unnamed_function_14769(ppppiStack_230);
      }
    }
  }
  piVar23 = *(int **)(iVar22 + 0x25c);
  if (piVar23 == (int *)0x0) goto code_r0x810bacd9;
  unnamed_function_13721(piVar23 + 0xe,param2);
  dVar20 = (double)CONCAT44(in_register_20000004,piVar23 + 0x22);
  unnamed_function_13721(piVar23 + 0x22,param2);
  in_register_20000004 = (undefined4)((ulonglong)dVar20 >> 0x20);
  if (piVar23[0x37] == 0) {
    piVar23[0x3a] = 0;
    piVar23[0x3b] = 0;
  }
  else {
    if ((uRam001dd728 & 1) == 0) {
      iVar34 = *(int *)(*piVar23 + 0x114);
      if (iVar34 == 0) {
code_r0x810ba8de:
        uStack_208 = 0;
        iStack_200 = 0;
        piStack_1fc = (int *)0x0;
        ppppuStack_1f8 = (undefined4 *****)0x0;
        piStack_1f4 = (int *)0x0;
        _auStack_1f0 = ZEXT816(0);
        uStack_210 = 0;
        ppppuStack_218 = (undefined4 *****)0x6f6e616e;
        uStack_214 = 0x7246;
        uStack_212 = 0x65;
        uStack_211 = 0x65;
        cStack_20d = '\b';
        dVar20 = (double)CONCAT44(in_register_20000004,&ppppuStack_218);
        iVar17 = unnamed_function_12918(&ppppuStack_218);
        if (cStack_20d < '\0') {
          dVar20 = (double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),ppppuStack_218);
          unnamed_function_14769(ppppuStack_218);
        }
        if (iVar17 == 0) {
code_r0x810ba9db:
          bVar1 = false;
          bVar2 = false;
          if (((iRam001f541c != 0) &&
              (iVar17 = *(int *)(iRam001f541c + 0x26c), bVar1 = bVar2, iVar17 != 0)) &&
             ((*(char *)(iVar17 + 0x698) == '\x01' && (*(int *)(iVar17 + 0x5d0) != 0)))) {
            iVar38 = *(int *)(iVar17 + 0x5d0) * 0x78;
            iVar17 = *(int *)(iVar17 + 0x5cc);
            do {
              iVar18 = unnamed_function_5749(iVar17);
              if (iVar18 == 0) {
                dVar20 = unnamed_function_5753(iVar17);
              }
              else {
                lVar19 = unnamed_function_5751(iVar17);
                dVar20 = (double)lVar19;
              }
              iVar18 = unnamed_function_5280(dVar20);
              if (iVar18 != 0) {
                iVar37 = iVar17 + 0x28;
                iVar18 = unnamed_function_5749(iVar37);
                if (iVar18 == 0) {
                  dVar20 = unnamed_function_5753(iVar37);
                }
                else {
                  lVar19 = unnamed_function_5751(iVar37);
                  dVar20 = (double)lVar19;
                }
                iVar18 = unnamed_function_5280(dVar20);
                if (iVar18 == 0) {
                  bVar1 = true;
                  break;
                }
              }
              iVar17 = iVar17 + 0x78;
              iVar38 = iVar38 + -0x78;
            } while (iVar38 != 0);
          }
        }
        else {
          cStack_20d = '\x06';
          uStack_212 = 0;
          ppppuStack_218 = pppppuRam00141179;
          uStack_214 = uRam0014117d;
          dVar20 = (double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),iVar17);
          iVar17 = unnamed_function_12915(iVar17,&ppppuStack_218,&uStack_208);
          uVar45 = (undefined4)((ulonglong)dVar20 >> 0x20);
          if (iVar17 == 0) {
            if (cStack_20d < '\0') {
              dVar20 = (double)CONCAT44(uVar45,ppppuStack_218);
              unnamed_function_14769(ppppuStack_218);
            }
            goto code_r0x810ba9db;
          }
          dVar20 = (double)CONCAT44(uVar45,&uStack_208);
          iVar17 = unnamed_function_7010(&uStack_208);
          if (cStack_20d < '\0') {
            dVar20 = (double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),ppppuStack_218);
            unnamed_function_14769(ppppuStack_218);
          }
          if (iVar17 == 0) goto code_r0x810ba9db;
          bVar1 = true;
        }
        piVar35 = uStack_1e4;
        if ((uStack_1e4 != (int *)0x0) &&
           (iVar17 = uStack_1e4[1], uStack_1e4[1] = iVar17 + -1, iVar17 == 0)) {
          dVar20 = (double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),uStack_1e4);
          (**(code **)((ulonglong)*(uint *)(*uStack_1e4 + 8) * 4))(dVar20);
          iVar17 = piVar35[2];
          if ((iVar17 == 0) || (piVar35[2] = iVar17 + -1, iVar17 == 0)) {
            dVar20 = (double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),piVar35);
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(dVar20);
          }
        }
        uVar45 = auStack_1f0._4_4_;
        if (((int *)auStack_1f0._4_4_ != (int *)0x0) &&
           (iVar17 = *(int *)(auStack_1f0._4_4_ + 4), *(int *)(auStack_1f0._4_4_ + 4) = iVar17 + -1,
           iVar17 == 0)) {
          dVar20 = (double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),auStack_1f0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f0._4_4_ + 8) * 4))(dVar20);
          iVar17 = *(int *)(uVar45 + 8);
          if ((iVar17 == 0) || (*(int *)(uVar45 + 8) = iVar17 + -1, iVar17 == 0)) {
            dVar20 = (double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),uVar45);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar45 + 0x10) * 4))(dVar20);
          }
        }
        piVar35 = piStack_1f4;
        if ((piStack_1f4 != (int *)0x0) &&
           (iVar17 = piStack_1f4[1], piStack_1f4[1] = iVar17 + -1, iVar17 == 0)) {
          dVar20 = (double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),piStack_1f4);
          (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(dVar20);
          iVar17 = piVar35[2];
          if ((iVar17 == 0) || (piVar35[2] = iVar17 + -1, iVar17 == 0)) {
            dVar20 = (double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),piVar35);
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(dVar20);
          }
        }
        if (iVar34 != 0) goto code_r0x810bab81;
      }
      else {
        uStack_220 = uStack_220 & 0xffffff00;
        ppppiStack_224 = (int ****)0x3a63706e;
        uStack_21c = (int *)CONCAT13(4,(undefined3)uStack_21c);
        bVar1 = true;
        iVar17 = *(int *)(iVar34 + 0x34c);
        if (iVar17 == 0) {
          bVar2 = false;
        }
        else {
          iVar38 = import::h::audio_state();
          if (iVar38 != 0) {
            dVar42 = import::h::audio_time();
            if (*(int *)(iVar17 + 0x1ac) != 0) {
              uVar47 = (uint)uStack_21c._3_1_;
              uVar15 = uStack_220;
              if (-1 < (int)uVar47) {
                uVar15 = uVar47;
              }
              if (uVar15 == 0xffffffff) {
                unnamed_function_655();
                do {
                  halt_trap();
                } while( true );
              }
              piVar35 = *(int **)(iVar17 + 0x1a8);
              piVar26 = piVar35 + *(int *)(iVar17 + 0x1ac) * 6;
              pppppiVar14 = (int *****)ppppiStack_224;
              if (-1 < (int)uVar47) {
                pppppiVar14 = &ppppiStack_224;
              }
              do {
                uVar47 = (uint)*(char *)((int)piVar35 + 0xb);
                piVar27 = (int *)*piVar35;
                if (-1 < (int)uVar47) {
                  piVar27 = piVar35;
                }
                uVar54 = piVar35[1];
                if (-1 < (int)uVar47) {
                  uVar54 = uVar47;
                }
                uVar47 = uVar54;
                if (uVar15 <= uVar54) {
                  uVar47 = uVar15;
                }
                dVar20 = (double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),piVar27);
                iVar17 = unnamed_function_14743(piVar27,pppppiVar14,uVar47);
                if (((uVar15 <= uVar54) && (iVar17 == 0)) && (piVar35[4] != 0)) {
                  iVar17 = piVar35[4] * 0x28;
                  pdVar36 = (double *)(piVar35[3] + 0x10);
                  do {
                    if (dVar42 < *pdVar36) {
                      bVar2 = true;
                      goto code_r0x810ba8db;
                    }
                    pdVar36 = pdVar36 + 5;
                    iVar17 = iVar17 + -0x28;
                  } while (iVar17 != 0);
                }
                piVar35 = piVar35 + 6;
              } while (piVar35 != piVar26);
            }
          }
          bVar2 = false;
        }
code_r0x810ba8db:
        in_register_20000004 = (undefined4)((ulonglong)dVar20 >> 0x20);
        if (!bVar2) goto code_r0x810ba8de;
code_r0x810bab81:
        if ((int)uStack_21c < 0) {
          dVar20 = (double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),ppppiStack_224);
          unnamed_function_14769(ppppiStack_224);
        }
      }
      in_register_20000004 = (undefined4)((ulonglong)dVar20 >> 0x20);
      if (!bVar1) {
        dVar42 = *(double *)(piVar23 + 0x3a);
        *(double *)(piVar23 + 0x3a) = param2 + dVar42;
        if (0.4 <= param2 + dVar42) {
          iVar34 = piVar23[0x36];
          piVar23[0x36] = 0;
          iStack_200 = piVar23[0x38];
          piStack_204 = (int *)piVar23[0x37];
          piVar23[0x37] = 0;
          piVar23[0x38] = 0;
          uStack_208 = (undefined1)iVar34;
          uStack_207 = (undefined1)((uint)iVar34 >> 8);
          uStack_206 = (undefined2)((uint)iVar34 >> 0x10);
          if (piStack_204 != (int *)0x0) {
            iVar38 = (int)piStack_204 * 0x28;
            iVar17 = iVar34;
            do {
              dVar20 = (double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),0x144e79);
              unnamed_function_14301(0x144e79,0x13d4ef,iVar17);
              in_register_20000004 = (undefined4)((ulonglong)dVar20 >> 0x20);
              iVar17 = iVar17 + 0x28;
              iVar38 = iVar38 + -0x28;
            } while (iVar38 != 0);
          }
          if (iVar34 != 0) {
            unnamed_function_211(&uStack_208,iVar34);
            unnamed_function_14769(CONCAT22(uStack_206,CONCAT11(uStack_207,uStack_208)));
          }
        }
        goto code_r0x810bac57;
      }
    }
    piVar23[0x3a] = 0;
    piVar23[0x3b] = 0;
  }
code_r0x810bac57:
  dVar20 = import::h::now();
  dVar20 = dVar20 / 1000.0;
  if (((((char)piVar23[0x46] == '\x01') && ((char)piVar23[0xc] == '\0')) &&
      (*(char *)(iRam001f51cc + 8) == '\x01')) && (5.0 < dVar20 - *(double *)(piVar23 + 0x44))) {
    *(double *)(piVar23 + 0x44) = dVar20;
    unnamed_function_6388();
  }
  if (1.0 <= dVar20 - *(double *)(piVar23 + 0x42)) {
    *(double *)(piVar23 + 0x42) = dVar20;
    unnamed_function_13713(piVar23);
  }
code_r0x810bacd9:
  uStack_cc = 5;
  uStack_d0 = 0x142596;
  uStack_f8 = 2;
  uStack_e8 = 0;
  uStack_f0 = 0x4000000000000000;
  auStack_e0 = ZEXT816(0);
  uStack_1c8 = 0x4000000000000000;
  uStack_1c0 = 0;
  auStack_1b8 = ZEXT816(0);
  uStack_1a8 = 0x500142596;
  uStack_1d0 = CONCAT71(uStack_f7,2);
  unnamed_function_7016(auStack_28,&uStack_1a8,&uStack_1d0);
  uStack_fc = 0xf;
  uStack_100 = 0x145bd1;
  uStack_1d8 = 0xf00145bd1;
  unnamed_function_6993(&uStack_1d8,auStack_28);
  dVar20 = import::h::now();
  piVar23 = piStack_4;
  if ((*(double *)(iVar22 + 0x5d8) <= dVar20) &&
     (*(double *)(iVar22 + 0x5d8) = dVar20 + 500.0, *(int *)(iVar22 + 0x114) != 0)) {
    dVar20 = *(double *)(*(int *)(iVar22 + 0x260) + 0x10);
    if ((0.0 < dVar20) && (dVar42 = *(double *)(*(int *)(iVar22 + 0x260) + 0x18), 0.0 < dVar42)) {
      dVar50 = *(double *)(iVar22 + 0x5e0) + 0.2;
      if (dVar20 <= dVar50) {
        dVar50 = dVar20;
      }
      if (*(double *)(iVar22 + 0x5e0) == 0.0) {
        dVar50 = dVar20;
      }
      *(double *)(iVar22 + 0x5e0) = dVar50;
      uVar15 = 0xbfe00000;
      if (*(char *)(iVar22 + 0x5f0) == '\0') {
        uVar15 = 0x3fe00000;
      }
      bVar1 = dVar50 + (double)((ulonglong)uVar15 << 0x20) < dVar42;
      *(bool *)(iVar22 + 0x5f0) = bVar1;
      if (bVar1) {
        dVar20 = CEIL((dVar42 + 1.0) / dVar50);
        if (dVar20 <= 2.0) {
          dVar20 = 2.0;
        }
      }
      else {
        dVar20 = 1.0;
      }
      dRam001e2e80 = ((dVar20 * dVar50 - dVar42) + -2.0) * 0.5;
      if (dRam001e2e80 <= 0.8) {
        dRam001e2e80 = 0.8;
      }
      if (4.0 <= dRam001e2e80) {
        dRam001e2e80 = 4.0;
      }
      *(double *)(iVar22 + 0x5e8) = dRam001e2e80;
      if (dRam001e2e80 <= 0.0) {
        dRam001e2e80 = 0.0;
      }
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar22 = piStack_4[1], piStack_4[1] = iVar22 + -1, iVar22 == 0))
  {
    uVar39 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar39);
    in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
    iVar22 = piVar23[2];
    if ((iVar22 == 0) || (piVar23[2] = iVar22 + -1, iVar22 == 0)) {
      uVar39 = CONCAT44(in_register_20000004,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar39);
      in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
    }
  }
  piVar23 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar22 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
    uVar39 = CONCAT44(in_register_20000004,uStack_10._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar39);
    in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
    iVar22 = piVar23[2];
    if ((iVar22 == 0) || (piVar23[2] = iVar22 + -1, iVar22 == 0)) {
      uVar39 = CONCAT44(in_register_20000004,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar39);
      in_register_20000004 = (undefined4)((ulonglong)uVar39 >> 0x20);
    }
  }
  uVar45 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar22 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar22 + -1,
     iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_20._12_4_));
    iVar22 = *(int *)(uVar45 + 8);
    if ((iVar22 == 0) || (*(int *)(uVar45 + 8) = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar45 + 0x10) * 4))(uVar45);
    }
  }
  return;
}



/* F14421   WASM index 14421  Address 0x810bb012 */

void unnamed_function_14421(undefined4 *param1)

{
  unnamed_function_14429(*param1);
  return;
}



/* F14422   WASM index 14422  Address 0x810bb01e */

void unnamed_function_14422(int param1,int param2,int param3)

{
  double dVar1;
  int param2_00;
  int iVar2;
  double dVar3;
  double dVar4;
  int param1_00;
  
  iVar2 = 1;
  if (1 < param3) {
    iVar2 = param3;
  }
  *(int *)(param1 + 300) = iVar2;
  param2_00 = 1;
  if (1 < param2) {
    param2_00 = param2;
  }
  *(int *)(param1 + 0x128) = param2_00;
  dVar3 = *(double *)(param1 + 0x130);
  if (dVar3 == 0.0) {
    dVar3 = 1.0;
  }
  dVar4 = *(double *)(param1 + 0x38);
  if (0.0 < dVar4) {
    dVar1 = 1.0;
    if ((longlong)dVar4 - 1U < 0xfffffffffffff ||
        -1 < (longlong)dVar4 && (longlong)ABS(dVar4) + 0xfff0000000000000U < 0x7fe0000000000000) {
      if (dVar3 <= 1.5) {
        dVar3 = 1.5;
      }
      if (dVar3 <= dVar4) {
        dVar4 = dVar3;
      }
      dVar1 = dVar4;
      if (dVar4 <= 0.5) {
        dVar1 = 0.5;
      }
    }
  }
  else {
    dVar4 = dVar3;
    if (dVar3 <= 1.5) {
      dVar4 = 1.5;
    }
    dVar1 = dVar3;
    if (dVar4 <= dVar3) {
      dVar1 = dVar4;
    }
  }
  dVar3 = dVar1 * *(double *)(param1 + 0x40);
  if (*(double *)(param1 + 0x40) == 0.0) {
    dVar3 = dVar1;
  }
  param1_00 = *(int *)(param1 + 0xe8);
  if (dVar3 != *(double *)(param1_00 + 0x70)) {
    unnamed_function_6884(param1_00,dVar3);
    iVar2 = *(int *)(param1 + 300);
    param1_00 = *(int *)(param1 + 0xe8);
    param2_00 = *(int *)(param1 + 0x128);
  }
  unnamed_function_6885(param1_00,param2_00,iVar2);
  iVar2 = *(int *)(param1 + 0xf8);
  *(double *)(iVar2 + 0x510) = (double)*(int *)(param1 + 0x128) / (double)*(int *)(param1 + 300);
  unnamed_function_6917(iVar2);
  return;
}



/* F14423   WASM index 14423  Address 0x810bb1a1 */

void unnamed_function_14423(int *param1)

{
  uint param2;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  int param1_00;
  int iVar6;
  int *param1_01;
  int *piVar7;
  int iVar8;
  undefined8 uStack_70;
  undefined8 uStack_68;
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
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param1[1] != 0) {
    param1_00 = *param1;
    iVar6 = param1_00 + param1[1] * 0x28;
    do {
      uStack_4 = 4;
      uStack_8 = 0x13d5b4;
      uStack_40 = 0x40013d5b4;
      uVar1 = unnamed_function_7014(param1_00,&uStack_40);
      iVar2 = unnamed_function_7010(uVar1);
      if (iVar2 != 0) {
        uStack_c = 6;
        uStack_10 = 0x144557;
        uStack_48 = 0x600144557;
        pcVar4 = (char *)unnamed_function_7014(uVar1,&uStack_48);
        if (*pcVar4 == '\x03') {
          uStack_14 = 6;
          uStack_18 = 0x144557;
          uStack_50 = 0x600144557;
          pcVar4 = (char *)unnamed_function_7014(uVar1,&uStack_50);
          param1_01 = (int *)0x1c0b90;
          if (*pcVar4 == '\x03') {
            param1_01 = *(int **)(pcVar4 + 0x10);
          }
          iVar8 = (int)*(char *)((int)param1_01 + 0xb);
          iVar2 = param1_01[1];
          if (-1 < iVar8) {
            iVar2 = iVar8;
          }
          if (iVar2 != 0) {
            if ((((iVar2 != 1) && (iVar2 != 2)) && (iVar2 != 3)) &&
               (((iVar2 != 4 && (iVar2 != 5)) && ((iVar2 != 6 && (iVar2 == 7)))))) {
              piVar7 = (int *)*param1_01;
              if (-1 < iVar8) {
                piVar7 = param1_01;
              }
              if (*piVar7 == 0x7265766f && *(int *)((int)piVar7 + 3) == 0x79616c72)
              goto code_r0x810bb2b0;
            }
            unnamed_function_164(param1_01);
          }
        }
      }
code_r0x810bb2b0:
      uStack_1c = 8;
      uStack_20 = 0x135813;
      uStack_58 = 0x800135813;
      uVar1 = unnamed_function_7014(param1_00,&uStack_58);
      iVar2 = unnamed_function_7011(uVar1);
      if (iVar2 != 0) {
        param2 = 0;
        do {
          uVar3 = unnamed_function_7012(uVar1,param2);
          iVar2 = unnamed_function_7010(uVar3);
          if (iVar2 != 0) {
            uVar3 = unnamed_function_7012(uVar1,param2);
            uStack_24 = 6;
            uStack_28 = 0x144557;
            uStack_60 = 0x600144557;
            pcVar4 = (char *)unnamed_function_7014(uVar3,&uStack_60);
            if (*pcVar4 == '\x03') {
              uVar3 = unnamed_function_7012(uVar1,param2);
              uStack_2c = 6;
              uStack_30 = 0x144557;
              uStack_68 = 0x600144557;
              pcVar4 = (char *)unnamed_function_7014(uVar3,&uStack_68);
              iVar2 = 0x1c0b90;
              if (*pcVar4 == '\x03') {
                iVar2 = *(int *)(pcVar4 + 0x10);
              }
              iVar8 = *(int *)(iVar2 + 4);
              if (-1 < *(char *)(iVar2 + 0xb)) {
                iVar8 = (int)*(char *)(iVar2 + 0xb);
              }
              if (iVar8 != 0) {
                uVar3 = unnamed_function_7012(uVar1,param2);
                uStack_34 = 6;
                uStack_38 = 0x144557;
                uStack_70 = 0x600144557;
                pcVar4 = (char *)unnamed_function_7014(uVar3,&uStack_70);
                uVar3 = 0x1c0b90;
                if (*pcVar4 == '\x03') {
                  uVar3 = *(undefined4 *)(pcVar4 + 0x10);
                }
                unnamed_function_164(uVar3);
              }
            }
          }
          uVar5 = unnamed_function_7011(uVar1);
          param2 = param2 + 1;
        } while (param2 < uVar5);
      }
      param1_00 = param1_00 + 0x28;
    } while (param1_00 != iVar6);
  }
  return;
}



/* F14424   WASM index 14424  Address 0x810bb3e4 */

void unnamed_function_14424(int *param1,int param2)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_01 = *param1;
  *param1 = param2;
  if (param1_01 != 0) {
    param1_00 = (int *)*(int *)(param1_01 + 0x24);
    while (param1_00 != (int *)0x0) {
      iVar1 = *param1_00;
      unnamed_function_14769(param1_00);
      param1_00 = (int *)iVar1;
    }
    iVar1 = *(int *)(param1_01 + 0x1c);
    *(undefined4 *)(param1_01 + 0x1c) = 0;
    if (iVar1 != 0) {
      unnamed_function_14769(iVar1);
    }
    if (*(int *)(param1_01 + 0x10) != 0) {
      *(undefined4 *)(param1_01 + 0x14) = 0;
      unnamed_function_14769(*(int *)(param1_01 + 0x10));
    }
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F14425   WASM index 14425  Address 0x810bb457 */

int unnamed_function_14425(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param1 + 0x57) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x4c));
  }
  if (*(char *)(param1 + 0x3b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x30));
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
  return param1;
}



/* F14426   WASM index 14426  Address 0x810bb590 */

void unnamed_function_14426(int *param1)

{
  int *param1_00;
  int iVar1;
  int iVar2;
  
  param1_00 = (int *)param1[5];
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
  }
  iVar1 = param1[3];
  param1[3] = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  iVar1 = *param1;
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (param1[1] != 0) {
      iVar2 = param1[1] * 0x30;
      do {
        if (*(char *)(iVar2 + iVar1 + -0x25) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0x30));
        }
        iVar2 = iVar2 + -0x30;
      } while (iVar2 != 0);
      iVar2 = *param1;
    }
    param1[1] = (iVar1 - iVar2) / 0x30;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F14427   WASM index 14427  Address 0x810bb657 */

void unnamed_function_14427(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar1 = (int *)*param1;
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    iVar3 = iVar2;
    iVar4 = iVar2;
    if (piVar1[1] != 0) {
      iVar3 = piVar1[1] * 0x70;
      do {
        iVar4 = iVar3 + iVar2;
        if (*(char *)(iVar4 + -0x45) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + -0x50));
        }
        piVar5 = *(int **)(iVar4 + -0x58);
        if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar4 = piVar5[2];
          if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        iVar3 = iVar3 + -0x70;
      } while (iVar3 != 0);
      iVar3 = *(int *)*param1;
      iVar4 = *piVar1;
    }
    piVar1[1] = (iVar2 - iVar4) / 0x70;
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F14428   WASM index 14428  Address 0x810bb742 */

void unnamed_function_14428(int param1,int param2)

{
  int iVar1;
  undefined4 param2_00;
  int *piVar2;
  int iVar3;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 uStack_a8;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 uStack_80;
  double dStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if ((param2 != 0) && (*(int *)(param1 + 0x264) != 0)) {
    uStack_f4 = 0x11;
    uStack_f8 = 0x138728;
    uStack_100 = 0x1100138728;
    iVar1 = unnamed_function_5358(*(int *)(param1 + 0x264),&uStack_100);
    if ((iVar1 != 0) && (*(double *)(param1 + 0x1b8) < 0.0)) {
      param2_00 = *(undefined4 *)(param1 + 0x264);
      iVar1 = *(int *)(param1 + 0x138);
      auStack_b8 = ZEXT816(0);
      uStack_c0 = 0;
      uStack_98 = 0;
      auStack_90 = ZEXT816(0);
      uStack_e8 = 0;
      uStack_f8 = CONCAT31(uStack_f8._1_3_,2);
      auStack_e0 = ZEXT816(0);
      uStack_d0 = 2;
      uStack_a8 = 2;
      dStack_f0 = (double)*(int *)(param2 + 8);
      dStack_c8 = -*(double *)(iVar1 + 0x30) - *(double *)(param2 + 0x68);
      dStack_a0 = *(double *)(iVar1 + 0x38) - *(double *)(param2 + 0x70);
      auStack_70 = ZEXT816(0);
      uStack_60 = 0;
      uStack_80 = 2;
      dStack_78 = *(double *)(iVar1 + 0x40) - *(double *)(param2 + 0x78);
      uStack_54 = 4;
      puStack_58 = &uStack_f8;
      uStack_108 = CONCAT44(4,puStack_58);
      unnamed_function_5755(auStack_50,&uStack_108);
      uStack_110 = uStack_30;
      auStack_120 = auStack_40;
      auStack_130 = auStack_50;
      unnamed_function_13446(auStack_28,param2_00,0x138728,auStack_130);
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
      iVar1 = 0xa0;
      do {
        piVar2 = *(int **)((int)&uStack_100 + iVar1 + 4);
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
        piVar2 = *(int **)((int)&uStack_110 + iVar1 + 4);
        if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar3 = piVar2[2];
          if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar1 = iVar1 + -0x28;
      } while (iVar1 != 0);
      *(undefined1 *)(param1 + 4) = 1;
      *(undefined8 *)(param1 + 0x1b8) = *(undefined8 *)(param1 + 0x70);
    }
  }
  return;
}



/* F14429   WASM index 14429  Address 0x810bbb3b */

void unnamed_function_14429(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  double dVar7;
  int iVar8;
  int iVar9;
  undefined1 auVar10 [16];
  int *piVar11;
  int *piVar12;
  uint uVar13;
  double dVar14;
  double param4;
  double dStack_20;
  char cStack_18;
  double dStack_10;
  char cStack_8;
  
  iVar1 = *(int *)(param1 + 0x188);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) != 0) {
      iVar3 = *(int *)(iVar1 + 8) << 3;
      piVar2 = (int *)(*(int *)(iVar1 + 4) + 4);
      do {
        iVar4 = *piVar2;
        if ((*(char *)(iVar4 + 0xf0) == '\0') && ((*(byte *)(iVar4 + 0x2ec) & 1) == 0)) {
          if ((*(int *)(iVar4 + 0x184) != 0) &&
             (((*(int *)(*(int *)(iVar4 + 0x10) + 0x1d8) != 0 &&
               (iVar8 = *(int *)(iVar4 + 0x184), iVar8 != 0)) && (*(int *)(iVar8 + 0x50) != 2)))) {
            *(undefined1 *)(iVar8 + 0x60) = 1;
            *(undefined8 *)(iVar8 + 0x58) = 0;
            *(undefined4 *)(iVar8 + 0x50) = 2;
          }
          piVar6 = *(int **)(iVar4 + 0x188);
          *(undefined8 *)(iVar4 + 0x184) = 0;
          if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
            iVar8 = piVar6[2];
            if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          *(undefined8 *)(iVar4 + 0x1a0) = 0;
          *(undefined1 (*) [16])(iVar4 + 400) = ZEXT816(0);
          iVar8 = *(int *)(iVar4 + 0x4c);
          *(undefined1 (*) [16])(iVar8 + 0x30) = *(undefined1 (*) [16])(iVar4 + 0x128);
          *(undefined8 *)(iVar8 + 0x40) = *(undefined8 *)(iVar4 + 0x138);
          iVar9 = *(int *)(*(int *)(iVar4 + 0x10) + 0x114);
          if (iVar9 == 0) {
            cStack_18 = '\0';
            dStack_20 = (double)((ulonglong)dStack_20 & 0xffffffffffffff00);
          }
          else {
            dVar7 = *(double *)(iVar8 + 0x38);
            dVar14 = *(double *)(iVar8 + 0x30);
            param4 = *(double *)(iVar8 + 0x40);
            unnamed_function_3697(&dStack_20,iVar9,-dVar14,param4);
            unnamed_function_3710
                      (&dStack_10,iVar9,-dVar14,param4,dVar7 + 1.0,
                       *(double *)(iVar4 + 0x140) * 0.15 + 0.6,1,0.05);
            if ((cStack_8 == '\x01') && ((cStack_18 != '\x01' || (dStack_20 < dStack_10)))) {
              cStack_18 = cStack_8;
              dStack_20 = dStack_10;
            }
            if (cStack_18 == '\x01') {
              *(double *)(iVar8 + 0x38) = dStack_20;
            }
          }
          *(undefined1 (*) [16])(iVar4 + 0x170) = ZEXT816(0);
          *(undefined1 (*) [16])(iVar4 + 0x160) = ZEXT816(0);
          *(undefined8 *)(iVar4 + 0x110) = *(undefined8 *)(iVar8 + 0x30);
          *(undefined1 (*) [16])(iVar4 + 0x118) = *(undefined1 (*) [16])(iVar8 + 0x38);
          iVar4 = *(int *)(iVar4 + 0x2b0);
          if ((iVar4 != 0) && (*(char *)(iVar4 + 0x31) == '\0')) {
            unnamed_function_6516(iVar4);
          }
        }
        piVar2 = piVar2 + 2;
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
    }
    *(undefined8 *)(iVar1 + 0x70) = 0x3fc3333333333333;
  }
  if (*(int *)(param1 + 0x18c) != 0) {
    *(undefined1 *)(*(int *)(param1 + 0x18c) + 0x34) = 1;
  }
  iVar1 = *(int *)(param1 + 0x180);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) != 0) {
      iVar3 = *(int *)(iVar1 + 8) << 3;
      piVar2 = (int *)(*(int *)(iVar1 + 4) + 4);
      do {
        iVar1 = *piVar2;
        iVar4 = *(int *)(iVar1 + 0x40);
        auVar10._0_8_ =
             SUB168(*(undefined1 (*) [16])(iVar1 + 0x240),0) +
             SUB168(*(undefined1 (*) [16])(iVar4 + 0x30),0);
        auVar10._8_8_ =
             SUB168(*(undefined1 (*) [16])(iVar1 + 0x240),8) +
             SUB168(*(undefined1 (*) [16])(iVar4 + 0x30),8);
        *(undefined1 (*) [16])(iVar4 + 0x30) = auVar10;
        *(double *)(iVar4 + 0x40) = *(double *)(iVar1 + 0x250) + *(double *)(iVar4 + 0x40);
        *(undefined1 (*) [16])(iVar1 + 0x240) = ZEXT816(0);
        *(undefined8 *)(iVar1 + 0x250) = 0;
        if (*(char *)(iVar1 + 0x2c0) == '\x01') {
          *(double *)(iVar1 + 0x50) = *(double *)(iVar1 + 0x2b8);
          unnamed_function_4133
                    (iVar4 + 0x48,*(double *)(iVar1 + 0x48),*(double *)(iVar1 + 0x2b8),
                     *(double *)(iVar1 + 0x58),*(undefined4 *)(iVar1 + 0x60));
        }
        *(undefined8 *)(iVar1 + 0x2c8) = 0;
        unnamed_function_14068(&dStack_10,iVar1,0.0);
        if ((cStack_8 == '\x01') && (*(char *)(iVar1 + 0x238) == '\0')) {
          *(double *)(*(int *)(iVar1 + 0x40) + 0x38) = dStack_10;
        }
        piVar2 = piVar2 + 2;
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
    }
  }
  iVar1 = *(int *)(param1 + 0x1c0);
  if (iVar1 != 0) {
    piVar6 = *(int **)(iVar1 + 0x28);
    iVar3 = *(int *)(iVar1 + 0x2c);
    piVar2 = piVar6;
    if (iVar3 != 0) {
      piVar2 = piVar6 + iVar3;
      uVar5 = iVar3 * 4 - 4;
      if ((uVar5 & 4) == 0) {
        piVar2 = piVar2 + -1;
        piVar11 = (int *)*piVar2;
        *piVar2 = 0;
        if (piVar11 != (int *)0x0) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 4) * 4))(piVar11);
        }
      }
      if (uVar5 != 0) {
        do {
          piVar11 = piVar2 + -2;
          piVar12 = (int *)piVar2[-1];
          piVar2[-1] = 0;
          if (piVar12 != (int *)0x0) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 4) * 4))(piVar12);
          }
          piVar2 = (int *)*piVar11;
          *piVar11 = 0;
          if (piVar2 != (int *)0x0) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 4) * 4))(piVar2);
          }
          piVar2 = piVar11;
        } while (piVar11 != piVar6);
      }
      piVar2 = *(int **)(iVar1 + 0x28);
    }
    *(int *)(iVar1 + 0x2c) = (int)piVar6 - (int)piVar2 >> 2;
    unnamed_function_13579(iVar1 + 4,0);
  }
  if (*(int *)(param1 + 0x21c) != 0) {
    unnamed_function_14387(*(int *)(param1 + 0x21c));
  }
  iVar1 = *(int *)(param1 + 0x1e8);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 4) != 0) {
      unnamed_function_13567(iVar1 + 4);
    }
    unnamed_function_14405(iVar1);
  }
  piVar2 = *(int **)(param1 + 0x1f0);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    if (*(int *)(iVar1 + 0x114) != 0) {
      unnamed_function_3699(*(int *)(iVar1 + 0x114));
      *(undefined1 *)(*(int *)(iVar1 + 0x114) + 0x328) = 0;
    }
    iVar1 = *(int *)(iVar1 + 0x188);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
      iVar3 = *(int *)(iVar1 + 4);
      iVar4 = *(int *)(iVar1 + 8) * 8;
      uVar5 = iVar4 - 8;
      iVar1 = iVar3;
      if (0x1f < uVar5) {
        uVar5 = (uVar5 >> 3) + 1;
        uVar13 = uVar5 & 3;
        if (uVar13 == 0) {
          uVar13 = 4;
        }
        iVar8 = uVar5 - uVar13;
        iVar9 = iVar8 * 8;
        piVar6 = (int *)(iVar3 + 0x1c);
        do {
          *(undefined1 *)(piVar6[-6] + 0x2ab) = 0;
          *(undefined1 *)(piVar6[-4] + 0x2ab) = 0;
          *(undefined1 *)(piVar6[-2] + 0x2ab) = 0;
          *(undefined1 *)(*piVar6 + 0x2ab) = 0;
          piVar6 = piVar6 + 8;
          iVar8 = iVar8 + -4;
          iVar1 = iVar3 + iVar9;
        } while (iVar8 != 0);
      }
      do {
        *(undefined1 *)(*(int *)(iVar1 + 4) + 0x2ab) = 0;
        iVar1 = iVar1 + 8;
      } while (iVar1 != iVar3 + iVar4);
    }
    *(undefined1 *)(piVar2 + 0x22) = 0;
    piVar2[0x18] = -1;
    *(undefined1 *)((int)piVar2 + 5) = 0;
    piVar2[0x20] = 0;
    piVar2[0x21] = 0;
    if (*(char *)((int)piVar2 + 0x97) < '\0') {
      *(undefined1 *)piVar2[0x23] = 0;
      piVar2[0x24] = 0;
    }
    else {
      *(undefined1 *)((int)piVar2 + 0x97) = 0;
      *(undefined1 *)(piVar2 + 0x23) = 0;
    }
    piVar2[0x1e] = 0;
    piVar2[0x1f] = 0;
    piVar2[0x1a] = 0;
  }
  iVar1 = *(int *)(param1 + 0x138);
  *(undefined1 (*) [16])(param1 + 0x298) = *(undefined1 (*) [16])(iVar1 + 0x38);
  *(undefined8 *)(param1 + 0x290) = *(undefined8 *)(iVar1 + 0x30);
  *(undefined8 *)(param1 + 0x2a8) = *(undefined8 *)(iVar1 + 0x30);
  *(undefined1 (*) [16])(param1 + 0x2b0) = *(undefined1 (*) [16])(iVar1 + 0x38);
  *(undefined1 (*) [16])(param1 + 0x2c8) = *(undefined1 (*) [16])(iVar1 + 0x38);
  *(undefined8 *)(param1 + 0x2c0) = *(undefined8 *)(iVar1 + 0x30);
  return;
}



/* F14430   WASM index 14430  Address 0x810bc19b */

void unnamed_function_14430(int param1,undefined1 (*param2) [16])

{
  int *piVar1;
  undefined4 *param1_00;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint *puVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  iVar4 = 0;
  param1_00 = (undefined4 *)0x0;
  iVar9 = 0;
  uVar3 = *(uint *)(param1 + 0x5bc);
  if (uVar3 != 0) {
    if (0xccccccc < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar4 = *(int *)(param1 + 0x5b8);
    param1_00 = (undefined4 *)export::_Znwm(uVar3 * 0x14);
    do {
      puVar6 = (undefined4 *)((int)param1_00 + iVar9);
      puVar7 = (undefined4 *)(iVar9 + iVar4);
      *puVar6 = *puVar7;
      uVar10 = *(undefined8 *)(puVar7 + 1);
      *(undefined8 *)(puVar6 + 1) = uVar10;
      puVar6[3] = puVar7[3];
      puVar8 = (uint *)puVar7[4];
      puVar6[4] = puVar8;
      uVar5 = *puVar8;
      if (uVar5 != 0) {
        uVar2 = (**(code **)((ulonglong)uVar5 * 4))((int)uVar10);
        puVar6[1] = uVar2;
      }
      iVar9 = iVar9 + 0x14;
    } while (puVar7 + 5 != (undefined4 *)(iVar4 + uVar3 * 0x14));
    puVar6 = param1_00;
    for (uVar5 = uVar3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      (**(code **)((ulonglong)(uint)puVar6[3] * 4))(puVar6 + 1,param2);
      puVar6 = puVar6 + 5;
    }
    iVar4 = (int)param1_00 + iVar9;
    if (2 < (uVar3 - 1 & 0x3fffffff)) {
      puVar6 = puVar6 + -5;
      do {
        (**(code **)((ulonglong)(uint)puVar6[8] * 4))(puVar6 + 6,param2);
        (**(code **)((ulonglong)(uint)puVar6[0xd] * 4))(puVar6 + 0xb,param2);
        (**(code **)((ulonglong)(uint)puVar6[0x12] * 4))(puVar6 + 0x10,param2);
        (**(code **)((ulonglong)(uint)puVar6[0x17] * 4))(puVar6 + 0x15,param2);
        puVar6 = puVar6 + 0x14;
      } while ((undefined4 *)(iVar4 + -0x14) != puVar6);
    }
  }
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 6;
  uStack_30 = 0x142f35;
  piStack_8 = piStack_4 + 3;
  uStack_58 = SUB168(*param2,0);
  uStack_50 = SUB168(*param2,8);
  uStack_48 = *(undefined4 *)param2[1];
  iStack_44 = *(int *)(param2[1] + 4);
  if (iStack_44 != 0) {
    *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
  }
  uStack_40 = *(undefined4 *)(param2[1] + 8);
  iStack_3c = *(int *)(param2[1] + 0xc);
  uVar10 = *(undefined8 *)(param2[1] + 8);
  if (iStack_3c != 0) {
    *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
  }
  uStack_38 = *(undefined4 *)param2[2];
  iStack_34 = *(int *)(param2[2] + 4);
  if (iStack_34 != 0) {
    *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
  }
  uStack_68 = 0x600142f35;
  uStack_90 = uStack_58;
  auStack_88._8_4_ = uStack_48;
  auStack_88._0_8_ = uStack_50;
  auStack_88._12_4_ = iStack_44;
  auStack_78._8_4_ = uStack_38;
  auStack_78._0_8_ = uVar10;
  auStack_78._12_4_ = iStack_34;
  unnamed_function_7016(auStack_28,&uStack_68,&uStack_90);
  uStack_5c = 0xd;
  uStack_60 = 0x146902;
  uStack_98 = 0xd00146902;
  unnamed_function_6993(&uStack_98,auStack_28);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar9 = piVar1[2];
    if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar9 = piVar1[2];
    if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar9 = *(int *)(uVar2 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  if (param1_00 != (undefined4 *)0x0) {
    if (uVar3 != 0) {
      puVar6 = (undefined4 *)(iVar4 + -0x10);
      do {
        if (*(uint *)(puVar6[3] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar6[3] + 4) * 4))(*puVar6);
        }
        puVar7 = puVar6 + -1;
        puVar6 = puVar6 + -5;
      } while (puVar7 != param1_00);
    }
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F14431   WASM index 14431  Address 0x810bc5c4 */

void unnamed_function_14431(byte *param1,uint param2)

{
  if (param2 != *param1) {
    *param1 = (byte)param2;
    unnamed_function_14432(0x145155,0x13a1d1,param2);
  }
  return;
}



/* F14432   WASM index 14432  Address 0x810bc5e9 */

void unnamed_function_14432(undefined4 param1,undefined4 param2,uint param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_98;
  undefined8 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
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
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_30 = param2;
  uStack_2c = unnamed_function_14745(param2);
  uStack_58 = 1;
  dStack_88 = (double)param3;
  uStack_48 = 0;
  auStack_40 = ZEXT816(0);
  uStack_80 = 0;
  auStack_78 = ZEXT816(0);
  uStack_68 = CONCAT44(uStack_2c,uStack_30);
  uStack_90 = CONCAT71(uStack_57,1);
  dStack_50 = dStack_88;
  unnamed_function_7016(auStack_28,&uStack_68,&uStack_90);
  uStack_60 = param1;
  uStack_5c = unnamed_function_14745(param1);
  uStack_98 = CONCAT44(uStack_5c,uStack_60);
  unnamed_function_6993(&uStack_98,auStack_28);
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



/* F14433   WASM index 14433  Address 0x810bc823 */

void unnamed_function_14433(undefined1 *param1)

{
  *param1 = 0;
  unnamed_function_14432(0x145155,0x14567b,0);
  return;
}



/* F14434   WASM index 14434  Address 0x810bc83d */

void unnamed_function_14434(int param1)

{
  char ******ppppppcVar1;
  char ******ppppppcVar2;
  char ******ppppppcVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  char cStack_d;
  char *****pppppcStack_c;
  uint uStack_8;
  char cStack_1;
  
  if ((*(char *)(param1 + 0xb) == '\x01') && (*(int *)(param1 + 0x140) != 0)) {
    cStack_d = '\x05';
    uStack_13 = 0;
    uStack_18 = uRam0013a753;
    uStack_14 = uRam0013a757;
    unnamed_function_13499(&pppppcStack_c,param1,&uStack_18);
    if (cStack_d < '\0') {
      unnamed_function_14769(uStack_18);
    }
    if ((*(int *)(param1 + 0x214) == 0) || (*(int *)(*(int *)(param1 + 0x214) + 4) != 4)) {
code_r0x810bc9b4:
      if (*(char *)(param1 + 0xc) == '\x01') {
        *(undefined1 *)(param1 + 0xc) = 0;
        iVar4 = *(int *)(*(int *)(param1 + 0x140) + 0x2c);
        if ((iVar4 != 0) && (iVar4 = *(int *)(iVar4 + 0x40), iVar4 != 0)) {
          *(undefined1 *)(iVar4 + 0x38) = 1;
        }
      }
      unnamed_function_732(*(undefined4 *)(param1 + 0x140),&pppppcStack_c,0);
    }
    else {
      uVar5 = (uint)cStack_1;
      if (-1 < (int)uVar5) {
        uStack_8 = uVar5;
      }
      if (5 < uStack_8) {
        ppppppcVar1 = (char ******)pppppcStack_c;
        if (-1 < (int)uVar5) {
          ppppppcVar1 = &pppppcStack_c;
        }
        ppppppcVar3 = ppppppcVar1;
        ppppppcVar2 = (char ******)((int)ppppppcVar1 + 6);
        while ((char ******)((int)ppppppcVar1 + 5) != ppppppcVar2) {
          for (; ppppppcVar2 = (char ******)((int)ppppppcVar3 + 5), *(char *)ppppppcVar2 == '_';
              ppppppcVar3 = (char ******)((int)ppppppcVar3 + -1)) {
            if ((((*(char *)(ppppppcVar3 + 1) == 'e') && (*(char *)((int)ppppppcVar3 + 3) == 'n'))
                && (*(char *)((int)ppppppcVar3 + 2) == 'o')) &&
               ((*(char *)((int)ppppppcVar3 + 1) == 'r' && (*(char *)ppppppcVar3 == 'd')))) {
              if ((ppppppcVar3 == (char ******)((int)ppppppcVar1 + 6)) ||
                 (ppppppcVar3 != ppppppcVar1)) goto code_r0x810bc99c;
              goto code_r0x810bc9b4;
            }
            if (ppppppcVar2 == (char ******)((int)ppppppcVar1 + 5)) goto code_r0x810bc99c;
          }
          ppppppcVar3 = (char ******)((int)ppppppcVar3 + -1);
        }
      }
code_r0x810bc99c:
      *(undefined1 *)(param1 + 0xc) = 1;
      unnamed_function_746(*(undefined4 *)(param1 + 0x140),&pppppcStack_c);
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(pppppcStack_c);
    }
  }
  return;
}



/* F14435   WASM index 14435  Address 0x810bca18 */

int unnamed_function_14435(int param1)

{
  int iVar1;
  
  if ((((uRam001dd774 & 1) == 0) || ((uRam001dd774 & 8) == 0)) ||
     (iVar1 = *(int *)(param1 + 0xf8), iVar1 == 0)) {
    iVar1 = *(int *)(param1 + 0x138);
  }
  return iVar1 + 0x30;
}



/* F14436   WASM index 14436  Address 0x810bca59 */

uint unnamed_function_14436(int param1)

{
  double dVar1;
  
  dVar1 = unnamed_function_14437(*(undefined4 *)(param1 + 0x264));
  return (uint)(dVar1 <= 50.0);
}



/* F14437   WASM index 14437  Address 0x810bca70 */

double unnamed_function_14437(int param1)

{
  double dVar1;
  int iVar2;
  undefined4 *puVar3;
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
  
  dVar1 = NAN;
  if (param1 != 0) {
    uStack_4 = 7;
    uStack_8 = 0x13c0a5;
    uStack_68 = 0x70013c0a5;
    iVar2 = unnamed_function_5358(param1,&uStack_68);
    if (iVar2 != 0) {
      uStack_34 = 7;
      uStack_38 = 0x13c0a5;
      auStack_58 = ZEXT816(0);
      _auStack_48 = ZEXT816(0);
      uStack_60 = 4;
      puVar3 = (undefined4 *)export::_Znwm(0x18);
      puVar3[5] = 0;
      *puVar3 = 0x1743b8;
      *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
      auStack_48._4_4_ = puVar3;
      auStack_48._0_4_ = puVar3 + 3;
      uStack_70 = CONCAT44(uStack_34,uStack_38);
      uStack_98 = CONCAT71(uStack_5f,uStack_60);
      auStack_90 = auStack_58;
      uStack_78 = uStack_40;
      uStack_80 = auStack_48;
      unnamed_function_5359(auStack_30,param1,&uStack_70,&uStack_98);
      dVar1 = unnamed_function_5753(auStack_30);
      if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)
         ) {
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
      if ((piStack_1c != (int *)0x0) &&
         (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar2 = piStack_1c[2];
        if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
        }
      }
    }
  }
  return dVar1;
}



/* F14438   WASM index 14438  Address 0x810bcca2 */

void unnamed_function_14438(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 *param1_00;
  undefined4 *puVar5;
  undefined1 auStack_40 [8];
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
  
  puVar3 = (undefined4 *)export::_Znwm(0x34);
  *puVar3 = 0x17439c;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 9) = ZEXT816(0);
  param1[1] = puVar3;
  puVar5 = puVar3 + 3;
  *param1 = puVar5;
  unnamed_function_13478(&pcStack_18,param2,param3,0,0);
  puVar3[1] = puVar3[1] + 1;
  iStack_1c = 0x1d7c90;
  uStack_20 = 0x39d3;
  puStack_28 = (undefined4 *)export::_Znwm(0xc);
  pcVar1 = pcStack_18;
  puStack_28[2] = puVar3;
  puStack_28[1] = puVar5;
  *puStack_28 = param2;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_14439(&puStack_28,auStack_40);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x14) == *(int *)(pcStack_18 + 0x18)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x10,&puStack_28);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_18 + 0x10) + *(int *)(pcStack_18 + 0x14) * 0x10);
      *puVar4 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar4 + 1) = uStack_20;
      *(int *)((int)puVar4 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar1 + 0x14) = (int)puVar4 - *(int *)(pcVar1 + 0x10) >> 4;
  }
  puVar3[1] = puVar3[1] + 1;
  iVar2 = 0x1d7ca0;
  iStack_2c = 0x1d7ca0;
  uStack_30 = 0x39d4;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar3;
  *param1_00 = puVar5;
  puStack_38 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0xf] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 4),*(undefined4 *)(pcStack_18 + 8));
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0xc);
        uStack_10 = *(undefined8 *)(pcStack_18 + 4);
      }
      unnamed_function_193(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x20) == *(int *)(pcStack_18 + 0x24)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x1c,&puStack_38);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_18 + 0x1c) + *(int *)(pcStack_18 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x1d7ca0;
      *puVar4 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar4 + 1) = 0x39d4;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcStack_18 + 0x20) = (int)puVar4 - *(int *)(pcStack_18 + 0x1c) >> 4;
    iVar2 = iStack_2c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_38);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
  }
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



/* F14439   WASM index 14439  Address 0x810bcfce */

void unnamed_function_14439(int *param1,undefined4 param2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int param2_00;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 auStack_d0 [2];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined1 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined1 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  char cStack_1d;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar2 = (int *)*param1;
  iVar3 = *piVar2;
  *(undefined4 *)(iVar3 + 0x18) = 0;
  *(undefined1 *)(iVar3 + 0x11) = 0;
  uVar4 = *(undefined4 *)(iVar3 + 0x140);
  cStack_1d = '\x06';
  uStack_28 = uRam00166bd4;
  uStack_24 = uRam00166bd8;
  uStack_22 = 0;
  unnamed_function_13499(auStack_d0,iVar3,&uStack_28);
  unnamed_function_732(uVar4,auStack_d0,0);
  if (uStack_c8._3_1_ < '\0') {
    unnamed_function_14769(auStack_d0[0]);
  }
  if (cStack_1d < '\0') {
    unnamed_function_14769(uStack_28);
  }
  param2_00 = *(int *)(iVar3 + 0x264);
  if (param2_00 != 0) {
    iVar3 = *(int *)(iVar3 + 0x138);
    uStack_a0 = *(undefined8 *)(iVar3 + 0x38);
    _auStack_90 = ZEXT816(0);
    uStack_c0 = 0;
    auStack_d0[0] = CONCAT31(auStack_d0[0]._1_3_,2);
    _auStack_b8 = ZEXT816(0);
    uStack_a8 = 2;
    uStack_80 = 2;
    uStack_98 = 0;
    uStack_c8 = -*(double *)(iVar3 + 0x30);
    uStack_78 = *(undefined8 *)(iVar3 + 0x40);
    _auStack_68 = ZEXT816(0);
    uStack_70 = 0;
    uStack_54 = 3;
    puStack_58 = auStack_d0;
    uStack_d8 = CONCAT44(3,puStack_58);
    unnamed_function_5755(auStack_50,&uStack_d8);
    uStack_e0 = uStack_30;
    auStack_f0 = auStack_40;
    auStack_100 = auStack_50;
    unnamed_function_13446(&uStack_28,param2_00,0x138844,auStack_100);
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
    piVar1 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar4 = auStack_68._4_4_;
    if (((int *)auStack_68._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
      iVar3 = *(int *)(uVar4 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar1 = uStack_70._4_4_;
    if ((uStack_70._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar3 = piStack_84[1], piStack_84[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar4 = auStack_90._4_4_;
    if (((int *)auStack_90._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
      iVar3 = *(int *)(uVar4 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar1 = uStack_98._4_4_;
    if ((uStack_98._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar3 = piStack_ac[1], piStack_ac[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar4 = auStack_b8._4_4_;
    if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
      iVar3 = *(int *)(uVar4 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar1 = uStack_c0._4_4_;
    if ((uStack_c0._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uStack_c0._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  unnamed_function_192(piVar2 + 1);
  return;
}



/* F14440   WASM index 14440  Address 0x810bd59f */

void unnamed_function_14440(int *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 param1_00;
  double param4;
  int iVar2;
  undefined1 auStack_1c [16];
  undefined8 uStack_c;
  char cStack_4;
  
  iVar2 = *(int *)(*param1 + 0x23c);
  if (iVar2 != 0) {
    uStack_c = 0;
    auStack_1c = ZEXT816(0);
    cStack_4 = '\x01';
    param1_00 = unnamed_function_7012(param2,0);
    param4 = unnamed_function_5753(param1_00);
    unnamed_function_13558(iVar2,auStack_1c,0,param4);
    if (((cStack_4 == '\x01') && (piVar1 = uStack_c._4_4_, uStack_c._4_4_ != (int *)0x0)) &&
       (iVar2 = uStack_c._4_4_[1], uStack_c._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c._4_4_ + 8) * 4))(uStack_c._4_4_);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F14441   WASM index 14441  Address 0x810bd660 */

void unnamed_function_14441(int *param1,undefined4 param2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  iVar5 = *param1;
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 4;
  uStack_30 = 0x1314fc;
  piStack_8 = piStack_4 + 3;
  pauVar4 = (undefined1 (*) [16])unnamed_function_7012(param2,0);
  uStack_58 = SUB168(*pauVar4,0);
  uStack_50 = SUB168(*pauVar4,8);
  uStack_48 = *(undefined4 *)pauVar4[1];
  iStack_44 = *(int *)(pauVar4[1] + 4);
  if (iStack_44 != 0) {
    *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
  }
  uStack_40 = *(undefined4 *)(pauVar4[1] + 8);
  iStack_3c = *(int *)(pauVar4[1] + 0xc);
  uVar1 = *(undefined8 *)(pauVar4[1] + 8);
  if (iStack_3c != 0) {
    *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
  }
  uStack_38 = *(undefined4 *)pauVar4[2];
  iStack_34 = *(int *)(pauVar4[2] + 4);
  if (iStack_34 != 0) {
    *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
  }
  uStack_68 = CONCAT44(uStack_2c,uStack_30);
  uStack_90 = uStack_58;
  auStack_88._8_4_ = uStack_48;
  auStack_88._0_8_ = uStack_50;
  auStack_88._12_4_ = iStack_44;
  auStack_78._8_4_ = uStack_38;
  auStack_78._0_8_ = uVar1;
  auStack_78._12_4_ = iStack_34;
  unnamed_function_7016(auStack_28,&uStack_68,&uStack_90);
  uStack_5c = 0x10;
  uStack_60 = 0x1411bf;
  uStack_98 = 0x10001411bf;
  unnamed_function_6993(&uStack_98,auStack_28);
  unnamed_function_13808(*(undefined4 *)(iVar5 + 0x184));
  piVar3 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  return;
}



/* F14442   WASM index 14442  Address 0x810bd8f2 */

void unnamed_function_14442(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  int *piStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xe;
  uStack_8 = 0x13cc23;
  iVar3 = *param1;
  uStack_18 = 0;
  auStack_28 = ZEXT816(0);
  auStack_30[0] = 5;
  piStack_c = (int *)export::_Znwm(0x18);
  piStack_c[5] = 0;
  *piStack_c = 0x174360;
  *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
  piStack_10 = piStack_c + 3;
  uStack_38 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_6993(&uStack_38,auStack_30);
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_28._12_4_;
  if (((int *)auStack_28._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(auStack_28._12_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  unnamed_function_13808(*(undefined4 *)(iVar3 + 0x184));
  return;
}



/* F14443   WASM index 14443  Address 0x810bdaa0 */

void unnamed_function_14443(int *param1,undefined4 param2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int *piStack_54;
  undefined8 uStack_50;
  int *piStack_48;
  int *piStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  iVar2 = *param1;
  *(undefined1 *)(iVar2 + 4) = 0;
  iVar2 = *(int *)(iVar2 + 0x250);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 4) == '\x01')) {
    uStack_50 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    piStack_54 = (int *)0x0;
    uStack_68 = 5;
    piStack_44 = (int *)export::_Znwm(0x18);
    piStack_44[5] = 0;
    *piStack_44 = 0x174360;
    *(undefined1 (*) [16])(piStack_44 + 1) = ZEXT816(0);
    uStack_6c = 2;
    uStack_70 = 0x138a35;
    uStack_90 = 0;
    uStack_98 = 3;
    piStack_48 = piStack_44 + 3;
    puStack_84 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_84 + 0x17) = 4;
    *puStack_84 = 0x174328;
    *(undefined8 *)(puStack_84 + 1) = 0;
    *(undefined1 *)(puStack_84 + 4) = 0;
    puStack_84[3] = 0x74697865;
    puStack_88 = puStack_84 + 3;
    auStack_80 = ZEXT816(0);
    auStack_c0 = ZEXT816(0);
    uStack_b0 = CONCAT44(uStack_6c,uStack_70);
    auStack_d8._1_7_ = uStack_97;
    auStack_d8[0] = uStack_98;
    auStack_d8._8_8_ = uStack_90;
    uStack_c8 = CONCAT44(puStack_84,puStack_88);
    unnamed_function_7016(&uStack_68,&uStack_b0,auStack_d8);
    auStack_a8._1_7_ = uStack_67;
    auStack_a8[0] = uStack_68;
    auStack_a8._8_8_ = uStack_60;
    if (piStack_54 != (int *)0x0) {
      piStack_54[1] = piStack_54[1] + 1;
    }
    if (uStack_50._4_4_ != (int *)0x0) {
      uStack_50._4_4_[1] = uStack_50._4_4_[1] + 1;
    }
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    uStack_14 = 0xf;
    uStack_18 = 0x130f53;
    piStack_1c = piStack_44;
    piStack_20 = piStack_48;
    piStack_24 = uStack_50._4_4_;
    uStack_28 = (undefined4)uStack_50;
    piStack_2c = piStack_54;
    uStack_30 = uStack_58;
    uStack_e0 = 0xf00130f53;
    auStack_40 = auStack_a8;
    unnamed_function_6993(&uStack_e0,auStack_40);
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
    piVar1 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xd) = 0;
    *puStack_c = CONCAT35(uRam0013477a,uRam00134775);
    *(ulonglong *)((int)puStack_c + 5) = CONCAT53(uRam0013477d,uRam0013477a);
    lStack_8 = -0x7fffffeffffffff3;
    unnamed_function_13671(&puStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
    *(undefined8 *)(iVar2 + 0x38) = 0;
    *(undefined4 *)(iVar2 + 0x30) = 10;
  }
  return;
}



/* F14444   WASM index 14444  Address 0x810bdf58 */

void unnamed_function_14444(int *param1,undefined4 param2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  double param1_00;
  byte bVar5;
  int *piVar6;
  undefined8 uStack_130;
  undefined8 uStack_128;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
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
  
  piVar6 = *(int **)(*param1 + 0x250);
  if (piVar6 != (int *)0x0) {
    uVar2 = unnamed_function_7012(param2,0);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      param1_00 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      param1_00 = (double)lVar4;
    }
    iVar3 = unnamed_function_5280(param1_00);
    if ((char)piVar6[1] == '\x01') {
      *(undefined2 *)((int)piVar6 + 0x1d) = 0;
      *(undefined1 *)(*piVar6 + 4) = 0;
      uVar2 = (undefined4)((ulonglong)param1_00 >> 0x20);
      unnamed_function_14300(1);
      unnamed_function_14299(piVar6);
      if (iVar3 - 5U < 4) {
        bVar5 = *(byte *)(iVar3 + 0x1d77eb);
      }
      else {
        bVar5 = 0xa3;
      }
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
      *(undefined1 *)((int)puStack_74 + 0x17) = 3;
      *puStack_74 = 0x174328;
      *(undefined8 *)(puStack_74 + 1) = 0;
      *(undefined1 *)((int)puStack_74 + 0xf) = 0;
      *(undefined1 *)((int)puStack_74 + 0xe) = uRam0012f0d3;
      *(undefined2 *)(puStack_74 + 3) = uRam0012f0d1;
      puStack_78 = puStack_74 + 3;
      auStack_70 = ZEXT816(0);
      auStack_e0 = ZEXT816(0);
      uStack_d0 = CONCAT44(uStack_5c,uStack_60);
      auStack_f8._1_7_ = uStack_87;
      auStack_f8[0] = uStack_88;
      auStack_f8._8_8_ = uStack_80;
      uStack_e8 = CONCAT44(puStack_74,puStack_78);
      unnamed_function_7016(&uStack_58,&uStack_d0,auStack_f8);
      uStack_8c = 4;
      uStack_90 = 0x145116;
      uStack_b8 = 2;
      dStack_120 = (double)bVar5;
      uStack_a8 = 0;
      auStack_a0 = ZEXT816(0);
      uStack_118 = 0;
      auStack_110 = ZEXT816(0);
      uStack_100 = 0x400145116;
      uStack_128 = CONCAT71(uStack_b7,2);
      dStack_b0 = dStack_120;
      unnamed_function_7016(&uStack_58,&uStack_100,&uStack_128);
      auStack_c8._1_7_ = uStack_57;
      auStack_c8[0] = uStack_58;
      auStack_c8._8_8_ = uStack_50;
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
      uStack_130 = 0xf00130f53;
      auStack_30 = auStack_c8;
      unnamed_function_6993(&uStack_130,auStack_30);
      piVar6 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)
         ) {
        uVar1 = CONCAT44(uVar2,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piVar6[2];
        if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar6);
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar6 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piVar6[2];
        if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar6);
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar6 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piVar6[2];
        if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar6);
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar6 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piVar6[2];
        if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar6);
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar6 = uStack_40._4_4_;
      if ((uStack_40._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,uStack_40._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piVar6[2];
        if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar6);
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar6 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(CONCAT44(uVar2,piStack_44));
        iVar3 = piVar6[2];
        if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
    }
  }
  return;
}



/* F14445   WASM index 14445  Address 0x810be495 */

void unnamed_function_14445(int *param1,undefined4 param2)

{
  char *pcVar1;
  undefined4 param2_00;
  int iVar2;
  undefined1 auStack_30 [40];
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  iVar2 = *param1;
  *(undefined1 *)(iVar2 + 4) = 0;
  if ((*(char *)(iVar2 + 2) == '\0') &&
     (pcVar1 = (char *)unnamed_function_7012(param2,0), *pcVar1 == '\x05')) {
    if (*(int *)(iVar2 + 0x20c) != 0) {
      unnamed_function_14402(*(int *)(iVar2 + 0x20c));
    }
    param2_00 = unnamed_function_7012(param2,0);
    unnamed_function_5459(auStack_30,param2_00);
    unnamed_function_14438(auStack_8,iVar2,auStack_30);
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piStack_4[2];
      if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  return;
}



/* F14446   WASM index 14446  Address 0x810be54a */

void unnamed_function_14446(undefined4 param1,undefined4 param2)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  uint uVar7;
  undefined4 uVar8;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined1 uStack_58;
  undefined8 uStack_50;
  int *piStack_48;
  int *piStack_44;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if ((uRam001dd72c >> 0x14 & 1) != 0) {
    uStack_70 = 0;
    uStack_78 = 0x3ff0000000000000;
    auStack_80[0] = 2;
    _auStack_68 = ZEXT816(0);
    uVar3 = unnamed_function_7012(param2,0);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      param1_00 = unnamed_function_5753(uVar3);
    }
    else {
      lVar6 = unnamed_function_5751(uVar3);
      param1_00 = (double)lVar6;
    }
    iVar4 = unnamed_function_5280(param1_00);
    uStack_50 = 0;
    uStack_58 = 3;
    uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
    piStack_44 = (int *)export::_Znwm(0x18);
    *piStack_44 = 0x174328;
    piStack_44[1] = 0;
    piStack_44[2] = 0;
    uVar7 = 0x28;
    if (iVar4 != 1) {
      uVar7 = 0x32;
    }
    iVar5 = export::_Znwm((uVar7 & 0x30) + 0x10);
    piStack_44[5] = (uVar7 & 0x30) + 0x80000010;
    piStack_44[4] = uVar7;
    piStack_44[3] = iVar5;
    if (uVar7 != 0) {
      uVar8 = 0x16d75b;
      if (iVar4 != 1) {
        uVar8 = 0x16d784;
      }
      memory_copy(0,0,uVar7,uVar8,iVar5);
    }
    *(undefined1 *)(uVar7 + iVar5) = 0;
    uStack_2c = 2;
    piStack_48 = piStack_44 + 3;
    _auStack_40 = ZEXT816(0);
    puStack_30 = auStack_80;
    uStack_88 = CONCAT44(2,puStack_30);
    unnamed_function_5755(auStack_28,&uStack_88);
    unnamed_function_14301(0x133c5a,0x13fb5d,auStack_28);
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      uVar2 = CONCAT44(uVar3,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piStack_4[2];
      if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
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
    piVar1 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar8 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_40._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar8 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar8 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar8 = auStack_68._4_4_;
    if (((int *)auStack_68._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_68._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar8 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar8 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_70._4_4_;
    if ((uStack_70._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_70._4_4_))
      ;
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F14447   WASM index 14447  Address 0x810be9ad */

void unnamed_function_14447(undefined4 param1,undefined4 param2)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined1 auStack_1c [11];
  undefined1 uStack_11;
  undefined8 uStack_10;
  int iStack_8;
  
  pcVar1 = (char *)unnamed_function_7012(param2,0);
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
  unnamed_function_13671(&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F14448   WASM index 14448  Address 0x810bea42 */

void unnamed_function_14448(int *param1,undefined4 param2)

{
  undefined4 param1_00;
  double dVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  
  dVar5 = 0.0;
  iVar2 = *(int *)(*param1 + 0x234);
  param1_00 = unnamed_function_7012(param2,0);
  dVar1 = unnamed_function_5753(param1_00);
  dVar4 = dVar1 / 1000.0;
  if (dVar1 <= 0.0) {
    dVar4 = 0.0;
  }
  *(double *)(iVar2 + 0x50) = dVar4;
  *(double *)(iVar2 + 0x60) = dVar4;
  if (dVar4 <= 0.0) {
    *(undefined8 *)(iVar2 + 0x10) = 0;
    iVar3 = 0x58;
  }
  else {
    dVar5 = *(double *)(iVar2 + 0x58);
    if (dVar4 < dVar5) {
      *(double *)(iVar2 + 0x58) = dVar4;
      dVar5 = dVar4;
    }
    dVar5 = dVar4 - dVar5;
    iVar3 = 0x10;
  }
  *(double *)(iVar3 + iVar2) = dVar5;
  return;
}



/* F14449   WASM index 14449  Address 0x810bead1 */

void unnamed_function_14449(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double dVar4;
  int iVar5;
  double dVar6;
  
  iVar5 = *(int *)(*param1 + 0x234);
  uVar1 = unnamed_function_7012(param2,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar3;
  }
  iVar2 = unnamed_function_5280(dVar4);
  uVar1 = unnamed_function_7012(param2,1);
  dVar4 = unnamed_function_5753(uVar1);
  if (0.0 < *(double *)(iVar5 + 8)) {
    *(undefined8 *)(iVar5 + 0x18) = 0xffffffff;
    *(undefined8 *)(iVar5 + 8) = 0;
  }
  *(undefined4 *)(iVar5 + 0x6c) = 0;
  if (iVar2 == 1) {
    dVar6 = dVar4 / 1000.0;
    if (dVar4 <= 0.0) {
      dVar6 = 0.0;
    }
    dVar4 = *(double *)(iVar5 + 0x60);
    if (dVar4 < dVar6) {
      *(double *)(iVar5 + 0x60) = dVar6;
      dVar4 = dVar6;
    }
    *(double *)(iVar5 + 0x50) = dVar4;
    *(double *)(iVar5 + 0x10) = dVar6;
    *(double *)(iVar5 + 0x58) = dVar4 - dVar6;
  }
  else {
    *(undefined8 *)(iVar5 + 0x10) = 0;
    *(undefined1 (*) [16])(iVar5 + 0x50) = ZEXT816(0);
  }
  return;
}



/* F14450   WASM index 14450  Address 0x810bebb9 */

void unnamed_function_14450(int *param1,undefined4 param2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 param1_00;
  undefined4 uStack_8;
  int *piStack_4;
  
  piVar2 = (int *)*param1;
  iVar3 = *piVar2;
  param1_00 = *(undefined4 *)(iVar3 + 0x114);
  iVar3 = *(int *)(iVar3 + 0x140);
  uStack_8 = *(undefined4 *)(iVar3 + 0x10);
  piStack_4 = *(int **)(iVar3 + 0x14);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  unnamed_function_3672(param1_00,&uStack_8);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_192(piVar2 + 1);
  return;
}



/* F14451   WASM index 14451  Address 0x810bec71 */

void unnamed_function_14451(undefined4 param1)

{
  if (iRam001f5428 < 0) {
    unnamed_function_14769(uRam001f5420);
  }
  return;
}



/* F14452_ZNSt3__26__sortIRNS_6__lessIccEEPcEEvT0_S5_T   WASM index 14452  Address 0x810bec96 */

void export::_ZNSt3__26__sortIRNS_6__lessIccEEPcEEvT0_S5_T_(int param1,int param2,undefined4 param3)

{
  int iVar1;
  
  if (param1 != param2) {
    iVar1 = clz(param2 - param1);
    unnamed_function_14453(param1,param2,iVar1 << 1 ^ 0x3e,1);
  }
  return;
}



/* F14453   WASM index 14453  Address 0x810becb7 */

void unnamed_function_14453(byte *param1,byte *param2,int param3,uint param4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte *pbVar14;
  byte *pbStack_c;
  char cStack_8;
  
code_r0x810becd1:
  do {
    pbVar5 = param1;
    uVar3 = (int)param2 - (int)pbVar5;
    if (uVar3 == 0) {
      return;
    }
    if (uVar3 == 1) {
      return;
    }
    if (uVar3 == 2) {
      bVar10 = param2[-1];
      bVar11 = *pbVar5;
      if ((char)bVar11 <= (char)bVar10) {
        return;
      }
      *pbVar5 = bVar10;
      param2[-1] = bVar11;
      return;
    }
    if (uVar3 == 3) {
      pbVar4 = param2 + -1;
      bVar10 = pbVar5[1];
      bVar11 = *pbVar4;
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar4 = bVar9;
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      pbVar5[1] = bVar10;
      bVar10 = *pbVar4;
      bVar11 = *pbVar5;
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar4 = bVar9;
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      bVar11 = pbVar5[1];
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      pbVar5[1] = bVar9;
      bVar9 = *pbVar5;
      if ((char)bVar11 <= (char)bVar10) {
        bVar9 = bVar11;
      }
      *pbVar5 = bVar9;
      return;
    }
    if (uVar3 == 4) {
      bVar10 = *pbVar5;
      bVar11 = pbVar5[2];
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      pbVar5[2] = bVar9;
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      *pbVar5 = bVar10;
      pbVar4 = param2 + -1;
      bVar10 = pbVar5[1];
      bVar11 = *pbVar4;
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar4 = bVar9;
      bVar9 = *pbVar5;
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      bVar11 = bVar9;
      if ((char)bVar9 <= (char)bVar10) {
        bVar11 = bVar10;
      }
      pbVar5[1] = bVar11;
      if ((char)bVar10 <= (char)bVar9) {
        bVar9 = bVar10;
      }
      *pbVar5 = bVar9;
      bVar10 = pbVar5[2];
      bVar11 = *pbVar4;
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar4 = bVar9;
      bVar9 = pbVar5[1];
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      bVar11 = bVar9;
      if ((char)bVar9 <= (char)bVar10) {
        bVar11 = bVar10;
      }
      pbVar5[2] = bVar11;
      if ((char)bVar10 <= (char)bVar9) {
        bVar9 = bVar10;
      }
      pbVar5[1] = bVar9;
      return;
    }
    if (uVar3 == 5) {
      bVar10 = *pbVar5;
      bVar11 = pbVar5[1];
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      pbVar5[1] = bVar9;
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      *pbVar5 = bVar10;
      pbVar4 = param2 + -1;
      bVar10 = pbVar5[3];
      bVar11 = *pbVar4;
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar4 = bVar9;
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      pbVar5[3] = bVar10;
      bVar10 = *pbVar4;
      bVar11 = pbVar5[2];
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar4 = bVar9;
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      bVar11 = pbVar5[3];
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      pbVar5[3] = bVar9;
      bVar9 = pbVar5[2];
      if ((char)bVar11 <= (char)bVar10) {
        bVar9 = bVar11;
      }
      pbVar5[2] = bVar9;
      bVar10 = pbVar5[1];
      bVar11 = *pbVar4;
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar4 = bVar9;
      bVar9 = pbVar5[3];
      bVar13 = *pbVar5;
      bVar12 = bVar9;
      if ((char)bVar9 <= (char)bVar13) {
        bVar12 = bVar13;
      }
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      bVar11 = bVar12;
      if ((char)bVar12 <= (char)bVar10) {
        bVar11 = bVar10;
      }
      pbVar5[3] = bVar11;
      bVar11 = pbVar5[2];
      if ((char)bVar13 <= (char)bVar9) {
        bVar9 = bVar13;
      }
      if ((char)bVar11 <= (char)bVar9) {
        bVar13 = bVar11;
      }
      *pbVar5 = bVar13;
      if ((char)bVar10 <= (char)bVar12) {
        bVar12 = bVar10;
      }
      if ((char)bVar9 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      bVar11 = bVar12;
      if ((char)bVar12 <= (char)bVar9) {
        bVar11 = bVar9;
      }
      pbVar5[2] = bVar11;
      if ((char)bVar9 <= (char)bVar12) {
        bVar10 = bVar9;
      }
      pbVar5[1] = bVar10;
      return;
    }
    if ((int)uVar3 < 0x18) {
      pbVar4 = pbVar5 + 1;
      if ((param4 & 1) == 0) {
        if (pbVar5 == param2 || pbVar4 == param2) {
          return;
        }
        pbVar6 = pbVar4;
        pbVar7 = pbVar5;
        if (((int)pbVar5 - (int)param2 & 1U) == 0) {
          bVar10 = pbVar5[1];
          bVar11 = *pbVar5;
          if ((char)bVar10 < (char)bVar11) {
            do {
              *pbVar6 = bVar11;
              pbVar7 = pbVar6 + -2;
              pbVar6 = pbVar6 + -1;
              bVar11 = *pbVar7;
            } while ((char)bVar10 < (char)bVar11);
            *pbVar6 = bVar10;
          }
          pbVar6 = pbVar5 + 2;
          pbVar7 = pbVar4;
        }
        if (pbVar5 == param2 + -2) {
          return;
        }
        pbVar5 = pbVar6 + 1;
        do {
          bVar10 = *pbVar6;
          bVar11 = *pbVar7;
          pbVar4 = pbVar6;
          if ((char)bVar10 < (char)bVar11) {
            do {
              pbVar14 = pbVar7;
              *pbVar4 = bVar11;
              bVar11 = pbVar14[-1];
              pbVar7 = pbVar14 + -1;
              pbVar4 = pbVar14;
            } while ((char)bVar10 < (char)bVar11);
            *pbVar14 = bVar10;
          }
          bVar10 = pbVar6[1];
          bVar11 = *pbVar6;
          pbVar4 = pbVar5;
          if ((char)bVar10 < (char)bVar11) {
            do {
              *pbVar4 = bVar11;
              pbVar7 = pbVar4 + -2;
              pbVar4 = pbVar4 + -1;
              bVar11 = *pbVar7;
            } while ((char)bVar10 < (char)bVar11);
            *pbVar4 = bVar10;
          }
          pbVar7 = pbVar6 + 1;
          pbVar5 = pbVar5 + 2;
          pbVar6 = pbVar6 + 2;
        } while (param2 != pbVar6);
        return;
      }
      if (pbVar5 == param2 || pbVar4 == param2) {
        return;
      }
      iVar1 = 0;
      pbVar6 = pbVar5;
      do {
        pbVar7 = pbVar4;
        bVar10 = *pbVar7;
        if ((char)bVar10 < (char)*pbVar6) {
          *pbVar7 = *pbVar6;
          iVar2 = iVar1;
          pbVar4 = pbVar5;
          if (pbVar5 != pbVar6) {
            do {
              pbVar4 = pbVar5 + iVar2;
              if ((char)pbVar4[-1] <= (char)bVar10) break;
              *pbVar4 = pbVar4[-1];
              iVar2 = iVar2 + -1;
              pbVar4 = pbVar5;
            } while (iVar2 != 0);
          }
          *pbVar4 = bVar10;
        }
        iVar1 = iVar1 + 1;
        pbVar4 = pbVar7 + 1;
        pbVar6 = pbVar7;
        if (param2 == pbVar7 + 1) {
          return;
        }
      } while( true );
    }
    if (param3 == 0) {
      if (pbVar5 == param2) {
        return;
      }
      unnamed_function_14454(pbVar5,param2,param2);
      return;
    }
    pbVar4 = pbVar5 + (uVar3 >> 1);
    pbVar6 = param2 + -1;
    bVar10 = *pbVar6;
    if (uVar3 < 0x81) {
      bVar11 = *pbVar5;
      bVar9 = bVar11;
      if ((char)bVar11 <= (char)bVar10) {
        bVar9 = bVar10;
      }
      *pbVar6 = bVar9;
      if ((char)bVar10 <= (char)bVar11) {
        bVar11 = bVar10;
      }
      *pbVar5 = bVar11;
      bVar10 = *pbVar6;
      bVar11 = *pbVar4;
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar6 = bVar9;
      bVar9 = *pbVar5;
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      bVar11 = *pbVar4;
      if ((char)bVar9 <= (char)bVar10) {
        bVar11 = bVar9;
      }
      *pbVar4 = bVar11;
      bVar11 = *pbVar5;
      if ((char)bVar9 <= (char)bVar10) {
        bVar11 = bVar10;
      }
      *pbVar5 = bVar11;
    }
    else {
      bVar11 = *pbVar4;
      bVar9 = bVar11;
      if ((char)bVar11 <= (char)bVar10) {
        bVar9 = bVar10;
      }
      *pbVar6 = bVar9;
      if ((char)bVar10 <= (char)bVar11) {
        bVar11 = bVar10;
      }
      *pbVar4 = bVar11;
      bVar10 = *pbVar6;
      bVar11 = *pbVar5;
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar6 = bVar9;
      bVar9 = *pbVar4;
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      bVar11 = *pbVar5;
      if ((char)bVar9 <= (char)bVar10) {
        bVar11 = bVar9;
      }
      *pbVar5 = bVar11;
      bVar11 = *pbVar4;
      if ((char)bVar9 <= (char)bVar10) {
        bVar11 = bVar10;
      }
      *pbVar4 = bVar11;
      pbVar7 = param2 + -2;
      pbVar14 = pbVar4 + -1;
      bVar10 = *pbVar14;
      bVar11 = *pbVar7;
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar7 = bVar9;
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      *pbVar14 = bVar10;
      bVar10 = *pbVar7;
      bVar11 = pbVar5[1];
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar7 = bVar9;
      bVar9 = *pbVar14;
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      bVar11 = pbVar5[1];
      if ((char)bVar9 <= (char)bVar10) {
        bVar11 = bVar9;
      }
      pbVar5[1] = bVar11;
      bVar11 = *pbVar14;
      if ((char)bVar9 <= (char)bVar10) {
        bVar11 = bVar10;
      }
      *pbVar14 = bVar11;
      pbVar7 = param2 + -3;
      bVar10 = pbVar4[1];
      bVar11 = *pbVar7;
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar7 = bVar9;
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      pbVar4[1] = bVar10;
      bVar10 = *pbVar7;
      bVar11 = pbVar5[2];
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar7 = bVar9;
      bVar9 = pbVar4[1];
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      bVar11 = pbVar5[2];
      if ((char)bVar9 <= (char)bVar10) {
        bVar11 = bVar9;
      }
      pbVar5[2] = bVar11;
      bVar11 = *pbVar14;
      bVar13 = *pbVar4;
      bVar12 = pbVar4[1];
      if ((char)bVar9 <= (char)bVar10) {
        bVar12 = bVar10;
      }
      bVar10 = bVar13;
      if ((char)bVar12 <= (char)bVar13) {
        bVar10 = bVar12;
      }
      bVar9 = bVar11;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar10;
      }
      *pbVar14 = bVar9;
      if ((char)bVar13 <= (char)bVar12) {
        bVar13 = bVar12;
      }
      bVar9 = bVar13;
      if ((char)bVar11 <= (char)bVar13) {
        bVar9 = bVar11;
      }
      if ((char)bVar10 <= (char)bVar11) {
        bVar10 = bVar9;
      }
      *pbVar4 = bVar10;
      bVar9 = *pbVar5;
      *pbVar5 = bVar10;
      if ((char)bVar13 <= (char)bVar11) {
        bVar13 = bVar11;
      }
      pbVar4[1] = bVar13;
      *pbVar4 = bVar9;
    }
    param3 = param3 + -1;
    param1 = pbVar5;
    if ((param4 & 1) == 0) {
      bVar10 = *pbVar5;
      iVar1 = (int)(char)bVar10;
      if (iVar1 <= (char)pbVar5[-1]) {
        if (iVar1 < (char)*pbVar6) {
          do {
            param1 = param1 + 1;
          } while ((char)*param1 <= iVar1);
        }
        else {
          do {
            param1 = param1 + 1;
            if (param2 <= param1) break;
          } while ((char)*param1 <= iVar1);
        }
        pbVar4 = param2;
        if (param1 < param2) {
          do {
            pbVar4 = pbVar4 + -1;
          } while (iVar1 < (char)*pbVar4);
        }
        if (param1 < pbVar4) {
          uVar8 = (uint)*pbVar4;
          uVar3 = (uint)*param1;
          do {
            *param1 = (byte)uVar8;
            *pbVar4 = (byte)uVar3;
            do {
              param1 = param1 + 1;
              uVar3 = (uint)(char)*param1;
            } while ((int)uVar3 <= iVar1);
            do {
              pbVar4 = pbVar4 + -1;
              uVar8 = (uint)(char)*pbVar4;
            } while (iVar1 < (int)uVar8);
          } while (param1 < pbVar4);
        }
        pbVar4 = param1 + -1;
        if (pbVar4 != pbVar5) {
          *pbVar5 = *pbVar4;
        }
        *pbVar4 = bVar10;
        param4 = 0;
        goto code_r0x810becd1;
      }
    }
    unnamed_function_14455(&pbStack_c,pbVar5,param2);
    pbVar4 = pbStack_c;
    if (cStack_8 == '\x01') {
      iVar1 = unnamed_function_14456(pbVar5,pbStack_c);
      iVar2 = unnamed_function_14456(pbVar4 + 1,param2);
      if (iVar2 == 0) {
        param1 = pbVar4 + 1;
        if (iVar1 == 0) goto code_r0x810bf50c;
      }
      else {
        param2 = pbVar4;
        if (iVar1 != 0) {
          return;
        }
      }
    }
    else {
code_r0x810bf50c:
      unnamed_function_14453(pbVar5,pbVar4,param3,param4 & 1);
      param4 = 0;
      param1 = pbVar4 + 1;
    }
  } while( true );
}



/* F14454   WASM index 14454  Address 0x810bf530 */

void unnamed_function_14454(char *param1,char *param2,char *param3)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  char *pcVar4;
  uint uVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  uint uVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  
  if (param1 != param2) {
    uVar8 = (int)param2 - (int)param1;
    if (1 < (int)uVar8) {
      iVar10 = uVar8 + (uVar8 & 1);
      iVar9 = iVar10 + -1;
      if ((0 < iVar9) && (iVar9 != 1)) {
        uVar13 = iVar10 - 3U >> 1;
        uVar5 = uVar13;
        do {
          if (uVar5 <= uVar13) {
            uVar17 = uVar5 * 2 | 1;
            uVar17 = uVar17 + (param1[uVar17] < param1[uVar5 * 2 + 2]);
            cVar7 = param1[uVar17];
            cVar6 = param1[uVar5];
            uVar15 = uVar5;
            if (cVar6 <= cVar7) {
              do {
                uVar11 = uVar17;
                param1[uVar15] = cVar7;
                if ((int)uVar13 < (int)uVar11) break;
                uVar17 = uVar11 * 2 | 1;
                uVar17 = uVar17 + (param1[uVar17] < param1[uVar11 * 2 + 2]);
                cVar7 = param1[uVar17];
                uVar15 = uVar11;
              } while (cVar6 <= cVar7);
              param1[uVar11] = cVar6;
            }
          }
          bVar3 = 0 < (int)uVar5;
          uVar5 = uVar5 - 1;
        } while (bVar3);
      }
      uVar5 = uVar8 - 2 >> 1;
      cVar7 = param1[uVar5];
      cVar6 = param2[-1];
      pcVar12 = param1 + uVar5;
      pcVar14 = param2 + -1;
      if (cVar7 < cVar6) {
        do {
          pcVar4 = pcVar12;
          *pcVar14 = cVar7;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1 >> 1;
          cVar7 = param1[uVar5];
          pcVar12 = param1 + uVar5;
          pcVar14 = pcVar4;
        } while (cVar7 < cVar6);
        *pcVar4 = cVar6;
      }
    }
    if (param3 != param2) {
      pcVar12 = param2;
      do {
        cVar7 = *pcVar12;
        iVar10 = (int)cVar7;
        if (iVar10 < *param1) {
          *pcVar12 = *param1;
          *param1 = cVar7;
          if (1 < (int)uVar8) {
            uVar17 = (uint)param1[1];
            uVar13 = 1;
            uVar5 = uVar17;
            if (uVar8 != 2) {
              uVar15 = (uint)param1[2];
              if ((int)uVar17 <= (int)uVar15) {
                uVar5 = uVar15;
              }
              uVar13 = 2;
              if ((int)uVar15 <= (int)uVar17) {
                uVar13 = 1;
              }
            }
            if (iVar10 <= (int)uVar5) {
              uVar17 = 0;
              do {
                uVar15 = uVar13;
                param1[uVar17] = (char)uVar5;
                if ((int)(uVar8 - 2 >> 1) < (int)uVar15) break;
                uVar17 = uVar15 * 2 | 1;
                uVar13 = uVar15 * 2 + 2;
                if ((int)uVar13 < (int)uVar8) {
                  uVar11 = (uint)param1[uVar17];
                  uVar16 = (uint)param1[uVar13];
                  uVar5 = uVar11;
                  if ((int)uVar11 <= (int)uVar16) {
                    uVar5 = uVar16;
                  }
                  if ((int)uVar16 <= (int)uVar11) {
                    uVar13 = uVar17;
                  }
                }
                else {
                  uVar5 = (uint)(byte)param1[uVar17];
                  uVar13 = uVar17;
                }
                uVar17 = uVar15;
              } while (iVar10 <= (char)uVar5);
              param1[uVar15] = cVar7;
            }
          }
        }
        pcVar12 = pcVar12 + 1;
      } while (pcVar12 != param3);
    }
    if (1 < (int)uVar8) {
      do {
        cVar7 = *param1;
        uVar5 = 0;
        pcVar12 = param1;
        do {
          uVar13 = uVar5 * 2 | 1;
          pcVar14 = pcVar12 + uVar5 + 1;
          uVar17 = uVar5 * 2 + 2;
          if ((int)uVar17 < (int)uVar8) {
            cVar1 = *pcVar14;
            cVar2 = pcVar12[uVar5 + 2];
            cVar6 = cVar1;
            if (cVar1 <= cVar2) {
              cVar6 = cVar2;
            }
            pcVar4 = pcVar12 + uVar5 + 2;
            uVar5 = uVar17;
            if (cVar2 <= cVar1) {
              pcVar4 = pcVar14;
              uVar5 = uVar13;
            }
          }
          else {
            cVar6 = *pcVar14;
            pcVar4 = pcVar14;
            uVar5 = uVar13;
          }
          *pcVar12 = cVar6;
          pcVar12 = pcVar4;
        } while ((int)uVar5 <= (int)(uVar8 - 2 >> 1));
        param2 = param2 + -1;
        if (param2 == pcVar4) {
          *pcVar4 = cVar7;
        }
        else {
          *pcVar4 = *param2;
          *param2 = cVar7;
          if (1 < (int)(pcVar4 + (1 - (int)param1))) {
            uVar5 = (uint)(pcVar4 + (-1 - (int)param1)) >> 1;
            cVar7 = param1[uVar5];
            cVar6 = *pcVar4;
            pcVar12 = param1 + uVar5;
            if (cVar7 < cVar6) {
              do {
                pcVar14 = pcVar12;
                *pcVar4 = cVar7;
                if (uVar5 == 0) break;
                uVar5 = uVar5 - 1 >> 1;
                cVar7 = param1[uVar5];
                pcVar4 = pcVar14;
                pcVar12 = param1 + uVar5;
              } while (cVar7 < cVar6);
              *pcVar14 = cVar6;
            }
          }
        }
        bVar3 = 2 < (int)uVar8;
        uVar8 = uVar8 - 1;
      } while (bVar3);
    }
  }
  return;
}



/* F14455   WASM index 14455  Address 0x810bf8d3 */

void unnamed_function_14455(undefined4 *param1,char *param2,char *param3)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  uVar15 = 0;
  uVar6 = 0;
  cVar1 = *param2;
  pcVar9 = param2;
  if (cVar1 < param3[-1]) {
    do {
      pcVar9 = pcVar9 + 1;
    } while (*pcVar9 <= cVar1);
  }
  else {
    do {
      pcVar9 = pcVar9 + 1;
      if (param3 <= pcVar9) break;
    } while (*pcVar9 <= cVar1);
  }
  if (pcVar9 < param3) {
    do {
      param3 = param3 + -1;
    } while (cVar1 < *param3);
  }
  bVar3 = param3 <= pcVar9;
  if (!bVar3) {
    cVar2 = *pcVar9;
    *pcVar9 = *param3;
    *param3 = cVar2;
    pcVar9 = pcVar9 + 1;
  }
  pcVar7 = param3 + -1;
  iVar8 = (int)pcVar7 - (int)pcVar9;
  if (iVar8 < 0x7f) {
    bVar4 = true;
code_r0x810bfb07:
    uVar11 = (iVar8 + 1) / 2;
    uVar10 = (iVar8 + 1) - uVar11;
code_r0x810bfb37:
    uVar16 = uVar11;
    uVar12 = uVar10;
    if ((int)uVar11 < 1) {
      uVar6 = 0;
    }
    else {
      uVar14 = (ulonglong)uVar11 & 3;
      uVar6 = 0;
      uVar5 = 0;
      pcVar13 = pcVar9;
      if (3 < uVar11) {
        do {
          uVar6 = (ulonglong)(cVar1 <= *pcVar13) << (uVar5 & 0x3f) | uVar6 |
                  (ulonglong)(cVar1 <= pcVar13[1]) << (uVar5 + 1 & 0x3f) |
                  (ulonglong)(cVar1 <= pcVar13[2]) << (uVar5 + 2 & 0x3f) |
                  (ulonglong)(cVar1 <= pcVar13[3]) << (uVar5 + 3 & 0x3f);
          pcVar13 = pcVar13 + 4;
          uVar5 = uVar5 + 4;
        } while (uVar5 != ((ulonglong)uVar11 & 0x7ffffffc));
        if ((uVar11 & 3) == 0) goto code_r0x810bfc09;
      }
      do {
        uVar6 = (ulonglong)(cVar1 <= *pcVar13) << (uVar5 & 0x3f) | uVar6;
        uVar5 = uVar5 + 1;
        pcVar13 = pcVar13 + 1;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
    }
  }
  else {
    do {
      if (uVar6 == 0) {
        uVar6 = 0;
        uVar5 = 0;
        pcVar13 = pcVar9;
        do {
          uVar6 = (ulonglong)(cVar1 <= *pcVar13) << (uVar5 & 0x3f) | uVar6 |
                  (ulonglong)(cVar1 <= pcVar13[1]) << (uVar5 + 1 & 0x3f) |
                  (ulonglong)(cVar1 <= pcVar13[2]) << (uVar5 + 2 & 0x3f) |
                  (ulonglong)(cVar1 <= pcVar13[3]) << (uVar5 + 3 & 0x3f);
          pcVar13 = pcVar13 + 4;
          uVar5 = uVar5 + 4;
        } while (uVar5 != 0x40);
      }
      if (uVar15 == 0) {
        uVar15 = 0;
        uVar5 = 0;
        pcVar13 = pcVar7;
        do {
          uVar15 = (ulonglong)(*pcVar13 < cVar1) << (uVar5 & 0x3f) | uVar15 |
                   (ulonglong)(pcVar13[-1] < cVar1) << (uVar5 + 1 & 0x3f) |
                   (ulonglong)(pcVar13[-2] < cVar1) << (uVar5 + 2 & 0x3f) |
                   (ulonglong)(pcVar13[-3] < cVar1) << (uVar5 + 3 & 0x3f);
          pcVar13 = pcVar13 + -4;
          uVar5 = uVar5 + 4;
        } while (uVar5 != 0x40);
      }
      for (; uVar6 != 0; uVar6 = uVar6 - 1 & uVar6) {
        if (uVar15 == 0) {
          uVar15 = 0;
          iVar8 = -0x40;
          goto code_r0x810bfae6;
        }
        uVar18 = ctz(uVar6);
        cVar2 = pcVar9[(int)uVar18];
        uVar17 = ctz(uVar15);
        pcVar9[(int)uVar18] = pcVar7[-(int)uVar17];
        pcVar7[-(int)uVar17] = cVar2;
        uVar15 = uVar15 - 1 & uVar15;
      }
      pcVar9 = pcVar9 + 0x40;
      uVar6 = 0;
      iVar8 = -0x40;
      if (uVar15 != 0) {
        iVar8 = 0;
      }
code_r0x810bfae6:
      pcVar7 = pcVar7 + iVar8;
      iVar8 = (int)pcVar7 - (int)pcVar9;
    } while (0x7e < iVar8);
    bVar4 = uVar15 == 0;
    if (uVar15 == 0 && uVar6 == 0) goto code_r0x810bfb07;
    uVar10 = 0x40;
    uVar11 = iVar8 - 0x3f;
    uVar16 = 0x40;
    uVar12 = uVar11;
    if (uVar6 == 0) goto code_r0x810bfb37;
  }
code_r0x810bfc09:
  if ((bVar4) && (0 < (int)uVar12)) {
    uVar14 = (ulonglong)uVar12 & 3;
    uVar15 = 0;
    uVar5 = 0;
    pcVar13 = pcVar7;
    if (3 < uVar12) {
      do {
        uVar15 = (ulonglong)(*pcVar13 < cVar1) << (uVar5 & 0x3f) | uVar15 |
                 (ulonglong)(pcVar13[-1] < cVar1) << (uVar5 + 1 & 0x3f) |
                 (ulonglong)(pcVar13[-2] < cVar1) << (uVar5 + 2 & 0x3f) |
                 (ulonglong)(pcVar13[-3] < cVar1) << (uVar5 + 3 & 0x3f);
        pcVar13 = pcVar13 + -4;
        uVar5 = uVar5 + 4;
      } while (uVar5 != ((ulonglong)uVar12 & 0x7ffffffc));
      if ((uVar12 & 3) == 0) goto joined_r0x810bfcdf;
    }
    do {
      uVar15 = (ulonglong)(*pcVar13 < cVar1) << (uVar5 & 0x3f) | uVar15;
      uVar5 = uVar5 + 1;
      pcVar13 = pcVar13 + -1;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
joined_r0x810bfcdf:
  do {
    if (uVar6 == 0) {
      pcVar13 = pcVar9 + uVar16;
      while (uVar15 != 0) {
        uVar6 = clz(uVar15);
        uVar15 = 0x7fffffffffffffffU >> (uVar6 & 0x3f) & uVar15;
        pcVar9 = pcVar7 + (int)uVar6 + -0x3f;
        if (pcVar9 != pcVar13) {
          cVar2 = *pcVar9;
          *pcVar9 = *pcVar13;
          *pcVar13 = cVar2;
        }
        pcVar13 = pcVar13 + 1;
      }
code_r0x810bfdf0:
      pcVar13 = pcVar13 + -1;
      if (pcVar13 != param2) {
        *param2 = *pcVar13;
      }
      *pcVar13 = cVar1;
      *(bool *)(param1 + 1) = bVar3;
      *param1 = pcVar13;
      return;
    }
    if (uVar15 == 0) {
      pcVar7 = pcVar7 + -uVar12;
      do {
        pcVar13 = pcVar7;
        uVar18 = clz(uVar6);
        uVar16 = (uint)uVar18 ^ 0x3f;
        uVar6 = uVar6 & (-1L << ((ulonglong)uVar16 & 0x3f) ^ 0xffffffffffffffffU);
        pcVar7 = pcVar9 + uVar16;
        if (pcVar7 != pcVar13) {
          cVar2 = *pcVar7;
          *pcVar7 = *pcVar13;
          *pcVar13 = cVar2;
        }
        pcVar7 = pcVar13 + -1;
      } while (uVar6 != 0);
      goto code_r0x810bfdf0;
    }
    uVar18 = ctz(uVar6);
    cVar2 = pcVar9[(int)uVar18];
    uVar17 = ctz(uVar15);
    pcVar9[(int)uVar18] = pcVar7[-(int)uVar17];
    pcVar7[-(int)uVar17] = cVar2;
    uVar15 = uVar15 - 1 & uVar15;
    uVar6 = uVar6 - 1 & uVar6;
  } while( true );
}



/* F14456   WASM index 14456  Address 0x810bfe1f */

undefined4 unnamed_function_14456(char *param1,char *param2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  
  iVar3 = (int)param2 - (int)param1;
  if ((param2 != param1) && (iVar3 != 1)) {
    if (iVar3 == 2) {
      cVar8 = param2[-1];
      cVar9 = *param1;
      if (cVar8 < cVar9) {
        *param1 = cVar8;
        param2[-1] = cVar9;
        return 1;
      }
    }
    else {
      if (iVar3 == 3) {
        pcVar4 = param2 + -1;
        cVar8 = param1[1];
        cVar9 = *pcVar4;
        cVar7 = cVar8;
        if (cVar8 <= cVar9) {
          cVar7 = cVar9;
        }
        *pcVar4 = cVar7;
        if (cVar9 <= cVar8) {
          cVar8 = cVar9;
        }
        param1[1] = cVar8;
        cVar8 = *pcVar4;
        cVar9 = *param1;
        cVar7 = cVar8;
        if (cVar8 <= cVar9) {
          cVar7 = cVar9;
        }
        *pcVar4 = cVar7;
        if (cVar9 <= cVar8) {
          cVar8 = cVar9;
        }
        cVar9 = param1[1];
        cVar7 = cVar8;
        if (cVar8 <= cVar9) {
          cVar7 = cVar9;
        }
        param1[1] = cVar7;
        cVar7 = *param1;
        if (cVar9 <= cVar8) {
          cVar7 = cVar9;
        }
        *param1 = cVar7;
        return 1;
      }
      if (iVar3 == 4) {
        cVar8 = *param1;
        cVar9 = param1[2];
        cVar7 = cVar8;
        if (cVar8 <= cVar9) {
          cVar7 = cVar9;
        }
        param1[2] = cVar7;
        if (cVar9 <= cVar8) {
          cVar8 = cVar9;
        }
        *param1 = cVar8;
        pcVar4 = param2 + -1;
        cVar8 = param1[1];
        cVar9 = *pcVar4;
        cVar7 = cVar8;
        if (cVar8 <= cVar9) {
          cVar7 = cVar9;
        }
        *pcVar4 = cVar7;
        cVar7 = *param1;
        if (cVar9 <= cVar8) {
          cVar8 = cVar9;
        }
        cVar9 = cVar7;
        if (cVar7 <= cVar8) {
          cVar9 = cVar8;
        }
        param1[1] = cVar9;
        if (cVar8 <= cVar7) {
          cVar7 = cVar8;
        }
        *param1 = cVar7;
        cVar8 = param1[2];
        cVar9 = *pcVar4;
        cVar7 = cVar8;
        if (cVar8 <= cVar9) {
          cVar7 = cVar9;
        }
        *pcVar4 = cVar7;
        cVar7 = param1[1];
        if (cVar9 <= cVar8) {
          cVar8 = cVar9;
        }
        cVar9 = cVar7;
        if (cVar7 <= cVar8) {
          cVar9 = cVar8;
        }
        param1[2] = cVar9;
        if (cVar8 <= cVar7) {
          cVar7 = cVar8;
        }
        param1[1] = cVar7;
        return 1;
      }
      if (iVar3 == 5) {
        cVar8 = *param1;
        cVar9 = param1[1];
        cVar7 = cVar8;
        if (cVar8 <= cVar9) {
          cVar7 = cVar9;
        }
        param1[1] = cVar7;
        if (cVar9 <= cVar8) {
          cVar8 = cVar9;
        }
        *param1 = cVar8;
        pcVar4 = param2 + -1;
        cVar8 = param1[3];
        cVar9 = *pcVar4;
        cVar7 = cVar8;
        if (cVar8 <= cVar9) {
          cVar7 = cVar9;
        }
        *pcVar4 = cVar7;
        if (cVar9 <= cVar8) {
          cVar8 = cVar9;
        }
        param1[3] = cVar8;
        cVar8 = *pcVar4;
        cVar9 = param1[2];
        cVar7 = cVar8;
        if (cVar8 <= cVar9) {
          cVar7 = cVar9;
        }
        *pcVar4 = cVar7;
        if (cVar9 <= cVar8) {
          cVar8 = cVar9;
        }
        cVar9 = param1[3];
        cVar7 = cVar8;
        if (cVar8 <= cVar9) {
          cVar7 = cVar9;
        }
        param1[3] = cVar7;
        cVar7 = param1[2];
        if (cVar9 <= cVar8) {
          cVar7 = cVar9;
        }
        param1[2] = cVar7;
        cVar8 = param1[1];
        cVar9 = *pcVar4;
        cVar7 = cVar8;
        if (cVar8 <= cVar9) {
          cVar7 = cVar9;
        }
        *pcVar4 = cVar7;
        cVar7 = param1[3];
        cVar11 = *param1;
        cVar10 = cVar7;
        if (cVar7 <= cVar11) {
          cVar10 = cVar11;
        }
        if (cVar9 <= cVar8) {
          cVar8 = cVar9;
        }
        cVar9 = cVar10;
        if (cVar10 <= cVar8) {
          cVar9 = cVar8;
        }
        param1[3] = cVar9;
        cVar9 = param1[2];
        if (cVar11 <= cVar7) {
          cVar7 = cVar11;
        }
        if (cVar9 <= cVar7) {
          cVar11 = cVar9;
        }
        *param1 = cVar11;
        if (cVar8 <= cVar10) {
          cVar10 = cVar8;
        }
        if (cVar7 <= cVar9) {
          cVar7 = cVar9;
        }
        cVar9 = cVar10;
        if (cVar10 <= cVar7) {
          cVar9 = cVar7;
        }
        param1[2] = cVar9;
        if (cVar7 <= cVar10) {
          cVar8 = cVar7;
        }
        param1[1] = cVar8;
        return 1;
      }
      cVar8 = param1[1];
      cVar9 = param1[2];
      cVar7 = cVar8;
      if (cVar8 <= cVar9) {
        cVar7 = cVar9;
      }
      cVar11 = *param1;
      cVar10 = cVar7;
      if (cVar7 <= cVar11) {
        cVar10 = cVar11;
      }
      param1[2] = cVar10;
      if (cVar9 <= cVar8) {
        cVar8 = cVar9;
      }
      cVar9 = cVar11;
      if (cVar8 <= cVar11) {
        cVar9 = cVar8;
      }
      *param1 = cVar9;
      if (cVar11 <= cVar7) {
        cVar7 = cVar11;
      }
      if (cVar8 <= cVar11) {
        cVar8 = cVar7;
      }
      param1[1] = cVar8;
      if (param1 + 3 != param2) {
        iVar3 = 0;
        iVar2 = 0;
        pcVar4 = param1 + 2;
        pcVar1 = param1 + 3;
        do {
          cVar8 = *pcVar1;
          if (cVar8 < *pcVar4) {
            *pcVar1 = *pcVar4;
            iVar5 = iVar3;
            do {
              if (param1[iVar5 + 1] <= cVar8) {
                pcVar4 = param1 + iVar5 + 2;
                break;
              }
              param1[iVar5 + 2] = param1[iVar5 + 1];
              iVar5 = iVar5 + -1;
              pcVar4 = param1;
            } while (iVar5 != -2);
            *pcVar4 = cVar8;
            iVar2 = iVar2 + 1;
            if (iVar2 == 8) {
              return (uint)(pcVar1 + 1 == param2);
            }
          }
          iVar3 = iVar3 + 1;
          pcVar6 = pcVar1 + 1;
          pcVar4 = pcVar1;
          pcVar1 = pcVar6;
        } while (pcVar6 != param2);
      }
    }
  }
  return 1;
}



/* F14457_ZNSt3__26__sortIRNS_6__lessIwwEEPwEEvT0_S5_T   WASM index 14457  Address 0x810c01d8 */

void export::_ZNSt3__26__sortIRNS_6__lessIwwEEPwEEvT0_S5_T_(int param1,int param2,undefined4 param3)

{
  int iVar1;
  
  if (param1 != param2) {
    iVar1 = clz(param2 - param1 >> 2);
    unnamed_function_14458(param1,param2,iVar1 << 1 ^ 0x3e,1);
  }
  return;
}



/* F14458   WASM index 14458  Address 0x810c01fc */

void unnamed_function_14458(int *param1,int *param2,int param3,uint param4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piStack_c;
  char cStack_8;
  
code_r0x810c0216:
  do {
    piVar1 = param1;
    uVar3 = (int)param2 - (int)piVar1 >> 2;
    if (uVar3 == 0) {
      return;
    }
    if (uVar3 == 1) {
      return;
    }
    if (uVar3 == 2) {
      iVar4 = param2[-1];
      iVar6 = *piVar1;
      if (iVar6 <= iVar4) {
        return;
      }
      *piVar1 = iVar4;
      param2[-1] = iVar6;
      return;
    }
    if (uVar3 == 3) {
      piVar5 = param2 + -1;
      iVar4 = piVar1[1];
      iVar10 = *piVar5;
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      *piVar5 = iVar6;
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      piVar1[1] = iVar4;
      iVar4 = *piVar5;
      iVar10 = *piVar1;
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      *piVar5 = iVar6;
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      iVar10 = piVar1[1];
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      piVar1[1] = iVar6;
      iVar6 = *piVar1;
      if (iVar10 <= iVar4) {
        iVar6 = iVar10;
      }
      *piVar1 = iVar6;
      return;
    }
    if (uVar3 == 4) {
      iVar4 = *piVar1;
      iVar10 = piVar1[2];
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      piVar1[2] = iVar6;
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      *piVar1 = iVar4;
      piVar5 = param2 + -1;
      iVar6 = piVar1[1];
      iVar10 = *piVar5;
      iVar4 = iVar6;
      if (iVar6 <= iVar10) {
        iVar4 = iVar10;
      }
      *piVar5 = iVar4;
      iVar4 = *piVar1;
      if (iVar10 <= iVar6) {
        iVar6 = iVar10;
      }
      iVar10 = iVar4;
      if (iVar4 <= iVar6) {
        iVar10 = iVar6;
      }
      piVar1[1] = iVar10;
      if (iVar6 <= iVar4) {
        iVar4 = iVar6;
      }
      *piVar1 = iVar4;
      iVar6 = piVar1[2];
      iVar10 = *piVar5;
      iVar4 = iVar6;
      if (iVar6 <= iVar10) {
        iVar4 = iVar10;
      }
      *piVar5 = iVar4;
      iVar4 = piVar1[1];
      if (iVar10 <= iVar6) {
        iVar6 = iVar10;
      }
      iVar10 = iVar4;
      if (iVar4 <= iVar6) {
        iVar10 = iVar6;
      }
      piVar1[2] = iVar10;
      if (iVar6 <= iVar4) {
        iVar4 = iVar6;
      }
      piVar1[1] = iVar4;
      return;
    }
    if (uVar3 == 5) {
      iVar4 = *piVar1;
      iVar10 = piVar1[1];
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      piVar1[1] = iVar6;
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      *piVar1 = iVar4;
      piVar5 = param2 + -1;
      iVar4 = piVar1[3];
      iVar10 = *piVar5;
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      *piVar5 = iVar6;
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      piVar1[3] = iVar4;
      iVar4 = *piVar5;
      iVar10 = piVar1[2];
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      *piVar5 = iVar6;
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      iVar10 = piVar1[3];
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      piVar1[3] = iVar6;
      iVar6 = piVar1[2];
      if (iVar10 <= iVar4) {
        iVar6 = iVar10;
      }
      piVar1[2] = iVar6;
      iVar4 = piVar1[1];
      iVar10 = *piVar5;
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      *piVar5 = iVar6;
      iVar7 = piVar1[3];
      iVar11 = *piVar1;
      iVar6 = iVar7;
      if (iVar7 <= iVar11) {
        iVar6 = iVar11;
      }
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      iVar10 = iVar6;
      if (iVar6 <= iVar4) {
        iVar10 = iVar4;
      }
      piVar1[3] = iVar10;
      iVar10 = piVar1[2];
      if (iVar11 <= iVar7) {
        iVar7 = iVar11;
      }
      if (iVar10 <= iVar7) {
        iVar11 = iVar10;
      }
      *piVar1 = iVar11;
      if (iVar4 <= iVar6) {
        iVar6 = iVar4;
      }
      if (iVar7 <= iVar10) {
        iVar7 = iVar10;
      }
      iVar10 = iVar6;
      if (iVar6 <= iVar7) {
        iVar10 = iVar7;
      }
      piVar1[2] = iVar10;
      if (iVar7 <= iVar6) {
        iVar4 = iVar7;
      }
      piVar1[1] = iVar4;
      return;
    }
    if ((int)uVar3 < 0x18) {
      piVar5 = piVar1 + 1;
      if ((param4 & 1) == 0) {
        if (piVar1 == param2 || piVar5 == param2) {
          return;
        }
        do {
          iVar6 = piVar1[1];
          iVar4 = *piVar1;
          piVar1 = piVar5;
          if (iVar6 < iVar4) {
            do {
              *piVar1 = iVar4;
              piVar2 = piVar1 + -2;
              piVar1 = piVar1 + -1;
              iVar4 = *piVar2;
            } while (iVar6 < iVar4);
            *piVar1 = iVar6;
          }
          piVar2 = piVar5 + 1;
          piVar1 = piVar5;
          piVar5 = piVar2;
        } while (param2 != piVar2);
        return;
      }
      if (piVar1 == param2 || piVar5 == param2) {
        return;
      }
      iVar4 = 0;
      piVar2 = piVar1;
      do {
        iVar6 = piVar2[1];
        if (iVar6 < *piVar2) {
          piVar2[1] = *piVar2;
          iVar10 = iVar4;
          piVar8 = piVar1;
          if (piVar1 != piVar2) {
            do {
              piVar8 = (int *)((int)piVar1 + iVar10);
              if (piVar8[-1] <= iVar6) break;
              *piVar8 = piVar8[-1];
              iVar10 = iVar10 + -4;
              piVar8 = piVar1;
            } while (iVar10 != 0);
          }
          *piVar8 = iVar6;
        }
        iVar4 = iVar4 + 4;
        piVar8 = piVar5 + 1;
        piVar2 = piVar5;
        piVar5 = piVar8;
        if (param2 == piVar8) {
          return;
        }
      } while( true );
    }
    if (param3 == 0) {
      if (piVar1 == param2) {
        return;
      }
      unnamed_function_14459(piVar1,param2,param2);
      return;
    }
    piVar5 = (int *)((int)piVar1 + (uVar3 & 0x7ffffffe) * 2);
    piVar2 = param2 + -1;
    iVar4 = *piVar2;
    if (uVar3 < 0x81) {
      iVar6 = *piVar1;
      iVar10 = iVar6;
      if (iVar6 <= iVar4) {
        iVar10 = iVar4;
      }
      *piVar2 = iVar10;
      if (iVar4 <= iVar6) {
        iVar6 = iVar4;
      }
      *piVar1 = iVar6;
      iVar6 = *piVar2;
      iVar10 = *piVar5;
      iVar4 = iVar6;
      if (iVar6 <= iVar10) {
        iVar4 = iVar10;
      }
      *piVar2 = iVar4;
      iVar4 = *piVar1;
      if (iVar10 <= iVar6) {
        iVar6 = iVar10;
      }
      iVar10 = *piVar5;
      if (iVar4 <= iVar6) {
        iVar10 = iVar4;
      }
      *piVar5 = iVar10;
      iVar10 = *piVar1;
      if (iVar4 <= iVar6) {
        iVar10 = iVar6;
      }
      *piVar1 = iVar10;
    }
    else {
      iVar6 = *piVar5;
      iVar10 = iVar6;
      if (iVar6 <= iVar4) {
        iVar10 = iVar4;
      }
      *piVar2 = iVar10;
      if (iVar4 <= iVar6) {
        iVar6 = iVar4;
      }
      *piVar5 = iVar6;
      iVar6 = *piVar2;
      iVar10 = *piVar1;
      iVar4 = iVar6;
      if (iVar6 <= iVar10) {
        iVar4 = iVar10;
      }
      *piVar2 = iVar4;
      iVar4 = *piVar5;
      if (iVar10 <= iVar6) {
        iVar6 = iVar10;
      }
      iVar10 = *piVar1;
      if (iVar4 <= iVar6) {
        iVar10 = iVar4;
      }
      *piVar1 = iVar10;
      iVar10 = *piVar5;
      if (iVar4 <= iVar6) {
        iVar10 = iVar6;
      }
      *piVar5 = iVar10;
      piVar8 = param2 + -2;
      piVar9 = piVar5 + -1;
      iVar4 = *piVar9;
      iVar10 = *piVar8;
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      *piVar8 = iVar6;
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      *piVar9 = iVar4;
      iVar6 = *piVar8;
      iVar10 = piVar1[1];
      iVar4 = iVar6;
      if (iVar6 <= iVar10) {
        iVar4 = iVar10;
      }
      *piVar8 = iVar4;
      iVar4 = *piVar9;
      if (iVar10 <= iVar6) {
        iVar6 = iVar10;
      }
      iVar10 = piVar1[1];
      if (iVar4 <= iVar6) {
        iVar10 = iVar4;
      }
      piVar1[1] = iVar10;
      iVar10 = *piVar9;
      if (iVar4 <= iVar6) {
        iVar10 = iVar6;
      }
      *piVar9 = iVar10;
      piVar8 = param2 + -3;
      iVar4 = piVar5[1];
      iVar10 = *piVar8;
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      *piVar8 = iVar6;
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      piVar5[1] = iVar4;
      iVar6 = *piVar8;
      iVar10 = piVar1[2];
      iVar4 = iVar6;
      if (iVar6 <= iVar10) {
        iVar4 = iVar10;
      }
      *piVar8 = iVar4;
      iVar4 = piVar5[1];
      if (iVar10 <= iVar6) {
        iVar6 = iVar10;
      }
      iVar10 = piVar1[2];
      if (iVar4 <= iVar6) {
        iVar10 = iVar4;
      }
      piVar1[2] = iVar10;
      iVar10 = *piVar5;
      iVar11 = piVar5[1];
      if (iVar4 <= iVar6) {
        iVar11 = iVar6;
      }
      iVar4 = iVar10;
      if (iVar10 <= iVar11) {
        iVar4 = iVar11;
      }
      iVar7 = *piVar9;
      iVar6 = iVar4;
      if (iVar4 <= iVar7) {
        iVar6 = iVar7;
      }
      piVar5[1] = iVar6;
      if (iVar11 <= iVar10) {
        iVar10 = iVar11;
      }
      iVar6 = iVar7;
      if (iVar10 <= iVar7) {
        iVar6 = iVar10;
      }
      *piVar9 = iVar6;
      if (iVar7 <= iVar4) {
        iVar4 = iVar7;
      }
      if (iVar10 <= iVar7) {
        iVar10 = iVar4;
      }
      *piVar5 = iVar10;
      iVar4 = *piVar1;
      *piVar1 = iVar10;
      *piVar5 = iVar4;
    }
    param3 = param3 + -1;
    param1 = piVar1;
    if (((param4 & 1) == 0) && (iVar4 = *piVar1, iVar4 <= piVar1[-1])) {
      if (iVar4 < *piVar2) {
        do {
          param1 = param1 + 1;
        } while (*param1 <= iVar4);
      }
      else {
        do {
          param1 = param1 + 1;
          if (param2 <= param1) break;
        } while (*param1 <= iVar4);
      }
      piVar5 = param2;
      if (param1 < param2) {
        do {
          piVar5 = piVar5 + -1;
        } while (iVar4 < *piVar5);
      }
      if (param1 < piVar5) {
        iVar10 = *piVar5;
        iVar6 = *param1;
        do {
          *param1 = iVar10;
          *piVar5 = iVar6;
          do {
            param1 = param1 + 1;
            iVar6 = *param1;
          } while (iVar6 <= iVar4);
          do {
            piVar5 = piVar5 + -1;
            iVar10 = *piVar5;
          } while (iVar4 < iVar10);
        } while (param1 < piVar5);
      }
      piVar5 = param1 + -1;
      if (piVar5 != piVar1) {
        *piVar1 = *piVar5;
      }
      *piVar5 = iVar4;
      param4 = 0;
      goto code_r0x810c0216;
    }
    unnamed_function_14460(&piStack_c,piVar1,param2);
    piVar5 = piStack_c;
    if (cStack_8 == '\x01') {
      iVar4 = unnamed_function_14461(piVar1,piStack_c);
      iVar6 = unnamed_function_14461(piVar5 + 1,param2);
      if (iVar6 == 0) {
        param1 = piVar5 + 1;
        if (iVar4 == 0) goto code_r0x810c098b;
      }
      else {
        param2 = piVar5;
        if (iVar4 != 0) {
          return;
        }
      }
    }
    else {
code_r0x810c098b:
      unnamed_function_14458(piVar1,piVar5,param3,param4 & 1);
      param4 = 0;
      param1 = piVar5 + 1;
    }
  } while( true );
}



/* F14459   WASM index 14459  Address 0x810c09af */

void unnamed_function_14459(int *param1,int *param2,int *param3)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  
  if (param1 != param2) {
    uVar7 = (int)param2 - (int)param1;
    iVar8 = (int)uVar7 >> 2;
    if (1 < iVar8) {
      iVar9 = iVar8 + (uVar7 >> 2 & 1);
      iVar15 = iVar9 + -1;
      if ((0 < iVar15) && (iVar15 != 1)) {
        uVar13 = iVar9 - 3U >> 1;
        uVar10 = uVar13;
        do {
          if (uVar10 <= uVar13) {
            uVar12 = uVar10 << 1 | 1;
            uVar12 = uVar12 + (param1[uVar12] < param1[uVar10 * 2 + 2]);
            iVar9 = param1[uVar12];
            iVar15 = param1[uVar10];
            uVar4 = uVar10;
            if (iVar15 <= iVar9) {
              do {
                uVar3 = uVar12;
                param1[uVar4] = iVar9;
                if ((int)uVar13 < (int)uVar3) break;
                uVar12 = uVar3 << 1 | 1;
                uVar12 = uVar12 + (param1[uVar12] < param1[uVar3 * 2 + 2]);
                iVar9 = param1[uVar12];
                uVar4 = uVar3;
              } while (iVar15 <= iVar9);
              param1[uVar3] = iVar15;
            }
          }
          bVar1 = 0 < (int)uVar10;
          uVar10 = uVar10 - 1;
        } while (bVar1);
      }
      uVar10 = iVar8 - 2U >> 1;
      iVar9 = param1[uVar10];
      iVar15 = param2[-1];
      piVar6 = param1 + uVar10;
      piVar5 = param2 + -1;
      if (iVar9 < iVar15) {
        do {
          piVar2 = piVar6;
          *piVar5 = iVar9;
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1 >> 1;
          iVar9 = param1[uVar10];
          piVar6 = param1 + uVar10;
          piVar5 = piVar2;
        } while (iVar9 < iVar15);
        *piVar2 = iVar15;
      }
    }
    if (param3 != param2) {
      piVar6 = param2;
      do {
        iVar9 = *piVar6;
        if (iVar9 < *param1) {
          *piVar6 = *param1;
          *param1 = iVar9;
          if (1 < iVar8) {
            iVar11 = param1[1];
            uVar10 = 1;
            iVar15 = iVar11;
            if (uVar7 != 8) {
              iVar14 = param1[2];
              if (iVar11 <= iVar14) {
                iVar15 = iVar14;
              }
              uVar10 = 2;
              if (iVar14 <= iVar11) {
                uVar10 = 1;
              }
            }
            if (iVar9 <= iVar15) {
              uVar13 = 0;
              do {
                uVar12 = uVar10;
                param1[uVar13] = iVar15;
                if ((int)(iVar8 - 2U >> 1) < (int)uVar12) break;
                uVar13 = uVar12 * 2 | 1;
                uVar10 = uVar12 * 2 + 2;
                if ((int)uVar10 < iVar8) {
                  iVar11 = param1[uVar13];
                  iVar14 = param1[uVar10];
                  iVar15 = iVar11;
                  if (iVar11 <= iVar14) {
                    iVar15 = iVar14;
                  }
                  if (iVar14 <= iVar11) {
                    uVar10 = uVar13;
                  }
                }
                else {
                  iVar15 = param1[uVar13];
                  uVar10 = uVar13;
                }
                uVar13 = uVar12;
              } while (iVar9 <= iVar15);
              param1[uVar12] = iVar9;
            }
          }
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != param3);
    }
    if (1 < iVar8) {
      do {
        iVar9 = *param1;
        uVar7 = 0;
        piVar6 = param1;
        do {
          uVar10 = uVar7 * 2 | 1;
          piVar5 = piVar6 + uVar7 + 1;
          uVar13 = uVar7 * 2 + 2;
          if ((int)uVar13 < iVar8) {
            iVar11 = *piVar5;
            iVar14 = piVar6[uVar7 + 2];
            iVar15 = iVar11;
            if (iVar11 <= iVar14) {
              iVar15 = iVar14;
            }
            piVar2 = piVar6 + uVar7 + 2;
            uVar7 = uVar13;
            if (iVar14 <= iVar11) {
              piVar2 = piVar5;
              uVar7 = uVar10;
            }
          }
          else {
            iVar15 = *piVar5;
            piVar2 = piVar5;
            uVar7 = uVar10;
          }
          *piVar6 = iVar15;
          piVar6 = piVar2;
        } while ((int)uVar7 <= (int)(iVar8 - 2U >> 1));
        param2 = param2 + -1;
        if (param2 == piVar2) {
          *piVar2 = iVar9;
        }
        else {
          *piVar2 = *param2;
          *param2 = iVar9;
          iVar9 = (int)piVar2 + (4 - (int)param1) >> 2;
          if (1 < iVar9) {
            uVar7 = iVar9 - 2U >> 1;
            iVar9 = param1[uVar7];
            iVar15 = *piVar2;
            piVar6 = param1 + uVar7;
            if (iVar9 < iVar15) {
              do {
                piVar5 = piVar6;
                *piVar2 = iVar9;
                if (uVar7 == 0) break;
                uVar7 = uVar7 - 1 >> 1;
                iVar9 = param1[uVar7];
                piVar2 = piVar5;
                piVar6 = param1 + uVar7;
              } while (iVar9 < iVar15);
              *piVar5 = iVar15;
            }
          }
        }
        bVar1 = 2 < iVar8;
        iVar8 = iVar8 + -1;
      } while (bVar1);
    }
  }
  return;
}



/* F14460   WASM index 14460  Address 0x810c0d92 */

void unnamed_function_14460(uint *param1,int *param2,int *param3)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar11 = 0;
  uVar5 = 0;
  iVar8 = *param2;
  piVar6 = param2;
  if (iVar8 < param3[-1]) {
    do {
      piVar6 = piVar6 + 1;
    } while (*piVar6 <= iVar8);
  }
  else {
    do {
      piVar6 = piVar6 + 1;
      if (param3 <= piVar6) break;
    } while (*piVar6 <= iVar8);
  }
  if (piVar6 < param3) {
    do {
      param3 = param3 + -1;
    } while (iVar8 < *param3);
  }
  bVar1 = param3 <= piVar6;
  if (!bVar1) {
    iVar10 = *piVar6;
    *piVar6 = *param3;
    *param3 = iVar10;
    piVar6 = piVar6 + 1;
  }
  piVar7 = param3 + -1;
  if ((int)piVar7 - (int)piVar6 < 0x1f9) {
    bVar2 = true;
    iVar10 = (int)piVar7 - (int)piVar6 >> 2;
code_r0x810c0fed:
    uVar12 = (iVar10 + 1) / 2;
    uVar9 = (iVar10 + 1) - uVar12;
code_r0x810c0ffd:
    if ((int)uVar12 < 1) {
      uVar5 = 0;
    }
    else {
      uVar13 = (ulonglong)uVar12 & 3;
      uVar4 = 0;
      uVar5 = 0;
      piVar3 = piVar6;
      if (3 < uVar12) {
        do {
          uVar5 = (ulonglong)(iVar8 <= *piVar3) << (uVar4 & 0x3f) | uVar5 |
                  (ulonglong)(iVar8 <= piVar3[1]) << (uVar4 + 1 & 0x3f) |
                  (ulonglong)(iVar8 <= piVar3[2]) << (uVar4 + 2 & 0x3f) |
                  (ulonglong)(iVar8 <= piVar3[3]) << (uVar4 + 3 & 0x3f);
          piVar3 = piVar3 + 4;
          uVar4 = uVar4 + 4;
        } while (uVar4 != ((ulonglong)uVar12 & 0x7ffffffc));
        if ((uVar12 & 3) == 0) goto code_r0x810c10d1;
      }
      do {
        uVar5 = (ulonglong)(iVar8 <= *piVar3) << (uVar4 & 0x3f) | uVar5;
        uVar4 = uVar4 + 1;
        piVar3 = piVar3 + 1;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
  }
  else {
    do {
      if (uVar5 == 0) {
        uVar5 = 0;
        uVar4 = 0;
        piVar3 = piVar6;
        do {
          uVar5 = (ulonglong)(iVar8 <= *piVar3) << (uVar4 & 0x3f) | uVar5 |
                  (ulonglong)(iVar8 <= piVar3[1]) << (uVar4 + 1 & 0x3f) |
                  (ulonglong)(iVar8 <= piVar3[2]) << (uVar4 + 2 & 0x3f) |
                  (ulonglong)(iVar8 <= piVar3[3]) << (uVar4 + 3 & 0x3f);
          piVar3 = piVar3 + 4;
          uVar4 = uVar4 + 4;
        } while (uVar4 != 0x40);
      }
      if (uVar11 == 0) {
        uVar11 = 0;
        uVar4 = 0;
        piVar3 = piVar7;
        do {
          uVar11 = (ulonglong)(*piVar3 < iVar8) << (uVar4 & 0x3f) | uVar11 |
                   (ulonglong)(piVar3[-1] < iVar8) << (uVar4 + 1 & 0x3f) |
                   (ulonglong)(piVar3[-2] < iVar8) << (uVar4 + 2 & 0x3f) |
                   (ulonglong)(piVar3[-3] < iVar8) << (uVar4 + 3 & 0x3f);
          piVar3 = piVar3 + -4;
          uVar4 = uVar4 + 4;
        } while (uVar4 != 0x40);
      }
      for (; uVar5 != 0; uVar5 = uVar5 - 1 & uVar5) {
        if (uVar11 == 0) {
          uVar11 = 0;
          iVar10 = -0x40;
          goto code_r0x810c0fa4;
        }
        uVar15 = ctz(uVar5);
        iVar10 = piVar6[(int)uVar15];
        uVar14 = ctz(uVar11);
        piVar6[(int)uVar15] = piVar7[-(int)uVar14];
        piVar7[-(int)uVar14] = iVar10;
        uVar11 = uVar11 - 1 & uVar11;
      }
      piVar6 = piVar6 + 0x40;
      uVar5 = 0;
      iVar10 = -0x40;
      if (uVar11 != 0) {
        iVar10 = 0;
      }
code_r0x810c0fa4:
      piVar7 = piVar7 + iVar10;
    } while (0x1f8 < (int)piVar7 - (int)piVar6);
    bVar2 = uVar11 == 0;
    iVar10 = (int)piVar7 - (int)piVar6 >> 2;
    if (uVar11 == 0 && uVar5 == 0) goto code_r0x810c0fed;
    uVar9 = iVar10 - 0x3f;
    uVar12 = 0x40;
    if (uVar5 == 0) {
      uVar12 = uVar9;
      uVar9 = 0x40;
      goto code_r0x810c0ffd;
    }
  }
code_r0x810c10d1:
  if ((bVar2) && (0 < (int)uVar9)) {
    uVar13 = (ulonglong)uVar9 & 3;
    uVar4 = 0;
    uVar11 = 0;
    piVar3 = piVar7;
    if (3 < uVar9) {
      do {
        uVar11 = (ulonglong)(*piVar3 < iVar8) << (uVar4 & 0x3f) | uVar11 |
                 (ulonglong)(piVar3[-1] < iVar8) << (uVar4 + 1 & 0x3f) |
                 (ulonglong)(piVar3[-2] < iVar8) << (uVar4 + 2 & 0x3f) |
                 (ulonglong)(piVar3[-3] < iVar8) << (uVar4 + 3 & 0x3f);
        piVar3 = piVar3 + -4;
        uVar4 = uVar4 + 4;
      } while (uVar4 != ((ulonglong)uVar9 & 0x7ffffffc));
      if ((uVar9 & 3) == 0) goto joined_r0x810c11a3;
    }
    do {
      uVar11 = (ulonglong)(*piVar3 < iVar8) << (uVar4 & 0x3f) | uVar11;
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + -1;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
joined_r0x810c11a3:
  do {
    if (uVar5 == 0) {
      piVar3 = piVar6 + uVar12;
      while (uVar11 != 0) {
        uVar5 = clz(uVar11);
        uVar11 = 0x7fffffffffffffffU >> (uVar5 & 0x3f) & uVar11;
        piVar6 = piVar7 + (int)uVar5 + -0x3f;
        if (piVar6 != piVar3) {
          iVar10 = *piVar6;
          *piVar6 = *piVar3;
          *piVar3 = iVar10;
        }
        piVar3 = piVar3 + 1;
      }
code_r0x810c12ca:
      piVar3 = piVar3 + -1;
      if (piVar3 != param2) {
        *param2 = *piVar3;
      }
      *param1 = (uint)piVar3;
      *piVar3 = iVar8;
      *(bool *)(param1 + 1) = bVar1;
      return;
    }
    if (uVar11 == 0) {
      piVar7 = piVar7 + -uVar9;
      do {
        piVar3 = piVar7;
        uVar15 = clz(uVar5);
        uVar12 = (uint)uVar15 ^ 0x3f;
        uVar5 = uVar5 & (-1L << ((ulonglong)uVar12 & 0x3f) ^ 0xffffffffffffffffU);
        piVar7 = piVar6 + uVar12;
        if (piVar7 != piVar3) {
          iVar10 = *piVar7;
          *piVar7 = *piVar3;
          *piVar3 = iVar10;
        }
        piVar7 = piVar3 + -1;
      } while (uVar5 != 0);
      goto code_r0x810c12ca;
    }
    uVar15 = ctz(uVar5);
    iVar10 = piVar6[(int)uVar15];
    uVar14 = ctz(uVar11);
    piVar6[(int)uVar15] = piVar7[-(int)uVar14];
    piVar7[-(int)uVar14] = iVar10;
    uVar11 = uVar11 - 1 & uVar11;
    uVar5 = uVar5 - 1 & uVar5;
  } while( true );
}



/* F14461   WASM index 14461  Address 0x810c12f9 */

undefined4 unnamed_function_14461(int *param1,int *param2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar3 = (int)param2 - (int)param1 >> 2;
  if ((iVar3 != 0) && (iVar3 != 1)) {
    if (iVar3 == 2) {
      iVar3 = param2[-1];
      iVar5 = *param1;
      if (iVar3 < iVar5) {
        *param1 = iVar3;
        param2[-1] = iVar5;
        return 1;
      }
    }
    else {
      if (iVar3 == 3) {
        piVar1 = param2 + -1;
        iVar3 = param1[1];
        iVar7 = *piVar1;
        iVar5 = iVar3;
        if (iVar3 <= iVar7) {
          iVar5 = iVar7;
        }
        *piVar1 = iVar5;
        if (iVar7 <= iVar3) {
          iVar3 = iVar7;
        }
        param1[1] = iVar3;
        iVar3 = *piVar1;
        iVar7 = *param1;
        iVar5 = iVar3;
        if (iVar3 <= iVar7) {
          iVar5 = iVar7;
        }
        *piVar1 = iVar5;
        if (iVar7 <= iVar3) {
          iVar3 = iVar7;
        }
        iVar7 = param1[1];
        iVar5 = iVar3;
        if (iVar3 <= iVar7) {
          iVar5 = iVar7;
        }
        param1[1] = iVar5;
        iVar5 = *param1;
        if (iVar7 <= iVar3) {
          iVar5 = iVar7;
        }
        *param1 = iVar5;
        return 1;
      }
      if (iVar3 == 4) {
        iVar3 = *param1;
        iVar7 = param1[2];
        iVar5 = iVar3;
        if (iVar3 <= iVar7) {
          iVar5 = iVar7;
        }
        param1[2] = iVar5;
        if (iVar7 <= iVar3) {
          iVar3 = iVar7;
        }
        *param1 = iVar3;
        piVar1 = param2 + -1;
        iVar5 = param1[1];
        iVar7 = *piVar1;
        iVar3 = iVar5;
        if (iVar5 <= iVar7) {
          iVar3 = iVar7;
        }
        *piVar1 = iVar3;
        iVar3 = *param1;
        if (iVar7 <= iVar5) {
          iVar5 = iVar7;
        }
        iVar7 = iVar3;
        if (iVar3 <= iVar5) {
          iVar7 = iVar5;
        }
        param1[1] = iVar7;
        if (iVar5 <= iVar3) {
          iVar3 = iVar5;
        }
        *param1 = iVar3;
        iVar5 = param1[2];
        iVar7 = *piVar1;
        iVar3 = iVar5;
        if (iVar5 <= iVar7) {
          iVar3 = iVar7;
        }
        *piVar1 = iVar3;
        iVar3 = param1[1];
        if (iVar7 <= iVar5) {
          iVar5 = iVar7;
        }
        iVar7 = iVar3;
        if (iVar3 <= iVar5) {
          iVar7 = iVar5;
        }
        param1[2] = iVar7;
        if (iVar5 <= iVar3) {
          iVar3 = iVar5;
        }
        param1[1] = iVar3;
        return 1;
      }
      if (iVar3 == 5) {
        iVar3 = *param1;
        iVar7 = param1[1];
        iVar5 = iVar3;
        if (iVar3 <= iVar7) {
          iVar5 = iVar7;
        }
        param1[1] = iVar5;
        if (iVar7 <= iVar3) {
          iVar3 = iVar7;
        }
        *param1 = iVar3;
        piVar1 = param2 + -1;
        iVar3 = param1[3];
        iVar7 = *piVar1;
        iVar5 = iVar3;
        if (iVar3 <= iVar7) {
          iVar5 = iVar7;
        }
        *piVar1 = iVar5;
        if (iVar7 <= iVar3) {
          iVar3 = iVar7;
        }
        param1[3] = iVar3;
        iVar3 = *piVar1;
        iVar7 = param1[2];
        iVar5 = iVar3;
        if (iVar3 <= iVar7) {
          iVar5 = iVar7;
        }
        *piVar1 = iVar5;
        if (iVar7 <= iVar3) {
          iVar3 = iVar7;
        }
        iVar7 = param1[3];
        iVar5 = iVar3;
        if (iVar3 <= iVar7) {
          iVar5 = iVar7;
        }
        param1[3] = iVar5;
        iVar5 = param1[2];
        if (iVar7 <= iVar3) {
          iVar5 = iVar7;
        }
        param1[2] = iVar5;
        iVar3 = param1[1];
        iVar7 = *piVar1;
        iVar5 = iVar3;
        if (iVar3 <= iVar7) {
          iVar5 = iVar7;
        }
        *piVar1 = iVar5;
        iVar6 = param1[3];
        iVar8 = *param1;
        iVar5 = iVar6;
        if (iVar6 <= iVar8) {
          iVar5 = iVar8;
        }
        if (iVar7 <= iVar3) {
          iVar3 = iVar7;
        }
        iVar7 = iVar5;
        if (iVar5 <= iVar3) {
          iVar7 = iVar3;
        }
        param1[3] = iVar7;
        iVar7 = param1[2];
        if (iVar8 <= iVar6) {
          iVar6 = iVar8;
        }
        if (iVar7 <= iVar6) {
          iVar8 = iVar7;
        }
        *param1 = iVar8;
        if (iVar3 <= iVar5) {
          iVar5 = iVar3;
        }
        if (iVar6 <= iVar7) {
          iVar6 = iVar7;
        }
        iVar7 = iVar5;
        if (iVar5 <= iVar6) {
          iVar7 = iVar6;
        }
        param1[2] = iVar7;
        if (iVar6 <= iVar5) {
          iVar3 = iVar6;
        }
        param1[1] = iVar3;
        return 1;
      }
      iVar3 = param1[1];
      iVar7 = param1[2];
      iVar5 = iVar3;
      if (iVar3 <= iVar7) {
        iVar5 = iVar7;
      }
      iVar6 = *param1;
      iVar8 = iVar5;
      if (iVar5 <= iVar6) {
        iVar8 = iVar6;
      }
      param1[2] = iVar8;
      if (iVar7 <= iVar3) {
        iVar3 = iVar7;
      }
      iVar7 = iVar6;
      if (iVar3 <= iVar6) {
        iVar7 = iVar3;
      }
      *param1 = iVar7;
      if (iVar6 <= iVar5) {
        iVar5 = iVar6;
      }
      if (iVar3 <= iVar6) {
        iVar3 = iVar5;
      }
      param1[1] = iVar3;
      if (param1 + 3 != param2) {
        iVar3 = 0;
        iVar5 = 0;
        piVar1 = param1 + 2;
        piVar2 = param1 + 3;
        do {
          iVar7 = *piVar2;
          if (iVar7 < *piVar1) {
            *piVar2 = *piVar1;
            iVar8 = iVar3;
            do {
              iVar6 = *(int *)((int)param1 + iVar8 + 4);
              if (iVar6 <= iVar7) {
                piVar1 = (int *)((int)param1 + iVar8 + 8);
                break;
              }
              *(int *)((int)param1 + iVar8 + 8) = iVar6;
              iVar8 = iVar8 + -4;
              piVar1 = param1;
            } while (iVar8 != -8);
            *piVar1 = iVar7;
            iVar5 = iVar5 + 1;
            if (iVar5 == 8) {
              return (uint)(piVar2 + 1 == param2);
            }
          }
          iVar3 = iVar3 + 4;
          piVar4 = piVar2 + 1;
          piVar1 = piVar2;
          piVar2 = piVar4;
        } while (piVar4 != param2);
      }
    }
  }
  return 1;
}



/* F14462_ZNSt3__26__sortIRNS_6__lessIaaEEPaEEvT0_S5_T   WASM index 14462  Address 0x810c16b5 */

void export::_ZNSt3__26__sortIRNS_6__lessIaaEEPaEEvT0_S5_T_(int param1,int param2,undefined4 param3)

{
  int iVar1;
  
  if (param1 != param2) {
    iVar1 = clz(param2 - param1);
    unnamed_function_14463(param1,param2,iVar1 << 1 ^ 0x3e,1);
  }
  return;
}



/* F14463   WASM index 14463  Address 0x810c16d6 */

void unnamed_function_14463(byte *param1,byte *param2,int param3,uint param4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte *pbVar14;
  byte *pbStack_c;
  char cStack_8;
  
code_r0x810c16f0:
  do {
    pbVar5 = param1;
    uVar3 = (int)param2 - (int)pbVar5;
    if (uVar3 == 0) {
      return;
    }
    if (uVar3 == 1) {
      return;
    }
    if (uVar3 == 2) {
      bVar10 = param2[-1];
      bVar11 = *pbVar5;
      if ((char)bVar11 <= (char)bVar10) {
        return;
      }
      *pbVar5 = bVar10;
      param2[-1] = bVar11;
      return;
    }
    if (uVar3 == 3) {
      pbVar4 = param2 + -1;
      bVar10 = pbVar5[1];
      bVar11 = *pbVar4;
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar4 = bVar9;
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      pbVar5[1] = bVar10;
      bVar10 = *pbVar4;
      bVar11 = *pbVar5;
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar4 = bVar9;
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      bVar11 = pbVar5[1];
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      pbVar5[1] = bVar9;
      bVar9 = *pbVar5;
      if ((char)bVar11 <= (char)bVar10) {
        bVar9 = bVar11;
      }
      *pbVar5 = bVar9;
      return;
    }
    if (uVar3 == 4) {
      bVar10 = *pbVar5;
      bVar11 = pbVar5[2];
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      pbVar5[2] = bVar9;
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      *pbVar5 = bVar10;
      pbVar4 = param2 + -1;
      bVar10 = pbVar5[1];
      bVar11 = *pbVar4;
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar4 = bVar9;
      bVar9 = *pbVar5;
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      bVar11 = bVar9;
      if ((char)bVar9 <= (char)bVar10) {
        bVar11 = bVar10;
      }
      pbVar5[1] = bVar11;
      if ((char)bVar10 <= (char)bVar9) {
        bVar9 = bVar10;
      }
      *pbVar5 = bVar9;
      bVar10 = pbVar5[2];
      bVar11 = *pbVar4;
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar4 = bVar9;
      bVar9 = pbVar5[1];
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      bVar11 = bVar9;
      if ((char)bVar9 <= (char)bVar10) {
        bVar11 = bVar10;
      }
      pbVar5[2] = bVar11;
      if ((char)bVar10 <= (char)bVar9) {
        bVar9 = bVar10;
      }
      pbVar5[1] = bVar9;
      return;
    }
    if (uVar3 == 5) {
      bVar10 = *pbVar5;
      bVar11 = pbVar5[1];
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      pbVar5[1] = bVar9;
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      *pbVar5 = bVar10;
      pbVar4 = param2 + -1;
      bVar10 = pbVar5[3];
      bVar11 = *pbVar4;
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar4 = bVar9;
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      pbVar5[3] = bVar10;
      bVar10 = *pbVar4;
      bVar11 = pbVar5[2];
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar4 = bVar9;
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      bVar11 = pbVar5[3];
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      pbVar5[3] = bVar9;
      bVar9 = pbVar5[2];
      if ((char)bVar11 <= (char)bVar10) {
        bVar9 = bVar11;
      }
      pbVar5[2] = bVar9;
      bVar10 = pbVar5[1];
      bVar11 = *pbVar4;
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar4 = bVar9;
      bVar9 = pbVar5[3];
      bVar13 = *pbVar5;
      bVar12 = bVar9;
      if ((char)bVar9 <= (char)bVar13) {
        bVar12 = bVar13;
      }
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      bVar11 = bVar12;
      if ((char)bVar12 <= (char)bVar10) {
        bVar11 = bVar10;
      }
      pbVar5[3] = bVar11;
      bVar11 = pbVar5[2];
      if ((char)bVar13 <= (char)bVar9) {
        bVar9 = bVar13;
      }
      if ((char)bVar11 <= (char)bVar9) {
        bVar13 = bVar11;
      }
      *pbVar5 = bVar13;
      if ((char)bVar10 <= (char)bVar12) {
        bVar12 = bVar10;
      }
      if ((char)bVar9 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      bVar11 = bVar12;
      if ((char)bVar12 <= (char)bVar9) {
        bVar11 = bVar9;
      }
      pbVar5[2] = bVar11;
      if ((char)bVar9 <= (char)bVar12) {
        bVar10 = bVar9;
      }
      pbVar5[1] = bVar10;
      return;
    }
    if ((int)uVar3 < 0x18) {
      pbVar4 = pbVar5 + 1;
      if ((param4 & 1) == 0) {
        if (pbVar5 == param2 || pbVar4 == param2) {
          return;
        }
        pbVar6 = pbVar4;
        pbVar7 = pbVar5;
        if (((int)pbVar5 - (int)param2 & 1U) == 0) {
          bVar10 = pbVar5[1];
          bVar11 = *pbVar5;
          if ((char)bVar10 < (char)bVar11) {
            do {
              *pbVar6 = bVar11;
              pbVar7 = pbVar6 + -2;
              pbVar6 = pbVar6 + -1;
              bVar11 = *pbVar7;
            } while ((char)bVar10 < (char)bVar11);
            *pbVar6 = bVar10;
          }
          pbVar6 = pbVar5 + 2;
          pbVar7 = pbVar4;
        }
        if (pbVar5 == param2 + -2) {
          return;
        }
        pbVar5 = pbVar6 + 1;
        do {
          bVar10 = *pbVar6;
          bVar11 = *pbVar7;
          pbVar4 = pbVar6;
          if ((char)bVar10 < (char)bVar11) {
            do {
              pbVar14 = pbVar7;
              *pbVar4 = bVar11;
              bVar11 = pbVar14[-1];
              pbVar7 = pbVar14 + -1;
              pbVar4 = pbVar14;
            } while ((char)bVar10 < (char)bVar11);
            *pbVar14 = bVar10;
          }
          bVar10 = pbVar6[1];
          bVar11 = *pbVar6;
          pbVar4 = pbVar5;
          if ((char)bVar10 < (char)bVar11) {
            do {
              *pbVar4 = bVar11;
              pbVar7 = pbVar4 + -2;
              pbVar4 = pbVar4 + -1;
              bVar11 = *pbVar7;
            } while ((char)bVar10 < (char)bVar11);
            *pbVar4 = bVar10;
          }
          pbVar7 = pbVar6 + 1;
          pbVar5 = pbVar5 + 2;
          pbVar6 = pbVar6 + 2;
        } while (param2 != pbVar6);
        return;
      }
      if (pbVar5 == param2 || pbVar4 == param2) {
        return;
      }
      iVar1 = 0;
      pbVar6 = pbVar5;
      do {
        pbVar7 = pbVar4;
        bVar10 = *pbVar7;
        if ((char)bVar10 < (char)*pbVar6) {
          *pbVar7 = *pbVar6;
          iVar2 = iVar1;
          pbVar4 = pbVar5;
          if (pbVar5 != pbVar6) {
            do {
              pbVar4 = pbVar5 + iVar2;
              if ((char)pbVar4[-1] <= (char)bVar10) break;
              *pbVar4 = pbVar4[-1];
              iVar2 = iVar2 + -1;
              pbVar4 = pbVar5;
            } while (iVar2 != 0);
          }
          *pbVar4 = bVar10;
        }
        iVar1 = iVar1 + 1;
        pbVar4 = pbVar7 + 1;
        pbVar6 = pbVar7;
        if (param2 == pbVar7 + 1) {
          return;
        }
      } while( true );
    }
    if (param3 == 0) {
      if (pbVar5 == param2) {
        return;
      }
      unnamed_function_14454(pbVar5,param2,param2);
      return;
    }
    pbVar4 = pbVar5 + (uVar3 >> 1);
    pbVar6 = param2 + -1;
    bVar10 = *pbVar6;
    if (uVar3 < 0x81) {
      bVar11 = *pbVar5;
      bVar9 = bVar11;
      if ((char)bVar11 <= (char)bVar10) {
        bVar9 = bVar10;
      }
      *pbVar6 = bVar9;
      if ((char)bVar10 <= (char)bVar11) {
        bVar11 = bVar10;
      }
      *pbVar5 = bVar11;
      bVar10 = *pbVar6;
      bVar11 = *pbVar4;
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar6 = bVar9;
      bVar9 = *pbVar5;
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      bVar11 = *pbVar4;
      if ((char)bVar9 <= (char)bVar10) {
        bVar11 = bVar9;
      }
      *pbVar4 = bVar11;
      bVar11 = *pbVar5;
      if ((char)bVar9 <= (char)bVar10) {
        bVar11 = bVar10;
      }
      *pbVar5 = bVar11;
    }
    else {
      bVar11 = *pbVar4;
      bVar9 = bVar11;
      if ((char)bVar11 <= (char)bVar10) {
        bVar9 = bVar10;
      }
      *pbVar6 = bVar9;
      if ((char)bVar10 <= (char)bVar11) {
        bVar11 = bVar10;
      }
      *pbVar4 = bVar11;
      bVar10 = *pbVar6;
      bVar11 = *pbVar5;
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar6 = bVar9;
      bVar9 = *pbVar4;
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      bVar11 = *pbVar5;
      if ((char)bVar9 <= (char)bVar10) {
        bVar11 = bVar9;
      }
      *pbVar5 = bVar11;
      bVar11 = *pbVar4;
      if ((char)bVar9 <= (char)bVar10) {
        bVar11 = bVar10;
      }
      *pbVar4 = bVar11;
      pbVar7 = param2 + -2;
      pbVar14 = pbVar4 + -1;
      bVar10 = *pbVar14;
      bVar11 = *pbVar7;
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar7 = bVar9;
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      *pbVar14 = bVar10;
      bVar10 = *pbVar7;
      bVar11 = pbVar5[1];
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar7 = bVar9;
      bVar9 = *pbVar14;
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      bVar11 = pbVar5[1];
      if ((char)bVar9 <= (char)bVar10) {
        bVar11 = bVar9;
      }
      pbVar5[1] = bVar11;
      bVar11 = *pbVar14;
      if ((char)bVar9 <= (char)bVar10) {
        bVar11 = bVar10;
      }
      *pbVar14 = bVar11;
      pbVar7 = param2 + -3;
      bVar10 = pbVar4[1];
      bVar11 = *pbVar7;
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar7 = bVar9;
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      pbVar4[1] = bVar10;
      bVar10 = *pbVar7;
      bVar11 = pbVar5[2];
      bVar9 = bVar10;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar11;
      }
      *pbVar7 = bVar9;
      bVar9 = pbVar4[1];
      if ((char)bVar11 <= (char)bVar10) {
        bVar10 = bVar11;
      }
      bVar11 = pbVar5[2];
      if ((char)bVar9 <= (char)bVar10) {
        bVar11 = bVar9;
      }
      pbVar5[2] = bVar11;
      bVar11 = *pbVar14;
      bVar13 = *pbVar4;
      bVar12 = pbVar4[1];
      if ((char)bVar9 <= (char)bVar10) {
        bVar12 = bVar10;
      }
      bVar10 = bVar13;
      if ((char)bVar12 <= (char)bVar13) {
        bVar10 = bVar12;
      }
      bVar9 = bVar11;
      if ((char)bVar10 <= (char)bVar11) {
        bVar9 = bVar10;
      }
      *pbVar14 = bVar9;
      if ((char)bVar13 <= (char)bVar12) {
        bVar13 = bVar12;
      }
      bVar9 = bVar13;
      if ((char)bVar11 <= (char)bVar13) {
        bVar9 = bVar11;
      }
      if ((char)bVar10 <= (char)bVar11) {
        bVar10 = bVar9;
      }
      *pbVar4 = bVar10;
      bVar9 = *pbVar5;
      *pbVar5 = bVar10;
      if ((char)bVar13 <= (char)bVar11) {
        bVar13 = bVar11;
      }
      pbVar4[1] = bVar13;
      *pbVar4 = bVar9;
    }
    param3 = param3 + -1;
    param1 = pbVar5;
    if ((param4 & 1) == 0) {
      bVar10 = *pbVar5;
      iVar1 = (int)(char)bVar10;
      if (iVar1 <= (char)pbVar5[-1]) {
        if (iVar1 < (char)*pbVar6) {
          do {
            param1 = param1 + 1;
          } while ((char)*param1 <= iVar1);
        }
        else {
          do {
            param1 = param1 + 1;
            if (param2 <= param1) break;
          } while ((char)*param1 <= iVar1);
        }
        pbVar4 = param2;
        if (param1 < param2) {
          do {
            pbVar4 = pbVar4 + -1;
          } while (iVar1 < (char)*pbVar4);
        }
        if (param1 < pbVar4) {
          uVar8 = (uint)*pbVar4;
          uVar3 = (uint)*param1;
          do {
            *param1 = (byte)uVar8;
            *pbVar4 = (byte)uVar3;
            do {
              param1 = param1 + 1;
              uVar3 = (uint)(char)*param1;
            } while ((int)uVar3 <= iVar1);
            do {
              pbVar4 = pbVar4 + -1;
              uVar8 = (uint)(char)*pbVar4;
            } while (iVar1 < (int)uVar8);
          } while (param1 < pbVar4);
        }
        pbVar4 = param1 + -1;
        if (pbVar4 != pbVar5) {
          *pbVar5 = *pbVar4;
        }
        *pbVar4 = bVar10;
        param4 = 0;
        goto code_r0x810c16f0;
      }
    }
    unnamed_function_14455(&pbStack_c,pbVar5,param2);
    pbVar4 = pbStack_c;
    if (cStack_8 == '\x01') {
      iVar1 = unnamed_function_14456(pbVar5,pbStack_c);
      iVar2 = unnamed_function_14456(pbVar4 + 1,param2);
      if (iVar2 == 0) {
        param1 = pbVar4 + 1;
        if (iVar1 == 0) goto code_r0x810c1f2b;
      }
      else {
        param2 = pbVar4;
        if (iVar1 != 0) {
          return;
        }
      }
    }
    else {
code_r0x810c1f2b:
      unnamed_function_14463(pbVar5,pbVar4,param3,param4 & 1);
      param4 = 0;
      param1 = pbVar4 + 1;
    }
  } while( true );
}



/* F14464_ZNSt3__26__sortIRNS_6__lessIhhEEPhEEvT0_S5_T   WASM index 14464  Address 0x810c1f4e */

void export::_ZNSt3__26__sortIRNS_6__lessIhhEEPhEEvT0_S5_T_(int param1,int param2,undefined4 param3)

{
  int iVar1;
  
  if (param1 != param2) {
    iVar1 = clz(param2 - param1);
    unnamed_function_14465(param1,param2,iVar1 << 1 ^ 0x3e,1);
  }
  return;
}



/* F14465   WASM index 14465  Address 0x810c1f6f */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_14465(byte *param1,byte *param2,int param3,uint param4)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  ulonglong uVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  uint uVar23;
  byte *pbVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  
code_r0x810c1f8b:
  pbVar11 = param1;
  uVar9 = (int)param2 - (int)pbVar11;
  if (uVar9 == 0) {
    return;
  }
  if (uVar9 == 1) {
    return;
  }
  if (uVar9 == 2) {
    bVar18 = param2[-1];
    bVar20 = *pbVar11;
    if (bVar20 <= bVar18) {
      return;
    }
    *pbVar11 = bVar18;
    param2[-1] = bVar20;
    return;
  }
  if (uVar9 == 3) {
    pbVar10 = param2 + -1;
    bVar18 = pbVar11[1];
    bVar20 = *pbVar10;
    bVar21 = bVar18;
    if (bVar18 <= bVar20) {
      bVar21 = bVar20;
    }
    *pbVar10 = bVar21;
    if (bVar20 <= bVar18) {
      bVar18 = bVar20;
    }
    pbVar11[1] = bVar18;
    bVar20 = *pbVar10;
    bVar18 = *pbVar11;
    bVar21 = bVar20;
    if (bVar20 <= bVar18) {
      bVar21 = bVar18;
    }
    *pbVar10 = bVar21;
    if (bVar18 <= bVar20) {
      bVar20 = bVar18;
    }
    bVar18 = pbVar11[1];
    bVar21 = bVar20;
    if (bVar20 <= bVar18) {
      bVar21 = bVar18;
    }
    pbVar11[1] = bVar21;
    bVar21 = *pbVar11;
    if (bVar18 <= bVar20) {
      bVar21 = bVar18;
    }
    *pbVar11 = bVar21;
    return;
  }
  if (uVar9 == 4) {
    bVar18 = *pbVar11;
    bVar20 = pbVar11[2];
    bVar21 = bVar18;
    if (bVar18 <= bVar20) {
      bVar21 = bVar20;
    }
    pbVar11[2] = bVar21;
    if (bVar20 <= bVar18) {
      bVar18 = bVar20;
    }
    *pbVar11 = bVar18;
    pbVar10 = param2 + -1;
    bVar20 = pbVar11[1];
    bVar18 = *pbVar10;
    bVar21 = bVar20;
    if (bVar20 <= bVar18) {
      bVar21 = bVar18;
    }
    *pbVar10 = bVar21;
    bVar21 = *pbVar11;
    if (bVar18 <= bVar20) {
      bVar20 = bVar18;
    }
    bVar18 = bVar21;
    if (bVar21 <= bVar20) {
      bVar18 = bVar20;
    }
    pbVar11[1] = bVar18;
    if (bVar20 <= bVar21) {
      bVar21 = bVar20;
    }
    *pbVar11 = bVar21;
    bVar20 = pbVar11[2];
    bVar18 = *pbVar10;
    bVar21 = bVar20;
    if (bVar20 <= bVar18) {
      bVar21 = bVar18;
    }
    *pbVar10 = bVar21;
    bVar21 = pbVar11[1];
    if (bVar18 <= bVar20) {
      bVar20 = bVar18;
    }
    bVar18 = bVar21;
    if (bVar21 <= bVar20) {
      bVar18 = bVar20;
    }
    pbVar11[2] = bVar18;
    if (bVar20 <= bVar21) {
      bVar21 = bVar20;
    }
    pbVar11[1] = bVar21;
    return;
  }
  if (uVar9 == 5) {
    bVar18 = *pbVar11;
    bVar20 = pbVar11[1];
    bVar21 = bVar18;
    if (bVar18 <= bVar20) {
      bVar21 = bVar20;
    }
    pbVar11[1] = bVar21;
    if (bVar20 <= bVar18) {
      bVar18 = bVar20;
    }
    *pbVar11 = bVar18;
    pbVar10 = param2 + -1;
    bVar18 = pbVar11[3];
    bVar20 = *pbVar10;
    bVar21 = bVar18;
    if (bVar18 <= bVar20) {
      bVar21 = bVar20;
    }
    *pbVar10 = bVar21;
    if (bVar20 <= bVar18) {
      bVar18 = bVar20;
    }
    pbVar11[3] = bVar18;
    bVar20 = *pbVar10;
    bVar18 = pbVar11[2];
    bVar21 = bVar20;
    if (bVar20 <= bVar18) {
      bVar21 = bVar18;
    }
    *pbVar10 = bVar21;
    if (bVar18 <= bVar20) {
      bVar20 = bVar18;
    }
    bVar18 = pbVar11[3];
    bVar21 = bVar20;
    if (bVar20 <= bVar18) {
      bVar21 = bVar18;
    }
    pbVar11[3] = bVar21;
    bVar21 = pbVar11[2];
    if (bVar18 <= bVar20) {
      bVar21 = bVar18;
    }
    pbVar11[2] = bVar21;
    bVar20 = pbVar11[1];
    bVar18 = *pbVar10;
    bVar21 = bVar20;
    if (bVar20 <= bVar18) {
      bVar21 = bVar18;
    }
    *pbVar10 = bVar21;
    bVar21 = pbVar11[3];
    bVar22 = *pbVar11;
    bVar19 = bVar21;
    if (bVar21 <= bVar22) {
      bVar19 = bVar22;
    }
    if (bVar18 <= bVar20) {
      bVar20 = bVar18;
    }
    bVar18 = bVar19;
    if (bVar19 <= bVar20) {
      bVar18 = bVar20;
    }
    pbVar11[3] = bVar18;
    bVar18 = pbVar11[2];
    if (bVar22 <= bVar21) {
      bVar21 = bVar22;
    }
    if (bVar18 <= bVar21) {
      bVar22 = bVar18;
    }
    *pbVar11 = bVar22;
    if (bVar20 <= bVar19) {
      bVar19 = bVar20;
    }
    if (bVar21 <= bVar18) {
      bVar21 = bVar18;
    }
    bVar18 = bVar19;
    if (bVar19 <= bVar21) {
      bVar18 = bVar21;
    }
    pbVar11[2] = bVar18;
    if (bVar21 <= bVar19) {
      bVar20 = bVar21;
    }
    pbVar11[1] = bVar20;
    return;
  }
  if ((int)uVar9 < 0x18) {
    pbVar10 = pbVar11 + 1;
    if ((param4 & 1) == 0) {
      if (pbVar11 == param2 || pbVar10 == param2) {
        return;
      }
      pbVar12 = pbVar10;
      pbVar16 = pbVar11;
      if (((int)pbVar11 - (int)param2 & 1U) == 0) {
        bVar18 = pbVar11[1];
        bVar20 = *pbVar11;
        if (bVar18 < bVar20) {
          do {
            *pbVar12 = bVar20;
            pbVar16 = pbVar12 + -2;
            pbVar12 = pbVar12 + -1;
            bVar20 = *pbVar16;
          } while (bVar18 < bVar20);
          *pbVar12 = bVar18;
        }
        pbVar12 = pbVar11 + 2;
        pbVar16 = pbVar10;
      }
      if (pbVar11 == param2 + -2) {
        return;
      }
      pbVar11 = pbVar12 + 1;
      do {
        bVar18 = *pbVar12;
        bVar20 = *pbVar16;
        pbVar10 = pbVar12;
        if (bVar18 < bVar20) {
          do {
            pbVar24 = pbVar16;
            *pbVar10 = bVar20;
            bVar20 = pbVar24[-1];
            pbVar16 = pbVar24 + -1;
            pbVar10 = pbVar24;
          } while (bVar18 < bVar20);
          *pbVar24 = bVar18;
        }
        bVar18 = pbVar12[1];
        bVar20 = *pbVar12;
        pbVar10 = pbVar11;
        if (bVar18 < bVar20) {
          do {
            *pbVar10 = bVar20;
            pbVar16 = pbVar10 + -2;
            pbVar10 = pbVar10 + -1;
            bVar20 = *pbVar16;
          } while (bVar18 < bVar20);
          *pbVar10 = bVar18;
        }
        pbVar16 = pbVar12 + 1;
        pbVar11 = pbVar11 + 2;
        pbVar12 = pbVar12 + 2;
      } while (param2 != pbVar12);
      return;
    }
    if (pbVar11 == param2 || pbVar10 == param2) {
      return;
    }
    iVar13 = 0;
    pbVar12 = pbVar11;
    do {
      pbVar16 = pbVar10;
      bVar18 = *pbVar16;
      if (bVar18 < *pbVar12) {
        *pbVar16 = *pbVar12;
        iVar8 = iVar13;
        pbVar10 = pbVar11;
        if (pbVar11 != pbVar12) {
          do {
            pbVar10 = pbVar11 + iVar8;
            if (pbVar10[-1] <= bVar18) break;
            *pbVar10 = pbVar10[-1];
            iVar8 = iVar8 + -1;
            pbVar10 = pbVar11;
          } while (iVar8 != 0);
        }
        *pbVar10 = bVar18;
      }
      iVar13 = iVar13 + 1;
      pbVar10 = pbVar16 + 1;
      pbVar12 = pbVar16;
      if (param2 == pbVar16 + 1) {
        return;
      }
    } while( true );
  }
  if (param3 != 0) {
    pbVar10 = pbVar11 + (uVar9 >> 1);
    pbVar12 = param2 + -1;
    bVar18 = *pbVar12;
    if (uVar9 < 0x81) {
      bVar20 = *pbVar11;
      bVar21 = bVar20;
      if (bVar20 <= bVar18) {
        bVar21 = bVar18;
      }
      *pbVar12 = bVar21;
      if (bVar18 <= bVar20) {
        bVar20 = bVar18;
      }
      *pbVar11 = bVar20;
      bVar20 = *pbVar12;
      bVar18 = *pbVar10;
      bVar21 = bVar20;
      if (bVar20 <= bVar18) {
        bVar21 = bVar18;
      }
      *pbVar12 = bVar21;
      bVar21 = *pbVar11;
      if (bVar18 <= bVar20) {
        bVar20 = bVar18;
      }
      bVar18 = *pbVar10;
      if (bVar21 <= bVar20) {
        bVar18 = bVar21;
      }
      *pbVar10 = bVar18;
      bVar18 = *pbVar11;
      if (bVar21 <= bVar20) {
        bVar18 = bVar20;
      }
      *pbVar11 = bVar18;
    }
    else {
      bVar20 = *pbVar10;
      bVar21 = bVar20;
      if (bVar20 <= bVar18) {
        bVar21 = bVar18;
      }
      *pbVar12 = bVar21;
      if (bVar18 <= bVar20) {
        bVar20 = bVar18;
      }
      *pbVar10 = bVar20;
      bVar18 = *pbVar12;
      bVar20 = *pbVar11;
      bVar21 = bVar18;
      if (bVar18 <= bVar20) {
        bVar21 = bVar20;
      }
      *pbVar12 = bVar21;
      bVar21 = *pbVar10;
      if (bVar20 <= bVar18) {
        bVar18 = bVar20;
      }
      bVar20 = *pbVar11;
      if (bVar21 <= bVar18) {
        bVar20 = bVar21;
      }
      *pbVar11 = bVar20;
      bVar20 = *pbVar10;
      if (bVar21 <= bVar18) {
        bVar20 = bVar18;
      }
      *pbVar10 = bVar20;
      pbVar16 = param2 + -2;
      pbVar24 = pbVar10 + -1;
      bVar18 = *pbVar24;
      bVar20 = *pbVar16;
      bVar21 = bVar18;
      if (bVar18 <= bVar20) {
        bVar21 = bVar20;
      }
      *pbVar16 = bVar21;
      if (bVar20 <= bVar18) {
        bVar18 = bVar20;
      }
      *pbVar24 = bVar18;
      bVar18 = *pbVar16;
      bVar20 = pbVar11[1];
      bVar21 = bVar18;
      if (bVar18 <= bVar20) {
        bVar21 = bVar20;
      }
      *pbVar16 = bVar21;
      bVar21 = *pbVar24;
      if (bVar20 <= bVar18) {
        bVar18 = bVar20;
      }
      bVar20 = pbVar11[1];
      if (bVar21 <= bVar18) {
        bVar20 = bVar21;
      }
      pbVar11[1] = bVar20;
      bVar20 = *pbVar24;
      if (bVar21 <= bVar18) {
        bVar20 = bVar18;
      }
      *pbVar24 = bVar20;
      pbVar16 = param2 + -3;
      bVar18 = pbVar10[1];
      bVar20 = *pbVar16;
      bVar21 = bVar18;
      if (bVar18 <= bVar20) {
        bVar21 = bVar20;
      }
      *pbVar16 = bVar21;
      if (bVar20 <= bVar18) {
        bVar18 = bVar20;
      }
      pbVar10[1] = bVar18;
      bVar20 = *pbVar16;
      bVar18 = pbVar11[2];
      bVar21 = bVar20;
      if (bVar20 <= bVar18) {
        bVar21 = bVar18;
      }
      *pbVar16 = bVar21;
      bVar21 = pbVar10[1];
      if (bVar18 <= bVar20) {
        bVar20 = bVar18;
      }
      bVar18 = pbVar11[2];
      if (bVar21 <= bVar20) {
        bVar18 = bVar21;
      }
      pbVar11[2] = bVar18;
      bVar18 = *pbVar24;
      bVar22 = *pbVar10;
      bVar19 = pbVar10[1];
      if (bVar21 <= bVar20) {
        bVar19 = bVar20;
      }
      bVar20 = bVar22;
      if (bVar19 <= bVar22) {
        bVar20 = bVar19;
      }
      bVar21 = bVar18;
      if (bVar20 <= bVar18) {
        bVar21 = bVar20;
      }
      *pbVar24 = bVar21;
      if (bVar22 <= bVar19) {
        bVar22 = bVar19;
      }
      bVar21 = bVar22;
      if (bVar18 <= bVar22) {
        bVar21 = bVar18;
      }
      if (bVar20 <= bVar18) {
        bVar20 = bVar21;
      }
      *pbVar10 = bVar20;
      bVar21 = *pbVar11;
      *pbVar11 = bVar20;
      if (bVar22 <= bVar18) {
        bVar22 = bVar18;
      }
      pbVar10[1] = bVar22;
      *pbVar10 = bVar21;
    }
    param3 = param3 + -1;
    param1 = pbVar11;
    if (((param4 & 1) == 0) && (bVar18 = *pbVar11, bVar18 <= pbVar11[-1])) {
      if (bVar18 < *pbVar12) {
        do {
          param1 = param1 + 1;
        } while (*param1 <= bVar18);
      }
      else {
        do {
          param1 = param1 + 1;
          if (param2 <= param1) break;
        } while (*param1 <= bVar18);
      }
      pbVar10 = param2;
      if (param1 < param2) {
        do {
          pbVar10 = pbVar10 + -1;
        } while (bVar18 < *pbVar10);
      }
      if (param1 < pbVar10) {
        bVar20 = *pbVar10;
        bVar21 = *param1;
        do {
          *param1 = bVar20;
          *pbVar10 = bVar21;
          do {
            param1 = param1 + 1;
            bVar21 = *param1;
          } while (bVar21 <= bVar18);
          do {
            pbVar10 = pbVar10 + -1;
            bVar20 = *pbVar10;
          } while (bVar18 < bVar20);
        } while (param1 < pbVar10);
      }
      pbVar10 = param1 + -1;
      if (pbVar10 != pbVar11) {
        *pbVar11 = *pbVar10;
      }
      *pbVar10 = bVar18;
      param4 = 0;
    }
    else {
      uVar6 = 0;
      uVar7 = 0;
      bVar18 = *pbVar11;
      pbVar10 = pbVar11;
      if (bVar18 < param2[-1]) {
        do {
          pbVar10 = pbVar10 + 1;
        } while (*pbVar10 <= bVar18);
      }
      else {
        do {
          pbVar10 = pbVar10 + 1;
          if (param2 <= pbVar10) break;
        } while (*pbVar10 <= bVar18);
      }
      pbVar12 = param2;
      if (pbVar10 < param2) {
        do {
          pbVar12 = pbVar12 + -1;
        } while (bVar18 < *pbVar12);
      }
      bVar1 = pbVar10 < pbVar12;
      if (bVar1) {
        bVar20 = *pbVar10;
        *pbVar10 = *pbVar12;
        *pbVar12 = bVar20;
        pbVar10 = pbVar10 + 1;
      }
      pbVar12 = pbVar12 + -1;
      iVar13 = (int)pbVar12 - (int)pbVar10;
      if (iVar13 < 0x7f) {
        bVar2 = true;
code_r0x810c2c37:
        uVar15 = (iVar13 + 1) / 2;
        uVar14 = (iVar13 + 1) - uVar15;
code_r0x810c2c67:
        uVar9 = uVar15;
        uVar23 = uVar14;
        if ((int)uVar15 < 1) {
          uVar7 = 0;
        }
        else {
          uVar17 = (ulonglong)uVar15 & 3;
          uVar7 = 0;
          uVar5 = 0;
          pbVar16 = pbVar10;
          if (3 < uVar15) {
            do {
              uVar7 = (ulonglong)(bVar18 <= *pbVar16) << (uVar5 & 0x3f) | uVar7 |
                      (ulonglong)(bVar18 <= pbVar16[1]) << (uVar5 + 1 & 0x3f) |
                      (ulonglong)(bVar18 <= pbVar16[2]) << (uVar5 + 2 & 0x3f) |
                      (ulonglong)(bVar18 <= pbVar16[3]) << (uVar5 + 3 & 0x3f);
              pbVar16 = pbVar16 + 4;
              uVar5 = uVar5 + 4;
            } while (uVar5 != ((ulonglong)uVar15 & 0x7ffffffc));
            if ((uVar15 & 3) == 0) goto code_r0x810c2d39;
          }
          do {
            uVar7 = (ulonglong)(bVar18 <= *pbVar16) << (uVar5 & 0x3f) | uVar7;
            uVar5 = uVar5 + 1;
            pbVar16 = pbVar16 + 1;
            uVar17 = uVar17 - 1;
          } while (uVar17 != 0);
        }
      }
      else {
        do {
          if (uVar7 == 0) {
            uVar7 = 0;
            uVar5 = 0;
            pbVar16 = pbVar10;
            do {
              uVar7 = (ulonglong)(bVar18 <= *pbVar16) << (uVar5 & 0x3f) | uVar7 |
                      (ulonglong)(bVar18 <= pbVar16[1]) << (uVar5 + 1 & 0x3f) |
                      (ulonglong)(bVar18 <= pbVar16[2]) << (uVar5 + 2 & 0x3f) |
                      (ulonglong)(bVar18 <= pbVar16[3]) << (uVar5 + 3 & 0x3f);
              pbVar16 = pbVar16 + 4;
              uVar5 = uVar5 + 4;
            } while (uVar5 != 0x40);
          }
          if (uVar6 == 0) {
            uVar6 = 0;
            uVar5 = 0;
            pbVar16 = pbVar12;
            do {
              uVar6 = (ulonglong)(*pbVar16 < bVar18) << (uVar5 & 0x3f) | uVar6 |
                      (ulonglong)(pbVar16[-1] < bVar18) << (uVar5 + 1 & 0x3f) |
                      (ulonglong)(pbVar16[-2] < bVar18) << (uVar5 + 2 & 0x3f) |
                      (ulonglong)(pbVar16[-3] < bVar18) << (uVar5 + 3 & 0x3f);
              pbVar16 = pbVar16 + -4;
              uVar5 = uVar5 + 4;
            } while (uVar5 != 0x40);
          }
          for (; uVar7 != 0; uVar7 = uVar7 - 1 & uVar7) {
            if (uVar6 == 0) {
              uVar6 = 0;
              iVar13 = -0x40;
              goto code_r0x810c2c16;
            }
            uVar26 = ctz(uVar7);
            bVar20 = pbVar10[(int)uVar26];
            uVar25 = ctz(uVar6);
            pbVar10[(int)uVar26] = pbVar12[-(int)uVar25];
            pbVar12[-(int)uVar25] = bVar20;
            uVar6 = uVar6 - 1 & uVar6;
          }
          pbVar10 = pbVar10 + 0x40;
          uVar7 = 0;
          iVar13 = -0x40;
          if (uVar6 != 0) {
            iVar13 = 0;
          }
code_r0x810c2c16:
          pbVar12 = pbVar12 + iVar13;
          iVar13 = (int)pbVar12 - (int)pbVar10;
        } while (0x7e < iVar13);
        bVar2 = uVar6 == 0;
        if (uVar6 == 0 && uVar7 == 0) goto code_r0x810c2c37;
        uVar14 = 0x40;
        uVar15 = iVar13 - 0x3f;
        uVar9 = 0x40;
        uVar23 = uVar15;
        if (uVar7 == 0) goto code_r0x810c2c67;
      }
code_r0x810c2d39:
      if ((bVar2) && (0 < (int)uVar23)) {
        uVar17 = (ulonglong)uVar23 & 3;
        uVar6 = 0;
        uVar5 = 0;
        pbVar16 = pbVar12;
        if (3 < uVar23) {
          do {
            uVar6 = (ulonglong)(*pbVar16 < bVar18) << (uVar5 & 0x3f) | uVar6 |
                    (ulonglong)(pbVar16[-1] < bVar18) << (uVar5 + 1 & 0x3f) |
                    (ulonglong)(pbVar16[-2] < bVar18) << (uVar5 + 2 & 0x3f) |
                    (ulonglong)(pbVar16[-3] < bVar18) << (uVar5 + 3 & 0x3f);
            pbVar16 = pbVar16 + -4;
            uVar5 = uVar5 + 4;
          } while (uVar5 != ((ulonglong)uVar23 & 0x7ffffffc));
          if ((uVar23 & 3) == 0) goto code_r0x810c2e0a;
        }
        do {
          uVar6 = (ulonglong)(*pbVar16 < bVar18) << (uVar5 & 0x3f) | uVar6;
          uVar5 = uVar5 + 1;
          pbVar16 = pbVar16 + -1;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
code_r0x810c2e0a:
      if (uVar7 != 0) {
code_r0x810c2e13:
        if (uVar6 != 0) goto code_r0x810c2e18;
        pbVar12 = pbVar12 + -uVar23;
        do {
          param1 = pbVar12;
          uVar26 = clz(uVar7);
          uVar9 = (uint)uVar26 ^ 0x3f;
          uVar7 = uVar7 & (-1L << ((ulonglong)uVar9 & 0x3f) ^ 0xffffffffffffffffU);
          pbVar12 = pbVar10 + uVar9;
          if (pbVar12 != param1) {
            bVar20 = *pbVar12;
            *pbVar12 = *param1;
            *param1 = bVar20;
          }
          pbVar12 = param1 + -1;
        } while (uVar7 != 0);
        goto code_r0x810c2f20;
      }
code_r0x810c2e59:
      param1 = pbVar10 + uVar9;
      while (uVar6 != 0) {
        uVar7 = clz(uVar6);
        uVar6 = 0x7fffffffffffffffU >> (uVar7 & 0x3f) & uVar6;
        pbVar10 = pbVar12 + (int)uVar7 + -0x3f;
        if (pbVar10 != param1) {
          bVar20 = *pbVar10;
          *pbVar10 = *param1;
          *param1 = bVar20;
        }
        param1 = param1 + 1;
      }
code_r0x810c2f20:
      pbVar10 = param1 + -1;
      if (pbVar10 != pbVar11) {
        *pbVar11 = *pbVar10;
      }
      *pbVar10 = bVar18;
      if (bVar1) {
code_r0x810c2f8e:
        unnamed_function_14465(pbVar11,pbVar10,param3,param4 & 1);
        param4 = 0;
      }
      else {
        iVar13 = unnamed_function_14466(pbVar11,pbVar10);
        iVar8 = unnamed_function_14466(param1,param2);
        if (iVar8 == 0) {
          if (iVar13 == 0) goto code_r0x810c2f8e;
        }
        else {
          param1 = pbVar11;
          param2 = pbVar10;
          if (iVar13 != 0) {
            return;
          }
        }
      }
    }
    goto code_r0x810c1f8b;
  }
  if (pbVar11 == param2) {
    return;
  }
  uVar9 = (int)param2 - (int)pbVar11;
  if ((int)uVar9 < 2) goto code_r0x810c2543;
  iVar13 = uVar9 + (uVar9 & 1);
  iVar8 = iVar13 + -1;
  if ((0 < iVar8) && (iVar8 != 1)) {
    uVar15 = iVar13 - 3U >> 1;
    uVar23 = uVar15;
    do {
      if (uVar23 <= uVar15) {
        uVar14 = uVar23 * 2 | 1;
        uVar14 = uVar14 + (pbVar11[uVar14] < pbVar11[uVar23 * 2 + 2]);
        bVar18 = pbVar11[uVar14];
        bVar20 = pbVar11[uVar23];
        uVar4 = uVar23;
        if (bVar20 <= bVar18) {
          do {
            uVar3 = uVar14;
            pbVar11[uVar4] = bVar18;
            if ((int)uVar15 < (int)uVar3) break;
            uVar14 = uVar3 * 2 | 1;
            uVar14 = uVar14 + (pbVar11[uVar14] < pbVar11[uVar3 * 2 + 2]);
            bVar18 = pbVar11[uVar14];
            uVar4 = uVar3;
          } while (bVar20 <= bVar18);
          pbVar11[uVar3] = bVar20;
        }
      }
      bVar1 = 0 < (int)uVar23;
      uVar23 = uVar23 - 1;
    } while (bVar1);
  }
  uVar23 = uVar9 - 2 >> 1;
  bVar18 = pbVar11[uVar23];
  bVar20 = param2[-1];
  pbVar10 = pbVar11 + uVar23;
  pbVar12 = param2 + -1;
  if (bVar18 < bVar20) {
    do {
      pbVar16 = pbVar10;
      *pbVar12 = bVar18;
      if (uVar23 == 0) break;
      uVar23 = uVar23 - 1 >> 1;
      bVar18 = pbVar11[uVar23];
      pbVar10 = pbVar11 + uVar23;
      pbVar12 = pbVar16;
    } while (bVar18 < bVar20);
    *pbVar16 = bVar20;
  }
code_r0x810c2543:
  if (1 < (int)uVar9) {
    do {
      bVar18 = *pbVar11;
      uVar23 = 0;
      pbVar10 = pbVar11;
      do {
        uVar15 = uVar23 * 2 | 1;
        pbVar12 = pbVar10 + uVar23 + 1;
        uVar14 = uVar23 * 2 + 2;
        if ((int)uVar14 < (int)uVar9) {
          bVar21 = *pbVar12;
          iVar13 = uVar23 + 2;
          bVar22 = pbVar10[iVar13];
          bVar20 = bVar21;
          if (bVar21 <= bVar22) {
            bVar20 = bVar22;
          }
          uVar23 = uVar14;
          pbVar16 = pbVar10 + iVar13;
          if (bVar22 <= bVar21) {
            uVar23 = uVar15;
            pbVar16 = pbVar12;
          }
        }
        else {
          bVar20 = *pbVar12;
          uVar23 = uVar15;
          pbVar16 = pbVar12;
        }
        *pbVar10 = bVar20;
        pbVar10 = pbVar16;
      } while ((int)uVar23 <= (int)(uVar9 - 2 >> 1));
      param2 = param2 + -1;
      if (param2 == pbVar16) {
        *pbVar16 = bVar18;
      }
      else {
        *pbVar16 = *param2;
        *param2 = bVar18;
        if (1 < (int)(pbVar16 + (1 - (int)pbVar11))) {
          uVar23 = (uint)(pbVar16 + (-1 - (int)pbVar11)) >> 1;
          bVar18 = pbVar11[uVar23];
          bVar20 = *pbVar16;
          pbVar10 = pbVar11 + uVar23;
          if (bVar18 < bVar20) {
            do {
              pbVar12 = pbVar10;
              *pbVar16 = bVar18;
              if (uVar23 == 0) break;
              uVar23 = uVar23 - 1 >> 1;
              bVar18 = pbVar11[uVar23];
              pbVar10 = pbVar11 + uVar23;
              pbVar16 = pbVar12;
            } while (bVar18 < bVar20);
            *pbVar12 = bVar20;
          }
        }
      }
      bVar1 = 2 < (int)uVar9;
      uVar9 = uVar9 - 1;
    } while (bVar1);
  }
  return;
code_r0x810c2e18:
  uVar26 = ctz(uVar7);
  bVar20 = pbVar10[(int)uVar26];
  uVar25 = ctz(uVar6);
  pbVar10[(int)uVar26] = pbVar12[-(int)uVar25];
  pbVar12[-(int)uVar25] = bVar20;
  uVar6 = uVar6 - 1 & uVar6;
  uVar7 = uVar7 - 1 & uVar7;
  if (uVar7 == 0) goto code_r0x810c2e59;
  goto code_r0x810c2e13;
}



/* F14466   WASM index 14466  Address 0x810c2fb2 */

undefined4 unnamed_function_14466(byte *param1,byte *param2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  
  iVar3 = (int)param2 - (int)param1;
  if ((param2 != param1) && (iVar3 != 1)) {
    if (iVar3 == 2) {
      bVar8 = param2[-1];
      bVar9 = *param1;
      if (bVar8 < bVar9) {
        *param1 = bVar8;
        param2[-1] = bVar9;
        return 1;
      }
    }
    else {
      if (iVar3 == 3) {
        pbVar4 = param2 + -1;
        bVar8 = param1[1];
        bVar9 = *pbVar4;
        bVar7 = bVar8;
        if (bVar8 <= bVar9) {
          bVar7 = bVar9;
        }
        *pbVar4 = bVar7;
        if (bVar9 <= bVar8) {
          bVar8 = bVar9;
        }
        param1[1] = bVar8;
        bVar9 = *pbVar4;
        bVar8 = *param1;
        bVar7 = bVar9;
        if (bVar9 <= bVar8) {
          bVar7 = bVar8;
        }
        *pbVar4 = bVar7;
        if (bVar8 <= bVar9) {
          bVar9 = bVar8;
        }
        bVar8 = param1[1];
        bVar7 = bVar9;
        if (bVar9 <= bVar8) {
          bVar7 = bVar8;
        }
        param1[1] = bVar7;
        bVar7 = *param1;
        if (bVar8 <= bVar9) {
          bVar7 = bVar8;
        }
        *param1 = bVar7;
        return 1;
      }
      if (iVar3 == 4) {
        bVar8 = *param1;
        bVar9 = param1[2];
        bVar7 = bVar8;
        if (bVar8 <= bVar9) {
          bVar7 = bVar9;
        }
        param1[2] = bVar7;
        if (bVar9 <= bVar8) {
          bVar8 = bVar9;
        }
        *param1 = bVar8;
        pbVar4 = param2 + -1;
        bVar8 = param1[1];
        bVar9 = *pbVar4;
        bVar7 = bVar8;
        if (bVar8 <= bVar9) {
          bVar7 = bVar9;
        }
        *pbVar4 = bVar7;
        bVar7 = *param1;
        if (bVar9 <= bVar8) {
          bVar8 = bVar9;
        }
        bVar9 = bVar7;
        if (bVar7 <= bVar8) {
          bVar9 = bVar8;
        }
        param1[1] = bVar9;
        if (bVar8 <= bVar7) {
          bVar7 = bVar8;
        }
        *param1 = bVar7;
        bVar8 = param1[2];
        bVar9 = *pbVar4;
        bVar7 = bVar8;
        if (bVar8 <= bVar9) {
          bVar7 = bVar9;
        }
        *pbVar4 = bVar7;
        bVar7 = param1[1];
        if (bVar9 <= bVar8) {
          bVar8 = bVar9;
        }
        bVar9 = bVar7;
        if (bVar7 <= bVar8) {
          bVar9 = bVar8;
        }
        param1[2] = bVar9;
        if (bVar8 <= bVar7) {
          bVar7 = bVar8;
        }
        param1[1] = bVar7;
        return 1;
      }
      if (iVar3 == 5) {
        bVar8 = *param1;
        bVar9 = param1[1];
        bVar7 = bVar8;
        if (bVar8 <= bVar9) {
          bVar7 = bVar9;
        }
        param1[1] = bVar7;
        if (bVar9 <= bVar8) {
          bVar8 = bVar9;
        }
        *param1 = bVar8;
        pbVar4 = param2 + -1;
        bVar8 = param1[3];
        bVar9 = *pbVar4;
        bVar7 = bVar8;
        if (bVar8 <= bVar9) {
          bVar7 = bVar9;
        }
        *pbVar4 = bVar7;
        if (bVar9 <= bVar8) {
          bVar8 = bVar9;
        }
        param1[3] = bVar8;
        bVar9 = *pbVar4;
        bVar8 = param1[2];
        bVar7 = bVar9;
        if (bVar9 <= bVar8) {
          bVar7 = bVar8;
        }
        *pbVar4 = bVar7;
        if (bVar8 <= bVar9) {
          bVar9 = bVar8;
        }
        bVar8 = param1[3];
        bVar7 = bVar9;
        if (bVar9 <= bVar8) {
          bVar7 = bVar8;
        }
        param1[3] = bVar7;
        bVar7 = param1[2];
        if (bVar8 <= bVar9) {
          bVar7 = bVar8;
        }
        param1[2] = bVar7;
        bVar9 = param1[1];
        bVar8 = *pbVar4;
        bVar7 = bVar9;
        if (bVar9 <= bVar8) {
          bVar7 = bVar8;
        }
        *pbVar4 = bVar7;
        bVar7 = param1[3];
        bVar10 = *param1;
        bVar11 = bVar7;
        if (bVar7 <= bVar10) {
          bVar11 = bVar10;
        }
        if (bVar8 <= bVar9) {
          bVar9 = bVar8;
        }
        bVar8 = bVar11;
        if (bVar11 <= bVar9) {
          bVar8 = bVar9;
        }
        param1[3] = bVar8;
        bVar8 = param1[2];
        if (bVar10 <= bVar7) {
          bVar7 = bVar10;
        }
        if (bVar8 <= bVar7) {
          bVar10 = bVar8;
        }
        *param1 = bVar10;
        if (bVar9 <= bVar11) {
          bVar11 = bVar9;
        }
        if (bVar7 <= bVar8) {
          bVar7 = bVar8;
        }
        bVar8 = bVar11;
        if (bVar11 <= bVar7) {
          bVar8 = bVar7;
        }
        param1[2] = bVar8;
        if (bVar7 <= bVar11) {
          bVar9 = bVar7;
        }
        param1[1] = bVar9;
        return 1;
      }
      bVar8 = param1[1];
      bVar9 = param1[2];
      bVar7 = bVar8;
      if (bVar8 <= bVar9) {
        bVar7 = bVar9;
      }
      bVar10 = *param1;
      bVar11 = bVar7;
      if (bVar7 <= bVar10) {
        bVar11 = bVar10;
      }
      param1[2] = bVar11;
      if (bVar9 <= bVar8) {
        bVar8 = bVar9;
      }
      bVar9 = bVar10;
      if (bVar8 <= bVar10) {
        bVar9 = bVar8;
      }
      *param1 = bVar9;
      if (bVar10 <= bVar7) {
        bVar7 = bVar10;
      }
      if (bVar8 <= bVar10) {
        bVar8 = bVar7;
      }
      param1[1] = bVar8;
      if (param1 + 3 != param2) {
        iVar3 = 0;
        iVar2 = 0;
        pbVar4 = param1 + 2;
        pbVar1 = param1 + 3;
        do {
          bVar8 = *pbVar1;
          if (bVar8 < *pbVar4) {
            *pbVar1 = *pbVar4;
            iVar5 = iVar3;
            do {
              if (param1[iVar5 + 1] <= bVar8) {
                pbVar4 = param1 + iVar5 + 2;
                break;
              }
              param1[iVar5 + 2] = param1[iVar5 + 1];
              iVar5 = iVar5 + -1;
              pbVar4 = param1;
            } while (iVar5 != -2);
            *pbVar4 = bVar8;
            iVar2 = iVar2 + 1;
            if (iVar2 == 8) {
              return (uint)(pbVar1 + 1 == param2);
            }
          }
          iVar3 = iVar3 + 1;
          pbVar6 = pbVar1 + 1;
          pbVar4 = pbVar1;
          pbVar1 = pbVar6;
        } while (pbVar6 != param2);
      }
    }
  }
  return 1;
}



/* F14467_ZNSt3__26__sortIRNS_6__lessIssEEPsEEvT0_S5_T   WASM index 14467  Address 0x810c336b */

void export::_ZNSt3__26__sortIRNS_6__lessIssEEPsEEvT0_S5_T_(int param1,int param2,undefined4 param3)

{
  int iVar1;
  
  if (param1 != param2) {
    iVar1 = clz(param2 - param1 >> 1);
    unnamed_function_14468(param1,param2,iVar1 << 1 ^ 0x3e,1);
  }
  return;
}



/* F14468   WASM index 14468  Address 0x810c338f */

void unnamed_function_14468(ushort *param1,ushort *param2,int param3,uint param4)

{
  bool bVar1;
  bool bVar2;
  ushort *puVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ushort *puVar11;
  ushort *puVar12;
  uint uVar13;
  int iVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort *puVar19;
  uint uVar20;
  uint uVar21;
  ushort *puVar22;
  ulonglong uVar23;
  ushort uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  
code_r0x810c33ab:
  puVar3 = param1;
  uVar9 = (int)param2 - (int)puVar3 >> 1;
  if (uVar9 == 0) {
    return;
  }
  if (uVar9 == 1) {
    return;
  }
  if (uVar9 == 2) {
    uVar15 = param2[-1];
    uVar17 = *puVar3;
    if ((short)uVar17 <= (short)uVar15) {
      return;
    }
    *puVar3 = uVar15;
    param2[-1] = uVar17;
    return;
  }
  if (uVar9 == 3) {
    puVar12 = param2 + -1;
    uVar15 = puVar3[1];
    uVar17 = *puVar12;
    uVar16 = uVar15;
    if ((short)uVar15 <= (short)uVar17) {
      uVar16 = uVar17;
    }
    *puVar12 = uVar16;
    if ((short)uVar17 <= (short)uVar15) {
      uVar15 = uVar17;
    }
    puVar3[1] = uVar15;
    uVar17 = *puVar12;
    uVar15 = *puVar3;
    uVar16 = uVar17;
    if ((short)uVar17 <= (short)uVar15) {
      uVar16 = uVar15;
    }
    *puVar12 = uVar16;
    if ((short)uVar15 <= (short)uVar17) {
      uVar17 = uVar15;
    }
    uVar15 = puVar3[1];
    uVar16 = uVar17;
    if ((short)uVar17 <= (short)uVar15) {
      uVar16 = uVar15;
    }
    puVar3[1] = uVar16;
    uVar16 = *puVar3;
    if ((short)uVar15 <= (short)uVar17) {
      uVar16 = uVar15;
    }
    *puVar3 = uVar16;
    return;
  }
  if (uVar9 == 4) {
    uVar15 = *puVar3;
    uVar17 = puVar3[2];
    uVar16 = uVar15;
    if ((short)uVar15 <= (short)uVar17) {
      uVar16 = uVar17;
    }
    puVar3[2] = uVar16;
    if ((short)uVar17 <= (short)uVar15) {
      uVar15 = uVar17;
    }
    *puVar3 = uVar15;
    puVar12 = param2 + -1;
    uVar17 = puVar3[1];
    uVar15 = *puVar12;
    uVar16 = uVar17;
    if ((short)uVar17 <= (short)uVar15) {
      uVar16 = uVar15;
    }
    *puVar12 = uVar16;
    uVar16 = *puVar3;
    if ((short)uVar15 <= (short)uVar17) {
      uVar17 = uVar15;
    }
    uVar15 = uVar16;
    if ((short)uVar16 <= (short)uVar17) {
      uVar15 = uVar17;
    }
    puVar3[1] = uVar15;
    if ((short)uVar17 <= (short)uVar16) {
      uVar16 = uVar17;
    }
    *puVar3 = uVar16;
    uVar17 = puVar3[2];
    uVar15 = *puVar12;
    uVar16 = uVar17;
    if ((short)uVar17 <= (short)uVar15) {
      uVar16 = uVar15;
    }
    *puVar12 = uVar16;
    uVar16 = puVar3[1];
    if ((short)uVar15 <= (short)uVar17) {
      uVar17 = uVar15;
    }
    uVar15 = uVar16;
    if ((short)uVar16 <= (short)uVar17) {
      uVar15 = uVar17;
    }
    puVar3[2] = uVar15;
    if ((short)uVar17 <= (short)uVar16) {
      uVar16 = uVar17;
    }
    puVar3[1] = uVar16;
    return;
  }
  if (uVar9 == 5) {
    uVar15 = *puVar3;
    uVar17 = puVar3[1];
    uVar16 = uVar15;
    if ((short)uVar15 <= (short)uVar17) {
      uVar16 = uVar17;
    }
    puVar3[1] = uVar16;
    if ((short)uVar17 <= (short)uVar15) {
      uVar15 = uVar17;
    }
    *puVar3 = uVar15;
    puVar12 = param2 + -1;
    uVar15 = puVar3[3];
    uVar17 = *puVar12;
    uVar16 = uVar15;
    if ((short)uVar15 <= (short)uVar17) {
      uVar16 = uVar17;
    }
    *puVar12 = uVar16;
    if ((short)uVar17 <= (short)uVar15) {
      uVar15 = uVar17;
    }
    puVar3[3] = uVar15;
    uVar17 = *puVar12;
    uVar15 = puVar3[2];
    uVar16 = uVar17;
    if ((short)uVar17 <= (short)uVar15) {
      uVar16 = uVar15;
    }
    *puVar12 = uVar16;
    if ((short)uVar15 <= (short)uVar17) {
      uVar17 = uVar15;
    }
    uVar15 = puVar3[3];
    uVar16 = uVar17;
    if ((short)uVar17 <= (short)uVar15) {
      uVar16 = uVar15;
    }
    puVar3[3] = uVar16;
    uVar16 = puVar3[2];
    if ((short)uVar15 <= (short)uVar17) {
      uVar16 = uVar15;
    }
    puVar3[2] = uVar16;
    uVar17 = puVar3[1];
    uVar15 = *puVar12;
    uVar16 = uVar17;
    if ((short)uVar17 <= (short)uVar15) {
      uVar16 = uVar15;
    }
    *puVar12 = uVar16;
    uVar16 = puVar3[3];
    uVar24 = *puVar3;
    uVar18 = uVar16;
    if ((short)uVar16 <= (short)uVar24) {
      uVar18 = uVar24;
    }
    if ((short)uVar15 <= (short)uVar17) {
      uVar17 = uVar15;
    }
    uVar15 = uVar18;
    if ((short)uVar18 <= (short)uVar17) {
      uVar15 = uVar17;
    }
    puVar3[3] = uVar15;
    uVar15 = puVar3[2];
    if ((short)uVar24 <= (short)uVar16) {
      uVar16 = uVar24;
    }
    if ((short)uVar15 <= (short)uVar16) {
      uVar24 = uVar15;
    }
    *puVar3 = uVar24;
    if ((short)uVar17 <= (short)uVar18) {
      uVar18 = uVar17;
    }
    if ((short)uVar16 <= (short)uVar15) {
      uVar16 = uVar15;
    }
    uVar15 = uVar18;
    if ((short)uVar18 <= (short)uVar16) {
      uVar15 = uVar16;
    }
    puVar3[2] = uVar15;
    if ((short)uVar16 <= (short)uVar18) {
      uVar17 = uVar16;
    }
    puVar3[1] = uVar17;
    return;
  }
  if ((int)uVar9 < 0x18) {
    puVar12 = puVar3 + 1;
    if ((param4 & 1) == 0) {
      if (puVar3 == param2 || puVar12 == param2) {
        return;
      }
      do {
        uVar15 = puVar3[1];
        uVar17 = *puVar3;
        puVar3 = puVar12;
        if ((short)uVar15 < (short)uVar17) {
          do {
            *puVar3 = uVar17;
            puVar11 = puVar3 + -2;
            puVar3 = puVar3 + -1;
            uVar17 = *puVar11;
          } while ((short)uVar15 < (short)uVar17);
          *puVar3 = uVar15;
        }
        puVar11 = puVar12 + 1;
        puVar3 = puVar12;
        puVar12 = puVar11;
      } while (param2 != puVar11);
      return;
    }
    if (puVar3 == param2 || puVar12 == param2) {
      return;
    }
    iVar14 = 0;
    puVar11 = puVar3;
    do {
      uVar15 = puVar11[1];
      if ((short)uVar15 < (short)*puVar11) {
        puVar11[1] = *puVar11;
        iVar8 = iVar14;
        puVar19 = puVar3;
        if (puVar3 != puVar11) {
          do {
            puVar19 = (ushort *)((int)puVar3 + iVar8);
            if ((short)puVar19[-1] <= (short)uVar15) break;
            *puVar19 = puVar19[-1];
            iVar8 = iVar8 + -2;
            puVar19 = puVar3;
          } while (iVar8 != 0);
        }
        *puVar19 = uVar15;
      }
      iVar14 = iVar14 + 2;
      puVar19 = puVar12 + 1;
      puVar11 = puVar12;
      puVar12 = puVar19;
      if (param2 == puVar19) {
        return;
      }
    } while( true );
  }
  if (param3 != 0) {
    puVar12 = (ushort *)((int)puVar3 + (uVar9 & 0xfffffffe));
    puVar11 = param2 + -1;
    uVar15 = *puVar11;
    if (uVar9 < 0x81) {
      uVar17 = *puVar3;
      uVar16 = uVar17;
      if ((short)uVar17 <= (short)uVar15) {
        uVar16 = uVar15;
      }
      *puVar11 = uVar16;
      if ((short)uVar15 <= (short)uVar17) {
        uVar17 = uVar15;
      }
      *puVar3 = uVar17;
      uVar15 = *puVar11;
      uVar17 = *puVar12;
      uVar16 = uVar15;
      if ((short)uVar15 <= (short)uVar17) {
        uVar16 = uVar17;
      }
      *puVar11 = uVar16;
      uVar16 = *puVar3;
      if ((short)uVar17 <= (short)uVar15) {
        uVar15 = uVar17;
      }
      uVar17 = *puVar12;
      if ((short)uVar16 <= (short)uVar15) {
        uVar17 = uVar16;
      }
      *puVar12 = uVar17;
      uVar17 = *puVar3;
      if ((short)uVar16 <= (short)uVar15) {
        uVar17 = uVar15;
      }
      *puVar3 = uVar17;
    }
    else {
      uVar17 = *puVar12;
      uVar16 = uVar17;
      if ((short)uVar17 <= (short)uVar15) {
        uVar16 = uVar15;
      }
      *puVar11 = uVar16;
      if ((short)uVar15 <= (short)uVar17) {
        uVar17 = uVar15;
      }
      *puVar12 = uVar17;
      uVar15 = *puVar11;
      uVar17 = *puVar3;
      uVar16 = uVar15;
      if ((short)uVar15 <= (short)uVar17) {
        uVar16 = uVar17;
      }
      *puVar11 = uVar16;
      uVar16 = *puVar12;
      if ((short)uVar17 <= (short)uVar15) {
        uVar15 = uVar17;
      }
      uVar17 = *puVar3;
      if ((short)uVar16 <= (short)uVar15) {
        uVar17 = uVar16;
      }
      *puVar3 = uVar17;
      uVar17 = *puVar12;
      if ((short)uVar16 <= (short)uVar15) {
        uVar17 = uVar15;
      }
      *puVar12 = uVar17;
      puVar19 = param2 + -2;
      puVar22 = puVar12 + -1;
      uVar15 = *puVar22;
      uVar17 = *puVar19;
      uVar16 = uVar15;
      if ((short)uVar15 <= (short)uVar17) {
        uVar16 = uVar17;
      }
      *puVar19 = uVar16;
      if ((short)uVar17 <= (short)uVar15) {
        uVar15 = uVar17;
      }
      *puVar22 = uVar15;
      uVar15 = *puVar19;
      uVar17 = puVar3[1];
      uVar16 = uVar15;
      if ((short)uVar15 <= (short)uVar17) {
        uVar16 = uVar17;
      }
      *puVar19 = uVar16;
      uVar16 = *puVar22;
      if ((short)uVar17 <= (short)uVar15) {
        uVar15 = uVar17;
      }
      uVar17 = puVar3[1];
      if ((short)uVar16 <= (short)uVar15) {
        uVar17 = uVar16;
      }
      puVar3[1] = uVar17;
      uVar17 = *puVar22;
      if ((short)uVar16 <= (short)uVar15) {
        uVar17 = uVar15;
      }
      *puVar22 = uVar17;
      puVar19 = param2 + -3;
      uVar15 = puVar12[1];
      uVar17 = *puVar19;
      uVar16 = uVar15;
      if ((short)uVar15 <= (short)uVar17) {
        uVar16 = uVar17;
      }
      *puVar19 = uVar16;
      if ((short)uVar17 <= (short)uVar15) {
        uVar15 = uVar17;
      }
      puVar12[1] = uVar15;
      uVar15 = *puVar19;
      uVar17 = puVar3[2];
      uVar16 = uVar15;
      if ((short)uVar15 <= (short)uVar17) {
        uVar16 = uVar17;
      }
      *puVar19 = uVar16;
      uVar16 = puVar12[1];
      if ((short)uVar17 <= (short)uVar15) {
        uVar15 = uVar17;
      }
      uVar17 = puVar3[2];
      if ((short)uVar16 <= (short)uVar15) {
        uVar17 = uVar16;
      }
      puVar3[2] = uVar17;
      uVar17 = *puVar12;
      uVar24 = puVar12[1];
      if ((short)uVar16 <= (short)uVar15) {
        uVar24 = uVar15;
      }
      uVar15 = uVar17;
      if ((short)uVar17 <= (short)uVar24) {
        uVar15 = uVar24;
      }
      uVar16 = *puVar22;
      uVar18 = uVar15;
      if ((short)uVar15 <= (short)uVar16) {
        uVar18 = uVar16;
      }
      puVar12[1] = uVar18;
      if ((short)uVar24 <= (short)uVar17) {
        uVar17 = uVar24;
      }
      uVar24 = uVar16;
      if ((short)uVar17 <= (short)uVar16) {
        uVar24 = uVar17;
      }
      *puVar22 = uVar24;
      if ((short)uVar16 <= (short)uVar15) {
        uVar15 = uVar16;
      }
      if ((short)uVar17 <= (short)uVar16) {
        uVar17 = uVar15;
      }
      *puVar12 = uVar17;
      uVar15 = *puVar3;
      *puVar3 = uVar17;
      *puVar12 = uVar15;
    }
    param3 = param3 + -1;
    param1 = puVar3;
    if ((param4 & 1) == 0) {
      uVar15 = *puVar3;
      iVar14 = (int)(short)uVar15;
      if (iVar14 <= (short)puVar3[-1]) {
        if (iVar14 < (short)*puVar11) {
          do {
            param1 = param1 + 1;
          } while ((short)*param1 <= iVar14);
        }
        else {
          do {
            param1 = param1 + 1;
            if (param2 <= param1) break;
          } while ((short)*param1 <= iVar14);
        }
        puVar12 = param2;
        if (param1 < param2) {
          do {
            puVar12 = puVar12 + -1;
          } while (iVar14 < (short)*puVar12);
        }
        if (param1 < puVar12) {
          uVar13 = (uint)*puVar12;
          uVar9 = (uint)*param1;
          do {
            *param1 = (ushort)uVar13;
            *puVar12 = (ushort)uVar9;
            do {
              param1 = param1 + 1;
              uVar9 = (uint)(short)*param1;
            } while ((int)uVar9 <= iVar14);
            do {
              puVar12 = puVar12 + -1;
              uVar13 = (uint)(short)*puVar12;
            } while (iVar14 < (int)uVar13);
          } while (param1 < puVar12);
        }
        puVar12 = param1 + -1;
        if (puVar12 != puVar3) {
          *puVar3 = *puVar12;
        }
        *puVar12 = uVar15;
        param4 = 0;
        goto code_r0x810c33ab;
      }
    }
    uVar6 = 0;
    uVar7 = 0;
    uVar15 = *puVar3;
    puVar12 = puVar3;
    if ((short)uVar15 < (short)param2[-1]) {
      do {
        puVar12 = puVar12 + 1;
      } while ((short)*puVar12 <= (short)uVar15);
    }
    else {
      do {
        puVar12 = puVar12 + 1;
        if (param2 <= puVar12) break;
      } while ((short)*puVar12 <= (short)uVar15);
    }
    puVar11 = param2;
    if (puVar12 < param2) {
      do {
        puVar11 = puVar11 + -1;
      } while ((short)uVar15 < (short)*puVar11);
    }
    bVar1 = puVar12 < puVar11;
    if (bVar1) {
      uVar17 = *puVar12;
      *puVar12 = *puVar11;
      *puVar11 = uVar17;
      puVar12 = puVar12 + 1;
    }
    puVar11 = puVar11 + -1;
    if ((int)puVar11 - (int)puVar12 < 0xfd) {
      bVar2 = true;
      iVar14 = (int)puVar11 - (int)puVar12 >> 1;
code_r0x810c3ff2:
      uVar9 = (iVar14 + 1) / 2;
      uVar13 = (iVar14 + 1) - uVar9;
code_r0x810c4002:
      if ((int)uVar9 < 1) {
        uVar7 = 0;
      }
      else {
        uVar23 = (ulonglong)uVar9 & 3;
        uVar5 = 0;
        uVar7 = 0;
        puVar19 = puVar12;
        if (3 < uVar9) {
          do {
            uVar7 = (ulonglong)((short)uVar15 <= (short)*puVar19) << (uVar5 & 0x3f) | uVar7 |
                    (ulonglong)((short)uVar15 <= (short)puVar19[1]) << (uVar5 + 1 & 0x3f) |
                    (ulonglong)((short)uVar15 <= (short)puVar19[2]) << (uVar5 + 2 & 0x3f) |
                    (ulonglong)((short)uVar15 <= (short)puVar19[3]) << (uVar5 + 3 & 0x3f);
            puVar19 = puVar19 + 4;
            uVar5 = uVar5 + 4;
          } while (uVar5 != ((ulonglong)uVar9 & 0x7ffffffc));
          if ((uVar9 & 3) == 0) goto code_r0x810c40d6;
        }
        do {
          uVar7 = (ulonglong)((short)uVar15 <= (short)*puVar19) << (uVar5 & 0x3f) | uVar7;
          uVar5 = uVar5 + 1;
          puVar19 = puVar19 + 1;
          uVar23 = uVar23 - 1;
        } while (uVar23 != 0);
      }
    }
    else {
      do {
        if (uVar7 == 0) {
          uVar7 = 0;
          uVar5 = 0;
          puVar19 = puVar12;
          do {
            uVar7 = (ulonglong)((short)uVar15 <= (short)*puVar19) << (uVar5 & 0x3f) | uVar7 |
                    (ulonglong)((short)uVar15 <= (short)puVar19[1]) << (uVar5 + 1 & 0x3f) |
                    (ulonglong)((short)uVar15 <= (short)puVar19[2]) << (uVar5 + 2 & 0x3f) |
                    (ulonglong)((short)uVar15 <= (short)puVar19[3]) << (uVar5 + 3 & 0x3f);
            puVar19 = puVar19 + 4;
            uVar5 = uVar5 + 4;
          } while (uVar5 != 0x40);
        }
        if (uVar6 == 0) {
          uVar6 = 0;
          uVar5 = 0;
          puVar19 = puVar11;
          do {
            uVar6 = (ulonglong)((short)*puVar19 < (short)uVar15) << (uVar5 & 0x3f) | uVar6 |
                    (ulonglong)((short)puVar19[-1] < (short)uVar15) << (uVar5 + 1 & 0x3f) |
                    (ulonglong)((short)puVar19[-2] < (short)uVar15) << (uVar5 + 2 & 0x3f) |
                    (ulonglong)((short)puVar19[-3] < (short)uVar15) << (uVar5 + 3 & 0x3f);
            puVar19 = puVar19 + -4;
            uVar5 = uVar5 + 4;
          } while (uVar5 != 0x40);
        }
        for (; uVar7 != 0; uVar7 = uVar7 - 1 & uVar7) {
          if (uVar6 == 0) {
            uVar6 = 0;
            iVar14 = -0x40;
            goto code_r0x810c3fa9;
          }
          uVar26 = ctz(uVar7);
          uVar17 = puVar12[(int)uVar26];
          uVar25 = ctz(uVar6);
          puVar12[(int)uVar26] = puVar11[-(int)uVar25];
          puVar11[-(int)uVar25] = uVar17;
          uVar6 = uVar6 - 1 & uVar6;
        }
        puVar12 = puVar12 + 0x40;
        uVar7 = 0;
        iVar14 = -0x40;
        if (uVar6 != 0) {
          iVar14 = 0;
        }
code_r0x810c3fa9:
        puVar11 = puVar11 + iVar14;
      } while (0xfc < (int)puVar11 - (int)puVar12);
      bVar2 = uVar6 == 0;
      iVar14 = (int)puVar11 - (int)puVar12 >> 1;
      if (uVar6 == 0 && uVar7 == 0) goto code_r0x810c3ff2;
      uVar13 = iVar14 - 0x3f;
      uVar9 = 0x40;
      if (uVar7 == 0) {
        uVar9 = uVar13;
        uVar13 = 0x40;
        goto code_r0x810c4002;
      }
    }
code_r0x810c40d6:
    if ((bVar2) && (0 < (int)uVar13)) {
      uVar23 = (ulonglong)uVar13 & 3;
      uVar5 = 0;
      uVar6 = 0;
      puVar19 = puVar11;
      if (3 < uVar13) {
        do {
          uVar6 = (ulonglong)((short)*puVar19 < (short)uVar15) << (uVar5 & 0x3f) | uVar6 |
                  (ulonglong)((short)puVar19[-1] < (short)uVar15) << (uVar5 + 1 & 0x3f) |
                  (ulonglong)((short)puVar19[-2] < (short)uVar15) << (uVar5 + 2 & 0x3f) |
                  (ulonglong)((short)puVar19[-3] < (short)uVar15) << (uVar5 + 3 & 0x3f);
          puVar19 = puVar19 + -4;
          uVar5 = uVar5 + 4;
        } while (uVar5 != ((ulonglong)uVar13 & 0x7ffffffc));
        if ((uVar13 & 3) == 0) goto code_r0x810c41a3;
      }
      do {
        uVar6 = (ulonglong)((short)*puVar19 < (short)uVar15) << (uVar5 & 0x3f) | uVar6;
        uVar5 = uVar5 + 1;
        puVar19 = puVar19 + -1;
        uVar23 = uVar23 - 1;
      } while (uVar23 != 0);
    }
code_r0x810c41a3:
    if (uVar7 != 0) {
code_r0x810c41ac:
      if (uVar6 != 0) goto code_r0x810c41b1;
      puVar11 = puVar11 + -uVar13;
      do {
        param1 = puVar11;
        uVar26 = clz(uVar7);
        uVar9 = (uint)uVar26 ^ 0x3f;
        uVar7 = uVar7 & (-1L << ((ulonglong)uVar9 & 0x3f) ^ 0xffffffffffffffffU);
        puVar11 = puVar12 + uVar9;
        if (puVar11 != param1) {
          uVar17 = *puVar11;
          *puVar11 = *param1;
          *param1 = uVar17;
        }
        puVar11 = param1 + -1;
      } while (uVar7 != 0);
      goto code_r0x810c42cf;
    }
code_r0x810c41f8:
    param1 = puVar12 + uVar9;
    while (uVar6 != 0) {
      uVar7 = clz(uVar6);
      uVar6 = 0x7fffffffffffffffU >> (uVar7 & 0x3f) & uVar6;
      puVar12 = puVar11 + (int)uVar7 + -0x3f;
      if (puVar12 != param1) {
        uVar17 = *puVar12;
        *puVar12 = *param1;
        *param1 = uVar17;
      }
      param1 = param1 + 1;
    }
code_r0x810c42cf:
    puVar12 = param1 + -1;
    if (puVar12 != puVar3) {
      *puVar3 = *puVar12;
    }
    *puVar12 = uVar15;
    if (bVar1) {
code_r0x810c433d:
      unnamed_function_14468(puVar3,puVar12,param3,param4 & 1);
      param4 = 0;
    }
    else {
      iVar14 = unnamed_function_14469(puVar3,puVar12);
      iVar8 = unnamed_function_14469(param1,param2);
      if (iVar8 == 0) {
        if (iVar14 == 0) goto code_r0x810c433d;
      }
      else {
        param1 = puVar3;
        param2 = puVar12;
        if (iVar14 != 0) {
          return;
        }
      }
    }
    goto code_r0x810c33ab;
  }
  if (puVar3 == param2) {
    return;
  }
  iVar14 = (int)param2 - (int)puVar3 >> 1;
  if (iVar14 < 2) goto code_r0x810c38d3;
  iVar8 = iVar14 + ((uint)((int)param2 - (int)puVar3) >> 1 & 1);
  iVar10 = iVar8 + -1;
  if ((0 < iVar10) && (iVar10 != 1)) {
    uVar13 = iVar8 - 3U >> 1;
    uVar9 = uVar13;
    do {
      if (uVar9 <= uVar13) {
        uVar20 = uVar9 * 2 | 1;
        uVar20 = uVar20 + ((short)puVar3[uVar20] < (short)puVar3[uVar9 * 2 + 2]);
        uVar15 = puVar3[uVar20];
        uVar17 = puVar3[uVar9];
        uVar21 = uVar9;
        if ((short)uVar17 <= (short)uVar15) {
          do {
            uVar4 = uVar20;
            puVar3[uVar21] = uVar15;
            if ((int)uVar13 < (int)uVar4) break;
            uVar20 = uVar4 << 1 | 1;
            uVar20 = uVar20 + ((short)puVar3[uVar20] < (short)puVar3[uVar4 * 2 + 2]);
            uVar15 = puVar3[uVar20];
            uVar21 = uVar4;
          } while ((short)uVar17 <= (short)uVar15);
          puVar3[uVar4] = uVar17;
        }
      }
      bVar1 = 0 < (int)uVar9;
      uVar9 = uVar9 - 1;
    } while (bVar1);
  }
  uVar9 = iVar14 - 2;
  puVar11 = (ushort *)((int)puVar3 + (uVar9 & 0xfffffffe));
  uVar15 = *puVar11;
  uVar17 = param2[-1];
  puVar12 = param2 + -1;
  if ((short)uVar15 < (short)uVar17) {
    do {
      puVar19 = puVar11;
      *puVar12 = uVar15;
      if (uVar9 >> 1 == 0) break;
      uVar9 = (uVar9 >> 1) - 1;
      puVar11 = (ushort *)((int)puVar3 + (uVar9 & 0xfffffffe));
      uVar15 = *puVar11;
      puVar12 = puVar19;
    } while ((short)uVar15 < (short)uVar17);
    *puVar19 = uVar17;
  }
code_r0x810c38d3:
  if (1 < iVar14) {
    do {
      uVar15 = *puVar3;
      uVar9 = 0;
      puVar12 = puVar3;
      do {
        uVar13 = uVar9 * 2 | 1;
        puVar11 = puVar12 + uVar9 + 1;
        uVar21 = uVar9 * 2 + 2;
        if ((int)uVar21 < iVar14) {
          uVar16 = *puVar11;
          uVar24 = puVar12[uVar9 + 2];
          uVar17 = uVar16;
          if ((short)uVar16 <= (short)uVar24) {
            uVar17 = uVar24;
          }
          puVar19 = puVar12 + uVar9 + 2;
          uVar9 = uVar21;
          if ((short)uVar24 <= (short)uVar16) {
            puVar19 = puVar11;
            uVar9 = uVar13;
          }
        }
        else {
          uVar17 = *puVar11;
          puVar19 = puVar11;
          uVar9 = uVar13;
        }
        *puVar12 = uVar17;
        puVar12 = puVar19;
      } while ((int)uVar9 <= (int)(iVar14 - 2U >> 1));
      param2 = param2 + -1;
      if (param2 == puVar19) {
        *puVar19 = uVar15;
      }
      else {
        *puVar19 = *param2;
        *param2 = uVar15;
        iVar8 = (int)puVar19 + (2 - (int)puVar3) >> 1;
        if (1 < iVar8) {
          uVar9 = iVar8 - 2;
          puVar12 = (ushort *)((int)puVar3 + (uVar9 & 0xfffffffe));
          uVar15 = *puVar12;
          uVar17 = *puVar19;
          if ((short)uVar15 < (short)uVar17) {
            do {
              puVar11 = puVar12;
              *puVar19 = uVar15;
              if (uVar9 >> 1 == 0) break;
              uVar9 = (uVar9 >> 1) - 1;
              puVar12 = (ushort *)((int)puVar3 + (uVar9 & 0xfffffffe));
              uVar15 = *puVar12;
              puVar19 = puVar11;
            } while ((short)uVar15 < (short)uVar17);
            *puVar11 = uVar17;
          }
        }
      }
      bVar1 = 2 < iVar14;
      iVar14 = iVar14 + -1;
    } while (bVar1);
  }
  return;
code_r0x810c41b1:
  uVar26 = ctz(uVar7);
  uVar17 = puVar12[(int)uVar26];
  uVar25 = ctz(uVar6);
  puVar12[(int)uVar26] = puVar11[-(int)uVar25];
  puVar11[-(int)uVar25] = uVar17;
  uVar6 = uVar6 - 1 & uVar6;
  uVar7 = uVar7 - 1 & uVar7;
  if (uVar7 == 0) goto code_r0x810c41f8;
  goto code_r0x810c41ac;
}



/* F14469   WASM index 14469  Address 0x810c4361 */

undefined4 unnamed_function_14469(short *param1,short *param2)

{
  short *psVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  
  iVar4 = (int)param2 - (int)param1 >> 1;
  if ((iVar4 != 0) && (iVar4 != 1)) {
    if (iVar4 == 2) {
      sVar8 = param2[-1];
      sVar9 = *param1;
      if (sVar8 < sVar9) {
        *param1 = sVar8;
        param2[-1] = sVar9;
        return 1;
      }
    }
    else {
      if (iVar4 == 3) {
        psVar1 = param2 + -1;
        sVar8 = param1[1];
        sVar9 = *psVar1;
        sVar7 = sVar8;
        if (sVar8 <= sVar9) {
          sVar7 = sVar9;
        }
        *psVar1 = sVar7;
        if (sVar9 <= sVar8) {
          sVar8 = sVar9;
        }
        param1[1] = sVar8;
        sVar8 = *psVar1;
        sVar9 = *param1;
        sVar7 = sVar8;
        if (sVar8 <= sVar9) {
          sVar7 = sVar9;
        }
        *psVar1 = sVar7;
        if (sVar9 <= sVar8) {
          sVar8 = sVar9;
        }
        sVar9 = param1[1];
        sVar7 = sVar8;
        if (sVar8 <= sVar9) {
          sVar7 = sVar9;
        }
        param1[1] = sVar7;
        sVar7 = *param1;
        if (sVar9 <= sVar8) {
          sVar7 = sVar9;
        }
        *param1 = sVar7;
        return 1;
      }
      if (iVar4 == 4) {
        sVar8 = *param1;
        sVar9 = param1[2];
        sVar7 = sVar8;
        if (sVar8 <= sVar9) {
          sVar7 = sVar9;
        }
        param1[2] = sVar7;
        if (sVar9 <= sVar8) {
          sVar8 = sVar9;
        }
        *param1 = sVar8;
        psVar1 = param2 + -1;
        sVar8 = param1[1];
        sVar9 = *psVar1;
        sVar7 = sVar8;
        if (sVar8 <= sVar9) {
          sVar7 = sVar9;
        }
        *psVar1 = sVar7;
        sVar7 = *param1;
        if (sVar9 <= sVar8) {
          sVar8 = sVar9;
        }
        sVar9 = sVar7;
        if (sVar7 <= sVar8) {
          sVar9 = sVar8;
        }
        param1[1] = sVar9;
        if (sVar8 <= sVar7) {
          sVar7 = sVar8;
        }
        *param1 = sVar7;
        sVar8 = param1[2];
        sVar9 = *psVar1;
        sVar7 = sVar8;
        if (sVar8 <= sVar9) {
          sVar7 = sVar9;
        }
        *psVar1 = sVar7;
        sVar7 = param1[1];
        if (sVar9 <= sVar8) {
          sVar8 = sVar9;
        }
        sVar9 = sVar7;
        if (sVar7 <= sVar8) {
          sVar9 = sVar8;
        }
        param1[2] = sVar9;
        if (sVar8 <= sVar7) {
          sVar7 = sVar8;
        }
        param1[1] = sVar7;
        return 1;
      }
      if (iVar4 == 5) {
        sVar8 = *param1;
        sVar9 = param1[1];
        sVar7 = sVar8;
        if (sVar8 <= sVar9) {
          sVar7 = sVar9;
        }
        param1[1] = sVar7;
        if (sVar9 <= sVar8) {
          sVar8 = sVar9;
        }
        *param1 = sVar8;
        psVar1 = param2 + -1;
        sVar8 = param1[3];
        sVar9 = *psVar1;
        sVar7 = sVar8;
        if (sVar8 <= sVar9) {
          sVar7 = sVar9;
        }
        *psVar1 = sVar7;
        if (sVar9 <= sVar8) {
          sVar8 = sVar9;
        }
        param1[3] = sVar8;
        sVar8 = *psVar1;
        sVar9 = param1[2];
        sVar7 = sVar8;
        if (sVar8 <= sVar9) {
          sVar7 = sVar9;
        }
        *psVar1 = sVar7;
        if (sVar9 <= sVar8) {
          sVar8 = sVar9;
        }
        sVar9 = param1[3];
        sVar7 = sVar8;
        if (sVar8 <= sVar9) {
          sVar7 = sVar9;
        }
        param1[3] = sVar7;
        sVar7 = param1[2];
        if (sVar9 <= sVar8) {
          sVar7 = sVar9;
        }
        param1[2] = sVar7;
        sVar8 = param1[1];
        sVar9 = *psVar1;
        sVar7 = sVar8;
        if (sVar8 <= sVar9) {
          sVar7 = sVar9;
        }
        *psVar1 = sVar7;
        sVar7 = param1[3];
        sVar11 = *param1;
        sVar10 = sVar7;
        if (sVar7 <= sVar11) {
          sVar10 = sVar11;
        }
        if (sVar9 <= sVar8) {
          sVar8 = sVar9;
        }
        sVar9 = sVar10;
        if (sVar10 <= sVar8) {
          sVar9 = sVar8;
        }
        param1[3] = sVar9;
        sVar9 = param1[2];
        if (sVar11 <= sVar7) {
          sVar7 = sVar11;
        }
        if (sVar9 <= sVar7) {
          sVar11 = sVar9;
        }
        *param1 = sVar11;
        if (sVar8 <= sVar10) {
          sVar10 = sVar8;
        }
        if (sVar7 <= sVar9) {
          sVar7 = sVar9;
        }
        sVar9 = sVar10;
        if (sVar10 <= sVar7) {
          sVar9 = sVar7;
        }
        param1[2] = sVar9;
        if (sVar7 <= sVar10) {
          sVar8 = sVar7;
        }
        param1[1] = sVar8;
        return 1;
      }
      sVar8 = param1[1];
      sVar9 = param1[2];
      sVar7 = sVar8;
      if (sVar8 <= sVar9) {
        sVar7 = sVar9;
      }
      sVar11 = *param1;
      sVar10 = sVar7;
      if (sVar7 <= sVar11) {
        sVar10 = sVar11;
      }
      param1[2] = sVar10;
      if (sVar9 <= sVar8) {
        sVar8 = sVar9;
      }
      sVar9 = sVar11;
      if (sVar8 <= sVar11) {
        sVar9 = sVar8;
      }
      *param1 = sVar9;
      if (sVar11 <= sVar7) {
        sVar7 = sVar11;
      }
      if (sVar8 <= sVar11) {
        sVar8 = sVar7;
      }
      param1[1] = sVar8;
      if (param1 + 3 != param2) {
        iVar4 = 0;
        iVar3 = 0;
        psVar1 = param1 + 2;
        psVar2 = param1 + 3;
        do {
          sVar8 = *psVar2;
          if (sVar8 < *psVar1) {
            *psVar2 = *psVar1;
            iVar5 = iVar4;
            do {
              sVar9 = *(short *)((int)param1 + iVar5 + 2);
              if (sVar9 <= sVar8) {
                psVar1 = (short *)((int)param1 + iVar5 + 4);
                break;
              }
              *(short *)((int)param1 + iVar5 + 4) = sVar9;
              iVar5 = iVar5 + -2;
              psVar1 = param1;
            } while (iVar5 != -4);
            *psVar1 = sVar8;
            iVar3 = iVar3 + 1;
            if (iVar3 == 8) {
              return (uint)(psVar2 + 1 == param2);
            }
          }
          iVar4 = iVar4 + 2;
          psVar6 = psVar2 + 1;
          psVar1 = psVar2;
          psVar2 = psVar6;
        } while (psVar6 != param2);
      }
    }
  }
  return 1;
}



/* F14470_ZNSt3__26__sortIRNS_6__lessIttEEPtEEvT0_S5_T   WASM index 14470  Address 0x810c471d */

void export::_ZNSt3__26__sortIRNS_6__lessIttEEPtEEvT0_S5_T_(int param1,int param2,undefined4 param3)

{
  int iVar1;
  
  if (param1 != param2) {
    iVar1 = clz(param2 - param1 >> 1);
    unnamed_function_14471(param1,param2,iVar1 << 1 ^ 0x3e,1);
  }
  return;
}



/* F14471   WASM index 14471  Address 0x810c4741 */

/* WARNING: Removing unreachable block (ram,0x810c4c8e) */
/* WARNING: Removing unreachable block (ram,0x810c4caa) */
/* WARNING: Removing unreachable block (ram,0x810c4cbb) */
/* WARNING: Removing unreachable block (ram,0x810c4ccd) */
/* WARNING: Removing unreachable block (ram,0x810c4cdd) */
/* WARNING: Removing unreachable block (ram,0x810c4cf2) */
/* WARNING: Removing unreachable block (ram,0x810c4cf3) */
/* WARNING: Removing unreachable block (ram,0x810c4cfe) */
/* WARNING: Removing unreachable block (ram,0x810c4cff) */
/* WARNING: Removing unreachable block (ram,0x810c4cdb) */
/* WARNING: Removing unreachable block (ram,0x810c4d02) */
/* WARNING: Removing unreachable block (ram,0x810c4d0e) */
/* WARNING: Removing unreachable block (ram,0x810c4d16) */
/* WARNING: Removing unreachable block (ram,0x810c4d2c) */
/* WARNING: Removing unreachable block (ram,0x810c4d4e) */
/* WARNING: Removing unreachable block (ram,0x810c4d4c) */
/* WARNING: Removing unreachable block (ram,0x810c4d71) */
/* WARNING: Removing unreachable block (ram,0x810c4d72) */
/* WARNING: Removing unreachable block (ram,0x810c4d7d) */
/* WARNING: Removing unreachable block (ram,0x810c4d7e) */
/* WARNING: Removing unreachable block (ram,0x810c4d81) */
/* WARNING: Removing unreachable block (ram,0x810c4d8b) */
/* WARNING: Removing unreachable block (ram,0x810c4d2a) */
/* WARNING: Removing unreachable block (ram,0x810c4d8f) */
/* WARNING: Removing unreachable block (ram,0x810c4d0c) */
/* WARNING: Removing unreachable block (ram,0x810c4ccb) */
/* WARNING: Removing unreachable block (ram,0x810c4cb9) */
/* WARNING: Removing unreachable block (ram,0x810c4d9d) */
/* WARNING: Removing unreachable block (ram,0x810c4da7) */

void unnamed_function_14471(ushort *param1,ushort *param2,int param3,uint param4)

{
  bool bVar1;
  bool bVar2;
  ushort *puVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ushort *puVar11;
  ushort *puVar12;
  uint uVar13;
  int iVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort *puVar20;
  uint uVar21;
  uint uVar22;
  ushort *puVar23;
  ulonglong uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  
code_r0x810c475d:
  puVar3 = param1;
  uVar9 = (int)param2 - (int)puVar3 >> 1;
  if (uVar9 == 0) {
    return;
  }
  if (uVar9 == 1) {
    return;
  }
  if (uVar9 == 2) {
    uVar16 = param2[-1];
    uVar19 = *puVar3;
    if (uVar19 <= uVar16) {
      return;
    }
    *puVar3 = uVar16;
    param2[-1] = uVar19;
    return;
  }
  if (uVar9 == 3) {
    puVar12 = param2 + -1;
    uVar16 = puVar3[1];
    uVar19 = *puVar12;
    uVar15 = uVar16;
    if (uVar16 <= uVar19) {
      uVar15 = uVar19;
    }
    *puVar12 = uVar15;
    if (uVar19 <= uVar16) {
      uVar16 = uVar19;
    }
    puVar3[1] = uVar16;
    uVar19 = *puVar12;
    uVar16 = *puVar3;
    uVar15 = uVar19;
    if (uVar19 <= uVar16) {
      uVar15 = uVar16;
    }
    *puVar12 = uVar15;
    if (uVar16 <= uVar19) {
      uVar19 = uVar16;
    }
    uVar16 = puVar3[1];
    uVar15 = uVar19;
    if (uVar19 <= uVar16) {
      uVar15 = uVar16;
    }
    puVar3[1] = uVar15;
    uVar15 = *puVar3;
    if (uVar16 <= uVar19) {
      uVar15 = uVar16;
    }
    *puVar3 = uVar15;
    return;
  }
  if (uVar9 == 4) {
    uVar16 = *puVar3;
    uVar19 = puVar3[2];
    uVar15 = uVar16;
    if (uVar16 <= uVar19) {
      uVar15 = uVar19;
    }
    puVar3[2] = uVar15;
    if (uVar19 <= uVar16) {
      uVar16 = uVar19;
    }
    *puVar3 = uVar16;
    puVar12 = param2 + -1;
    uVar19 = puVar3[1];
    uVar16 = *puVar12;
    uVar15 = uVar19;
    if (uVar19 <= uVar16) {
      uVar15 = uVar16;
    }
    *puVar12 = uVar15;
    uVar15 = *puVar3;
    if (uVar16 <= uVar19) {
      uVar19 = uVar16;
    }
    uVar16 = uVar15;
    if (uVar15 <= uVar19) {
      uVar16 = uVar19;
    }
    puVar3[1] = uVar16;
    if (uVar19 <= uVar15) {
      uVar15 = uVar19;
    }
    *puVar3 = uVar15;
    uVar19 = puVar3[2];
    uVar16 = *puVar12;
    uVar15 = uVar19;
    if (uVar19 <= uVar16) {
      uVar15 = uVar16;
    }
    *puVar12 = uVar15;
    uVar15 = puVar3[1];
    if (uVar16 <= uVar19) {
      uVar19 = uVar16;
    }
    uVar16 = uVar15;
    if (uVar15 <= uVar19) {
      uVar16 = uVar19;
    }
    puVar3[2] = uVar16;
    if (uVar19 <= uVar15) {
      uVar15 = uVar19;
    }
    puVar3[1] = uVar15;
    return;
  }
  if (uVar9 == 5) {
    uVar16 = *puVar3;
    uVar19 = puVar3[1];
    uVar15 = uVar16;
    if (uVar16 <= uVar19) {
      uVar15 = uVar19;
    }
    puVar3[1] = uVar15;
    if (uVar19 <= uVar16) {
      uVar16 = uVar19;
    }
    *puVar3 = uVar16;
    puVar12 = param2 + -1;
    uVar16 = puVar3[3];
    uVar19 = *puVar12;
    uVar15 = uVar16;
    if (uVar16 <= uVar19) {
      uVar15 = uVar19;
    }
    *puVar12 = uVar15;
    if (uVar19 <= uVar16) {
      uVar16 = uVar19;
    }
    puVar3[3] = uVar16;
    uVar19 = *puVar12;
    uVar16 = puVar3[2];
    uVar15 = uVar19;
    if (uVar19 <= uVar16) {
      uVar15 = uVar16;
    }
    *puVar12 = uVar15;
    if (uVar16 <= uVar19) {
      uVar19 = uVar16;
    }
    uVar16 = puVar3[3];
    uVar15 = uVar19;
    if (uVar19 <= uVar16) {
      uVar15 = uVar16;
    }
    puVar3[3] = uVar15;
    uVar15 = puVar3[2];
    if (uVar16 <= uVar19) {
      uVar15 = uVar16;
    }
    puVar3[2] = uVar15;
    uVar19 = puVar3[1];
    uVar16 = *puVar12;
    uVar15 = uVar19;
    if (uVar19 <= uVar16) {
      uVar15 = uVar16;
    }
    *puVar12 = uVar15;
    uVar15 = puVar3[3];
    uVar18 = *puVar3;
    uVar17 = uVar15;
    if (uVar15 <= uVar18) {
      uVar17 = uVar18;
    }
    if (uVar16 <= uVar19) {
      uVar19 = uVar16;
    }
    uVar16 = uVar17;
    if (uVar17 <= uVar19) {
      uVar16 = uVar19;
    }
    puVar3[3] = uVar16;
    uVar16 = puVar3[2];
    if (uVar18 <= uVar15) {
      uVar15 = uVar18;
    }
    if (uVar16 <= uVar15) {
      uVar18 = uVar16;
    }
    *puVar3 = uVar18;
    if (uVar19 <= uVar17) {
      uVar17 = uVar19;
    }
    if (uVar15 <= uVar16) {
      uVar15 = uVar16;
    }
    uVar16 = uVar17;
    if (uVar17 <= uVar15) {
      uVar16 = uVar15;
    }
    puVar3[2] = uVar16;
    if (uVar15 <= uVar17) {
      uVar19 = uVar15;
    }
    puVar3[1] = uVar19;
    return;
  }
  if ((int)uVar9 < 0x18) {
    puVar12 = puVar3 + 1;
    if ((param4 & 1) == 0) {
      if (puVar3 == param2 || puVar12 == param2) {
        return;
      }
      do {
        uVar16 = puVar3[1];
        uVar19 = *puVar3;
        puVar3 = puVar12;
        if (uVar16 < uVar19) {
          do {
            *puVar3 = uVar19;
            puVar11 = puVar3 + -2;
            puVar3 = puVar3 + -1;
            uVar19 = *puVar11;
          } while (uVar16 < uVar19);
          *puVar3 = uVar16;
        }
        puVar11 = puVar12 + 1;
        puVar3 = puVar12;
        puVar12 = puVar11;
      } while (param2 != puVar11);
      return;
    }
    if (puVar3 == param2 || puVar12 == param2) {
      return;
    }
    iVar14 = 0;
    puVar11 = puVar3;
    do {
      uVar16 = puVar11[1];
      if (uVar16 < *puVar11) {
        puVar11[1] = *puVar11;
        iVar8 = iVar14;
        puVar20 = puVar3;
        if (puVar3 != puVar11) {
          do {
            puVar20 = (ushort *)((int)puVar3 + iVar8);
            if (puVar20[-1] <= uVar16) break;
            *puVar20 = puVar20[-1];
            iVar8 = iVar8 + -2;
            puVar20 = puVar3;
          } while (iVar8 != 0);
        }
        *puVar20 = uVar16;
      }
      iVar14 = iVar14 + 2;
      puVar20 = puVar12 + 1;
      puVar11 = puVar12;
      puVar12 = puVar20;
      if (param2 == puVar20) {
        return;
      }
    } while( true );
  }
  if (param3 != 0) {
    puVar12 = (ushort *)((int)puVar3 + (uVar9 & 0xfffffffe));
    puVar11 = param2 + -1;
    uVar16 = *puVar11;
    if (uVar9 < 0x81) {
      uVar19 = *puVar3;
      uVar15 = uVar19;
      if (uVar19 <= uVar16) {
        uVar15 = uVar16;
      }
      *puVar11 = uVar15;
      if (uVar16 <= uVar19) {
        uVar19 = uVar16;
      }
      *puVar3 = uVar19;
      uVar16 = *puVar11;
      uVar19 = *puVar12;
      uVar15 = uVar16;
      if (uVar16 <= uVar19) {
        uVar15 = uVar19;
      }
      *puVar11 = uVar15;
      uVar15 = *puVar3;
      if (uVar19 <= uVar16) {
        uVar16 = uVar19;
      }
      uVar19 = *puVar12;
      if (uVar15 <= uVar16) {
        uVar19 = uVar15;
      }
      *puVar12 = uVar19;
      uVar19 = *puVar3;
      if (uVar15 <= uVar16) {
        uVar19 = uVar16;
      }
      *puVar3 = uVar19;
    }
    else {
      uVar19 = *puVar12;
      uVar15 = uVar19;
      if (uVar19 <= uVar16) {
        uVar15 = uVar16;
      }
      *puVar11 = uVar15;
      if (uVar16 <= uVar19) {
        uVar19 = uVar16;
      }
      *puVar12 = uVar19;
      uVar16 = *puVar11;
      uVar19 = *puVar3;
      uVar15 = uVar16;
      if (uVar16 <= uVar19) {
        uVar15 = uVar19;
      }
      *puVar11 = uVar15;
      uVar15 = *puVar12;
      if (uVar19 <= uVar16) {
        uVar16 = uVar19;
      }
      uVar19 = *puVar3;
      if (uVar15 <= uVar16) {
        uVar19 = uVar15;
      }
      *puVar3 = uVar19;
      uVar19 = *puVar12;
      if (uVar15 <= uVar16) {
        uVar19 = uVar16;
      }
      *puVar12 = uVar19;
      puVar20 = param2 + -2;
      puVar23 = puVar12 + -1;
      uVar16 = *puVar23;
      uVar19 = *puVar20;
      uVar15 = uVar16;
      if (uVar16 <= uVar19) {
        uVar15 = uVar19;
      }
      *puVar20 = uVar15;
      if (uVar19 <= uVar16) {
        uVar16 = uVar19;
      }
      *puVar23 = uVar16;
      uVar16 = *puVar20;
      uVar19 = puVar3[1];
      uVar15 = uVar16;
      if (uVar16 <= uVar19) {
        uVar15 = uVar19;
      }
      *puVar20 = uVar15;
      uVar15 = *puVar23;
      if (uVar19 <= uVar16) {
        uVar16 = uVar19;
      }
      uVar19 = puVar3[1];
      if (uVar15 <= uVar16) {
        uVar19 = uVar15;
      }
      puVar3[1] = uVar19;
      uVar19 = *puVar23;
      if (uVar15 <= uVar16) {
        uVar19 = uVar16;
      }
      *puVar23 = uVar19;
      puVar20 = param2 + -3;
      uVar16 = puVar12[1];
      uVar19 = *puVar20;
      uVar15 = uVar16;
      if (uVar16 <= uVar19) {
        uVar15 = uVar19;
      }
      *puVar20 = uVar15;
      if (uVar19 <= uVar16) {
        uVar16 = uVar19;
      }
      puVar12[1] = uVar16;
      uVar19 = *puVar20;
      uVar16 = puVar3[2];
      uVar15 = uVar19;
      if (uVar19 <= uVar16) {
        uVar15 = uVar16;
      }
      *puVar20 = uVar15;
      uVar15 = puVar12[1];
      if (uVar16 <= uVar19) {
        uVar19 = uVar16;
      }
      uVar16 = puVar3[2];
      if (uVar15 <= uVar19) {
        uVar16 = uVar15;
      }
      puVar3[2] = uVar16;
      uVar16 = *puVar12;
      uVar18 = puVar12[1];
      if (uVar15 <= uVar19) {
        uVar18 = uVar19;
      }
      uVar19 = uVar16;
      if (uVar16 <= uVar18) {
        uVar19 = uVar18;
      }
      uVar15 = *puVar23;
      uVar17 = uVar19;
      if (uVar19 <= uVar15) {
        uVar17 = uVar15;
      }
      puVar12[1] = uVar17;
      if (uVar18 <= uVar16) {
        uVar16 = uVar18;
      }
      uVar18 = uVar15;
      if (uVar16 <= uVar15) {
        uVar18 = uVar16;
      }
      *puVar23 = uVar18;
      if (uVar15 <= uVar19) {
        uVar19 = uVar15;
      }
      if (uVar16 <= uVar15) {
        uVar16 = uVar19;
      }
      *puVar12 = uVar16;
      uVar19 = *puVar3;
      *puVar3 = uVar16;
      *puVar12 = uVar19;
    }
    param3 = param3 + -1;
    param1 = puVar3;
    if (((param4 & 1) == 0) && (uVar16 = *puVar3, uVar16 <= puVar3[-1])) {
      if (uVar16 < *puVar11) {
        do {
          param1 = param1 + 1;
        } while (*param1 <= uVar16);
      }
      else {
        do {
          param1 = param1 + 1;
          if (param2 <= param1) break;
        } while (*param1 <= uVar16);
      }
      puVar12 = param2;
      if (param1 < param2) {
        do {
          puVar12 = puVar12 + -1;
        } while (uVar16 < *puVar12);
      }
      if (param1 < puVar12) {
        uVar19 = *puVar12;
        uVar15 = *param1;
        do {
          *param1 = uVar19;
          *puVar12 = uVar15;
          do {
            param1 = param1 + 1;
            uVar15 = *param1;
          } while (uVar15 <= uVar16);
          do {
            puVar12 = puVar12 + -1;
            uVar19 = *puVar12;
          } while (uVar16 < uVar19);
        } while (param1 < puVar12);
      }
      puVar12 = param1 + -1;
      if (puVar12 != puVar3) {
        *puVar3 = *puVar12;
      }
      *puVar12 = uVar16;
      param4 = 0;
    }
    else {
      uVar6 = 0;
      uVar7 = 0;
      uVar16 = *puVar3;
      puVar12 = puVar3;
      if (uVar16 < param2[-1]) {
        do {
          puVar12 = puVar12 + 1;
        } while (*puVar12 <= uVar16);
      }
      else {
        do {
          puVar12 = puVar12 + 1;
          if (param2 <= puVar12) break;
        } while (*puVar12 <= uVar16);
      }
      puVar11 = param2;
      if (puVar12 < param2) {
        do {
          puVar11 = puVar11 + -1;
        } while (uVar16 < *puVar11);
      }
      bVar1 = puVar12 < puVar11;
      if (bVar1) {
        uVar19 = *puVar12;
        *puVar12 = *puVar11;
        *puVar11 = uVar19;
        puVar12 = puVar12 + 1;
      }
      puVar11 = puVar11 + -1;
      if ((int)puVar11 - (int)puVar12 < 0xfd) {
        bVar2 = true;
        iVar14 = (int)puVar11 - (int)puVar12 >> 1;
code_r0x810c54ca:
        uVar9 = (iVar14 + 1) / 2;
        uVar13 = (iVar14 + 1) - uVar9;
code_r0x810c54da:
        if ((int)uVar9 < 1) {
          uVar7 = 0;
        }
        else {
          uVar24 = (ulonglong)uVar9 & 3;
          uVar5 = 0;
          uVar7 = 0;
          puVar20 = puVar12;
          if (3 < uVar9) {
            do {
              uVar7 = (ulonglong)(uVar16 <= *puVar20) << (uVar5 & 0x3f) | uVar7 |
                      (ulonglong)(uVar16 <= puVar20[1]) << (uVar5 + 1 & 0x3f) |
                      (ulonglong)(uVar16 <= puVar20[2]) << (uVar5 + 2 & 0x3f) |
                      (ulonglong)(uVar16 <= puVar20[3]) << (uVar5 + 3 & 0x3f);
              puVar20 = puVar20 + 4;
              uVar5 = uVar5 + 4;
            } while (uVar5 != ((ulonglong)uVar9 & 0x7ffffffc));
            if ((uVar9 & 3) == 0) goto code_r0x810c55ae;
          }
          do {
            uVar7 = (ulonglong)(uVar16 <= *puVar20) << (uVar5 & 0x3f) | uVar7;
            uVar5 = uVar5 + 1;
            puVar20 = puVar20 + 1;
            uVar24 = uVar24 - 1;
          } while (uVar24 != 0);
        }
      }
      else {
        do {
          if (uVar7 == 0) {
            uVar7 = 0;
            uVar5 = 0;
            puVar20 = puVar12;
            do {
              uVar7 = (ulonglong)(uVar16 <= *puVar20) << (uVar5 & 0x3f) | uVar7 |
                      (ulonglong)(uVar16 <= puVar20[1]) << (uVar5 + 1 & 0x3f) |
                      (ulonglong)(uVar16 <= puVar20[2]) << (uVar5 + 2 & 0x3f) |
                      (ulonglong)(uVar16 <= puVar20[3]) << (uVar5 + 3 & 0x3f);
              puVar20 = puVar20 + 4;
              uVar5 = uVar5 + 4;
            } while (uVar5 != 0x40);
          }
          if (uVar6 == 0) {
            uVar6 = 0;
            uVar5 = 0;
            puVar20 = puVar11;
            do {
              uVar6 = (ulonglong)(*puVar20 < uVar16) << (uVar5 & 0x3f) | uVar6 |
                      (ulonglong)(puVar20[-1] < uVar16) << (uVar5 + 1 & 0x3f) |
                      (ulonglong)(puVar20[-2] < uVar16) << (uVar5 + 2 & 0x3f) |
                      (ulonglong)(puVar20[-3] < uVar16) << (uVar5 + 3 & 0x3f);
              puVar20 = puVar20 + -4;
              uVar5 = uVar5 + 4;
            } while (uVar5 != 0x40);
          }
          for (; uVar7 != 0; uVar7 = uVar7 - 1 & uVar7) {
            if (uVar6 == 0) {
              uVar6 = 0;
              iVar14 = -0x40;
              goto code_r0x810c5481;
            }
            uVar26 = ctz(uVar7);
            uVar19 = puVar12[(int)uVar26];
            uVar25 = ctz(uVar6);
            puVar12[(int)uVar26] = puVar11[-(int)uVar25];
            puVar11[-(int)uVar25] = uVar19;
            uVar6 = uVar6 - 1 & uVar6;
          }
          puVar12 = puVar12 + 0x40;
          uVar7 = 0;
          iVar14 = -0x40;
          if (uVar6 != 0) {
            iVar14 = 0;
          }
code_r0x810c5481:
          puVar11 = puVar11 + iVar14;
        } while (0xfc < (int)puVar11 - (int)puVar12);
        bVar2 = uVar6 == 0;
        iVar14 = (int)puVar11 - (int)puVar12 >> 1;
        if (uVar6 == 0 && uVar7 == 0) goto code_r0x810c54ca;
        uVar13 = iVar14 - 0x3f;
        uVar9 = 0x40;
        if (uVar7 == 0) {
          uVar9 = uVar13;
          uVar13 = 0x40;
          goto code_r0x810c54da;
        }
      }
code_r0x810c55ae:
      if ((bVar2) && (0 < (int)uVar13)) {
        uVar24 = (ulonglong)uVar13 & 3;
        uVar5 = 0;
        uVar6 = 0;
        puVar20 = puVar11;
        if (3 < uVar13) {
          do {
            uVar6 = (ulonglong)(*puVar20 < uVar16) << (uVar5 & 0x3f) | uVar6 |
                    (ulonglong)(puVar20[-1] < uVar16) << (uVar5 + 1 & 0x3f) |
                    (ulonglong)(puVar20[-2] < uVar16) << (uVar5 + 2 & 0x3f) |
                    (ulonglong)(puVar20[-3] < uVar16) << (uVar5 + 3 & 0x3f);
            puVar20 = puVar20 + -4;
            uVar5 = uVar5 + 4;
          } while (uVar5 != ((ulonglong)uVar13 & 0x7ffffffc));
          if ((uVar13 & 3) == 0) goto code_r0x810c567b;
        }
        do {
          uVar6 = (ulonglong)(*puVar20 < uVar16) << (uVar5 & 0x3f) | uVar6;
          uVar5 = uVar5 + 1;
          puVar20 = puVar20 + -1;
          uVar24 = uVar24 - 1;
        } while (uVar24 != 0);
      }
code_r0x810c567b:
      if (uVar7 != 0) {
code_r0x810c5684:
        if (uVar6 != 0) goto code_r0x810c5689;
        puVar11 = puVar11 + -uVar13;
        do {
          param1 = puVar11;
          uVar26 = clz(uVar7);
          uVar9 = (uint)uVar26 ^ 0x3f;
          uVar7 = uVar7 & (-1L << ((ulonglong)uVar9 & 0x3f) ^ 0xffffffffffffffffU);
          puVar11 = puVar12 + uVar9;
          if (puVar11 != param1) {
            uVar19 = *puVar11;
            *puVar11 = *param1;
            *param1 = uVar19;
          }
          puVar11 = param1 + -1;
        } while (uVar7 != 0);
        goto code_r0x810c57a7;
      }
code_r0x810c56d0:
      param1 = puVar12 + uVar9;
      while (uVar6 != 0) {
        uVar7 = clz(uVar6);
        uVar6 = 0x7fffffffffffffffU >> (uVar7 & 0x3f) & uVar6;
        puVar12 = puVar11 + (int)uVar7 + -0x3f;
        if (puVar12 != param1) {
          uVar19 = *puVar12;
          *puVar12 = *param1;
          *param1 = uVar19;
        }
        param1 = param1 + 1;
      }
code_r0x810c57a7:
      puVar12 = param1 + -1;
      if (puVar12 != puVar3) {
        *puVar3 = *puVar12;
      }
      *puVar12 = uVar16;
      if (bVar1) {
code_r0x810c5815:
        unnamed_function_14471(puVar3,puVar12,param3,param4 & 1);
        param4 = 0;
      }
      else {
        iVar14 = unnamed_function_14472(puVar3,puVar12);
        iVar8 = unnamed_function_14472(param1,param2);
        if (iVar8 == 0) {
          if (iVar14 == 0) goto code_r0x810c5815;
        }
        else {
          param1 = puVar3;
          param2 = puVar12;
          if (iVar14 != 0) {
            return;
          }
        }
      }
    }
    goto code_r0x810c475d;
  }
  if (puVar3 == param2) {
    return;
  }
  iVar14 = (int)param2 - (int)puVar3 >> 1;
  if (iVar14 < 2) goto code_r0x810c4dab;
  iVar8 = iVar14 + ((uint)((int)param2 - (int)puVar3) >> 1 & 1);
  iVar10 = iVar8 + -1;
  if ((0 < iVar10) && (iVar10 != 1)) {
    uVar13 = iVar8 - 3U >> 1;
    uVar9 = uVar13;
    do {
      if (uVar9 <= uVar13) {
        uVar21 = uVar9 * 2 | 1;
        uVar21 = uVar21 + (puVar3[uVar21] < puVar3[uVar9 * 2 + 2]);
        uVar16 = puVar3[uVar21];
        uVar19 = puVar3[uVar9];
        uVar22 = uVar9;
        if (uVar19 <= uVar16) {
          do {
            uVar4 = uVar21;
            puVar3[uVar22] = uVar16;
            if ((int)uVar13 < (int)uVar4) break;
            uVar21 = uVar4 << 1 | 1;
            uVar21 = uVar21 + (puVar3[uVar21] < puVar3[uVar4 * 2 + 2]);
            uVar16 = puVar3[uVar21];
            uVar22 = uVar4;
          } while (uVar19 <= uVar16);
          puVar3[uVar4] = uVar19;
        }
      }
      bVar1 = 0 < (int)uVar9;
      uVar9 = uVar9 - 1;
    } while (bVar1);
  }
  uVar9 = iVar14 - 2;
  puVar11 = (ushort *)((int)puVar3 + (uVar9 & 0xfffffffe));
  uVar16 = *puVar11;
  uVar19 = param2[-1];
  puVar12 = param2 + -1;
  if (uVar16 < uVar19) {
    do {
      puVar20 = puVar11;
      *puVar12 = uVar16;
      if (uVar9 >> 1 == 0) break;
      uVar9 = (uVar9 >> 1) - 1;
      puVar11 = (ushort *)((int)puVar3 + (uVar9 & 0xfffffffe));
      uVar16 = *puVar11;
      puVar12 = puVar20;
    } while (uVar16 < uVar19);
    *puVar20 = uVar19;
  }
code_r0x810c4dab:
  if (1 < iVar14) {
    do {
      uVar16 = *puVar3;
      uVar9 = 0;
      puVar12 = puVar3;
      do {
        uVar13 = uVar9 * 2 | 1;
        puVar11 = puVar12 + uVar9 + 1;
        uVar22 = uVar9 * 2 + 2;
        if ((int)uVar22 < iVar14) {
          uVar15 = *puVar11;
          uVar18 = puVar12[uVar9 + 2];
          uVar19 = uVar15;
          if (uVar15 <= uVar18) {
            uVar19 = uVar18;
          }
          puVar20 = puVar12 + uVar9 + 2;
          uVar9 = uVar22;
          if (uVar18 <= uVar15) {
            puVar20 = puVar11;
            uVar9 = uVar13;
          }
        }
        else {
          uVar19 = *puVar11;
          puVar20 = puVar11;
          uVar9 = uVar13;
        }
        *puVar12 = uVar19;
        puVar12 = puVar20;
      } while ((int)uVar9 <= (int)(iVar14 - 2U >> 1));
      param2 = param2 + -1;
      if (param2 == puVar20) {
        *puVar20 = uVar16;
      }
      else {
        *puVar20 = *param2;
        *param2 = uVar16;
        iVar8 = (int)puVar20 + (2 - (int)puVar3) >> 1;
        if (1 < iVar8) {
          uVar9 = iVar8 - 2;
          puVar12 = (ushort *)((int)puVar3 + (uVar9 & 0xfffffffe));
          uVar16 = *puVar12;
          uVar19 = *puVar20;
          if (uVar16 < uVar19) {
            do {
              puVar11 = puVar12;
              *puVar20 = uVar16;
              if (uVar9 >> 1 == 0) break;
              uVar9 = (uVar9 >> 1) - 1;
              puVar12 = (ushort *)((int)puVar3 + (uVar9 & 0xfffffffe));
              uVar16 = *puVar12;
              puVar20 = puVar11;
            } while (uVar16 < uVar19);
            *puVar11 = uVar19;
          }
        }
      }
      bVar1 = 2 < iVar14;
      iVar14 = iVar14 + -1;
    } while (bVar1);
  }
  return;
code_r0x810c5689:
  uVar26 = ctz(uVar7);
  uVar19 = puVar12[(int)uVar26];
  uVar25 = ctz(uVar6);
  puVar12[(int)uVar26] = puVar11[-(int)uVar25];
  puVar11[-(int)uVar25] = uVar19;
  uVar6 = uVar6 - 1 & uVar6;
  uVar7 = uVar7 - 1 & uVar7;
  if (uVar7 == 0) goto code_r0x810c56d0;
  goto code_r0x810c5684;
}



/* F14472   WASM index 14472  Address 0x810c5839 */

undefined4 unnamed_function_14472(ushort *param1,ushort *param2)

{
  ushort *puVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  
  iVar4 = (int)param2 - (int)param1 >> 1;
  if ((iVar4 != 0) && (iVar4 != 1)) {
    if (iVar4 == 2) {
      uVar8 = param2[-1];
      uVar9 = *param1;
      if (uVar8 < uVar9) {
        *param1 = uVar8;
        param2[-1] = uVar9;
        return 1;
      }
    }
    else {
      if (iVar4 == 3) {
        puVar1 = param2 + -1;
        uVar8 = param1[1];
        uVar9 = *puVar1;
        uVar7 = uVar8;
        if (uVar8 <= uVar9) {
          uVar7 = uVar9;
        }
        *puVar1 = uVar7;
        if (uVar9 <= uVar8) {
          uVar8 = uVar9;
        }
        param1[1] = uVar8;
        uVar9 = *puVar1;
        uVar8 = *param1;
        uVar7 = uVar9;
        if (uVar9 <= uVar8) {
          uVar7 = uVar8;
        }
        *puVar1 = uVar7;
        if (uVar8 <= uVar9) {
          uVar9 = uVar8;
        }
        uVar8 = param1[1];
        uVar7 = uVar9;
        if (uVar9 <= uVar8) {
          uVar7 = uVar8;
        }
        param1[1] = uVar7;
        uVar7 = *param1;
        if (uVar8 <= uVar9) {
          uVar7 = uVar8;
        }
        *param1 = uVar7;
        return 1;
      }
      if (iVar4 == 4) {
        uVar8 = *param1;
        uVar9 = param1[2];
        uVar7 = uVar8;
        if (uVar8 <= uVar9) {
          uVar7 = uVar9;
        }
        param1[2] = uVar7;
        if (uVar9 <= uVar8) {
          uVar8 = uVar9;
        }
        *param1 = uVar8;
        puVar1 = param2 + -1;
        uVar8 = param1[1];
        uVar9 = *puVar1;
        uVar7 = uVar8;
        if (uVar8 <= uVar9) {
          uVar7 = uVar9;
        }
        *puVar1 = uVar7;
        uVar7 = *param1;
        if (uVar9 <= uVar8) {
          uVar8 = uVar9;
        }
        uVar9 = uVar7;
        if (uVar7 <= uVar8) {
          uVar9 = uVar8;
        }
        param1[1] = uVar9;
        if (uVar8 <= uVar7) {
          uVar7 = uVar8;
        }
        *param1 = uVar7;
        uVar8 = param1[2];
        uVar9 = *puVar1;
        uVar7 = uVar8;
        if (uVar8 <= uVar9) {
          uVar7 = uVar9;
        }
        *puVar1 = uVar7;
        uVar7 = param1[1];
        if (uVar9 <= uVar8) {
          uVar8 = uVar9;
        }
        uVar9 = uVar7;
        if (uVar7 <= uVar8) {
          uVar9 = uVar8;
        }
        param1[2] = uVar9;
        if (uVar8 <= uVar7) {
          uVar7 = uVar8;
        }
        param1[1] = uVar7;
        return 1;
      }
      if (iVar4 == 5) {
        uVar8 = *param1;
        uVar9 = param1[1];
        uVar7 = uVar8;
        if (uVar8 <= uVar9) {
          uVar7 = uVar9;
        }
        param1[1] = uVar7;
        if (uVar9 <= uVar8) {
          uVar8 = uVar9;
        }
        *param1 = uVar8;
        puVar1 = param2 + -1;
        uVar8 = param1[3];
        uVar9 = *puVar1;
        uVar7 = uVar8;
        if (uVar8 <= uVar9) {
          uVar7 = uVar9;
        }
        *puVar1 = uVar7;
        if (uVar9 <= uVar8) {
          uVar8 = uVar9;
        }
        param1[3] = uVar8;
        uVar9 = *puVar1;
        uVar8 = param1[2];
        uVar7 = uVar9;
        if (uVar9 <= uVar8) {
          uVar7 = uVar8;
        }
        *puVar1 = uVar7;
        if (uVar8 <= uVar9) {
          uVar9 = uVar8;
        }
        uVar8 = param1[3];
        uVar7 = uVar9;
        if (uVar9 <= uVar8) {
          uVar7 = uVar8;
        }
        param1[3] = uVar7;
        uVar7 = param1[2];
        if (uVar8 <= uVar9) {
          uVar7 = uVar8;
        }
        param1[2] = uVar7;
        uVar9 = param1[1];
        uVar8 = *puVar1;
        uVar7 = uVar9;
        if (uVar9 <= uVar8) {
          uVar7 = uVar8;
        }
        *puVar1 = uVar7;
        uVar7 = param1[3];
        uVar10 = *param1;
        uVar11 = uVar7;
        if (uVar7 <= uVar10) {
          uVar11 = uVar10;
        }
        if (uVar8 <= uVar9) {
          uVar9 = uVar8;
        }
        uVar8 = uVar11;
        if (uVar11 <= uVar9) {
          uVar8 = uVar9;
        }
        param1[3] = uVar8;
        uVar8 = param1[2];
        if (uVar10 <= uVar7) {
          uVar7 = uVar10;
        }
        if (uVar8 <= uVar7) {
          uVar10 = uVar8;
        }
        *param1 = uVar10;
        if (uVar9 <= uVar11) {
          uVar11 = uVar9;
        }
        if (uVar7 <= uVar8) {
          uVar7 = uVar8;
        }
        uVar8 = uVar11;
        if (uVar11 <= uVar7) {
          uVar8 = uVar7;
        }
        param1[2] = uVar8;
        if (uVar7 <= uVar11) {
          uVar9 = uVar7;
        }
        param1[1] = uVar9;
        return 1;
      }
      uVar8 = param1[1];
      uVar9 = param1[2];
      uVar7 = uVar8;
      if (uVar8 <= uVar9) {
        uVar7 = uVar9;
      }
      uVar10 = *param1;
      uVar11 = uVar7;
      if (uVar7 <= uVar10) {
        uVar11 = uVar10;
      }
      param1[2] = uVar11;
      if (uVar9 <= uVar8) {
        uVar8 = uVar9;
      }
      uVar9 = uVar10;
      if (uVar8 <= uVar10) {
        uVar9 = uVar8;
      }
      *param1 = uVar9;
      if (uVar10 <= uVar7) {
        uVar7 = uVar10;
      }
      if (uVar8 <= uVar10) {
        uVar8 = uVar7;
      }
      param1[1] = uVar8;
      if (param1 + 3 != param2) {
        iVar4 = 0;
        iVar3 = 0;
        puVar1 = param1 + 2;
        puVar2 = param1 + 3;
        do {
          uVar8 = *puVar2;
          if (uVar8 < *puVar1) {
            *puVar2 = *puVar1;
            iVar5 = iVar4;
            do {
              uVar9 = *(ushort *)((int)param1 + iVar5 + 2);
              if (uVar9 <= uVar8) {
                puVar1 = (ushort *)((int)param1 + iVar5 + 4);
                break;
              }
              *(ushort *)((int)param1 + iVar5 + 4) = uVar9;
              iVar5 = iVar5 + -2;
              puVar1 = param1;
            } while (iVar5 != -4);
            *puVar1 = uVar8;
            iVar3 = iVar3 + 1;
            if (iVar3 == 8) {
              return (uint)(puVar2 + 1 == param2);
            }
          }
          iVar4 = iVar4 + 2;
          puVar6 = puVar2 + 1;
          puVar1 = puVar2;
          puVar2 = puVar6;
        } while (puVar6 != param2);
      }
    }
  }
  return 1;
}



/* F14473_ZNSt3__26__sortIRNS_6__lessIiiEEPiEEvT0_S5_T   WASM index 14473  Address 0x810c5bf5 */

void export::_ZNSt3__26__sortIRNS_6__lessIiiEEPiEEvT0_S5_T_(int param1,int param2,undefined4 param3)

{
  int iVar1;
  
  if (param1 != param2) {
    iVar1 = clz(param2 - param1 >> 2);
    unnamed_function_14474(param1,param2,iVar1 << 1 ^ 0x3e,1);
  }
  return;
}



/* F14474   WASM index 14474  Address 0x810c5c19 */

void unnamed_function_14474(int *param1,int *param2,int param3,uint param4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piStack_c;
  char cStack_8;
  
code_r0x810c5c33:
  do {
    piVar1 = param1;
    uVar3 = (int)param2 - (int)piVar1 >> 2;
    if (uVar3 == 0) {
      return;
    }
    if (uVar3 == 1) {
      return;
    }
    if (uVar3 == 2) {
      iVar4 = param2[-1];
      iVar6 = *piVar1;
      if (iVar6 <= iVar4) {
        return;
      }
      *piVar1 = iVar4;
      param2[-1] = iVar6;
      return;
    }
    if (uVar3 == 3) {
      piVar5 = param2 + -1;
      iVar4 = piVar1[1];
      iVar10 = *piVar5;
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      *piVar5 = iVar6;
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      piVar1[1] = iVar4;
      iVar4 = *piVar5;
      iVar10 = *piVar1;
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      *piVar5 = iVar6;
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      iVar10 = piVar1[1];
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      piVar1[1] = iVar6;
      iVar6 = *piVar1;
      if (iVar10 <= iVar4) {
        iVar6 = iVar10;
      }
      *piVar1 = iVar6;
      return;
    }
    if (uVar3 == 4) {
      iVar4 = *piVar1;
      iVar10 = piVar1[2];
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      piVar1[2] = iVar6;
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      *piVar1 = iVar4;
      piVar5 = param2 + -1;
      iVar6 = piVar1[1];
      iVar10 = *piVar5;
      iVar4 = iVar6;
      if (iVar6 <= iVar10) {
        iVar4 = iVar10;
      }
      *piVar5 = iVar4;
      iVar4 = *piVar1;
      if (iVar10 <= iVar6) {
        iVar6 = iVar10;
      }
      iVar10 = iVar4;
      if (iVar4 <= iVar6) {
        iVar10 = iVar6;
      }
      piVar1[1] = iVar10;
      if (iVar6 <= iVar4) {
        iVar4 = iVar6;
      }
      *piVar1 = iVar4;
      iVar6 = piVar1[2];
      iVar10 = *piVar5;
      iVar4 = iVar6;
      if (iVar6 <= iVar10) {
        iVar4 = iVar10;
      }
      *piVar5 = iVar4;
      iVar4 = piVar1[1];
      if (iVar10 <= iVar6) {
        iVar6 = iVar10;
      }
      iVar10 = iVar4;
      if (iVar4 <= iVar6) {
        iVar10 = iVar6;
      }
      piVar1[2] = iVar10;
      if (iVar6 <= iVar4) {
        iVar4 = iVar6;
      }
      piVar1[1] = iVar4;
      return;
    }
    if (uVar3 == 5) {
      iVar4 = *piVar1;
      iVar10 = piVar1[1];
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      piVar1[1] = iVar6;
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      *piVar1 = iVar4;
      piVar5 = param2 + -1;
      iVar4 = piVar1[3];
      iVar10 = *piVar5;
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      *piVar5 = iVar6;
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      piVar1[3] = iVar4;
      iVar4 = *piVar5;
      iVar10 = piVar1[2];
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      *piVar5 = iVar6;
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      iVar10 = piVar1[3];
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      piVar1[3] = iVar6;
      iVar6 = piVar1[2];
      if (iVar10 <= iVar4) {
        iVar6 = iVar10;
      }
      piVar1[2] = iVar6;
      iVar4 = piVar1[1];
      iVar10 = *piVar5;
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      *piVar5 = iVar6;
      iVar7 = piVar1[3];
      iVar11 = *piVar1;
      iVar6 = iVar7;
      if (iVar7 <= iVar11) {
        iVar6 = iVar11;
      }
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      iVar10 = iVar6;
      if (iVar6 <= iVar4) {
        iVar10 = iVar4;
      }
      piVar1[3] = iVar10;
      iVar10 = piVar1[2];
      if (iVar11 <= iVar7) {
        iVar7 = iVar11;
      }
      if (iVar10 <= iVar7) {
        iVar11 = iVar10;
      }
      *piVar1 = iVar11;
      if (iVar4 <= iVar6) {
        iVar6 = iVar4;
      }
      if (iVar7 <= iVar10) {
        iVar7 = iVar10;
      }
      iVar10 = iVar6;
      if (iVar6 <= iVar7) {
        iVar10 = iVar7;
      }
      piVar1[2] = iVar10;
      if (iVar7 <= iVar6) {
        iVar4 = iVar7;
      }
      piVar1[1] = iVar4;
      return;
    }
    if ((int)uVar3 < 0x18) {
      piVar5 = piVar1 + 1;
      if ((param4 & 1) == 0) {
        if (piVar1 == param2 || piVar5 == param2) {
          return;
        }
        do {
          iVar6 = piVar1[1];
          iVar4 = *piVar1;
          piVar1 = piVar5;
          if (iVar6 < iVar4) {
            do {
              *piVar1 = iVar4;
              piVar2 = piVar1 + -2;
              piVar1 = piVar1 + -1;
              iVar4 = *piVar2;
            } while (iVar6 < iVar4);
            *piVar1 = iVar6;
          }
          piVar2 = piVar5 + 1;
          piVar1 = piVar5;
          piVar5 = piVar2;
        } while (param2 != piVar2);
        return;
      }
      if (piVar1 == param2 || piVar5 == param2) {
        return;
      }
      iVar4 = 0;
      piVar2 = piVar1;
      do {
        iVar6 = piVar2[1];
        if (iVar6 < *piVar2) {
          piVar2[1] = *piVar2;
          iVar10 = iVar4;
          piVar8 = piVar1;
          if (piVar1 != piVar2) {
            do {
              piVar8 = (int *)((int)piVar1 + iVar10);
              if (piVar8[-1] <= iVar6) break;
              *piVar8 = piVar8[-1];
              iVar10 = iVar10 + -4;
              piVar8 = piVar1;
            } while (iVar10 != 0);
          }
          *piVar8 = iVar6;
        }
        iVar4 = iVar4 + 4;
        piVar8 = piVar5 + 1;
        piVar2 = piVar5;
        piVar5 = piVar8;
        if (param2 == piVar8) {
          return;
        }
      } while( true );
    }
    if (param3 == 0) {
      if (piVar1 == param2) {
        return;
      }
      unnamed_function_14459(piVar1,param2,param2);
      return;
    }
    piVar5 = (int *)((int)piVar1 + (uVar3 & 0x7ffffffe) * 2);
    piVar2 = param2 + -1;
    iVar4 = *piVar2;
    if (uVar3 < 0x81) {
      iVar6 = *piVar1;
      iVar10 = iVar6;
      if (iVar6 <= iVar4) {
        iVar10 = iVar4;
      }
      *piVar2 = iVar10;
      if (iVar4 <= iVar6) {
        iVar6 = iVar4;
      }
      *piVar1 = iVar6;
      iVar6 = *piVar2;
      iVar10 = *piVar5;
      iVar4 = iVar6;
      if (iVar6 <= iVar10) {
        iVar4 = iVar10;
      }
      *piVar2 = iVar4;
      iVar4 = *piVar1;
      if (iVar10 <= iVar6) {
        iVar6 = iVar10;
      }
      iVar10 = *piVar5;
      if (iVar4 <= iVar6) {
        iVar10 = iVar4;
      }
      *piVar5 = iVar10;
      iVar10 = *piVar1;
      if (iVar4 <= iVar6) {
        iVar10 = iVar6;
      }
      *piVar1 = iVar10;
    }
    else {
      iVar6 = *piVar5;
      iVar10 = iVar6;
      if (iVar6 <= iVar4) {
        iVar10 = iVar4;
      }
      *piVar2 = iVar10;
      if (iVar4 <= iVar6) {
        iVar6 = iVar4;
      }
      *piVar5 = iVar6;
      iVar6 = *piVar2;
      iVar10 = *piVar1;
      iVar4 = iVar6;
      if (iVar6 <= iVar10) {
        iVar4 = iVar10;
      }
      *piVar2 = iVar4;
      iVar4 = *piVar5;
      if (iVar10 <= iVar6) {
        iVar6 = iVar10;
      }
      iVar10 = *piVar1;
      if (iVar4 <= iVar6) {
        iVar10 = iVar4;
      }
      *piVar1 = iVar10;
      iVar10 = *piVar5;
      if (iVar4 <= iVar6) {
        iVar10 = iVar6;
      }
      *piVar5 = iVar10;
      piVar8 = param2 + -2;
      piVar9 = piVar5 + -1;
      iVar4 = *piVar9;
      iVar10 = *piVar8;
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      *piVar8 = iVar6;
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      *piVar9 = iVar4;
      iVar6 = *piVar8;
      iVar10 = piVar1[1];
      iVar4 = iVar6;
      if (iVar6 <= iVar10) {
        iVar4 = iVar10;
      }
      *piVar8 = iVar4;
      iVar4 = *piVar9;
      if (iVar10 <= iVar6) {
        iVar6 = iVar10;
      }
      iVar10 = piVar1[1];
      if (iVar4 <= iVar6) {
        iVar10 = iVar4;
      }
      piVar1[1] = iVar10;
      iVar10 = *piVar9;
      if (iVar4 <= iVar6) {
        iVar10 = iVar6;
      }
      *piVar9 = iVar10;
      piVar8 = param2 + -3;
      iVar4 = piVar5[1];
      iVar10 = *piVar8;
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      *piVar8 = iVar6;
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      piVar5[1] = iVar4;
      iVar6 = *piVar8;
      iVar10 = piVar1[2];
      iVar4 = iVar6;
      if (iVar6 <= iVar10) {
        iVar4 = iVar10;
      }
      *piVar8 = iVar4;
      iVar4 = piVar5[1];
      if (iVar10 <= iVar6) {
        iVar6 = iVar10;
      }
      iVar10 = piVar1[2];
      if (iVar4 <= iVar6) {
        iVar10 = iVar4;
      }
      piVar1[2] = iVar10;
      iVar10 = *piVar5;
      iVar11 = piVar5[1];
      if (iVar4 <= iVar6) {
        iVar11 = iVar6;
      }
      iVar4 = iVar10;
      if (iVar10 <= iVar11) {
        iVar4 = iVar11;
      }
      iVar7 = *piVar9;
      iVar6 = iVar4;
      if (iVar4 <= iVar7) {
        iVar6 = iVar7;
      }
      piVar5[1] = iVar6;
      if (iVar11 <= iVar10) {
        iVar10 = iVar11;
      }
      iVar6 = iVar7;
      if (iVar10 <= iVar7) {
        iVar6 = iVar10;
      }
      *piVar9 = iVar6;
      if (iVar7 <= iVar4) {
        iVar4 = iVar7;
      }
      if (iVar10 <= iVar7) {
        iVar10 = iVar4;
      }
      *piVar5 = iVar10;
      iVar4 = *piVar1;
      *piVar1 = iVar10;
      *piVar5 = iVar4;
    }
    param3 = param3 + -1;
    param1 = piVar1;
    if (((param4 & 1) == 0) && (iVar4 = *piVar1, iVar4 <= piVar1[-1])) {
      if (iVar4 < *piVar2) {
        do {
          param1 = param1 + 1;
        } while (*param1 <= iVar4);
      }
      else {
        do {
          param1 = param1 + 1;
          if (param2 <= param1) break;
        } while (*param1 <= iVar4);
      }
      piVar5 = param2;
      if (param1 < param2) {
        do {
          piVar5 = piVar5 + -1;
        } while (iVar4 < *piVar5);
      }
      if (param1 < piVar5) {
        iVar10 = *piVar5;
        iVar6 = *param1;
        do {
          *param1 = iVar10;
          *piVar5 = iVar6;
          do {
            param1 = param1 + 1;
            iVar6 = *param1;
          } while (iVar6 <= iVar4);
          do {
            piVar5 = piVar5 + -1;
            iVar10 = *piVar5;
          } while (iVar4 < iVar10);
        } while (param1 < piVar5);
      }
      piVar5 = param1 + -1;
      if (piVar5 != piVar1) {
        *piVar1 = *piVar5;
      }
      *piVar5 = iVar4;
      param4 = 0;
      goto code_r0x810c5c33;
    }
    unnamed_function_14460(&piStack_c,piVar1,param2);
    piVar5 = piStack_c;
    if (cStack_8 == '\x01') {
      iVar4 = unnamed_function_14461(piVar1,piStack_c);
      iVar6 = unnamed_function_14461(piVar5 + 1,param2);
      if (iVar6 == 0) {
        param1 = piVar5 + 1;
        if (iVar4 == 0) goto code_r0x810c63a8;
      }
      else {
        param2 = piVar5;
        if (iVar4 != 0) {
          return;
        }
      }
    }
    else {
code_r0x810c63a8:
      unnamed_function_14474(piVar1,piVar5,param3,param4 & 1);
      param4 = 0;
      param1 = piVar5 + 1;
    }
  } while( true );
}



/* F14475_ZNSt3__26__sortIRNS_6__lessIjjEEPjEEvT0_S5_T   WASM index 14475  Address 0x810c63cb */

void export::_ZNSt3__26__sortIRNS_6__lessIjjEEPjEEvT0_S5_T_(int param1,int param2,undefined4 param3)

{
  int iVar1;
  
  if (param1 != param2) {
    iVar1 = clz(param2 - param1 >> 2);
    unnamed_function_14476(param1,param2,iVar1 << 1 ^ 0x3e,1);
  }
  return;
}



/* F14476   WASM index 14476  Address 0x810c63ef */

void unnamed_function_14476(uint *param1,uint *param2,int param3,uint param4)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint *puStack_c;
  char cStack_8;
  
code_r0x810c6409:
  do {
    puVar1 = param1;
    uVar5 = (int)param2 - (int)puVar1 >> 2;
    if (uVar5 == 0) {
      return;
    }
    if (uVar5 == 1) {
      return;
    }
    if (uVar5 == 2) {
      uVar5 = param2[-1];
      uVar7 = *puVar1;
      if (uVar7 <= uVar5) {
        return;
      }
      *puVar1 = uVar5;
      param2[-1] = uVar7;
      return;
    }
    if (uVar5 == 3) {
      puVar6 = param2 + -1;
      uVar5 = puVar1[1];
      uVar11 = *puVar6;
      uVar7 = uVar5;
      if (uVar5 <= uVar11) {
        uVar7 = uVar11;
      }
      *puVar6 = uVar7;
      if (uVar11 <= uVar5) {
        uVar5 = uVar11;
      }
      puVar1[1] = uVar5;
      uVar5 = *puVar6;
      uVar11 = *puVar1;
      uVar7 = uVar5;
      if (uVar5 <= uVar11) {
        uVar7 = uVar11;
      }
      *puVar6 = uVar7;
      if (uVar11 <= uVar5) {
        uVar5 = uVar11;
      }
      uVar11 = puVar1[1];
      uVar7 = uVar5;
      if (uVar5 <= uVar11) {
        uVar7 = uVar11;
      }
      puVar1[1] = uVar7;
      uVar7 = *puVar1;
      if (uVar11 <= uVar5) {
        uVar7 = uVar11;
      }
      *puVar1 = uVar7;
      return;
    }
    if (uVar5 == 4) {
      uVar5 = *puVar1;
      uVar11 = puVar1[2];
      uVar7 = uVar5;
      if (uVar5 <= uVar11) {
        uVar7 = uVar11;
      }
      puVar1[2] = uVar7;
      if (uVar11 <= uVar5) {
        uVar5 = uVar11;
      }
      *puVar1 = uVar5;
      puVar6 = param2 + -1;
      uVar7 = puVar1[1];
      uVar11 = *puVar6;
      uVar5 = uVar7;
      if (uVar7 <= uVar11) {
        uVar5 = uVar11;
      }
      *puVar6 = uVar5;
      uVar5 = *puVar1;
      if (uVar11 <= uVar7) {
        uVar7 = uVar11;
      }
      uVar11 = uVar5;
      if (uVar5 <= uVar7) {
        uVar11 = uVar7;
      }
      puVar1[1] = uVar11;
      if (uVar7 <= uVar5) {
        uVar5 = uVar7;
      }
      *puVar1 = uVar5;
      uVar7 = puVar1[2];
      uVar11 = *puVar6;
      uVar5 = uVar7;
      if (uVar7 <= uVar11) {
        uVar5 = uVar11;
      }
      *puVar6 = uVar5;
      uVar5 = puVar1[1];
      if (uVar11 <= uVar7) {
        uVar7 = uVar11;
      }
      uVar11 = uVar5;
      if (uVar5 <= uVar7) {
        uVar11 = uVar7;
      }
      puVar1[2] = uVar11;
      if (uVar7 <= uVar5) {
        uVar5 = uVar7;
      }
      puVar1[1] = uVar5;
      return;
    }
    if (uVar5 == 5) {
      uVar5 = *puVar1;
      uVar11 = puVar1[1];
      uVar7 = uVar5;
      if (uVar5 <= uVar11) {
        uVar7 = uVar11;
      }
      puVar1[1] = uVar7;
      if (uVar11 <= uVar5) {
        uVar5 = uVar11;
      }
      *puVar1 = uVar5;
      puVar6 = param2 + -1;
      uVar5 = puVar1[3];
      uVar11 = *puVar6;
      uVar7 = uVar5;
      if (uVar5 <= uVar11) {
        uVar7 = uVar11;
      }
      *puVar6 = uVar7;
      if (uVar11 <= uVar5) {
        uVar5 = uVar11;
      }
      puVar1[3] = uVar5;
      uVar5 = *puVar6;
      uVar11 = puVar1[2];
      uVar7 = uVar5;
      if (uVar5 <= uVar11) {
        uVar7 = uVar11;
      }
      *puVar6 = uVar7;
      if (uVar11 <= uVar5) {
        uVar5 = uVar11;
      }
      uVar11 = puVar1[3];
      uVar7 = uVar5;
      if (uVar5 <= uVar11) {
        uVar7 = uVar11;
      }
      puVar1[3] = uVar7;
      uVar7 = puVar1[2];
      if (uVar11 <= uVar5) {
        uVar7 = uVar11;
      }
      puVar1[2] = uVar7;
      uVar5 = puVar1[1];
      uVar11 = *puVar6;
      uVar7 = uVar5;
      if (uVar5 <= uVar11) {
        uVar7 = uVar11;
      }
      *puVar6 = uVar7;
      uVar8 = puVar1[3];
      uVar12 = *puVar1;
      uVar7 = uVar8;
      if (uVar8 <= uVar12) {
        uVar7 = uVar12;
      }
      if (uVar11 <= uVar5) {
        uVar5 = uVar11;
      }
      uVar11 = uVar7;
      if (uVar7 <= uVar5) {
        uVar11 = uVar5;
      }
      puVar1[3] = uVar11;
      uVar11 = puVar1[2];
      if (uVar12 <= uVar8) {
        uVar8 = uVar12;
      }
      if (uVar11 <= uVar8) {
        uVar12 = uVar11;
      }
      *puVar1 = uVar12;
      if (uVar5 <= uVar7) {
        uVar7 = uVar5;
      }
      if (uVar8 <= uVar11) {
        uVar8 = uVar11;
      }
      uVar11 = uVar7;
      if (uVar7 <= uVar8) {
        uVar11 = uVar8;
      }
      puVar1[2] = uVar11;
      if (uVar8 <= uVar7) {
        uVar5 = uVar8;
      }
      puVar1[1] = uVar5;
      return;
    }
    if ((int)uVar5 < 0x18) {
      puVar6 = puVar1 + 1;
      if ((param4 & 1) == 0) {
        if (puVar1 == param2 || puVar6 == param2) {
          return;
        }
        do {
          uVar7 = puVar1[1];
          uVar5 = *puVar1;
          puVar1 = puVar6;
          if (uVar7 < uVar5) {
            do {
              *puVar1 = uVar5;
              puVar2 = puVar1 + -2;
              puVar1 = puVar1 + -1;
              uVar5 = *puVar2;
            } while (uVar7 < uVar5);
            *puVar1 = uVar7;
          }
          puVar2 = puVar6 + 1;
          puVar1 = puVar6;
          puVar6 = puVar2;
        } while (param2 != puVar2);
        return;
      }
      if (puVar1 == param2 || puVar6 == param2) {
        return;
      }
      iVar3 = 0;
      puVar2 = puVar1;
      do {
        uVar5 = puVar2[1];
        if (uVar5 < *puVar2) {
          puVar2[1] = *puVar2;
          iVar4 = iVar3;
          puVar9 = puVar1;
          if (puVar1 != puVar2) {
            do {
              puVar9 = (uint *)((int)puVar1 + iVar4);
              if (puVar9[-1] <= uVar5) break;
              *puVar9 = puVar9[-1];
              iVar4 = iVar4 + -4;
              puVar9 = puVar1;
            } while (iVar4 != 0);
          }
          *puVar9 = uVar5;
        }
        iVar3 = iVar3 + 4;
        puVar9 = puVar6 + 1;
        puVar2 = puVar6;
        puVar6 = puVar9;
        if (param2 == puVar9) {
          return;
        }
      } while( true );
    }
    if (param3 == 0) {
      if (puVar1 == param2) {
        return;
      }
      unnamed_function_14477(puVar1,param2,param2);
      return;
    }
    puVar6 = (uint *)((int)puVar1 + (uVar5 & 0x7ffffffe) * 2);
    puVar2 = param2 + -1;
    uVar7 = *puVar2;
    if (uVar5 < 0x81) {
      uVar5 = *puVar1;
      uVar11 = uVar5;
      if (uVar5 <= uVar7) {
        uVar11 = uVar7;
      }
      *puVar2 = uVar11;
      if (uVar7 <= uVar5) {
        uVar5 = uVar7;
      }
      *puVar1 = uVar5;
      uVar7 = *puVar2;
      uVar11 = *puVar6;
      uVar5 = uVar7;
      if (uVar7 <= uVar11) {
        uVar5 = uVar11;
      }
      *puVar2 = uVar5;
      uVar5 = *puVar1;
      if (uVar11 <= uVar7) {
        uVar7 = uVar11;
      }
      uVar11 = *puVar6;
      if (uVar5 <= uVar7) {
        uVar11 = uVar5;
      }
      *puVar6 = uVar11;
      uVar11 = *puVar1;
      if (uVar5 <= uVar7) {
        uVar11 = uVar7;
      }
      *puVar1 = uVar11;
    }
    else {
      uVar5 = *puVar6;
      uVar11 = uVar5;
      if (uVar5 <= uVar7) {
        uVar11 = uVar7;
      }
      *puVar2 = uVar11;
      if (uVar7 <= uVar5) {
        uVar5 = uVar7;
      }
      *puVar6 = uVar5;
      uVar7 = *puVar2;
      uVar11 = *puVar1;
      uVar5 = uVar7;
      if (uVar7 <= uVar11) {
        uVar5 = uVar11;
      }
      *puVar2 = uVar5;
      uVar5 = *puVar6;
      if (uVar11 <= uVar7) {
        uVar7 = uVar11;
      }
      uVar11 = *puVar1;
      if (uVar5 <= uVar7) {
        uVar11 = uVar5;
      }
      *puVar1 = uVar11;
      uVar11 = *puVar6;
      if (uVar5 <= uVar7) {
        uVar11 = uVar7;
      }
      *puVar6 = uVar11;
      puVar9 = param2 + -2;
      puVar10 = puVar6 + -1;
      uVar5 = *puVar10;
      uVar11 = *puVar9;
      uVar7 = uVar5;
      if (uVar5 <= uVar11) {
        uVar7 = uVar11;
      }
      *puVar9 = uVar7;
      if (uVar11 <= uVar5) {
        uVar5 = uVar11;
      }
      *puVar10 = uVar5;
      uVar7 = *puVar9;
      uVar11 = puVar1[1];
      uVar5 = uVar7;
      if (uVar7 <= uVar11) {
        uVar5 = uVar11;
      }
      *puVar9 = uVar5;
      uVar5 = *puVar10;
      if (uVar11 <= uVar7) {
        uVar7 = uVar11;
      }
      uVar11 = puVar1[1];
      if (uVar5 <= uVar7) {
        uVar11 = uVar5;
      }
      puVar1[1] = uVar11;
      uVar11 = *puVar10;
      if (uVar5 <= uVar7) {
        uVar11 = uVar7;
      }
      *puVar10 = uVar11;
      puVar9 = param2 + -3;
      uVar5 = puVar6[1];
      uVar11 = *puVar9;
      uVar7 = uVar5;
      if (uVar5 <= uVar11) {
        uVar7 = uVar11;
      }
      *puVar9 = uVar7;
      if (uVar11 <= uVar5) {
        uVar5 = uVar11;
      }
      puVar6[1] = uVar5;
      uVar7 = *puVar9;
      uVar11 = puVar1[2];
      uVar5 = uVar7;
      if (uVar7 <= uVar11) {
        uVar5 = uVar11;
      }
      *puVar9 = uVar5;
      uVar5 = puVar6[1];
      if (uVar11 <= uVar7) {
        uVar7 = uVar11;
      }
      uVar11 = puVar1[2];
      if (uVar5 <= uVar7) {
        uVar11 = uVar5;
      }
      puVar1[2] = uVar11;
      uVar11 = *puVar6;
      uVar12 = puVar6[1];
      if (uVar5 <= uVar7) {
        uVar12 = uVar7;
      }
      uVar5 = uVar11;
      if (uVar11 <= uVar12) {
        uVar5 = uVar12;
      }
      uVar8 = *puVar10;
      uVar7 = uVar5;
      if (uVar5 <= uVar8) {
        uVar7 = uVar8;
      }
      puVar6[1] = uVar7;
      if (uVar12 <= uVar11) {
        uVar11 = uVar12;
      }
      uVar7 = uVar8;
      if (uVar11 <= uVar8) {
        uVar7 = uVar11;
      }
      *puVar10 = uVar7;
      if (uVar8 <= uVar5) {
        uVar5 = uVar8;
      }
      if (uVar11 <= uVar8) {
        uVar11 = uVar5;
      }
      *puVar6 = uVar11;
      uVar5 = *puVar1;
      *puVar1 = uVar11;
      *puVar6 = uVar5;
    }
    param3 = param3 + -1;
    param1 = puVar1;
    if (((param4 & 1) == 0) && (uVar5 = *puVar1, uVar5 <= puVar1[-1])) {
      if (uVar5 < *puVar2) {
        do {
          param1 = param1 + 1;
        } while (*param1 <= uVar5);
      }
      else {
        do {
          param1 = param1 + 1;
          if (param2 <= param1) break;
        } while (*param1 <= uVar5);
      }
      puVar6 = param2;
      if (param1 < param2) {
        do {
          puVar6 = puVar6 + -1;
        } while (uVar5 < *puVar6);
      }
      if (param1 < puVar6) {
        uVar11 = *puVar6;
        uVar7 = *param1;
        do {
          *param1 = uVar11;
          *puVar6 = uVar7;
          do {
            param1 = param1 + 1;
            uVar7 = *param1;
          } while (uVar7 <= uVar5);
          do {
            puVar6 = puVar6 + -1;
            uVar11 = *puVar6;
          } while (uVar5 < uVar11);
        } while (param1 < puVar6);
      }
      puVar6 = param1 + -1;
      if (puVar6 != puVar1) {
        *puVar1 = *puVar6;
      }
      *puVar6 = uVar5;
      param4 = 0;
      goto code_r0x810c6409;
    }
    unnamed_function_14478(&puStack_c,puVar1,param2);
    puVar6 = puStack_c;
    if (cStack_8 == '\x01') {
      iVar3 = unnamed_function_14479(puVar1,puStack_c);
      iVar4 = unnamed_function_14479(puVar6 + 1,param2);
      if (iVar4 == 0) {
        param1 = puVar6 + 1;
        if (iVar3 == 0) goto code_r0x810c6b7e;
      }
      else {
        param2 = puVar6;
        if (iVar3 != 0) {
          return;
        }
      }
    }
    else {
code_r0x810c6b7e:
      unnamed_function_14476(puVar1,puVar6,param3,param4 & 1);
      param4 = 0;
      param1 = puVar6 + 1;
    }
  } while( true );
}



/* F14477   WASM index 14477  Address 0x810c6ba2 */

void unnamed_function_14477(uint *param1,uint *param2,uint *param3)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  if (param1 != param2) {
    uVar5 = (int)param2 - (int)param1;
    iVar6 = (int)uVar5 >> 2;
    if (1 < iVar6) {
      iVar12 = iVar6 + (uVar5 >> 2 & 1);
      iVar7 = iVar12 + -1;
      if ((0 < iVar7) && (iVar7 != 1)) {
        uVar9 = iVar12 - 3U >> 1;
        uVar8 = uVar9;
        do {
          if (uVar8 <= uVar9) {
            uVar14 = uVar8 << 1 | 1;
            uVar14 = uVar14 + (param1[uVar14] < param1[uVar8 * 2 + 2]);
            uVar11 = param1[uVar14];
            uVar15 = param1[uVar8];
            uVar10 = uVar8;
            if (uVar15 <= uVar11) {
              do {
                uVar13 = uVar14;
                param1[uVar10] = uVar11;
                if ((int)uVar9 < (int)uVar13) break;
                uVar14 = uVar13 << 1 | 1;
                uVar14 = uVar14 + (param1[uVar14] < param1[uVar13 * 2 + 2]);
                uVar11 = param1[uVar14];
                uVar10 = uVar13;
              } while (uVar15 <= uVar11);
              param1[uVar13] = uVar15;
            }
          }
          bVar1 = 0 < (int)uVar8;
          uVar8 = uVar8 - 1;
        } while (bVar1);
      }
      uVar8 = iVar6 - 2U >> 1;
      uVar9 = param1[uVar8];
      uVar14 = param2[-1];
      puVar4 = param1 + uVar8;
      puVar3 = param2 + -1;
      if (uVar9 < uVar14) {
        do {
          puVar2 = puVar4;
          *puVar3 = uVar9;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1 >> 1;
          uVar9 = param1[uVar8];
          puVar4 = param1 + uVar8;
          puVar3 = puVar2;
        } while (uVar9 < uVar14);
        *puVar2 = uVar14;
      }
    }
    if (param3 != param2) {
      puVar4 = param2;
      do {
        uVar8 = *puVar4;
        if (uVar8 < *param1) {
          *puVar4 = *param1;
          *param1 = uVar8;
          if (1 < iVar6) {
            uVar10 = param1[1];
            uVar14 = 1;
            uVar9 = uVar10;
            if (uVar5 != 8) {
              uVar11 = param1[2];
              if (uVar10 <= uVar11) {
                uVar9 = uVar11;
              }
              uVar14 = 2;
              if (uVar11 <= uVar10) {
                uVar14 = 1;
              }
            }
            if (uVar8 <= uVar9) {
              uVar10 = 0;
              do {
                uVar11 = uVar14;
                param1[uVar10] = uVar9;
                if ((int)(iVar6 - 2U >> 1) < (int)uVar11) break;
                uVar10 = uVar11 * 2 | 1;
                uVar14 = uVar11 * 2 + 2;
                if ((int)uVar14 < iVar6) {
                  uVar15 = param1[uVar10];
                  uVar13 = param1[uVar14];
                  uVar9 = uVar15;
                  if (uVar15 <= uVar13) {
                    uVar9 = uVar13;
                  }
                  if (uVar13 <= uVar15) {
                    uVar14 = uVar10;
                  }
                }
                else {
                  uVar9 = param1[uVar10];
                  uVar14 = uVar10;
                }
                uVar10 = uVar11;
              } while (uVar8 <= uVar9);
              param1[uVar11] = uVar8;
            }
          }
        }
        puVar4 = puVar4 + 1;
      } while (puVar4 != param3);
    }
    if (1 < iVar6) {
      do {
        uVar8 = *param1;
        uVar5 = 0;
        puVar4 = param1;
        do {
          uVar9 = uVar5 * 2 | 1;
          puVar3 = puVar4 + uVar5 + 1;
          uVar14 = uVar5 * 2 + 2;
          if ((int)uVar14 < iVar6) {
            uVar11 = *puVar3;
            uVar15 = puVar4[uVar5 + 2];
            uVar10 = uVar11;
            if (uVar11 <= uVar15) {
              uVar10 = uVar15;
            }
            puVar2 = puVar4 + uVar5 + 2;
            uVar5 = uVar14;
            if (uVar15 <= uVar11) {
              puVar2 = puVar3;
              uVar5 = uVar9;
            }
          }
          else {
            uVar10 = *puVar3;
            puVar2 = puVar3;
            uVar5 = uVar9;
          }
          *puVar4 = uVar10;
          puVar4 = puVar2;
        } while ((int)uVar5 <= (int)(iVar6 - 2U >> 1));
        param2 = param2 + -1;
        if (param2 == puVar2) {
          *puVar2 = uVar8;
        }
        else {
          *puVar2 = *param2;
          *param2 = uVar8;
          iVar12 = (int)puVar2 + (4 - (int)param1) >> 2;
          if (1 < iVar12) {
            uVar5 = iVar12 - 2U >> 1;
            uVar8 = param1[uVar5];
            uVar9 = *puVar2;
            puVar4 = param1 + uVar5;
            if (uVar8 < uVar9) {
              do {
                puVar3 = puVar4;
                *puVar2 = uVar8;
                if (uVar5 == 0) break;
                uVar5 = uVar5 - 1 >> 1;
                uVar8 = param1[uVar5];
                puVar2 = puVar3;
                puVar4 = param1 + uVar5;
              } while (uVar8 < uVar9);
              *puVar3 = uVar9;
            }
          }
        }
        bVar1 = 2 < iVar6;
        iVar6 = iVar6 + -1;
      } while (bVar1);
    }
  }
  return;
}



/* F14478   WASM index 14478  Address 0x810c6f85 */

void unnamed_function_14478(uint *param1,uint *param2,uint *param3)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  uVar12 = 0;
  uVar5 = 0;
  uVar8 = *param2;
  puVar6 = param2;
  if (uVar8 < param3[-1]) {
    do {
      puVar6 = puVar6 + 1;
    } while (*puVar6 <= uVar8);
  }
  else {
    do {
      puVar6 = puVar6 + 1;
      if (param3 <= puVar6) break;
    } while (*puVar6 <= uVar8);
  }
  if (puVar6 < param3) {
    do {
      param3 = param3 + -1;
    } while (uVar8 < *param3);
  }
  bVar1 = param3 <= puVar6;
  if (!bVar1) {
    uVar13 = *puVar6;
    *puVar6 = *param3;
    *param3 = uVar13;
    puVar6 = puVar6 + 1;
  }
  puVar7 = param3 + -1;
  if ((int)puVar7 - (int)puVar6 < 0x1f9) {
    bVar2 = true;
    iVar10 = (int)puVar7 - (int)puVar6 >> 2;
code_r0x810c71e0:
    uVar13 = (iVar10 + 1) / 2;
    uVar9 = (iVar10 + 1) - uVar13;
code_r0x810c71f0:
    if ((int)uVar13 < 1) {
      uVar5 = 0;
    }
    else {
      uVar14 = (ulonglong)uVar13 & 3;
      uVar4 = 0;
      uVar5 = 0;
      puVar3 = puVar6;
      if (3 < uVar13) {
        do {
          uVar5 = (ulonglong)(uVar8 <= *puVar3) << (uVar4 & 0x3f) | uVar5 |
                  (ulonglong)(uVar8 <= puVar3[1]) << (uVar4 + 1 & 0x3f) |
                  (ulonglong)(uVar8 <= puVar3[2]) << (uVar4 + 2 & 0x3f) |
                  (ulonglong)(uVar8 <= puVar3[3]) << (uVar4 + 3 & 0x3f);
          puVar3 = puVar3 + 4;
          uVar4 = uVar4 + 4;
        } while (uVar4 != ((ulonglong)uVar13 & 0x7ffffffc));
        if ((uVar13 & 3) == 0) goto code_r0x810c72c4;
      }
      do {
        uVar5 = (ulonglong)(uVar8 <= *puVar3) << (uVar4 & 0x3f) | uVar5;
        uVar4 = uVar4 + 1;
        puVar3 = puVar3 + 1;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
    }
  }
  else {
    do {
      if (uVar5 == 0) {
        uVar5 = 0;
        uVar4 = 0;
        puVar3 = puVar6;
        do {
          uVar5 = (ulonglong)(uVar8 <= *puVar3) << (uVar4 & 0x3f) | uVar5 |
                  (ulonglong)(uVar8 <= puVar3[1]) << (uVar4 + 1 & 0x3f) |
                  (ulonglong)(uVar8 <= puVar3[2]) << (uVar4 + 2 & 0x3f) |
                  (ulonglong)(uVar8 <= puVar3[3]) << (uVar4 + 3 & 0x3f);
          puVar3 = puVar3 + 4;
          uVar4 = uVar4 + 4;
        } while (uVar4 != 0x40);
      }
      if (uVar12 == 0) {
        uVar12 = 0;
        uVar4 = 0;
        puVar3 = puVar7;
        do {
          uVar12 = (ulonglong)(*puVar3 < uVar8) << (uVar4 & 0x3f) | uVar12 |
                   (ulonglong)(puVar3[-1] < uVar8) << (uVar4 + 1 & 0x3f) |
                   (ulonglong)(puVar3[-2] < uVar8) << (uVar4 + 2 & 0x3f) |
                   (ulonglong)(puVar3[-3] < uVar8) << (uVar4 + 3 & 0x3f);
          puVar3 = puVar3 + -4;
          uVar4 = uVar4 + 4;
        } while (uVar4 != 0x40);
      }
      for (; uVar5 != 0; uVar5 = uVar5 - 1 & uVar5) {
        if (uVar12 == 0) {
          uVar12 = 0;
          iVar10 = -0x40;
          goto code_r0x810c7197;
        }
        uVar16 = ctz(uVar5);
        uVar13 = puVar6[(int)uVar16];
        uVar15 = ctz(uVar12);
        puVar6[(int)uVar16] = puVar7[-(int)uVar15];
        puVar7[-(int)uVar15] = uVar13;
        uVar12 = uVar12 - 1 & uVar12;
      }
      puVar6 = puVar6 + 0x40;
      uVar5 = 0;
      iVar10 = -0x40;
      if (uVar12 != 0) {
        iVar10 = 0;
      }
code_r0x810c7197:
      puVar7 = puVar7 + iVar10;
    } while (0x1f8 < (int)puVar7 - (int)puVar6);
    bVar2 = uVar12 == 0;
    iVar10 = (int)puVar7 - (int)puVar6 >> 2;
    if (uVar12 == 0 && uVar5 == 0) goto code_r0x810c71e0;
    uVar9 = iVar10 - 0x3f;
    uVar13 = 0x40;
    if (uVar5 == 0) {
      uVar13 = uVar9;
      uVar9 = 0x40;
      goto code_r0x810c71f0;
    }
  }
code_r0x810c72c4:
  if ((bVar2) && (0 < (int)uVar9)) {
    uVar14 = (ulonglong)uVar9 & 3;
    uVar4 = 0;
    uVar12 = 0;
    puVar3 = puVar7;
    if (3 < uVar9) {
      do {
        uVar12 = (ulonglong)(*puVar3 < uVar8) << (uVar4 & 0x3f) | uVar12 |
                 (ulonglong)(puVar3[-1] < uVar8) << (uVar4 + 1 & 0x3f) |
                 (ulonglong)(puVar3[-2] < uVar8) << (uVar4 + 2 & 0x3f) |
                 (ulonglong)(puVar3[-3] < uVar8) << (uVar4 + 3 & 0x3f);
        puVar3 = puVar3 + -4;
        uVar4 = uVar4 + 4;
      } while (uVar4 != ((ulonglong)uVar9 & 0x7ffffffc));
      if ((uVar9 & 3) == 0) goto joined_r0x810c7396;
    }
    do {
      uVar12 = (ulonglong)(*puVar3 < uVar8) << (uVar4 & 0x3f) | uVar12;
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + -1;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
joined_r0x810c7396:
  do {
    if (uVar5 == 0) {
      puVar3 = puVar6 + uVar13;
      while (uVar12 != 0) {
        uVar5 = clz(uVar12);
        uVar12 = 0x7fffffffffffffffU >> (uVar5 & 0x3f) & uVar12;
        puVar6 = puVar7 + (int)uVar5 + -0x3f;
        if (puVar6 != puVar3) {
          uVar13 = *puVar6;
          *puVar6 = *puVar3;
          *puVar3 = uVar13;
        }
        puVar3 = puVar3 + 1;
      }
code_r0x810c74bd:
      puVar3 = puVar3 + -1;
      if (puVar3 != param2) {
        *param2 = *puVar3;
      }
      *param1 = (uint)puVar3;
      *puVar3 = uVar8;
      *(bool *)(param1 + 1) = bVar1;
      return;
    }
    if (uVar12 == 0) {
      puVar7 = puVar7 + -uVar9;
      do {
        puVar3 = puVar7;
        uVar16 = clz(uVar5);
        uVar13 = (uint)uVar16 ^ 0x3f;
        uVar5 = uVar5 & (-1L << ((ulonglong)uVar13 & 0x3f) ^ 0xffffffffffffffffU);
        puVar7 = puVar6 + uVar13;
        if (puVar7 != puVar3) {
          uVar13 = *puVar7;
          *puVar7 = *puVar3;
          *puVar3 = uVar13;
        }
        puVar7 = puVar3 + -1;
      } while (uVar5 != 0);
      goto code_r0x810c74bd;
    }
    uVar16 = ctz(uVar5);
    uVar11 = puVar6[(int)uVar16];
    uVar15 = ctz(uVar12);
    puVar6[(int)uVar16] = puVar7[-(int)uVar15];
    puVar7[-(int)uVar15] = uVar11;
    uVar12 = uVar12 - 1 & uVar12;
    uVar5 = uVar5 - 1 & uVar5;
  } while( true );
}



/* F14479   WASM index 14479  Address 0x810c74ec */

undefined4 unnamed_function_14479(uint *param1,uint *param2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  iVar4 = (int)param2 - (int)param1 >> 2;
  if ((iVar4 != 0) && (iVar4 != 1)) {
    if (iVar4 == 2) {
      uVar5 = param2[-1];
      uVar8 = *param1;
      if (uVar5 < uVar8) {
        *param1 = uVar5;
        param2[-1] = uVar8;
        return 1;
      }
    }
    else {
      if (iVar4 == 3) {
        puVar1 = param2 + -1;
        uVar5 = param1[1];
        uVar10 = *puVar1;
        uVar8 = uVar5;
        if (uVar5 <= uVar10) {
          uVar8 = uVar10;
        }
        *puVar1 = uVar8;
        if (uVar10 <= uVar5) {
          uVar5 = uVar10;
        }
        param1[1] = uVar5;
        uVar5 = *puVar1;
        uVar10 = *param1;
        uVar8 = uVar5;
        if (uVar5 <= uVar10) {
          uVar8 = uVar10;
        }
        *puVar1 = uVar8;
        if (uVar10 <= uVar5) {
          uVar5 = uVar10;
        }
        uVar10 = param1[1];
        uVar8 = uVar5;
        if (uVar5 <= uVar10) {
          uVar8 = uVar10;
        }
        param1[1] = uVar8;
        uVar8 = *param1;
        if (uVar10 <= uVar5) {
          uVar8 = uVar10;
        }
        *param1 = uVar8;
        return 1;
      }
      if (iVar4 == 4) {
        uVar5 = *param1;
        uVar10 = param1[2];
        uVar8 = uVar5;
        if (uVar5 <= uVar10) {
          uVar8 = uVar10;
        }
        param1[2] = uVar8;
        if (uVar10 <= uVar5) {
          uVar5 = uVar10;
        }
        *param1 = uVar5;
        puVar1 = param2 + -1;
        uVar8 = param1[1];
        uVar10 = *puVar1;
        uVar5 = uVar8;
        if (uVar8 <= uVar10) {
          uVar5 = uVar10;
        }
        *puVar1 = uVar5;
        uVar5 = *param1;
        if (uVar10 <= uVar8) {
          uVar8 = uVar10;
        }
        uVar10 = uVar5;
        if (uVar5 <= uVar8) {
          uVar10 = uVar8;
        }
        param1[1] = uVar10;
        if (uVar8 <= uVar5) {
          uVar5 = uVar8;
        }
        *param1 = uVar5;
        uVar8 = param1[2];
        uVar10 = *puVar1;
        uVar5 = uVar8;
        if (uVar8 <= uVar10) {
          uVar5 = uVar10;
        }
        *puVar1 = uVar5;
        uVar5 = param1[1];
        if (uVar10 <= uVar8) {
          uVar8 = uVar10;
        }
        uVar10 = uVar5;
        if (uVar5 <= uVar8) {
          uVar10 = uVar8;
        }
        param1[2] = uVar10;
        if (uVar8 <= uVar5) {
          uVar5 = uVar8;
        }
        param1[1] = uVar5;
        return 1;
      }
      if (iVar4 == 5) {
        uVar5 = *param1;
        uVar10 = param1[1];
        uVar8 = uVar5;
        if (uVar5 <= uVar10) {
          uVar8 = uVar10;
        }
        param1[1] = uVar8;
        if (uVar10 <= uVar5) {
          uVar5 = uVar10;
        }
        *param1 = uVar5;
        puVar1 = param2 + -1;
        uVar5 = param1[3];
        uVar10 = *puVar1;
        uVar8 = uVar5;
        if (uVar5 <= uVar10) {
          uVar8 = uVar10;
        }
        *puVar1 = uVar8;
        if (uVar10 <= uVar5) {
          uVar5 = uVar10;
        }
        param1[3] = uVar5;
        uVar5 = *puVar1;
        uVar10 = param1[2];
        uVar8 = uVar5;
        if (uVar5 <= uVar10) {
          uVar8 = uVar10;
        }
        *puVar1 = uVar8;
        if (uVar10 <= uVar5) {
          uVar5 = uVar10;
        }
        uVar10 = param1[3];
        uVar8 = uVar5;
        if (uVar5 <= uVar10) {
          uVar8 = uVar10;
        }
        param1[3] = uVar8;
        uVar8 = param1[2];
        if (uVar10 <= uVar5) {
          uVar8 = uVar10;
        }
        param1[2] = uVar8;
        uVar5 = param1[1];
        uVar10 = *puVar1;
        uVar8 = uVar5;
        if (uVar5 <= uVar10) {
          uVar8 = uVar10;
        }
        *puVar1 = uVar8;
        uVar9 = param1[3];
        uVar11 = *param1;
        uVar8 = uVar9;
        if (uVar9 <= uVar11) {
          uVar8 = uVar11;
        }
        if (uVar10 <= uVar5) {
          uVar5 = uVar10;
        }
        uVar10 = uVar8;
        if (uVar8 <= uVar5) {
          uVar10 = uVar5;
        }
        param1[3] = uVar10;
        uVar10 = param1[2];
        if (uVar11 <= uVar9) {
          uVar9 = uVar11;
        }
        if (uVar10 <= uVar9) {
          uVar11 = uVar10;
        }
        *param1 = uVar11;
        if (uVar5 <= uVar8) {
          uVar8 = uVar5;
        }
        if (uVar9 <= uVar10) {
          uVar9 = uVar10;
        }
        uVar10 = uVar8;
        if (uVar8 <= uVar9) {
          uVar10 = uVar9;
        }
        param1[2] = uVar10;
        if (uVar9 <= uVar8) {
          uVar5 = uVar9;
        }
        param1[1] = uVar5;
        return 1;
      }
      uVar5 = param1[1];
      uVar10 = param1[2];
      uVar8 = uVar5;
      if (uVar5 <= uVar10) {
        uVar8 = uVar10;
      }
      uVar9 = *param1;
      uVar11 = uVar8;
      if (uVar8 <= uVar9) {
        uVar11 = uVar9;
      }
      param1[2] = uVar11;
      if (uVar10 <= uVar5) {
        uVar5 = uVar10;
      }
      uVar10 = uVar9;
      if (uVar5 <= uVar9) {
        uVar10 = uVar5;
      }
      *param1 = uVar10;
      if (uVar9 <= uVar8) {
        uVar8 = uVar9;
      }
      if (uVar5 <= uVar9) {
        uVar5 = uVar8;
      }
      param1[1] = uVar5;
      if (param1 + 3 != param2) {
        iVar4 = 0;
        iVar3 = 0;
        puVar1 = param1 + 2;
        puVar2 = param1 + 3;
        do {
          uVar5 = *puVar2;
          if (uVar5 < *puVar1) {
            *puVar2 = *puVar1;
            iVar6 = iVar4;
            do {
              uVar8 = *(uint *)((int)param1 + iVar6 + 4);
              if (uVar8 <= uVar5) {
                puVar1 = (uint *)((int)param1 + iVar6 + 8);
                break;
              }
              *(uint *)((int)param1 + iVar6 + 8) = uVar8;
              iVar6 = iVar6 + -4;
              puVar1 = param1;
            } while (iVar6 != -8);
            *puVar1 = uVar5;
            iVar3 = iVar3 + 1;
            if (iVar3 == 8) {
              return (uint)(puVar2 + 1 == param2);
            }
          }
          iVar4 = iVar4 + 4;
          puVar7 = puVar2 + 1;
          puVar1 = puVar2;
          puVar2 = puVar7;
        } while (puVar7 != param2);
      }
    }
  }
  return 1;
}



/* F14480_ZNSt3__26__sortIRNS_6__lessIllEEPlEEvT0_S5_T   WASM index 14480  Address 0x810c78a8 */

void export::_ZNSt3__26__sortIRNS_6__lessIllEEPlEEvT0_S5_T_(int param1,int param2,undefined4 param3)

{
  int iVar1;
  
  if (param1 != param2) {
    iVar1 = clz(param2 - param1 >> 2);
    unnamed_function_14481(param1,param2,iVar1 << 1 ^ 0x3e,1);
  }
  return;
}



/* F14481   WASM index 14481  Address 0x810c78cc */

void unnamed_function_14481(int *param1,int *param2,int param3,uint param4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piStack_c;
  char cStack_8;
  
code_r0x810c78e6:
  do {
    piVar1 = param1;
    uVar3 = (int)param2 - (int)piVar1 >> 2;
    if (uVar3 == 0) {
      return;
    }
    if (uVar3 == 1) {
      return;
    }
    if (uVar3 == 2) {
      iVar4 = param2[-1];
      iVar6 = *piVar1;
      if (iVar6 <= iVar4) {
        return;
      }
      *piVar1 = iVar4;
      param2[-1] = iVar6;
      return;
    }
    if (uVar3 == 3) {
      piVar5 = param2 + -1;
      iVar4 = piVar1[1];
      iVar10 = *piVar5;
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      *piVar5 = iVar6;
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      piVar1[1] = iVar4;
      iVar4 = *piVar5;
      iVar10 = *piVar1;
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      *piVar5 = iVar6;
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      iVar10 = piVar1[1];
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      piVar1[1] = iVar6;
      iVar6 = *piVar1;
      if (iVar10 <= iVar4) {
        iVar6 = iVar10;
      }
      *piVar1 = iVar6;
      return;
    }
    if (uVar3 == 4) {
      iVar4 = *piVar1;
      iVar10 = piVar1[2];
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      piVar1[2] = iVar6;
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      *piVar1 = iVar4;
      piVar5 = param2 + -1;
      iVar6 = piVar1[1];
      iVar10 = *piVar5;
      iVar4 = iVar6;
      if (iVar6 <= iVar10) {
        iVar4 = iVar10;
      }
      *piVar5 = iVar4;
      iVar4 = *piVar1;
      if (iVar10 <= iVar6) {
        iVar6 = iVar10;
      }
      iVar10 = iVar4;
      if (iVar4 <= iVar6) {
        iVar10 = iVar6;
      }
      piVar1[1] = iVar10;
      if (iVar6 <= iVar4) {
        iVar4 = iVar6;
      }
      *piVar1 = iVar4;
      iVar6 = piVar1[2];
      iVar10 = *piVar5;
      iVar4 = iVar6;
      if (iVar6 <= iVar10) {
        iVar4 = iVar10;
      }
      *piVar5 = iVar4;
      iVar4 = piVar1[1];
      if (iVar10 <= iVar6) {
        iVar6 = iVar10;
      }
      iVar10 = iVar4;
      if (iVar4 <= iVar6) {
        iVar10 = iVar6;
      }
      piVar1[2] = iVar10;
      if (iVar6 <= iVar4) {
        iVar4 = iVar6;
      }
      piVar1[1] = iVar4;
      return;
    }
    if (uVar3 == 5) {
      iVar4 = *piVar1;
      iVar10 = piVar1[1];
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      piVar1[1] = iVar6;
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      *piVar1 = iVar4;
      piVar5 = param2 + -1;
      iVar4 = piVar1[3];
      iVar10 = *piVar5;
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      *piVar5 = iVar6;
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      piVar1[3] = iVar4;
      iVar4 = *piVar5;
      iVar10 = piVar1[2];
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      *piVar5 = iVar6;
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      iVar10 = piVar1[3];
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      piVar1[3] = iVar6;
      iVar6 = piVar1[2];
      if (iVar10 <= iVar4) {
        iVar6 = iVar10;
      }
      piVar1[2] = iVar6;
      iVar4 = piVar1[1];
      iVar10 = *piVar5;
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      *piVar5 = iVar6;
      iVar7 = piVar1[3];
      iVar11 = *piVar1;
      iVar6 = iVar7;
      if (iVar7 <= iVar11) {
        iVar6 = iVar11;
      }
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      iVar10 = iVar6;
      if (iVar6 <= iVar4) {
        iVar10 = iVar4;
      }
      piVar1[3] = iVar10;
      iVar10 = piVar1[2];
      if (iVar11 <= iVar7) {
        iVar7 = iVar11;
      }
      if (iVar10 <= iVar7) {
        iVar11 = iVar10;
      }
      *piVar1 = iVar11;
      if (iVar4 <= iVar6) {
        iVar6 = iVar4;
      }
      if (iVar7 <= iVar10) {
        iVar7 = iVar10;
      }
      iVar10 = iVar6;
      if (iVar6 <= iVar7) {
        iVar10 = iVar7;
      }
      piVar1[2] = iVar10;
      if (iVar7 <= iVar6) {
        iVar4 = iVar7;
      }
      piVar1[1] = iVar4;
      return;
    }
    if ((int)uVar3 < 0x18) {
      piVar5 = piVar1 + 1;
      if ((param4 & 1) == 0) {
        if (piVar1 == param2 || piVar5 == param2) {
          return;
        }
        do {
          iVar6 = piVar1[1];
          iVar4 = *piVar1;
          piVar1 = piVar5;
          if (iVar6 < iVar4) {
            do {
              *piVar1 = iVar4;
              piVar2 = piVar1 + -2;
              piVar1 = piVar1 + -1;
              iVar4 = *piVar2;
            } while (iVar6 < iVar4);
            *piVar1 = iVar6;
          }
          piVar2 = piVar5 + 1;
          piVar1 = piVar5;
          piVar5 = piVar2;
        } while (param2 != piVar2);
        return;
      }
      if (piVar1 == param2 || piVar5 == param2) {
        return;
      }
      iVar4 = 0;
      piVar2 = piVar1;
      do {
        iVar6 = piVar2[1];
        if (iVar6 < *piVar2) {
          piVar2[1] = *piVar2;
          iVar10 = iVar4;
          piVar8 = piVar1;
          if (piVar1 != piVar2) {
            do {
              piVar8 = (int *)((int)piVar1 + iVar10);
              if (piVar8[-1] <= iVar6) break;
              *piVar8 = piVar8[-1];
              iVar10 = iVar10 + -4;
              piVar8 = piVar1;
            } while (iVar10 != 0);
          }
          *piVar8 = iVar6;
        }
        iVar4 = iVar4 + 4;
        piVar8 = piVar5 + 1;
        piVar2 = piVar5;
        piVar5 = piVar8;
        if (param2 == piVar8) {
          return;
        }
      } while( true );
    }
    if (param3 == 0) {
      if (piVar1 == param2) {
        return;
      }
      unnamed_function_14459(piVar1,param2,param2);
      return;
    }
    piVar5 = (int *)((int)piVar1 + (uVar3 & 0x7ffffffe) * 2);
    piVar2 = param2 + -1;
    iVar4 = *piVar2;
    if (uVar3 < 0x81) {
      iVar6 = *piVar1;
      iVar10 = iVar6;
      if (iVar6 <= iVar4) {
        iVar10 = iVar4;
      }
      *piVar2 = iVar10;
      if (iVar4 <= iVar6) {
        iVar6 = iVar4;
      }
      *piVar1 = iVar6;
      iVar6 = *piVar2;
      iVar10 = *piVar5;
      iVar4 = iVar6;
      if (iVar6 <= iVar10) {
        iVar4 = iVar10;
      }
      *piVar2 = iVar4;
      iVar4 = *piVar1;
      if (iVar10 <= iVar6) {
        iVar6 = iVar10;
      }
      iVar10 = *piVar5;
      if (iVar4 <= iVar6) {
        iVar10 = iVar4;
      }
      *piVar5 = iVar10;
      iVar10 = *piVar1;
      if (iVar4 <= iVar6) {
        iVar10 = iVar6;
      }
      *piVar1 = iVar10;
    }
    else {
      iVar6 = *piVar5;
      iVar10 = iVar6;
      if (iVar6 <= iVar4) {
        iVar10 = iVar4;
      }
      *piVar2 = iVar10;
      if (iVar4 <= iVar6) {
        iVar6 = iVar4;
      }
      *piVar5 = iVar6;
      iVar6 = *piVar2;
      iVar10 = *piVar1;
      iVar4 = iVar6;
      if (iVar6 <= iVar10) {
        iVar4 = iVar10;
      }
      *piVar2 = iVar4;
      iVar4 = *piVar5;
      if (iVar10 <= iVar6) {
        iVar6 = iVar10;
      }
      iVar10 = *piVar1;
      if (iVar4 <= iVar6) {
        iVar10 = iVar4;
      }
      *piVar1 = iVar10;
      iVar10 = *piVar5;
      if (iVar4 <= iVar6) {
        iVar10 = iVar6;
      }
      *piVar5 = iVar10;
      piVar8 = param2 + -2;
      piVar9 = piVar5 + -1;
      iVar4 = *piVar9;
      iVar10 = *piVar8;
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      *piVar8 = iVar6;
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      *piVar9 = iVar4;
      iVar6 = *piVar8;
      iVar10 = piVar1[1];
      iVar4 = iVar6;
      if (iVar6 <= iVar10) {
        iVar4 = iVar10;
      }
      *piVar8 = iVar4;
      iVar4 = *piVar9;
      if (iVar10 <= iVar6) {
        iVar6 = iVar10;
      }
      iVar10 = piVar1[1];
      if (iVar4 <= iVar6) {
        iVar10 = iVar4;
      }
      piVar1[1] = iVar10;
      iVar10 = *piVar9;
      if (iVar4 <= iVar6) {
        iVar10 = iVar6;
      }
      *piVar9 = iVar10;
      piVar8 = param2 + -3;
      iVar4 = piVar5[1];
      iVar10 = *piVar8;
      iVar6 = iVar4;
      if (iVar4 <= iVar10) {
        iVar6 = iVar10;
      }
      *piVar8 = iVar6;
      if (iVar10 <= iVar4) {
        iVar4 = iVar10;
      }
      piVar5[1] = iVar4;
      iVar6 = *piVar8;
      iVar10 = piVar1[2];
      iVar4 = iVar6;
      if (iVar6 <= iVar10) {
        iVar4 = iVar10;
      }
      *piVar8 = iVar4;
      iVar4 = piVar5[1];
      if (iVar10 <= iVar6) {
        iVar6 = iVar10;
      }
      iVar10 = piVar1[2];
      if (iVar4 <= iVar6) {
        iVar10 = iVar4;
      }
      piVar1[2] = iVar10;
      iVar10 = *piVar5;
      iVar11 = piVar5[1];
      if (iVar4 <= iVar6) {
        iVar11 = iVar6;
      }
      iVar4 = iVar10;
      if (iVar10 <= iVar11) {
        iVar4 = iVar11;
      }
      iVar7 = *piVar9;
      iVar6 = iVar4;
      if (iVar4 <= iVar7) {
        iVar6 = iVar7;
      }
      piVar5[1] = iVar6;
      if (iVar11 <= iVar10) {
        iVar10 = iVar11;
      }
      iVar6 = iVar7;
      if (iVar10 <= iVar7) {
        iVar6 = iVar10;
      }
      *piVar9 = iVar6;
      if (iVar7 <= iVar4) {
        iVar4 = iVar7;
      }
      if (iVar10 <= iVar7) {
        iVar10 = iVar4;
      }
      *piVar5 = iVar10;
      iVar4 = *piVar1;
      *piVar1 = iVar10;
      *piVar5 = iVar4;
    }
    param3 = param3 + -1;
    param1 = piVar1;
    if (((param4 & 1) == 0) && (iVar4 = *piVar1, iVar4 <= piVar1[-1])) {
      if (iVar4 < *piVar2) {
        do {
          param1 = param1 + 1;
        } while (*param1 <= iVar4);
      }
      else {
        do {
          param1 = param1 + 1;
          if (param2 <= param1) break;
        } while (*param1 <= iVar4);
      }
      piVar5 = param2;
      if (param1 < param2) {
        do {
          piVar5 = piVar5 + -1;
        } while (iVar4 < *piVar5);
      }
      if (param1 < piVar5) {
        iVar10 = *piVar5;
        iVar6 = *param1;
        do {
          *param1 = iVar10;
          *piVar5 = iVar6;
          do {
            param1 = param1 + 1;
            iVar6 = *param1;
          } while (iVar6 <= iVar4);
          do {
            piVar5 = piVar5 + -1;
            iVar10 = *piVar5;
          } while (iVar4 < iVar10);
        } while (param1 < piVar5);
      }
      piVar5 = param1 + -1;
      if (piVar5 != piVar1) {
        *piVar1 = *piVar5;
      }
      *piVar5 = iVar4;
      param4 = 0;
      goto code_r0x810c78e6;
    }
    unnamed_function_14460(&piStack_c,piVar1,param2);
    piVar5 = piStack_c;
    if (cStack_8 == '\x01') {
      iVar4 = unnamed_function_14461(piVar1,piStack_c);
      iVar6 = unnamed_function_14461(piVar5 + 1,param2);
      if (iVar6 == 0) {
        param1 = piVar5 + 1;
        if (iVar4 == 0) goto code_r0x810c805b;
      }
      else {
        param2 = piVar5;
        if (iVar4 != 0) {
          return;
        }
      }
    }
    else {
code_r0x810c805b:
      unnamed_function_14481(piVar1,piVar5,param3,param4 & 1);
      param4 = 0;
      param1 = piVar5 + 1;
    }
  } while( true );
}



/* F14482_ZNSt3__26__sortIRNS_6__lessImmEEPmEEvT0_S5_T   WASM index 14482  Address 0x810c807e */

void export::_ZNSt3__26__sortIRNS_6__lessImmEEPmEEvT0_S5_T_(int param1,int param2,undefined4 param3)

{
  int iVar1;
  
  if (param1 != param2) {
    iVar1 = clz(param2 - param1 >> 2);
    unnamed_function_14483(param1,param2,iVar1 << 1 ^ 0x3e,1);
  }
  return;
}



/* F14483   WASM index 14483  Address 0x810c80a2 */

void unnamed_function_14483(uint *param1,uint *param2,int param3,uint param4)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint *puStack_c;
  char cStack_8;
  
code_r0x810c80bc:
  do {
    puVar1 = param1;
    uVar5 = (int)param2 - (int)puVar1 >> 2;
    if (uVar5 == 0) {
      return;
    }
    if (uVar5 == 1) {
      return;
    }
    if (uVar5 == 2) {
      uVar5 = param2[-1];
      uVar7 = *puVar1;
      if (uVar7 <= uVar5) {
        return;
      }
      *puVar1 = uVar5;
      param2[-1] = uVar7;
      return;
    }
    if (uVar5 == 3) {
      puVar6 = param2 + -1;
      uVar5 = puVar1[1];
      uVar11 = *puVar6;
      uVar7 = uVar5;
      if (uVar5 <= uVar11) {
        uVar7 = uVar11;
      }
      *puVar6 = uVar7;
      if (uVar11 <= uVar5) {
        uVar5 = uVar11;
      }
      puVar1[1] = uVar5;
      uVar5 = *puVar6;
      uVar11 = *puVar1;
      uVar7 = uVar5;
      if (uVar5 <= uVar11) {
        uVar7 = uVar11;
      }
      *puVar6 = uVar7;
      if (uVar11 <= uVar5) {
        uVar5 = uVar11;
      }
      uVar11 = puVar1[1];
      uVar7 = uVar5;
      if (uVar5 <= uVar11) {
        uVar7 = uVar11;
      }
      puVar1[1] = uVar7;
      uVar7 = *puVar1;
      if (uVar11 <= uVar5) {
        uVar7 = uVar11;
      }
      *puVar1 = uVar7;
      return;
    }
    if (uVar5 == 4) {
      uVar5 = *puVar1;
      uVar11 = puVar1[2];
      uVar7 = uVar5;
      if (uVar5 <= uVar11) {
        uVar7 = uVar11;
      }
      puVar1[2] = uVar7;
      if (uVar11 <= uVar5) {
        uVar5 = uVar11;
      }
      *puVar1 = uVar5;
      puVar6 = param2 + -1;
      uVar7 = puVar1[1];
      uVar11 = *puVar6;
      uVar5 = uVar7;
      if (uVar7 <= uVar11) {
        uVar5 = uVar11;
      }
      *puVar6 = uVar5;
      uVar5 = *puVar1;
      if (uVar11 <= uVar7) {
        uVar7 = uVar11;
      }
      uVar11 = uVar5;
      if (uVar5 <= uVar7) {
        uVar11 = uVar7;
      }
      puVar1[1] = uVar11;
      if (uVar7 <= uVar5) {
        uVar5 = uVar7;
      }
      *puVar1 = uVar5;
      uVar7 = puVar1[2];
      uVar11 = *puVar6;
      uVar5 = uVar7;
      if (uVar7 <= uVar11) {
        uVar5 = uVar11;
      }
      *puVar6 = uVar5;
      uVar5 = puVar1[1];
      if (uVar11 <= uVar7) {
        uVar7 = uVar11;
      }
      uVar11 = uVar5;
      if (uVar5 <= uVar7) {
        uVar11 = uVar7;
      }
      puVar1[2] = uVar11;
      if (uVar7 <= uVar5) {
        uVar5 = uVar7;
      }
      puVar1[1] = uVar5;
      return;
    }
    if (uVar5 == 5) {
      uVar5 = *puVar1;
      uVar11 = puVar1[1];
      uVar7 = uVar5;
      if (uVar5 <= uVar11) {
        uVar7 = uVar11;
      }
      puVar1[1] = uVar7;
      if (uVar11 <= uVar5) {
        uVar5 = uVar11;
      }
      *puVar1 = uVar5;
      puVar6 = param2 + -1;
      uVar5 = puVar1[3];
      uVar11 = *puVar6;
      uVar7 = uVar5;
      if (uVar5 <= uVar11) {
        uVar7 = uVar11;
      }
      *puVar6 = uVar7;
      if (uVar11 <= uVar5) {
        uVar5 = uVar11;
      }
      puVar1[3] = uVar5;
      uVar5 = *puVar6;
      uVar11 = puVar1[2];
      uVar7 = uVar5;
      if (uVar5 <= uVar11) {
        uVar7 = uVar11;
      }
      *puVar6 = uVar7;
      if (uVar11 <= uVar5) {
        uVar5 = uVar11;
      }
      uVar11 = puVar1[3];
      uVar7 = uVar5;
      if (uVar5 <= uVar11) {
        uVar7 = uVar11;
      }
      puVar1[3] = uVar7;
      uVar7 = puVar1[2];
      if (uVar11 <= uVar5) {
        uVar7 = uVar11;
      }
      puVar1[2] = uVar7;
      uVar5 = puVar1[1];
      uVar11 = *puVar6;
      uVar7 = uVar5;
      if (uVar5 <= uVar11) {
        uVar7 = uVar11;
      }
      *puVar6 = uVar7;
      uVar8 = puVar1[3];
      uVar12 = *puVar1;
      uVar7 = uVar8;
      if (uVar8 <= uVar12) {
        uVar7 = uVar12;
      }
      if (uVar11 <= uVar5) {
        uVar5 = uVar11;
      }
      uVar11 = uVar7;
      if (uVar7 <= uVar5) {
        uVar11 = uVar5;
      }
      puVar1[3] = uVar11;
      uVar11 = puVar1[2];
      if (uVar12 <= uVar8) {
        uVar8 = uVar12;
      }
      if (uVar11 <= uVar8) {
        uVar12 = uVar11;
      }
      *puVar1 = uVar12;
      if (uVar5 <= uVar7) {
        uVar7 = uVar5;
      }
      if (uVar8 <= uVar11) {
        uVar8 = uVar11;
      }
      uVar11 = uVar7;
      if (uVar7 <= uVar8) {
        uVar11 = uVar8;
      }
      puVar1[2] = uVar11;
      if (uVar8 <= uVar7) {
        uVar5 = uVar8;
      }
      puVar1[1] = uVar5;
      return;
    }
    if ((int)uVar5 < 0x18) {
      puVar6 = puVar1 + 1;
      if ((param4 & 1) == 0) {
        if (puVar1 == param2 || puVar6 == param2) {
          return;
        }
        do {
          uVar7 = puVar1[1];
          uVar5 = *puVar1;
          puVar1 = puVar6;
          if (uVar7 < uVar5) {
            do {
              *puVar1 = uVar5;
              puVar2 = puVar1 + -2;
              puVar1 = puVar1 + -1;
              uVar5 = *puVar2;
            } while (uVar7 < uVar5);
            *puVar1 = uVar7;
          }
          puVar2 = puVar6 + 1;
          puVar1 = puVar6;
          puVar6 = puVar2;
        } while (param2 != puVar2);
        return;
      }
      if (puVar1 == param2 || puVar6 == param2) {
        return;
      }
      iVar3 = 0;
      puVar2 = puVar1;
      do {
        uVar5 = puVar2[1];
        if (uVar5 < *puVar2) {
          puVar2[1] = *puVar2;
          iVar4 = iVar3;
          puVar9 = puVar1;
          if (puVar1 != puVar2) {
            do {
              puVar9 = (uint *)((int)puVar1 + iVar4);
              if (puVar9[-1] <= uVar5) break;
              *puVar9 = puVar9[-1];
              iVar4 = iVar4 + -4;
              puVar9 = puVar1;
            } while (iVar4 != 0);
          }
          *puVar9 = uVar5;
        }
        iVar3 = iVar3 + 4;
        puVar9 = puVar6 + 1;
        puVar2 = puVar6;
        puVar6 = puVar9;
        if (param2 == puVar9) {
          return;
        }
      } while( true );
    }
    if (param3 == 0) {
      if (puVar1 == param2) {
        return;
      }
      unnamed_function_14477(puVar1,param2,param2);
      return;
    }
    puVar6 = (uint *)((int)puVar1 + (uVar5 & 0x7ffffffe) * 2);
    puVar2 = param2 + -1;
    uVar7 = *puVar2;
    if (uVar5 < 0x81) {
      uVar5 = *puVar1;
      uVar11 = uVar5;
      if (uVar5 <= uVar7) {
        uVar11 = uVar7;
      }
      *puVar2 = uVar11;
      if (uVar7 <= uVar5) {
        uVar5 = uVar7;
      }
      *puVar1 = uVar5;
      uVar7 = *puVar2;
      uVar11 = *puVar6;
      uVar5 = uVar7;
      if (uVar7 <= uVar11) {
        uVar5 = uVar11;
      }
      *puVar2 = uVar5;
      uVar5 = *puVar1;
      if (uVar11 <= uVar7) {
        uVar7 = uVar11;
      }
      uVar11 = *puVar6;
      if (uVar5 <= uVar7) {
        uVar11 = uVar5;
      }
      *puVar6 = uVar11;
      uVar11 = *puVar1;
      if (uVar5 <= uVar7) {
        uVar11 = uVar7;
      }
      *puVar1 = uVar11;
    }
    else {
      uVar5 = *puVar6;
      uVar11 = uVar5;
      if (uVar5 <= uVar7) {
        uVar11 = uVar7;
      }
      *puVar2 = uVar11;
      if (uVar7 <= uVar5) {
        uVar5 = uVar7;
      }
      *puVar6 = uVar5;
      uVar7 = *puVar2;
      uVar11 = *puVar1;
      uVar5 = uVar7;
      if (uVar7 <= uVar11) {
        uVar5 = uVar11;
      }
      *puVar2 = uVar5;
      uVar5 = *puVar6;
      if (uVar11 <= uVar7) {
        uVar7 = uVar11;
      }
      uVar11 = *puVar1;
      if (uVar5 <= uVar7) {
        uVar11 = uVar5;
      }
      *puVar1 = uVar11;
      uVar11 = *puVar6;
      if (uVar5 <= uVar7) {
        uVar11 = uVar7;
      }
      *puVar6 = uVar11;
      puVar9 = param2 + -2;
      puVar10 = puVar6 + -1;
      uVar5 = *puVar10;
      uVar11 = *puVar9;
      uVar7 = uVar5;
      if (uVar5 <= uVar11) {
        uVar7 = uVar11;
      }
      *puVar9 = uVar7;
      if (uVar11 <= uVar5) {
        uVar5 = uVar11;
      }
      *puVar10 = uVar5;
      uVar7 = *puVar9;
      uVar11 = puVar1[1];
      uVar5 = uVar7;
      if (uVar7 <= uVar11) {
        uVar5 = uVar11;
      }
      *puVar9 = uVar5;
      uVar5 = *puVar10;
      if (uVar11 <= uVar7) {
        uVar7 = uVar11;
      }
      uVar11 = puVar1[1];
      if (uVar5 <= uVar7) {
        uVar11 = uVar5;
      }
      puVar1[1] = uVar11;
      uVar11 = *puVar10;
      if (uVar5 <= uVar7) {
        uVar11 = uVar7;
      }
      *puVar10 = uVar11;
      puVar9 = param2 + -3;
      uVar5 = puVar6[1];
      uVar11 = *puVar9;
      uVar7 = uVar5;
      if (uVar5 <= uVar11) {
        uVar7 = uVar11;
      }
      *puVar9 = uVar7;
      if (uVar11 <= uVar5) {
        uVar5 = uVar11;
      }
      puVar6[1] = uVar5;
      uVar7 = *puVar9;
      uVar11 = puVar1[2];
      uVar5 = uVar7;
      if (uVar7 <= uVar11) {
        uVar5 = uVar11;
      }
      *puVar9 = uVar5;
      uVar5 = puVar6[1];
      if (uVar11 <= uVar7) {
        uVar7 = uVar11;
      }
      uVar11 = puVar1[2];
      if (uVar5 <= uVar7) {
        uVar11 = uVar5;
      }
      puVar1[2] = uVar11;
      uVar11 = *puVar6;
      uVar12 = puVar6[1];
      if (uVar5 <= uVar7) {
        uVar12 = uVar7;
      }
      uVar5 = uVar11;
      if (uVar11 <= uVar12) {
        uVar5 = uVar12;
      }
      uVar8 = *puVar10;
      uVar7 = uVar5;
      if (uVar5 <= uVar8) {
        uVar7 = uVar8;
      }
      puVar6[1] = uVar7;
      if (uVar12 <= uVar11) {
        uVar11 = uVar12;
      }
      uVar7 = uVar8;
      if (uVar11 <= uVar8) {
        uVar7 = uVar11;
      }
      *puVar10 = uVar7;
      if (uVar8 <= uVar5) {
        uVar5 = uVar8;
      }
      if (uVar11 <= uVar8) {
        uVar11 = uVar5;
      }
      *puVar6 = uVar11;
      uVar5 = *puVar1;
      *puVar1 = uVar11;
      *puVar6 = uVar5;
    }
    param3 = param3 + -1;
    param1 = puVar1;
    if (((param4 & 1) == 0) && (uVar5 = *puVar1, uVar5 <= puVar1[-1])) {
      if (uVar5 < *puVar2) {
        do {
          param1 = param1 + 1;
        } while (*param1 <= uVar5);
      }
      else {
        do {
          param1 = param1 + 1;
          if (param2 <= param1) break;
        } while (*param1 <= uVar5);
      }
      puVar6 = param2;
      if (param1 < param2) {
        do {
          puVar6 = puVar6 + -1;
        } while (uVar5 < *puVar6);
      }
      if (param1 < puVar6) {
        uVar11 = *puVar6;
        uVar7 = *param1;
        do {
          *param1 = uVar11;
          *puVar6 = uVar7;
          do {
            param1 = param1 + 1;
            uVar7 = *param1;
          } while (uVar7 <= uVar5);
          do {
            puVar6 = puVar6 + -1;
            uVar11 = *puVar6;
          } while (uVar5 < uVar11);
        } while (param1 < puVar6);
      }
      puVar6 = param1 + -1;
      if (puVar6 != puVar1) {
        *puVar1 = *puVar6;
      }
      *puVar6 = uVar5;
      param4 = 0;
      goto code_r0x810c80bc;
    }
    unnamed_function_14478(&puStack_c,puVar1,param2);
    puVar6 = puStack_c;
    if (cStack_8 == '\x01') {
      iVar3 = unnamed_function_14479(puVar1,puStack_c);
      iVar4 = unnamed_function_14479(puVar6 + 1,param2);
      if (iVar4 == 0) {
        param1 = puVar6 + 1;
        if (iVar3 == 0) goto code_r0x810c8831;
      }
      else {
        param2 = puVar6;
        if (iVar3 != 0) {
          return;
        }
      }
    }
    else {
code_r0x810c8831:
      unnamed_function_14483(puVar1,puVar6,param3,param4 & 1);
      param4 = 0;
      param1 = puVar6 + 1;
    }
  } while( true );
}



/* F14484_ZNSt3__26__sortIRNS_6__lessIxxEEPxEEvT0_S5_T   WASM index 14484  Address 0x810c8854 */

void export::_ZNSt3__26__sortIRNS_6__lessIxxEEPxEEvT0_S5_T_(int param1,int param2,undefined4 param3)

{
  int iVar1;
  
  if (param1 != param2) {
    iVar1 = clz(param2 - param1 >> 3);
    unnamed_function_14485(param1,param2,iVar1 << 1 ^ 0x3e,1);
  }
  return;
}



/* F14485   WASM index 14485  Address 0x810c8878 */

void unnamed_function_14485(longlong *param1,longlong *param2,int param3,uint param4)

{
  bool bVar1;
  bool bVar2;
  longlong *plVar3;
  longlong *plVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  longlong *plVar12;
  uint uVar13;
  int iVar14;
  longlong lVar15;
  longlong *plVar16;
  uint uVar17;
  uint uVar18;
  longlong *plVar19;
  longlong lVar20;
  longlong lVar21;
  ulonglong uVar22;
  longlong lVar23;
  longlong lVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  
code_r0x810c8894:
  plVar3 = param1;
  uVar10 = (int)param2 - (int)plVar3 >> 3;
  if (uVar10 == 0) {
    return;
  }
  if (uVar10 == 1) {
    return;
  }
  if (uVar10 == 2) {
    lVar15 = param2[-1];
    lVar20 = *plVar3;
    if (lVar20 <= lVar15) {
      return;
    }
    *plVar3 = lVar15;
    param2[-1] = lVar20;
    return;
  }
  if (uVar10 == 3) {
    plVar12 = param2 + -1;
    lVar15 = plVar3[1];
    lVar23 = *plVar12;
    lVar20 = lVar15;
    if (lVar15 <= lVar23) {
      lVar20 = lVar23;
    }
    *plVar12 = lVar20;
    if (lVar23 <= lVar15) {
      lVar15 = lVar23;
    }
    plVar3[1] = lVar15;
    lVar15 = *plVar12;
    lVar23 = *plVar3;
    lVar20 = lVar15;
    if (lVar15 <= lVar23) {
      lVar20 = lVar23;
    }
    *plVar12 = lVar20;
    if (lVar23 <= lVar15) {
      lVar15 = lVar23;
    }
    lVar23 = plVar3[1];
    lVar20 = lVar15;
    if (lVar15 <= lVar23) {
      lVar20 = lVar23;
    }
    plVar3[1] = lVar20;
    lVar20 = *plVar3;
    if (lVar23 <= lVar15) {
      lVar20 = lVar23;
    }
    *plVar3 = lVar20;
    return;
  }
  if (uVar10 == 4) {
    lVar15 = *plVar3;
    lVar23 = plVar3[2];
    lVar20 = lVar15;
    if (lVar15 <= lVar23) {
      lVar20 = lVar23;
    }
    plVar3[2] = lVar20;
    if (lVar23 <= lVar15) {
      lVar15 = lVar23;
    }
    *plVar3 = lVar15;
    plVar12 = param2 + -1;
    lVar20 = plVar3[1];
    lVar23 = *plVar12;
    lVar15 = lVar20;
    if (lVar20 <= lVar23) {
      lVar15 = lVar23;
    }
    *plVar12 = lVar15;
    lVar15 = *plVar3;
    if (lVar23 <= lVar20) {
      lVar20 = lVar23;
    }
    lVar23 = lVar15;
    if (lVar15 <= lVar20) {
      lVar23 = lVar20;
    }
    plVar3[1] = lVar23;
    if (lVar20 <= lVar15) {
      lVar15 = lVar20;
    }
    *plVar3 = lVar15;
    lVar20 = plVar3[2];
    lVar23 = *plVar12;
    lVar15 = lVar20;
    if (lVar20 <= lVar23) {
      lVar15 = lVar23;
    }
    *plVar12 = lVar15;
    lVar15 = plVar3[1];
    if (lVar23 <= lVar20) {
      lVar20 = lVar23;
    }
    lVar23 = lVar15;
    if (lVar15 <= lVar20) {
      lVar23 = lVar20;
    }
    plVar3[2] = lVar23;
    if (lVar20 <= lVar15) {
      lVar15 = lVar20;
    }
    plVar3[1] = lVar15;
    return;
  }
  if (uVar10 == 5) {
    lVar15 = *plVar3;
    lVar23 = plVar3[1];
    lVar20 = lVar15;
    if (lVar15 <= lVar23) {
      lVar20 = lVar23;
    }
    plVar3[1] = lVar20;
    if (lVar23 <= lVar15) {
      lVar15 = lVar23;
    }
    *plVar3 = lVar15;
    plVar12 = param2 + -1;
    lVar15 = plVar3[3];
    lVar23 = *plVar12;
    lVar20 = lVar15;
    if (lVar15 <= lVar23) {
      lVar20 = lVar23;
    }
    *plVar12 = lVar20;
    if (lVar23 <= lVar15) {
      lVar15 = lVar23;
    }
    plVar3[3] = lVar15;
    lVar15 = *plVar12;
    lVar23 = plVar3[2];
    lVar20 = lVar15;
    if (lVar15 <= lVar23) {
      lVar20 = lVar23;
    }
    *plVar12 = lVar20;
    if (lVar23 <= lVar15) {
      lVar15 = lVar23;
    }
    lVar23 = plVar3[3];
    lVar20 = lVar15;
    if (lVar15 <= lVar23) {
      lVar20 = lVar23;
    }
    plVar3[3] = lVar20;
    lVar20 = plVar3[2];
    if (lVar23 <= lVar15) {
      lVar20 = lVar23;
    }
    plVar3[2] = lVar20;
    lVar15 = plVar3[1];
    lVar23 = *plVar12;
    lVar20 = lVar15;
    if (lVar15 <= lVar23) {
      lVar20 = lVar23;
    }
    *plVar12 = lVar20;
    lVar21 = plVar3[3];
    lVar24 = *plVar3;
    lVar20 = lVar21;
    if (lVar21 <= lVar24) {
      lVar20 = lVar24;
    }
    if (lVar23 <= lVar15) {
      lVar15 = lVar23;
    }
    lVar23 = lVar20;
    if (lVar20 <= lVar15) {
      lVar23 = lVar15;
    }
    plVar3[3] = lVar23;
    lVar23 = plVar3[2];
    if (lVar24 <= lVar21) {
      lVar21 = lVar24;
    }
    if (lVar23 <= lVar21) {
      lVar24 = lVar23;
    }
    *plVar3 = lVar24;
    if (lVar15 <= lVar20) {
      lVar20 = lVar15;
    }
    if (lVar21 <= lVar23) {
      lVar21 = lVar23;
    }
    lVar23 = lVar20;
    if (lVar20 <= lVar21) {
      lVar23 = lVar21;
    }
    plVar3[2] = lVar23;
    if (lVar21 <= lVar20) {
      lVar15 = lVar21;
    }
    plVar3[1] = lVar15;
    return;
  }
  if ((int)uVar10 < 0x18) {
    plVar12 = plVar3 + 1;
    if ((param4 & 1) == 0) {
      if (plVar3 == param2 || plVar12 == param2) {
        return;
      }
      do {
        lVar20 = plVar3[1];
        lVar15 = *plVar3;
        plVar3 = plVar12;
        if (lVar20 < lVar15) {
          do {
            *plVar3 = lVar15;
            plVar4 = plVar3 + -2;
            plVar3 = plVar3 + -1;
            lVar15 = *plVar4;
          } while (lVar20 < lVar15);
          *plVar3 = lVar20;
        }
        plVar4 = plVar12 + 1;
        plVar3 = plVar12;
        plVar12 = plVar4;
      } while (param2 != plVar4);
      return;
    }
    if (plVar3 == param2 || plVar12 == param2) {
      return;
    }
    iVar14 = 0;
    plVar4 = plVar3;
    do {
      lVar15 = plVar4[1];
      if (lVar15 < *plVar4) {
        plVar4[1] = *plVar4;
        iVar9 = iVar14;
        plVar16 = plVar3;
        if (plVar3 != plVar4) {
          do {
            plVar16 = (longlong *)((int)plVar3 + iVar9);
            if (plVar16[-1] <= lVar15) break;
            *plVar16 = plVar16[-1];
            iVar9 = iVar9 + -8;
            plVar16 = plVar3;
          } while (iVar9 != 0);
        }
        *plVar16 = lVar15;
      }
      iVar14 = iVar14 + 8;
      plVar16 = plVar12 + 1;
      plVar4 = plVar12;
      plVar12 = plVar16;
      if (param2 == plVar16) {
        return;
      }
    } while( true );
  }
  if (param3 != 0) {
    plVar12 = (longlong *)((int)plVar3 + (uVar10 & 0x3ffffffe) * 4);
    plVar4 = param2 + -1;
    lVar15 = *plVar4;
    if (uVar10 < 0x81) {
      lVar20 = *plVar3;
      lVar23 = lVar20;
      if (lVar20 <= lVar15) {
        lVar23 = lVar15;
      }
      *plVar4 = lVar23;
      if (lVar15 <= lVar20) {
        lVar20 = lVar15;
      }
      *plVar3 = lVar20;
      lVar20 = *plVar4;
      lVar23 = *plVar12;
      lVar15 = lVar20;
      if (lVar20 <= lVar23) {
        lVar15 = lVar23;
      }
      *plVar4 = lVar15;
      lVar15 = *plVar3;
      if (lVar23 <= lVar20) {
        lVar20 = lVar23;
      }
      lVar23 = *plVar12;
      if (lVar15 <= lVar20) {
        lVar23 = lVar15;
      }
      *plVar12 = lVar23;
      lVar23 = *plVar3;
      if (lVar15 <= lVar20) {
        lVar23 = lVar20;
      }
      *plVar3 = lVar23;
    }
    else {
      lVar20 = *plVar12;
      lVar23 = lVar20;
      if (lVar20 <= lVar15) {
        lVar23 = lVar15;
      }
      *plVar4 = lVar23;
      if (lVar15 <= lVar20) {
        lVar20 = lVar15;
      }
      *plVar12 = lVar20;
      lVar20 = *plVar4;
      lVar23 = *plVar3;
      lVar15 = lVar20;
      if (lVar20 <= lVar23) {
        lVar15 = lVar23;
      }
      *plVar4 = lVar15;
      lVar15 = *plVar12;
      if (lVar23 <= lVar20) {
        lVar20 = lVar23;
      }
      lVar23 = *plVar3;
      if (lVar15 <= lVar20) {
        lVar23 = lVar15;
      }
      *plVar3 = lVar23;
      lVar23 = *plVar12;
      if (lVar15 <= lVar20) {
        lVar23 = lVar20;
      }
      *plVar12 = lVar23;
      plVar16 = param2 + -2;
      plVar19 = plVar12 + -1;
      lVar15 = *plVar19;
      lVar23 = *plVar16;
      lVar20 = lVar15;
      if (lVar15 <= lVar23) {
        lVar20 = lVar23;
      }
      *plVar16 = lVar20;
      if (lVar23 <= lVar15) {
        lVar15 = lVar23;
      }
      *plVar19 = lVar15;
      lVar20 = *plVar16;
      lVar23 = plVar3[1];
      lVar15 = lVar20;
      if (lVar20 <= lVar23) {
        lVar15 = lVar23;
      }
      *plVar16 = lVar15;
      lVar15 = *plVar19;
      if (lVar23 <= lVar20) {
        lVar20 = lVar23;
      }
      lVar23 = plVar3[1];
      if (lVar15 <= lVar20) {
        lVar23 = lVar15;
      }
      plVar3[1] = lVar23;
      lVar23 = *plVar19;
      if (lVar15 <= lVar20) {
        lVar23 = lVar20;
      }
      *plVar19 = lVar23;
      plVar16 = param2 + -3;
      lVar15 = plVar12[1];
      lVar23 = *plVar16;
      lVar20 = lVar15;
      if (lVar15 <= lVar23) {
        lVar20 = lVar23;
      }
      *plVar16 = lVar20;
      if (lVar23 <= lVar15) {
        lVar15 = lVar23;
      }
      plVar12[1] = lVar15;
      lVar20 = *plVar16;
      lVar23 = plVar3[2];
      lVar15 = lVar20;
      if (lVar20 <= lVar23) {
        lVar15 = lVar23;
      }
      *plVar16 = lVar15;
      lVar15 = plVar12[1];
      if (lVar23 <= lVar20) {
        lVar20 = lVar23;
      }
      lVar23 = plVar3[2];
      if (lVar15 <= lVar20) {
        lVar23 = lVar15;
      }
      plVar3[2] = lVar23;
      lVar23 = *plVar12;
      lVar24 = plVar12[1];
      if (lVar15 <= lVar20) {
        lVar24 = lVar20;
      }
      lVar15 = lVar23;
      if (lVar23 <= lVar24) {
        lVar15 = lVar24;
      }
      lVar21 = *plVar19;
      lVar20 = lVar15;
      if (lVar15 <= lVar21) {
        lVar20 = lVar21;
      }
      plVar12[1] = lVar20;
      if (lVar24 <= lVar23) {
        lVar23 = lVar24;
      }
      lVar20 = lVar21;
      if (lVar23 <= lVar21) {
        lVar20 = lVar23;
      }
      *plVar19 = lVar20;
      if (lVar21 <= lVar15) {
        lVar15 = lVar21;
      }
      if (lVar23 <= lVar21) {
        lVar23 = lVar15;
      }
      *plVar12 = lVar23;
      lVar15 = *plVar3;
      *plVar3 = lVar23;
      *plVar12 = lVar15;
    }
    param3 = param3 + -1;
    param1 = plVar3;
    if (((param4 & 1) == 0) && (lVar15 = *plVar3, lVar15 <= plVar3[-1])) {
      if (lVar15 < *plVar4) {
        do {
          param1 = param1 + 1;
        } while (*param1 <= lVar15);
      }
      else {
        do {
          param1 = param1 + 1;
          if (param2 <= param1) break;
        } while (*param1 <= lVar15);
      }
      plVar12 = param2;
      if (param1 < param2) {
        do {
          plVar12 = plVar12 + -1;
        } while (lVar15 < *plVar12);
      }
      if (param1 < plVar12) {
        lVar20 = *plVar12;
        lVar23 = *param1;
        do {
          *param1 = lVar20;
          *plVar12 = lVar23;
          do {
            param1 = param1 + 1;
            lVar23 = *param1;
          } while (lVar23 <= lVar15);
          do {
            plVar12 = plVar12 + -1;
            lVar20 = *plVar12;
          } while (lVar15 < lVar20);
        } while (param1 < plVar12);
      }
      plVar12 = param1 + -1;
      if (plVar12 != plVar3) {
        *plVar3 = *plVar12;
      }
      *plVar12 = lVar15;
      param4 = 0;
    }
    else {
      uVar7 = 0;
      uVar8 = 0;
      lVar15 = *plVar3;
      plVar12 = plVar3;
      if (lVar15 < param2[-1]) {
        do {
          plVar12 = plVar12 + 1;
        } while (*plVar12 <= lVar15);
      }
      else {
        do {
          plVar12 = plVar12 + 1;
          if (param2 <= plVar12) break;
        } while (*plVar12 <= lVar15);
      }
      plVar4 = param2;
      if (plVar12 < param2) {
        do {
          plVar4 = plVar4 + -1;
        } while (lVar15 < *plVar4);
      }
      bVar1 = plVar12 < plVar4;
      if (bVar1) {
        lVar20 = *plVar12;
        *plVar12 = *plVar4;
        *plVar4 = lVar20;
        plVar12 = plVar12 + 1;
      }
      plVar4 = plVar4 + -1;
      if ((int)plVar4 - (int)plVar12 < 0x3f1) {
        bVar2 = true;
        iVar14 = (int)plVar4 - (int)plVar12 >> 3;
code_r0x810c94d7:
        uVar10 = (iVar14 + 1) / 2;
        uVar13 = (iVar14 + 1) - uVar10;
code_r0x810c94e7:
        if ((int)uVar10 < 1) {
          uVar8 = 0;
        }
        else {
          uVar22 = (ulonglong)uVar10 & 3;
          uVar8 = 0;
          uVar6 = 0;
          plVar16 = plVar12;
          if (3 < uVar10) {
            do {
              uVar8 = (ulonglong)(lVar15 <= *plVar16) << (uVar6 & 0x3f) | uVar8 |
                      (ulonglong)(lVar15 <= plVar16[1]) << (uVar6 + 1 & 0x3f) |
                      (ulonglong)(lVar15 <= plVar16[2]) << (uVar6 + 2 & 0x3f) |
                      (ulonglong)(lVar15 <= plVar16[3]) << (uVar6 + 3 & 0x3f);
              plVar16 = plVar16 + 4;
              uVar6 = uVar6 + 4;
            } while (uVar6 != ((ulonglong)uVar10 & 0x7ffffffc));
            if ((uVar10 & 3) == 0) goto code_r0x810c95bb;
          }
          do {
            uVar8 = (ulonglong)(lVar15 <= *plVar16) << (uVar6 & 0x3f) | uVar8;
            uVar6 = uVar6 + 1;
            plVar16 = plVar16 + 1;
            uVar22 = uVar22 - 1;
          } while (uVar22 != 0);
        }
      }
      else {
        do {
          if (uVar8 == 0) {
            uVar8 = 0;
            uVar6 = 0;
            plVar16 = plVar12;
            do {
              uVar8 = (ulonglong)(lVar15 <= *plVar16) << (uVar6 & 0x3f) | uVar8 |
                      (ulonglong)(lVar15 <= plVar16[1]) << (uVar6 + 1 & 0x3f) |
                      (ulonglong)(lVar15 <= plVar16[2]) << (uVar6 + 2 & 0x3f) |
                      (ulonglong)(lVar15 <= plVar16[3]) << (uVar6 + 3 & 0x3f);
              plVar16 = plVar16 + 4;
              uVar6 = uVar6 + 4;
            } while (uVar6 != 0x40);
          }
          if (uVar7 == 0) {
            uVar7 = 0;
            uVar6 = 0;
            plVar16 = plVar4;
            do {
              uVar7 = (ulonglong)(*plVar16 < lVar15) << (uVar6 & 0x3f) | uVar7 |
                      (ulonglong)(plVar16[-1] < lVar15) << (uVar6 + 1 & 0x3f) |
                      (ulonglong)(plVar16[-2] < lVar15) << (uVar6 + 2 & 0x3f) |
                      (ulonglong)(plVar16[-3] < lVar15) << (uVar6 + 3 & 0x3f);
              plVar16 = plVar16 + -4;
              uVar6 = uVar6 + 4;
            } while (uVar6 != 0x40);
          }
          for (; uVar8 != 0; uVar8 = uVar8 - 1 & uVar8) {
            if (uVar7 == 0) {
              uVar7 = 0;
              iVar14 = -0x40;
              goto code_r0x810c948e;
            }
            uVar26 = ctz(uVar8);
            lVar20 = plVar12[(int)uVar26];
            uVar25 = ctz(uVar7);
            plVar12[(int)uVar26] = plVar4[-(int)uVar25];
            plVar4[-(int)uVar25] = lVar20;
            uVar7 = uVar7 - 1 & uVar7;
          }
          plVar12 = plVar12 + 0x40;
          uVar8 = 0;
          iVar14 = -0x40;
          if (uVar7 != 0) {
            iVar14 = 0;
          }
code_r0x810c948e:
          plVar4 = plVar4 + iVar14;
        } while (0x3f0 < (int)plVar4 - (int)plVar12);
        bVar2 = uVar7 == 0;
        iVar14 = (int)plVar4 - (int)plVar12 >> 3;
        if (uVar7 == 0 && uVar8 == 0) goto code_r0x810c94d7;
        uVar13 = iVar14 - 0x3f;
        uVar10 = 0x40;
        if (uVar8 == 0) {
          uVar10 = uVar13;
          uVar13 = 0x40;
          goto code_r0x810c94e7;
        }
      }
code_r0x810c95bb:
      if ((bVar2) && (0 < (int)uVar13)) {
        uVar22 = (ulonglong)uVar13 & 3;
        uVar7 = 0;
        uVar6 = 0;
        plVar16 = plVar4;
        if (3 < uVar13) {
          do {
            uVar7 = (ulonglong)(*plVar16 < lVar15) << (uVar6 & 0x3f) | uVar7 |
                    (ulonglong)(plVar16[-1] < lVar15) << (uVar6 + 1 & 0x3f) |
                    (ulonglong)(plVar16[-2] < lVar15) << (uVar6 + 2 & 0x3f) |
                    (ulonglong)(plVar16[-3] < lVar15) << (uVar6 + 3 & 0x3f);
            plVar16 = plVar16 + -4;
            uVar6 = uVar6 + 4;
          } while (uVar6 != ((ulonglong)uVar13 & 0x7ffffffc));
          if ((uVar13 & 3) == 0) goto code_r0x810c9688;
        }
        do {
          uVar7 = (ulonglong)(*plVar16 < lVar15) << (uVar6 & 0x3f) | uVar7;
          uVar6 = uVar6 + 1;
          plVar16 = plVar16 + -1;
          uVar22 = uVar22 - 1;
        } while (uVar22 != 0);
      }
code_r0x810c9688:
      if (uVar8 != 0) {
code_r0x810c9691:
        if (uVar7 != 0) goto code_r0x810c9696;
        plVar4 = plVar4 + -uVar13;
        do {
          param1 = plVar4;
          uVar26 = clz(uVar8);
          uVar10 = (uint)uVar26 ^ 0x3f;
          uVar8 = uVar8 & (-1L << ((ulonglong)uVar10 & 0x3f) ^ 0xffffffffffffffffU);
          plVar4 = plVar12 + uVar10;
          if (plVar4 != param1) {
            lVar20 = *plVar4;
            *plVar4 = *param1;
            *param1 = lVar20;
          }
          plVar4 = param1 + -1;
        } while (uVar8 != 0);
        goto code_r0x810c97b4;
      }
code_r0x810c96dd:
      param1 = plVar12 + uVar10;
      while (uVar7 != 0) {
        uVar8 = clz(uVar7);
        uVar7 = 0x7fffffffffffffffU >> (uVar8 & 0x3f) & uVar7;
        plVar12 = plVar4 + (int)uVar8 + -0x3f;
        if (plVar12 != param1) {
          lVar20 = *plVar12;
          *plVar12 = *param1;
          *param1 = lVar20;
        }
        param1 = param1 + 1;
      }
code_r0x810c97b4:
      plVar12 = param1 + -1;
      if (plVar12 != plVar3) {
        *plVar3 = *plVar12;
      }
      *plVar12 = lVar15;
      if (bVar1) {
code_r0x810c9822:
        unnamed_function_14485(plVar3,plVar12,param3,param4 & 1);
        param4 = 0;
      }
      else {
        iVar14 = unnamed_function_14486(plVar3,plVar12);
        iVar9 = unnamed_function_14486(param1,param2);
        if (iVar9 == 0) {
          if (iVar14 == 0) goto code_r0x810c9822;
        }
        else {
          param1 = plVar3;
          param2 = plVar12;
          if (iVar14 != 0) {
            return;
          }
        }
      }
    }
    goto code_r0x810c8894;
  }
  if (plVar3 == param2) {
    return;
  }
  iVar14 = (int)param2 - (int)plVar3 >> 3;
  if (iVar14 < 2) goto code_r0x810c8db7;
  iVar9 = iVar14 + ((uint)((int)param2 - (int)plVar3) >> 3 & 1);
  iVar11 = iVar9 + -1;
  if ((0 < iVar11) && (iVar11 != 1)) {
    uVar13 = iVar9 - 3U >> 1;
    uVar10 = uVar13;
    do {
      if (uVar10 <= uVar13) {
        uVar17 = uVar10 << 1 | 1;
        uVar17 = uVar17 + (plVar3[uVar17] < plVar3[uVar10 * 2 + 2]);
        lVar15 = plVar3[uVar17];
        lVar20 = plVar3[uVar10];
        uVar18 = uVar10;
        if (lVar20 <= lVar15) {
          do {
            uVar5 = uVar17;
            plVar3[uVar18] = lVar15;
            if ((int)uVar13 < (int)uVar5) break;
            uVar17 = uVar5 << 1 | 1;
            uVar17 = uVar17 + (plVar3[uVar17] < plVar3[uVar5 * 2 + 2]);
            lVar15 = plVar3[uVar17];
            uVar18 = uVar5;
          } while (lVar20 <= lVar15);
          plVar3[uVar5] = lVar20;
        }
      }
      bVar1 = 0 < (int)uVar10;
      uVar10 = uVar10 - 1;
    } while (bVar1);
  }
  uVar10 = iVar14 - 2U >> 1;
  lVar15 = plVar3[uVar10];
  lVar20 = param2[-1];
  plVar12 = param2 + -1;
  plVar4 = plVar3 + uVar10;
  if (lVar15 < lVar20) {
    do {
      plVar16 = plVar4;
      *plVar12 = lVar15;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1 >> 1;
      lVar15 = plVar3[uVar10];
      plVar12 = plVar16;
      plVar4 = plVar3 + uVar10;
    } while (lVar15 < lVar20);
    *plVar16 = lVar20;
  }
code_r0x810c8db7:
  if (1 < iVar14) {
    do {
      lVar15 = *plVar3;
      uVar10 = 0;
      plVar12 = plVar3;
      do {
        uVar13 = uVar10 * 2 | 1;
        plVar4 = plVar12 + uVar10 + 1;
        uVar18 = uVar10 * 2 + 2;
        if ((int)uVar18 < iVar14) {
          lVar23 = *plVar4;
          lVar24 = plVar12[uVar10 + 2];
          lVar20 = lVar23;
          if (lVar23 <= lVar24) {
            lVar20 = lVar24;
          }
          plVar16 = plVar12 + uVar10 + 2;
          uVar10 = uVar18;
          if (lVar24 <= lVar23) {
            plVar16 = plVar4;
            uVar10 = uVar13;
          }
        }
        else {
          lVar20 = *plVar4;
          plVar16 = plVar4;
          uVar10 = uVar13;
        }
        *plVar12 = lVar20;
        plVar12 = plVar16;
      } while ((int)uVar10 <= (int)(iVar14 - 2U >> 1));
      param2 = param2 + -1;
      if (param2 == plVar16) {
        *plVar16 = lVar15;
      }
      else {
        *plVar16 = *param2;
        *param2 = lVar15;
        iVar9 = (int)plVar16 + (8 - (int)plVar3) >> 3;
        if (1 < iVar9) {
          uVar10 = iVar9 - 2U >> 1;
          lVar15 = plVar3[uVar10];
          lVar20 = *plVar16;
          plVar12 = plVar3 + uVar10;
          if (lVar15 < lVar20) {
            do {
              plVar4 = plVar12;
              *plVar16 = lVar15;
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1 >> 1;
              lVar15 = plVar3[uVar10];
              plVar12 = plVar3 + uVar10;
              plVar16 = plVar4;
            } while (lVar15 < lVar20);
            *plVar4 = lVar20;
          }
        }
      }
      bVar1 = 2 < iVar14;
      iVar14 = iVar14 + -1;
    } while (bVar1);
  }
  return;
code_r0x810c9696:
  uVar26 = ctz(uVar8);
  lVar20 = plVar12[(int)uVar26];
  uVar25 = ctz(uVar7);
  plVar12[(int)uVar26] = plVar4[-(int)uVar25];
  plVar4[-(int)uVar25] = lVar20;
  uVar7 = uVar7 - 1 & uVar7;
  uVar8 = uVar8 - 1 & uVar8;
  if (uVar8 == 0) goto code_r0x810c96dd;
  goto code_r0x810c9691;
}



/* F14486   WASM index 14486  Address 0x810c9846 */

undefined4 unnamed_function_14486(longlong *param1,longlong *param2)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  
  iVar5 = 0;
  iVar4 = 0;
  iVar3 = (int)param2 - (int)param1 >> 3;
  if ((iVar3 != 0) && (iVar3 != 1)) {
    if (iVar3 == 2) {
      lVar7 = param2[-1];
      lVar8 = *param1;
      if (lVar7 < lVar8) {
        *param1 = lVar7;
        param2[-1] = lVar8;
        return 1;
      }
    }
    else {
      if (iVar3 == 3) {
        plVar1 = param2 + -1;
        lVar7 = param1[1];
        lVar10 = *plVar1;
        lVar8 = lVar7;
        if (lVar7 <= lVar10) {
          lVar8 = lVar10;
        }
        *plVar1 = lVar8;
        if (lVar10 <= lVar7) {
          lVar7 = lVar10;
        }
        param1[1] = lVar7;
        lVar7 = *plVar1;
        lVar10 = *param1;
        lVar8 = lVar7;
        if (lVar7 <= lVar10) {
          lVar8 = lVar10;
        }
        *plVar1 = lVar8;
        if (lVar10 <= lVar7) {
          lVar7 = lVar10;
        }
        lVar10 = param1[1];
        lVar8 = lVar7;
        if (lVar7 <= lVar10) {
          lVar8 = lVar10;
        }
        param1[1] = lVar8;
        lVar8 = *param1;
        if (lVar10 <= lVar7) {
          lVar8 = lVar10;
        }
        *param1 = lVar8;
        return 1;
      }
      if (iVar3 == 4) {
        lVar7 = *param1;
        lVar10 = param1[2];
        lVar8 = lVar7;
        if (lVar7 <= lVar10) {
          lVar8 = lVar10;
        }
        param1[2] = lVar8;
        if (lVar10 <= lVar7) {
          lVar7 = lVar10;
        }
        *param1 = lVar7;
        plVar1 = param2 + -1;
        lVar8 = param1[1];
        lVar10 = *plVar1;
        lVar7 = lVar8;
        if (lVar8 <= lVar10) {
          lVar7 = lVar10;
        }
        *plVar1 = lVar7;
        lVar7 = *param1;
        if (lVar10 <= lVar8) {
          lVar8 = lVar10;
        }
        lVar10 = lVar7;
        if (lVar7 <= lVar8) {
          lVar10 = lVar8;
        }
        param1[1] = lVar10;
        if (lVar8 <= lVar7) {
          lVar7 = lVar8;
        }
        *param1 = lVar7;
        lVar8 = param1[2];
        lVar10 = *plVar1;
        lVar7 = lVar8;
        if (lVar8 <= lVar10) {
          lVar7 = lVar10;
        }
        *plVar1 = lVar7;
        lVar7 = param1[1];
        if (lVar10 <= lVar8) {
          lVar8 = lVar10;
        }
        lVar10 = lVar7;
        if (lVar7 <= lVar8) {
          lVar10 = lVar8;
        }
        param1[2] = lVar10;
        if (lVar8 <= lVar7) {
          lVar7 = lVar8;
        }
        param1[1] = lVar7;
        return 1;
      }
      if (iVar3 == 5) {
        lVar7 = *param1;
        lVar10 = param1[1];
        lVar8 = lVar7;
        if (lVar7 <= lVar10) {
          lVar8 = lVar10;
        }
        param1[1] = lVar8;
        if (lVar10 <= lVar7) {
          lVar7 = lVar10;
        }
        *param1 = lVar7;
        plVar1 = param2 + -1;
        lVar7 = param1[3];
        lVar10 = *plVar1;
        lVar8 = lVar7;
        if (lVar7 <= lVar10) {
          lVar8 = lVar10;
        }
        *plVar1 = lVar8;
        if (lVar10 <= lVar7) {
          lVar7 = lVar10;
        }
        param1[3] = lVar7;
        lVar7 = *plVar1;
        lVar10 = param1[2];
        lVar8 = lVar7;
        if (lVar7 <= lVar10) {
          lVar8 = lVar10;
        }
        *plVar1 = lVar8;
        if (lVar10 <= lVar7) {
          lVar7 = lVar10;
        }
        lVar10 = param1[3];
        lVar8 = lVar7;
        if (lVar7 <= lVar10) {
          lVar8 = lVar10;
        }
        param1[3] = lVar8;
        lVar8 = param1[2];
        if (lVar10 <= lVar7) {
          lVar8 = lVar10;
        }
        param1[2] = lVar8;
        lVar7 = param1[1];
        lVar10 = *plVar1;
        lVar8 = lVar7;
        if (lVar7 <= lVar10) {
          lVar8 = lVar10;
        }
        *plVar1 = lVar8;
        lVar9 = param1[3];
        lVar11 = *param1;
        lVar8 = lVar9;
        if (lVar9 <= lVar11) {
          lVar8 = lVar11;
        }
        if (lVar10 <= lVar7) {
          lVar7 = lVar10;
        }
        lVar10 = lVar8;
        if (lVar8 <= lVar7) {
          lVar10 = lVar7;
        }
        param1[3] = lVar10;
        lVar10 = param1[2];
        if (lVar11 <= lVar9) {
          lVar9 = lVar11;
        }
        if (lVar10 <= lVar9) {
          lVar11 = lVar10;
        }
        *param1 = lVar11;
        if (lVar7 <= lVar8) {
          lVar8 = lVar7;
        }
        if (lVar9 <= lVar10) {
          lVar9 = lVar10;
        }
        lVar10 = lVar8;
        if (lVar8 <= lVar9) {
          lVar10 = lVar9;
        }
        param1[2] = lVar10;
        if (lVar9 <= lVar8) {
          lVar7 = lVar9;
        }
        param1[1] = lVar7;
        return 1;
      }
      lVar7 = param1[1];
      lVar10 = param1[2];
      lVar8 = lVar7;
      if (lVar7 <= lVar10) {
        lVar8 = lVar10;
      }
      lVar9 = *param1;
      lVar11 = lVar8;
      if (lVar8 <= lVar9) {
        lVar11 = lVar9;
      }
      param1[2] = lVar11;
      if (lVar10 <= lVar7) {
        lVar7 = lVar10;
      }
      lVar10 = lVar9;
      if (lVar7 <= lVar9) {
        lVar10 = lVar7;
      }
      *param1 = lVar10;
      if (lVar9 <= lVar8) {
        lVar8 = lVar9;
      }
      if (lVar7 <= lVar9) {
        lVar7 = lVar8;
      }
      param1[1] = lVar7;
      if (param1 + 3 != param2) {
        plVar1 = param1 + 2;
        plVar2 = param1 + 3;
        do {
          lVar7 = *plVar2;
          if (lVar7 < *plVar1) {
            *plVar2 = *plVar1;
            iVar3 = iVar5;
            do {
              lVar8 = *(longlong *)((int)param1 + iVar3 + 8);
              if (lVar8 <= lVar7) {
                plVar1 = (longlong *)((int)param1 + iVar3 + 0x10);
                break;
              }
              *(longlong *)((int)param1 + iVar3 + 0x10) = lVar8;
              iVar3 = iVar3 + -8;
              plVar1 = param1;
            } while (iVar3 != -0x10);
            *plVar1 = lVar7;
            iVar4 = iVar4 + 1;
            if (iVar4 == 8) {
              return (uint)(plVar2 + 1 == param2);
            }
          }
          iVar5 = iVar5 + 8;
          plVar6 = plVar2 + 1;
          plVar1 = plVar2;
          plVar2 = plVar6;
        } while (plVar6 != param2);
      }
    }
  }
  return 1;
}



/* F14487_ZNSt3__26__sortIRNS_6__lessIyyEEPyEEvT0_S5_T   WASM index 14487  Address 0x810c9bfc */

void export::_ZNSt3__26__sortIRNS_6__lessIyyEEPyEEvT0_S5_T_(int param1,int param2,undefined4 param3)

{
  int iVar1;
  
  if (param1 != param2) {
    iVar1 = clz(param2 - param1 >> 3);
    unnamed_function_14488(param1,param2,iVar1 << 1 ^ 0x3e,1);
  }
  return;
}



/* F14488   WASM index 14488  Address 0x810c9c20 */

void unnamed_function_14488(ulonglong *param1,ulonglong *param2,int param3,uint param4)

{
  bool bVar1;
  bool bVar2;
  ulonglong *puVar3;
  ulonglong *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ulonglong *puVar9;
  uint uVar10;
  int iVar11;
  ulonglong uVar12;
  ulonglong *puVar13;
  uint uVar14;
  uint uVar15;
  ulonglong *puVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
code_r0x810c9c3c:
  puVar3 = param1;
  uVar7 = (int)param2 - (int)puVar3 >> 3;
  if (uVar7 == 0) {
    return;
  }
  if (uVar7 == 1) {
    return;
  }
  if (uVar7 == 2) {
    uVar12 = param2[-1];
    uVar17 = *puVar3;
    if (uVar17 <= uVar12) {
      return;
    }
    *puVar3 = uVar12;
    param2[-1] = uVar17;
    return;
  }
  if (uVar7 == 3) {
    puVar9 = param2 + -1;
    uVar12 = puVar3[1];
    uVar19 = *puVar9;
    uVar17 = uVar12;
    if (uVar12 <= uVar19) {
      uVar17 = uVar19;
    }
    *puVar9 = uVar17;
    if (uVar19 <= uVar12) {
      uVar12 = uVar19;
    }
    puVar3[1] = uVar12;
    uVar12 = *puVar9;
    uVar19 = *puVar3;
    uVar17 = uVar12;
    if (uVar12 <= uVar19) {
      uVar17 = uVar19;
    }
    *puVar9 = uVar17;
    if (uVar19 <= uVar12) {
      uVar12 = uVar19;
    }
    uVar19 = puVar3[1];
    uVar17 = uVar12;
    if (uVar12 <= uVar19) {
      uVar17 = uVar19;
    }
    puVar3[1] = uVar17;
    uVar17 = *puVar3;
    if (uVar19 <= uVar12) {
      uVar17 = uVar19;
    }
    *puVar3 = uVar17;
    return;
  }
  if (uVar7 == 4) {
    uVar12 = *puVar3;
    uVar19 = puVar3[2];
    uVar17 = uVar12;
    if (uVar12 <= uVar19) {
      uVar17 = uVar19;
    }
    puVar3[2] = uVar17;
    if (uVar19 <= uVar12) {
      uVar12 = uVar19;
    }
    *puVar3 = uVar12;
    puVar9 = param2 + -1;
    uVar17 = puVar3[1];
    uVar19 = *puVar9;
    uVar12 = uVar17;
    if (uVar17 <= uVar19) {
      uVar12 = uVar19;
    }
    *puVar9 = uVar12;
    uVar12 = *puVar3;
    if (uVar19 <= uVar17) {
      uVar17 = uVar19;
    }
    uVar19 = uVar12;
    if (uVar12 <= uVar17) {
      uVar19 = uVar17;
    }
    puVar3[1] = uVar19;
    if (uVar17 <= uVar12) {
      uVar12 = uVar17;
    }
    *puVar3 = uVar12;
    uVar17 = puVar3[2];
    uVar19 = *puVar9;
    uVar12 = uVar17;
    if (uVar17 <= uVar19) {
      uVar12 = uVar19;
    }
    *puVar9 = uVar12;
    uVar12 = puVar3[1];
    if (uVar19 <= uVar17) {
      uVar17 = uVar19;
    }
    uVar19 = uVar12;
    if (uVar12 <= uVar17) {
      uVar19 = uVar17;
    }
    puVar3[2] = uVar19;
    if (uVar17 <= uVar12) {
      uVar12 = uVar17;
    }
    puVar3[1] = uVar12;
    return;
  }
  if (uVar7 == 5) {
    uVar12 = *puVar3;
    uVar19 = puVar3[1];
    uVar17 = uVar12;
    if (uVar12 <= uVar19) {
      uVar17 = uVar19;
    }
    puVar3[1] = uVar17;
    if (uVar19 <= uVar12) {
      uVar12 = uVar19;
    }
    *puVar3 = uVar12;
    puVar9 = param2 + -1;
    uVar12 = puVar3[3];
    uVar19 = *puVar9;
    uVar17 = uVar12;
    if (uVar12 <= uVar19) {
      uVar17 = uVar19;
    }
    *puVar9 = uVar17;
    if (uVar19 <= uVar12) {
      uVar12 = uVar19;
    }
    puVar3[3] = uVar12;
    uVar12 = *puVar9;
    uVar19 = puVar3[2];
    uVar17 = uVar12;
    if (uVar12 <= uVar19) {
      uVar17 = uVar19;
    }
    *puVar9 = uVar17;
    if (uVar19 <= uVar12) {
      uVar12 = uVar19;
    }
    uVar19 = puVar3[3];
    uVar17 = uVar12;
    if (uVar12 <= uVar19) {
      uVar17 = uVar19;
    }
    puVar3[3] = uVar17;
    uVar17 = puVar3[2];
    if (uVar19 <= uVar12) {
      uVar17 = uVar19;
    }
    puVar3[2] = uVar17;
    uVar12 = puVar3[1];
    uVar19 = *puVar9;
    uVar17 = uVar12;
    if (uVar12 <= uVar19) {
      uVar17 = uVar19;
    }
    *puVar9 = uVar17;
    uVar18 = puVar3[3];
    uVar20 = *puVar3;
    uVar17 = uVar18;
    if (uVar18 <= uVar20) {
      uVar17 = uVar20;
    }
    if (uVar19 <= uVar12) {
      uVar12 = uVar19;
    }
    uVar19 = uVar17;
    if (uVar17 <= uVar12) {
      uVar19 = uVar12;
    }
    puVar3[3] = uVar19;
    uVar19 = puVar3[2];
    if (uVar20 <= uVar18) {
      uVar18 = uVar20;
    }
    if (uVar19 <= uVar18) {
      uVar20 = uVar19;
    }
    *puVar3 = uVar20;
    if (uVar12 <= uVar17) {
      uVar17 = uVar12;
    }
    if (uVar18 <= uVar19) {
      uVar18 = uVar19;
    }
    uVar19 = uVar17;
    if (uVar17 <= uVar18) {
      uVar19 = uVar18;
    }
    puVar3[2] = uVar19;
    if (uVar18 <= uVar17) {
      uVar12 = uVar18;
    }
    puVar3[1] = uVar12;
    return;
  }
  if ((int)uVar7 < 0x18) {
    puVar9 = puVar3 + 1;
    if ((param4 & 1) == 0) {
      if (puVar3 == param2 || puVar9 == param2) {
        return;
      }
      do {
        uVar17 = puVar3[1];
        uVar12 = *puVar3;
        puVar3 = puVar9;
        if (uVar17 < uVar12) {
          do {
            *puVar3 = uVar12;
            puVar4 = puVar3 + -2;
            puVar3 = puVar3 + -1;
            uVar12 = *puVar4;
          } while (uVar17 < uVar12);
          *puVar3 = uVar17;
        }
        puVar4 = puVar9 + 1;
        puVar3 = puVar9;
        puVar9 = puVar4;
      } while (param2 != puVar4);
      return;
    }
    if (puVar3 == param2 || puVar9 == param2) {
      return;
    }
    iVar11 = 0;
    puVar4 = puVar3;
    do {
      uVar12 = puVar4[1];
      if (uVar12 < *puVar4) {
        puVar4[1] = *puVar4;
        iVar6 = iVar11;
        puVar13 = puVar3;
        if (puVar3 != puVar4) {
          do {
            puVar13 = (ulonglong *)((int)puVar3 + iVar6);
            if (puVar13[-1] <= uVar12) break;
            *puVar13 = puVar13[-1];
            iVar6 = iVar6 + -8;
            puVar13 = puVar3;
          } while (iVar6 != 0);
        }
        *puVar13 = uVar12;
      }
      iVar11 = iVar11 + 8;
      puVar13 = puVar9 + 1;
      puVar4 = puVar9;
      puVar9 = puVar13;
      if (param2 == puVar13) {
        return;
      }
    } while( true );
  }
  if (param3 != 0) {
    puVar9 = (ulonglong *)((int)puVar3 + (uVar7 & 0x3ffffffe) * 4);
    puVar4 = param2 + -1;
    uVar12 = *puVar4;
    if (uVar7 < 0x81) {
      uVar17 = *puVar3;
      uVar19 = uVar17;
      if (uVar17 <= uVar12) {
        uVar19 = uVar12;
      }
      *puVar4 = uVar19;
      if (uVar12 <= uVar17) {
        uVar17 = uVar12;
      }
      *puVar3 = uVar17;
      uVar17 = *puVar4;
      uVar19 = *puVar9;
      uVar12 = uVar17;
      if (uVar17 <= uVar19) {
        uVar12 = uVar19;
      }
      *puVar4 = uVar12;
      uVar12 = *puVar3;
      if (uVar19 <= uVar17) {
        uVar17 = uVar19;
      }
      uVar19 = *puVar9;
      if (uVar12 <= uVar17) {
        uVar19 = uVar12;
      }
      *puVar9 = uVar19;
      uVar19 = *puVar3;
      if (uVar12 <= uVar17) {
        uVar19 = uVar17;
      }
      *puVar3 = uVar19;
    }
    else {
      uVar17 = *puVar9;
      uVar19 = uVar17;
      if (uVar17 <= uVar12) {
        uVar19 = uVar12;
      }
      *puVar4 = uVar19;
      if (uVar12 <= uVar17) {
        uVar17 = uVar12;
      }
      *puVar9 = uVar17;
      uVar17 = *puVar4;
      uVar19 = *puVar3;
      uVar12 = uVar17;
      if (uVar17 <= uVar19) {
        uVar12 = uVar19;
      }
      *puVar4 = uVar12;
      uVar12 = *puVar9;
      if (uVar19 <= uVar17) {
        uVar17 = uVar19;
      }
      uVar19 = *puVar3;
      if (uVar12 <= uVar17) {
        uVar19 = uVar12;
      }
      *puVar3 = uVar19;
      uVar19 = *puVar9;
      if (uVar12 <= uVar17) {
        uVar19 = uVar17;
      }
      *puVar9 = uVar19;
      puVar13 = param2 + -2;
      puVar16 = puVar9 + -1;
      uVar12 = *puVar16;
      uVar19 = *puVar13;
      uVar17 = uVar12;
      if (uVar12 <= uVar19) {
        uVar17 = uVar19;
      }
      *puVar13 = uVar17;
      if (uVar19 <= uVar12) {
        uVar12 = uVar19;
      }
      *puVar16 = uVar12;
      uVar17 = *puVar13;
      uVar19 = puVar3[1];
      uVar12 = uVar17;
      if (uVar17 <= uVar19) {
        uVar12 = uVar19;
      }
      *puVar13 = uVar12;
      uVar12 = *puVar16;
      if (uVar19 <= uVar17) {
        uVar17 = uVar19;
      }
      uVar19 = puVar3[1];
      if (uVar12 <= uVar17) {
        uVar19 = uVar12;
      }
      puVar3[1] = uVar19;
      uVar19 = *puVar16;
      if (uVar12 <= uVar17) {
        uVar19 = uVar17;
      }
      *puVar16 = uVar19;
      puVar13 = param2 + -3;
      uVar12 = puVar9[1];
      uVar19 = *puVar13;
      uVar17 = uVar12;
      if (uVar12 <= uVar19) {
        uVar17 = uVar19;
      }
      *puVar13 = uVar17;
      if (uVar19 <= uVar12) {
        uVar12 = uVar19;
      }
      puVar9[1] = uVar12;
      uVar17 = *puVar13;
      uVar19 = puVar3[2];
      uVar12 = uVar17;
      if (uVar17 <= uVar19) {
        uVar12 = uVar19;
      }
      *puVar13 = uVar12;
      uVar12 = puVar9[1];
      if (uVar19 <= uVar17) {
        uVar17 = uVar19;
      }
      uVar19 = puVar3[2];
      if (uVar12 <= uVar17) {
        uVar19 = uVar12;
      }
      puVar3[2] = uVar19;
      uVar19 = *puVar9;
      uVar20 = puVar9[1];
      if (uVar12 <= uVar17) {
        uVar20 = uVar17;
      }
      uVar12 = uVar19;
      if (uVar19 <= uVar20) {
        uVar12 = uVar20;
      }
      uVar18 = *puVar16;
      uVar17 = uVar12;
      if (uVar12 <= uVar18) {
        uVar17 = uVar18;
      }
      puVar9[1] = uVar17;
      if (uVar20 <= uVar19) {
        uVar19 = uVar20;
      }
      uVar17 = uVar18;
      if (uVar19 <= uVar18) {
        uVar17 = uVar19;
      }
      *puVar16 = uVar17;
      if (uVar18 <= uVar12) {
        uVar12 = uVar18;
      }
      if (uVar19 <= uVar18) {
        uVar19 = uVar12;
      }
      *puVar9 = uVar19;
      uVar12 = *puVar3;
      *puVar3 = uVar19;
      *puVar9 = uVar12;
    }
    param3 = param3 + -1;
    param1 = puVar3;
    if (((param4 & 1) == 0) && (uVar12 = *puVar3, uVar12 <= puVar3[-1])) {
      if (uVar12 < *puVar4) {
        do {
          param1 = param1 + 1;
        } while (*param1 <= uVar12);
      }
      else {
        do {
          param1 = param1 + 1;
          if (param2 <= param1) break;
        } while (*param1 <= uVar12);
      }
      puVar9 = param2;
      if (param1 < param2) {
        do {
          puVar9 = puVar9 + -1;
        } while (uVar12 < *puVar9);
      }
      if (param1 < puVar9) {
        uVar17 = *puVar9;
        uVar19 = *param1;
        do {
          *param1 = uVar17;
          *puVar9 = uVar19;
          do {
            param1 = param1 + 1;
            uVar19 = *param1;
          } while (uVar19 <= uVar12);
          do {
            puVar9 = puVar9 + -1;
            uVar17 = *puVar9;
          } while (uVar12 < uVar17);
        } while (param1 < puVar9);
      }
      puVar9 = param1 + -1;
      if (puVar9 != puVar3) {
        *puVar3 = *puVar9;
      }
      *puVar9 = uVar12;
      param4 = 0;
    }
    else {
      uVar12 = 0;
      uVar17 = 0;
      uVar19 = *puVar3;
      puVar9 = puVar3;
      if (uVar19 < param2[-1]) {
        do {
          puVar9 = puVar9 + 1;
        } while (*puVar9 <= uVar19);
      }
      else {
        do {
          puVar9 = puVar9 + 1;
          if (param2 <= puVar9) break;
        } while (*puVar9 <= uVar19);
      }
      puVar4 = param2;
      if (puVar9 < param2) {
        do {
          puVar4 = puVar4 + -1;
        } while (uVar19 < *puVar4);
      }
      bVar1 = puVar9 < puVar4;
      if (bVar1) {
        uVar20 = *puVar9;
        *puVar9 = *puVar4;
        *puVar4 = uVar20;
        puVar9 = puVar9 + 1;
      }
      puVar4 = puVar4 + -1;
      if ((int)puVar4 - (int)puVar9 < 0x3f1) {
        bVar2 = true;
        iVar11 = (int)puVar4 - (int)puVar9 >> 3;
code_r0x810ca87f:
        uVar7 = (iVar11 + 1) / 2;
        uVar10 = (iVar11 + 1) - uVar7;
code_r0x810ca88f:
        if ((int)uVar7 < 1) {
          uVar17 = 0;
        }
        else {
          uVar18 = (ulonglong)uVar7 & 3;
          uVar17 = 0;
          uVar20 = 0;
          puVar13 = puVar9;
          if (3 < uVar7) {
            do {
              uVar17 = (ulonglong)(uVar19 <= *puVar13) << (uVar20 & 0x3f) | uVar17 |
                       (ulonglong)(uVar19 <= puVar13[1]) << (uVar20 + 1 & 0x3f) |
                       (ulonglong)(uVar19 <= puVar13[2]) << (uVar20 + 2 & 0x3f) |
                       (ulonglong)(uVar19 <= puVar13[3]) << (uVar20 + 3 & 0x3f);
              puVar13 = puVar13 + 4;
              uVar20 = uVar20 + 4;
            } while (uVar20 != ((ulonglong)uVar7 & 0x7ffffffc));
            if ((uVar7 & 3) == 0) goto code_r0x810ca963;
          }
          do {
            uVar17 = (ulonglong)(uVar19 <= *puVar13) << (uVar20 & 0x3f) | uVar17;
            uVar20 = uVar20 + 1;
            puVar13 = puVar13 + 1;
            uVar18 = uVar18 - 1;
          } while (uVar18 != 0);
        }
      }
      else {
        do {
          if (uVar17 == 0) {
            uVar17 = 0;
            uVar20 = 0;
            puVar13 = puVar9;
            do {
              uVar17 = (ulonglong)(uVar19 <= *puVar13) << (uVar20 & 0x3f) | uVar17 |
                       (ulonglong)(uVar19 <= puVar13[1]) << (uVar20 + 1 & 0x3f) |
                       (ulonglong)(uVar19 <= puVar13[2]) << (uVar20 + 2 & 0x3f) |
                       (ulonglong)(uVar19 <= puVar13[3]) << (uVar20 + 3 & 0x3f);
              puVar13 = puVar13 + 4;
              uVar20 = uVar20 + 4;
            } while (uVar20 != 0x40);
          }
          if (uVar12 == 0) {
            uVar12 = 0;
            uVar20 = 0;
            puVar13 = puVar4;
            do {
              uVar12 = (ulonglong)(*puVar13 < uVar19) << (uVar20 & 0x3f) | uVar12 |
                       (ulonglong)(puVar13[-1] < uVar19) << (uVar20 + 1 & 0x3f) |
                       (ulonglong)(puVar13[-2] < uVar19) << (uVar20 + 2 & 0x3f) |
                       (ulonglong)(puVar13[-3] < uVar19) << (uVar20 + 3 & 0x3f);
              puVar13 = puVar13 + -4;
              uVar20 = uVar20 + 4;
            } while (uVar20 != 0x40);
          }
          for (; uVar17 != 0; uVar17 = uVar17 - 1 & uVar17) {
            if (uVar12 == 0) {
              uVar12 = 0;
              iVar11 = -0x40;
              goto code_r0x810ca836;
            }
            uVar22 = ctz(uVar17);
            uVar20 = puVar9[(int)uVar22];
            uVar21 = ctz(uVar12);
            puVar9[(int)uVar22] = puVar4[-(int)uVar21];
            puVar4[-(int)uVar21] = uVar20;
            uVar12 = uVar12 - 1 & uVar12;
          }
          puVar9 = puVar9 + 0x40;
          uVar17 = 0;
          iVar11 = -0x40;
          if (uVar12 != 0) {
            iVar11 = 0;
          }
code_r0x810ca836:
          puVar4 = puVar4 + iVar11;
        } while (0x3f0 < (int)puVar4 - (int)puVar9);
        bVar2 = uVar12 == 0;
        iVar11 = (int)puVar4 - (int)puVar9 >> 3;
        if (uVar12 == 0 && uVar17 == 0) goto code_r0x810ca87f;
        uVar10 = iVar11 - 0x3f;
        uVar7 = 0x40;
        if (uVar17 == 0) {
          uVar7 = uVar10;
          uVar10 = 0x40;
          goto code_r0x810ca88f;
        }
      }
code_r0x810ca963:
      if ((bVar2) && (0 < (int)uVar10)) {
        uVar18 = (ulonglong)uVar10 & 3;
        uVar12 = 0;
        uVar20 = 0;
        puVar13 = puVar4;
        if (3 < uVar10) {
          do {
            uVar12 = (ulonglong)(*puVar13 < uVar19) << (uVar20 & 0x3f) | uVar12 |
                     (ulonglong)(puVar13[-1] < uVar19) << (uVar20 + 1 & 0x3f) |
                     (ulonglong)(puVar13[-2] < uVar19) << (uVar20 + 2 & 0x3f) |
                     (ulonglong)(puVar13[-3] < uVar19) << (uVar20 + 3 & 0x3f);
            puVar13 = puVar13 + -4;
            uVar20 = uVar20 + 4;
          } while (uVar20 != ((ulonglong)uVar10 & 0x7ffffffc));
          if ((uVar10 & 3) == 0) goto code_r0x810caa30;
        }
        do {
          uVar12 = (ulonglong)(*puVar13 < uVar19) << (uVar20 & 0x3f) | uVar12;
          uVar20 = uVar20 + 1;
          puVar13 = puVar13 + -1;
          uVar18 = uVar18 - 1;
        } while (uVar18 != 0);
      }
code_r0x810caa30:
      if (uVar17 != 0) {
code_r0x810caa39:
        if (uVar12 != 0) goto code_r0x810caa3e;
        puVar4 = puVar4 + -uVar10;
        do {
          param1 = puVar4;
          uVar22 = clz(uVar17);
          uVar7 = (uint)uVar22 ^ 0x3f;
          uVar17 = uVar17 & (-1L << ((ulonglong)uVar7 & 0x3f) ^ 0xffffffffffffffffU);
          puVar4 = puVar9 + uVar7;
          if (puVar4 != param1) {
            uVar12 = *puVar4;
            *puVar4 = *param1;
            *param1 = uVar12;
          }
          puVar4 = param1 + -1;
        } while (uVar17 != 0);
        goto code_r0x810cab5c;
      }
code_r0x810caa85:
      param1 = puVar9 + uVar7;
      while (uVar12 != 0) {
        uVar17 = clz(uVar12);
        uVar12 = 0x7fffffffffffffffU >> (uVar17 & 0x3f) & uVar12;
        puVar9 = puVar4 + (int)uVar17 + -0x3f;
        if (puVar9 != param1) {
          uVar17 = *puVar9;
          *puVar9 = *param1;
          *param1 = uVar17;
        }
        param1 = param1 + 1;
      }
code_r0x810cab5c:
      puVar9 = param1 + -1;
      if (puVar9 != puVar3) {
        *puVar3 = *puVar9;
      }
      *puVar9 = uVar19;
      if (bVar1) {
code_r0x810cabca:
        unnamed_function_14488(puVar3,puVar9,param3,param4 & 1);
        param4 = 0;
      }
      else {
        iVar11 = unnamed_function_14489(puVar3,puVar9);
        iVar6 = unnamed_function_14489(param1,param2);
        if (iVar6 == 0) {
          if (iVar11 == 0) goto code_r0x810cabca;
        }
        else {
          param1 = puVar3;
          param2 = puVar9;
          if (iVar11 != 0) {
            return;
          }
        }
      }
    }
    goto code_r0x810c9c3c;
  }
  if (puVar3 == param2) {
    return;
  }
  iVar11 = (int)param2 - (int)puVar3 >> 3;
  if (iVar11 < 2) goto code_r0x810ca15f;
  iVar6 = iVar11 + ((uint)((int)param2 - (int)puVar3) >> 3 & 1);
  iVar8 = iVar6 + -1;
  if ((0 < iVar8) && (iVar8 != 1)) {
    uVar10 = iVar6 - 3U >> 1;
    uVar7 = uVar10;
    do {
      if (uVar7 <= uVar10) {
        uVar14 = uVar7 << 1 | 1;
        uVar14 = uVar14 + (puVar3[uVar14] < puVar3[uVar7 * 2 + 2]);
        uVar12 = puVar3[uVar14];
        uVar17 = puVar3[uVar7];
        uVar15 = uVar7;
        if (uVar17 <= uVar12) {
          do {
            uVar5 = uVar14;
            puVar3[uVar15] = uVar12;
            if ((int)uVar10 < (int)uVar5) break;
            uVar14 = uVar5 << 1 | 1;
            uVar14 = uVar14 + (puVar3[uVar14] < puVar3[uVar5 * 2 + 2]);
            uVar12 = puVar3[uVar14];
            uVar15 = uVar5;
          } while (uVar17 <= uVar12);
          puVar3[uVar5] = uVar17;
        }
      }
      bVar1 = 0 < (int)uVar7;
      uVar7 = uVar7 - 1;
    } while (bVar1);
  }
  uVar7 = iVar11 - 2U >> 1;
  uVar12 = puVar3[uVar7];
  uVar17 = param2[-1];
  puVar9 = param2 + -1;
  puVar4 = puVar3 + uVar7;
  if (uVar12 < uVar17) {
    do {
      puVar13 = puVar4;
      *puVar9 = uVar12;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1 >> 1;
      uVar12 = puVar3[uVar7];
      puVar9 = puVar13;
      puVar4 = puVar3 + uVar7;
    } while (uVar12 < uVar17);
    *puVar13 = uVar17;
  }
code_r0x810ca15f:
  if (1 < iVar11) {
    do {
      uVar12 = *puVar3;
      uVar7 = 0;
      puVar9 = puVar3;
      do {
        uVar10 = uVar7 * 2 | 1;
        puVar4 = puVar9 + uVar7 + 1;
        uVar15 = uVar7 * 2 + 2;
        if ((int)uVar15 < iVar11) {
          uVar19 = *puVar4;
          uVar20 = puVar9[uVar7 + 2];
          uVar17 = uVar19;
          if (uVar19 <= uVar20) {
            uVar17 = uVar20;
          }
          puVar13 = puVar9 + uVar7 + 2;
          uVar7 = uVar15;
          if (uVar20 <= uVar19) {
            puVar13 = puVar4;
            uVar7 = uVar10;
          }
        }
        else {
          uVar17 = *puVar4;
          puVar13 = puVar4;
          uVar7 = uVar10;
        }
        *puVar9 = uVar17;
        puVar9 = puVar13;
      } while ((int)uVar7 <= (int)(iVar11 - 2U >> 1));
      param2 = param2 + -1;
      if (param2 == puVar13) {
        *puVar13 = uVar12;
      }
      else {
        *puVar13 = *param2;
        *param2 = uVar12;
        iVar6 = (int)puVar13 + (8 - (int)puVar3) >> 3;
        if (1 < iVar6) {
          uVar7 = iVar6 - 2U >> 1;
          uVar12 = puVar3[uVar7];
          uVar17 = *puVar13;
          puVar9 = puVar3 + uVar7;
          if (uVar12 < uVar17) {
            do {
              puVar4 = puVar9;
              *puVar13 = uVar12;
              if (uVar7 == 0) break;
              uVar7 = uVar7 - 1 >> 1;
              uVar12 = puVar3[uVar7];
              puVar9 = puVar3 + uVar7;
              puVar13 = puVar4;
            } while (uVar12 < uVar17);
            *puVar4 = uVar17;
          }
        }
      }
      bVar1 = 2 < iVar11;
      iVar11 = iVar11 + -1;
    } while (bVar1);
  }
  return;
code_r0x810caa3e:
  uVar22 = ctz(uVar17);
  uVar20 = puVar9[(int)uVar22];
  uVar21 = ctz(uVar12);
  puVar9[(int)uVar22] = puVar4[-(int)uVar21];
  puVar4[-(int)uVar21] = uVar20;
  uVar12 = uVar12 - 1 & uVar12;
  uVar17 = uVar17 - 1 & uVar17;
  if (uVar17 == 0) goto code_r0x810caa85;
  goto code_r0x810caa39;
}



/* F14489   WASM index 14489  Address 0x810cabee */

undefined4 unnamed_function_14489(ulonglong *param1,ulonglong *param2)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  
  iVar5 = 0;
  iVar4 = 0;
  iVar3 = (int)param2 - (int)param1 >> 3;
  if ((iVar3 != 0) && (iVar3 != 1)) {
    if (iVar3 == 2) {
      uVar7 = param2[-1];
      uVar8 = *param1;
      if (uVar7 < uVar8) {
        *param1 = uVar7;
        param2[-1] = uVar8;
        return 1;
      }
    }
    else {
      if (iVar3 == 3) {
        puVar1 = param2 + -1;
        uVar7 = param1[1];
        uVar10 = *puVar1;
        uVar8 = uVar7;
        if (uVar7 <= uVar10) {
          uVar8 = uVar10;
        }
        *puVar1 = uVar8;
        if (uVar10 <= uVar7) {
          uVar7 = uVar10;
        }
        param1[1] = uVar7;
        uVar7 = *puVar1;
        uVar10 = *param1;
        uVar8 = uVar7;
        if (uVar7 <= uVar10) {
          uVar8 = uVar10;
        }
        *puVar1 = uVar8;
        if (uVar10 <= uVar7) {
          uVar7 = uVar10;
        }
        uVar10 = param1[1];
        uVar8 = uVar7;
        if (uVar7 <= uVar10) {
          uVar8 = uVar10;
        }
        param1[1] = uVar8;
        uVar8 = *param1;
        if (uVar10 <= uVar7) {
          uVar8 = uVar10;
        }
        *param1 = uVar8;
        return 1;
      }
      if (iVar3 == 4) {
        uVar7 = *param1;
        uVar10 = param1[2];
        uVar8 = uVar7;
        if (uVar7 <= uVar10) {
          uVar8 = uVar10;
        }
        param1[2] = uVar8;
        if (uVar10 <= uVar7) {
          uVar7 = uVar10;
        }
        *param1 = uVar7;
        puVar1 = param2 + -1;
        uVar8 = param1[1];
        uVar10 = *puVar1;
        uVar7 = uVar8;
        if (uVar8 <= uVar10) {
          uVar7 = uVar10;
        }
        *puVar1 = uVar7;
        uVar7 = *param1;
        if (uVar10 <= uVar8) {
          uVar8 = uVar10;
        }
        uVar10 = uVar7;
        if (uVar7 <= uVar8) {
          uVar10 = uVar8;
        }
        param1[1] = uVar10;
        if (uVar8 <= uVar7) {
          uVar7 = uVar8;
        }
        *param1 = uVar7;
        uVar8 = param1[2];
        uVar10 = *puVar1;
        uVar7 = uVar8;
        if (uVar8 <= uVar10) {
          uVar7 = uVar10;
        }
        *puVar1 = uVar7;
        uVar7 = param1[1];
        if (uVar10 <= uVar8) {
          uVar8 = uVar10;
        }
        uVar10 = uVar7;
        if (uVar7 <= uVar8) {
          uVar10 = uVar8;
        }
        param1[2] = uVar10;
        if (uVar8 <= uVar7) {
          uVar7 = uVar8;
        }
        param1[1] = uVar7;
        return 1;
      }
      if (iVar3 == 5) {
        uVar7 = *param1;
        uVar10 = param1[1];
        uVar8 = uVar7;
        if (uVar7 <= uVar10) {
          uVar8 = uVar10;
        }
        param1[1] = uVar8;
        if (uVar10 <= uVar7) {
          uVar7 = uVar10;
        }
        *param1 = uVar7;
        puVar1 = param2 + -1;
        uVar7 = param1[3];
        uVar10 = *puVar1;
        uVar8 = uVar7;
        if (uVar7 <= uVar10) {
          uVar8 = uVar10;
        }
        *puVar1 = uVar8;
        if (uVar10 <= uVar7) {
          uVar7 = uVar10;
        }
        param1[3] = uVar7;
        uVar7 = *puVar1;
        uVar10 = param1[2];
        uVar8 = uVar7;
        if (uVar7 <= uVar10) {
          uVar8 = uVar10;
        }
        *puVar1 = uVar8;
        if (uVar10 <= uVar7) {
          uVar7 = uVar10;
        }
        uVar10 = param1[3];
        uVar8 = uVar7;
        if (uVar7 <= uVar10) {
          uVar8 = uVar10;
        }
        param1[3] = uVar8;
        uVar8 = param1[2];
        if (uVar10 <= uVar7) {
          uVar8 = uVar10;
        }
        param1[2] = uVar8;
        uVar7 = param1[1];
        uVar10 = *puVar1;
        uVar8 = uVar7;
        if (uVar7 <= uVar10) {
          uVar8 = uVar10;
        }
        *puVar1 = uVar8;
        uVar9 = param1[3];
        uVar11 = *param1;
        uVar8 = uVar9;
        if (uVar9 <= uVar11) {
          uVar8 = uVar11;
        }
        if (uVar10 <= uVar7) {
          uVar7 = uVar10;
        }
        uVar10 = uVar8;
        if (uVar8 <= uVar7) {
          uVar10 = uVar7;
        }
        param1[3] = uVar10;
        uVar10 = param1[2];
        if (uVar11 <= uVar9) {
          uVar9 = uVar11;
        }
        if (uVar10 <= uVar9) {
          uVar11 = uVar10;
        }
        *param1 = uVar11;
        if (uVar7 <= uVar8) {
          uVar8 = uVar7;
        }
        if (uVar9 <= uVar10) {
          uVar9 = uVar10;
        }
        uVar10 = uVar8;
        if (uVar8 <= uVar9) {
          uVar10 = uVar9;
        }
        param1[2] = uVar10;
        if (uVar9 <= uVar8) {
          uVar7 = uVar9;
        }
        param1[1] = uVar7;
        return 1;
      }
      uVar7 = param1[1];
      uVar10 = param1[2];
      uVar8 = uVar7;
      if (uVar7 <= uVar10) {
        uVar8 = uVar10;
      }
      uVar9 = *param1;
      uVar11 = uVar8;
      if (uVar8 <= uVar9) {
        uVar11 = uVar9;
      }
      param1[2] = uVar11;
      if (uVar10 <= uVar7) {
        uVar7 = uVar10;
      }
      uVar10 = uVar9;
      if (uVar7 <= uVar9) {
        uVar10 = uVar7;
      }
      *param1 = uVar10;
      if (uVar9 <= uVar8) {
        uVar8 = uVar9;
      }
      if (uVar7 <= uVar9) {
        uVar7 = uVar8;
      }
      param1[1] = uVar7;
      if (param1 + 3 != param2) {
        puVar1 = param1 + 2;
        puVar2 = param1 + 3;
        do {
          uVar7 = *puVar2;
          if (uVar7 < *puVar1) {
            *puVar2 = *puVar1;
            iVar3 = iVar5;
            do {
              uVar8 = *(ulonglong *)((int)param1 + iVar3 + 8);
              if (uVar8 <= uVar7) {
                puVar1 = (ulonglong *)((int)param1 + iVar3 + 0x10);
                break;
              }
              *(ulonglong *)((int)param1 + iVar3 + 0x10) = uVar8;
              iVar3 = iVar3 + -8;
              puVar1 = param1;
            } while (iVar3 != -0x10);
            *puVar1 = uVar7;
            iVar4 = iVar4 + 1;
            if (iVar4 == 8) {
              return (uint)(puVar2 + 1 == param2);
            }
          }
          iVar5 = iVar5 + 8;
          puVar6 = puVar2 + 1;
          puVar1 = puVar2;
          puVar2 = puVar6;
        } while (puVar6 != param2);
      }
    }
  }
  return 1;
}



/* F14490_ZNSt3__26__sortIRNS_6__lessIffEEPfEEvT0_S5_T   WASM index 14490  Address 0x810cafa4 */

void export::_ZNSt3__26__sortIRNS_6__lessIffEEPfEEvT0_S5_T_(int param1,int param2,undefined4 param3)

{
  int iVar1;
  
  if (param1 != param2) {
    iVar1 = clz(param2 - param1 >> 2);
    unnamed_function_14491(param1,param2,iVar1 << 1 ^ 0x3e,1);
  }
  return;
}



/* F14491   WASM index 14491  Address 0x810cafc8 */

/* WARNING: Removing unreachable block (ram,0x810cb505) */
/* WARNING: Removing unreachable block (ram,0x810cb521) */
/* WARNING: Removing unreachable block (ram,0x810cb533) */
/* WARNING: Removing unreachable block (ram,0x810cb545) */
/* WARNING: Removing unreachable block (ram,0x810cb555) */
/* WARNING: Removing unreachable block (ram,0x810cb565) */
/* WARNING: Removing unreachable block (ram,0x810cb566) */
/* WARNING: Removing unreachable block (ram,0x810cb56e) */
/* WARNING: Removing unreachable block (ram,0x810cb56f) */
/* WARNING: Removing unreachable block (ram,0x810cb553) */
/* WARNING: Removing unreachable block (ram,0x810cb572) */
/* WARNING: Removing unreachable block (ram,0x810cb579) */
/* WARNING: Removing unreachable block (ram,0x810cb581) */
/* WARNING: Removing unreachable block (ram,0x810cb597) */
/* WARNING: Removing unreachable block (ram,0x810cb5b9) */
/* WARNING: Removing unreachable block (ram,0x810cb5b7) */
/* WARNING: Removing unreachable block (ram,0x810cb5de) */
/* WARNING: Removing unreachable block (ram,0x810cb5df) */
/* WARNING: Removing unreachable block (ram,0x810cb5e7) */
/* WARNING: Removing unreachable block (ram,0x810cb5e8) */
/* WARNING: Removing unreachable block (ram,0x810cb5eb) */
/* WARNING: Removing unreachable block (ram,0x810cb5f1) */
/* WARNING: Removing unreachable block (ram,0x810cb595) */
/* WARNING: Removing unreachable block (ram,0x810cb5f5) */
/* WARNING: Removing unreachable block (ram,0x810cb577) */
/* WARNING: Removing unreachable block (ram,0x810cb543) */
/* WARNING: Removing unreachable block (ram,0x810cb531) */
/* WARNING: Removing unreachable block (ram,0x810cb603) */
/* WARNING: Removing unreachable block (ram,0x810cb60d) */

void unnamed_function_14491(float *param1,float *param2,int param3,uint param4)

{
  bool bVar1;
  bool bVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  uint uVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float *pfVar19;
  uint uVar20;
  ulonglong uVar21;
  float fVar22;
  float *pfVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  float fVar26;
  
code_r0x810cafe6:
  pfVar3 = param1;
  uVar10 = (int)param2 - (int)pfVar3 >> 2;
  if (uVar10 == 0) {
    return;
  }
  if (uVar10 == 1) {
    return;
  }
  if (uVar10 == 2) {
    fVar11 = param2[-1];
    fVar17 = *pfVar3;
    if (fVar17 <= fVar11) {
      return;
    }
    *pfVar3 = fVar11;
    param2[-1] = fVar17;
    return;
  }
  if (uVar10 == 3) {
    pfVar14 = param2 + -1;
    fVar18 = *pfVar14;
    fVar17 = pfVar3[1];
    fVar11 = fVar18;
    if (fVar18 <= fVar17) {
      fVar11 = fVar17;
    }
    *pfVar14 = fVar11;
    if (fVar18 <= fVar17) {
      fVar17 = fVar18;
    }
    pfVar3[1] = fVar17;
    fVar18 = *pfVar3;
    fVar17 = *pfVar14;
    fVar11 = fVar18;
    if (fVar18 <= fVar17) {
      fVar11 = fVar17;
    }
    *pfVar14 = fVar11;
    fVar11 = pfVar3[1];
    if (fVar18 <= fVar17) {
      fVar17 = fVar18;
    }
    fVar18 = fVar11;
    if (fVar11 <= fVar17) {
      fVar18 = fVar17;
    }
    pfVar3[1] = fVar18;
    fVar18 = *pfVar3;
    if (fVar11 <= fVar17) {
      fVar18 = fVar11;
    }
    *pfVar3 = fVar18;
    return;
  }
  if (uVar10 == 4) {
    fVar18 = pfVar3[2];
    fVar17 = *pfVar3;
    fVar11 = fVar18;
    if (fVar18 <= fVar17) {
      fVar11 = fVar17;
    }
    pfVar3[2] = fVar11;
    if (fVar18 <= fVar17) {
      fVar17 = fVar18;
    }
    *pfVar3 = fVar17;
    pfVar14 = param2 + -1;
    fVar18 = *pfVar14;
    fVar17 = pfVar3[1];
    fVar11 = fVar18;
    if (fVar18 <= fVar17) {
      fVar11 = fVar17;
    }
    *pfVar14 = fVar11;
    if (fVar18 <= fVar17) {
      fVar17 = fVar18;
    }
    fVar18 = *pfVar3;
    fVar11 = fVar17;
    if (fVar17 <= fVar18) {
      fVar11 = fVar18;
    }
    pfVar3[1] = fVar11;
    if (fVar17 <= fVar18) {
      fVar18 = fVar17;
    }
    *pfVar3 = fVar18;
    fVar18 = *pfVar14;
    fVar17 = pfVar3[2];
    fVar11 = fVar18;
    if (fVar18 <= fVar17) {
      fVar11 = fVar17;
    }
    *pfVar14 = fVar11;
    if (fVar18 <= fVar17) {
      fVar17 = fVar18;
    }
    fVar18 = pfVar3[1];
    fVar11 = fVar17;
    if (fVar17 <= fVar18) {
      fVar11 = fVar18;
    }
    pfVar3[2] = fVar11;
    if (fVar17 <= fVar18) {
      fVar18 = fVar17;
    }
    pfVar3[1] = fVar18;
    return;
  }
  if (uVar10 == 5) {
    fVar18 = pfVar3[1];
    fVar17 = *pfVar3;
    fVar11 = fVar18;
    if (fVar18 <= fVar17) {
      fVar11 = fVar17;
    }
    pfVar3[1] = fVar11;
    if (fVar18 <= fVar17) {
      fVar17 = fVar18;
    }
    *pfVar3 = fVar17;
    pfVar14 = param2 + -1;
    fVar18 = *pfVar14;
    fVar17 = pfVar3[3];
    fVar11 = fVar18;
    if (fVar18 <= fVar17) {
      fVar11 = fVar17;
    }
    *pfVar14 = fVar11;
    if (fVar18 <= fVar17) {
      fVar17 = fVar18;
    }
    pfVar3[3] = fVar17;
    fVar18 = pfVar3[2];
    fVar17 = *pfVar14;
    fVar11 = fVar18;
    if (fVar18 <= fVar17) {
      fVar11 = fVar17;
    }
    *pfVar14 = fVar11;
    fVar11 = pfVar3[3];
    if (fVar18 <= fVar17) {
      fVar17 = fVar18;
    }
    fVar18 = fVar11;
    if (fVar11 <= fVar17) {
      fVar18 = fVar17;
    }
    pfVar3[3] = fVar18;
    fVar18 = pfVar3[2];
    if (fVar11 <= fVar17) {
      fVar18 = fVar11;
    }
    pfVar3[2] = fVar18;
    fVar18 = *pfVar14;
    fVar17 = pfVar3[1];
    fVar11 = fVar18;
    if (fVar18 <= fVar17) {
      fVar11 = fVar17;
    }
    *pfVar14 = fVar11;
    if (fVar18 <= fVar17) {
      fVar17 = fVar18;
    }
    fVar18 = *pfVar3;
    fVar26 = pfVar3[3];
    fVar11 = fVar18;
    if (fVar18 <= fVar26) {
      fVar11 = fVar26;
    }
    fVar22 = fVar17;
    if (fVar17 <= fVar11) {
      fVar22 = fVar11;
    }
    pfVar3[3] = fVar22;
    fVar22 = pfVar3[2];
    if (fVar18 <= fVar26) {
      fVar26 = fVar18;
    }
    if (fVar22 <= fVar26) {
      fVar18 = fVar22;
    }
    *pfVar3 = fVar18;
    if (fVar22 <= fVar26) {
      fVar22 = fVar26;
    }
    if (fVar17 <= fVar11) {
      fVar11 = fVar17;
    }
    fVar18 = fVar22;
    if (fVar22 <= fVar11) {
      fVar18 = fVar11;
    }
    pfVar3[2] = fVar18;
    if (fVar22 <= fVar11) {
      fVar17 = fVar22;
    }
    pfVar3[1] = fVar17;
    return;
  }
  if ((int)uVar10 < 0x18) {
    pfVar14 = pfVar3 + 1;
    if ((param4 & 1) == 0) {
      if (pfVar3 == param2 || pfVar14 == param2) {
        return;
      }
      do {
        fVar17 = pfVar3[1];
        fVar11 = *pfVar3;
        pfVar3 = pfVar14;
        if (fVar17 < fVar11) {
          do {
            *pfVar3 = fVar11;
            pfVar5 = pfVar3 + -2;
            pfVar3 = pfVar3 + -1;
            fVar11 = *pfVar5;
          } while (fVar17 < fVar11);
          *pfVar3 = fVar17;
        }
        pfVar5 = pfVar14 + 1;
        pfVar3 = pfVar14;
        pfVar14 = pfVar5;
      } while (param2 != pfVar5);
      return;
    }
    if (pfVar3 == param2 || pfVar14 == param2) {
      return;
    }
    iVar16 = 0;
    pfVar5 = pfVar3;
    do {
      fVar11 = pfVar5[1];
      if (fVar11 < *pfVar5) {
        pfVar5[1] = *pfVar5;
        iVar9 = iVar16;
        pfVar19 = pfVar3;
        if (pfVar3 != pfVar5) {
          do {
            pfVar19 = (float *)((int)pfVar3 + iVar9);
            if (pfVar19[-1] <= fVar11) break;
            *pfVar19 = pfVar19[-1];
            iVar9 = iVar9 + -4;
            pfVar19 = pfVar3;
          } while (iVar9 != 0);
        }
        *pfVar19 = fVar11;
      }
      iVar16 = iVar16 + 4;
      pfVar19 = pfVar14 + 1;
      pfVar5 = pfVar14;
      pfVar14 = pfVar19;
      if (param2 == pfVar19) {
        return;
      }
    } while( true );
  }
  if (param3 != 0) {
    pfVar14 = (float *)((int)pfVar3 + (uVar10 & 0x7ffffffe) * 2);
    pfVar5 = param2 + -1;
    fVar11 = *pfVar5;
    if (uVar10 < 0x81) {
      fVar18 = *pfVar3;
      fVar17 = fVar11;
      if (fVar11 <= fVar18) {
        fVar17 = fVar18;
      }
      *pfVar5 = fVar17;
      if (fVar11 <= fVar18) {
        fVar18 = fVar11;
      }
      *pfVar3 = fVar18;
      fVar18 = *pfVar14;
      fVar17 = *pfVar5;
      fVar11 = fVar18;
      if (fVar18 <= fVar17) {
        fVar11 = fVar17;
      }
      *pfVar5 = fVar11;
      fVar11 = *pfVar3;
      if (fVar18 <= fVar17) {
        fVar17 = fVar18;
      }
      fVar18 = *pfVar14;
      if (fVar11 <= fVar17) {
        fVar18 = fVar11;
      }
      *pfVar14 = fVar18;
      fVar18 = *pfVar3;
      if (fVar11 <= fVar17) {
        fVar18 = fVar17;
      }
      *pfVar3 = fVar18;
    }
    else {
      fVar18 = *pfVar14;
      fVar17 = fVar11;
      if (fVar11 <= fVar18) {
        fVar17 = fVar18;
      }
      *pfVar5 = fVar17;
      if (fVar11 <= fVar18) {
        fVar18 = fVar11;
      }
      *pfVar14 = fVar18;
      fVar18 = *pfVar3;
      fVar17 = *pfVar5;
      fVar11 = fVar18;
      if (fVar18 <= fVar17) {
        fVar11 = fVar17;
      }
      *pfVar5 = fVar11;
      fVar11 = *pfVar14;
      if (fVar18 <= fVar17) {
        fVar17 = fVar18;
      }
      fVar18 = *pfVar3;
      if (fVar11 <= fVar17) {
        fVar18 = fVar11;
      }
      *pfVar3 = fVar18;
      fVar18 = *pfVar14;
      if (fVar11 <= fVar17) {
        fVar18 = fVar17;
      }
      *pfVar14 = fVar18;
      pfVar19 = param2 + -2;
      fVar18 = *pfVar19;
      pfVar23 = pfVar14 + -1;
      fVar17 = *pfVar23;
      fVar11 = fVar18;
      if (fVar18 <= fVar17) {
        fVar11 = fVar17;
      }
      *pfVar19 = fVar11;
      if (fVar18 <= fVar17) {
        fVar17 = fVar18;
      }
      *pfVar23 = fVar17;
      fVar18 = pfVar3[1];
      fVar17 = *pfVar19;
      fVar11 = fVar18;
      if (fVar18 <= fVar17) {
        fVar11 = fVar17;
      }
      *pfVar19 = fVar11;
      fVar11 = *pfVar23;
      if (fVar18 <= fVar17) {
        fVar17 = fVar18;
      }
      fVar18 = pfVar3[1];
      if (fVar11 <= fVar17) {
        fVar18 = fVar11;
      }
      pfVar3[1] = fVar18;
      fVar18 = *pfVar23;
      if (fVar11 <= fVar17) {
        fVar18 = fVar17;
      }
      *pfVar23 = fVar18;
      pfVar19 = param2 + -3;
      fVar18 = *pfVar19;
      fVar17 = pfVar14[1];
      fVar11 = fVar18;
      if (fVar18 <= fVar17) {
        fVar11 = fVar17;
      }
      *pfVar19 = fVar11;
      if (fVar18 <= fVar17) {
        fVar17 = fVar18;
      }
      pfVar14[1] = fVar17;
      fVar18 = pfVar3[2];
      fVar17 = *pfVar19;
      fVar11 = fVar18;
      if (fVar18 <= fVar17) {
        fVar11 = fVar17;
      }
      *pfVar19 = fVar11;
      fVar11 = pfVar14[1];
      if (fVar18 <= fVar17) {
        fVar17 = fVar18;
      }
      fVar18 = pfVar3[2];
      if (fVar11 <= fVar17) {
        fVar18 = fVar11;
      }
      pfVar3[2] = fVar18;
      fVar26 = *pfVar23;
      fVar18 = pfVar14[1];
      if (fVar11 <= fVar17) {
        fVar18 = fVar17;
      }
      fVar17 = *pfVar14;
      fVar11 = fVar18;
      if (fVar18 <= fVar17) {
        fVar11 = fVar17;
      }
      fVar22 = fVar26;
      if (fVar26 <= fVar11) {
        fVar22 = fVar11;
      }
      pfVar14[1] = fVar22;
      if (fVar18 <= fVar17) {
        fVar17 = fVar18;
      }
      if (fVar26 <= fVar11) {
        fVar11 = fVar26;
      }
      fVar18 = fVar17;
      if (fVar17 <= fVar11) {
        fVar18 = fVar11;
      }
      *pfVar14 = fVar18;
      if (fVar17 <= fVar11) {
        fVar26 = fVar17;
      }
      *pfVar23 = fVar26;
      fVar11 = *pfVar3;
      *pfVar3 = fVar18;
      *pfVar14 = fVar11;
    }
    param3 = param3 + -1;
    param1 = pfVar3;
    if (((param4 & 1) != 0) || (fVar11 = *pfVar3, pfVar3[-1] < fVar11)) {
      uVar7 = 0;
      uVar8 = 0;
      fVar11 = *pfVar3;
      pfVar14 = pfVar3;
      if (param2[-1] <= fVar11) {
        do {
          pfVar14 = pfVar14 + 1;
          if (param2 <= pfVar14) break;
        } while (*pfVar14 <= fVar11);
      }
      else {
        do {
          pfVar14 = pfVar14 + 1;
        } while (*pfVar14 <= fVar11);
      }
      pfVar5 = param2;
      if (pfVar14 < param2) {
        do {
          pfVar5 = pfVar5 + -1;
        } while (fVar11 < *pfVar5);
      }
      bVar1 = pfVar14 < pfVar5;
      if (bVar1) {
        fVar17 = *pfVar14;
        *pfVar14 = *pfVar5;
        *pfVar5 = fVar17;
        pfVar14 = pfVar14 + 1;
      }
      pfVar5 = pfVar5 + -1;
      if ((int)pfVar5 - (int)pfVar14 < 0x1f9) {
        bVar2 = true;
        iVar16 = (int)pfVar5 - (int)pfVar14 >> 2;
code_r0x810cbd1b:
        uVar10 = (iVar16 + 1) / 2;
        uVar15 = (iVar16 + 1) - uVar10;
code_r0x810cbd2b:
        if ((int)uVar10 < 1) {
          uVar8 = 0;
        }
        else {
          uVar21 = (ulonglong)uVar10 & 3;
          uVar6 = 0;
          uVar8 = 0;
          pfVar19 = pfVar14;
          if (3 < uVar10) {
            do {
              uVar8 = (ulonglong)(fVar11 <= *pfVar19) << (uVar6 & 0x3f) | uVar8 |
                      (ulonglong)(fVar11 <= pfVar19[1]) << (uVar6 + 1 & 0x3f) |
                      (ulonglong)(fVar11 <= pfVar19[2]) << (uVar6 + 2 & 0x3f) |
                      (ulonglong)(fVar11 <= pfVar19[3]) << (uVar6 + 3 & 0x3f);
              pfVar19 = pfVar19 + 4;
              uVar6 = uVar6 + 4;
            } while (uVar6 != ((ulonglong)uVar10 & 0x7ffffffc));
            if ((uVar10 & 3) == 0) goto code_r0x810cbe04;
          }
          do {
            uVar8 = (ulonglong)(fVar11 <= *pfVar19) << (uVar6 & 0x3f) | uVar8;
            uVar6 = uVar6 + 1;
            pfVar19 = pfVar19 + 1;
            uVar21 = uVar21 - 1;
          } while (uVar21 != 0);
        }
      }
      else {
        do {
          if (uVar8 == 0) {
            uVar8 = 0;
            uVar6 = 0;
            pfVar19 = pfVar14;
            do {
              uVar8 = (ulonglong)(fVar11 <= *pfVar19) << (uVar6 & 0x3f) | uVar8 |
                      (ulonglong)(fVar11 <= pfVar19[1]) << (uVar6 + 1 & 0x3f) |
                      (ulonglong)(fVar11 <= pfVar19[2]) << (uVar6 + 2 & 0x3f) |
                      (ulonglong)(fVar11 <= pfVar19[3]) << (uVar6 + 3 & 0x3f);
              pfVar19 = pfVar19 + 4;
              uVar6 = uVar6 + 4;
            } while (uVar6 != 0x40);
          }
          if (uVar7 == 0) {
            uVar7 = 0;
            uVar6 = 0;
            pfVar19 = pfVar5;
            do {
              uVar7 = (ulonglong)(*pfVar19 < fVar11) << (uVar6 & 0x3f) | uVar7 |
                      (ulonglong)(pfVar19[-1] < fVar11) << (uVar6 + 1 & 0x3f) |
                      (ulonglong)(pfVar19[-2] < fVar11) << (uVar6 + 2 & 0x3f) |
                      (ulonglong)(pfVar19[-3] < fVar11) << (uVar6 + 3 & 0x3f);
              pfVar19 = pfVar19 + -4;
              uVar6 = uVar6 + 4;
            } while (uVar6 != 0x40);
          }
          for (; uVar8 != 0; uVar8 = uVar8 - 1 & uVar8) {
            if (uVar7 == 0) {
              uVar7 = 0;
              iVar16 = -0x40;
              goto code_r0x810cbcd2;
            }
            uVar25 = ctz(uVar8);
            fVar17 = pfVar14[(int)uVar25];
            uVar24 = ctz(uVar7);
            pfVar14[(int)uVar25] = pfVar5[-(int)uVar24];
            pfVar5[-(int)uVar24] = fVar17;
            uVar7 = uVar7 - 1 & uVar7;
          }
          pfVar14 = pfVar14 + 0x40;
          uVar8 = 0;
          iVar16 = -0x40;
          if (uVar7 != 0) {
            iVar16 = 0;
          }
code_r0x810cbcd2:
          pfVar5 = pfVar5 + iVar16;
        } while (0x1f8 < (int)pfVar5 - (int)pfVar14);
        bVar2 = uVar7 == 0;
        iVar16 = (int)pfVar5 - (int)pfVar14 >> 2;
        if (uVar7 == 0 && uVar8 == 0) goto code_r0x810cbd1b;
        uVar15 = iVar16 - 0x3f;
        uVar10 = 0x40;
        if (uVar8 == 0) {
          uVar10 = uVar15;
          uVar15 = 0x40;
          goto code_r0x810cbd2b;
        }
      }
code_r0x810cbe04:
      if ((bVar2) && (0 < (int)uVar15)) {
        uVar21 = (ulonglong)uVar15 & 3;
        uVar6 = 0;
        uVar7 = 0;
        pfVar19 = pfVar5;
        if (3 < uVar15) {
          do {
            uVar7 = (ulonglong)(*pfVar19 < fVar11) << (uVar6 & 0x3f) | uVar7 |
                    (ulonglong)(pfVar19[-1] < fVar11) << (uVar6 + 1 & 0x3f) |
                    (ulonglong)(pfVar19[-2] < fVar11) << (uVar6 + 2 & 0x3f) |
                    (ulonglong)(pfVar19[-3] < fVar11) << (uVar6 + 3 & 0x3f);
            pfVar19 = pfVar19 + -4;
            uVar6 = uVar6 + 4;
          } while (uVar6 != ((ulonglong)uVar15 & 0x7ffffffc));
          if ((uVar15 & 3) == 0) goto code_r0x810cbed1;
        }
        do {
          uVar7 = (ulonglong)(*pfVar19 < fVar11) << (uVar6 & 0x3f) | uVar7;
          uVar6 = uVar6 + 1;
          pfVar19 = pfVar19 + -1;
          uVar21 = uVar21 - 1;
        } while (uVar21 != 0);
      }
code_r0x810cbed1:
      if (uVar8 != 0) {
code_r0x810cbeda:
        if (uVar7 != 0) goto code_r0x810cbedf;
        pfVar5 = pfVar5 + -uVar15;
        do {
          param1 = pfVar5;
          uVar25 = clz(uVar8);
          uVar10 = (uint)uVar25 ^ 0x3f;
          uVar8 = uVar8 & (-1L << ((ulonglong)uVar10 & 0x3f) ^ 0xffffffffffffffffU);
          pfVar5 = pfVar14 + uVar10;
          if (pfVar5 != param1) {
            fVar17 = *pfVar5;
            *pfVar5 = *param1;
            *param1 = fVar17;
          }
          pfVar5 = param1 + -1;
        } while (uVar8 != 0);
        goto code_r0x810cbffd;
      }
code_r0x810cbf26:
      param1 = pfVar14 + uVar10;
      while (uVar7 != 0) {
        uVar8 = clz(uVar7);
        uVar7 = 0x7fffffffffffffffU >> (uVar8 & 0x3f) & uVar7;
        pfVar14 = pfVar5 + (int)uVar8 + -0x3f;
        if (pfVar14 != param1) {
          fVar17 = *pfVar14;
          *pfVar14 = *param1;
          *param1 = fVar17;
        }
        param1 = param1 + 1;
      }
code_r0x810cbffd:
      pfVar14 = param1 + -1;
      if (pfVar14 != pfVar3) {
        *pfVar3 = *pfVar14;
      }
      *pfVar14 = fVar11;
      if (bVar1) {
code_r0x810cc06b:
        unnamed_function_14491(pfVar3,pfVar14,param3,param4 & 1);
        param4 = 0;
      }
      else {
        iVar16 = unnamed_function_14492(pfVar3,pfVar14);
        iVar9 = unnamed_function_14492(param1,param2);
        if (iVar9 == 0) {
          if (iVar16 == 0) goto code_r0x810cc06b;
        }
        else {
          param1 = pfVar3;
          param2 = pfVar14;
          if (iVar16 != 0) {
            return;
          }
        }
      }
    }
    else {
      if (*pfVar5 <= fVar11) {
        do {
          param1 = param1 + 1;
          if (param2 <= param1) break;
        } while (*param1 <= fVar11);
      }
      else {
        do {
          param1 = param1 + 1;
        } while (*param1 <= fVar11);
      }
      pfVar14 = param2;
      if (param1 < param2) {
        do {
          pfVar14 = pfVar14 + -1;
        } while (fVar11 < *pfVar14);
      }
      if (param1 < pfVar14) {
        fVar17 = *pfVar14;
        fVar18 = *param1;
        do {
          *param1 = fVar17;
          *pfVar14 = fVar18;
          do {
            param1 = param1 + 1;
            fVar18 = *param1;
          } while (fVar18 <= fVar11);
          do {
            pfVar14 = pfVar14 + -1;
            fVar17 = *pfVar14;
          } while (fVar11 < fVar17);
        } while (param1 < pfVar14);
      }
      pfVar14 = param1 + -1;
      if (pfVar14 != pfVar3) {
        *pfVar3 = *pfVar14;
      }
      *pfVar14 = fVar11;
      param4 = 0;
    }
    goto code_r0x810cafe6;
  }
  if (pfVar3 == param2) {
    return;
  }
  iVar16 = (int)param2 - (int)pfVar3 >> 2;
  if (iVar16 < 2) goto code_r0x810cb611;
  iVar9 = iVar16 + ((uint)((int)param2 - (int)pfVar3) >> 2 & 1);
  iVar12 = iVar9 + -1;
  if ((0 < iVar12) && (iVar12 != 1)) {
    uVar15 = iVar9 - 3U >> 1;
    uVar10 = uVar15;
    do {
      if (uVar10 <= uVar15) {
        uVar13 = uVar10 << 1 | 1;
        uVar13 = uVar13 + (pfVar3[uVar13] < pfVar3[uVar10 * 2 + 2]);
        fVar11 = pfVar3[uVar13];
        fVar17 = pfVar3[uVar10];
        uVar20 = uVar10;
        if (fVar17 <= fVar11) {
          do {
            uVar4 = uVar13;
            pfVar3[uVar20] = fVar11;
            if ((int)uVar15 < (int)uVar4) break;
            uVar13 = uVar4 << 1 | 1;
            uVar13 = uVar13 + (pfVar3[uVar13] < pfVar3[uVar4 * 2 + 2]);
            fVar11 = pfVar3[uVar13];
            uVar20 = uVar4;
          } while (fVar17 <= fVar11);
          pfVar3[uVar4] = fVar17;
        }
      }
      bVar1 = 0 < (int)uVar10;
      uVar10 = uVar10 - 1;
    } while (bVar1);
  }
  uVar10 = iVar16 - 2U >> 1;
  fVar11 = pfVar3[uVar10];
  fVar17 = param2[-1];
  pfVar14 = pfVar3 + uVar10;
  pfVar5 = param2 + -1;
  if (fVar11 < fVar17) {
    do {
      pfVar19 = pfVar14;
      *pfVar5 = fVar11;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1 >> 1;
      fVar11 = pfVar3[uVar10];
      pfVar14 = pfVar3 + uVar10;
      pfVar5 = pfVar19;
    } while (fVar11 < fVar17);
    *pfVar19 = fVar17;
  }
code_r0x810cb611:
  if (1 < iVar16) {
    do {
      fVar11 = *pfVar3;
      pfVar14 = pfVar3;
      uVar10 = 0;
      do {
        uVar13 = uVar10 * 2 | 1;
        uVar20 = uVar10 * 2 + 2;
        pfVar5 = pfVar14 + uVar10 + 1;
        uVar15 = uVar13;
        if (((int)uVar20 < iVar16) &&
           (pfVar5 = pfVar14 + uVar10 + 2, uVar15 = uVar20, *pfVar5 <= pfVar14[uVar10 + 1])) {
          pfVar5 = pfVar14 + uVar10 + 1;
          uVar15 = uVar13;
        }
        *pfVar14 = *pfVar5;
        pfVar14 = pfVar5;
        uVar10 = uVar15;
      } while ((int)uVar15 <= (int)(iVar16 - 2U >> 1));
      param2 = param2 + -1;
      if (param2 == pfVar5) {
        *pfVar5 = fVar11;
      }
      else {
        *pfVar5 = *param2;
        *param2 = fVar11;
        iVar9 = (int)pfVar5 + (4 - (int)pfVar3) >> 2;
        if (1 < iVar9) {
          uVar10 = iVar9 - 2U >> 1;
          fVar11 = pfVar3[uVar10];
          fVar17 = *pfVar5;
          pfVar14 = pfVar3 + uVar10;
          if (fVar11 < fVar17) {
            do {
              pfVar19 = pfVar14;
              *pfVar5 = fVar11;
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1 >> 1;
              fVar11 = pfVar3[uVar10];
              pfVar5 = pfVar19;
              pfVar14 = pfVar3 + uVar10;
            } while (fVar11 < fVar17);
            *pfVar19 = fVar17;
          }
        }
      }
      bVar1 = 2 < iVar16;
      iVar16 = iVar16 + -1;
    } while (bVar1);
  }
  return;
code_r0x810cbedf:
  uVar25 = ctz(uVar8);
  fVar17 = pfVar14[(int)uVar25];
  uVar24 = ctz(uVar7);
  pfVar14[(int)uVar25] = pfVar5[-(int)uVar24];
  pfVar5[-(int)uVar24] = fVar17;
  uVar7 = uVar7 - 1 & uVar7;
  uVar8 = uVar8 - 1 & uVar8;
  if (uVar8 == 0) goto code_r0x810cbf26;
  goto code_r0x810cbeda;
}



/* F14492   WASM index 14492  Address 0x810cc08f */

undefined4 unnamed_function_14492(float *param1,float *param2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  iVar6 = 0;
  iVar5 = 0;
  iVar3 = (int)param2 - (int)param1 >> 2;
  if ((iVar3 != 0) && (iVar3 != 1)) {
    if (iVar3 == 2) {
      fVar4 = param2[-1];
      fVar8 = *param1;
      if (fVar4 < fVar8) {
        *param1 = fVar4;
        param2[-1] = fVar8;
        return 1;
      }
    }
    else {
      if (iVar3 == 3) {
        pfVar1 = param2 + -1;
        fVar9 = *pfVar1;
        fVar4 = param1[1];
        fVar8 = fVar9;
        if (fVar9 <= fVar4) {
          fVar8 = fVar4;
        }
        *pfVar1 = fVar8;
        if (fVar9 <= fVar4) {
          fVar4 = fVar9;
        }
        param1[1] = fVar4;
        fVar9 = *param1;
        fVar8 = *pfVar1;
        fVar4 = fVar9;
        if (fVar9 <= fVar8) {
          fVar4 = fVar8;
        }
        *pfVar1 = fVar4;
        fVar4 = param1[1];
        if (fVar9 <= fVar8) {
          fVar8 = fVar9;
        }
        fVar9 = fVar4;
        if (fVar4 <= fVar8) {
          fVar9 = fVar8;
        }
        param1[1] = fVar9;
        fVar9 = *param1;
        if (fVar4 <= fVar8) {
          fVar9 = fVar4;
        }
        *param1 = fVar9;
        return 1;
      }
      if (iVar3 == 4) {
        fVar9 = param1[2];
        fVar4 = *param1;
        fVar8 = fVar9;
        if (fVar9 <= fVar4) {
          fVar8 = fVar4;
        }
        param1[2] = fVar8;
        if (fVar9 <= fVar4) {
          fVar4 = fVar9;
        }
        *param1 = fVar4;
        pfVar1 = param2 + -1;
        fVar9 = *pfVar1;
        fVar4 = param1[1];
        fVar8 = fVar9;
        if (fVar9 <= fVar4) {
          fVar8 = fVar4;
        }
        *pfVar1 = fVar8;
        if (fVar9 <= fVar4) {
          fVar4 = fVar9;
        }
        fVar8 = *param1;
        fVar9 = fVar4;
        if (fVar4 <= fVar8) {
          fVar9 = fVar8;
        }
        param1[1] = fVar9;
        if (fVar4 <= fVar8) {
          fVar8 = fVar4;
        }
        *param1 = fVar8;
        fVar9 = *pfVar1;
        fVar4 = param1[2];
        fVar8 = fVar9;
        if (fVar9 <= fVar4) {
          fVar8 = fVar4;
        }
        *pfVar1 = fVar8;
        if (fVar9 <= fVar4) {
          fVar4 = fVar9;
        }
        fVar8 = param1[1];
        fVar9 = fVar4;
        if (fVar4 <= fVar8) {
          fVar9 = fVar8;
        }
        param1[2] = fVar9;
        if (fVar4 <= fVar8) {
          fVar8 = fVar4;
        }
        param1[1] = fVar8;
        return 1;
      }
      if (iVar3 == 5) {
        fVar9 = param1[1];
        fVar4 = *param1;
        fVar8 = fVar9;
        if (fVar9 <= fVar4) {
          fVar8 = fVar4;
        }
        param1[1] = fVar8;
        if (fVar9 <= fVar4) {
          fVar4 = fVar9;
        }
        *param1 = fVar4;
        pfVar1 = param2 + -1;
        fVar9 = *pfVar1;
        fVar4 = param1[3];
        fVar8 = fVar9;
        if (fVar9 <= fVar4) {
          fVar8 = fVar4;
        }
        *pfVar1 = fVar8;
        if (fVar9 <= fVar4) {
          fVar4 = fVar9;
        }
        param1[3] = fVar4;
        fVar9 = param1[2];
        fVar8 = *pfVar1;
        fVar4 = fVar9;
        if (fVar9 <= fVar8) {
          fVar4 = fVar8;
        }
        *pfVar1 = fVar4;
        fVar4 = param1[3];
        if (fVar9 <= fVar8) {
          fVar8 = fVar9;
        }
        fVar9 = fVar4;
        if (fVar4 <= fVar8) {
          fVar9 = fVar8;
        }
        param1[3] = fVar9;
        fVar9 = param1[2];
        if (fVar4 <= fVar8) {
          fVar9 = fVar4;
        }
        param1[2] = fVar9;
        fVar9 = *pfVar1;
        fVar4 = param1[1];
        fVar8 = fVar9;
        if (fVar9 <= fVar4) {
          fVar8 = fVar4;
        }
        *pfVar1 = fVar8;
        if (fVar9 <= fVar4) {
          fVar4 = fVar9;
        }
        fVar8 = *param1;
        fVar11 = param1[3];
        fVar9 = fVar8;
        if (fVar8 <= fVar11) {
          fVar9 = fVar11;
        }
        fVar10 = fVar4;
        if (fVar4 <= fVar9) {
          fVar10 = fVar9;
        }
        param1[3] = fVar10;
        fVar10 = param1[2];
        if (fVar8 <= fVar11) {
          fVar11 = fVar8;
        }
        if (fVar10 <= fVar11) {
          fVar8 = fVar10;
        }
        *param1 = fVar8;
        if (fVar10 <= fVar11) {
          fVar10 = fVar11;
        }
        if (fVar4 <= fVar9) {
          fVar9 = fVar4;
        }
        fVar8 = fVar10;
        if (fVar10 <= fVar9) {
          fVar8 = fVar9;
        }
        param1[2] = fVar8;
        if (fVar10 <= fVar9) {
          fVar4 = fVar10;
        }
        param1[1] = fVar4;
        return 1;
      }
      fVar4 = *param1;
      fVar11 = param1[2];
      fVar8 = param1[1];
      fVar9 = fVar11;
      if (fVar11 <= fVar8) {
        fVar9 = fVar8;
      }
      fVar10 = fVar4;
      if (fVar4 <= fVar9) {
        fVar10 = fVar9;
      }
      param1[2] = fVar10;
      if (fVar11 <= fVar8) {
        fVar8 = fVar11;
      }
      if (fVar4 <= fVar9) {
        fVar9 = fVar4;
      }
      fVar11 = fVar8;
      if (fVar8 <= fVar9) {
        fVar11 = fVar9;
      }
      param1[1] = fVar11;
      if (fVar8 <= fVar9) {
        fVar4 = fVar8;
      }
      *param1 = fVar4;
      if (param1 + 3 != param2) {
        pfVar1 = param1 + 2;
        pfVar2 = param1 + 3;
        do {
          fVar4 = *pfVar2;
          if (fVar4 < *pfVar1) {
            *pfVar2 = *pfVar1;
            iVar3 = iVar6;
            do {
              fVar8 = *(float *)((int)param1 + iVar3 + 4);
              if (fVar8 <= fVar4) {
                pfVar1 = (float *)((int)param1 + iVar3 + 8);
                break;
              }
              *(float *)((int)param1 + iVar3 + 8) = fVar8;
              iVar3 = iVar3 + -4;
              pfVar1 = param1;
            } while (iVar3 != -8);
            *pfVar1 = fVar4;
            iVar5 = iVar5 + 1;
            if (iVar5 == 8) {
              return (uint)(pfVar2 + 1 == param2);
            }
          }
          iVar6 = iVar6 + 4;
          pfVar7 = pfVar2 + 1;
          pfVar1 = pfVar2;
          pfVar2 = pfVar7;
        } while (pfVar7 != param2);
      }
    }
  }
  return 1;
}



/* F14493_ZNSt3__26__sortIRNS_6__lessIddEEPdEEvT0_S5_T   WASM index 14493  Address 0x810cc437 */

void export::_ZNSt3__26__sortIRNS_6__lessIddEEPdEEvT0_S5_T_(int param1,int param2,undefined4 param3)

{
  int iVar1;
  
  if (param1 != param2) {
    iVar1 = clz(param2 - param1 >> 3);
    unnamed_function_14494(param1,param2,iVar1 << 1 ^ 0x3e,1);
  }
  return;
}



/* F14494   WASM index 14494  Address 0x810cc45b */

/* WARNING: Removing unreachable block (ram,0x810cc998) */
/* WARNING: Removing unreachable block (ram,0x810cc9b4) */
/* WARNING: Removing unreachable block (ram,0x810cc9c6) */
/* WARNING: Removing unreachable block (ram,0x810cc9d8) */
/* WARNING: Removing unreachable block (ram,0x810cc9e8) */
/* WARNING: Removing unreachable block (ram,0x810cc9f8) */
/* WARNING: Removing unreachable block (ram,0x810cc9f9) */
/* WARNING: Removing unreachable block (ram,0x810cca01) */
/* WARNING: Removing unreachable block (ram,0x810cca02) */
/* WARNING: Removing unreachable block (ram,0x810cc9e6) */
/* WARNING: Removing unreachable block (ram,0x810cca05) */
/* WARNING: Removing unreachable block (ram,0x810cca0c) */
/* WARNING: Removing unreachable block (ram,0x810cca14) */
/* WARNING: Removing unreachable block (ram,0x810cca2a) */
/* WARNING: Removing unreachable block (ram,0x810cca4c) */
/* WARNING: Removing unreachable block (ram,0x810cca4a) */
/* WARNING: Removing unreachable block (ram,0x810cca71) */
/* WARNING: Removing unreachable block (ram,0x810cca72) */
/* WARNING: Removing unreachable block (ram,0x810cca7a) */
/* WARNING: Removing unreachable block (ram,0x810cca7b) */
/* WARNING: Removing unreachable block (ram,0x810cca7e) */
/* WARNING: Removing unreachable block (ram,0x810cca84) */
/* WARNING: Removing unreachable block (ram,0x810cca28) */
/* WARNING: Removing unreachable block (ram,0x810cca88) */
/* WARNING: Removing unreachable block (ram,0x810cca0a) */
/* WARNING: Removing unreachable block (ram,0x810cc9d6) */
/* WARNING: Removing unreachable block (ram,0x810cc9c4) */
/* WARNING: Removing unreachable block (ram,0x810cca96) */
/* WARNING: Removing unreachable block (ram,0x810ccaa0) */

void unnamed_function_14494(double *param1,double *param2,int param3,uint param4)

{
  bool bVar1;
  bool bVar2;
  double *pdVar3;
  uint uVar4;
  double *pdVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  double *pdVar13;
  uint uVar14;
  int iVar15;
  double dVar16;
  double *pdVar17;
  uint uVar18;
  double dVar19;
  double dVar20;
  ulonglong uVar21;
  double *pdVar22;
  double dVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  double dVar26;
  
code_r0x810cc479:
  pdVar3 = param1;
  uVar10 = (int)param2 - (int)pdVar3 >> 3;
  if (uVar10 == 0) {
    return;
  }
  if (uVar10 == 1) {
    return;
  }
  if (uVar10 == 2) {
    dVar16 = param2[-1];
    dVar19 = *pdVar3;
    if (dVar19 <= dVar16) {
      return;
    }
    *pdVar3 = dVar16;
    param2[-1] = dVar19;
    return;
  }
  if (uVar10 == 3) {
    pdVar13 = param2 + -1;
    dVar20 = *pdVar13;
    dVar16 = pdVar3[1];
    dVar19 = dVar20;
    if (dVar20 <= dVar16) {
      dVar19 = dVar16;
    }
    *pdVar13 = dVar19;
    if (dVar20 <= dVar16) {
      dVar16 = dVar20;
    }
    pdVar3[1] = dVar16;
    dVar20 = *pdVar3;
    dVar19 = *pdVar13;
    dVar16 = dVar20;
    if (dVar20 <= dVar19) {
      dVar16 = dVar19;
    }
    *pdVar13 = dVar16;
    dVar16 = pdVar3[1];
    if (dVar20 <= dVar19) {
      dVar19 = dVar20;
    }
    dVar20 = dVar16;
    if (dVar16 <= dVar19) {
      dVar20 = dVar19;
    }
    pdVar3[1] = dVar20;
    dVar20 = *pdVar3;
    if (dVar16 <= dVar19) {
      dVar20 = dVar16;
    }
    *pdVar3 = dVar20;
    return;
  }
  if (uVar10 == 4) {
    dVar20 = pdVar3[2];
    dVar16 = *pdVar3;
    dVar19 = dVar20;
    if (dVar20 <= dVar16) {
      dVar19 = dVar16;
    }
    pdVar3[2] = dVar19;
    if (dVar20 <= dVar16) {
      dVar16 = dVar20;
    }
    *pdVar3 = dVar16;
    pdVar13 = param2 + -1;
    dVar20 = *pdVar13;
    dVar16 = pdVar3[1];
    dVar19 = dVar20;
    if (dVar20 <= dVar16) {
      dVar19 = dVar16;
    }
    *pdVar13 = dVar19;
    if (dVar20 <= dVar16) {
      dVar16 = dVar20;
    }
    dVar19 = *pdVar3;
    dVar20 = dVar16;
    if (dVar16 <= dVar19) {
      dVar20 = dVar19;
    }
    pdVar3[1] = dVar20;
    if (dVar16 <= dVar19) {
      dVar19 = dVar16;
    }
    *pdVar3 = dVar19;
    dVar20 = *pdVar13;
    dVar16 = pdVar3[2];
    dVar19 = dVar20;
    if (dVar20 <= dVar16) {
      dVar19 = dVar16;
    }
    *pdVar13 = dVar19;
    if (dVar20 <= dVar16) {
      dVar16 = dVar20;
    }
    dVar19 = pdVar3[1];
    dVar20 = dVar16;
    if (dVar16 <= dVar19) {
      dVar20 = dVar19;
    }
    pdVar3[2] = dVar20;
    if (dVar16 <= dVar19) {
      dVar19 = dVar16;
    }
    pdVar3[1] = dVar19;
    return;
  }
  if (uVar10 == 5) {
    dVar20 = pdVar3[1];
    dVar16 = *pdVar3;
    dVar19 = dVar20;
    if (dVar20 <= dVar16) {
      dVar19 = dVar16;
    }
    pdVar3[1] = dVar19;
    if (dVar20 <= dVar16) {
      dVar16 = dVar20;
    }
    *pdVar3 = dVar16;
    pdVar13 = param2 + -1;
    dVar20 = *pdVar13;
    dVar16 = pdVar3[3];
    dVar19 = dVar20;
    if (dVar20 <= dVar16) {
      dVar19 = dVar16;
    }
    *pdVar13 = dVar19;
    if (dVar20 <= dVar16) {
      dVar16 = dVar20;
    }
    pdVar3[3] = dVar16;
    dVar20 = pdVar3[2];
    dVar19 = *pdVar13;
    dVar16 = dVar20;
    if (dVar20 <= dVar19) {
      dVar16 = dVar19;
    }
    *pdVar13 = dVar16;
    dVar16 = pdVar3[3];
    if (dVar20 <= dVar19) {
      dVar19 = dVar20;
    }
    dVar20 = dVar16;
    if (dVar16 <= dVar19) {
      dVar20 = dVar19;
    }
    pdVar3[3] = dVar20;
    dVar20 = pdVar3[2];
    if (dVar16 <= dVar19) {
      dVar20 = dVar16;
    }
    pdVar3[2] = dVar20;
    dVar20 = *pdVar13;
    dVar16 = pdVar3[1];
    dVar19 = dVar20;
    if (dVar20 <= dVar16) {
      dVar19 = dVar16;
    }
    *pdVar13 = dVar19;
    if (dVar20 <= dVar16) {
      dVar16 = dVar20;
    }
    dVar19 = *pdVar3;
    dVar26 = pdVar3[3];
    dVar20 = dVar19;
    if (dVar19 <= dVar26) {
      dVar20 = dVar26;
    }
    dVar23 = dVar16;
    if (dVar16 <= dVar20) {
      dVar23 = dVar20;
    }
    pdVar3[3] = dVar23;
    dVar23 = pdVar3[2];
    if (dVar19 <= dVar26) {
      dVar26 = dVar19;
    }
    if (dVar23 <= dVar26) {
      dVar19 = dVar23;
    }
    *pdVar3 = dVar19;
    if (dVar23 <= dVar26) {
      dVar23 = dVar26;
    }
    if (dVar16 <= dVar20) {
      dVar20 = dVar16;
    }
    dVar19 = dVar23;
    if (dVar23 <= dVar20) {
      dVar19 = dVar20;
    }
    pdVar3[2] = dVar19;
    if (dVar23 <= dVar20) {
      dVar16 = dVar23;
    }
    pdVar3[1] = dVar16;
    return;
  }
  if ((int)uVar10 < 0x18) {
    pdVar13 = pdVar3 + 1;
    if ((param4 & 1) == 0) {
      if (pdVar3 == param2 || pdVar13 == param2) {
        return;
      }
      do {
        dVar19 = pdVar3[1];
        dVar16 = *pdVar3;
        pdVar3 = pdVar13;
        if (dVar19 < dVar16) {
          do {
            *pdVar3 = dVar16;
            pdVar5 = pdVar3 + -2;
            pdVar3 = pdVar3 + -1;
            dVar16 = *pdVar5;
          } while (dVar19 < dVar16);
          *pdVar3 = dVar19;
        }
        pdVar5 = pdVar13 + 1;
        pdVar3 = pdVar13;
        pdVar13 = pdVar5;
      } while (param2 != pdVar5);
      return;
    }
    if (pdVar3 == param2 || pdVar13 == param2) {
      return;
    }
    iVar15 = 0;
    pdVar5 = pdVar3;
    do {
      dVar16 = pdVar5[1];
      if (dVar16 < *pdVar5) {
        pdVar5[1] = *pdVar5;
        iVar9 = iVar15;
        pdVar17 = pdVar3;
        if (pdVar3 != pdVar5) {
          do {
            pdVar17 = (double *)((int)pdVar3 + iVar9);
            if (pdVar17[-1] <= dVar16) break;
            *pdVar17 = pdVar17[-1];
            iVar9 = iVar9 + -8;
            pdVar17 = pdVar3;
          } while (iVar9 != 0);
        }
        *pdVar17 = dVar16;
      }
      iVar15 = iVar15 + 8;
      pdVar17 = pdVar13 + 1;
      pdVar5 = pdVar13;
      pdVar13 = pdVar17;
      if (param2 == pdVar17) {
        return;
      }
    } while( true );
  }
  if (param3 != 0) {
    pdVar13 = (double *)((int)pdVar3 + (uVar10 & 0x3ffffffe) * 4);
    pdVar5 = param2 + -1;
    dVar16 = *pdVar5;
    if (uVar10 < 0x81) {
      dVar19 = *pdVar3;
      dVar20 = dVar16;
      if (dVar16 <= dVar19) {
        dVar20 = dVar19;
      }
      *pdVar5 = dVar20;
      if (dVar16 <= dVar19) {
        dVar19 = dVar16;
      }
      *pdVar3 = dVar19;
      dVar20 = *pdVar13;
      dVar19 = *pdVar5;
      dVar16 = dVar20;
      if (dVar20 <= dVar19) {
        dVar16 = dVar19;
      }
      *pdVar5 = dVar16;
      dVar16 = *pdVar3;
      if (dVar20 <= dVar19) {
        dVar19 = dVar20;
      }
      dVar20 = *pdVar13;
      if (dVar16 <= dVar19) {
        dVar20 = dVar16;
      }
      *pdVar13 = dVar20;
      dVar20 = *pdVar3;
      if (dVar16 <= dVar19) {
        dVar20 = dVar19;
      }
      *pdVar3 = dVar20;
    }
    else {
      dVar19 = *pdVar13;
      dVar20 = dVar16;
      if (dVar16 <= dVar19) {
        dVar20 = dVar19;
      }
      *pdVar5 = dVar20;
      if (dVar16 <= dVar19) {
        dVar19 = dVar16;
      }
      *pdVar13 = dVar19;
      dVar20 = *pdVar3;
      dVar19 = *pdVar5;
      dVar16 = dVar20;
      if (dVar20 <= dVar19) {
        dVar16 = dVar19;
      }
      *pdVar5 = dVar16;
      dVar16 = *pdVar13;
      if (dVar20 <= dVar19) {
        dVar19 = dVar20;
      }
      dVar20 = *pdVar3;
      if (dVar16 <= dVar19) {
        dVar20 = dVar16;
      }
      *pdVar3 = dVar20;
      dVar20 = *pdVar13;
      if (dVar16 <= dVar19) {
        dVar20 = dVar19;
      }
      *pdVar13 = dVar20;
      pdVar17 = param2 + -2;
      dVar20 = *pdVar17;
      pdVar22 = pdVar13 + -1;
      dVar16 = *pdVar22;
      dVar19 = dVar20;
      if (dVar20 <= dVar16) {
        dVar19 = dVar16;
      }
      *pdVar17 = dVar19;
      if (dVar20 <= dVar16) {
        dVar16 = dVar20;
      }
      *pdVar22 = dVar16;
      dVar20 = pdVar3[1];
      dVar19 = *pdVar17;
      dVar16 = dVar20;
      if (dVar20 <= dVar19) {
        dVar16 = dVar19;
      }
      *pdVar17 = dVar16;
      dVar16 = *pdVar22;
      if (dVar20 <= dVar19) {
        dVar19 = dVar20;
      }
      dVar20 = pdVar3[1];
      if (dVar16 <= dVar19) {
        dVar20 = dVar16;
      }
      pdVar3[1] = dVar20;
      dVar20 = *pdVar22;
      if (dVar16 <= dVar19) {
        dVar20 = dVar19;
      }
      *pdVar22 = dVar20;
      pdVar17 = param2 + -3;
      dVar20 = *pdVar17;
      dVar16 = pdVar13[1];
      dVar19 = dVar20;
      if (dVar20 <= dVar16) {
        dVar19 = dVar16;
      }
      *pdVar17 = dVar19;
      if (dVar20 <= dVar16) {
        dVar16 = dVar20;
      }
      pdVar13[1] = dVar16;
      dVar20 = pdVar3[2];
      dVar19 = *pdVar17;
      dVar16 = dVar20;
      if (dVar20 <= dVar19) {
        dVar16 = dVar19;
      }
      *pdVar17 = dVar16;
      dVar16 = pdVar13[1];
      if (dVar20 <= dVar19) {
        dVar19 = dVar20;
      }
      dVar20 = pdVar3[2];
      if (dVar16 <= dVar19) {
        dVar20 = dVar16;
      }
      pdVar3[2] = dVar20;
      dVar20 = *pdVar22;
      dVar26 = pdVar13[1];
      if (dVar16 <= dVar19) {
        dVar26 = dVar19;
      }
      dVar16 = *pdVar13;
      dVar19 = dVar26;
      if (dVar26 <= dVar16) {
        dVar19 = dVar16;
      }
      dVar23 = dVar20;
      if (dVar20 <= dVar19) {
        dVar23 = dVar19;
      }
      pdVar13[1] = dVar23;
      if (dVar26 <= dVar16) {
        dVar16 = dVar26;
      }
      if (dVar20 <= dVar19) {
        dVar19 = dVar20;
      }
      dVar26 = dVar16;
      if (dVar16 <= dVar19) {
        dVar26 = dVar19;
      }
      *pdVar13 = dVar26;
      if (dVar16 <= dVar19) {
        dVar20 = dVar16;
      }
      *pdVar22 = dVar20;
      dVar16 = *pdVar3;
      *pdVar3 = dVar26;
      *pdVar13 = dVar16;
    }
    param3 = param3 + -1;
    param1 = pdVar3;
    if (((param4 & 1) != 0) || (dVar16 = *pdVar3, pdVar3[-1] < dVar16)) {
      uVar7 = 0;
      uVar8 = 0;
      dVar16 = *pdVar3;
      pdVar13 = pdVar3;
      if (param2[-1] <= dVar16) {
        do {
          pdVar13 = pdVar13 + 1;
          if (param2 <= pdVar13) break;
        } while (*pdVar13 <= dVar16);
      }
      else {
        do {
          pdVar13 = pdVar13 + 1;
        } while (*pdVar13 <= dVar16);
      }
      pdVar5 = param2;
      if (pdVar13 < param2) {
        do {
          pdVar5 = pdVar5 + -1;
        } while (dVar16 < *pdVar5);
      }
      bVar1 = pdVar13 < pdVar5;
      if (bVar1) {
        dVar19 = *pdVar13;
        *pdVar13 = *pdVar5;
        *pdVar5 = dVar19;
        pdVar13 = pdVar13 + 1;
      }
      pdVar5 = pdVar5 + -1;
      if ((int)pdVar5 - (int)pdVar13 < 0x3f1) {
        bVar2 = true;
        iVar15 = (int)pdVar5 - (int)pdVar13 >> 3;
code_r0x810cd1ae:
        uVar10 = (iVar15 + 1) / 2;
        uVar14 = (iVar15 + 1) - uVar10;
code_r0x810cd1be:
        if ((int)uVar10 < 1) {
          uVar8 = 0;
        }
        else {
          uVar21 = (ulonglong)uVar10 & 3;
          uVar6 = 0;
          uVar8 = 0;
          pdVar17 = pdVar13;
          if (3 < uVar10) {
            do {
              uVar8 = (ulonglong)(dVar16 <= *pdVar17) << (uVar6 & 0x3f) | uVar8 |
                      (ulonglong)(dVar16 <= pdVar17[1]) << (uVar6 + 1 & 0x3f) |
                      (ulonglong)(dVar16 <= pdVar17[2]) << (uVar6 + 2 & 0x3f) |
                      (ulonglong)(dVar16 <= pdVar17[3]) << (uVar6 + 3 & 0x3f);
              pdVar17 = pdVar17 + 4;
              uVar6 = uVar6 + 4;
            } while (uVar6 != ((ulonglong)uVar10 & 0x7ffffffc));
            if ((uVar10 & 3) == 0) goto code_r0x810cd297;
          }
          do {
            uVar8 = (ulonglong)(dVar16 <= *pdVar17) << (uVar6 & 0x3f) | uVar8;
            uVar6 = uVar6 + 1;
            pdVar17 = pdVar17 + 1;
            uVar21 = uVar21 - 1;
          } while (uVar21 != 0);
        }
      }
      else {
        do {
          if (uVar8 == 0) {
            uVar8 = 0;
            uVar6 = 0;
            pdVar17 = pdVar13;
            do {
              uVar8 = (ulonglong)(dVar16 <= *pdVar17) << (uVar6 & 0x3f) | uVar8 |
                      (ulonglong)(dVar16 <= pdVar17[1]) << (uVar6 + 1 & 0x3f) |
                      (ulonglong)(dVar16 <= pdVar17[2]) << (uVar6 + 2 & 0x3f) |
                      (ulonglong)(dVar16 <= pdVar17[3]) << (uVar6 + 3 & 0x3f);
              pdVar17 = pdVar17 + 4;
              uVar6 = uVar6 + 4;
            } while (uVar6 != 0x40);
          }
          if (uVar7 == 0) {
            uVar7 = 0;
            uVar6 = 0;
            pdVar17 = pdVar5;
            do {
              uVar7 = (ulonglong)(*pdVar17 < dVar16) << (uVar6 & 0x3f) | uVar7 |
                      (ulonglong)(pdVar17[-1] < dVar16) << (uVar6 + 1 & 0x3f) |
                      (ulonglong)(pdVar17[-2] < dVar16) << (uVar6 + 2 & 0x3f) |
                      (ulonglong)(pdVar17[-3] < dVar16) << (uVar6 + 3 & 0x3f);
              pdVar17 = pdVar17 + -4;
              uVar6 = uVar6 + 4;
            } while (uVar6 != 0x40);
          }
          for (; uVar8 != 0; uVar8 = uVar8 - 1 & uVar8) {
            if (uVar7 == 0) {
              uVar7 = 0;
              iVar15 = -0x40;
              goto code_r0x810cd165;
            }
            uVar25 = ctz(uVar8);
            dVar19 = pdVar13[(int)uVar25];
            uVar24 = ctz(uVar7);
            pdVar13[(int)uVar25] = pdVar5[-(int)uVar24];
            pdVar5[-(int)uVar24] = dVar19;
            uVar7 = uVar7 - 1 & uVar7;
          }
          pdVar13 = pdVar13 + 0x40;
          uVar8 = 0;
          iVar15 = -0x40;
          if (uVar7 != 0) {
            iVar15 = 0;
          }
code_r0x810cd165:
          pdVar5 = pdVar5 + iVar15;
        } while (0x3f0 < (int)pdVar5 - (int)pdVar13);
        bVar2 = uVar7 == 0;
        iVar15 = (int)pdVar5 - (int)pdVar13 >> 3;
        if (uVar7 == 0 && uVar8 == 0) goto code_r0x810cd1ae;
        uVar14 = iVar15 - 0x3f;
        uVar10 = 0x40;
        if (uVar8 == 0) {
          uVar10 = uVar14;
          uVar14 = 0x40;
          goto code_r0x810cd1be;
        }
      }
code_r0x810cd297:
      if ((bVar2) && (0 < (int)uVar14)) {
        uVar21 = (ulonglong)uVar14 & 3;
        uVar6 = 0;
        uVar7 = 0;
        pdVar17 = pdVar5;
        if (3 < uVar14) {
          do {
            uVar7 = (ulonglong)(*pdVar17 < dVar16) << (uVar6 & 0x3f) | uVar7 |
                    (ulonglong)(pdVar17[-1] < dVar16) << (uVar6 + 1 & 0x3f) |
                    (ulonglong)(pdVar17[-2] < dVar16) << (uVar6 + 2 & 0x3f) |
                    (ulonglong)(pdVar17[-3] < dVar16) << (uVar6 + 3 & 0x3f);
            pdVar17 = pdVar17 + -4;
            uVar6 = uVar6 + 4;
          } while (uVar6 != ((ulonglong)uVar14 & 0x7ffffffc));
          if ((uVar14 & 3) == 0) goto code_r0x810cd364;
        }
        do {
          uVar7 = (ulonglong)(*pdVar17 < dVar16) << (uVar6 & 0x3f) | uVar7;
          uVar6 = uVar6 + 1;
          pdVar17 = pdVar17 + -1;
          uVar21 = uVar21 - 1;
        } while (uVar21 != 0);
      }
code_r0x810cd364:
      if (uVar8 != 0) {
code_r0x810cd36d:
        if (uVar7 != 0) goto code_r0x810cd372;
        pdVar5 = pdVar5 + -uVar14;
        do {
          param1 = pdVar5;
          uVar25 = clz(uVar8);
          uVar10 = (uint)uVar25 ^ 0x3f;
          uVar8 = uVar8 & (-1L << ((ulonglong)uVar10 & 0x3f) ^ 0xffffffffffffffffU);
          pdVar5 = pdVar13 + uVar10;
          if (pdVar5 != param1) {
            dVar19 = *pdVar5;
            *pdVar5 = *param1;
            *param1 = dVar19;
          }
          pdVar5 = param1 + -1;
        } while (uVar8 != 0);
        goto code_r0x810cd490;
      }
code_r0x810cd3b9:
      param1 = pdVar13 + uVar10;
      while (uVar7 != 0) {
        uVar8 = clz(uVar7);
        uVar7 = 0x7fffffffffffffffU >> (uVar8 & 0x3f) & uVar7;
        pdVar13 = pdVar5 + (int)uVar8 + -0x3f;
        if (pdVar13 != param1) {
          dVar19 = *pdVar13;
          *pdVar13 = *param1;
          *param1 = dVar19;
        }
        param1 = param1 + 1;
      }
code_r0x810cd490:
      pdVar13 = param1 + -1;
      if (pdVar13 != pdVar3) {
        *pdVar3 = *pdVar13;
      }
      *pdVar13 = dVar16;
      if (bVar1) {
code_r0x810cd4fe:
        unnamed_function_14494(pdVar3,pdVar13,param3,param4 & 1);
        param4 = 0;
      }
      else {
        iVar15 = unnamed_function_14495(pdVar3,pdVar13);
        iVar9 = unnamed_function_14495(param1,param2);
        if (iVar9 == 0) {
          if (iVar15 == 0) goto code_r0x810cd4fe;
        }
        else {
          param1 = pdVar3;
          param2 = pdVar13;
          if (iVar15 != 0) {
            return;
          }
        }
      }
    }
    else {
      if (*pdVar5 <= dVar16) {
        do {
          param1 = param1 + 1;
          if (param2 <= param1) break;
        } while (*param1 <= dVar16);
      }
      else {
        do {
          param1 = param1 + 1;
        } while (*param1 <= dVar16);
      }
      pdVar13 = param2;
      if (param1 < param2) {
        do {
          pdVar13 = pdVar13 + -1;
        } while (dVar16 < *pdVar13);
      }
      if (param1 < pdVar13) {
        dVar19 = *pdVar13;
        dVar20 = *param1;
        do {
          *param1 = dVar19;
          *pdVar13 = dVar20;
          do {
            param1 = param1 + 1;
            dVar20 = *param1;
          } while (dVar20 <= dVar16);
          do {
            pdVar13 = pdVar13 + -1;
            dVar19 = *pdVar13;
          } while (dVar16 < dVar19);
        } while (param1 < pdVar13);
      }
      pdVar13 = param1 + -1;
      if (pdVar13 != pdVar3) {
        *pdVar3 = *pdVar13;
      }
      *pdVar13 = dVar16;
      param4 = 0;
    }
    goto code_r0x810cc479;
  }
  if (pdVar3 == param2) {
    return;
  }
  iVar15 = (int)param2 - (int)pdVar3 >> 3;
  if (iVar15 < 2) goto code_r0x810ccaa4;
  iVar9 = iVar15 + ((uint)((int)param2 - (int)pdVar3) >> 3 & 1);
  iVar11 = iVar9 + -1;
  if ((0 < iVar11) && (iVar11 != 1)) {
    uVar14 = iVar9 - 3U >> 1;
    uVar10 = uVar14;
    do {
      if (uVar10 <= uVar14) {
        uVar12 = uVar10 << 1 | 1;
        uVar12 = uVar12 + (pdVar3[uVar12] < pdVar3[uVar10 * 2 + 2]);
        dVar16 = pdVar3[uVar12];
        dVar19 = pdVar3[uVar10];
        uVar18 = uVar10;
        if (dVar19 <= dVar16) {
          do {
            uVar4 = uVar12;
            pdVar3[uVar18] = dVar16;
            if ((int)uVar14 < (int)uVar4) break;
            uVar12 = uVar4 << 1 | 1;
            uVar12 = uVar12 + (pdVar3[uVar12] < pdVar3[uVar4 * 2 + 2]);
            dVar16 = pdVar3[uVar12];
            uVar18 = uVar4;
          } while (dVar19 <= dVar16);
          pdVar3[uVar4] = dVar19;
        }
      }
      bVar1 = 0 < (int)uVar10;
      uVar10 = uVar10 - 1;
    } while (bVar1);
  }
  uVar10 = iVar15 - 2U >> 1;
  dVar16 = pdVar3[uVar10];
  dVar19 = param2[-1];
  pdVar13 = pdVar3 + uVar10;
  pdVar5 = param2 + -1;
  if (dVar16 < dVar19) {
    do {
      pdVar17 = pdVar13;
      *pdVar5 = dVar16;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1 >> 1;
      dVar16 = pdVar3[uVar10];
      pdVar13 = pdVar3 + uVar10;
      pdVar5 = pdVar17;
    } while (dVar16 < dVar19);
    *pdVar17 = dVar19;
  }
code_r0x810ccaa4:
  if (1 < iVar15) {
    do {
      dVar16 = *pdVar3;
      pdVar13 = pdVar3;
      uVar10 = 0;
      do {
        uVar12 = uVar10 * 2 | 1;
        uVar18 = uVar10 * 2 + 2;
        pdVar5 = pdVar13 + uVar10 + 1;
        uVar14 = uVar12;
        if (((int)uVar18 < iVar15) &&
           (pdVar5 = pdVar13 + uVar10 + 2, uVar14 = uVar18, *pdVar5 <= pdVar13[uVar10 + 1])) {
          pdVar5 = pdVar13 + uVar10 + 1;
          uVar14 = uVar12;
        }
        *pdVar13 = *pdVar5;
        pdVar13 = pdVar5;
        uVar10 = uVar14;
      } while ((int)uVar14 <= (int)(iVar15 - 2U >> 1));
      param2 = param2 + -1;
      if (param2 == pdVar5) {
        *pdVar5 = dVar16;
      }
      else {
        *pdVar5 = *param2;
        *param2 = dVar16;
        iVar9 = (int)pdVar5 + (8 - (int)pdVar3) >> 3;
        if (1 < iVar9) {
          uVar10 = iVar9 - 2U >> 1;
          dVar16 = pdVar3[uVar10];
          dVar19 = *pdVar5;
          pdVar13 = pdVar3 + uVar10;
          if (dVar16 < dVar19) {
            do {
              pdVar17 = pdVar13;
              *pdVar5 = dVar16;
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1 >> 1;
              dVar16 = pdVar3[uVar10];
              pdVar5 = pdVar17;
              pdVar13 = pdVar3 + uVar10;
            } while (dVar16 < dVar19);
            *pdVar17 = dVar19;
          }
        }
      }
      bVar1 = 2 < iVar15;
      iVar15 = iVar15 + -1;
    } while (bVar1);
  }
  return;
code_r0x810cd372:
  uVar25 = ctz(uVar8);
  dVar19 = pdVar13[(int)uVar25];
  uVar24 = ctz(uVar7);
  pdVar13[(int)uVar25] = pdVar5[-(int)uVar24];
  pdVar5[-(int)uVar24] = dVar19;
  uVar7 = uVar7 - 1 & uVar7;
  uVar8 = uVar8 - 1 & uVar8;
  if (uVar8 == 0) goto code_r0x810cd3b9;
  goto code_r0x810cd36d;
}



/* F14495   WASM index 14495  Address 0x810cd522 */

undefined4 unnamed_function_14495(double *param1,double *param2)

{
  double *pdVar1;
  double *pdVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double *pdVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  iVar5 = 0;
  iVar4 = 0;
  iVar3 = (int)param2 - (int)param1 >> 3;
  if ((iVar3 != 0) && (iVar3 != 1)) {
    if (iVar3 == 2) {
      dVar7 = param2[-1];
      dVar8 = *param1;
      if (dVar7 < dVar8) {
        *param1 = dVar7;
        param2[-1] = dVar8;
        return 1;
      }
    }
    else {
      if (iVar3 == 3) {
        pdVar1 = param2 + -1;
        dVar9 = *pdVar1;
        dVar7 = param1[1];
        dVar8 = dVar9;
        if (dVar9 <= dVar7) {
          dVar8 = dVar7;
        }
        *pdVar1 = dVar8;
        if (dVar9 <= dVar7) {
          dVar7 = dVar9;
        }
        param1[1] = dVar7;
        dVar9 = *param1;
        dVar8 = *pdVar1;
        dVar7 = dVar9;
        if (dVar9 <= dVar8) {
          dVar7 = dVar8;
        }
        *pdVar1 = dVar7;
        dVar7 = param1[1];
        if (dVar9 <= dVar8) {
          dVar8 = dVar9;
        }
        dVar9 = dVar7;
        if (dVar7 <= dVar8) {
          dVar9 = dVar8;
        }
        param1[1] = dVar9;
        dVar9 = *param1;
        if (dVar7 <= dVar8) {
          dVar9 = dVar7;
        }
        *param1 = dVar9;
        return 1;
      }
      if (iVar3 == 4) {
        dVar9 = param1[2];
        dVar7 = *param1;
        dVar8 = dVar9;
        if (dVar9 <= dVar7) {
          dVar8 = dVar7;
        }
        param1[2] = dVar8;
        if (dVar9 <= dVar7) {
          dVar7 = dVar9;
        }
        *param1 = dVar7;
        pdVar1 = param2 + -1;
        dVar9 = *pdVar1;
        dVar7 = param1[1];
        dVar8 = dVar9;
        if (dVar9 <= dVar7) {
          dVar8 = dVar7;
        }
        *pdVar1 = dVar8;
        if (dVar9 <= dVar7) {
          dVar7 = dVar9;
        }
        dVar8 = *param1;
        dVar9 = dVar7;
        if (dVar7 <= dVar8) {
          dVar9 = dVar8;
        }
        param1[1] = dVar9;
        if (dVar7 <= dVar8) {
          dVar8 = dVar7;
        }
        *param1 = dVar8;
        dVar9 = *pdVar1;
        dVar7 = param1[2];
        dVar8 = dVar9;
        if (dVar9 <= dVar7) {
          dVar8 = dVar7;
        }
        *pdVar1 = dVar8;
        if (dVar9 <= dVar7) {
          dVar7 = dVar9;
        }
        dVar8 = param1[1];
        dVar9 = dVar7;
        if (dVar7 <= dVar8) {
          dVar9 = dVar8;
        }
        param1[2] = dVar9;
        if (dVar7 <= dVar8) {
          dVar8 = dVar7;
        }
        param1[1] = dVar8;
        return 1;
      }
      if (iVar3 == 5) {
        dVar9 = param1[1];
        dVar7 = *param1;
        dVar8 = dVar9;
        if (dVar9 <= dVar7) {
          dVar8 = dVar7;
        }
        param1[1] = dVar8;
        if (dVar9 <= dVar7) {
          dVar7 = dVar9;
        }
        *param1 = dVar7;
        pdVar1 = param2 + -1;
        dVar9 = *pdVar1;
        dVar7 = param1[3];
        dVar8 = dVar9;
        if (dVar9 <= dVar7) {
          dVar8 = dVar7;
        }
        *pdVar1 = dVar8;
        if (dVar9 <= dVar7) {
          dVar7 = dVar9;
        }
        param1[3] = dVar7;
        dVar9 = param1[2];
        dVar8 = *pdVar1;
        dVar7 = dVar9;
        if (dVar9 <= dVar8) {
          dVar7 = dVar8;
        }
        *pdVar1 = dVar7;
        dVar7 = param1[3];
        if (dVar9 <= dVar8) {
          dVar8 = dVar9;
        }
        dVar9 = dVar7;
        if (dVar7 <= dVar8) {
          dVar9 = dVar8;
        }
        param1[3] = dVar9;
        dVar9 = param1[2];
        if (dVar7 <= dVar8) {
          dVar9 = dVar7;
        }
        param1[2] = dVar9;
        dVar9 = *pdVar1;
        dVar7 = param1[1];
        dVar8 = dVar9;
        if (dVar9 <= dVar7) {
          dVar8 = dVar7;
        }
        *pdVar1 = dVar8;
        if (dVar9 <= dVar7) {
          dVar7 = dVar9;
        }
        dVar8 = *param1;
        dVar11 = param1[3];
        dVar9 = dVar8;
        if (dVar8 <= dVar11) {
          dVar9 = dVar11;
        }
        dVar10 = dVar7;
        if (dVar7 <= dVar9) {
          dVar10 = dVar9;
        }
        param1[3] = dVar10;
        dVar10 = param1[2];
        if (dVar8 <= dVar11) {
          dVar11 = dVar8;
        }
        if (dVar10 <= dVar11) {
          dVar8 = dVar10;
        }
        *param1 = dVar8;
        if (dVar10 <= dVar11) {
          dVar10 = dVar11;
        }
        if (dVar7 <= dVar9) {
          dVar9 = dVar7;
        }
        dVar8 = dVar10;
        if (dVar10 <= dVar9) {
          dVar8 = dVar9;
        }
        param1[2] = dVar8;
        if (dVar10 <= dVar9) {
          dVar7 = dVar10;
        }
        param1[1] = dVar7;
        return 1;
      }
      dVar7 = *param1;
      dVar11 = param1[2];
      dVar8 = param1[1];
      dVar9 = dVar11;
      if (dVar11 <= dVar8) {
        dVar9 = dVar8;
      }
      dVar10 = dVar7;
      if (dVar7 <= dVar9) {
        dVar10 = dVar9;
      }
      param1[2] = dVar10;
      if (dVar11 <= dVar8) {
        dVar8 = dVar11;
      }
      if (dVar7 <= dVar9) {
        dVar9 = dVar7;
      }
      dVar11 = dVar8;
      if (dVar8 <= dVar9) {
        dVar11 = dVar9;
      }
      param1[1] = dVar11;
      if (dVar8 <= dVar9) {
        dVar7 = dVar8;
      }
      *param1 = dVar7;
      if (param1 + 3 != param2) {
        pdVar1 = param1 + 2;
        pdVar2 = param1 + 3;
        do {
          dVar7 = *pdVar2;
          if (dVar7 < *pdVar1) {
            *pdVar2 = *pdVar1;
            iVar3 = iVar5;
            do {
              dVar8 = *(double *)((int)param1 + iVar3 + 8);
              if (dVar8 <= dVar7) {
                pdVar1 = (double *)((int)param1 + iVar3 + 0x10);
                break;
              }
              *(double *)((int)param1 + iVar3 + 0x10) = dVar8;
              iVar3 = iVar3 + -8;
              pdVar1 = param1;
            } while (iVar3 != -0x10);
            *pdVar1 = dVar7;
            iVar4 = iVar4 + 1;
            if (iVar4 == 8) {
              return (uint)(pdVar2 + 1 == param2);
            }
          }
          iVar5 = iVar5 + 8;
          pdVar6 = pdVar2 + 1;
          pdVar1 = pdVar2;
          pdVar2 = pdVar6;
        } while (pdVar6 != param2);
      }
    }
  }
  return 1;
}



/* F14496_ZNSt3__26__sortIRNS_6__lessIeeEEPeEEvT0_S5_T   WASM index 14496  Address 0x810cd8ca */

void export::_ZNSt3__26__sortIRNS_6__lessIeeEEPeEEvT0_S5_T_(int param1,int param2,undefined4 param3)

{
  int iVar1;
  
  if (param1 != param2) {
    iVar1 = clz(param2 - param1 >> 4);
    unnamed_function_14497(param1,param2,iVar1 << 1 ^ 0x3e,1);
  }
  return;
}



/* F14497   WASM index 14497  Address 0x810cd8ee */

/* WARNING: Removing unreachable block (ram,0x810ce0b2) */
/* WARNING: Removing unreachable block (ram,0x810ce0ce) */
/* WARNING: Removing unreachable block (ram,0x810ce0f2) */
/* WARNING: Removing unreachable block (ram,0x810ce112) */
/* WARNING: Removing unreachable block (ram,0x810ce129) */
/* WARNING: Removing unreachable block (ram,0x810ce147) */
/* WARNING: Removing unreachable block (ram,0x810ce148) */
/* WARNING: Removing unreachable block (ram,0x810ce150) */
/* WARNING: Removing unreachable block (ram,0x810ce151) */
/* WARNING: Removing unreachable block (ram,0x810ce159) */
/* WARNING: Removing unreachable block (ram,0x810ce15a) */
/* WARNING: Removing unreachable block (ram,0x810ce127) */
/* WARNING: Removing unreachable block (ram,0x810ce15d) */
/* WARNING: Removing unreachable block (ram,0x810ce16d) */
/* WARNING: Removing unreachable block (ram,0x810ce175) */
/* WARNING: Removing unreachable block (ram,0x810ce192) */
/* WARNING: Removing unreachable block (ram,0x810ce194) */
/* WARNING: Removing unreachable block (ram,0x810ce1b6) */
/* WARNING: Removing unreachable block (ram,0x810ce1b4) */
/* WARNING: Removing unreachable block (ram,0x810ce1f5) */
/* WARNING: Removing unreachable block (ram,0x810ce1f6) */
/* WARNING: Removing unreachable block (ram,0x810ce1fe) */
/* WARNING: Removing unreachable block (ram,0x810ce1ff) */
/* WARNING: Removing unreachable block (ram,0x810ce207) */
/* WARNING: Removing unreachable block (ram,0x810ce209) */
/* WARNING: Removing unreachable block (ram,0x810ce21b) */
/* WARNING: Removing unreachable block (ram,0x810ce217) */
/* WARNING: Removing unreachable block (ram,0x810ce16b) */
/* WARNING: Removing unreachable block (ram,0x810ce110) */
/* WARNING: Removing unreachable block (ram,0x810ce0f0) */
/* WARNING: Removing unreachable block (ram,0x810ce232) */
/* WARNING: Removing unreachable block (ram,0x810ce23c) */

void unnamed_function_14497(undefined8 *param1,undefined8 *param2,int param3,uint param4)

{
  bool bVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 param4_00;
  undefined8 param3_00;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 param3_01;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 param4_01;
  
code_r0x810cd908:
  puVar3 = param2 + -2;
  puVar9 = param2 + -6;
  puVar10 = param2 + -4;
  puVar19 = param1;
code_r0x810cd91f:
  do {
    do {
      param1 = puVar19;
      uVar11 = (int)param2 - (int)param1 >> 4;
      if (uVar11 == 0) {
        return;
      }
      if (uVar11 == 1) {
        return;
      }
      if (uVar11 == 2) {
        uVar16 = param2[-2];
        uVar18 = param2[-1];
        uVar20 = *param1;
        uVar23 = param1[1];
        iVar7 = unnamed_function_14774(uVar16,uVar18,uVar20,uVar23);
        if (-1 < iVar7) {
          return;
        }
        *param1 = uVar16;
        param1[1] = uVar18;
        param2[-2] = uVar20;
        param2[-1] = uVar23;
        return;
      }
      if (uVar11 == 3) {
        uVar16 = param1[2];
        uVar18 = param1[3];
        uVar21 = *param1;
        uVar24 = param1[1];
        iVar7 = unnamed_function_14774(uVar16,uVar18,uVar21,uVar24);
        puVar19 = param2 + -2;
        uVar20 = param2[-1];
        uVar23 = *puVar19;
        if (iVar7 < 0) {
          iVar7 = unnamed_function_14774(uVar23,uVar20,uVar16,uVar18);
          if (iVar7 < 0) {
            *param1 = uVar23;
            param1[1] = uVar20;
          }
          else {
            param1[2] = uVar21;
            *param1 = uVar16;
            param1[3] = uVar24;
            param1[1] = uVar18;
            uVar16 = *puVar19;
            uVar18 = param2[-1];
            iVar7 = unnamed_function_14774(uVar16,uVar18,uVar21,uVar24);
            if (-1 < iVar7) {
              return;
            }
            param1[2] = uVar16;
            param1[3] = uVar18;
          }
          *puVar19 = uVar21;
          param2[-1] = uVar24;
          return;
        }
        iVar7 = unnamed_function_14774(uVar23,uVar20,uVar16,uVar18);
        if (-1 < iVar7) {
          return;
        }
        param1[2] = uVar23;
        param1[3] = uVar20;
        *puVar19 = uVar16;
        param2[-1] = uVar18;
        uVar16 = param1[2];
        uVar18 = param1[3];
        uVar20 = *param1;
        uVar23 = param1[1];
        iVar7 = unnamed_function_14774(uVar16,uVar18,uVar20,uVar23);
        if (-1 < iVar7) {
          return;
        }
        param1[2] = uVar20;
        *param1 = uVar16;
        param1[3] = uVar23;
        param1[1] = uVar18;
        return;
      }
      if (uVar11 == 4) {
        uVar20 = param1[2];
        uVar23 = param1[3];
        uVar22 = *param1;
        uVar25 = param1[1];
        iVar7 = unnamed_function_14774(uVar20,uVar23,uVar22,uVar25);
        uVar21 = param1[5];
        uVar24 = param1[4];
        uVar16 = uVar24;
        uVar18 = uVar21;
        if (iVar7 < 0) {
          iVar7 = unnamed_function_14774(uVar24,uVar21,uVar20,uVar23);
          if (iVar7 < 0) {
            param1[4] = uVar22;
            *param1 = uVar24;
            param1[5] = uVar25;
            param1[1] = uVar21;
            uVar16 = uVar22;
            uVar18 = uVar25;
          }
          else {
            param1[2] = uVar22;
            *param1 = uVar20;
            param1[3] = uVar25;
            param1[1] = uVar23;
            iVar7 = unnamed_function_14774(uVar24,uVar21,uVar22,uVar25);
            if (iVar7 < 0) {
              param1[4] = uVar22;
              param1[2] = uVar24;
              param1[5] = uVar25;
              param1[3] = uVar21;
              uVar16 = uVar22;
              uVar18 = uVar25;
            }
          }
        }
        else {
          iVar7 = unnamed_function_14774(uVar24,uVar21,uVar20,uVar23);
          if (iVar7 < 0) {
            param1[4] = uVar20;
            param1[2] = uVar24;
            param1[5] = uVar23;
            param1[3] = uVar21;
            iVar7 = unnamed_function_14774(uVar24,uVar21,uVar22,uVar25);
            uVar16 = uVar20;
            uVar18 = uVar23;
            if (iVar7 < 0) {
              param1[2] = uVar22;
              *param1 = uVar24;
              param1[3] = uVar25;
              param1[1] = uVar21;
            }
          }
        }
        uVar20 = param2[-2];
        uVar23 = param2[-1];
        iVar7 = unnamed_function_14774(uVar20,uVar23,uVar16,uVar18);
        if (-1 < iVar7) {
          return;
        }
        param1[4] = uVar20;
        param1[5] = uVar23;
        param2[-2] = uVar16;
        param2[-1] = uVar18;
        uVar16 = param1[4];
        uVar18 = param1[5];
        uVar20 = param1[2];
        uVar23 = param1[3];
        iVar7 = unnamed_function_14774(uVar16,uVar18,uVar20,uVar23);
        if (-1 < iVar7) {
          return;
        }
        param1[4] = uVar20;
        param1[2] = uVar16;
        param1[5] = uVar23;
        param1[3] = uVar18;
        uVar20 = *param1;
        uVar23 = param1[1];
        iVar7 = unnamed_function_14774(uVar16,uVar18,uVar20,uVar23);
        if (-1 < iVar7) {
          return;
        }
        param1[2] = uVar20;
        *param1 = uVar16;
        param1[3] = uVar23;
        param1[1] = uVar18;
        return;
      }
      if (uVar11 == 5) {
        uVar21 = param1[2];
        uVar24 = param1[3];
        param3_01 = *param1;
        param4_01 = param1[1];
        iVar7 = unnamed_function_14774(uVar21,uVar24,param3_01,param4_01);
        uVar22 = param1[5];
        uVar25 = param1[4];
        uVar16 = uVar25;
        uVar18 = uVar22;
        uVar20 = uVar24;
        uVar23 = uVar21;
        if (iVar7 < 0) {
          iVar7 = unnamed_function_14774(uVar25,uVar22,uVar21,uVar24);
          if (iVar7 < 0) {
            param1[4] = param3_01;
            *param1 = uVar25;
            param1[5] = param4_01;
            param1[1] = uVar22;
            uVar16 = param3_01;
            uVar18 = param4_01;
            param4_00 = uVar22;
            param3_00 = uVar25;
          }
          else {
            param1[2] = param3_01;
            *param1 = uVar21;
            param1[3] = param4_01;
            param1[1] = uVar24;
            iVar7 = unnamed_function_14774(uVar25,uVar22,param3_01,param4_01);
            uVar20 = param4_01;
            uVar23 = param3_01;
            param4_00 = uVar24;
            param3_00 = uVar21;
            if (iVar7 < 0) {
              param1[4] = param3_01;
              param1[2] = uVar25;
              param1[5] = param4_01;
              param1[3] = uVar22;
              uVar16 = param3_01;
              uVar18 = param4_01;
              uVar20 = uVar22;
              uVar23 = uVar25;
            }
          }
        }
        else {
          iVar7 = unnamed_function_14774(uVar25,uVar22,uVar21,uVar24);
          param4_00 = param4_01;
          param3_00 = param3_01;
          if (iVar7 < 0) {
            param1[4] = uVar21;
            param1[2] = uVar25;
            param1[5] = uVar24;
            param1[3] = uVar22;
            iVar7 = unnamed_function_14774(uVar25,uVar22,param3_01,param4_01);
            uVar16 = uVar21;
            uVar18 = uVar24;
            uVar20 = uVar22;
            uVar23 = uVar25;
            if (iVar7 < 0) {
              param1[2] = param3_01;
              *param1 = uVar25;
              param1[3] = param4_01;
              param1[1] = uVar22;
              uVar20 = param4_01;
              uVar23 = param3_01;
              param4_00 = uVar22;
              param3_00 = uVar25;
            }
          }
        }
        uVar22 = param1[6];
        uVar25 = param1[7];
        iVar7 = unnamed_function_14774(uVar22,uVar25,uVar16,uVar18);
        uVar21 = uVar22;
        uVar24 = uVar25;
        if (iVar7 < 0) {
          param1[6] = uVar16;
          param1[4] = uVar22;
          param1[7] = uVar18;
          param1[5] = uVar25;
          iVar7 = unnamed_function_14774(uVar22,uVar25,uVar23,uVar20);
          uVar21 = uVar16;
          uVar24 = uVar18;
          if (iVar7 < 0) {
            param1[4] = uVar23;
            param1[2] = uVar22;
            param1[5] = uVar20;
            param1[3] = uVar25;
            iVar7 = unnamed_function_14774(uVar22,uVar25,param3_00,param4_00);
            if (iVar7 < 0) {
              param1[2] = param3_00;
              *param1 = uVar22;
              param1[3] = param4_00;
              param1[1] = uVar25;
            }
          }
        }
        uVar16 = param2[-2];
        uVar18 = param2[-1];
        iVar7 = unnamed_function_14774(uVar16,uVar18,uVar21,uVar24);
        if (-1 < iVar7) {
          return;
        }
        param1[6] = uVar16;
        param1[7] = uVar18;
        param2[-2] = uVar21;
        param2[-1] = uVar24;
        uVar16 = param1[6];
        uVar18 = param1[7];
        uVar20 = param1[4];
        uVar23 = param1[5];
        iVar7 = unnamed_function_14774(uVar16,uVar18,uVar20,uVar23);
        if (-1 < iVar7) {
          return;
        }
        param1[6] = uVar20;
        param1[4] = uVar16;
        param1[7] = uVar23;
        param1[5] = uVar18;
        uVar20 = param1[2];
        uVar23 = param1[3];
        iVar7 = unnamed_function_14774(uVar16,uVar18,uVar20,uVar23);
        if (-1 < iVar7) {
          return;
        }
        param1[4] = uVar20;
        param1[2] = uVar16;
        param1[5] = uVar23;
        param1[3] = uVar18;
        uVar20 = *param1;
        uVar23 = param1[1];
        iVar7 = unnamed_function_14774(uVar16,uVar18,uVar20,uVar23);
        if (-1 < iVar7) {
          return;
        }
        param1[2] = uVar20;
        *param1 = uVar16;
        param1[3] = uVar23;
        param1[1] = uVar18;
        return;
      }
      if ((int)uVar11 < 0x18) {
        puVar19 = param1 + 2;
        if ((param4 & 1) == 0) {
          if (param2 == param1 || puVar19 == param2) {
            return;
          }
          do {
            puVar3 = puVar19;
            uVar20 = param1[2];
            uVar23 = param1[3];
            uVar16 = *param1;
            uVar18 = param1[1];
            iVar7 = unnamed_function_14774(uVar20,uVar23,uVar16,uVar18);
            puVar19 = puVar3;
            if (iVar7 < 0) {
              do {
                puVar9 = puVar19;
                *puVar9 = uVar16;
                puVar9[1] = uVar18;
                uVar16 = puVar9[-4];
                uVar18 = puVar9[-3];
                iVar7 = unnamed_function_14774(uVar20,uVar23,uVar16,uVar18);
                puVar19 = puVar9 + -2;
              } while (iVar7 < 0);
              puVar9[-2] = uVar20;
              puVar9[-1] = uVar23;
            }
            puVar19 = puVar3 + 2;
            param1 = puVar3;
          } while (param2 != puVar3 + 2);
          return;
        }
        if (param2 == param1 || puVar19 == param2) {
          return;
        }
        iVar7 = 0;
        puVar3 = param1;
        goto code_r0x810cdd60;
      }
      if (param3 == 0) {
        if (param2 == param1) {
          return;
        }
        iVar7 = (int)param2 - (int)param1 >> 4;
        if (iVar7 < 2) goto code_r0x810ce240;
        iVar8 = iVar7 + ((uint)((int)param2 - (int)param1) >> 4 & 1);
        iVar14 = iVar8 + -1;
        if ((iVar14 < 1) || (iVar14 == 1)) goto code_r0x810ce016;
        uVar12 = iVar8 - 3U >> 1;
        uVar11 = uVar12;
        goto code_r0x810cdeeb;
      }
      puVar19 = param1 + (uVar11 & 0x1ffffffe);
      uVar16 = param2[-1];
      uVar18 = *puVar3;
      if (uVar11 < 0x81) {
        uVar20 = *param1;
        uVar23 = param1[1];
        uVar21 = *puVar19;
        uVar24 = puVar19[1];
        iVar7 = unnamed_function_14774(uVar20,uVar23,uVar21,uVar24);
        if (iVar7 < 0) {
          iVar7 = unnamed_function_14774(uVar18,uVar16,uVar20,uVar23);
          if (iVar7 < 0) {
            *puVar19 = uVar18;
            puVar19[1] = uVar16;
          }
          else {
            *puVar19 = uVar20;
            puVar19[1] = uVar23;
            *param1 = uVar21;
            param1[1] = uVar24;
            uVar16 = *puVar3;
            uVar18 = param2[-1];
            iVar7 = unnamed_function_14774(uVar16,uVar18,uVar21,uVar24);
            if (-1 < iVar7) goto code_r0x810ce9b2;
            *param1 = uVar16;
            param1[1] = uVar18;
          }
          *puVar3 = uVar21;
          param2[-1] = uVar24;
        }
        else {
          iVar7 = unnamed_function_14774(uVar18,uVar16,uVar20,uVar23);
          if (iVar7 < 0) {
            *param1 = uVar18;
            param1[1] = uVar16;
            *puVar3 = uVar20;
            param2[-1] = uVar23;
            uVar16 = *param1;
            uVar18 = param1[1];
            uVar20 = *puVar19;
            uVar23 = puVar19[1];
            iVar7 = unnamed_function_14774(uVar16,uVar18,uVar20,uVar23);
            if (iVar7 < 0) {
              *puVar19 = uVar16;
              puVar19[1] = uVar18;
              *param1 = uVar20;
              param1[1] = uVar23;
            }
          }
        }
      }
      else {
        uVar20 = *puVar19;
        uVar23 = puVar19[1];
        uVar21 = *param1;
        uVar24 = param1[1];
        iVar7 = unnamed_function_14774(uVar20,uVar23,uVar21,uVar24);
        if (iVar7 < 0) {
          iVar7 = unnamed_function_14774(uVar18,uVar16,uVar20,uVar23);
          if (iVar7 < 0) {
            *param1 = uVar18;
            param1[1] = uVar16;
          }
          else {
            *param1 = uVar20;
            param1[1] = uVar23;
            *puVar19 = uVar21;
            puVar19[1] = uVar24;
            uVar16 = *puVar3;
            uVar18 = param2[-1];
            iVar7 = unnamed_function_14774(uVar16,uVar18,uVar21,uVar24);
            if (-1 < iVar7) goto code_r0x810ce51b;
            *puVar19 = uVar16;
            puVar19[1] = uVar18;
          }
          *puVar3 = uVar21;
          param2[-1] = uVar24;
        }
        else {
          iVar7 = unnamed_function_14774(uVar18,uVar16,uVar20,uVar23);
          if (iVar7 < 0) {
            *puVar19 = uVar18;
            puVar19[1] = uVar16;
            *puVar3 = uVar20;
            param2[-1] = uVar23;
            uVar16 = *puVar19;
            uVar18 = puVar19[1];
            uVar20 = *param1;
            uVar23 = param1[1];
            iVar7 = unnamed_function_14774(uVar16,uVar18,uVar20,uVar23);
            if (iVar7 < 0) {
              *param1 = uVar16;
              param1[1] = uVar18;
              *puVar19 = uVar20;
              puVar19[1] = uVar23;
            }
          }
        }
code_r0x810ce51b:
        puVar4 = puVar19 + -2;
        uVar16 = *puVar4;
        uVar23 = puVar19[-1];
        uVar21 = param1[2];
        uVar24 = param1[3];
        iVar7 = unnamed_function_14774(uVar16,uVar23,uVar21,uVar24);
        uVar18 = param2[-3];
        uVar20 = *puVar10;
        if (iVar7 < 0) {
          iVar7 = unnamed_function_14774(uVar20,uVar18,uVar16,uVar23);
          if (iVar7 < 0) {
            param1[2] = uVar20;
            param1[3] = uVar18;
          }
          else {
            param1[2] = uVar16;
            param1[3] = uVar23;
            *puVar4 = uVar21;
            puVar19[-1] = uVar24;
            uVar16 = *puVar10;
            uVar18 = param2[-3];
            iVar7 = unnamed_function_14774(uVar16,uVar18,uVar21,uVar24);
            if (-1 < iVar7) goto code_r0x810ce63e;
            *puVar4 = uVar16;
            puVar19[-1] = uVar18;
          }
          *puVar10 = uVar21;
          param2[-3] = uVar24;
        }
        else {
          iVar7 = unnamed_function_14774(uVar20,uVar18,uVar16,uVar23);
          if (iVar7 < 0) {
            *puVar4 = uVar20;
            puVar19[-1] = uVar18;
            *puVar10 = uVar16;
            param2[-3] = uVar23;
            uVar16 = *puVar4;
            uVar18 = puVar19[-1];
            uVar20 = param1[2];
            uVar23 = param1[3];
            iVar7 = unnamed_function_14774(uVar16,uVar18,uVar20,uVar23);
            if (iVar7 < 0) {
              param1[2] = uVar16;
              param1[3] = uVar18;
              *puVar4 = uVar20;
              puVar19[-1] = uVar23;
            }
          }
        }
code_r0x810ce63e:
        uVar16 = puVar19[2];
        uVar23 = puVar19[3];
        uVar21 = param1[4];
        uVar24 = param1[5];
        iVar7 = unnamed_function_14774(uVar16,uVar23,uVar21,uVar24);
        uVar18 = param2[-5];
        uVar20 = *puVar9;
        if (iVar7 < 0) {
          iVar7 = unnamed_function_14774(uVar20,uVar18,uVar16,uVar23);
          if (iVar7 < 0) {
            param1[4] = uVar20;
            param1[5] = uVar18;
          }
          else {
            param1[4] = uVar16;
            param1[5] = uVar23;
            puVar19[2] = uVar21;
            puVar19[3] = uVar24;
            uVar16 = *puVar9;
            uVar18 = param2[-5];
            iVar7 = unnamed_function_14774(uVar16,uVar18,uVar21,uVar24);
            if (-1 < iVar7) goto code_r0x810ce75c;
            puVar19[2] = uVar16;
            puVar19[3] = uVar18;
          }
          *puVar9 = uVar21;
          param2[-5] = uVar24;
        }
        else {
          iVar7 = unnamed_function_14774(uVar20,uVar18,uVar16,uVar23);
          if (iVar7 < 0) {
            puVar19[2] = uVar20;
            puVar19[3] = uVar18;
            *puVar9 = uVar16;
            param2[-5] = uVar23;
            uVar16 = puVar19[2];
            uVar18 = puVar19[3];
            uVar20 = param1[4];
            uVar23 = param1[5];
            iVar7 = unnamed_function_14774(uVar16,uVar18,uVar20,uVar23);
            if (iVar7 < 0) {
              param1[4] = uVar16;
              param1[5] = uVar18;
              puVar19[2] = uVar20;
              puVar19[3] = uVar23;
            }
          }
        }
code_r0x810ce75c:
        uVar16 = *puVar19;
        uVar18 = puVar19[1];
        uVar21 = *puVar4;
        uVar24 = puVar19[-1];
        iVar7 = unnamed_function_14774(uVar16,uVar18,uVar21,uVar24);
        uVar20 = puVar19[3];
        uVar23 = puVar19[2];
        if (iVar7 < 0) {
          iVar7 = unnamed_function_14774(uVar23,uVar20,uVar16,uVar18);
          if (iVar7 < 0) {
            puVar19[2] = uVar21;
            *puVar4 = uVar23;
            puVar19[3] = uVar24;
            puVar19[-1] = uVar20;
          }
          else {
            *puVar19 = uVar21;
            *puVar4 = uVar16;
            puVar19[1] = uVar24;
            puVar19[-1] = uVar18;
            iVar7 = unnamed_function_14774(uVar23,uVar20,uVar21,uVar24);
            uVar16 = uVar21;
            uVar18 = uVar24;
            if (iVar7 < 0) {
              puVar19[2] = uVar21;
              *puVar19 = uVar23;
              puVar19[3] = uVar24;
              puVar19[1] = uVar20;
              uVar16 = uVar23;
              uVar18 = uVar20;
            }
          }
        }
        else {
          iVar7 = unnamed_function_14774(uVar23,uVar20,uVar16,uVar18);
          if (iVar7 < 0) {
            puVar19[2] = uVar16;
            *puVar19 = uVar23;
            puVar19[3] = uVar18;
            puVar19[1] = uVar20;
            iVar7 = unnamed_function_14774(uVar23,uVar20,uVar21,uVar24);
            uVar16 = uVar23;
            uVar18 = uVar20;
            if (iVar7 < 0) {
              *puVar19 = uVar21;
              *puVar4 = uVar23;
              puVar19[1] = uVar24;
              puVar19[-1] = uVar20;
              uVar16 = uVar21;
              uVar18 = uVar24;
            }
          }
        }
        uVar20 = *param1;
        *param1 = uVar16;
        uVar16 = param1[1];
        param1[1] = uVar18;
        *puVar19 = uVar20;
        puVar19[1] = uVar16;
      }
code_r0x810ce9b2:
      param3 = param3 + -1;
      uVar16 = param1[1];
      uVar18 = *param1;
      if (((param4 & 1) == 0) &&
         (iVar7 = unnamed_function_14774(param1[-2],param1[-1],uVar18,uVar16), -1 < iVar7)) {
        iVar7 = unnamed_function_14774(uVar18,uVar16,*puVar3,param2[-1]);
        puVar19 = param1;
        puVar4 = param1;
        if (iVar7 < 0) goto code_r0x810cea39;
        goto code_r0x810cea09;
      }
      iVar7 = 0;
      do {
        iVar14 = iVar7 + 0x10;
        uVar23 = *(undefined8 *)((int)param1 + iVar7 + 0x10);
        uVar20 = *(undefined8 *)((int)param1 + iVar7 + 0x18);
        iVar8 = unnamed_function_14774(uVar23,uVar20,uVar18,uVar16);
        iVar7 = iVar14;
      } while (iVar8 < 0);
      puVar15 = (undefined8 *)(iVar14 + (int)param1);
      puVar19 = param2;
      puVar4 = param2;
      if (iVar14 == 0x10) {
        do {
          if (puVar4 <= puVar15) break;
          puVar19 = puVar4 + -2;
          iVar7 = unnamed_function_14774(*puVar19,puVar4[-1],uVar18,uVar16);
          puVar4 = puVar19;
        } while (-1 < iVar7);
      }
      else {
        do {
          puVar4 = puVar19 + -2;
          iVar7 = unnamed_function_14774(*puVar4,puVar19[-1],uVar18,uVar16);
          puVar19 = puVar4;
        } while (-1 < iVar7);
      }
      puVar19 = puVar15;
      if (puVar15 < puVar4) {
        uVar24 = puVar4[1];
        uVar21 = *puVar4;
        puVar5 = puVar4;
        do {
          *puVar19 = uVar21;
          puVar19[1] = uVar24;
          *puVar5 = uVar23;
          puVar5[1] = uVar20;
          do {
            puVar6 = puVar19 + 3;
            puVar19 = puVar19 + 2;
            uVar23 = *puVar19;
            uVar20 = *puVar6;
            iVar7 = unnamed_function_14774(uVar23,uVar20,uVar18,uVar16);
            puVar6 = puVar5;
          } while (iVar7 < 0);
          do {
            puVar5 = puVar6 + -2;
            uVar21 = *puVar5;
            uVar24 = puVar6[-1];
            iVar7 = unnamed_function_14774(uVar21,uVar24,uVar18,uVar16);
            puVar6 = puVar5;
          } while (-1 < iVar7);
        } while (puVar19 < puVar5);
      }
      puVar5 = puVar19 + -2;
      if (puVar5 != param1) {
        *param1 = *puVar5;
        param1[1] = puVar19[-1];
      }
      *puVar5 = uVar18;
      puVar19[-1] = uVar16;
      if (puVar15 < puVar4) break;
      iVar7 = unnamed_function_14498(param1,puVar5);
      iVar8 = unnamed_function_14498(puVar19,param2);
      if (iVar8 != 0) {
        param2 = puVar5;
        if (iVar7 != 0) {
          return;
        }
        goto code_r0x810cd908;
      }
    } while (iVar7 != 0);
    unnamed_function_14497(param1,puVar5,param3,param4 & 1);
    param4 = 0;
  } while( true );
code_r0x810cdd60:
  puVar9 = puVar19;
  uVar16 = puVar3[2];
  uVar18 = puVar3[3];
  uVar20 = *puVar3;
  uVar23 = puVar3[1];
  iVar8 = unnamed_function_14774(uVar16,uVar18,uVar20,uVar23);
  if (iVar8 < 0) {
    puVar3[2] = uVar20;
    puVar3[3] = uVar23;
    puVar19 = param1;
    iVar8 = iVar7;
    if (puVar3 != param1) {
      do {
        puVar19 = (undefined8 *)((int)param1 + iVar8);
        uVar20 = puVar19[-2];
        uVar23 = puVar19[-1];
        iVar14 = unnamed_function_14774(uVar16,uVar18,uVar20,uVar23);
        if (-1 < iVar14) break;
        *puVar19 = uVar20;
        puVar19[1] = uVar23;
        iVar8 = iVar8 + -0x10;
        puVar19 = param1;
      } while (iVar8 != 0);
    }
    *puVar19 = uVar16;
    puVar19[1] = uVar18;
  }
  iVar7 = iVar7 + 0x10;
  puVar19 = puVar9 + 2;
  puVar3 = puVar9;
  if (param2 == puVar19) {
    return;
  }
  goto code_r0x810cdd60;
  while (iVar7 = unnamed_function_14774(uVar18,uVar16,*puVar19,puVar4[3]), puVar4 = puVar19,
        -1 < iVar7) {
code_r0x810cea09:
    puVar19 = puVar4 + 2;
    if (param2 <= puVar19) break;
  }
code_r0x810cea5d:
  puVar4 = param2;
  puVar15 = param2;
  if (puVar19 < param2) {
    do {
      puVar4 = puVar15 + -2;
      iVar7 = unnamed_function_14774(uVar18,uVar16,*puVar4,puVar15[-1]);
      puVar15 = puVar4;
    } while (iVar7 < 0);
  }
  if (puVar19 < puVar4) {
    uVar24 = puVar4[1];
    uVar21 = *puVar4;
    uVar23 = puVar19[1];
    uVar20 = *puVar19;
    do {
      *puVar19 = uVar21;
      puVar19[1] = uVar24;
      *puVar4 = uVar20;
      puVar4[1] = uVar23;
      do {
        puVar15 = puVar19 + 3;
        puVar19 = puVar19 + 2;
        uVar20 = *puVar19;
        uVar23 = *puVar15;
        iVar7 = unnamed_function_14774(uVar18,uVar16,uVar20,uVar23);
        puVar15 = puVar4;
      } while (-1 < iVar7);
      do {
        puVar4 = puVar15 + -2;
        uVar21 = *puVar4;
        uVar24 = puVar15[-1];
        iVar7 = unnamed_function_14774(uVar18,uVar16,uVar21,uVar24);
        puVar15 = puVar4;
      } while (iVar7 < 0);
    } while (puVar19 < puVar4);
  }
  puVar4 = puVar19 + -2;
  if (puVar4 != param1) {
    *param1 = *puVar4;
    param1[1] = puVar19[-1];
  }
  *puVar4 = uVar18;
  puVar19[-1] = uVar16;
  param4 = 0;
  goto code_r0x810cd91f;
code_r0x810cea39:
  do {
    puVar4 = puVar19 + 3;
    puVar19 = puVar19 + 2;
    iVar7 = unnamed_function_14774(uVar18,uVar16,*puVar19,*puVar4);
  } while (-1 < iVar7);
  goto code_r0x810cea5d;
code_r0x810cdeeb:
  do {
    if (uVar11 <= uVar12) {
      uVar13 = uVar11 << 1 | 1;
      iVar8 = unnamed_function_14774
                        (param1[uVar13 * 2],(param1 + uVar13 * 2)[1],param1[uVar11 * 4 + 4],
                         param1[uVar11 * 4 + 5]);
      uVar13 = (iVar8 < 0) + uVar13;
      uVar18 = param1[uVar13 * 2];
      uVar16 = (param1 + uVar13 * 2)[1];
      uVar20 = param1[uVar11 * 2];
      uVar23 = (param1 + uVar11 * 2)[1];
      iVar8 = unnamed_function_14774(uVar18,uVar16,uVar20,uVar23);
      uVar17 = uVar11;
      if (-1 < iVar8) {
        do {
          uVar2 = uVar13;
          (param1 + uVar17 * 2)[1] = uVar16;
          param1[uVar17 * 2] = uVar18;
          if ((int)uVar12 < (int)uVar2) break;
          uVar13 = uVar2 << 1 | 1;
          iVar8 = unnamed_function_14774
                            (param1[uVar13 * 2],(param1 + uVar13 * 2)[1],param1[uVar2 * 4 + 4],
                             param1[uVar2 * 4 + 5]);
          uVar13 = (iVar8 < 0) + uVar13;
          uVar18 = param1[uVar13 * 2];
          uVar16 = (param1 + uVar13 * 2)[1];
          iVar8 = unnamed_function_14774(uVar18,uVar16,uVar20,uVar23);
          uVar17 = uVar2;
        } while (-1 < iVar8);
        (param1 + uVar2 * 2)[1] = uVar23;
        param1[uVar2 * 2] = uVar20;
      }
    }
    bVar1 = 0 < (int)uVar11;
    uVar11 = uVar11 - 1;
  } while (bVar1);
code_r0x810ce016:
  uVar11 = iVar7 - 2U >> 1;
  puVar19 = param1 + uVar11 * 2;
  uVar18 = *puVar19;
  uVar16 = puVar19[1];
  uVar20 = param2[-2];
  uVar23 = param2[-1];
  iVar8 = unnamed_function_14774(uVar18,uVar16,uVar20,uVar23);
  puVar3 = param2 + -2;
  if (iVar8 < 0) {
    do {
      puVar9 = puVar19;
      *puVar3 = uVar18;
      puVar3[1] = uVar16;
      if (uVar11 == 0) break;
      uVar11 = uVar11 - 1 >> 1;
      puVar19 = param1 + uVar11 * 2;
      uVar18 = *puVar19;
      uVar16 = puVar19[1];
      iVar8 = unnamed_function_14774(uVar18,uVar16,uVar20,uVar23);
      puVar3 = puVar9;
    } while (iVar8 < 0);
    *puVar9 = uVar20;
    puVar9[1] = uVar23;
  }
code_r0x810ce240:
  if (1 < iVar7) {
    do {
      uVar16 = param1[1];
      uVar18 = *param1;
      uVar11 = 0;
      puVar19 = param1;
      do {
        uVar13 = uVar11 * 2 | 1;
        uVar17 = uVar11 * 2 + 2;
        uVar12 = uVar13;
        puVar3 = puVar19 + uVar11 * 2 + 2;
        if ((int)uVar17 < iVar7) {
          puVar3 = puVar19 + uVar11 * 2 + 4;
          iVar8 = unnamed_function_14774
                            (puVar19[uVar11 * 2 + 2],puVar19[uVar11 * 2 + 3],*puVar3,
                             puVar19[uVar11 * 2 + 5]);
          uVar12 = uVar17;
          if (-1 < iVar8) {
            uVar12 = uVar13;
            puVar3 = puVar19 + uVar11 * 2 + 2;
          }
        }
        *puVar19 = *puVar3;
        puVar19[1] = puVar3[1];
        uVar11 = uVar12;
        puVar19 = puVar3;
      } while ((int)uVar12 <= (int)(iVar7 - 2U >> 1));
      puVar19 = param2 + -2;
      if (puVar19 == puVar3) {
        *puVar3 = uVar18;
        puVar3[1] = uVar16;
      }
      else {
        *puVar3 = *puVar19;
        puVar3[1] = param2[-1];
        *puVar19 = uVar18;
        param2[-1] = uVar16;
        iVar8 = (int)puVar3 + (0x10 - (int)param1) >> 4;
        if (1 < iVar8) {
          uVar11 = iVar8 - 2U >> 1;
          puVar9 = param1 + uVar11 * 2;
          uVar18 = *puVar9;
          uVar16 = puVar9[1];
          uVar20 = *puVar3;
          uVar23 = puVar3[1];
          iVar8 = unnamed_function_14774(uVar18,uVar16,uVar20,uVar23);
          if (iVar8 < 0) {
            do {
              puVar10 = puVar9;
              *puVar3 = uVar18;
              puVar3[1] = uVar16;
              if (uVar11 == 0) break;
              uVar11 = uVar11 - 1 >> 1;
              puVar9 = param1 + uVar11 * 2;
              uVar18 = *puVar9;
              uVar16 = puVar9[1];
              iVar8 = unnamed_function_14774(uVar18,uVar16,uVar20,uVar23);
              puVar3 = puVar10;
            } while (iVar8 < 0);
            *puVar10 = uVar20;
            puVar10[1] = uVar23;
          }
        }
      }
      bVar1 = 2 < iVar7;
      iVar7 = iVar7 + -1;
      param2 = puVar19;
    } while (bVar1);
  }
  return;
}



/* F14498   WASM index 14498  Address 0x810cef56 */

undefined4 unnamed_function_14498(undefined8 *param1,undefined8 *param2)

{
  undefined8 param4;
  undefined8 param3;
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  iVar3 = 0;
  iVar6 = 0;
  iVar5 = (int)param2 - (int)param1 >> 4;
  if ((iVar5 != 0) && (iVar5 != 1)) {
    if (iVar5 == 2) {
      uVar8 = param2[-2];
      uVar9 = param2[-1];
      uVar10 = *param1;
      uVar13 = param1[1];
      iVar3 = unnamed_function_14774(uVar8,uVar9,uVar10,uVar13);
      if (-1 < iVar3) {
        return 1;
      }
      *param1 = uVar8;
      param1[1] = uVar9;
      param2[-2] = uVar10;
      param2[-1] = uVar13;
      return 1;
    }
    if (iVar5 == 3) {
      uVar8 = param1[2];
      uVar9 = param1[3];
      uVar11 = *param1;
      uVar14 = param1[1];
      iVar3 = unnamed_function_14774(uVar8,uVar9,uVar11,uVar14);
      puVar1 = param2 + -2;
      uVar10 = param2[-1];
      uVar13 = *puVar1;
      if (iVar3 < 0) {
        iVar3 = unnamed_function_14774(uVar13,uVar10,uVar8,uVar9);
        if (iVar3 < 0) {
          *param1 = uVar13;
          param1[1] = uVar10;
        }
        else {
          param1[2] = uVar11;
          *param1 = uVar8;
          param1[3] = uVar14;
          param1[1] = uVar9;
          uVar8 = *puVar1;
          uVar9 = param2[-1];
          iVar3 = unnamed_function_14774(uVar8,uVar9,uVar11,uVar14);
          if (-1 < iVar3) {
            return 1;
          }
          param1[2] = uVar8;
          param1[3] = uVar9;
        }
        *puVar1 = uVar11;
        param2[-1] = uVar14;
        return 1;
      }
      iVar3 = unnamed_function_14774(uVar13,uVar10,uVar8,uVar9);
      if (-1 < iVar3) {
        return 1;
      }
      param1[2] = uVar13;
      param1[3] = uVar10;
      *puVar1 = uVar8;
      param2[-1] = uVar9;
      uVar8 = param1[2];
      uVar9 = param1[3];
      uVar10 = *param1;
      uVar13 = param1[1];
      iVar3 = unnamed_function_14774(uVar8,uVar9,uVar10,uVar13);
    }
    else {
      if (iVar5 == 4) {
        uVar10 = param1[2];
        uVar13 = param1[3];
        uVar12 = *param1;
        uVar15 = param1[1];
        iVar3 = unnamed_function_14774(uVar10,uVar13,uVar12,uVar15);
        uVar11 = param1[5];
        uVar14 = param1[4];
        uVar8 = uVar14;
        uVar9 = uVar11;
        if (iVar3 < 0) {
          iVar3 = unnamed_function_14774(uVar14,uVar11,uVar10,uVar13);
          if (iVar3 < 0) {
            param1[4] = uVar12;
            *param1 = uVar14;
            param1[5] = uVar15;
            param1[1] = uVar11;
            uVar8 = uVar12;
            uVar9 = uVar15;
          }
          else {
            param1[2] = uVar12;
            *param1 = uVar10;
            param1[3] = uVar15;
            param1[1] = uVar13;
            iVar3 = unnamed_function_14774(uVar14,uVar11,uVar12,uVar15);
            if (iVar3 < 0) {
              param1[4] = uVar12;
              param1[2] = uVar14;
              param1[5] = uVar15;
              param1[3] = uVar11;
              uVar8 = uVar12;
              uVar9 = uVar15;
            }
          }
        }
        else {
          iVar3 = unnamed_function_14774(uVar14,uVar11,uVar10,uVar13);
          if (iVar3 < 0) {
            param1[4] = uVar10;
            param1[2] = uVar14;
            param1[5] = uVar13;
            param1[3] = uVar11;
            iVar3 = unnamed_function_14774(uVar14,uVar11,uVar12,uVar15);
            uVar8 = uVar10;
            uVar9 = uVar13;
            if (iVar3 < 0) {
              param1[2] = uVar12;
              *param1 = uVar14;
              param1[3] = uVar15;
              param1[1] = uVar11;
            }
          }
        }
        uVar10 = param2[-2];
        uVar13 = param2[-1];
        iVar3 = unnamed_function_14774(uVar10,uVar13,uVar8,uVar9);
        if (-1 < iVar3) {
          return 1;
        }
        param1[4] = uVar10;
        param1[5] = uVar13;
        param2[-2] = uVar8;
        param2[-1] = uVar9;
        uVar8 = param1[4];
        uVar9 = param1[5];
        uVar10 = param1[2];
        uVar13 = param1[3];
        iVar3 = unnamed_function_14774(uVar8,uVar9,uVar10,uVar13);
        if (-1 < iVar3) {
          return 1;
        }
        param1[4] = uVar10;
        param1[2] = uVar8;
        param1[5] = uVar13;
        param1[3] = uVar9;
        uVar10 = *param1;
        uVar13 = param1[1];
        iVar3 = unnamed_function_14774(uVar8,uVar9,uVar10,uVar13);
        if (-1 < iVar3) {
          return 1;
        }
        goto code_r0x810cf765;
      }
      if (iVar5 != 5) {
        uVar8 = param1[2];
        uVar13 = param1[3];
        uVar11 = *param1;
        uVar14 = param1[1];
        iVar5 = unnamed_function_14774(uVar8,uVar13,uVar11,uVar14);
        uVar9 = param1[5];
        uVar10 = param1[4];
        if (iVar5 < 0) {
          iVar5 = unnamed_function_14774(uVar10,uVar9,uVar8,uVar13);
          if (iVar5 < 0) {
            param1[4] = uVar11;
            *param1 = uVar10;
            param1[5] = uVar14;
            param1[1] = uVar9;
          }
          else {
            param1[2] = uVar11;
            *param1 = uVar8;
            param1[3] = uVar14;
            param1[1] = uVar13;
            iVar5 = unnamed_function_14774(uVar10,uVar9,uVar11,uVar14);
            if (iVar5 < 0) {
              param1[4] = uVar11;
              param1[2] = uVar10;
              param1[5] = uVar14;
              param1[3] = uVar9;
            }
          }
        }
        else {
          iVar5 = unnamed_function_14774(uVar10,uVar9,uVar8,uVar13);
          if (iVar5 < 0) {
            param1[4] = uVar8;
            param1[2] = uVar10;
            param1[5] = uVar13;
            param1[3] = uVar9;
            iVar5 = unnamed_function_14774(uVar10,uVar9,uVar11,uVar14);
            if (iVar5 < 0) {
              param1[2] = uVar11;
              *param1 = uVar10;
              param1[3] = uVar14;
              param1[1] = uVar9;
            }
          }
        }
        if (param1 + 6 == param2) {
          return 1;
        }
        puVar1 = param1 + 4;
        puVar2 = param1 + 6;
        do {
          uVar8 = *puVar2;
          uVar9 = puVar2[1];
          uVar10 = *puVar1;
          uVar13 = puVar1[1];
          iVar5 = unnamed_function_14774(uVar8,uVar9,uVar10,uVar13);
          if (iVar5 < 0) {
            *puVar2 = uVar10;
            puVar2[1] = uVar13;
            iVar5 = iVar3;
            do {
              uVar10 = *(undefined8 *)((int)param1 + iVar5 + 0x10);
              uVar13 = *(undefined8 *)((int)param1 + iVar5 + 0x18);
              iVar4 = unnamed_function_14774(uVar8,uVar9,uVar10,uVar13);
              if (-1 < iVar4) {
                puVar1 = (undefined8 *)((int)param1 + iVar5 + 0x20);
                break;
              }
              *(undefined8 *)((int)param1 + iVar5 + 0x28) = uVar13;
              *(undefined8 *)((int)param1 + iVar5 + 0x20) = uVar10;
              iVar5 = iVar5 + -0x10;
              puVar1 = param1;
            } while (iVar5 != -0x20);
            *puVar1 = uVar8;
            puVar1[1] = uVar9;
            iVar6 = iVar6 + 1;
            if (iVar6 == 8) {
              return (uint)(puVar2 + 2 == param2);
            }
          }
          iVar3 = iVar3 + 0x10;
          puVar7 = puVar2 + 2;
          puVar1 = puVar2;
          puVar2 = puVar7;
          if (puVar7 == param2) {
            return 1;
          }
        } while( true );
      }
      uVar10 = param1[2];
      uVar13 = param1[3];
      uVar12 = *param1;
      uVar15 = param1[1];
      iVar3 = unnamed_function_14774(uVar10,uVar13,uVar12,uVar15);
      uVar11 = param1[5];
      uVar14 = param1[4];
      uVar8 = uVar14;
      uVar9 = uVar11;
      if (iVar3 < 0) {
        iVar3 = unnamed_function_14774(uVar14,uVar11,uVar10,uVar13);
        if (iVar3 < 0) {
          param1[4] = uVar12;
          *param1 = uVar14;
          param1[5] = uVar15;
          param1[1] = uVar11;
          uVar8 = uVar12;
          uVar9 = uVar15;
          param4 = uVar11;
          param3 = uVar14;
        }
        else {
          param1[2] = uVar12;
          *param1 = uVar10;
          param1[3] = uVar15;
          param1[1] = uVar13;
          iVar3 = unnamed_function_14774(uVar14,uVar11,uVar12,uVar15);
          param4 = uVar13;
          param3 = uVar10;
          uVar10 = uVar12;
          uVar13 = uVar15;
          if (iVar3 < 0) {
            param1[4] = uVar12;
            param1[2] = uVar14;
            param1[5] = uVar15;
            param1[3] = uVar11;
            uVar8 = uVar12;
            uVar9 = uVar15;
            uVar10 = uVar14;
            uVar13 = uVar11;
          }
        }
      }
      else {
        iVar3 = unnamed_function_14774(uVar14,uVar11,uVar10,uVar13);
        param4 = uVar15;
        param3 = uVar12;
        if (iVar3 < 0) {
          param1[4] = uVar10;
          param1[2] = uVar14;
          param1[5] = uVar13;
          param1[3] = uVar11;
          iVar3 = unnamed_function_14774(uVar14,uVar11,uVar12,uVar15);
          uVar8 = uVar10;
          uVar9 = uVar13;
          uVar10 = uVar14;
          uVar13 = uVar11;
          if (iVar3 < 0) {
            param1[2] = uVar12;
            *param1 = uVar14;
            param1[3] = uVar15;
            param1[1] = uVar11;
            param4 = uVar11;
            param3 = uVar14;
            uVar10 = uVar12;
            uVar13 = uVar15;
          }
        }
      }
      uVar12 = param1[6];
      uVar15 = param1[7];
      iVar3 = unnamed_function_14774(uVar12,uVar15,uVar8,uVar9);
      uVar11 = uVar12;
      uVar14 = uVar15;
      if (iVar3 < 0) {
        param1[6] = uVar8;
        param1[4] = uVar12;
        param1[7] = uVar9;
        param1[5] = uVar15;
        iVar3 = unnamed_function_14774(uVar12,uVar15,uVar10,uVar13);
        uVar11 = uVar8;
        uVar14 = uVar9;
        if (iVar3 < 0) {
          param1[4] = uVar10;
          param1[2] = uVar12;
          param1[5] = uVar13;
          param1[3] = uVar15;
          iVar3 = unnamed_function_14774(uVar12,uVar15,param3,param4);
          if (iVar3 < 0) {
            param1[2] = param3;
            *param1 = uVar12;
            param1[3] = param4;
            param1[1] = uVar15;
          }
        }
      }
      uVar8 = param2[-2];
      uVar9 = param2[-1];
      iVar3 = unnamed_function_14774(uVar8,uVar9,uVar11,uVar14);
      if (-1 < iVar3) {
        return 1;
      }
      param1[6] = uVar8;
      param1[7] = uVar9;
      param2[-2] = uVar11;
      param2[-1] = uVar14;
      uVar8 = param1[6];
      uVar9 = param1[7];
      uVar10 = param1[4];
      uVar13 = param1[5];
      iVar3 = unnamed_function_14774(uVar8,uVar9,uVar10,uVar13);
      if (-1 < iVar3) {
        return 1;
      }
      param1[6] = uVar10;
      param1[4] = uVar8;
      param1[7] = uVar13;
      param1[5] = uVar9;
      uVar10 = param1[2];
      uVar13 = param1[3];
      iVar3 = unnamed_function_14774(uVar8,uVar9,uVar10,uVar13);
      if (-1 < iVar3) {
        return 1;
      }
      param1[4] = uVar10;
      param1[2] = uVar8;
      param1[5] = uVar13;
      param1[3] = uVar9;
      uVar10 = *param1;
      uVar13 = param1[1];
      iVar3 = unnamed_function_14774(uVar8,uVar9,uVar10,uVar13);
    }
    if (iVar3 < 0) {
code_r0x810cf765:
      param1[2] = uVar10;
      *param1 = uVar8;
      param1[3] = uVar13;
      param1[1] = uVar9;
      return 1;
    }
  }
  return 1;
}



/* F14499_ZNKSt3__217bad_function_call4whatEv   WASM index 14499  Address 0x810cf785 */

undefined4 export::_ZNKSt3__217bad_function_call4whatEv(undefined4 param1)

{
  return 0x13bbf9;
}


