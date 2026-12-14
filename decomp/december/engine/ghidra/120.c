
/* F12000   WASM index 12000  Address 0x80d69f82 */

void unnamed_function_12000(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  double dVar5;
  longlong lVar6;
  undefined4 param1_00;
  
  param1_00 = *param2;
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
  uVar4 = unnamed_function_12046(param1_00,uVar1,uVar3);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar4;
  return;
}



/* F12001   WASM index 12001  Address 0x80d6a002 */

void unnamed_function_12001(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  char *param2_00;
  int param1_00;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  param1_00 = *(int *)(*param2 + 0x28);
  if (param1_00 != 0) {
    param2_00 = (char *)unnamed_function_7012(param3,0);
    if (*param2_00 == '\0') {
      iStack_8 = 0;
      uStack_10 = 0;
    }
    else {
      unnamed_function_5761(&uStack_10,param2_00);
    }
    iStack_14 = 0x1743cc;
    uStack_18 = 0x8a4;
    unnamed_function_10523(param1_00,&uStack_10,auStack_20);
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
    }
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12002   WASM index 12002  Address 0x80d6a0d8 */

void unnamed_function_12002(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(int *)(*param2 + 0xa0);
  return;
}



/* F12003   WASM index 12003  Address 0x80d6a110 */

void unnamed_function_12003(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x8d);
  return;
}



/* F12004   WASM index 12004  Address 0x80d6a148 */

void unnamed_function_12004(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x90);
  return;
}



/* F12005   WASM index 12005  Address 0x80d6a180 */

void unnamed_function_12005(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(int *)(*param2 + 0xa4);
  return;
}



/* F12006   WASM index 12006  Address 0x80d6a1b9 */

void unnamed_function_12006(undefined1 (*param1) [16],int *param2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param2;
  *param1 = *(undefined1 (*) [16])(iVar1 + 0xb8);
  *(undefined4 *)param1[1] = *(undefined4 *)(iVar1 + 200);
  iVar2 = *(int *)(iVar1 + 0xcc);
  *(int *)(param1[1] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(iVar1 + 0xd0);
  iVar2 = *(int *)(iVar1 + 0xd4);
  *(int *)(param1[1] + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)param1[2] = *(undefined4 *)(iVar1 + 0xd8);
  iVar1 = *(int *)(iVar1 + 0xdc);
  *(int *)(param1[2] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}



/* F12007   WASM index 12007  Address 0x80d6a24f */

void unnamed_function_12007(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = (int *)export::_Znwm(0x18);
  *piVar1 = 0x174328;
  piVar1[1] = 0;
  piVar1[2] = 0;
  uVar2 = unnamed_function_14745(param3);
  if (uVar2 < 0x7fffffef) {
    piVar4 = piVar1 + 3;
    if (uVar2 < 0xb) {
      *(char *)((int)piVar1 + 0x17) = (char)uVar2;
      piVar3 = piVar4;
    }
    else {
      piVar3 = (int *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      piVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
      piVar1[4] = uVar2;
      piVar1[3] = (int)piVar3;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param3,piVar3);
    }
    *(undefined1 *)(uVar2 + (int)piVar3) = 0;
    unnamed_function_5757(param1,param2);
    piVar1[1] = piVar1[1] + 1;
    uStack_4 = 5;
    uStack_8 = 0x137288;
    uStack_30 = 3;
    uStack_28 = 0;
    auStack_18 = ZEXT816(0);
    auStack_48 = ZEXT816(0);
    uStack_38 = 0x500137288;
    uStack_60 = CONCAT71(uStack_2f,3);
    auStack_58._4_4_ = piVar1;
    auStack_58._0_4_ = piVar4;
    auStack_58._8_8_ = 0;
    auStack_58 = auStack_58 << 0x40;
    piStack_20 = piVar4;
    piStack_1c = piVar1;
    unnamed_function_7016(param1,&uStack_38,&uStack_60);
    iVar5 = piVar1[1];
    piVar1[1] = iVar5 + -1;
    if (iVar5 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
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



/* F12008   WASM index 12008  Address 0x80d6a3e2 */

void unnamed_function_12008(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  undefined1 (*pauVar6) [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined4 auStack_168 [2];
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [12];
  int *piStack_144;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 uStack_bc;
  undefined6 uStack_bb;
  char cStack_b5;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined8 uStack_70;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined1 uStack_57;
  char cStack_51;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined8 uStack_30;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  pauVar6 = (undefined1 (*) [16])0x1d07c0;
  if (*(int *)(param1 + 0xa0) != 4) {
    pauVar6 = (undefined1 (*) [16])0x1d07e0;
  }
  pauVar4 = (undefined1 (*) [16])0x1d07c0;
  if (*(int *)(param1 + 0xa0) != 1) {
    pauVar4 = pauVar6;
  }
  auStack_10 = pauVar4[1];
  auStack_20 = *pauVar4;
  uStack_bc = 0;
  uStack_c0 = 0x79646f62;
  cStack_b5 = '\x04';
  unnamed_function_7144(auStack_50,auStack_20);
  uStack_140 = uStack_30;
  uStack_24 = 1;
  auStack_168[0] = 0x13393e;
  auStack_160 = auStack_50;
  _auStack_150 = _auStack_40;
  uStack_30 = 0;
  puStack_28 = auStack_168;
  uStack_170 = CONCAT44(1,puStack_28);
  _auStack_40 = ZEXT816(0);
  unnamed_function_5756(auStack_98,&uStack_170);
  unnamed_function_12909(param1 + 0x58,&uStack_c0,auStack_98);
  piVar2 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
    iVar3 = *(int *)(auStack_80._4_4_ + 8);
    if ((iVar3 == 0) || (*(int *)(auStack_80._4_4_ + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 0x10) * 4))(auStack_80._4_4_);
    }
  }
  if (((int *)auStack_90._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_90._12_4_ + 4), *(int *)(auStack_90._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._12_4_ + 8) * 4))(auStack_90._12_4_);
    iVar3 = *(int *)(auStack_90._12_4_ + 8);
    if ((iVar3 == 0) || (*(int *)(auStack_90._12_4_ + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._12_4_ + 0x10) * 4))(auStack_90._12_4_);
    }
  }
  piVar2 = uStack_140._4_4_;
  if ((uStack_140._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_140._4_4_[1], uStack_140._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 8) * 4))(uStack_140._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_144;
  if ((piStack_144 != (int *)0x0) &&
     (iVar3 = piStack_144[1], piStack_144[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_150._4_4_;
  if (((int *)auStack_150._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_150._4_4_ + 4), *(int *)(auStack_150._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_150._4_4_ + 8) * 4))(auStack_150._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
  if (cStack_b5 < '\0') {
    unnamed_function_14769(uStack_c0);
  }
  cStack_51 = '\x05';
  uStack_57 = 0;
  uStack_5c = uRam00141a8b;
  uStack_58 = uRam00141a8f;
  auStack_168[0] = CONCAT31(auStack_168[0]._1_3_,2);
  auStack_160 = ZEXT816(0);
  _auStack_150 = ZEXT816(0);
  uStack_140 = CONCAT71(uStack_140._1_7_,2);
  auStack_138 = ZEXT816(0);
  auStack_128 = ZEXT816(0);
  uStack_108 = 0;
  uStack_118 = 2;
  auStack_100 = ZEXT816(0);
  uStack_110 = auStack_10._0_8_;
  uStack_f0 = 2;
  uStack_d0 = 0;
  auStack_e0 = ZEXT816(0);
  uStack_e8 = auStack_10._8_8_;
  uStack_c4 = 4;
  puStack_c8 = auStack_168;
  uStack_178 = CONCAT44(4,puStack_c8);
  unnamed_function_5755(&uStack_c0,&uStack_178);
  uStack_70 = uStack_a0;
  uStack_60 = 1;
  auStack_98[0] = 0x13393e;
  auStack_90[4] = uStack_bc;
  auStack_90._0_4_ = uStack_c0;
  auStack_90._5_6_ = uStack_bb;
  auStack_90[0xb] = cStack_b5;
  auStack_90._12_4_ = uStack_b4;
  _auStack_80 = _auStack_b0;
  uStack_a0 = 0;
  puStack_64 = auStack_98;
  uStack_180 = CONCAT44(1,puStack_64);
  _auStack_b0 = ZEXT816(0);
  unnamed_function_5756(auStack_50,&uStack_180);
  unnamed_function_12909(param1 + 0x58,&uStack_5c,auStack_50);
  piVar2 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
  piVar2 = uStack_70._4_4_;
  if ((uStack_70._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_80._4_4_;
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_a0._4_4_;
  if ((uStack_a0._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar3 = piStack_a4[1], piStack_a4[1] = iVar3 + -1, iVar3 == 0))
  {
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
  iVar3 = 0xa0;
  do {
    piVar2 = *(int **)((int)auStack_168 + iVar3 + -4);
    if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)&uStack_178 + iVar3 + 4);
    if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)&uStack_180 + iVar3 + 4);
    if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar3 = iVar3 + -0x28;
  } while (iVar3 != 0);
  if (cStack_51 < '\0') {
    unnamed_function_14769(uStack_5c);
  }
  return;
}



/* F12009   WASM index 12009  Address 0x80d6ae21 */

undefined4 * unnamed_function_12009(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puStack_4;
  
  *param1 = 0x1d0548;
  puStack_4 = param1 + 0xc6;
  unnamed_function_958(&puStack_4);
  iVar4 = param1[0xbe];
  if (iVar4 != 0) {
    iVar7 = iVar4;
    if (param1[0xbf] != 0) {
      iVar7 = param1[0xbf] * 0x40 + iVar4;
      do {
        iVar7 = iVar7 + -0x40;
        iVar2 = unnamed_function_12010(iVar7);
      } while (iVar4 != iVar2);
      iVar7 = param1[0xbe];
    }
    param1[0xbf] = iVar4 - iVar7 >> 6;
    unnamed_function_14769(iVar7);
  }
  iVar4 = param1[0xbb];
  if (iVar4 != 0) {
    iVar7 = iVar4;
    if (param1[0xbc] != 0) {
      iVar7 = param1[0xbc] * 0x40 + iVar4;
      do {
        iVar7 = iVar7 + -0x40;
        iVar2 = unnamed_function_12010(iVar7);
      } while (iVar4 != iVar2);
      iVar7 = param1[0xbb];
    }
    param1[0xbc] = iVar4 - iVar7 >> 6;
    unnamed_function_14769(iVar7);
  }
  iVar4 = param1[0xb8];
  if (iVar4 != 0) {
    iVar7 = iVar4;
    if (param1[0xb9] != 0) {
      iVar7 = param1[0xb9] * 0x40 + iVar4;
      do {
        iVar7 = iVar7 + -0x40;
        iVar2 = unnamed_function_12010(iVar7);
      } while (iVar4 != iVar2);
      iVar7 = param1[0xb8];
    }
    param1[0xb9] = iVar4 - iVar7 >> 6;
    unnamed_function_14769(iVar7);
  }
  iVar4 = param1[0xb5];
  if (iVar4 != 0) {
    iVar7 = iVar4;
    if (param1[0xb6] != 0) {
      iVar7 = param1[0xb6] * 0xc;
      do {
        if (*(char *)(iVar7 + iVar4 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar7 + iVar4 + -0xc));
        }
        iVar7 = iVar7 + -0xc;
      } while (iVar7 != 0);
      iVar7 = param1[0xb5];
    }
    param1[0xb6] = (iVar4 - iVar7) / 0xc;
    unnamed_function_14769(iVar7);
  }
  iVar4 = param1[0xb2];
  if (iVar4 != 0) {
    iVar7 = iVar4;
    if (param1[0xb3] != 0) {
      iVar7 = param1[0xb3] * 0xc;
      do {
        if (*(char *)(iVar7 + iVar4 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar7 + iVar4 + -0xc));
        }
        iVar7 = iVar7 + -0xc;
      } while (iVar7 != 0);
      iVar7 = param1[0xb2];
    }
    param1[0xb3] = (iVar4 - iVar7) / 0xc;
    unnamed_function_14769(iVar7);
  }
  if (*(char *)((int)param1 + 0x297) < '\0') {
    unnamed_function_14769(param1[0xa3]);
  }
  if (*(char *)((int)param1 + 0x25f) < '\0') {
    unnamed_function_14769(param1[0x95]);
  }
  if (*(char *)((int)param1 + 0x227) < '\0') {
    unnamed_function_14769(param1[0x87]);
  }
  iVar4 = param1[0x84];
  param1[0x84] = 0;
  if (iVar4 != 0) {
    uVar3 = unnamed_function_12211(iVar4);
    unnamed_function_14769(uVar3);
  }
  puStack_4 = param1 + 0x81;
  unnamed_function_9072(&puStack_4,param1[0x82]);
  iVar4 = param1[0x80];
  param1[0x80] = 0;
  if (iVar4 != 0) {
    uVar3 = unnamed_function_9135(iVar4);
    unnamed_function_14769(uVar3);
  }
  if (*(char *)((int)param1 + 0x1f7) < '\0') {
    unnamed_function_14769(param1[0x7b]);
  }
  if (*(char *)((int)param1 + 0x1eb) < '\0') {
    unnamed_function_14769(param1[0x78]);
  }
  if (*(char *)((int)param1 + 0x1d7) < '\0') {
    unnamed_function_14769(param1[0x73]);
  }
  if (*(char *)((int)param1 + 0x1cb) < '\0') {
    unnamed_function_14769(param1[0x70]);
  }
  if (*(char *)((int)param1 + 0x1bf) < '\0') {
    unnamed_function_14769(param1[0x6d]);
  }
  if (*(char *)((int)param1 + 0x1b3) < '\0') {
    unnamed_function_14769(param1[0x6a]);
  }
  if (*(char *)((int)param1 + 0x1a7) < '\0') {
    unnamed_function_14769(param1[0x67]);
  }
  if (*(char *)((int)param1 + 0x19b) < '\0') {
    unnamed_function_14769(param1[100]);
  }
  if (*(char *)((int)param1 + 399) < '\0') {
    unnamed_function_14769(param1[0x61]);
  }
  if (*(char *)((int)param1 + 0x183) < '\0') {
    unnamed_function_14769(param1[0x5e]);
  }
  if (*(char *)((int)param1 + 0x177) < '\0') {
    unnamed_function_14769(param1[0x5b]);
  }
  puVar5 = (undefined4 *)param1[0x58];
  if (puVar5 != (undefined4 *)0x0) {
    iVar4 = param1[0x59];
    puVar1 = puVar5;
    if (iVar4 != 0) {
      puVar8 = puVar5 + iVar4 * 4;
      uVar9 = iVar4 * 0x10 - 0x10;
      puVar1 = puVar8;
      if ((uVar9 & 0x10) == 0) {
        puVar1 = puVar8 + -4;
        if (*(uint *)(puVar8[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar8[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar9 != 0) {
        do {
          puVar8 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar8);
          }
          puVar1 = puVar8;
        } while (puVar8 != puVar5);
      }
      puVar1 = (undefined4 *)param1[0x58];
    }
    param1[0x59] = (int)puVar5 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  piVar6 = (int *)param1[0x55];
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = (int *)param1[0x53];
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = (int *)param1[0x51];
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = (int *)param1[0x4b];
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = (int *)param1[0x49];
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = (int *)param1[0x47];
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = (int *)param1[0x41];
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = (int *)param1[0x3f];
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = (int *)param1[0x3d];
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = (int *)param1[0x37];
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = (int *)param1[0x35];
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = (int *)param1[0x33];
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (*(uint *)(param1[0x22] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x22] + 4) * 4))(param1[0x1f]);
  }
  piVar6 = (int *)param1[0x1e];
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  unnamed_function_12905(param1 + 0x16);
  unnamed_function_12899(param1 + 0xe);
  iVar4 = param1[0xb];
  param1[0xb] = 0;
  if (iVar4 != 0) {
    uVar3 = unnamed_function_9909(iVar4);
    unnamed_function_14769(uVar3);
  }
  iVar4 = param1[10];
  param1[10] = 0;
  if (iVar4 != 0) {
    uVar3 = unnamed_function_10517(iVar4);
    unnamed_function_14769(uVar3);
  }
  *param1 = 0x1c720c;
  puStack_4 = param1 + 7;
  unnamed_function_8687(&puStack_4,param1[8]);
  puStack_4 = param1 + 4;
  unnamed_function_8688(&puStack_4,param1[5]);
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  return param1;
}



/* F12010   WASM index 12010  Address 0x80d6b821 */

int unnamed_function_12010(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param1 + 0x3f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x34));
  }
  if (*(char *)(param1 + 0x33) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x28));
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



/* F12011   WASM index 12011  Address 0x80d6b959 */

void unnamed_function_12011(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_12009(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F12012   WASM index 12012  Address 0x80d6b964 */

uint unnamed_function_12012(int param1)

{
  return (uint)*(byte *)(param1 + 0x8c);
}



/* F12013   WASM index 12013  Address 0x80d6b96e */

void unnamed_function_12013(int param1,double param2)

{
  ulonglong uVar1;
  int *piVar2;
  undefined4 uVar3;
  byte bVar4;
  double dVar5;
  int iVar6;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 auStack_a0 [2];
  undefined1 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined4 uStack_70;
  undefined1 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined1 uStack_8;
  char cStack_5;
  
  dVar5 = 0.0;
  if (*(char *)(param1 + 0x8c) == '\x01') {
    if ((*(char *)(param1 + 0x96) == '\x01') && (*(int *)(param1 + 0x210) != 0)) {
      memory_copy(0,0,0x60,0x1d0d58,auStack_a0);
      uStack_28 = uRam001d0dc8;
      auStack_38 = auRam001d0db8;
      uVar1 = uStack_10 >> 0x10;
      uStack_10 = CONCAT62((uint6)uVar1 & 0xffffffffff00,1);
      unnamed_function_12216(*(int *)(param1 + 0x210),param2,auStack_a0,auStack_38,&uStack_10);
    }
    if (*(int *)(param1 + 0x200) != 0) {
      unnamed_function_9154(*(int *)(param1 + 0x200),param2);
      bVar4 = 0;
      if (*(char *)(param1 + 0x8f) == '\x01') {
        bVar4 = *(byte *)(*(int *)(param1 + 0x200) + 0x50);
      }
      if ((*(char *)(param1 + 0x95) != '\x01') || (*(byte *)(param1 + 0x94) != (bVar4 & 1))) {
        *(byte *)(param1 + 0x94) = bVar4 & 1;
        *(undefined1 *)(param1 + 0x95) = 1;
        uStack_ac = 1;
        uStack_8 = 0;
        uStack_10 = 0x7469617274726f70;
        cStack_5 = '\b';
        puStack_b0 = auStack_a0;
        uStack_c0 = CONCAT44(1,puStack_b0);
        uStack_88 = 0;
        dStack_90 = (double)(bVar4 & 1);
        uStack_98 = 1;
        auStack_a0[0] = 0x14467c;
        _auStack_80 = ZEXT816(0);
        unnamed_function_5756(auStack_38,&uStack_c0);
        unnamed_function_12909(param1 + 0x58,&uStack_10,auStack_38);
        piVar2 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar6 = piVar2[2];
          if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_1c;
        if ((piStack_1c != (int *)0x0) &&
           (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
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
        piVar2 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
          iVar6 = piVar2[2];
          if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        uVar3 = auStack_80._4_4_;
        if (((int *)auStack_80._4_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
          iVar6 = *(int *)(uVar3 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar2 = uStack_88._4_4_;
        if ((uStack_88._4_4_ != (int *)0x0) &&
           (iVar6 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
          iVar6 = piVar2[2];
          if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        if (cStack_5 < '\0') {
          unnamed_function_14769((undefined4)uStack_10);
        }
        unnamed_function_12014(param1);
      }
    }
    bVar4 = 1;
    if ((((*(char *)(param1 + 0x97) == '\0') && (bVar4 = 0, *(char *)(param1 + 0x8e) == '\x01')) &&
        (0 < *(int *)(param1 + 0xb0))) && (iVar6 = *(int *)(param1 + 0x200), iVar6 != 0)) {
      bVar4 = *(byte *)(iVar6 + 0x4d) & *(byte *)(iVar6 + 0x4e);
    }
    if ((*(char *)(param1 + 0x99) != '\x01') || (*(byte *)(param1 + 0x98) != (bVar4 & 1))) {
      *(byte *)(param1 + 0x98) = bVar4 & 1;
      *(undefined1 *)(param1 + 0x99) = 1;
      uStack_8 = 0;
      uStack_10 = 0x7469615765636166;
      cStack_5 = '\b';
      uStack_88 = 0;
      dStack_90 = (double)(bVar4 & 1);
      uStack_98 = 1;
      auStack_a0[0] = 0x14467c;
      _auStack_80 = ZEXT816(0);
      uStack_58 = 0;
      uStack_60 = 0x3ff0000000000000;
      uStack_68 = 1;
      uStack_70 = 0x12e590;
      _auStack_50 = ZEXT816(0);
      uStack_3c = 2;
      puStack_40 = auStack_a0;
      uStack_c8 = CONCAT44(2,puStack_40);
      unnamed_function_5756(auStack_38,&uStack_c8);
      unnamed_function_12909(param1 + 0x58,&uStack_10,auStack_38);
      piVar2 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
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
      piVar2 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar3 = auStack_50._4_4_;
      if (((int *)auStack_50._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
        iVar6 = *(int *)(uVar3 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar2 = uStack_58._4_4_;
      if ((uStack_58._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar3 = auStack_80._4_4_;
      if (((int *)auStack_80._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
        iVar6 = *(int *)(uVar3 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar2 = uStack_88._4_4_;
      if ((uStack_88._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      if (cStack_5 < '\0') {
        unnamed_function_14769((undefined4)uStack_10);
      }
      cStack_5 = '\a';
      uStack_10 = (ulonglong)CONCAT43(CONCAT31(uRam0013a19a,uRam0013a196._3_1_),(int3)uRam0013a196);
      if ((bVar4 & 1) == 0) {
        dVar5 = (double)((*(byte *)(param1 + 0x94) ^ 0xff) & 1);
      }
      uStack_a4 = 1;
      uStack_88 = 0;
      uStack_98 = 1;
      auStack_a0[0] = 0x14467c;
      _auStack_80 = ZEXT816(0);
      puStack_a8 = auStack_a0;
      uStack_d0 = CONCAT44(1,puStack_a8);
      dStack_90 = dVar5;
      unnamed_function_5756(auStack_38,&uStack_d0);
      unnamed_function_12909(param1 + 0x58,&uStack_10,auStack_38);
      piVar2 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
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
      piVar2 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar3 = auStack_80._4_4_;
      if (((int *)auStack_80._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
        iVar6 = *(int *)(uVar3 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar2 = uStack_88._4_4_;
      if ((uStack_88._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      if (cStack_5 < '\0') {
        unnamed_function_14769((undefined4)uStack_10);
      }
      unnamed_function_12014(param1);
    }
    bVar4 = 0;
    if (*(int *)(param1 + 0x2c) != 0) {
      unnamed_function_9913(*(int *)(param1 + 0x2c),param2);
      bVar4 = 0;
      if (*(int *)(param1 + 0x2c) != 0) {
        bVar4 = *(byte *)(*(int *)(*(int *)(param1 + 0x2c) + 0x1c) + 0x62);
      }
    }
    if (*(byte *)(param1 + 0x93) != bVar4) {
      *(byte *)(param1 + 0x93) = bVar4;
      uStack_b4 = 1;
      cStack_5 = '\x05';
      uVar1 = uStack_10 >> 0x28;
      uStack_10._0_5_ = CONCAT14(uRam0014551a,uRam00145516);
      uStack_10 = CONCAT35((int3)uVar1,(undefined5)uStack_10) & 0xffff00ffffffffff;
      puStack_b8 = auStack_a0;
      uStack_d8 = CONCAT44(1,puStack_b8);
      uStack_88 = 0;
      dStack_90 = (double)bVar4;
      uStack_98 = 1;
      auStack_a0[0] = 0x14467c;
      _auStack_80 = ZEXT816(0);
      unnamed_function_5756(auStack_38,&uStack_d8);
      unnamed_function_12909(param1 + 0x58,&uStack_10,auStack_38);
      if ((piStack_14 != (int *)0x0) &&
         (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar6 = piStack_14[2];
        if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
      if ((piStack_1c != (int *)0x0) &&
         (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar6 = piStack_1c[2];
        if ((iVar6 == 0) || (piStack_1c[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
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
      piVar2 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar3 = auStack_80._4_4_;
      if (((int *)auStack_80._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
        iVar6 = *(int *)(uVar3 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar2 = uStack_88._4_4_;
      if ((uStack_88._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      if (cStack_5 < '\0') {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  return;
}



/* F12014   WASM index 12014  Address 0x80d6c75d */

void unnamed_function_12014(int param1)

{
  bool bVar1;
  int param2;
  uint uVar2;
  int iVar3;
  undefined8 *param1_00;
  undefined8 *puVar4;
  int iVar5;
  undefined8 uStack_10;
  uint uStack_8;
  undefined8 *puStack_4;
  
  iVar5 = 0;
  uStack_8 = 0;
  uStack_10 = 0;
  uVar2 = *(uint *)(param1 + 0x31c);
  if (uVar2 != 0) {
    if (0xaaaaaaa < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar3 = *(int *)(param1 + 0x318);
    param2 = export::_Znwm(uVar2 * 0x18);
    uStack_10 = CONCAT44(uStack_10._4_4_,param2);
    uStack_8 = uVar2;
    do {
      param1_00 = (undefined8 *)(param2 + iVar5);
      puVar4 = (undefined8 *)(iVar5 + iVar3);
      if (*(char *)((int)puVar4 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_00,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
      }
      else {
        *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar4 + 1);
        *param1_00 = *puVar4;
      }
      if (*(char *)((int)puVar4 + 0x17) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  ((undefined8 *)((int)param1_00 + 0xc),*(undefined4 *)((int)puVar4 + 0xc),
                   *(undefined4 *)(puVar4 + 2));
      }
      else {
        *(undefined4 *)((int)param1_00 + 0x14) = *(undefined4 *)((int)puVar4 + 0x14);
        *(undefined8 *)((int)param1_00 + 0xc) = *(undefined8 *)((int)puVar4 + 0xc);
      }
      iVar5 = iVar5 + 0x18;
    } while (uVar2 * 0x18 != iVar5);
    uStack_10 = CONCAT44(iVar5 / 0x18,(undefined4)uStack_10);
    iVar5 = param2 + iVar5;
    do {
      unnamed_function_12053(param1,param2,param2 + 0xc);
      bVar1 = iVar5 + -0x18 != param2;
      param2 = param2 + 0x18;
    } while (bVar1);
  }
  puStack_4 = &uStack_10;
  unnamed_function_958(&puStack_4);
  return;
}



/* F12015   WASM index 12015  Address 0x80d6c89c */

void unnamed_function_12015(undefined4 param1)

{
  unnamed_function_11985(param1);
  return;
}



/* F12016   WASM index 12016  Address 0x80d6c8a5 */

void unnamed_function_12016(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iStack_4;
  
  piVar2 = *(int **)(param1 + 0x78);
  *(undefined8 *)(param1 + 0x74) = 0;
  if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_11904(param1);
  unnamed_function_10924(param1 + 4,0);
  if (*(char *)(*(int *)(param1 + 0x88) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(param1 + 0x84) * 4))((undefined4 *)(param1 + 0x7c));
    *(undefined4 *)(param1 + 0x84) = 0;
    iVar4 = *(int *)(param1 + 0x88);
    *(undefined4 *)(param1 + 0x88) = 0x1743cc;
    uVar3 = *(uint *)(iVar4 + 4);
    if (uVar3 != 0) {
      (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(param1 + 0x7c));
    }
  }
  if (*(int *)(param1 + 0x200) != 0) {
    unnamed_function_9136(*(int *)(param1 + 0x200));
    iVar4 = *(int *)(param1 + 0x200);
    *(undefined4 *)(param1 + 0x200) = 0;
    if (iVar4 != 0) {
      uVar1 = unnamed_function_9135(iVar4);
      unnamed_function_14769(uVar1);
    }
  }
  iStack_4 = param1 + 0x204;
  unnamed_function_9072(&iStack_4,*(undefined4 *)(param1 + 0x208));
  *(int *)(param1 + 0x204) = param1 + 0x208;
  *(undefined8 *)(param1 + 0x208) = 0;
  if (*(int *)(param1 + 0x2c) != 0) {
    unnamed_function_9915(*(int *)(param1 + 0x2c));
    iVar4 = *(int *)(param1 + 0x2c);
    *(undefined4 *)(param1 + 0x2c) = 0;
    if (iVar4 != 0) {
      uVar1 = unnamed_function_9909(iVar4);
      unnamed_function_14769(uVar1);
    }
  }
  if (*(int *)(param1 + 0x210) != 0) {
    unnamed_function_12212(*(int *)(param1 + 0x210));
    iVar4 = *(int *)(param1 + 0x210);
    *(undefined4 *)(param1 + 0x210) = 0;
    if (iVar4 != 0) {
      uVar1 = unnamed_function_12211(iVar4);
      unnamed_function_14769(uVar1);
    }
  }
  iVar4 = *(int *)(param1 + 0x28);
  *(undefined4 *)(param1 + 0x28) = 0;
  if (iVar4 != 0) {
    uVar1 = unnamed_function_10517(iVar4);
    unnamed_function_14769(uVar1);
  }
  unnamed_function_12906(param1 + 0x58);
  unnamed_function_12900(param1 + 0x38);
  return;
}



/* F12017   WASM index 12017  Address 0x80d6ca5c */

void unnamed_function_12017(int param1,undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  if ((*(int *)(param1 + 4) != 0) && (iVar3 = *(int *)(*(int *)(param1 + 4) + 0x2c), iVar3 != 0)) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
    unnamed_function_9910(iVar3,auStack_28);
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
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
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
    unnamed_function_9911(*(undefined4 *)(*(int *)(param1 + 4) + 0x2c),param2,0);
  }
  return;
}



/* F12018   WASM index 12018  Address 0x80d6cbd8 */

void unnamed_function_12018(int param1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  ulonglong uStack_b8;
  uint uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  int *piStack_74;
  int *piStack_6c;
  int *piStack_64;
  int *apiStack_60 [2];
  undefined4 uStack_58;
  int iStack_54;
  undefined1 auStack_50 [4];
  int *piStack_4c;
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  *(undefined1 *)(param1 + 0x1dc) = 0;
  if (*(char *)(param1 + 0x1eb) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1e0));
  }
  *(undefined4 *)(param1 + 0x1e8) = 0;
  *(undefined8 *)(param1 + 0x1e0) = 0;
  if (*(char *)(param1 + 0x1f7) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1ec));
  }
  *(undefined4 *)(param1 + 500) = 0;
  *(undefined8 *)(param1 + 0x1ec) = 0;
  *(undefined4 *)(param1 + 0xb0) = 0;
  if (*(char *)(param1 + 0x1a7) < '\0') {
    **(undefined1 **)(param1 + 0x19c) = 0;
    *(undefined4 *)(param1 + 0x1a0) = 0;
  }
  else {
    *(undefined1 *)(param1 + 0x1a7) = 0;
    *(undefined1 *)(param1 + 0x19c) = 0;
  }
  *(undefined1 *)(param1 + 0x97) = 0;
  if (0 < (int)*(uint *)(param1 + 0x9c)) {
    uStack_40 = 0;
    dStack_48 = (double)*(uint *)(param1 + 0x9c);
    auStack_50[0] = 2;
    _auStack_38 = ZEXT816(0);
    unnamed_function_5011(auStack_28,auStack_50);
    piVar5 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar1 = piStack_2c[1], piStack_2c[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar1 = piVar5[2];
      if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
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
    piVar5 = uStack_40._4_4_;
    if ((uStack_40._4_4_ != (int *)0x0) &&
       (iVar1 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
      iVar1 = piVar5[2];
      if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar1 = unnamed_function_5754(auStack_28);
    if (iVar1 == 0) {
      unnamed_function_4998(auStack_50,*(undefined4 *)(param1 + 0x9c));
      if (dStack_48._0_1_ == '\x01') {
        if ((piStack_4c != (int *)0x0) &&
           (iVar1 = piStack_4c[1], piStack_4c[1] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
          iVar1 = piStack_4c[2];
          if ((iVar1 == 0) || (piStack_4c[2] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
          }
        }
        *(undefined1 *)(param1 + 0x97) = 1;
        iVar1 = *(int *)(param1 + 0x74);
        iVar4 = *(int *)(param1 + 0x9c);
        piVar5 = *(int **)(param1 + 0x78);
        if (piVar5 != (int *)0x0) {
          piVar5[2] = piVar5[2] + 2;
        }
        iStack_54 = 0x1d05ec;
        uStack_58 = 0x314d;
        apiStack_60[0] = (int *)export::_Znwm(0x10);
        apiStack_60[0][3] = iVar4;
        apiStack_60[0][2] = (int)piVar5;
        apiStack_60[0][1] = iVar1;
        *apiStack_60[0] = param1;
        unnamed_function_6984(apiStack_60,8000.0);
        if (*(uint *)(iStack_54 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(apiStack_60[0]);
        }
        if ((piVar5 != (int *)0x0) &&
           ((iVar1 = piVar5[2], iVar1 == 0 || (piVar5[2] = iVar1 + -1, iVar1 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
    }
    else {
      uStack_8c = 4;
      uStack_90 = 0x13a0d4;
      uStack_c8 = 0x40013a0d4;
      uVar2 = unnamed_function_7014(auStack_28,&uStack_c8);
      unnamed_function_5017(&uStack_88,uVar2);
      unnamed_function_5025(auStack_50,&uStack_88,0x1672dc,1);
      piVar5 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar1 = piStack_64[1], piStack_64[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar1 = piVar5[2];
        if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar1 = piStack_6c[1], piStack_6c[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar1 = piVar5[2];
        if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar1 = piStack_74[1], piStack_74[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar1 = piVar5[2];
        if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar1 = unnamed_function_5754(auStack_50);
      if (iVar1 != 0) {
        *(undefined1 *)(param1 + 0x1dc) = 1;
        uStack_94 = 3;
        uStack_98 = 0x12eab4;
        uStack_d0 = 0x30012eab4;
        pcVar3 = (char *)unnamed_function_7014(auStack_50,&uStack_d0);
        if (*pcVar3 == '\0') {
          uStack_80 = 0;
          uStack_88 = 0;
        }
        else {
          unnamed_function_5761(&uStack_88,pcVar3);
        }
        if (*(char *)(param1 + 0x1eb) < '\0') {
          unnamed_function_14769(*(undefined4 *)(param1 + 0x1e0));
        }
        *(undefined4 *)(param1 + 0x1e8) = uStack_80;
        *(undefined8 *)(param1 + 0x1e0) = uStack_88;
        uStack_9c = 6;
        uStack_a0 = 0x13b139;
        uStack_d8 = 0x60013b139;
        uVar2 = unnamed_function_7014(auStack_50,&uStack_d8);
        iVar1 = unnamed_function_5754(uVar2);
        if (iVar1 == 0) {
          uStack_80 = 0;
          uStack_88 = 0;
        }
        else {
          uStack_a4 = 6;
          uStack_a8 = 0x13b139;
          uStack_e0 = 0x60013b139;
          pcVar3 = (char *)unnamed_function_7014(auStack_50,&uStack_e0);
          if (*pcVar3 == '\0') {
            uStack_80 = 0;
            uStack_88 = 0;
          }
          else {
            unnamed_function_5761(&uStack_88,pcVar3);
          }
        }
        if (*(char *)(param1 + 0x1f7) < '\0') {
          unnamed_function_14769(*(undefined4 *)(param1 + 0x1ec));
        }
        *(undefined4 *)(param1 + 500) = uStack_80;
        *(undefined8 *)(param1 + 0x1ec) = uStack_88;
      }
      uStack_bc = 4;
      uStack_c0 = 0x1439bf;
      uStack_e8 = 0x4001439bf;
      uVar2 = unnamed_function_7014(auStack_28,&uStack_e8);
      unnamed_function_5016(&uStack_88,uVar2);
      if ((char)uStack_88 == '\0') {
        uStack_b0 = 0;
        uStack_b8 = 0;
      }
      else {
        unnamed_function_5761(&uStack_b8,&uStack_88);
      }
      if (*(char *)(param1 + 0x1a7) < '\0') {
        unnamed_function_14769(*(undefined4 *)(param1 + 0x19c));
      }
      *(uint *)(param1 + 0x1a4) = uStack_b0;
      *(ulonglong *)(param1 + 0x19c) = uStack_b8;
      uStack_b0 = uStack_b0 & 0xffffff;
      uStack_b8 = uStack_b8 & 0xffffffffffffff00;
      if ((piStack_64 != (int *)0x0) &&
         (iVar1 = piStack_64[1], piStack_64[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar1 = piStack_64[2];
        if ((iVar1 == 0) || (piStack_64[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
        }
      }
      if ((piStack_6c != (int *)0x0) &&
         (iVar1 = piStack_6c[1], piStack_6c[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar1 = piStack_6c[2];
        if ((iVar1 == 0) || (piStack_6c[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
        }
      }
      if ((piStack_74 != (int *)0x0) &&
         (iVar1 = piStack_74[1], piStack_74[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar1 = piStack_74[2];
        if ((iVar1 == 0) || (piStack_74[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
        }
      }
      *(undefined4 *)(param1 + 0xb0) = *(undefined4 *)(param1 + 0x9c);
      piVar5 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar1 = piStack_2c[1], piStack_2c[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar1 = piVar5[2];
        if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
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
      piVar5 = uStack_40._4_4_;
      if ((uStack_40._4_4_ != (int *)0x0) &&
         (iVar1 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
        iVar1 = piVar5[2];
        if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
    }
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
  }
  return;
}



/* F12019   WASM index 12019  Address 0x80d6d57b */

/* WARNING: Removing unreachable block (ram,0x80d6f32b) */
/* WARNING: Removing unreachable block (ram,0x80d6f2c3) */
/* WARNING: Removing unreachable block (ram,0x80d6f34d) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_12019(int param1)

{
  char cVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined8 *puVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  char *pcVar10;
  double dVar11;
  double dVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  uint *puVar19;
  undefined4 *******pppppppuVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined1 auVar24 [16];
  undefined1 uVar25;
  undefined1 uVar26;
  char cVar27;
  undefined1 uVar28;
  char cVar29;
  undefined1 uVar30;
  undefined2 uVar31;
  short sVar32;
  undefined2 uVar33;
  undefined4 uVar34;
  undefined8 uStack_2c0;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined8 auStack_2b0 [4];
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  uint uStack_258;
  undefined4 uStack_254;
  uint uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  int *piStack_244;
  undefined4 uStack_240;
  int *piStack_23c;
  undefined8 uStack_238;
  undefined4 uStack_230;
  int *piStack_22c;
  uint *puStack_228;
  undefined4 uStack_224;
  undefined4 *******pppppppuStack_220;
  int iStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 auStack_210 [12];
  int *piStack_204;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined4 *******pppppppuStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [12];
  int *piStack_1bc;
  undefined8 uStack_1b8;
  undefined1 (*pauStack_1b0) [16];
  undefined4 uStack_1ac;
  undefined1 uStack_1a8;
  undefined2 uStack_1a7;
  char cStack_1a5;
  undefined4 uStack_1a4;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  int *piStack_194;
  undefined4 uStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [8];
  undefined4 uStack_170;
  int *piStack_16c;
  undefined1 auStack_168 [12];
  int *piStack_15c;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined1 uStack_148;
  undefined8 uStack_140;
  int *piStack_138;
  int *piStack_134;
  undefined1 auStack_130 [12];
  int *piStack_124;
  undefined1 (**ppauStack_120) [16];
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined4 uStack_110;
  int *piStack_104;
  int *piStack_fc;
  int *piStack_f4;
  undefined4 uStack_ec;
  char cStack_e1;
  undefined1 (**ppauStack_e0) [16];
  undefined4 uStack_dc;
  undefined4 auStack_d8 [2];
  undefined1 uStack_d0;
  undefined1 auStack_c8 [12];
  int *piStack_bc;
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 auStack_a0 [2];
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined1 uStack_68;
  undefined8 uStack_60;
  int *piStack_58;
  int *piStack_54;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  int aiStack_38 [7];
  undefined1 (**ppauStack_1c) [16];
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined4 uStack_10;
  undefined1 (*pauStack_c) [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar13 = *(int *)(param1 + 0xa0);
  iVar4 = unnamed_function_8450();
  pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_c[1][3] = 0;
  auVar24[0xf] = (undefined1)uRam00130d65;
  auVar24._0_15_ = auRam00130d56;
  *pauStack_c = auVar24;
  *(undefined4 *)(*pauStack_c + 0xf) = uRam00130d65;
  uStack_8 = 0x13;
  uStack_4 = -0x7fffffe0;
  if ((iVar13 != 1) && (((iVar13 == 2 || (iVar13 == 3)) || (iVar13 != 4)))) {
    if (*(int *)(param1 + 0xa4) == 0) {
      iVar4 = unnamed_function_8448();
    }
    else {
      iVar4 = unnamed_function_8455();
    }
    uVar18 = 0x146803;
    if (*(int *)(param1 + 0xa4) == 0) {
      uVar18 = 0x1411fd;
    }
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&pauStack_c,uVar18);
  }
  aiStack_38[6] = 7;
  aiStack_38[5] = 0x1427cf;
  uStack_110 = CONCAT13(6,(undefined3)uStack_110);
  uStack_118 = (ulonglong)uStack_118._7_1_ << 0x38;
  uStack_118._0_6_ = CONCAT24(uRam0013807c,uRam00138078);
  uStack_260 = 0x7001427cf;
  pauVar5 = (undefined1 (*) [16])unnamed_function_7014(iVar4,&uStack_260);
  auVar24 = *pauVar5;
  pauStack_1b0 = auVar24._0_4_;
  uStack_1ac = auVar24._4_4_;
  uStack_1a8 = auVar24[8];
  uStack_1a7 = auVar24._9_2_;
  cStack_1a5 = auVar24[0xb];
  uStack_1a4 = auVar24._12_4_;
  uStack_1a0._0_4_ = *(int *)pauVar5[1];
  uStack_1a0._4_4_ = *(int **)(pauVar5[1] + 4);
  if (uStack_1a0._4_4_ != (int *)0x0) {
    uStack_1a0._4_4_[1] = uStack_1a0._4_4_[1] + 1;
  }
  uStack_198 = *(undefined4 *)(pauVar5[1] + 8);
  piStack_194 = *(int **)(pauVar5[1] + 0xc);
  if (piStack_194 != (int *)0x0) {
    piStack_194[1] = piStack_194[1] + 1;
  }
  uStack_190 = *(undefined4 *)pauVar5[2];
  piStack_18c = *(int **)(pauVar5[2] + 4);
  if (piStack_18c != (int *)0x0) {
    piStack_18c[1] = piStack_18c[1] + 1;
  }
  aiStack_38[4] = 5;
  aiStack_38[3] = 0x1459b0;
  uStack_268 = 0x5001459b0;
  pauVar5 = (undefined1 (*) [16])unnamed_function_7014(iVar4,&uStack_268);
  auVar24 = *pauVar5;
  uStack_188 = auVar24._0_4_;
  piStack_184 = auVar24._4_4_;
  uStack_180 = auVar24._8_4_;
  uStack_17c = auVar24._12_4_;
  iVar15 = *(int *)(pauVar5[1] + 4);
  auStack_178 = *(undefined1 (*) [8])pauVar5[1];
  if (iVar15 != 0) {
    *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
  }
  uStack_170 = *(undefined4 *)(pauVar5[1] + 8);
  piStack_16c = *(int **)(pauVar5[1] + 0xc);
  if (piStack_16c != (int *)0x0) {
    *(int *)((int)piStack_16c + 4) = *(int *)((int)piStack_16c + 4) + 1;
  }
  iVar15 = *(int *)(pauVar5[2] + 4);
  auStack_168._0_8_ = *(undefined8 *)pauVar5[2];
  if (iVar15 != 0) {
    *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
  }
  uStack_18 = 2;
  ppauStack_1c = &pauStack_1b0;
  uStack_270 = CONCAT44(2,ppauStack_1c);
  unnamed_function_5755(&uStack_258,&uStack_270);
  uVar3 = uStack_238;
  piStack_7c = piStack_23c;
  uStack_80 = uStack_240;
  uStack_10 = 1;
  auStack_a0[0] = 0x147457;
  auStack_98._4_4_ = uStack_254;
  auStack_98._0_4_ = uStack_258;
  auStack_98._8_4_ = uStack_250;
  auStack_98._12_4_ = uStack_24c;
  uStack_240 = 0;
  piStack_23c = (int *)0x0;
  uStack_88 = uStack_248;
  piStack_84 = piStack_244;
  uStack_238 = 0;
  uStack_78 = (undefined4)uVar3;
  piStack_74 = (int *)((ulonglong)uVar3 >> 0x20);
  puStack_14 = auStack_a0;
  uStack_278 = CONCAT44(1,puStack_14);
  uStack_248 = 0;
  piStack_244 = (int *)0x0;
  unnamed_function_5756(auStack_d8,&uStack_278);
  iVar15 = param1 + 0x58;
  unnamed_function_12909(iVar15,&uStack_118,auStack_d8);
  uVar18 = auStack_b8._4_4_;
  if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
    iVar14 = *(int *)(uVar18 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar18 + 8) = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
    }
  }
  piVar7 = piStack_bc;
  if ((piStack_bc != (int *)0x0) &&
     (iVar14 = piStack_bc[1], piStack_bc[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar14 = piVar7[2];
    if ((iVar14 == 0) || (piVar7[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar18 = auStack_c8._4_4_;
  if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(auStack_c8._4_4_);
    iVar14 = *(int *)(uVar18 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar18 + 8) = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
    }
  }
  piVar7 = piStack_74;
  if ((piStack_74 != (int *)0x0) &&
     (iVar14 = piStack_74[1], piStack_74[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar14 = piVar7[2];
    if ((iVar14 == 0) || (piVar7[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_7c;
  if ((piStack_7c != (int *)0x0) &&
     (iVar14 = piStack_7c[1], piStack_7c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar14 = piVar7[2];
    if ((iVar14 == 0) || (piVar7[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_84;
  if ((piStack_84 != (int *)0x0) &&
     (iVar14 = piStack_84[1], piStack_84[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar14 = piVar7[2];
    if ((iVar14 == 0) || (piVar7[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = uStack_238._4_4_;
  if ((uStack_238._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_238._4_4_[1], uStack_238._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_238._4_4_ + 8) * 4))(uStack_238._4_4_);
    iVar14 = piVar7[2];
    if ((iVar14 == 0) || (piVar7[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_23c;
  if ((piStack_23c != (int *)0x0) &&
     (iVar14 = piStack_23c[1], piStack_23c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(piStack_23c);
    iVar14 = piVar7[2];
    if ((iVar14 == 0) || (piVar7[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_244;
  if ((piStack_244 != (int *)0x0) &&
     (iVar14 = piStack_244[1], piStack_244[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(piStack_244);
    iVar14 = piVar7[2];
    if ((iVar14 == 0) || (piVar7[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar18 = auStack_168._4_4_;
  if (((int *)auStack_168._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(auStack_168._4_4_);
    iVar14 = *(int *)(uVar18 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar18 + 8) = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
    }
  }
  piVar7 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar14 = piStack_16c[1], piStack_16c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(piStack_16c);
    iVar14 = piVar7[2];
    if ((iVar14 == 0) || (piVar7[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar18 = auStack_178._4_4_;
  if (((int *)auStack_178._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_178._4_4_ + 4), *(int *)(auStack_178._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_178._4_4_ + 8) * 4))(auStack_178._4_4_);
    iVar14 = *(int *)(uVar18 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar18 + 8) = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
    }
  }
  piVar7 = piStack_18c;
  if ((piStack_18c != (int *)0x0) &&
     (iVar14 = piStack_18c[1], piStack_18c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
    iVar14 = piVar7[2];
    if ((iVar14 == 0) || (piVar7[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_194;
  if ((piStack_194 != (int *)0x0) &&
     (iVar14 = piStack_194[1], piStack_194[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
    iVar14 = piVar7[2];
    if ((iVar14 == 0) || (piVar7[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = uStack_1a0._4_4_;
  if ((uStack_1a0._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uStack_1a0._4_4_);
    iVar14 = piVar7[2];
    if ((iVar14 == 0) || (piVar7[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if ((int)uStack_110 < 0) {
    unnamed_function_14769((undefined4)uStack_118);
  }
  aiStack_38[0] = unnamed_function_8450();
  aiStack_38[1] = unnamed_function_8448();
  aiStack_38[2] = unnamed_function_8455();
  piVar7 = aiStack_38;
  iVar14 = 0;
  do {
    export::_ZNSt3__29to_stringEi(&uStack_118,iVar14);
    puVar6 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&uStack_118,0,0x147772,4);
    uStack_250 = *(uint *)(puVar6 + 1);
    uStack_258 = (uint)*puVar6;
    uStack_254 = (undefined4)((ulonglong)*puVar6 >> 0x20);
    *puVar6 = 0;
    *(undefined4 *)(puVar6 + 1) = 0;
    iVar17 = *piVar7;
    if (iVar4 == iVar17) {
      uStack_88 = 0;
      piStack_84 = (int *)0x0;
      uStack_80 = 0;
      piStack_7c = (int *)0x0;
      uStack_78 = 0;
      piStack_74 = (int *)0x0;
      auStack_98._8_8_ = 0x3ff0000000000000;
      auStack_98[0] = 1;
      auStack_a0[0] = 0x14467c;
      uStack_70 = 0x130738;
      if (uStack_4 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&pauStack_1b0,pauStack_c,uStack_8);
      }
      else {
        uStack_1a8 = (undefined1)uStack_4;
        uStack_1a7 = (undefined2)((uint)uStack_4 >> 8);
        pauStack_1b0 = pauStack_c;
        uStack_1ac = uStack_8;
        cStack_1a5 = uStack_4._3_1_;
      }
      uStack_60 = 0;
      uStack_68 = 3;
      piStack_54 = (int *)export::_Znwm(0x18);
      *piStack_54 = 0x174328;
      piStack_54[1] = 0;
      piStack_54[2] = 0;
      _auStack_50 = ZEXT216(0);
      *(ulonglong *)(piStack_54 + 3) = CONCAT44(uStack_1ac,pauStack_1b0);
      piStack_54[5] = CONCAT13(cStack_1a5,CONCAT21(uStack_1a7,uStack_1a8));
      piStack_58 = piStack_54 + 3;
      uStack_3c = 2;
      puStack_40 = auStack_a0;
      iVar16 = 0x270;
    }
    else {
      _auStack_c8 = ZEXT216(0);
      _auStack_b8 = ZEXT216(0);
      uStack_d0 = 1;
      auStack_d8[0] = 0x14467c;
      uStack_a4 = 1;
      puStack_a8 = auStack_d8;
      iVar16 = 0x208;
    }
    uStack_280 = *(undefined8 *)((int)auStack_2b0 + iVar16);
    unnamed_function_5756(&pauStack_1b0,&uStack_280);
    unnamed_function_12909(iVar15,&uStack_258,&pauStack_1b0);
    piVar9 = piStack_18c;
    if ((piStack_18c != (int *)0x0) &&
       (iVar16 = piStack_18c[1], piStack_18c[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
      iVar16 = piVar9[2];
      if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = piStack_194;
    if ((piStack_194 != (int *)0x0) &&
       (iVar16 = piStack_194[1], piStack_194[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
      iVar16 = piVar9[2];
      if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = uStack_1a0._4_4_;
    if ((uStack_1a0._4_4_ != (int *)0x0) &&
       (iVar16 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uStack_1a0._4_4_);
      iVar16 = piVar9[2];
      if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    if (iVar4 == iVar17) {
      piVar9 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar17 = piStack_44[1], piStack_44[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar17 = piVar9[2];
        if ((iVar17 == 0) || (piVar9[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar18 = auStack_50._4_4_;
      if (((int *)auStack_50._4_4_ != (int *)0x0) &&
         (iVar17 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar17 + -1,
         iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
        iVar17 = *(int *)(uVar18 + 8);
        if ((iVar17 == 0) || (*(int *)(uVar18 + 8) = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
        }
      }
      piVar9 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar17 = piStack_54[1], piStack_54[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar17 = piVar9[2];
        if ((iVar17 == 0) || (piVar9[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar17 = piStack_74[1], piStack_74[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar17 = piVar9[2];
        if ((iVar17 == 0) || (piVar9[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar17 = piStack_7c[1], piStack_7c[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar17 = piVar9[2];
        if ((iVar17 == 0) || (piVar9[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar17 = piStack_84[1], piStack_84[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar17 = piVar9[2];
        if ((iVar17 == 0) || (piVar9[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
    }
    else {
      piVar9 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar17 = piStack_ac[1], piStack_ac[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar17 = piVar9[2];
        if ((iVar17 == 0) || (piVar9[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar18 = auStack_b8._4_4_;
      if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
         (iVar17 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar17 + -1,
         iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
        iVar17 = *(int *)(uVar18 + 8);
        if ((iVar17 == 0) || (*(int *)(uVar18 + 8) = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
        }
      }
      piVar9 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar17 = piStack_bc[1], piStack_bc[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
        iVar17 = piVar9[2];
        if ((iVar17 == 0) || (piVar9[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
    }
    if ((int)uStack_250 < 0) {
      unnamed_function_14769(uStack_258);
    }
    if ((int)uStack_110 < 0) {
      unnamed_function_14769((undefined4)uStack_118);
    }
    piVar7 = piVar7 + 1;
    iVar14 = iVar14 + 1;
  } while (iVar14 != 3);
  uStack_dc = 1;
  uStack_110 = CONCAT13(3,(undefined3)uStack_110);
  uVar2 = uStack_118 >> 0x18;
  uStack_118._0_3_ = CONCAT12(uRam001480cf,uRam001480cd);
  uStack_118 = CONCAT53((int5)uVar2,(undefined3)uStack_118) & 0xffffffff00ffffff;
  ppauStack_e0 = &pauStack_1b0;
  uStack_288 = CONCAT44(1,ppauStack_e0);
  uStack_198 = 0;
  piStack_194 = (int *)0x0;
  uStack_1a0 = (double)(iVar13 != 4 && iVar13 != 1);
  uStack_1a8 = 1;
  pauStack_1b0 = (undefined1 (*) [16])0x14467c;
  uStack_190 = 0;
  piStack_18c = (int *)0x0;
  uStack_188 = 0;
  piStack_184 = (int *)0x0;
  unnamed_function_5756(&uStack_258,&uStack_288);
  unnamed_function_12909(iVar15,&uStack_118,&uStack_258);
  piVar7 = uStack_238._4_4_;
  if ((uStack_238._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_238._4_4_[1], uStack_238._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_238._4_4_ + 8) * 4))(uStack_238._4_4_);
    iVar4 = piVar7[2];
    if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_23c;
  if ((piStack_23c != (int *)0x0) &&
     (iVar4 = piStack_23c[1], piStack_23c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(piStack_23c);
    iVar4 = piVar7[2];
    if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_244;
  if ((piStack_244 != (int *)0x0) &&
     (iVar4 = piStack_244[1], piStack_244[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(piStack_244);
    iVar4 = piVar7[2];
    if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_184;
  if ((piStack_184 != (int *)0x0) &&
     (iVar4 = piStack_184[1], piStack_184[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
    iVar4 = piVar7[2];
    if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_18c;
  if ((piStack_18c != (int *)0x0) &&
     (iVar4 = piStack_18c[1], piStack_18c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
    iVar4 = piVar7[2];
    if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_194;
  if ((piStack_194 != (int *)0x0) &&
     (iVar4 = piStack_194[1], piStack_194[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
    iVar4 = piVar7[2];
    if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if ((int)uStack_110 < 0) {
    unnamed_function_14769((undefined4)uStack_118);
  }
  if ((iVar13 != 1) && (((iVar13 == 2 || (iVar13 == 3)) || (iVar13 != 4)))) {
    iVar4 = *(int *)(param1 + 0xa4);
    cStack_e1 = '\x03';
    uStack_ec = (uint)CONCAT12(uRam001480cf,uRam001480cd);
    if (iVar4 == 0) {
      uVar18 = unnamed_function_8510();
      uStack_1ac = 5;
      pauStack_1b0 = (undefined1 (*) [16])0x13d3fa;
      auStack_2b0[3] = 0x50013d3fa;
      uVar3 = 0x4085400000000000;
      pcVar10 = (char *)unnamed_function_7014(uVar18,auStack_2b0 + 3);
      uStack_1e8 = *(undefined8 *)(pcVar10 + 8);
      if (1 < (byte)(*pcVar10 - 1U)) {
        uStack_1e8 = 0;
      }
    }
    else {
      uVar18 = unnamed_function_8508();
      uStack_1ac = 5;
      pauStack_1b0 = (undefined1 (*) [16])0x13d3fa;
      uStack_290 = 0x50013d3fa;
      pcVar10 = (char *)unnamed_function_7014(uVar18,&uStack_290);
      uVar3 = 0x4082a80000000000;
      uStack_1e8 = *(undefined8 *)(pcVar10 + 8);
      if (1 < (byte)(*pcVar10 - 1U)) {
        uVar3 = 0x4082a80000000000;
        uStack_1e8 = 0;
      }
    }
    uStack_1e0 = 0x403e000000000000;
    uStack_1f0 = 0x4026000000000000;
    uStack_1f8 = uVar3;
    unnamed_function_7144(&pppppppuStack_1d8,&uStack_1f8);
    uVar3 = uStack_1b8;
    pauStack_1b0 = (undefined1 (*) [16])0x13393e;
    uStack_1a8 = SUB41(pppppppuStack_1d8,0);
    uStack_1a7 = (undefined2)((uint)pppppppuStack_1d8 >> 8);
    cStack_1a5 = (char)((uint)pppppppuStack_1d8 >> 0x18);
    uStack_1a4 = iStack_1d4;
    uStack_1a0._0_4_ = uStack_1d0;
    uStack_1a0._4_4_ = (int *)uStack_1cc;
    uStack_198 = auStack_1c8._0_4_;
    piStack_194 = auStack_1c8._4_4_;
    uStack_190 = auStack_1c8._8_4_;
    piStack_18c = auStack_1c8._12_4_;
    uStack_1b8 = 0;
    uStack_188 = (undefined4)uVar3;
    piStack_184 = (int *)((ulonglong)uVar3 >> 0x20);
    _auStack_1c8 = ZEXT816(0);
    if (iVar4 == 0) {
      uVar18 = 0x146803;
      pauVar5 = (undefined1 (*) [16])unnamed_function_8510();
    }
    else {
      uVar18 = 0x1411fd;
      pauVar5 = (undefined1 (*) [16])unnamed_function_8508();
    }
    uStack_258 = 0x143d1f;
    auVar24 = *pauVar5;
    uStack_250 = auVar24._0_4_;
    uStack_24c = auVar24._4_4_;
    uStack_248 = auVar24._8_4_;
    piStack_244 = auVar24._12_4_;
    uStack_240 = *(undefined4 *)pauVar5[1];
    piStack_23c = *(int **)(pauVar5[1] + 4);
    if (piStack_23c != (int *)0x0) {
      piStack_23c[1] = piStack_23c[1] + 1;
    }
    iVar4 = *(int *)(pauVar5[1] + 0xc);
    uStack_238 = *(undefined8 *)(pauVar5[1] + 8);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    uStack_230 = *(undefined4 *)pauVar5[2];
    piStack_22c = *(int **)(pauVar5[2] + 4);
    if (piStack_22c != (int *)0x0) {
      piStack_22c[1] = piStack_22c[1] + 1;
    }
    uStack_224 = 1;
    puStack_228 = &uStack_258;
    auStack_2b0[2] = CONCAT44(1,puStack_228);
    unnamed_function_5756(&pppppppuStack_220,auStack_2b0 + 2);
    uStack_158 = uStack_200;
    uStack_180 = 0x1336c1;
    uStack_140 = 0;
    uStack_148 = 3;
    uStack_150 = 0x130738;
    auStack_178._4_4_ = iStack_21c;
    auStack_178._0_4_ = pppppppuStack_220;
    uStack_170 = uStack_218;
    piStack_16c = (int *)uStack_214;
    _auStack_168 = _auStack_210;
    uStack_200 = 0;
    _auStack_210 = ZEXT816(0);
    piVar7 = (int *)export::_Znwm(0x18);
    *piVar7 = 0x174328;
    piVar7[1] = 0;
    piVar7[2] = 0;
    uVar8 = unnamed_function_14745(uVar18);
    if (0x7fffffee < uVar8) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar8 < 0xb) {
      *(char *)((int)piVar7 + 0x17) = (char)uVar8;
      piVar9 = piVar7 + 3;
    }
    else {
      piVar9 = (int *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      piVar7[5] = (uVar8 & 0x7ffffff0) + 0x80000010;
      piVar7[4] = uVar8;
      piVar7[3] = (int)piVar9;
    }
    if (uVar8 != 0) {
      memory_copy(0,0,uVar8,uVar18,piVar9);
    }
    *(undefined1 *)((int)piVar9 + uVar8) = 0;
    uStack_11c = 3;
    _auStack_130 = ZEXT816(0);
    ppauStack_120 = &pauStack_1b0;
    auStack_2b0[1] = CONCAT44(3,ppauStack_120);
    piStack_138 = piVar7 + 3;
    piStack_134 = piVar7;
    unnamed_function_5756(&uStack_118,auStack_2b0 + 1);
    unnamed_function_12909(iVar15,&uStack_ec,&uStack_118);
    if ((piStack_f4 != (int *)0x0) &&
       (iVar4 = piStack_f4[1], piStack_f4[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
      iVar4 = piStack_f4[2];
      if ((iVar4 == 0) || (piStack_f4[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 0x10) * 4))(piStack_f4);
      }
    }
    if ((piStack_fc != (int *)0x0) &&
       (iVar4 = piStack_fc[1], piStack_fc[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
      iVar4 = piStack_fc[2];
      if ((iVar4 == 0) || (piStack_fc[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_fc + 0x10) * 4))(piStack_fc);
      }
    }
    if ((piStack_104 != (int *)0x0) &&
       (iVar4 = piStack_104[1], piStack_104[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
      iVar4 = piStack_104[2];
      if ((iVar4 == 0) || (piStack_104[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_104 + 0x10) * 4))(piStack_104);
      }
    }
    piVar7 = piStack_124;
    if ((piStack_124 != (int *)0x0) &&
       (iVar4 = piStack_124[1], piStack_124[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    uVar18 = auStack_130._4_4_;
    if (((int *)auStack_130._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_130._4_4_ + 4), *(int *)(auStack_130._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))(auStack_130._4_4_);
      iVar4 = *(int *)(uVar18 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar18 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
      }
    }
    piVar7 = piStack_134;
    if ((piStack_134 != (int *)0x0) &&
       (iVar4 = piStack_134[1], piStack_134[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = uStack_158._4_4_;
    if ((uStack_158._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uStack_158._4_4_);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_15c;
    if ((piStack_15c != (int *)0x0) &&
       (iVar4 = piStack_15c[1], piStack_15c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    uVar18 = auStack_168._4_4_;
    if (((int *)auStack_168._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(auStack_168._4_4_);
      iVar4 = *(int *)(uVar18 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar18 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
      }
    }
    piVar7 = piStack_184;
    if ((piStack_184 != (int *)0x0) &&
       (iVar4 = piStack_184[1], piStack_184[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_18c;
    if ((piStack_18c != (int *)0x0) &&
       (iVar4 = piStack_18c[1], piStack_18c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_194;
    if ((piStack_194 != (int *)0x0) &&
       (iVar4 = piStack_194[1], piStack_194[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = uStack_200._4_4_;
    if ((uStack_200._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_200._4_4_[1], uStack_200._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_200._4_4_ + 8) * 4))(uStack_200._4_4_);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_204;
    if ((piStack_204 != (int *)0x0) &&
       (iVar4 = piStack_204[1], piStack_204[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(piStack_204);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    uVar18 = auStack_210._4_4_;
    if (((int *)auStack_210._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_210._4_4_ + 4), *(int *)(auStack_210._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_210._4_4_ + 8) * 4))(auStack_210._4_4_);
      iVar4 = *(int *)(uVar18 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar18 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
      }
    }
    piVar7 = piStack_22c;
    if ((piStack_22c != (int *)0x0) &&
       (iVar4 = piStack_22c[1], piStack_22c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = uStack_238._4_4_;
    if ((uStack_238._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_238._4_4_[1], uStack_238._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_238._4_4_ + 8) * 4))(uStack_238._4_4_);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_23c;
    if ((piStack_23c != (int *)0x0) &&
       (iVar4 = piStack_23c[1], piStack_23c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_23c + 8) * 4))(piStack_23c);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = uStack_1b8._4_4_;
    if ((uStack_1b8._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_1b8._4_4_[1], uStack_1b8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1b8._4_4_ + 8) * 4))(uStack_1b8._4_4_);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_1bc;
    if ((piStack_1bc != (int *)0x0) &&
       (iVar4 = piStack_1bc[1], piStack_1bc[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(piStack_1bc);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    uVar18 = auStack_1c8._4_4_;
    if (((int *)auStack_1c8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_1c8._4_4_ + 4), *(int *)(auStack_1c8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c8._4_4_ + 8) * 4))(auStack_1c8._4_4_);
      iVar4 = *(int *)(uVar18 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar18 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar18 + 0x10) * 4))(uVar18);
      }
    }
    if (cStack_e1 < '\0') {
      unnamed_function_14769(uStack_ec);
    }
  }
  iVar4 = *(int *)(param1 + 0x2c4);
  while (0 < iVar4) {
    *(int *)(param1 + 0x2c4) = iVar4 + -1;
    export::_ZNSt3__29to_stringEi(&uStack_258,iVar4 + -1);
    puVar6 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&uStack_258,0,0x13706b,2);
    uVar18 = *(undefined4 *)(puVar6 + 1);
    uStack_1a8 = (undefined1)uVar18;
    uStack_1a7 = (undefined2)((uint)uVar18 >> 8);
    cStack_1a5 = (char)((uint)uVar18 >> 0x18);
    pauStack_1b0 = (undefined1 (*) [16])*puVar6;
    uStack_1ac = (undefined4)((ulonglong)*puVar6 >> 0x20);
    *puVar6 = 0;
    *(undefined4 *)(puVar6 + 1) = 0;
    unnamed_function_12912(iVar15,&pauStack_1b0);
    if (cStack_1a5 < '\0') {
      unnamed_function_14769(pauStack_1b0);
    }
    if ((int)uStack_250 < 0) {
      unnamed_function_14769(uStack_258);
    }
    iVar4 = *(int *)(param1 + 0x2c4);
  }
  iVar4 = *(int *)(param1 + 0x2d4);
  if (*(int *)(param1 + 0x2d8) == 0) {
    uVar25 = (undefined1)iVar4;
    uVar28 = (undefined1)((uint)iVar4 >> 8);
    uVar31 = (undefined2)((uint)iVar4 >> 0x10);
  }
  else {
    iVar13 = *(int *)(param1 + 0x2d8) * 0xc;
    do {
      iVar13 = iVar13 + -0xc;
    } while (iVar13 != 0);
    uVar18 = *(undefined4 *)(param1 + 0x2d4);
    uVar25 = (undefined1)uVar18;
    uVar28 = (undefined1)((uint)uVar18 >> 8);
    uVar31 = (undefined2)((uint)uVar18 >> 0x10);
  }
  *(int *)(param1 + 0x2d8) = (iVar4 - CONCAT22(uVar31,CONCAT11(uVar28,uVar25))) / 0xc;
  iVar4 = *(int *)(param1 + 0x318);
  if (*(int *)(param1 + 0x31c) == 0) {
    uVar25 = (undefined1)iVar4;
    uVar28 = (undefined1)((uint)iVar4 >> 8);
    uVar31 = (undefined2)((uint)iVar4 >> 0x10);
  }
  else {
    iVar13 = 0;
    do {
      iVar13 = iVar13 + 0x18;
    } while (*(int *)(param1 + 0x31c) * 0x18 != iVar13);
    uVar18 = *(undefined4 *)(param1 + 0x318);
    uVar25 = (undefined1)uVar18;
    uVar28 = (undefined1)((uint)uVar18 >> 8);
    uVar31 = (undefined2)((uint)uVar18 >> 0x10);
  }
  *(int *)(param1 + 0x31c) = (iVar4 - CONCAT22(uVar31,CONCAT11(uVar28,uVar25))) / 0x18;
  unnamed_function_12911(&pauStack_1b0,*(undefined4 *)(param1 + 0x288),param1 + 0x28c);
  uVar3 = 0;
  iVar4 = unnamed_function_5754(&pauStack_1b0);
  if (iVar4 != 0) {
    uStack_254 = 7;
    uStack_258 = 0x14febb;
    auStack_2b0[0] = 0x70014febb;
    pcVar10 = (char *)unnamed_function_7014(&pauStack_1b0,auStack_2b0);
    uVar3 = *(undefined8 *)(pcVar10 + 8);
    if (1 < (byte)(*pcVar10 - 1U)) {
      uVar3 = 0;
    }
  }
  piVar7 = piStack_18c;
  if ((piStack_18c != (int *)0x0) &&
     (iVar4 = piStack_18c[1], piStack_18c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
    iVar4 = piVar7[2];
    if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_194;
  dVar11 = uStack_1a0;
  if ((piStack_194 != (int *)0x0) &&
     (iVar4 = piStack_194[1], piStack_194[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
    iVar4 = piVar7[2];
    if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, dVar11 = uStack_1a0, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      dVar11 = uStack_1a0;
    }
  }
  uStack_1a0._4_4_ = (int *)((ulonglong)dVar11 >> 0x20);
  piVar7 = uStack_1a0._4_4_;
  if ((uStack_1a0._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uStack_1a0._4_4_);
    uStack_1a0 = dVar11;
    iVar4 = piVar7[2];
    if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, dVar11 = uStack_1a0, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      dVar11 = uStack_1a0;
    }
  }
  *(undefined8 *)(param1 + 0x310) = uVar3;
  if (cRam001f0490 == '\0') {
    uStack_2b4 = 0xc9;
    uStack_2b8 = 0x14da7f;
    uStack_2c0 = 0xc90014da7f;
    uStack_1a0 = dVar11;
    unnamed_function_7018(0x1f0468,&uStack_2c0,0);
    unnamed_function_14685(0x252e);
    cRam001f0490 = '\x01';
    dVar11 = uStack_1a0;
  }
  dVar21 = (double)*(uint *)(param1 + 0x2fc);
  dVar22 = (double)*(uint *)(param1 + 0x2e4);
  dVar23 = (double)*(uint *)(param1 + 0x2f0);
  uStack_1a0 = dVar11;
  if (*(int *)(param1 + 0xa4) == 0) {
    pcVar10 = (char *)unnamed_function_7012(0x1f0468,5);
    uStack_250 = uStack_250 & 0xffffff;
    uStack_258 = uStack_258 & 0xffffff00;
    puVar19 = *(uint **)(pcVar10 + 0x10);
    if (*pcVar10 != '\x03') {
      puVar19 = &uStack_258;
    }
    if (*(char *)((int)puVar19 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&pauStack_1b0,*puVar19,puVar19[1]);
    }
    else {
      uVar8 = puVar19[2];
      uStack_1a8 = (undefined1)uVar8;
      uStack_1a7 = (undefined2)(uVar8 >> 8);
      cStack_1a5 = (char)(uVar8 >> 0x18);
      pauStack_1b0 = (undefined1 (*) [16])*(undefined8 *)puVar19;
      uStack_1ac = (undefined4)((ulonglong)*(undefined8 *)puVar19 >> 0x20);
    }
    unnamed_function_5760(&pppppppuStack_220,dVar23);
    iVar4 = (uStack_218 & 0x7fffffff) - 1;
    sVar32 = (short)((uint)iStack_21c >> 0x10);
    cVar29 = (char)((uint)iStack_21c >> 8);
    cVar27 = (char)iStack_21c;
    if (-1 < (int)uStack_218) {
      iVar4 = 10;
      cVar29 = uStack_218._3_1_ >> 7;
      sVar32 = (short)(uStack_218._3_1_ >> 7);
      cVar27 = uStack_218._3_1_;
    }
    if (iVar4 == CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&pppppppuStack_220,iVar4,1,iVar4,iVar4,0,1,0x16734d);
    }
    else {
      pppppppuVar20 = pppppppuStack_220;
      if (-1 < (int)uStack_218) {
        pppppppuVar20 = &pppppppuStack_220;
      }
      *(undefined1 *)((int)pppppppuVar20 + CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) = 0x2f;
      iVar13 = CONCAT22(sVar32,CONCAT11(cVar29,cVar27)) + 1;
      iVar4 = iVar13;
      if (-1 < (int)uStack_218) {
        uStack_218 = CONCAT13((char)iVar13,(undefined3)uStack_218) & 0x7fffffff;
        iVar4 = iStack_21c;
      }
      iStack_21c = iVar4;
      *(undefined1 *)(iVar13 + (int)pppppppuVar20) = 0;
    }
    uStack_1d0 = uStack_218;
    pppppppuStack_1d8 = pppppppuStack_220;
    iStack_1d4 = iStack_21c;
    pppppppuStack_220 = (undefined4 *******)0x0;
    iStack_21c = 0;
    uStack_218 = 0;
    unnamed_function_5760(&uStack_1f8,2.0);
    puVar6 = (undefined8 *)uStack_1f8;
    if (-1 < uStack_1f0._3_1_) {
      puVar6 = &uStack_1f8;
    }
    uVar8 = uStack_1f8._4_4_;
    if (-1 < uStack_1f0._3_1_) {
      uVar8 = CONCAT22(uStack_1f0._3_1_ >> 7,(short)uStack_1f0._3_1_);
    }
    iVar4 = (uStack_1d0 & 0x7fffffff) - 1;
    uVar25 = (undefined1)iVar4;
    uVar28 = (undefined1)((uint)iVar4 >> 8);
    uVar31 = (undefined2)((uint)iVar4 >> 0x10);
    iVar4 = (int)uStack_1d0._3_1_;
    if (-1 < iVar4) {
      uVar25 = 10;
      uVar28 = 0;
      uVar31 = 0;
    }
    iVar13 = iStack_1d4;
    if (-1 < iVar4) {
      iVar13 = iVar4;
    }
    if ((uint)(CONCAT22(uVar31,CONCAT11(uVar28,uVar25)) - iVar13) < uVar8) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&pppppppuStack_1d8,CONCAT22(uVar31,CONCAT11(uVar28,uVar25)),
                 (uVar8 + iVar13) - CONCAT22(uVar31,CONCAT11(uVar28,uVar25)),iVar13,iVar13,0,uVar8,
                 puVar6);
    }
    else if (uVar8 != 0) {
      pppppppuVar20 = pppppppuStack_1d8;
      if (-1 < iVar4) {
        pppppppuVar20 = &pppppppuStack_1d8;
      }
      if (uVar8 != 0) {
        memory_copy(0,0,uVar8,puVar6,iVar13 + (int)pppppppuVar20);
      }
      iVar13 = uVar8 + iVar13;
      iVar4 = iVar13;
      if (-1 < (int)uStack_1d0) {
        uStack_1d0 = CONCAT13((char)iVar13,(undefined3)uStack_1d0) & 0x7fffffff;
        iVar4 = iStack_1d4;
      }
      iStack_1d4 = iVar4;
      *(undefined1 *)(iVar13 + (int)pppppppuVar20) = 0;
    }
    uStack_110 = uStack_1d0;
    uStack_118 = CONCAT44(iStack_1d4,pppppppuStack_1d8);
    pppppppuStack_1d8 = (undefined4 *******)0x0;
    iStack_1d4 = 0;
    uStack_1d0 = 0;
    dVar11 = unnamed_function_12032(param1,5.0,0x151c5f,&pauStack_1b0,&uStack_118);
    if ((int)uStack_110 < 0) {
      unnamed_function_14769((undefined4)uStack_118);
    }
    if (uStack_1f0._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_1f8);
    }
    if ((int)uStack_1d0 < 0) {
      unnamed_function_14769(pppppppuStack_1d8);
    }
    if ((int)uStack_218 < 0) {
      unnamed_function_14769(pppppppuStack_220);
    }
    if (cStack_1a5 < '\0') {
      unnamed_function_14769(pauStack_1b0);
    }
    dVar11 = unnamed_function_12033(param1,param1 + 0x2ec,dVar11,2);
    uVar18 = 0;
    if (iRam001f541c == 0) {
      uVar25 = 0;
      uVar28 = 0;
      uVar31 = 0;
    }
    else if (*(int *)(iRam001f541c + 0x26c) == 0) {
      uVar25 = 0;
      uVar28 = 0;
      uVar31 = 0;
      uVar18 = 0;
    }
    else {
      dVar12 = unnamed_function_5753(*(int *)(iRam001f541c + 0x26c) + 0x4e0);
      uVar25 = SUB81(dVar12,0);
      uVar28 = (undefined1)((ulonglong)dVar12 >> 8);
      uVar31 = (undefined2)((ulonglong)dVar12 >> 0x10);
      uVar18 = (undefined4)((ulonglong)dVar12 >> 0x20);
    }
    iVar4 = (int)(double)CONCAT44(uVar18,CONCAT22(uVar31,CONCAT11(uVar28,uVar25))) + -1;
    uVar26 = (undefined1)iVar4;
    uVar30 = (undefined1)((uint)iVar4 >> 8);
    uVar33 = (undefined2)((uint)iVar4 >> 0x10);
    if ((double)CONCAT44(uVar18,CONCAT22(uVar31,CONCAT11(uVar28,uVar25))) <= 0.0) {
      uVar26 = 4;
      uVar30 = 0;
      uVar33 = 0;
    }
    pcVar10 = (char *)unnamed_function_7012(0x1f0468,CONCAT22(uVar33,CONCAT11(uVar30,uVar26)));
    uStack_250 = uStack_250 & 0xffffff;
    uStack_258 = uStack_258 & 0xffffff00;
    puVar19 = *(uint **)(pcVar10 + 0x10);
    if (*pcVar10 != '\x03') {
      puVar19 = &uStack_258;
    }
    if (*(char *)((int)puVar19 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&pauStack_1b0,*puVar19,puVar19[1]);
    }
    else {
      uVar8 = puVar19[2];
      uStack_1a8 = (undefined1)uVar8;
      uStack_1a7 = (undefined2)(uVar8 >> 8);
      cStack_1a5 = (char)(uVar8 >> 0x18);
      pauStack_1b0 = (undefined1 (*) [16])*(undefined8 *)puVar19;
      uStack_1ac = (undefined4)((ulonglong)*(undefined8 *)puVar19 >> 0x20);
    }
    unnamed_function_5760(&pppppppuStack_1d8,dVar22);
    iVar4 = (uStack_1d0 & 0x7fffffff) - 1;
    sVar32 = (short)((uint)iStack_1d4 >> 0x10);
    cVar29 = (char)((uint)iStack_1d4 >> 8);
    cVar27 = (char)iStack_1d4;
    if (-1 < (int)uStack_1d0) {
      iVar4 = 10;
      cVar29 = uStack_1d0._3_1_ >> 7;
      sVar32 = (short)(uStack_1d0._3_1_ >> 7);
      cVar27 = uStack_1d0._3_1_;
    }
    iVar13 = CONCAT22(sVar32,CONCAT11(cVar29,cVar27));
    if ((uint)(iVar4 - CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) < 2) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&pppppppuStack_1d8,iVar4,(iVar13 - iVar4) + 2,iVar13,iVar13,0,2,0x166e0a);
    }
    else {
      pppppppuVar20 = pppppppuStack_1d8;
      if (-1 < (int)uStack_1d0) {
        pppppppuVar20 = &pppppppuStack_1d8;
      }
      *(undefined2 *)((int)pppppppuVar20 + CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) = 0x312f;
      iVar13 = iVar13 + 2;
      iVar4 = iVar13;
      if (-1 < (int)uStack_1d0) {
        uStack_1d0 = CONCAT13((char)iVar13,(undefined3)uStack_1d0) & 0x7fffffff;
        iVar4 = iStack_1d4;
      }
      iStack_1d4 = iVar4;
      *(undefined1 *)(iVar13 + (int)pppppppuVar20) = 0;
    }
    uStack_110 = uStack_1d0;
    uStack_118 = CONCAT44(iStack_1d4,pppppppuStack_1d8);
    pppppppuStack_1d8 = (undefined4 *******)0x0;
    iStack_1d4 = 0;
    uStack_1d0 = 0;
    dVar11 = unnamed_function_12032(param1,dVar11,0x151c8c,&pauStack_1b0,&uStack_118);
    if ((int)uStack_110 < 0) {
      unnamed_function_14769((undefined4)uStack_118);
    }
    if ((int)uStack_1d0 < 0) {
      unnamed_function_14769(pppppppuStack_1d8);
    }
    if (cStack_1a5 < '\0') {
      unnamed_function_14769(pauStack_1b0);
    }
    dVar11 = unnamed_function_12033(param1,param1 + 0x2e0,dVar11,1);
    pcVar10 = (char *)unnamed_function_7012(0x1f0468,6);
    uStack_250 = uStack_250 & 0xffffff;
    uStack_258 = uStack_258 & 0xffffff00;
    puVar19 = *(uint **)(pcVar10 + 0x10);
    if (*pcVar10 != '\x03') {
      puVar19 = &uStack_258;
    }
    if (*(char *)((int)puVar19 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&pauStack_1b0,*puVar19,puVar19[1]);
    }
    else {
      uVar8 = puVar19[2];
      uStack_1a8 = (undefined1)uVar8;
      uStack_1a7 = (undefined2)(uVar8 >> 8);
      cStack_1a5 = (char)(uVar8 >> 0x18);
      pauStack_1b0 = (undefined1 (*) [16])*(undefined8 *)puVar19;
      uStack_1ac = (undefined4)((ulonglong)*(undefined8 *)puVar19 >> 0x20);
    }
    unnamed_function_5760(&pppppppuStack_1d8,dVar21);
    iVar4 = (uStack_1d0 & 0x7fffffff) - 1;
    sVar32 = (short)((uint)iStack_1d4 >> 0x10);
    cVar29 = (char)((uint)iStack_1d4 >> 8);
    cVar27 = (char)iStack_1d4;
    if (-1 < (int)uStack_1d0) {
      iVar4 = 10;
      cVar29 = uStack_1d0._3_1_ >> 7;
      sVar32 = (short)(uStack_1d0._3_1_ >> 7);
      cVar27 = uStack_1d0._3_1_;
    }
    iVar13 = CONCAT22(sVar32,CONCAT11(cVar29,cVar27));
    if ((uint)(iVar4 - CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) < 2) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&pppppppuStack_1d8,iVar4,(iVar13 - iVar4) + 2,iVar13,iVar13,0,2,0x166322);
    }
    else {
      pppppppuVar20 = pppppppuStack_1d8;
      if (-1 < (int)uStack_1d0) {
        pppppppuVar20 = &pppppppuStack_1d8;
      }
      *(undefined2 *)((int)pppppppuVar20 + CONCAT22(sVar32,CONCAT11(cVar29,cVar27))) = 0x342f;
      iVar13 = iVar13 + 2;
      iVar4 = iVar13;
      if (-1 < (int)uStack_1d0) {
        uStack_1d0 = CONCAT13((char)iVar13,(undefined3)uStack_1d0) & 0x7fffffff;
        iVar4 = iStack_1d4;
      }
      iStack_1d4 = iVar4;
      *(undefined1 *)(iVar13 + (int)pppppppuVar20) = 0;
    }
    uStack_110 = uStack_1d0;
    uStack_118 = CONCAT44(iStack_1d4,pppppppuStack_1d8);
    pppppppuStack_1d8 = (undefined4 *******)0x0;
    iStack_1d4 = 0;
    uStack_1d0 = 0;
    dVar11 = unnamed_function_12032(param1,dVar11,0x150edc,&pauStack_1b0,&uStack_118);
    if ((int)uStack_110 < 0) {
      unnamed_function_14769((undefined4)uStack_118);
    }
    if ((int)uStack_1d0 < 0) {
      unnamed_function_14769(pppppppuStack_1d8);
    }
    if (cStack_1a5 < '\0') {
      unnamed_function_14769(pauStack_1b0);
    }
    dVar22 = (4.0 - dVar21) * 42.0 +
             dVar21 * 71.0 +
             (1.0 - dVar22) * 42.0 + dVar22 * 71.0 + (2.0 - dVar23) * 42.0 + dVar23 * 71.0 + 110.0;
    unnamed_function_12033(param1,param1 + 0x2f8,dVar11,4);
  }
  else {
    cVar27 = *(char *)(param1 + 0x306);
    cVar29 = *(char *)(param1 + 0x305);
    cVar1 = *(char *)(param1 + 0x304);
    pcVar10 = (char *)unnamed_function_7012(0x1f0468,5);
    uStack_250 = uStack_250 & 0xffffff;
    uStack_258 = uStack_258 & 0xffffff00;
    puVar19 = *(uint **)(pcVar10 + 0x10);
    if (*pcVar10 != '\x03') {
      puVar19 = &uStack_258;
    }
    if (*(char *)((int)puVar19 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&pauStack_1b0,*puVar19,puVar19[1]);
    }
    else {
      uVar8 = puVar19[2];
      uStack_1a8 = (undefined1)uVar8;
      uStack_1a7 = (undefined2)(uVar8 >> 8);
      cStack_1a5 = (char)(uVar8 >> 0x18);
      pauStack_1b0 = (undefined1 (*) [16])*(undefined8 *)puVar19;
      uStack_1ac = (undefined4)((ulonglong)*(undefined8 *)puVar19 >> 0x20);
    }
    dVar11 = unnamed_function_12034
                       (param1,5.0,1,0x151c5f,&pauStack_1b0,*(undefined4 *)(param1 + 0x2f0));
    if (cStack_1a5 < '\0') {
      unnamed_function_14769(pauStack_1b0);
    }
    if (*(char *)(param1 + 0x305) == '\x01') {
      dVar11 = unnamed_function_12035(param1,param1 + 0x2ec,dVar11);
    }
    uVar18 = 0;
    if (iRam001f541c == 0) {
      uVar25 = 0;
      uVar28 = 0;
      uVar31 = 0;
    }
    else if (*(int *)(iRam001f541c + 0x26c) == 0) {
      uVar25 = 0;
      uVar28 = 0;
      uVar31 = 0;
      uVar18 = 0;
    }
    else {
      dVar12 = unnamed_function_5753(*(int *)(iRam001f541c + 0x26c) + 0x4e0);
      uVar25 = SUB81(dVar12,0);
      uVar28 = (undefined1)((ulonglong)dVar12 >> 8);
      uVar31 = (undefined2)((ulonglong)dVar12 >> 0x10);
      uVar18 = (undefined4)((ulonglong)dVar12 >> 0x20);
    }
    iVar4 = (int)(double)CONCAT44(uVar18,CONCAT22(uVar31,CONCAT11(uVar28,uVar25))) + -1;
    uVar26 = (undefined1)iVar4;
    uVar30 = (undefined1)((uint)iVar4 >> 8);
    uVar33 = (undefined2)((uint)iVar4 >> 0x10);
    if ((double)CONCAT44(uVar18,CONCAT22(uVar31,CONCAT11(uVar28,uVar25))) <= 0.0) {
      uVar26 = 4;
      uVar30 = 0;
      uVar33 = 0;
    }
    pcVar10 = (char *)unnamed_function_7012(0x1f0468,CONCAT22(uVar33,CONCAT11(uVar30,uVar26)));
    uStack_250 = uStack_250 & 0xffffff;
    uStack_258 = uStack_258 & 0xffffff00;
    puVar19 = *(uint **)(pcVar10 + 0x10);
    if (*pcVar10 != '\x03') {
      puVar19 = &uStack_258;
    }
    if (*(char *)((int)puVar19 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&pauStack_1b0,*puVar19,puVar19[1]);
    }
    else {
      uVar8 = puVar19[2];
      uStack_1a8 = (undefined1)uVar8;
      uStack_1a7 = (undefined2)(uVar8 >> 8);
      cStack_1a5 = (char)(uVar8 >> 0x18);
      pauStack_1b0 = (undefined1 (*) [16])*(undefined8 *)puVar19;
      uStack_1ac = (undefined4)((ulonglong)*(undefined8 *)puVar19 >> 0x20);
    }
    dVar11 = unnamed_function_12034
                       (param1,dVar11 + 10.0,0,0x151c8c,&pauStack_1b0,
                        *(undefined4 *)(param1 + 0x2e4));
    if (cStack_1a5 < '\0') {
      unnamed_function_14769(pauStack_1b0);
    }
    if (*(char *)(param1 + 0x304) == '\x01') {
      dVar11 = unnamed_function_12035(param1,param1 + 0x2e0,dVar11);
    }
    pcVar10 = (char *)unnamed_function_7012(0x1f0468,6);
    uStack_250 = uStack_250 & 0xffffff;
    uStack_258 = uStack_258 & 0xffffff00;
    puVar19 = *(uint **)(pcVar10 + 0x10);
    if (*pcVar10 != '\x03') {
      puVar19 = &uStack_258;
    }
    if (*(char *)((int)puVar19 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&pauStack_1b0,*puVar19,puVar19[1]);
    }
    else {
      uVar8 = puVar19[2];
      uStack_1a8 = (undefined1)uVar8;
      uStack_1a7 = (undefined2)(uVar8 >> 8);
      cStack_1a5 = (char)(uVar8 >> 0x18);
      pauStack_1b0 = (undefined1 (*) [16])*(undefined8 *)puVar19;
      uStack_1ac = (undefined4)((ulonglong)*(undefined8 *)puVar19 >> 0x20);
    }
    dVar11 = unnamed_function_12034
                       (param1,dVar11 + 10.0,2,0x150edc,&pauStack_1b0,
                        *(undefined4 *)(param1 + 0x2fc));
    if (cStack_1a5 < '\0') {
      unnamed_function_14769(pauStack_1b0);
    }
    dVar23 = dVar23 * 71.0 + 140.0;
    if (cVar29 == '\0') {
      dVar23 = 140.0;
    }
    dVar22 = dVar22 * 71.0;
    uVar25 = SUB81(dVar22,0);
    uVar28 = (undefined1)((ulonglong)dVar22 >> 8);
    uVar31 = (undefined2)((ulonglong)dVar22 >> 0x10);
    uVar18 = (undefined4)((ulonglong)dVar22 >> 0x20);
    if (cVar1 == '\0') {
      uVar25 = 0;
      uVar28 = 0;
      uVar31 = 0;
      uVar18 = 0;
    }
    dVar21 = dVar21 * 71.0;
    uVar26 = SUB81(dVar21,0);
    uVar30 = (undefined1)((ulonglong)dVar21 >> 8);
    uVar33 = (undefined2)((ulonglong)dVar21 >> 0x10);
    uVar34 = (undefined4)((ulonglong)dVar21 >> 0x20);
    if (cVar27 == '\0') {
      uVar26 = 0;
      uVar30 = 0;
      uVar33 = 0;
      uVar34 = 0;
    }
    dVar22 = dVar23 + (double)CONCAT44(uVar18,CONCAT22(uVar31,CONCAT11(uVar28,uVar25))) +
             (double)CONCAT44(uVar34,CONCAT22(uVar33,CONCAT11(uVar30,uVar26)));
    if (*(char *)(param1 + 0x306) == '\x01') {
      unnamed_function_12035(param1,param1 + 0x2f8,dVar11);
    }
  }
  unnamed_function_12027(param1 + 0x288,dVar22);
  if (uStack_4 < 0) {
    unnamed_function_14769(pauStack_c);
  }
  return;
}



/* F12020   WASM index 12020  Address 0x80d70013 */

void unnamed_function_12020(int *param1)

{
  int *piVar1;
  int param1_00;
  
  piVar1 = (int *)*param1;
  if ((((piVar1[2] != 0) && (*(int *)(piVar1[2] + 4) != -1)) &&
      (param1_00 = *piVar1, *(int *)(param1_00 + 0x9c) == piVar1[3])) &&
     ((*(char *)(param1_00 + 0x97) == '\x01' &&
      (*(undefined1 *)(param1_00 + 0x97) = 0, *(char *)(param1_00 + 0x8c) == '\x01')))) {
    unnamed_function_11980(param1_00);
    unnamed_function_12019(param1_00);
  }
  return;
}



/* F12021   WASM index 12021  Address 0x80d70070 */

void unnamed_function_12021(int param1,undefined4 param2,uint param3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 ****ppppuVar4;
  int iVar5;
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
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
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
    uStack_3c = 1;
    puStack_40 = auStack_70;
    uStack_78 = CONCAT44(1,puStack_40);
    uStack_58 = 0;
    dStack_60 = (double)param3;
    uStack_68 = 1;
    auStack_70[0] = 0x14467c;
    _auStack_50 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_78);
    unnamed_function_12909(param1 + 0x58,&pppuStack_c,auStack_38);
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
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (uStack_4 < 0) {
      unnamed_function_14769(pppuStack_c);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12022   WASM index 12022  Address 0x80d7038d */

void unnamed_function_12022(int *param1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *param1_00;
  int *param2;
  int iVar7;
  undefined8 uStack_78;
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
  
  piVar3 = (int *)*param1;
  if (((piVar3[2] != 0) && (*(int *)(piVar3[2] + 4) != -1)) &&
     (iVar4 = *piVar3, *(char *)(iVar4 + 0x1d9) == '\x01')) {
    iVar6 = (int)*(char *)(iVar4 + 0x1d7);
    iVar2 = *(int *)(iVar4 + 0x1d0);
    if (-1 < iVar6) {
      iVar2 = iVar6;
    }
    iVar7 = (int)*(char *)((int)piVar3 + 0x1b);
    iVar5 = piVar3[5];
    if (-1 < iVar7) {
      iVar5 = iVar7;
    }
    if (iVar2 == iVar5) {
      iVar5 = *(int *)(iVar4 + 0x1cc);
      if (-1 < iVar6) {
        iVar5 = iVar4 + 0x1cc;
      }
      param1_00 = piVar3 + 4;
      param2 = (int *)*param1_00;
      if (-1 < iVar7) {
        param2 = param1_00;
      }
      iVar2 = unnamed_function_14743(iVar5,param2,iVar2);
      if ((iVar2 == 0) && (iVar2 = unnamed_function_11899(param1_00), iVar2 == 0)) {
        cStack_1 = '\a';
        uStack_5 = 0;
        uStack_c = uRam0013a196;
        uStack_8 = uRam0013a19a;
        auStack_70[0] = 0x131357;
        if (*(char *)((int)piVar3 + 0x27) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_38,piVar3[7],piVar3[8]);
        }
        else {
          iStack_30 = piVar3[9];
          uStack_38 = *(undefined8 *)(piVar3 + 7);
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
        uStack_78 = CONCAT44(1,puStack_40);
        unnamed_function_5756(&uStack_38,&uStack_78);
        unnamed_function_12909(iVar4 + 0x58,&uStack_c,&uStack_38);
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
        piVar3 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
          iVar4 = piVar3[2];
          if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        uVar1 = auStack_50._4_4_;
        if (((int *)auStack_50._4_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
          iVar4 = *(int *)(uVar1 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        piVar3 = piStack_54;
        if ((piStack_54 != (int *)0x0) &&
           (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
          iVar4 = piVar3[2];
          if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        if (cStack_1 < '\0') {
          unnamed_function_14769(uStack_c);
        }
      }
    }
  }
  return;
}



/* F12023   WASM index 12023  Address 0x80d7074c */

void unnamed_function_12023(int *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    iVar1 = *(int *)*param1;
    *(undefined1 *)(iVar1 + 0x8f) = (undefined1)param2;
    if (*(char *)(iVar1 + 0x8c) == '\x01') {
      unnamed_function_11980(iVar1);
      unnamed_function_12019(iVar1);
    }
  }
  return;
}



/* F12024   WASM index 12024  Address 0x80d7078e */

void unnamed_function_12024(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f412c;
  if ((piRam001f412c != (int *)0x0) &&
     (iVar2 = piRam001f412c[1], piRam001f412c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f4124;
  if ((piRam001f4124 != (int *)0x0) &&
     (iVar2 = piRam001f4124[1], piRam001f4124[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f411c;
  if ((piRam001f411c != (int *)0x0) &&
     (iVar2 = piRam001f411c[1], piRam001f411c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F12025   WASM index 12025  Address 0x80d7089c */

void unnamed_function_12025(undefined4 *param1,undefined1 (*param2) [16])

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [12];
  int *piStack_cc;
  undefined8 uStack_c8;
  undefined4 auStack_c0 [2];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined8 uStack_98;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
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
  
  *(undefined1 (*) [16])(param1 + 8) = param2[1];
  *(undefined1 (*) [16])(param1 + 4) = *param2;
  uVar2 = *param1;
  unnamed_function_7144(auStack_e8,param1 + 4);
  uStack_98 = uStack_c8;
  uStack_8c = 1;
  auStack_c0[0] = 0x148544;
  auStack_b8 = auStack_e8;
  _auStack_a8 = _auStack_d8;
  uStack_c8 = 0;
  puStack_90 = auStack_c0;
  uStack_f0 = CONCAT44(1,puStack_90);
  _auStack_d8 = ZEXT816(0);
  unnamed_function_5756(auStack_88,&uStack_f0);
  uStack_38 = uStack_68;
  uStack_2c = 1;
  auStack_60[0] = 0x1336c1;
  auStack_58 = auStack_88;
  _auStack_48 = _auStack_78;
  uStack_68 = 0;
  puStack_30 = auStack_60;
  uStack_f8 = CONCAT44(1,puStack_30);
  _auStack_78 = ZEXT816(0);
  unnamed_function_5756(auStack_28,&uStack_f8);
  unnamed_function_12909(uVar2,param1 + 1,auStack_28);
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
  piVar1 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  uVar2 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_68._4_4_;
  if ((uStack_68._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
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
  piVar1 = uStack_98._4_4_;
  if ((uStack_98._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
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
  piVar1 = uStack_c8._4_4_;
  if ((uStack_c8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar3 = piStack_cc[1], piStack_cc[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_d8._4_4_;
  if (((int *)auStack_d8._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_d8._4_4_ + 4), *(int *)(auStack_d8._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._4_4_ + 8) * 4))(auStack_d8._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  return;
}



/* F12026   WASM index 12026  Address 0x80d70ef6 */

double unnamed_function_12026(int *param1,double param2)

{
  int *piVar1;
  undefined4 uVar2;
  double dVar3;
  char *pcVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 auStack_d0 [2];
  undefined1 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined1 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined4 uStack_70;
  undefined1 uStack_68;
  undefined8 uStack_60;
  int *piStack_58;
  int *piStack_54;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined2 uStack_8;
  short sStack_6;
  
  iVar5 = *param1;
  sStack_6 = 0xa00;
  uStack_10 = uRam00130808;
  uStack_8 = uRam00130810;
  uStack_b8 = 0;
  uStack_c8 = 2;
  auStack_d0[0] = 0x130162;
  _auStack_b0 = ZEXT216(0);
  uStack_98 = 2;
  uStack_a0 = 0x13daef;
  auStack_90 = ZEXT216(0);
  _auStack_80 = ZEXT216(0);
  uStack_70 = 0x130738;
  puVar6 = (undefined8 *)param1[1];
  uStack_c0 = param2;
  if (*(char *)((int)puVar6 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
  }
  else {
    uStack_30 = *(int *)(puVar6 + 1);
    uStack_38 = *puVar6;
  }
  uStack_60 = 0;
  uStack_68 = 3;
  piStack_54 = (int *)export::_Znwm(0x18);
  *piStack_54 = 0x174328;
  piStack_54[1] = 0;
  piStack_54[2] = 0;
  piStack_54[5] = uStack_30;
  *(undefined8 *)(piStack_54 + 3) = uStack_38;
  uStack_3c = 3;
  _auStack_50 = ZEXT216(0);
  piStack_58 = piStack_54 + 3;
  puStack_40 = auStack_d0;
  uStack_e0 = CONCAT44(3,puStack_40);
  unnamed_function_5756(&uStack_38,&uStack_e0);
  unnamed_function_12909(iVar5 + 0x58,&uStack_10,&uStack_38);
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
  piVar1 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0))
  {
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
  piVar1 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar7 = piStack_54[1], piStack_54[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar7 = piStack_74[1], piStack_74[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_80._4_4_;
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  uVar2 = auStack_90._12_4_;
  if (((int *)auStack_90._12_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_90._12_4_ + 4), *(int *)(auStack_90._12_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._12_4_ + 8) * 4))(auStack_90._12_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar7 = piStack_a4[1], piStack_a4[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_b0._4_4_;
  if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
    iVar7 = *(int *)(uVar2 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_b8._4_4_;
  if ((uStack_b8._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (sStack_6 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  uStack_38 = uRam00130808;
  uStack_30 = CONCAT22(0xa00,uRam00130810);
  unnamed_function_12910(auStack_d0,iVar5 + 0x58,&uStack_38);
  if (uStack_30 < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  dVar3 = 0.0;
  iVar5 = unnamed_function_5754(auStack_d0);
  if (iVar5 != 0) {
    uStack_d4 = 1;
    uStack_d8 = 0x13daef;
    uStack_e8 = 0x10013daef;
    pcVar4 = (char *)unnamed_function_7014(auStack_d0,&uStack_e8);
    dVar3 = *(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      dVar3 = 0.0;
    }
  }
  uVar2 = auStack_b0._4_4_;
  if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_b8._4_4_;
  if ((uStack_b8._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_c0._4_4_;
  if ((uStack_c0._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uStack_c0._4_4_);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return dVar3;
}



/* F12027   WASM index 12027  Address 0x80d7166f */

void unnamed_function_12027(undefined4 *param1,double param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 auStack_c0 [2];
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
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
  
  dStack_b0 = FLOOR(param2 + 0.5);
  if (dStack_b0 <= 0.0) {
    dStack_b0 = 0.0;
  }
  *(double *)(param1 + 0xc) = dStack_b0;
  uStack_8c = 1;
  puStack_90 = auStack_c0;
  uVar2 = *param1;
  uStack_c8 = CONCAT44(1,puStack_90);
  uStack_a8 = 0;
  uStack_b8 = 2;
  auStack_c0[0] = 0x152ecf;
  _auStack_a0 = ZEXT816(0);
  unnamed_function_5756(auStack_88,&uStack_c8);
  uStack_38 = uStack_68;
  uStack_2c = 1;
  auStack_60[0] = 0x1336c1;
  auStack_58 = auStack_88;
  _auStack_48 = _auStack_78;
  uStack_68 = 0;
  puStack_30 = auStack_60;
  uStack_d0 = CONCAT44(1,puStack_30);
  _auStack_78 = ZEXT816(0);
  unnamed_function_5756(auStack_28,&uStack_d0);
  unnamed_function_12909(uVar2,param1 + 1,auStack_28);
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
  piVar1 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  uVar2 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_68._4_4_;
  if ((uStack_68._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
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
  return;
}



/* F12028   WASM index 12028  Address 0x80d71ba9 */

/* WARNING: Removing unreachable block (ram,0x80d71ed6) */

void unnamed_function_12028(undefined1 *param1,int param2,char *param3,undefined4 param4)

{
  bool bVar1;
  undefined4 in_register_20000004;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 param3_00;
  undefined1 (*pauVar5) [16];
  undefined4 *puVar6;
  char *pcVar7;
  undefined8 *puVar8;
  double dVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  uint param1_00;
  undefined8 *puVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  undefined8 uVar17;
  uint uVar18;
  uint uVar19;
  undefined1 auVar20 [16];
  uint uVar21;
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
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int *piStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined8 *puStack_b0;
  int iStack_ac;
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
  undefined8 uStack_80;
  uint uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  uVar21 = 0;
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x14) = ZEXT816(0);
  *(undefined8 *)(param1 + 0x21) = 0;
  dVar9 = unnamed_function_5753(param4);
  if (dVar9 <= 0.0) {
    return;
  }
  if ((*param3 == '\x02') && (*(double *)(param3 + 8) == 19.0)) {
    unnamed_function_4948(&uStack_28,param4);
    iVar3 = unnamed_function_5754(&uStack_28);
    if (iVar3 != 0) {
      param1[0x28] = 1;
      *param1 = 1;
      uStack_3c = 4;
      uStack_40 = 0x13a0d4;
      uStack_108 = 0x40013a0d4;
      uVar4 = unnamed_function_7014(&uStack_28,&uStack_108);
      uVar4 = unnamed_function_7012(uVar4,0);
      iVar3 = unnamed_function_5749(uVar4);
      if (iVar3 == 0) {
        dVar9 = unnamed_function_5753(uVar4);
      }
      else {
        lVar10 = unnamed_function_5751(uVar4);
        dVar9 = (double)lVar10;
      }
      uVar4 = unnamed_function_5280(dVar9);
      uStack_44 = 4;
      uStack_48 = 0x13a0d4;
      uStack_110 = 0x40013a0d4;
      in_register_20000004 = (undefined4)((ulonglong)dVar9 >> 0x20);
      uVar2 = unnamed_function_7014(&uStack_28,&uStack_110);
      uVar2 = unnamed_function_7012(uVar2,1);
      dVar9 = unnamed_function_5753(uVar2);
      uStack_58 = uStack_58 & 0xffffffffffffff00;
      uStack_50 = uStack_50 & 0xffffff;
      unnamed_function_8287(&uStack_38,uVar4,dVar9,&uStack_58);
      *(uint *)(param1 + 0xc) = uStack_30;
      *(ulonglong *)(param1 + 4) = uStack_38;
      uStack_30 = uStack_30 & 0xffffff;
      uStack_38 = uStack_38 & 0xffffffffffffff00;
      if ((int)uStack_50 < 0) {
        unnamed_function_14769((undefined8 *)uStack_58);
      }
      uStack_5c = 4;
      uStack_60 = 0x1439bf;
      uStack_118 = 0x4001439bf;
      pcVar7 = (char *)unnamed_function_7014(&uStack_28,&uStack_118);
      if (*pcVar7 == '\0') {
        uStack_30 = 0;
        uStack_38 = 0;
      }
      else {
        unnamed_function_5761(&uStack_38,pcVar7);
      }
      *(uint *)(param1 + 0x18) = uStack_30;
      *(ulonglong *)(param1 + 0x10) = uStack_38;
      uStack_64 = 4;
      uStack_68 = 0x142bfb;
      uStack_120 = 0x400142bfb;
      uVar4 = unnamed_function_7014(&uStack_28,&uStack_120);
      iVar3 = unnamed_function_5754(uVar4);
      if (iVar3 == 0) {
        uStack_50 = 0;
        uStack_58 = 0;
        uVar12 = 0xffffffff;
        uVar11 = 0;
        uVar19 = 0;
        uStack_58._4_4_ = 0;
      }
      else {
        uStack_6c = 4;
        uStack_70 = 0x142bfb;
        uStack_128 = 0x400142bfb;
        uVar4 = unnamed_function_7014(&uStack_28,&uStack_128);
        unnamed_function_5761(&uStack_58,uVar4);
        uVar11 = uStack_50 >> 0x1f;
        uVar21 = uStack_50 & 0x7fffffff;
        uVar12 = uVar21 - 1;
        uVar19 = uStack_50 >> 0x18;
      }
      bVar1 = -1 < (char)uVar19;
      uVar18 = uStack_58._4_4_;
      if (bVar1) {
        uVar12 = 10;
        uVar18 = uVar19;
      }
      if (uVar12 == uVar18) {
        if (0x7fffffed < (int)uVar12) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        uVar19 = uVar12 + 1;
        uVar21 = uVar21 - 1;
        if (uVar11 == 0) {
          uVar21 = 10;
        }
        uVar18 = uVar19;
        if (uVar19 <= uVar21 << 1) {
          uVar18 = uVar21 << 1;
        }
        param1_00 = 0x7ffffff0;
        if (uVar21 < 0x3fffffe8) {
          param1_00 = (uVar18 & 0x7ffffff0) + 0x10;
        }
        iVar3 = export::_Znwm(param1_00);
        if (uVar12 != 0) {
          puVar8 = (undefined8 *)uStack_58;
          if (uVar11 == 0) {
            puVar8 = &uStack_58;
          }
          memory_copy(0,0,uVar12,puVar8,iVar3);
        }
        *(undefined1 *)(iVar3 + uVar19) = 0;
        *(undefined1 *)(uVar12 + iVar3) = 0x3a;
        if (uVar11 != 0) {
          unnamed_function_14769((undefined8 *)uStack_58);
        }
        uStack_58 = CONCAT44(uVar19,iVar3);
        uStack_50 = param1_00 | 0x80000000;
      }
      else {
        puVar8 = (undefined8 *)uStack_58;
        if (bVar1) {
          puVar8 = &uStack_58;
        }
        *(undefined1 *)((int)puVar8 + uVar18) = 0x3a;
        iVar3 = uVar18 + 1;
        if ((int)uStack_50 < 0) {
          uStack_58 = CONCAT44(iVar3,(undefined8 *)uStack_58);
        }
        else {
          uStack_50 = CONCAT13((char)iVar3,(undefined3)uStack_50) & 0x7fffffff;
        }
        *(undefined1 *)(iVar3 + (int)puVar8) = 0;
      }
      uStack_84 = 4;
      uStack_88 = 0x147b59;
      uStack_30 = uStack_50;
      uStack_38 = uStack_58;
      uStack_58 = 0;
      uVar21 = 0;
      uStack_50 = 0;
      uStack_130 = 0x400147b59;
      uVar4 = unnamed_function_7014(&uStack_28,&uStack_130);
      iVar3 = unnamed_function_5754(uVar4);
      if (iVar3 == 0) {
        uStack_78 = 0;
        uStack_80 = 0;
        uStack_80._0_4_ = (undefined8 *)0x0;
        uStack_80._4_4_ = 0;
      }
      else {
        uStack_8c = 4;
        uStack_90 = 0x147b59;
        uStack_138 = 0x400147b59;
        uVar4 = unnamed_function_7014(&uStack_28,&uStack_138);
        unnamed_function_5761(&uStack_80,uVar4);
        uVar21 = uStack_78 >> 0x18;
      }
      uVar12 = uStack_80._4_4_;
      puVar8 = (undefined8 *)uStack_80;
      if (-1 < (char)uVar21) {
        uVar12 = uVar21;
        puVar8 = &uStack_80;
      }
      iVar3 = (uStack_30 & 0x7fffffff) - 1;
      iVar15 = (int)uStack_30._3_1_;
      if (-1 < iVar15) {
        iVar3 = 10;
      }
      iVar14 = (int)uStack_38._4_4_;
      if (-1 < iVar15) {
        iVar14 = iVar15;
      }
      if ((uint)(iVar3 - iVar14) < uVar12) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_38,iVar3,(uVar12 + iVar14) - iVar3,iVar14,iVar14,0,uVar12,puVar8);
      }
      else if (uVar12 != 0) {
        puVar13 = (undefined8 *)(char *)uStack_38;
        if (-1 < iVar15) {
          puVar13 = &uStack_38;
        }
        if (uVar12 != 0) {
          memory_copy(0,0,uVar12,puVar8,iVar14 + (int)puVar13);
        }
        iVar14 = uVar12 + iVar14;
        if ((int)uStack_30 < 0) {
          uStack_38 = CONCAT44(iVar14,(char *)uStack_38);
        }
        else {
          uStack_30 = CONCAT13((char)iVar14,(undefined3)uStack_30) & 0x7fffffff;
        }
        *(undefined1 *)(iVar14 + (int)puVar13) = 0;
      }
      *(uint *)(param1 + 0x24) = uStack_30;
      *(ulonglong *)(param1 + 0x1c) = uStack_38;
      uStack_38 = 0;
      uStack_30 = 0;
      if ((int)uStack_78 < 0) {
        unnamed_function_14769((undefined8 *)uStack_80);
        if ((int)uStack_30 < 0) {
          unnamed_function_14769((char *)uStack_38);
        }
      }
      if ((int)uStack_50 < 0) {
        unnamed_function_14769((undefined8 *)uStack_58);
      }
    }
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      uVar17 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar17);
      in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
      iVar3 = piStack_4[2];
      if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
        uVar17 = CONCAT44(in_register_20000004,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar17);
        in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
      }
    }
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      uVar17 = CONCAT44(in_register_20000004,uStack_10._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar17);
      in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
      iVar3 = uStack_10._4_4_[2];
      if ((iVar3 == 0) || (uStack_10._4_4_[2] = iVar3 + -1, iVar3 == 0)) {
        uVar17 = CONCAT44(in_register_20000004,uStack_10._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 0x10) * 4))(uVar17);
        in_register_20000004 = (undefined4)((ulonglong)uVar17 >> 0x20);
      }
    }
    if (piStack_14 == (int *)0x0) {
      return;
    }
    iVar3 = piStack_14[1];
    piStack_14[1] = iVar3 + -1;
    if (iVar3 != 0) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar3 = piStack_14[2];
    if ((iVar3 != 0) && (piStack_14[2] = iVar3 + -1, iVar3 != 0)) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    return;
  }
  iVar3 = unnamed_function_5749(param3);
  if (iVar3 == 0) {
    dVar9 = unnamed_function_5753(param3);
  }
  else {
    lVar10 = unnamed_function_5751(param3);
    dVar9 = (double)lVar10;
  }
  uVar4 = unnamed_function_5280(dVar9);
  iVar3 = unnamed_function_5749(param4);
  if (iVar3 == 0) {
    dVar9 = unnamed_function_5753(param4);
  }
  else {
    lVar10 = unnamed_function_5751(param4);
    dVar9 = (double)lVar10;
  }
  param3_00 = unnamed_function_5280(dVar9);
  uStack_94 = 5;
  uStack_98 = 0x1505bf;
  uStack_d8 = 0x5001505bf;
  uVar2 = (undefined4)((ulonglong)dVar9 >> 0x20);
  unnamed_function_4612(&uStack_28,&uStack_d8);
  iVar3 = unnamed_function_5759(param3,&uStack_28);
  piVar16 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar15 = piStack_4[1], piStack_4[1] = iVar15 + -1, iVar15 == 0))
  {
    uVar17 = CONCAT44(uVar2,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar17);
    uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar15 = piVar16[2];
    if ((iVar15 == 0) || (piVar16[2] = iVar15 + -1, iVar15 == 0)) {
      uVar17 = CONCAT44(uVar2,piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar17);
      uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
  }
  piVar16 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar15 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
    uVar17 = CONCAT44(uVar2,uStack_10._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar17);
    uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar15 = piVar16[2];
    if ((iVar15 == 0) || (piVar16[2] = iVar15 + -1, iVar15 == 0)) {
      uVar17 = CONCAT44(uVar2,piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar17);
      uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
  }
  piVar16 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar15 = piStack_14[1], piStack_14[1] = iVar15 + -1, iVar15 == 0)) {
    uVar17 = CONCAT44(uVar2,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar17);
    uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar15 = piVar16[2];
    if ((iVar15 == 0) || (piVar16[2] = iVar15 + -1, iVar15 == 0)) {
      uVar17 = CONCAT44(uVar2,piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar17);
      uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
  }
  if (iVar3 == 0) {
    unnamed_function_4652(&uStack_28,uVar4,param3_00,0);
    iVar3 = unnamed_function_5754(&uStack_28);
    if (iVar3 == 0) {
      puVar6 = (undefined4 *)export::_Znwm(0x34);
      *puVar6 = 0x17439c;
      *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar6 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar6 + 9) = ZEXT816(0);
      uStack_38 = CONCAT44(puVar6,puVar6 + 3);
      iVar3 = unnamed_function_4634(uVar4,param3_00,&uStack_38);
      if (iVar3 != 0) {
        iVar3 = *(int *)(param2 + 0x74);
        piVar16 = *(int **)(param2 + 0x78);
        if (piVar16 != (int *)0x0) {
          piVar16[2] = piVar16[2] + 2;
        }
        iStack_b4 = 0x1d08a0;
        uStack_b8 = 0x314e;
        piStack_c0 = (int *)export::_Znwm(0xc);
        piStack_c0[2] = (int)piVar16;
        piStack_c0[1] = iVar3;
        *piStack_c0 = param2;
        pcVar7 = (char *)uStack_38;
        if (*(char *)uStack_38 == '\x01') {
          if (((piVar16 != (int *)0x0) && ((((char *)uStack_38)[1] & 1U) == 0)) &&
             (piVar16[1] != -1)) {
            unnamed_function_11980(param2);
          }
        }
        else {
          if (*(int *)((char *)uStack_38 + 0x14) == *(int *)((char *)uStack_38 + 0x18)) {
            puVar8 = (undefined8 *)unnamed_function_180((char *)uStack_38 + 0x10,&piStack_c0);
          }
          else {
            puVar8 = (undefined8 *)
                     (*(int *)((char *)uStack_38 + 0x10) + *(int *)((char *)uStack_38 + 0x14) * 0x10
                     );
            *(undefined4 *)((int)puVar8 + 0xc) = 0x1d08a0;
            *puVar8 = CONCAT44(uStack_bc,piStack_c0);
            *(undefined4 *)(puVar8 + 1) = 0x314e;
            iStack_b4 = 0x1743cc;
            uStack_b8 = 0;
            puVar8 = puVar8 + 2;
          }
          *(int *)(pcVar7 + 0x14) = (int)puVar8 - *(int *)(pcVar7 + 0x10) >> 4;
        }
        if (*(uint *)(iStack_b4 + 4) != 0) {
          uVar17 = CONCAT44(uVar2,piStack_c0);
          (**(code **)((ulonglong)*(uint *)(iStack_b4 + 4) * 4))(uVar17);
          uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
        }
        if ((piVar16 != (int *)0x0) &&
           ((iVar3 = piVar16[2], iVar3 == 0 || (piVar16[2] = iVar3 + -1, iVar3 == 0)))) {
          uVar17 = CONCAT44(uVar2,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar17);
          uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
        }
      }
      piVar16 = uStack_38._4_4_;
      if ((uStack_38._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        uVar17 = CONCAT44(uVar2,uStack_38._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uVar17);
        uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
        iVar3 = piVar16[2];
        if ((iVar3 == 0) || (piVar16[2] = iVar3 + -1, iVar3 == 0)) {
          uVar17 = CONCAT44(uVar2,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar17);
          uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
        }
      }
    }
    else {
      param1[0x28] = 1;
      *param1 = 1;
      unnamed_function_4647(param1 + 4,uVar4,param3_00,0);
      uStack_c4 = 4;
      uStack_c8 = 0x1439bf;
      uStack_e0 = 0x4001439bf;
      pcVar7 = (char *)unnamed_function_7014(&uStack_28,&uStack_e0);
      if (*pcVar7 == '\0') {
        uStack_30 = 0;
        uStack_38 = 0;
      }
      else {
        unnamed_function_5761(&uStack_38,pcVar7);
      }
      *(uint *)(param1 + 0x18) = uStack_30;
      *(ulonglong *)(param1 + 0x10) = uStack_38;
      iVar3 = unnamed_function_4642(uVar4);
      if (iVar3 == 0) {
        *(undefined4 *)(param1 + 0x24) = 0;
        *(undefined8 *)(param1 + 0x1c) = 0;
      }
      else {
        uStack_cc = 5;
        uStack_d0 = 0x13bfeb;
        uStack_e8 = 0x50013bfeb;
        uVar4 = unnamed_function_7014(&uStack_28,&uStack_e8);
        iVar3 = unnamed_function_5749(uVar4);
        if (iVar3 == 0) {
          dVar9 = unnamed_function_5753(uVar4);
        }
        else {
          lVar10 = unnamed_function_5751(uVar4);
          dVar9 = (double)lVar10;
        }
        uVar4 = unnamed_function_5280(dVar9);
        uVar2 = (undefined4)((ulonglong)dVar9 >> 0x20);
        export::_ZNSt3__29to_stringEi(&uStack_38,uVar4);
        puVar8 = (undefined8 *)
                 export::
                 _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                           (&uStack_38,0,0x16ddde,6);
        uVar17 = *puVar8;
        *puVar8 = 0;
        uVar4 = *(undefined4 *)(puVar8 + 1);
        *(undefined4 *)(puVar8 + 1) = 0;
        *(undefined4 *)(param1 + 0x24) = uVar4;
        *(undefined8 *)(param1 + 0x1c) = uVar17;
        if ((int)uStack_30 < 0) {
          unnamed_function_14769((char *)uStack_38);
        }
      }
    }
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      uVar17 = CONCAT44(uVar2,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar17);
      uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
      iVar3 = piStack_4[2];
      if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
        uVar17 = CONCAT44(uVar2,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar17);
        uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
      }
    }
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      uVar17 = CONCAT44(uVar2,uStack_10._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar17);
      uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
      iVar3 = uStack_10._4_4_[2];
      if ((iVar3 == 0) || (uStack_10._4_4_[2] = iVar3 + -1, iVar3 == 0)) {
        uVar17 = CONCAT44(uVar2,uStack_10._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 0x10) * 4))(uVar17);
        uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
      }
    }
    if (piStack_14 == (int *)0x0) {
      return;
    }
    iVar3 = piStack_14[1];
    piStack_14[1] = iVar3 + -1;
    if (iVar3 != 0) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
    iVar3 = piStack_14[2];
    if ((iVar3 != 0) && (piStack_14[2] = iVar3 + -1, iVar3 != 0)) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    return;
  }
  iVar15 = param2 + 0xe0;
  iVar3 = unnamed_function_5754(iVar15);
  if (iVar3 != 0) {
    uStack_9c = 2;
    uStack_a0 = 0x13986d;
    uStack_f0 = 0x20013986d;
    uVar4 = unnamed_function_7014(iVar15,&uStack_f0);
    iVar3 = unnamed_function_5754(uVar4);
    if (iVar3 != 0) {
      uStack_a4 = 2;
      uStack_a8 = 0x13986d;
      uStack_f8 = 0x20013986d;
      pauVar5 = (undefined1 (*) [16])unnamed_function_7014(iVar15,&uStack_f8);
      auVar20 = *pauVar5;
      uStack_28 = auVar20[0];
      uStack_27 = auVar20._1_7_;
      uStack_20 = auVar20._8_8_;
      uStack_18 = *(undefined4 *)pauVar5[1];
      piStack_14 = *(int **)(pauVar5[1] + 4);
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      iVar3 = *(int *)(pauVar5[1] + 0xc);
      uStack_10 = *(undefined8 *)(pauVar5[1] + 8);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      piStack_8 = *(int **)pauVar5[2];
      piStack_4 = *(int **)(pauVar5[2] + 4);
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      goto code_r0x80d7256b;
    }
  }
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
code_r0x80d7256b:
  *param1 = 1;
  unnamed_function_5761(&uStack_58,param4);
  iVar3 = (int)uStack_50._3_1_;
  iStack_ac = uStack_58._4_4_;
  if (-1 < iVar3) {
    iStack_ac = iVar3;
  }
  puStack_b0 = (undefined8 *)uStack_58;
  if (-1 < iVar3) {
    puStack_b0 = &uStack_58;
  }
  uStack_100 = CONCAT44(iStack_ac,puStack_b0);
  pcVar7 = (char *)unnamed_function_7014(&uStack_28,&uStack_100);
  if (*pcVar7 == '\0') {
    uStack_30 = 0;
    uStack_38 = 0;
  }
  else {
    unnamed_function_5761(&uStack_38,pcVar7);
  }
  *(ulonglong *)(param1 + 0x10) = uStack_38;
  *(uint *)(param1 + 0x18) = uStack_30;
  uStack_38 = uStack_38 & 0xffffffffffffff00;
  uStack_30 = uStack_30 & 0xffffff;
  if (uStack_50._3_1_ < '\0') {
    unnamed_function_14769((undefined8 *)uStack_58);
  }
  piVar16 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    uVar17 = CONCAT44(uVar2,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar17);
    uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar3 = piVar16[2];
    if ((iVar3 == 0) || (piVar16[2] = iVar3 + -1, iVar3 == 0)) {
      uVar17 = CONCAT44(uVar2,piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar17);
      uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
  }
  piVar16 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    uVar17 = CONCAT44(uVar2,uStack_10._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar17);
    uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar3 = piVar16[2];
    if ((iVar3 == 0) || (piVar16[2] = iVar3 + -1, iVar3 == 0)) {
      uVar17 = CONCAT44(uVar2,piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar17);
      uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
    }
  }
  piVar16 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
    iVar3 = piVar16[2];
    if ((iVar3 == 0) || (piVar16[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  return;
}



/* F12029   WASM index 12029  Address 0x80d72bbf */

void unnamed_function_12029(undefined8 *param1,int param2,int param3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 *apuStack_148 [2];
  undefined1 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [12];
  int *piStack_11c;
  undefined8 **ppuStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [12];
  int *piStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [12];
  int *piStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined1 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [20];
  int *piStack_6c;
  int *piStack_64;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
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
  
  iVar6 = *(int *)(param2 + 0x2c0);
  *(int *)(param2 + 0x2c0) = iVar6 + 1;
  export::_ZNSt3__29to_stringEi(&uStack_e8,iVar6);
  puVar3 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&uStack_e8,0,0x12f876,2);
  *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar3 + 1);
  *param1 = *puVar3;
  *puVar3 = 0;
  *(undefined4 *)(puVar3 + 1) = 0;
  if (auStack_e0[3] < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
  }
  uStack_4 = 2;
  uStack_8 = 0x146670;
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_38 = *(int *)(param1 + 1);
    uStack_40 = *param1;
  }
  uStack_28 = 0;
  uStack_30 = 3;
  puStack_1c = (undefined4 *)export::_Znwm(0x18);
  *puStack_1c = 0x174328;
  *(undefined8 *)(puStack_1c + 1) = 0;
  puStack_1c[5] = iStack_38;
  *(undefined8 *)(puStack_1c + 3) = uStack_40;
  auStack_160 = ZEXT816(0);
  puStack_20 = puStack_1c + 3;
  uStack_40 = 0;
  iStack_38 = 0;
  auStack_178._1_7_ = uStack_2f;
  auStack_178[0] = uStack_30;
  auStack_178._8_8_ = uStack_28;
  uStack_150 = CONCAT44(uStack_4,uStack_8);
  uStack_168 = CONCAT44(puStack_1c,puStack_20);
  auStack_18 = auStack_160;
  unnamed_function_7016(param3,&uStack_150,auStack_178);
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  auStack_e0[3] = 7;
  uStack_e8._7_1_ = 0;
  uStack_e8._0_1_ = (undefined1)uRam00135e38;
  uStack_e8._1_2_ = (undefined2)((uint)uRam00135e38 >> 8);
  uStack_e8._3_4_ = CONCAT31(uRam00135e3c,uRam00135e38._3_1_);
  unnamed_function_12908(param2 + 0x58,&uStack_e8,param3,0xffffffff);
  if (auStack_e0[3] < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_e8._3_1_,CONCAT21(uStack_e8._1_2_,(undefined1)uStack_e8)));
  }
  uStack_54 = 4;
  uStack_58 = 0x1460d2;
  uStack_180 = 0x4001460d2;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_180);
  auStack_e0[3] = 0;
  uStack_e8._0_1_ = 0;
  puVar3 = *(undefined8 **)(pcVar4 + 0x10);
  if (*pcVar4 != '\x03') {
    puVar3 = &uStack_e8;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_50,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    uStack_48 = *(int *)(puVar3 + 1);
    uStack_50 = *puVar3;
  }
  bVar1 = -1 < uStack_48._3_1_;
  iVar6 = uStack_50._4_4_;
  if (bVar1) {
    iVar6 = (int)uStack_48._3_1_;
  }
  if (iVar6 == 6) {
    piVar5 = (int *)uStack_50;
    if (bVar1) {
      piVar5 = (int *)&uStack_50;
    }
    if (*piVar5 != 0x67676f74 || (short)piVar5[1] != 0x656c) {
      piVar5 = (int *)uStack_50;
      if (bVar1) {
        piVar5 = (int *)&uStack_50;
      }
      if (*piVar5 != 0x74747562 || (short)piVar5[1] != 0x6e6f) goto code_r0x80d735ad;
    }
    apuStack_148[0] = (undefined8 *)(*(int *)(param2 + 0x2c8) + *(int *)(param2 + 0x2cc) * 0xc);
    auStack_e0._0_4_ = param2 + 0x2c8;
    uStack_e8._7_1_ = (undefined1)((uint)param1 >> 0x18);
    uStack_e8._0_1_ = SUB41(apuStack_148,0);
    uStack_e8._1_2_ = (undefined2)((uint)apuStack_148 >> 8);
    uStack_e8._3_1_ = (undefined1)((uint)apuStack_148 >> 0x18);
    uStack_e8._3_4_ = CONCAT31((int3)param1,uStack_e8._3_1_);
    if (*(int *)(param2 + 0x2cc) == *(int *)(param2 + 0x2d0)) {
      unnamed_function_174(&uStack_e8);
    }
    else {
      if (*(char *)((int)param1 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (apuStack_148[0],*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
      }
      else {
        *(undefined4 *)(apuStack_148[0] + 1) = *(undefined4 *)(param1 + 1);
        *apuStack_148[0] = *param1;
      }
      apuStack_148[0] = (undefined8 *)((int)apuStack_148[0] + 0xc);
    }
    *(int *)(param2 + 0x2cc) = ((int)apuStack_148[0] - *(int *)(param2 + 0x2c8)) / 0xc;
    if (*(char *)(param2 + 0x90) == '\x01') {
      uStack_114 = 1;
      ppuStack_118 = apuStack_148;
      uStack_188 = CONCAT44(1,ppuStack_118);
      uStack_130 = 0;
      uStack_138 = 0x3ff0000000000000;
      uStack_140 = 1;
      apuStack_148[0] = (undefined8 *)0x13b3b9;
      _auStack_128 = ZEXT816(0);
      unnamed_function_5756(auStack_110,&uStack_188);
      uStack_c0 = uStack_f0;
      uStack_84 = 2;
      uStack_e8._0_1_ = 0xc1;
      uStack_e8._1_2_ = 0x1336;
      uStack_e8._3_4_ = uStack_e8._3_4_ & 0xffffff00;
      uStack_b0 = 1;
      uStack_b8 = 0x132900;
      auStack_a8 = ZEXT816(0);
      _auStack_98 = ZEXT816(0);
      auStack_e0 = auStack_110;
      _auStack_d0 = _auStack_100;
      uStack_f0 = 0;
      puStack_88 = (undefined1 *)&uStack_e8;
      uStack_190 = CONCAT44(2,puStack_88);
      _auStack_100 = ZEXT816(0);
      unnamed_function_5756(auStack_80,&uStack_190);
      unnamed_function_12909(param2 + 0x58,param1,auStack_80);
      if ((piStack_5c != (int *)0x0) &&
         (iVar6 = piStack_5c[1], piStack_5c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar6 = piStack_5c[2];
        if ((iVar6 == 0) || (piStack_5c[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
        }
      }
      if ((piStack_64 != (int *)0x0) &&
         (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar6 = piStack_64[2];
        if ((iVar6 == 0) || (piStack_64[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
        }
      }
      if ((piStack_6c != (int *)0x0) &&
         (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar6 = piStack_6c[2];
        if ((iVar6 == 0) || (piStack_6c[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
        }
      }
      piVar5 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar6 = piStack_8c[1], piStack_8c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uVar2 = auStack_98._4_4_;
      if (((int *)auStack_98._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
        iVar6 = *(int *)(uVar2 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      uVar2 = auStack_a8._12_4_;
      if (((int *)auStack_a8._12_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_a8._12_4_ + 4), *(int *)(auStack_a8._12_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._12_4_ + 8) * 4))(auStack_a8._12_4_);
        iVar6 = *(int *)(uVar2 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar5 = uStack_c0._4_4_;
      if ((uStack_c0._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uStack_c0._4_4_);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = piStack_c4;
      if ((piStack_c4 != (int *)0x0) &&
         (iVar6 = piStack_c4[1], piStack_c4[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uVar2 = auStack_d0._4_4_;
      if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
        iVar6 = *(int *)(uVar2 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar5 = uStack_f0._4_4_;
      if ((uStack_f0._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uStack_f0._4_4_);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = piStack_f4;
      if ((piStack_f4 != (int *)0x0) &&
         (iVar6 = piStack_f4[1], piStack_f4[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uVar2 = auStack_100._4_4_;
      if (((int *)auStack_100._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(auStack_100._4_4_);
        iVar6 = *(int *)(uVar2 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar5 = piStack_11c;
      if ((piStack_11c != (int *)0x0) &&
         (iVar6 = piStack_11c[1], piStack_11c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uVar2 = auStack_128._4_4_;
      if (((int *)auStack_128._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_128._4_4_ + 4), *(int *)(auStack_128._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_128._4_4_ + 8) * 4))(auStack_128._4_4_);
        iVar6 = *(int *)(uVar2 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar5 = uStack_130._4_4_;
      if ((uStack_130._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uStack_130._4_4_);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
    }
  }
code_r0x80d735ad:
  if (uStack_48 < 0) {
    unnamed_function_14769((int *)uStack_50);
  }
  piVar5 = *(int **)(param3 + 0x24);
  if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = *(int **)(param3 + 0x1c);
  if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = *(int **)(param3 + 0x14);
  if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F12030   WASM index 12030  Address 0x80d736d3 */

double unnamed_function_12030(int param1,undefined4 param2,int param3,double param4)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int *piVar11;
  undefined8 *puVar12;
  undefined4 in_register_20000004;
  undefined8 uVar13;
  undefined1 (*pauVar14) [16];
  undefined4 uVar15;
  int *piVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char *pcVar19;
  int iVar20;
  int iVar21;
  double dVar22;
  double dVar23;
  longlong lVar24;
  int iVar25;
  int *piVar26;
  int *piVar27;
  int iVar28;
  uint param2_00;
  int iVar29;
  int iVar30;
  double dVar31;
  double dVar32;
  undefined8 uStack_5b0;
  undefined1 auStack_5a8 [16];
  undefined1 auStack_598 [16];
  undefined8 uStack_588;
  undefined1 auStack_580 [16];
  undefined1 auStack_570 [16];
  undefined8 uStack_560;
  undefined1 auStack_558 [16];
  undefined1 auStack_548 [16];
  undefined8 uStack_538;
  undefined1 auStack_530 [16];
  undefined1 auStack_520 [16];
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined1 auStack_4f8 [16];
  undefined1 auStack_4e8 [16];
  undefined8 uStack_4d8;
  undefined1 auStack_4d0 [16];
  undefined1 auStack_4c0 [16];
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  int *apiStack_470 [2];
  undefined4 uStack_468;
  int iStack_464;
  undefined1 auStack_460 [16];
  undefined1 auStack_450 [16];
  undefined8 uStack_440;
  undefined1 auStack_438 [16];
  undefined1 auStack_428 [16];
  undefined8 uStack_418;
  undefined4 auStack_40c [2];
  char cStack_401;
  undefined1 auStack_400 [16];
  undefined1 auStack_3f0 [16];
  undefined8 uStack_3e0;
  undefined4 auStack_3d4 [2];
  char cStack_3c9;
  int *apiStack_3c8 [2];
  undefined4 uStack_3c0;
  int iStack_3bc;
  undefined8 *apuStack_3b8 [2];
  undefined8 uStack_3b0;
  int *piStack_3a8;
  int *piStack_3a4;
  undefined1 auStack_3a0 [12];
  int *piStack_394;
  undefined8 **ppuStack_390;
  undefined4 uStack_38c;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined1 auStack_378 [8];
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined1 auStack_360 [4];
  undefined2 uStack_35c;
  undefined1 uStack_359;
  unkbyte10 Stack_35a;
  undefined8 uStack_358;
  undefined1 auStack_350 [8];
  undefined8 uStack_348;
  undefined1 auStack_340 [8];
  undefined8 uStack_338;
  undefined4 uStack_330;
  undefined1 uStack_328;
  undefined8 uStack_320;
  int *piStack_318;
  int *piStack_314;
  undefined1 auStack_310 [12];
  int *piStack_304;
  undefined4 uStack_300;
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [12];
  int *piStack_2dc;
  undefined8 uStack_2d8;
  undefined1 *puStack_2d0;
  undefined4 uStack_2cc;
  undefined1 auStack_2c8 [8];
  double dStack_2c0;
  undefined1 auStack_2b8 [8];
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  uint auStack_29c [2];
  char cStack_291;
  double dStack_290;
  double dStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  uint auStack_26c [2];
  char cStack_261;
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined4 auStack_234 [2];
  char cStack_229;
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined4 auStack_1fc [2];
  char cStack_1f1;
  int *apiStack_1f0 [2];
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined1 auStack_1e0 [8];
  undefined8 uStack_1d8;
  int *piStack_1d0;
  int *piStack_1cc;
  undefined1 auStack_1c8 [12];
  int *piStack_1bc;
  undefined1 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [12];
  int *piStack_194;
  undefined8 uStack_190;
  undefined4 auStack_188 [2];
  undefined1 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [12];
  int *piStack_15c;
  undefined4 uStack_158;
  undefined1 uStack_150;
  undefined8 uStack_148;
  int *piStack_140;
  int *piStack_13c;
  undefined1 auStack_138 [12];
  int *piStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [12];
  int *piStack_104;
  undefined8 uStack_100;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined4 auStack_b8 [2];
  char cStack_ad;
  char acStack_ac [4];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 auStack_9c [2];
  char cStack_91;
  undefined4 auStack_90 [2];
  char cStack_85;
  char cStack_84;
  undefined4 auStack_80 [2];
  undefined4 auStack_78 [2];
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  if (param3 == 0) {
    uStack_30 = 0x142d5f;
    uVar15 = 8;
    iVar25 = 0x580;
  }
  else {
    uStack_38 = 0x166766;
    uVar15 = 9;
    iVar25 = 0x578;
  }
  *(undefined4 *)(auStack_5a8 + iVar25 + -4) = uVar15;
  uStack_478 = *(undefined8 *)((int)&uStack_5b0 + iVar25);
  pauVar14 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_478);
  auStack_28 = *pauVar14;
  uStack_18 = *(undefined4 *)pauVar14[1];
  piStack_14 = *(int **)(pauVar14[1] + 4);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(pauVar14[1] + 8);
  piStack_c = *(int **)(pauVar14[1] + 0xc);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)pauVar14[2];
  piStack_4 = *(int **)(pauVar14[2] + 4);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  if (param3 == 0) {
    uStack_68 = 0x153f50;
    uVar15 = 6;
    iVar25 = 0x548;
  }
  else {
    uStack_70 = 0x16683b;
    uVar15 = 7;
    iVar25 = 0x540;
  }
  *(undefined4 *)(auStack_5a8 + iVar25 + -4) = uVar15;
  uStack_480 = *(undefined8 *)((int)&uStack_5b0 + iVar25);
  pauVar14 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_480);
  auStack_60 = *pauVar14;
  uStack_50 = *(undefined4 *)pauVar14[1];
  piStack_4c = *(int **)(pauVar14[1] + 4);
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_48 = *(undefined4 *)(pauVar14[1] + 8);
  piStack_44 = *(int **)(pauVar14[1] + 0xc);
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_40 = *(undefined4 *)pauVar14[2];
  piStack_3c = *(int **)(pauVar14[2] + 4);
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  if (param3 == 0) {
    auStack_78[0] = 0x14596a;
    puVar12 = (undefined8 *)auStack_78;
    iVar25 = 0x1f8;
  }
  else {
    auStack_80[0] = 0x145953;
    puVar12 = (undefined8 *)auStack_80;
    iVar25 = 0x1fc;
  }
  *(undefined4 *)((int)puVar12 + 4) = 10;
  uStack_488 = *puVar12;
  bVar2 = false;
  uVar15 = unnamed_function_7014(param2,&uStack_488);
  dVar22 = unnamed_function_5753(uVar15);
  if (0.0 < dVar22) {
    bVar2 = *(int *)(param1 + 0xa0) == 4;
  }
  uVar13 = CONCAT44(in_register_20000004,0x18);
  piVar16 = (int *)export::_Znwm(0x18);
  piVar16[5] = 0;
  *piVar16 = 0x1d08b8;
  *(undefined1 (*) [16])(piVar16 + 1) = ZEXT816(0);
  piVar26 = *(int **)(param1 + 0x78);
  if (piVar26 != (int *)0x0) {
    piVar26[2] = piVar26[2] + 1;
  }
  iVar25 = param1 + iVar25;
  piVar27 = piVar16 + 3;
  piVar16[1] = piVar16[1] + 1;
  iVar28 = param1 + 0x58;
  param2_00 = 0;
  do {
    uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar17 = unnamed_function_7012(auStack_28,param2_00);
    uVar18 = unnamed_function_7012(auStack_60,param2_00);
    uVar13 = CONCAT44(uVar15,acStack_ac);
    unnamed_function_12028(acStack_ac,param1,uVar17,uVar18);
    uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
    if (acStack_ac[0] == '\x01') {
      uVar18 = unnamed_function_8491();
      uStack_e4 = 7;
      uStack_e8 = 0x1427cf;
      uStack_388._0_4_ = (uint)uStack_388 & 0xffffff00;
      uStack_380._0_4_ = (uint)uStack_380 & 0xffffff;
      uStack_490 = 0x7001427cf;
      uStack_2b0 = 0x4053000000000000;
      auStack_2b8 = (undefined1  [8])0x406f400000000000;
      dVar31 = param4 + (double)((param2_00 >> 1) * 0x50);
      iVar30 = (param2_00 & 1) * 0x104;
      dStack_2c0 = dVar31;
      auStack_2c8 = (undefined1  [8])(double)(iVar30 + 10);
      pcVar19 = (char *)unnamed_function_7014(uVar18,&uStack_490);
      uVar17 = 0x1c0b90;
      if (*pcVar19 == '\x03') {
        uVar17 = *(undefined4 *)(pcVar19 + 0x10);
      }
      uStack_ec = 5;
      uStack_f0 = 0x1459b0;
      uStack_498 = 0x5001459b0;
      uVar18 = unnamed_function_7014(uVar18,&uStack_498);
      if (bVar2) {
        uStack_170 = 0;
        _auStack_168 = ZEXT816(0);
        uStack_178 = 0x3ff0000000000000;
        uStack_180 = 1;
        auStack_188[0] = 0x132900;
        uStack_148 = 0;
        uStack_150 = 3;
        uStack_158 = 0x137168;
        piStack_13c = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_13c + 0x17) = 7;
        *piStack_13c = 0x174328;
        piStack_13c[1] = 0;
        piStack_13c[2] = 0;
        *(undefined1 *)((int)piStack_13c + 0x13) = 0;
        _auStack_138 = ZEXT816(0);
        piStack_13c[3] = iRam00137b79;
        *(uint *)((int)piStack_13c + 0xf) = CONCAT31(uRam00137b7d,iRam00137b79._3_1_);
        piStack_140 = piStack_13c + 3;
        uStack_1d8 = 0;
        auStack_1e0[0] = 3;
        piStack_1cc = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_1cc + 0x17) = 2;
        *piStack_1cc = 0x174328;
        piStack_1cc[1] = 0;
        piStack_1cc[2] = 0;
        *(undefined1 *)((int)piStack_1cc + 0xe) = 0;
        *(undefined2 *)(piStack_1cc + 3) = 0x7075;
        _auStack_1c8 = ZEXT816(0);
        uStack_1b4 = 1;
        piStack_1d0 = piStack_1cc + 3;
        puStack_1b8 = auStack_1e0;
        uStack_4a0 = CONCAT44(1,puStack_1b8);
        unnamed_function_5755(auStack_1b0,&uStack_4a0);
        uStack_100 = uStack_190;
        auStack_120 = auStack_1b0;
        uStack_f4 = 3;
        uStack_128 = 0x130236;
        _auStack_110 = _auStack_1a0;
        uStack_190 = 0;
        puStack_f8 = auStack_188;
        uStack_4a8 = CONCAT44(3,puStack_f8);
        _auStack_1a0 = ZEXT816(0);
        unnamed_function_5756(auStack_360,&uStack_4a8);
      }
      else {
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uStack_338;
        _auStack_340 = auVar4 << 0x40;
        _auStack_350 = ZEXT816(0);
        _auStack_360 = ZEXT816(0);
      }
      unnamed_function_11740(auStack_e0,&uStack_388,auStack_2c8,uVar17,uVar18,auStack_360);
      uStack_4b0 = uStack_c0;
      auStack_4c0 = auStack_d0;
      auStack_4d0 = auStack_e0;
      unnamed_function_12029(auStack_b8,param1,auStack_4d0);
      uVar17 = auStack_340._4_4_;
      if (((int *)auStack_340._4_4_ != (int *)0x0) &&
         (iVar20 = *(int *)(auStack_340._4_4_ + 4), *(int *)(auStack_340._4_4_ + 4) = iVar20 + -1,
         iVar20 == 0)) {
        uVar13 = CONCAT44(uVar15,auStack_340._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_340._4_4_ + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar20 = *(int *)(uVar17 + 8);
        if ((iVar20 == 0) || (*(int *)(uVar17 + 8) = iVar20 + -1, iVar20 == 0)) {
          uVar13 = CONCAT44(uVar15,uVar17);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      piVar11 = uStack_348._4_4_;
      if ((uStack_348._4_4_ != (int *)0x0) &&
         (iVar20 = uStack_348._4_4_[1], uStack_348._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
        uVar13 = CONCAT44(uVar15,uStack_348._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_348._4_4_ + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar20 = piVar11[2];
        if ((iVar20 == 0) || (piVar11[2] = iVar20 + -1, iVar20 == 0)) {
          uVar13 = CONCAT44(uVar15,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      uVar17 = auStack_350._4_4_;
      if (((int *)auStack_350._4_4_ != (int *)0x0) &&
         (iVar20 = *(int *)(auStack_350._4_4_ + 4), *(int *)(auStack_350._4_4_ + 4) = iVar20 + -1,
         iVar20 == 0)) {
        uVar13 = CONCAT44(uVar15,auStack_350._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_350._4_4_ + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar20 = *(int *)(uVar17 + 8);
        if ((iVar20 == 0) || (*(int *)(uVar17 + 8) = iVar20 + -1, iVar20 == 0)) {
          uVar13 = CONCAT44(uVar15,uVar17);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      if (bVar2) {
        piVar11 = uStack_100._4_4_;
        if ((uStack_100._4_4_ != (int *)0x0) &&
           (iVar20 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
          uVar13 = CONCAT44(uVar15,uStack_100._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar20 = piVar11[2];
          if ((iVar20 == 0) || (piVar11[2] = iVar20 + -1, iVar20 == 0)) {
            uVar13 = CONCAT44(uVar15,piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
            uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        piVar11 = piStack_104;
        if ((piStack_104 != (int *)0x0) &&
           (iVar20 = piStack_104[1], piStack_104[1] = iVar20 + -1, iVar20 == 0)) {
          uVar13 = CONCAT44(uVar15,piStack_104);
          (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar20 = piVar11[2];
          if ((iVar20 == 0) || (piVar11[2] = iVar20 + -1, iVar20 == 0)) {
            uVar13 = CONCAT44(uVar15,piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
            uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        uVar17 = auStack_110._4_4_;
        if (((int *)auStack_110._4_4_ != (int *)0x0) &&
           (iVar20 = *(int *)(auStack_110._4_4_ + 4), *(int *)(auStack_110._4_4_ + 4) = iVar20 + -1,
           iVar20 == 0)) {
          uVar13 = CONCAT44(uVar15,auStack_110._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_110._4_4_ + 8) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar20 = *(int *)(uVar17 + 8);
          if ((iVar20 == 0) || (*(int *)(uVar17 + 8) = iVar20 + -1, iVar20 == 0)) {
            uVar13 = CONCAT44(uVar15,uVar17);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar13);
            uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        piVar11 = piStack_12c;
        if ((piStack_12c != (int *)0x0) &&
           (iVar20 = piStack_12c[1], piStack_12c[1] = iVar20 + -1, iVar20 == 0)) {
          uVar13 = CONCAT44(uVar15,piStack_12c);
          (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar20 = piVar11[2];
          if ((iVar20 == 0) || (piVar11[2] = iVar20 + -1, iVar20 == 0)) {
            uVar13 = CONCAT44(uVar15,piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
            uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        uVar17 = auStack_138._4_4_;
        if (((int *)auStack_138._4_4_ != (int *)0x0) &&
           (iVar20 = *(int *)(auStack_138._4_4_ + 4), *(int *)(auStack_138._4_4_ + 4) = iVar20 + -1,
           iVar20 == 0)) {
          uVar13 = CONCAT44(uVar15,auStack_138._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 8) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar20 = *(int *)(uVar17 + 8);
          if ((iVar20 == 0) || (*(int *)(uVar17 + 8) = iVar20 + -1, iVar20 == 0)) {
            uVar13 = CONCAT44(uVar15,uVar17);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar13);
            uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        piVar11 = piStack_13c;
        if ((piStack_13c != (int *)0x0) &&
           (iVar20 = piStack_13c[1], piStack_13c[1] = iVar20 + -1, iVar20 == 0)) {
          uVar13 = CONCAT44(uVar15,piStack_13c);
          (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar20 = piVar11[2];
          if ((iVar20 == 0) || (piVar11[2] = iVar20 + -1, iVar20 == 0)) {
            uVar13 = CONCAT44(uVar15,piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
            uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        piVar11 = piStack_15c;
        if ((piStack_15c != (int *)0x0) &&
           (iVar20 = piStack_15c[1], piStack_15c[1] = iVar20 + -1, iVar20 == 0)) {
          uVar13 = CONCAT44(uVar15,piStack_15c);
          (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar20 = piVar11[2];
          if ((iVar20 == 0) || (piVar11[2] = iVar20 + -1, iVar20 == 0)) {
            uVar13 = CONCAT44(uVar15,piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
            uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        uVar17 = auStack_168._4_4_;
        if (((int *)auStack_168._4_4_ != (int *)0x0) &&
           (iVar20 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar20 + -1,
           iVar20 == 0)) {
          uVar13 = CONCAT44(uVar15,auStack_168._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar20 = *(int *)(uVar17 + 8);
          if ((iVar20 == 0) || (*(int *)(uVar17 + 8) = iVar20 + -1, iVar20 == 0)) {
            uVar13 = CONCAT44(uVar15,uVar17);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar13);
            uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        piVar11 = uStack_170._4_4_;
        if ((uStack_170._4_4_ != (int *)0x0) &&
           (iVar20 = uStack_170._4_4_[1], uStack_170._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
          uVar13 = CONCAT44(uVar15,uStack_170._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_170._4_4_ + 8) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar20 = piVar11[2];
          if ((iVar20 == 0) || (piVar11[2] = iVar20 + -1, iVar20 == 0)) {
            uVar13 = CONCAT44(uVar15,piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
            uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        piVar11 = uStack_190._4_4_;
        if ((uStack_190._4_4_ != (int *)0x0) &&
           (iVar20 = uStack_190._4_4_[1], uStack_190._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
          uVar13 = CONCAT44(uVar15,uStack_190._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_190._4_4_ + 8) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar20 = piVar11[2];
          if ((iVar20 == 0) || (piVar11[2] = iVar20 + -1, iVar20 == 0)) {
            uVar13 = CONCAT44(uVar15,piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
            uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        piVar11 = piStack_194;
        if ((piStack_194 != (int *)0x0) &&
           (iVar20 = piStack_194[1], piStack_194[1] = iVar20 + -1, iVar20 == 0)) {
          uVar13 = CONCAT44(uVar15,piStack_194);
          (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar20 = piVar11[2];
          if ((iVar20 == 0) || (piVar11[2] = iVar20 + -1, iVar20 == 0)) {
            uVar13 = CONCAT44(uVar15,piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
            uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        uVar17 = auStack_1a0._4_4_;
        if (((int *)auStack_1a0._4_4_ != (int *)0x0) &&
           (iVar20 = *(int *)(auStack_1a0._4_4_ + 4), *(int *)(auStack_1a0._4_4_ + 4) = iVar20 + -1,
           iVar20 == 0)) {
          uVar13 = CONCAT44(uVar15,auStack_1a0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a0._4_4_ + 8) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar20 = *(int *)(uVar17 + 8);
          if ((iVar20 == 0) || (*(int *)(uVar17 + 8) = iVar20 + -1, iVar20 == 0)) {
            uVar13 = CONCAT44(uVar15,uVar17);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar13);
            uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        piVar11 = piStack_1bc;
        if ((piStack_1bc != (int *)0x0) &&
           (iVar20 = piStack_1bc[1], piStack_1bc[1] = iVar20 + -1, iVar20 == 0)) {
          uVar13 = CONCAT44(uVar15,piStack_1bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar20 = piVar11[2];
          if ((iVar20 == 0) || (piVar11[2] = iVar20 + -1, iVar20 == 0)) {
            uVar13 = CONCAT44(uVar15,piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
            uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        uVar17 = auStack_1c8._4_4_;
        if (((int *)auStack_1c8._4_4_ != (int *)0x0) &&
           (iVar20 = *(int *)(auStack_1c8._4_4_ + 4), *(int *)(auStack_1c8._4_4_ + 4) = iVar20 + -1,
           iVar20 == 0)) {
          uVar13 = CONCAT44(uVar15,auStack_1c8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c8._4_4_ + 8) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar20 = *(int *)(uVar17 + 8);
          if ((iVar20 == 0) || (*(int *)(uVar17 + 8) = iVar20 + -1, iVar20 == 0)) {
            uVar13 = CONCAT44(uVar15,uVar17);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar13);
            uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
        piVar11 = piStack_1cc;
        if ((piStack_1cc != (int *)0x0) &&
           (iVar20 = piStack_1cc[1], piStack_1cc[1] = iVar20 + -1, iVar20 == 0)) {
          uVar13 = CONCAT44(uVar15,piStack_1cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar20 = piVar11[2];
          if ((iVar20 == 0) || (piVar11[2] = iVar20 + -1, iVar20 == 0)) {
            uVar13 = CONCAT44(uVar15,piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
            uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
          }
        }
      }
      if ((int)(uint)uStack_380 < 0) {
        unnamed_function_14769((uint)uStack_388);
      }
      auVar4 = _auStack_360;
      if (bVar2) {
        piVar16[1] = piVar16[1] + 1;
        auVar8._13_3_ = 0;
        auVar8._0_13_ = stack0xfffffca3;
        _auStack_360 = auVar8 << 0x18;
        auStack_360._0_2_ = 0x7075;
        auVar8 = _auStack_360;
        uStack_358._4_4_ = auVar4._12_4_;
        _auStack_360 = auVar8._0_11_;
        uStack_358._3_1_ = 2;
        iStack_1e4 = 0x1d08cc;
        uStack_1e8 = 0x314f;
        apiStack_1f0[0] = (int *)export::_Znwm(0x20);
        apiStack_1f0[0][6] = param2_00;
        apiStack_1f0[0][5] = (int)piVar16;
        apiStack_1f0[0][4] = (int)piVar27;
        *(double *)(apiStack_1f0[0] + 2) = dVar22;
        apiStack_1f0[0][1] = iVar25;
        *apiStack_1f0[0] = param1;
        unnamed_function_12913(iVar28,auStack_b8,auStack_360,apiStack_1f0);
        if (*(uint *)(iStack_1e4 + 4) != 0) {
          uVar13 = CONCAT44(uVar15,apiStack_1f0[0]);
          (**(code **)((ulonglong)*(uint *)(iStack_1e4 + 4) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
        if (uStack_358._3_1_ < '\0') {
          unnamed_function_14769(auStack_360);
        }
      }
      uStack_388._0_4_ = (uint)uStack_388 & 0xffffff00;
      uStack_380._0_4_ = (uint)uStack_380 & 0xffffff;
      uStack_2b0 = 0x4050000000000000;
      auStack_2b8 = (undefined1  [8])0x4050000000000000;
      dVar32 = dVar31 + 6.0;
      dStack_2c0 = dVar32;
      auStack_2c8 = (undefined1  [8])(double)(iVar30 + 0x14);
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uStack_338;
      _auStack_340 = auVar5 << 0x40;
      _auStack_350 = ZEXT816(0);
      _auStack_360 = ZEXT816(0);
      unnamed_function_11741(auStack_228,&uStack_388,auStack_2c8,0x1f029c,auStack_360);
      uStack_4d8 = uStack_208;
      auStack_4e8 = auStack_218;
      auStack_4f8 = auStack_228;
      unnamed_function_12029(auStack_1fc,param1,auStack_4f8);
      if (cStack_1f1 < '\0') {
        unnamed_function_14769(auStack_1fc[0]);
      }
      uVar17 = auStack_340._4_4_;
      if (((int *)auStack_340._4_4_ != (int *)0x0) &&
         (iVar20 = *(int *)(auStack_340._4_4_ + 4), *(int *)(auStack_340._4_4_ + 4) = iVar20 + -1,
         iVar20 == 0)) {
        uVar13 = CONCAT44(uVar15,auStack_340._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_340._4_4_ + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar20 = *(int *)(uVar17 + 8);
        if ((iVar20 == 0) || (*(int *)(uVar17 + 8) = iVar20 + -1, iVar20 == 0)) {
          uVar13 = CONCAT44(uVar15,uVar17);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      piVar11 = uStack_348._4_4_;
      if ((uStack_348._4_4_ != (int *)0x0) &&
         (iVar20 = uStack_348._4_4_[1], uStack_348._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
        uVar13 = CONCAT44(uVar15,uStack_348._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_348._4_4_ + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar20 = piVar11[2];
        if ((iVar20 == 0) || (piVar11[2] = iVar20 + -1, iVar20 == 0)) {
          uVar13 = CONCAT44(uVar15,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      uVar17 = auStack_350._4_4_;
      if (((int *)auStack_350._4_4_ != (int *)0x0) &&
         (iVar20 = *(int *)(auStack_350._4_4_ + 4), *(int *)(auStack_350._4_4_ + 4) = iVar20 + -1,
         iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_350._4_4_ + 8) * 4))
                  (CONCAT44(uVar15,auStack_350._4_4_));
        iVar20 = *(int *)(uVar17 + 8);
        if ((iVar20 == 0) || (*(int *)(uVar17 + 8) = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      if ((int)(uint)uStack_380 < 0) {
        unnamed_function_14769((uint)uStack_388);
      }
      uVar15 = unnamed_function_7012(auStack_28,param2_00);
      iVar20 = unnamed_function_5749(uVar15);
      if (iVar20 == 0) {
        dVar23 = unnamed_function_5753(uVar15);
      }
      else {
        lVar24 = unnamed_function_5751(uVar15);
        dVar23 = (double)lVar24;
      }
      iVar20 = unnamed_function_5280(dVar23);
      uVar15 = unnamed_function_7012(auStack_60,param2_00);
      iVar21 = unnamed_function_5749(uVar15);
      if (iVar21 == 0) {
        dVar23 = unnamed_function_5753(uVar15);
      }
      else {
        lVar24 = unnamed_function_5751(uVar15);
        dVar23 = (double)lVar24;
      }
      iVar21 = unnamed_function_5280(dVar23);
      auStack_26c[0] = auStack_26c[0] & 0xffffff00;
      cStack_261 = '\0';
      uStack_278 = 0x4050000000000000;
      uStack_280 = 0x4050000000000000;
      auStack_29c[0] = auStack_29c[0] & 0xffffff00;
      cStack_291 = '\0';
      _auStack_340 = ZEXT816(0);
      _auStack_350 = ZEXT816(0x3ff0000000000000);
      uStack_358._0_1_ = 1;
      auStack_360 = (undefined1  [4])0x132900;
      uStack_320 = 0;
      uStack_328 = 3;
      uStack_330 = 0x137168;
      uVar15 = (undefined4)((ulonglong)dVar23 >> 0x20);
      dStack_290 = (double)(iVar30 + 0x14);
      dStack_288 = dVar32;
      piStack_314 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_314 + 0x17) = 7;
      *piStack_314 = 0x174328;
      piStack_314[1] = 0;
      piStack_314[2] = 0;
      *(undefined1 *)((int)piStack_314 + 0x13) = 0;
      _auStack_310 = ZEXT816(0);
      piStack_314[3] = iRam00137b79;
      *(uint *)((int)piStack_314 + 0xf) = CONCAT31(uRam00137b7d,iRam00137b79._3_1_);
      piStack_318 = piStack_314 + 3;
      uStack_3b0 = 0;
      apuStack_3b8[0] = (undefined8 *)CONCAT31(apuStack_3b8[0]._1_3_,3);
      piStack_3a4 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_3a4 + 0x17) = 2;
      *piStack_3a4 = 0x174328;
      piStack_3a4[1] = 0;
      piStack_3a4[2] = 0;
      *(undefined1 *)((int)piStack_3a4 + 0xe) = 0;
      *(undefined2 *)(piStack_3a4 + 3) = 0x7075;
      _auStack_3a0 = ZEXT816(0);
      uStack_38c = 1;
      piStack_3a8 = piStack_3a4 + 3;
      ppuStack_390 = apuStack_3b8;
      uStack_500 = CONCAT44(1,ppuStack_390);
      unnamed_function_5755(&uStack_388,&uStack_500);
      uStack_2d8 = uStack_368;
      auStack_2f8._4_4_ = uStack_388._4_4_;
      auStack_2f8._0_4_ = (uint)uStack_388;
      auStack_2f8._8_4_ = (uint)uStack_380;
      auStack_2f8._12_4_ = uStack_380._4_4_;
      uStack_2cc = 3;
      uStack_300 = 0x130236;
      _auStack_2e8 = _auStack_378;
      uStack_368 = 0;
      puStack_2d0 = auStack_360;
      uStack_508 = CONCAT44(3,puStack_2d0);
      _auStack_378 = ZEXT816(0);
      unnamed_function_5756(auStack_2c8,&uStack_508);
      unnamed_function_11741(auStack_260,auStack_26c,&dStack_290,auStack_29c,auStack_2c8);
      uStack_510 = uStack_240;
      auStack_520 = auStack_250;
      auStack_530 = auStack_260;
      unnamed_function_12029(auStack_234,param1,auStack_530);
      piVar11 = uStack_2a8._4_4_;
      if ((uStack_2a8._4_4_ != (int *)0x0) &&
         (iVar29 = uStack_2a8._4_4_[1], uStack_2a8._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
        uVar13 = CONCAT44(uVar15,uStack_2a8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_2a8._4_4_ + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar29 = piVar11[2];
        if ((iVar29 == 0) || (piVar11[2] = iVar29 + -1, iVar29 == 0)) {
          uVar13 = CONCAT44(uVar15,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      piVar11 = uStack_2b0._4_4_;
      if ((uStack_2b0._4_4_ != (int *)0x0) &&
         (iVar29 = uStack_2b0._4_4_[1], uStack_2b0._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
        uVar13 = CONCAT44(uVar15,uStack_2b0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_2b0._4_4_ + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar29 = piVar11[2];
        if ((iVar29 == 0) || (piVar11[2] = iVar29 + -1, iVar29 == 0)) {
          uVar13 = CONCAT44(uVar15,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      uVar17 = auStack_2b8._4_4_;
      if (((int *)auStack_2b8._4_4_ != (int *)0x0) &&
         (iVar29 = *(int *)(auStack_2b8._4_4_ + 4), *(int *)(auStack_2b8._4_4_ + 4) = iVar29 + -1,
         iVar29 == 0)) {
        uVar13 = CONCAT44(uVar15,auStack_2b8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2b8._4_4_ + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar29 = *(int *)(uVar17 + 8);
        if ((iVar29 == 0) || (*(int *)(uVar17 + 8) = iVar29 + -1, iVar29 == 0)) {
          uVar13 = CONCAT44(uVar15,uVar17);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      piVar11 = uStack_2d8._4_4_;
      if ((uStack_2d8._4_4_ != (int *)0x0) &&
         (iVar29 = uStack_2d8._4_4_[1], uStack_2d8._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
        uVar13 = CONCAT44(uVar15,uStack_2d8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_2d8._4_4_ + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar29 = piVar11[2];
        if ((iVar29 == 0) || (piVar11[2] = iVar29 + -1, iVar29 == 0)) {
          uVar13 = CONCAT44(uVar15,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      piVar11 = piStack_2dc;
      if ((piStack_2dc != (int *)0x0) &&
         (iVar29 = piStack_2dc[1], piStack_2dc[1] = iVar29 + -1, iVar29 == 0)) {
        uVar13 = CONCAT44(uVar15,piStack_2dc);
        (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar29 = piVar11[2];
        if ((iVar29 == 0) || (piVar11[2] = iVar29 + -1, iVar29 == 0)) {
          uVar13 = CONCAT44(uVar15,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      uVar17 = auStack_2e8._4_4_;
      if (((int *)auStack_2e8._4_4_ != (int *)0x0) &&
         (iVar29 = *(int *)(auStack_2e8._4_4_ + 4), *(int *)(auStack_2e8._4_4_ + 4) = iVar29 + -1,
         iVar29 == 0)) {
        uVar13 = CONCAT44(uVar15,auStack_2e8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2e8._4_4_ + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar29 = *(int *)(uVar17 + 8);
        if ((iVar29 == 0) || (*(int *)(uVar17 + 8) = iVar29 + -1, iVar29 == 0)) {
          uVar13 = CONCAT44(uVar15,uVar17);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      piVar11 = piStack_304;
      if ((piStack_304 != (int *)0x0) &&
         (iVar29 = piStack_304[1], piStack_304[1] = iVar29 + -1, iVar29 == 0)) {
        uVar13 = CONCAT44(uVar15,piStack_304);
        (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar29 = piVar11[2];
        if ((iVar29 == 0) || (piVar11[2] = iVar29 + -1, iVar29 == 0)) {
          uVar13 = CONCAT44(uVar15,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      uVar17 = auStack_310._4_4_;
      if (((int *)auStack_310._4_4_ != (int *)0x0) &&
         (iVar29 = *(int *)(auStack_310._4_4_ + 4), *(int *)(auStack_310._4_4_ + 4) = iVar29 + -1,
         iVar29 == 0)) {
        uVar13 = CONCAT44(uVar15,auStack_310._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_310._4_4_ + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar29 = *(int *)(uVar17 + 8);
        if ((iVar29 == 0) || (*(int *)(uVar17 + 8) = iVar29 + -1, iVar29 == 0)) {
          uVar13 = CONCAT44(uVar15,uVar17);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      piVar11 = piStack_314;
      if ((piStack_314 != (int *)0x0) &&
         (iVar29 = piStack_314[1], piStack_314[1] = iVar29 + -1, iVar29 == 0)) {
        uVar13 = CONCAT44(uVar15,piStack_314);
        (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar29 = piVar11[2];
        if ((iVar29 == 0) || (piVar11[2] = iVar29 + -1, iVar29 == 0)) {
          uVar13 = CONCAT44(uVar15,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      piVar11 = uStack_338._4_4_;
      if ((uStack_338._4_4_ != (int *)0x0) &&
         (iVar29 = uStack_338._4_4_[1], uStack_338._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
        uVar13 = CONCAT44(uVar15,uStack_338._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_338._4_4_ + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar29 = piVar11[2];
        if ((iVar29 == 0) || (piVar11[2] = iVar29 + -1, iVar29 == 0)) {
          uVar13 = CONCAT44(uVar15,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      uVar17 = auStack_340._4_4_;
      if (((int *)auStack_340._4_4_ != (int *)0x0) &&
         (iVar29 = *(int *)(auStack_340._4_4_ + 4), *(int *)(auStack_340._4_4_ + 4) = iVar29 + -1,
         iVar29 == 0)) {
        uVar13 = CONCAT44(uVar15,auStack_340._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_340._4_4_ + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar29 = *(int *)(uVar17 + 8);
        if ((iVar29 == 0) || (*(int *)(uVar17 + 8) = iVar29 + -1, iVar29 == 0)) {
          uVar13 = CONCAT44(uVar15,uVar17);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      piVar11 = uStack_348._4_4_;
      if ((uStack_348._4_4_ != (int *)0x0) &&
         (iVar29 = uStack_348._4_4_[1], uStack_348._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
        uVar13 = CONCAT44(uVar15,uStack_348._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_348._4_4_ + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar29 = piVar11[2];
        if ((iVar29 == 0) || (piVar11[2] = iVar29 + -1, iVar29 == 0)) {
          uVar13 = CONCAT44(uVar15,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      piVar11 = uStack_368._4_4_;
      if ((uStack_368._4_4_ != (int *)0x0) &&
         (iVar29 = uStack_368._4_4_[1], uStack_368._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
        uVar13 = CONCAT44(uVar15,uStack_368._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_368._4_4_ + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar29 = piVar11[2];
        if ((iVar29 == 0) || (piVar11[2] = iVar29 + -1, iVar29 == 0)) {
          uVar13 = CONCAT44(uVar15,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      piVar11 = uStack_370._4_4_;
      if ((uStack_370._4_4_ != (int *)0x0) &&
         (iVar29 = uStack_370._4_4_[1], uStack_370._4_4_[1] = iVar29 + -1, iVar29 == 0)) {
        uVar13 = CONCAT44(uVar15,uStack_370._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_370._4_4_ + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar29 = piVar11[2];
        if ((iVar29 == 0) || (piVar11[2] = iVar29 + -1, iVar29 == 0)) {
          uVar13 = CONCAT44(uVar15,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      uVar17 = auStack_378._4_4_;
      if (((int *)auStack_378._4_4_ != (int *)0x0) &&
         (iVar29 = *(int *)(auStack_378._4_4_ + 4), *(int *)(auStack_378._4_4_ + 4) = iVar29 + -1,
         iVar29 == 0)) {
        uVar13 = CONCAT44(uVar15,auStack_378._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_378._4_4_ + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar29 = *(int *)(uVar17 + 8);
        if ((iVar29 == 0) || (*(int *)(uVar17 + 8) = iVar29 + -1, iVar29 == 0)) {
          uVar13 = CONCAT44(uVar15,uVar17);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      piVar11 = piStack_394;
      if ((piStack_394 != (int *)0x0) &&
         (iVar29 = piStack_394[1], piStack_394[1] = iVar29 + -1, iVar29 == 0)) {
        uVar13 = CONCAT44(uVar15,piStack_394);
        (**(code **)((ulonglong)*(uint *)(*piStack_394 + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar29 = piVar11[2];
        if ((iVar29 == 0) || (piVar11[2] = iVar29 + -1, iVar29 == 0)) {
          uVar13 = CONCAT44(uVar15,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      uVar17 = auStack_3a0._4_4_;
      if (((int *)auStack_3a0._4_4_ != (int *)0x0) &&
         (iVar29 = *(int *)(auStack_3a0._4_4_ + 4), *(int *)(auStack_3a0._4_4_ + 4) = iVar29 + -1,
         iVar29 == 0)) {
        uVar13 = CONCAT44(uVar15,auStack_3a0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3a0._4_4_ + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar29 = *(int *)(uVar17 + 8);
        if ((iVar29 == 0) || (*(int *)(uVar17 + 8) = iVar29 + -1, iVar29 == 0)) {
          uVar13 = CONCAT44(uVar15,uVar17);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      piVar11 = piStack_3a4;
      if ((piStack_3a4 != (int *)0x0) &&
         (iVar29 = piStack_3a4[1], piStack_3a4[1] = iVar29 + -1, iVar29 == 0)) {
        uVar13 = CONCAT44(uVar15,piStack_3a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_3a4 + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar29 = piVar11[2];
        if ((iVar29 == 0) || (piVar11[2] = iVar29 + -1, iVar29 == 0)) {
          uVar13 = CONCAT44(uVar15,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      if (cStack_291 < '\0') {
        unnamed_function_14769(auStack_29c[0]);
      }
      if (cStack_261 < '\0') {
        unnamed_function_14769(auStack_26c[0]);
      }
      if (cStack_84 == '\x01') {
        if (iStack_a0 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (auStack_360,uStack_a8,uStack_a4);
        }
        else {
          uStack_358._0_4_ = iStack_a0;
          auVar4 = _auStack_360;
          _uStack_35c = uStack_a4;
          auStack_360 = (undefined1  [4])uStack_a8;
          uStack_358 = auVar4._8_8_;
        }
      }
      else {
        uStack_358._0_4_ = 0;
        auVar6._8_8_ = 0;
        auVar6._0_8_ = uStack_358;
        _auStack_360 = auVar6 << 0x40;
      }
      unnamed_function_12039(param1,auStack_234,auStack_360);
      if (uStack_358._3_1_ < '\0') {
        unnamed_function_14769(auStack_360);
      }
      auVar4 = _auStack_360;
      iStack_3bc = 0x1d08dc;
      uStack_3c0 = 0x3150;
      auVar9._13_3_ = 0;
      auVar9._0_13_ = stack0xfffffca3;
      _auStack_360 = auVar9 << 0x18;
      auStack_360._0_2_ = 0x7075;
      auVar8 = _auStack_360;
      uStack_358._4_4_ = auVar4._12_4_;
      _auStack_360 = auVar8._0_11_;
      uStack_358._3_1_ = 2;
      apiStack_3c8[0] = (int *)export::_Znwm(0xc);
      apiStack_3c8[0][2] = iVar21;
      apiStack_3c8[0][1] = iVar20;
      *apiStack_3c8[0] = param1;
      unnamed_function_12913(iVar28,auStack_234,auStack_360,apiStack_3c8);
      if (*(uint *)(iStack_3bc + 4) != 0) {
        uVar13 = CONCAT44(uVar15,apiStack_3c8[0]);
        (**(code **)((ulonglong)*(uint *)(iStack_3bc + 4) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
      }
      if (uStack_358._3_1_ < '\0') {
        unnamed_function_14769(auStack_360);
      }
      uStack_388._0_4_ = (uint)uStack_388 & 0xffffff00;
      uStack_380._0_4_ = (uint)uStack_380 & 0xffffff;
      uStack_2b0 = 0x4044000000000000;
      auStack_2b8 = (undefined1  [8])0x4065400000000000;
      auStack_2c8 = (undefined1  [8])(double)(iVar30 + 0x5a);
      uVar17 = unnamed_function_8471();
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uStack_338;
      _auStack_340 = auVar7 << 0x40;
      _auStack_350 = ZEXT816(0);
      _auStack_360 = ZEXT816(0);
      unnamed_function_11737(auStack_400,&uStack_388,auStack_2c8,auStack_9c,uVar17,auStack_360);
      uStack_538 = uStack_3e0;
      auStack_548 = auStack_3f0;
      auStack_558 = auStack_400;
      unnamed_function_12029(auStack_3d4,param1,auStack_558);
      if (cStack_3c9 < '\0') {
        unnamed_function_14769(auStack_3d4[0]);
      }
      uVar17 = auStack_340._4_4_;
      if (((int *)auStack_340._4_4_ != (int *)0x0) &&
         (iVar20 = *(int *)(auStack_340._4_4_ + 4), *(int *)(auStack_340._4_4_ + 4) = iVar20 + -1,
         iVar20 == 0)) {
        uVar13 = CONCAT44(uVar15,auStack_340._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_340._4_4_ + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar20 = *(int *)(uVar17 + 8);
        if ((iVar20 == 0) || (*(int *)(uVar17 + 8) = iVar20 + -1, iVar20 == 0)) {
          uVar13 = CONCAT44(uVar15,uVar17);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      piVar11 = uStack_348._4_4_;
      if ((uStack_348._4_4_ != (int *)0x0) &&
         (iVar20 = uStack_348._4_4_[1], uStack_348._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
        uVar13 = CONCAT44(uVar15,uStack_348._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_348._4_4_ + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar20 = piVar11[2];
        if ((iVar20 == 0) || (piVar11[2] = iVar20 + -1, iVar20 == 0)) {
          uVar13 = CONCAT44(uVar15,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      uVar17 = auStack_350._4_4_;
      if (((int *)auStack_350._4_4_ != (int *)0x0) &&
         (iVar20 = *(int *)(auStack_350._4_4_ + 4), *(int *)(auStack_350._4_4_ + 4) = iVar20 + -1,
         iVar20 == 0)) {
        uVar13 = CONCAT44(uVar15,auStack_350._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_350._4_4_ + 8) * 4))(uVar13);
        uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar20 = *(int *)(uVar17 + 8);
        if ((iVar20 == 0) || (*(int *)(uVar17 + 8) = iVar20 + -1, iVar20 == 0)) {
          uVar13 = CONCAT44(uVar15,uVar17);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar13);
          uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      if ((int)(uint)uStack_380 < 0) {
        unnamed_function_14769((uint)uStack_388);
      }
      apuStack_3b8[0] = (undefined8 *)((uint)apuStack_3b8[0] & 0xffffff00);
      uStack_3b0._0_4_ = (uint)(uint3)uStack_3b0;
      uStack_370 = 0x4044000000000000;
      auStack_378 = (undefined1  [8])0x4065400000000000;
      uStack_380 = dVar31 + 50.0;
      uStack_388 = (double)(iVar30 + 0x5a);
      uVar17 = unnamed_function_8478();
      unnamed_function_12007(auStack_360,uVar17,0x16c4e1);
      uStack_2a8 = 0;
      _auStack_2b8 = ZEXT816(0);
      _auStack_2c8 = ZEXT816(0);
      unnamed_function_11737
                (auStack_438,apuStack_3b8,&uStack_388,auStack_90,auStack_360,auStack_2c8);
      uStack_560 = uStack_418;
      auStack_570 = auStack_428;
      auStack_580 = auStack_438;
      uVar13 = CONCAT44(uVar15,auStack_40c);
      unnamed_function_12029(auStack_40c,param1,auStack_580);
      if (cStack_401 < '\0') {
        uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),auStack_40c[0]);
        unnamed_function_14769(auStack_40c[0]);
      }
      piVar11 = uStack_2a8._4_4_;
      if ((uStack_2a8._4_4_ != (int *)0x0) &&
         (iVar30 = uStack_2a8._4_4_[1], uStack_2a8._4_4_[1] = iVar30 + -1, iVar30 == 0)) {
        uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),uStack_2a8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_2a8._4_4_ + 8) * 4))(uVar13);
        iVar30 = piVar11[2];
        if ((iVar30 == 0) || (piVar11[2] = iVar30 + -1, iVar30 == 0)) {
          uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
        }
      }
      piVar11 = uStack_2b0._4_4_;
      if ((uStack_2b0._4_4_ != (int *)0x0) &&
         (iVar30 = uStack_2b0._4_4_[1], uStack_2b0._4_4_[1] = iVar30 + -1, iVar30 == 0)) {
        uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),uStack_2b0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_2b0._4_4_ + 8) * 4))(uVar13);
        iVar30 = piVar11[2];
        if ((iVar30 == 0) || (piVar11[2] = iVar30 + -1, iVar30 == 0)) {
          uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
        }
      }
      uVar15 = auStack_2b8._4_4_;
      if (((int *)auStack_2b8._4_4_ != (int *)0x0) &&
         (iVar30 = *(int *)(auStack_2b8._4_4_ + 4), *(int *)(auStack_2b8._4_4_ + 4) = iVar30 + -1,
         iVar30 == 0)) {
        uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),auStack_2b8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2b8._4_4_ + 8) * 4))(uVar13);
        iVar30 = *(int *)(uVar15 + 8);
        if ((iVar30 == 0) || (*(int *)(uVar15 + 8) = iVar30 + -1, iVar30 == 0)) {
          uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),uVar15);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar13);
        }
      }
      uVar15 = auStack_340._4_4_;
      if (((int *)auStack_340._4_4_ != (int *)0x0) &&
         (iVar30 = *(int *)(auStack_340._4_4_ + 4), *(int *)(auStack_340._4_4_ + 4) = iVar30 + -1,
         iVar30 == 0)) {
        uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),auStack_340._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_340._4_4_ + 8) * 4))(uVar13);
        iVar30 = *(int *)(uVar15 + 8);
        if ((iVar30 == 0) || (*(int *)(uVar15 + 8) = iVar30 + -1, iVar30 == 0)) {
          uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),uVar15);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar13);
        }
      }
      piVar11 = uStack_348._4_4_;
      if ((uStack_348._4_4_ != (int *)0x0) &&
         (iVar30 = uStack_348._4_4_[1], uStack_348._4_4_[1] = iVar30 + -1, iVar30 == 0)) {
        uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),uStack_348._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_348._4_4_ + 8) * 4))(uVar13);
        iVar30 = piVar11[2];
        if ((iVar30 == 0) || (piVar11[2] = iVar30 + -1, iVar30 == 0)) {
          uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar13);
        }
      }
      uVar15 = auStack_350._4_4_;
      if (((int *)auStack_350._4_4_ != (int *)0x0) &&
         (iVar30 = *(int *)(auStack_350._4_4_ + 4), *(int *)(auStack_350._4_4_ + 4) = iVar30 + -1,
         iVar30 == 0)) {
        uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),auStack_350._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_350._4_4_ + 8) * 4))(uVar13);
        iVar30 = *(int *)(uVar15 + 8);
        if ((iVar30 == 0) || (*(int *)(uVar15 + 8) = iVar30 + -1, iVar30 == 0)) {
          uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),uVar15);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar13);
        }
      }
      if (uStack_3b0._3_1_ < '\0') {
        uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),apuStack_3b8[0]);
        unnamed_function_14769(apuStack_3b8[0]);
      }
      auVar4 = _auStack_2c8;
      uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if (bVar2) {
        _auStack_2c8 = auStack_2c8._1_11_ << 8;
        dStack_2c0._4_4_ = auVar4._12_4_;
        dStack_2c0._3_1_ = 0;
        uStack_348 = 0x4036000000000000;
        auStack_350 = (undefined1  [8])0x4036000000000000;
        uStack_358 = (ulonglong)(dVar31 + 48.0);
        _auStack_360 = (ulonglong)((double)(param2_00 & 1) * 260.0 + 223.0);
        bVar1 = *(byte *)(param2_00 + iVar25);
        uVar17 = unnamed_function_8468();
        unnamed_function_12041(auStack_460,auStack_2c8,auStack_360,(uint)bVar1,uVar17);
        uStack_588 = uStack_440;
        auStack_598 = auStack_450;
        auStack_5a8 = auStack_460;
        unnamed_function_12029(&uStack_388,param1,auStack_5a8);
        uVar17 = (uint)uStack_380;
        if (uStack_380._3_1_ < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (auStack_360,(uint)uStack_388,uStack_388._4_4_);
        }
        else {
          uStack_358._0_4_ = uVar17;
          _auStack_360 = (ulonglong)uStack_388;
        }
        uStack_358._4_4_ = param2_00;
        apuStack_3b8[0] = (undefined8 *)(piVar16[3] + piVar16[4] * 0x10);
        dStack_2c0._0_4_ = piVar27;
        auStack_2c8._4_4_ = auStack_360;
        auStack_2c8._0_4_ = apuStack_3b8;
        if (piVar16[5] == piVar16[4]) {
          unnamed_function_2530(auStack_2c8);
          puVar12 = apuStack_3b8[0];
        }
        else {
          *(undefined4 *)(apuStack_3b8[0] + 1) = (undefined4)uStack_358;
          *apuStack_3b8[0] = _auStack_360;
          _auStack_360 = ZEXT812(0);
          *(uint *)((int)apuStack_3b8[0] + 0xc) = param2_00;
          puVar12 = apuStack_3b8[0] + 2;
        }
        piVar16[4] = (int)puVar12 - piVar16[3] >> 4;
        if (uStack_358._3_1_ < '\0') {
          unnamed_function_14769(auStack_360);
        }
        piVar16[1] = piVar16[1] + 1;
        iStack_464 = 0x1d08ec;
        uStack_468 = 0x3151;
        uStack_358._3_1_ = 6;
        auVar10._9_7_ = 0;
        auVar10._0_9_ = _uStack_359;
        _auStack_360 = auVar10 << 0x38;
        uStack_35c = uRam00144d45;
        auStack_360 = (undefined1  [4])uRam00144d41;
        apiStack_470[0] = (int *)export::_Znwm(0x20);
        apiStack_470[0][6] = param2_00;
        apiStack_470[0][5] = (int)piVar16;
        apiStack_470[0][4] = (int)piVar27;
        *(double *)(apiStack_470[0] + 2) = dVar22;
        apiStack_470[0][1] = iVar25;
        *apiStack_470[0] = param1;
        uVar13 = CONCAT44(uVar15,iVar28);
        unnamed_function_12913(iVar28,&uStack_388,auStack_360,apiStack_470);
        if (*(uint *)(iStack_464 + 4) != 0) {
          uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),apiStack_470[0]);
          (**(code **)((ulonglong)*(uint *)(iStack_464 + 4) * 4))(uVar13);
        }
        dVar31 = uStack_380;
        if (uStack_358._3_1_ < '\0') {
          uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),auStack_360);
          unnamed_function_14769(auStack_360);
          dVar31 = uStack_380;
        }
        uStack_380._3_1_ = (char)((ulonglong)dVar31 >> 0x18);
        bVar3 = uStack_380._3_1_ < '\0';
        uStack_380 = dVar31;
        if (bVar3) {
          uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),(uint)uStack_388);
          unnamed_function_14769((uint)uStack_388);
        }
      }
      if (cStack_229 < '\0') {
        uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),auStack_234[0]);
        unnamed_function_14769(auStack_234[0]);
      }
      if (cStack_ad < '\0') {
        uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),auStack_b8[0]);
        unnamed_function_14769(auStack_b8[0]);
      }
    }
    if (cStack_85 < '\0') {
      uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),auStack_90[0]);
      unnamed_function_14769(auStack_90[0]);
    }
    if (cStack_91 < '\0') {
      uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),auStack_9c[0]);
      unnamed_function_14769(auStack_9c[0]);
    }
    if (iStack_a0 < 0) {
      uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),uStack_a8);
      unnamed_function_14769(uStack_a8);
    }
    param2_00 = param2_00 + 1;
  } while (param2_00 != 4);
  uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar17 = unnamed_function_7012(auStack_60,0);
  iVar25 = unnamed_function_5754(uVar17);
  uVar17 = unnamed_function_7012(auStack_60,2);
  iVar28 = unnamed_function_5754(uVar17);
  iVar30 = piVar16[1];
  piVar16[1] = iVar30 + -1;
  if (iVar30 == 0) {
    uVar13 = CONCAT44(uVar15,piVar16);
    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar13);
    uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar30 = piVar16[2];
    if ((iVar30 == 0) || (piVar16[2] = iVar30 + -1, iVar30 == 0)) {
      uVar13 = CONCAT44(uVar15,piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar13);
      uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  if ((piVar26 != (int *)0x0) &&
     ((iVar30 = piVar26[2], iVar30 == 0 || (piVar26[2] = iVar30 + -1, iVar30 == 0)))) {
    uVar13 = CONCAT44(uVar15,piVar26);
    (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar13);
    uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
  }
  iVar30 = piVar16[1];
  piVar16[1] = iVar30 + -1;
  if (iVar30 == 0) {
    uVar13 = CONCAT44(uVar15,piVar16);
    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar13);
    uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar30 = piVar16[2];
    if ((iVar30 == 0) || (piVar16[2] = iVar30 + -1, iVar30 == 0)) {
      uVar13 = CONCAT44(uVar15,piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar13);
      uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  piVar16 = piStack_3c;
  if ((piStack_3c != (int *)0x0) &&
     (iVar30 = piStack_3c[1], piStack_3c[1] = iVar30 + -1, iVar30 == 0)) {
    uVar13 = CONCAT44(uVar15,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar13);
    uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar30 = piVar16[2];
    if ((iVar30 == 0) || (piVar16[2] = iVar30 + -1, iVar30 == 0)) {
      uVar13 = CONCAT44(uVar15,piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar13);
      uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  piVar16 = piStack_44;
  if ((piStack_44 != (int *)0x0) &&
     (iVar30 = piStack_44[1], piStack_44[1] = iVar30 + -1, iVar30 == 0)) {
    uVar13 = CONCAT44(uVar15,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar13);
    uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar30 = piVar16[2];
    if ((iVar30 == 0) || (piVar16[2] = iVar30 + -1, iVar30 == 0)) {
      uVar13 = CONCAT44(uVar15,piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar13);
      uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  piVar16 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar30 = piStack_4c[1], piStack_4c[1] = iVar30 + -1, iVar30 == 0)) {
    uVar13 = CONCAT44(uVar15,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar13);
    uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar30 = piVar16[2];
    if ((iVar30 == 0) || (piVar16[2] = iVar30 + -1, iVar30 == 0)) {
      uVar13 = CONCAT44(uVar15,piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar13);
      uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  piVar16 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar30 = piStack_4[1], piStack_4[1] = iVar30 + -1, iVar30 == 0))
  {
    uVar13 = CONCAT44(uVar15,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar13);
    uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar30 = piVar16[2];
    if ((iVar30 == 0) || (piVar16[2] = iVar30 + -1, iVar30 == 0)) {
      uVar13 = CONCAT44(uVar15,piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar13);
      uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  piVar16 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar30 = piStack_c[1], piStack_c[1] = iVar30 + -1, iVar30 == 0))
  {
    uVar13 = CONCAT44(uVar15,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar13);
    uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar30 = piVar16[2];
    if ((iVar30 == 0) || (piVar16[2] = iVar30 + -1, iVar30 == 0)) {
      uVar13 = CONCAT44(uVar15,piVar16);
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar13);
      uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  piVar16 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar30 = piStack_14[1], piStack_14[1] = iVar30 + -1, iVar30 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar15,piStack_14));
    iVar30 = piVar16[2];
    if ((iVar30 == 0) || (piVar16[2] = iVar30 + -1, iVar30 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  dVar22 = param4 + 80.0;
  if (iVar25 == 0) {
    dVar22 = param4;
  }
  dVar31 = dVar22 + 80.0;
  if (iVar28 == 0) {
    dVar31 = dVar22;
  }
  return dVar31;
}



/* F12031   WASM index 12031  Address 0x80d75c4d */

void unnamed_function_12031
               (undefined4 param1,int param2,double param3,undefined4 param4,undefined4 param5,
               undefined4 param6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int *piVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 ****ppppuVar10;
  int iVar11;
  int iVar12;
  double dVar13;
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [16];
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [16];
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined1 auStack_268 [16];
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined4 auStack_1bc [2];
  char cStack_1b1;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined4 auStack_184 [2];
  char cStack_179;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [12];
  int *piStack_15c;
  undefined1 auStack_158 [8];
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined1 uStack_140;
  undefined8 uStack_138;
  int *piStack_130;
  int *piStack_12c;
  undefined1 auStack_128 [12];
  int *piStack_11c;
  undefined1 *puStack_118;
  undefined4 uStack_114;
  double dStack_110;
  double dStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  int *piStack_ec;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 ***pppuStack_c4;
  uint uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined4 auStack_8c [2];
  char cStack_81;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined4 auStack_54 [2];
  char cStack_49;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  undefined4 auStack_c [2];
  char cStack_1;
  
  uVar6 = unnamed_function_8491();
  uStack_3c = 7;
  uStack_40 = 0x1427cf;
  dStack_e8 = (double)((ulonglong)dStack_e8 & 0xffffffffffffff00);
  uStack_e0._0_4_ = (uint)(uint3)uStack_e0;
  uStack_1f0 = 0x7001427cf;
  uStack_f8 = 0x4053000000000000;
  uStack_100 = 0x406f400000000000;
  iVar11 = param2 * 0x104;
  dStack_110 = (double)(iVar11 + 10);
  dStack_108 = param3;
  pcVar7 = (char *)unnamed_function_7014(uVar6,&uStack_1f0);
  uVar8 = 0x1c0b90;
  if (*pcVar7 == '\x03') {
    uVar8 = *(undefined4 *)(pcVar7 + 0x10);
  }
  uStack_44 = 5;
  uStack_48 = 0x1459b0;
  uStack_1f8 = 0x5001459b0;
  uVar6 = unnamed_function_7014(uVar6,&uStack_1f8);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uStack_150;
  _auStack_158 = auVar1 << 0x40;
  _auStack_168 = ZEXT816(0);
  auStack_178 = ZEXT816(0);
  unnamed_function_11740(auStack_38,&dStack_e8,&dStack_110,uVar8,uVar6,auStack_178);
  uStack_200 = uStack_18;
  auStack_210 = auStack_28;
  auStack_220 = auStack_38;
  unnamed_function_12029(auStack_c,param1,auStack_220);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  uVar8 = auStack_158._4_4_;
  if (((int *)auStack_158._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_158._4_4_ + 4), *(int *)(auStack_158._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_158._4_4_ + 8) * 4))(auStack_158._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar5 = piStack_15c;
  if ((piStack_15c != (int *)0x0) &&
     (iVar12 = piStack_15c[1], piStack_15c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
    iVar12 = piVar5[2];
    if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar8 = auStack_168._4_4_;
  if (((int *)auStack_168._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(auStack_168._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  if (uStack_e0._3_1_ < '\0') {
    unnamed_function_14769(dStack_e8._0_4_);
  }
  dStack_e8 = (double)((ulonglong)dStack_e8 & 0xffffffffffffff00);
  uStack_e0._0_4_ = (uint)(uint3)uStack_e0;
  uStack_f8 = 0x4050000000000000;
  uStack_100 = 0x4050000000000000;
  dVar13 = param3 + 6.0;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uStack_150;
  _auStack_158 = auVar2 << 0x40;
  _auStack_168 = ZEXT816(0);
  auStack_178 = ZEXT816(0);
  dStack_110 = (double)(iVar11 + 0x14);
  dStack_108 = dVar13;
  unnamed_function_11741(auStack_80,&dStack_e8,&dStack_110,0x1f029c,auStack_178);
  uStack_228 = uStack_60;
  auStack_238 = auStack_70;
  auStack_248 = auStack_80;
  unnamed_function_12029(auStack_54,param1,auStack_248);
  if (cStack_49 < '\0') {
    unnamed_function_14769(auStack_54[0]);
  }
  uVar8 = auStack_158._4_4_;
  if (((int *)auStack_158._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_158._4_4_ + 4), *(int *)(auStack_158._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_158._4_4_ + 8) * 4))(auStack_158._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar5 = piStack_15c;
  if ((piStack_15c != (int *)0x0) &&
     (iVar12 = piStack_15c[1], piStack_15c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
    iVar12 = piVar5[2];
    if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar8 = auStack_168._4_4_;
  if (((int *)auStack_168._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(auStack_168._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  if (uStack_e0._3_1_ < '\0') {
    unnamed_function_14769(dStack_e8._0_4_);
  }
  pppuStack_c4 = (undefined4 ***)((uint)pppuStack_c4 & 0xffffff00);
  uStack_bc = uStack_bc & 0xffffff;
  uStack_d0 = 0x4050000000000000;
  uStack_d8 = 0x4050000000000000;
  _auStack_168 = ZEXT816(0x3ff0000000000000);
  auStack_178[8] = 1;
  auStack_178._0_4_ = 0x132900;
  _auStack_158 = ZEXT816(0);
  uStack_138 = 0;
  uStack_140 = 3;
  uStack_148 = 0x137168;
  dStack_e8 = (double)(iVar11 + 0x14);
  uStack_e0 = dVar13;
  piStack_12c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_12c + 0x17) = 7;
  *piStack_12c = 0x174328;
  piStack_12c[1] = 0;
  piStack_12c[2] = 0;
  *(undefined1 *)((int)piStack_12c + 0x13) = 0;
  *(uint *)((int)piStack_12c + 0xf) = CONCAT31(uRam00137b7d,iRam00137b79._3_1_);
  piStack_12c[3] = iRam00137b79;
  uStack_114 = 2;
  _auStack_128 = ZEXT816(0);
  piStack_130 = piStack_12c + 3;
  puStack_118 = auStack_178;
  uStack_250 = CONCAT44(2,puStack_118);
  unnamed_function_5756(&dStack_110,&uStack_250);
  unnamed_function_11741(auStack_b8,&pppuStack_c4,&dStack_e8,param4,&dStack_110);
  uStack_258 = uStack_98;
  auStack_268 = auStack_a8;
  auStack_278 = auStack_b8;
  unnamed_function_12029(auStack_8c,param1,auStack_278);
  if (cStack_81 < '\0') {
    unnamed_function_14769(auStack_8c[0]);
  }
  if ((piStack_ec != (int *)0x0) &&
     (iVar12 = piStack_ec[1], piStack_ec[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
    iVar12 = piStack_ec[2];
    if ((iVar12 == 0) || (piStack_ec[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 0x10) * 4))(piStack_ec);
    }
  }
  piVar5 = uStack_f8._4_4_;
  if ((uStack_f8._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uStack_f8._4_4_);
    iVar12 = piVar5[2];
    if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_100._4_4_;
  if ((uStack_100._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uStack_100._4_4_);
    iVar12 = piVar5[2];
    if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_11c;
  if ((piStack_11c != (int *)0x0) &&
     (iVar12 = piStack_11c[1], piStack_11c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
    iVar12 = piVar5[2];
    if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar8 = auStack_128._4_4_;
  if (((int *)auStack_128._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_128._4_4_ + 4), *(int *)(auStack_128._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_128._4_4_ + 8) * 4))(auStack_128._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar5 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar12 = piStack_12c[1], piStack_12c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
    iVar12 = piVar5[2];
    if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_150._4_4_;
  if ((uStack_150._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_150._4_4_[1], uStack_150._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_150._4_4_ + 8) * 4))(uStack_150._4_4_);
    iVar12 = piVar5[2];
    if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar8 = auStack_158._4_4_;
  if (((int *)auStack_158._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_158._4_4_ + 4), *(int *)(auStack_158._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_158._4_4_ + 8) * 4))(auStack_158._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar5 = piStack_15c;
  if ((piStack_15c != (int *)0x0) &&
     (iVar12 = piStack_15c[1], piStack_15c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
    iVar12 = piVar5[2];
    if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if ((int)uStack_bc < 0) {
    unnamed_function_14769(pppuStack_c4);
  }
  dStack_e8 = (double)((ulonglong)dStack_e8 & 0xffffffffffffff00);
  uStack_e0._0_4_ = (uint)(uint3)uStack_e0;
  uStack_f8 = 0x4044000000000000;
  uStack_100 = 0x4065400000000000;
  dStack_110 = (double)(iVar11 + 0x5a);
  dStack_108 = dVar13;
  uVar8 = unnamed_function_8471();
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uStack_150;
  _auStack_158 = auVar3 << 0x40;
  _auStack_168 = ZEXT816(0);
  auStack_178 = ZEXT816(0);
  unnamed_function_11737(auStack_1b0,&dStack_e8,&dStack_110,param5,uVar8,auStack_178);
  uStack_280 = uStack_190;
  auStack_290 = auStack_1a0;
  auStack_2a0 = auStack_1b0;
  unnamed_function_12029(auStack_184,param1,auStack_2a0);
  if (cStack_179 < '\0') {
    unnamed_function_14769(auStack_184[0]);
  }
  uVar8 = auStack_158._4_4_;
  if (((int *)auStack_158._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_158._4_4_ + 4), *(int *)(auStack_158._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_158._4_4_ + 8) * 4))(auStack_158._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar5 = piStack_15c;
  if ((piStack_15c != (int *)0x0) &&
     (iVar12 = piStack_15c[1], piStack_15c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
    iVar12 = piVar5[2];
    if ((iVar12 == 0) || (piVar5[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar8 = auStack_168._4_4_;
  if (((int *)auStack_168._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(auStack_168._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  if (uStack_e0._3_1_ < '\0') {
    unnamed_function_14769(dStack_e8._0_4_);
  }
  dStack_e8 = (double)((ulonglong)dStack_e8 & 0xffffffffffffff00);
  uStack_e0._0_4_ = (uint)(uint3)uStack_e0;
  uStack_f8 = 0x4044000000000000;
  uStack_100 = 0x4065400000000000;
  dStack_108 = param3 + 16.0;
  dStack_110 = (double)(iVar11 + 0x5a);
  uVar9 = unnamed_function_14745(param6);
  if (uVar9 < 0x7fffffef) {
    if (uVar9 < 0xb) {
      uStack_bc = CONCAT13((char)uVar9,(undefined3)uStack_bc);
      ppppuVar10 = &pppuStack_c4;
    }
    else {
      ppppuVar10 = (undefined4 ****)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
      uStack_bc = (uVar9 & 0x7ffffff0) + 0x80000010;
      pppuStack_c4 = ppppuVar10;
      uStack_c0 = uVar9;
    }
    if (uVar9 != 0) {
      memory_copy(0,0,uVar9,param6,ppppuVar10);
    }
    *(undefined1 *)((int)ppppuVar10 + uVar9) = 0;
    uVar8 = unnamed_function_8478();
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uStack_150;
    _auStack_158 = auVar4 << 0x40;
    _auStack_168 = ZEXT816(0);
    auStack_178 = ZEXT816(0);
    unnamed_function_11737(auStack_1e8,&dStack_e8,&dStack_110,&pppuStack_c4,uVar8,auStack_178);
    uStack_2a8 = uStack_1c8;
    auStack_2b8 = auStack_1d8;
    auStack_2c8 = auStack_1e8;
    unnamed_function_12029(auStack_1bc,param1,auStack_2c8);
    if (cStack_1b1 < '\0') {
      unnamed_function_14769(auStack_1bc[0]);
    }
    uVar8 = auStack_158._4_4_;
    if (((int *)auStack_158._4_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_158._4_4_ + 4), *(int *)(auStack_158._4_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_158._4_4_ + 8) * 4))(auStack_158._4_4_);
      iVar11 = *(int *)(uVar8 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar8 + 8) = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    piVar5 = piStack_15c;
    if ((piStack_15c != (int *)0x0) &&
       (iVar11 = piStack_15c[1], piStack_15c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
      iVar11 = piVar5[2];
      if ((iVar11 == 0) || (piVar5[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar8 = auStack_168._4_4_;
    if (((int *)auStack_168._4_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(auStack_168._4_4_);
      iVar11 = *(int *)(uVar8 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar8 + 8) = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    if ((int)uStack_bc < 0) {
      unnamed_function_14769(pppuStack_c4);
    }
    if (uStack_e0._3_1_ < '\0') {
      unnamed_function_14769(dStack_e8._0_4_);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12032   WASM index 12032  Address 0x80d76aa6 */

double unnamed_function_12032
                 (undefined4 param1,double param2,undefined4 param3,undefined4 param4,
                 undefined4 param5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [8];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  double dStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  uint auStack_44 [2];
  char cStack_39;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  undefined4 auStack_c [2];
  char cStack_1;
  
  uStack_78 = 0x4038000000000000;
  auStack_80 = (undefined1  [8])0x4072c00000000000;
  auStack_90._8_8_ = param2;
  auStack_90._0_8_ = 0x4014000000000000;
  unnamed_function_12047(param1,auStack_90,param3,param4);
  auStack_44[0] = auStack_44[0] & 0xffffff00;
  cStack_39 = '\0';
  uStack_50 = 0x4034000000000000;
  uStack_58 = 0x4059000000000000;
  uStack_68 = 0x4072200000000000;
  dStack_60 = param2;
  uVar2 = unnamed_function_8495();
  uStack_70 = 0;
  _auStack_80 = ZEXT816(0);
  auStack_90 = ZEXT816(0);
  unnamed_function_11737(auStack_38,auStack_44,&uStack_68,param5,uVar2,auStack_90);
  uStack_98 = uStack_18;
  auStack_a8 = auStack_28;
  auStack_b8 = auStack_38;
  unnamed_function_12048(auStack_c,param1,auStack_b8);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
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
  piVar1 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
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
  if (cStack_39 < '\0') {
    unnamed_function_14769(auStack_44[0]);
  }
  return param2 + 20.0;
}



/* F12033   WASM index 12033  Address 0x80d76d19 */

double unnamed_function_12033(int param1,int *param2,double param3,uint param4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint param5;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [12];
  int *piStack_f4;
  undefined1 auStack_f0 [8];
  undefined8 uStack_e8;
  undefined1 *puStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  int *piStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  uint auStack_9c [2];
  char cStack_91;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint auStack_54 [2];
  char cStack_49;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param2[1] == 0) {
    uVar13 = 0;
    uVar8 = unnamed_function_8480();
  }
  else {
    iVar10 = *param2;
    iVar11 = param2[1] * 0x40;
    iVar12 = iVar11;
    do {
      iVar5 = unnamed_function_5754(param1 + 0x108);
      if (iVar5 == 0) {
        uVar8 = 0;
      }
      else {
        uStack_4 = 1;
        uStack_8 = 0x13b833;
        uStack_118 = 0x10013b833;
        uVar8 = unnamed_function_7014(param1 + 0x108,&uStack_118);
        uStack_c = 1;
        uStack_10 = 0x13b833;
        uStack_120 = 0x10013b833;
        uVar6 = unnamed_function_7014(iVar10,&uStack_120);
        iVar5 = unnamed_function_5759(uVar8,uVar6);
        if (iVar5 == 0) {
          uVar8 = 0;
        }
        else {
          auStack_54[0] = auStack_54[0] & 0xffffff00;
          cStack_49 = '\0';
          uStack_c0 = 0x4033000000000000;
          uStack_c8 = 0x405f800000000000;
          uStack_d8 = 0x4014000000000000;
          auVar1._8_8_ = 0;
          auVar1._0_8_ = uStack_e8;
          _auStack_f0 = auVar1 << 0x40;
          _auStack_100 = ZEXT816(0);
          auStack_110 = ZEXT816(0);
          dStack_d0 = param3;
          unnamed_function_11741(auStack_48,auStack_54,&uStack_d8,0x1f0174,auStack_110);
          uStack_128 = uStack_28;
          auStack_138 = auStack_38;
          auStack_148 = auStack_48;
          unnamed_function_12048(auStack_1c,param1,auStack_148);
          if (cStack_11 < '\0') {
            unnamed_function_14769(auStack_1c[0]);
          }
          uVar8 = auStack_f0._4_4_;
          if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
             (iVar5 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar5 + -1,
             iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(auStack_f0._4_4_);
            iVar5 = *(int *)(uVar8 + 8);
            if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
            }
          }
          piVar4 = piStack_f4;
          if ((piStack_f4 != (int *)0x0) &&
             (iVar5 = piStack_f4[1], piStack_f4[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
            iVar5 = piVar4[2];
            if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          uVar8 = auStack_100._4_4_;
          if (((int *)auStack_100._4_4_ != (int *)0x0) &&
             (iVar5 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar5 + -1,
             iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))
                      (auStack_100._4_4_);
            iVar5 = *(int *)(uVar8 + 8);
            if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
            }
          }
          if (cStack_49 < '\0') {
            unnamed_function_14769(auStack_54[0]);
          }
          param3 = param3 + 10.0;
          uVar8 = 1;
        }
      }
      uStack_58 = 3;
      uStack_5c = 0x13d045;
      uStack_150 = 0x30013d045;
      uVar6 = unnamed_function_7014(iVar10,&uStack_150);
      iVar5 = unnamed_function_5754(uVar6);
      if (iVar5 == 0) {
        auStack_110._8_4_ = 0;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = auStack_110._8_8_;
        auStack_110 = auVar2 << 0x40;
      }
      else {
        uStack_60 = 3;
        uStack_64 = 0x13d045;
        uStack_158 = 0x30013d045;
        uVar6 = unnamed_function_7014(iVar10,&uStack_158);
        unnamed_function_5761(auStack_110,uVar6);
      }
      iVar5 = unnamed_function_5754(param1 + 0xb8);
      if (iVar5 == 0) {
        uVar13 = *(uint *)(param1 + 0xa0);
        param5 = 0;
      }
      else {
        uStack_d8 = 0x100133f4f;
        uStack_160 = 0x100133f4f;
        uVar6 = unnamed_function_7014(iVar10,&uStack_160);
        auStack_54[1] = 1;
        auStack_54[0] = 0x133f4f;
        uStack_168 = 0x100133f4f;
        uVar7 = unnamed_function_7014(param1 + 0xb8,&uStack_168);
        iVar5 = unnamed_function_5759(uVar6,uVar7);
        uVar13 = *(uint *)(param1 + 0xa0);
        if (iVar5 == 0) {
          param5 = 0;
        }
        else {
          param5 = (uint)((uVar13 & 0xfffffffe) == 2);
        }
      }
      param3 = unnamed_function_12049
                         (param1,iVar10,param3,uVar8,param5,auStack_110,
                          (uint)((uVar13 & 0xfffffffe) == 2),1);
      if (auStack_110[0xb] < '\0') {
        unnamed_function_14769(auStack_110._0_4_);
      }
      iVar10 = iVar10 + 0x40;
      iVar12 = iVar12 + -0x40;
    } while (iVar12 != 0);
    uVar8 = unnamed_function_8480();
    uVar13 = (iVar11 - 0x40U >> 6) + 1;
    if (param4 <= uVar13) {
      return param3;
    }
  }
  iVar12 = param4 - uVar13;
  do {
    uStack_a0 = 6;
    uStack_a4 = 0x13c477;
    auStack_9c[0] = auStack_9c[0] & 0xffffff00;
    cStack_91 = '\0';
    uStack_170 = 0x60013c477;
    uStack_c0 = 0x403b000000000000;
    uStack_c8 = 0x4074a00000000000;
    uStack_d8 = 0x4018000000000000;
    dStack_d0 = param3;
    pcVar9 = (char *)unnamed_function_7014(uVar8,&uStack_170);
    uVar6 = 0x1c0b90;
    if (*pcVar9 == '\x03') {
      uVar6 = *(undefined4 *)(pcVar9 + 0x10);
    }
    uStack_a8 = 5;
    uStack_ac = 0x1459b0;
    uStack_178 = 0x5001459b0;
    uVar7 = unnamed_function_7014(uVar8,&uStack_178);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uStack_e8;
    _auStack_f0 = auVar3 << 0x40;
    _auStack_100 = ZEXT816(0);
    auStack_110 = ZEXT816(0);
    unnamed_function_11740(auStack_90,auStack_9c,&uStack_d8,uVar6,uVar7,auStack_110);
    uStack_180 = uStack_70;
    auStack_190 = auStack_80;
    auStack_1a0 = auStack_90;
    unnamed_function_12048(auStack_54,param1,auStack_1a0);
    uVar6 = auStack_f0._4_4_;
    if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(auStack_f0._4_4_);
      iVar10 = *(int *)(uVar6 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar6 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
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
    uVar6 = auStack_100._4_4_;
    if (((int *)auStack_100._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(auStack_100._4_4_);
      iVar10 = *(int *)(uVar6 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar6 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    if (cStack_91 < '\0') {
      unnamed_function_14769(auStack_9c[0]);
    }
    _auStack_f0 = ZEXT816(0);
    uStack_dc = 1;
    _auStack_100 = ZEXT816(0x3fe0000000000000);
    auStack_110[8] = 2;
    auStack_110._0_4_ = 0x12e523;
    puStack_e0 = auStack_110;
    uStack_1a8 = CONCAT44(1,puStack_e0);
    unnamed_function_5756(&uStack_d8,&uStack_1a8);
    unnamed_function_12909(param1 + 0x58,auStack_54,&uStack_d8);
    piVar4 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar10 = piStack_b4[1], piStack_b4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = uStack_c0._4_4_;
    if ((uStack_c0._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uStack_c0._4_4_);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = uStack_c8._4_4_;
    if ((uStack_c8._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = uStack_e8._4_4_;
    if ((uStack_e8._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(uStack_e8._4_4_);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar6 = auStack_f0._4_4_;
    if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(auStack_f0._4_4_);
      iVar10 = *(int *)(uVar6 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar6 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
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
    if (cStack_49 < '\0') {
      unnamed_function_14769(auStack_54[0]);
    }
    param3 = param3 + 42.0;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  return param3;
}



/* F12034   WASM index 12034  Address 0x80d77693 */

double unnamed_function_12034
                 (int param1,double param2,int param3,undefined4 param4,undefined4 param5,
                 undefined4 param6)

{
  byte bVar1;
  undefined1 auVar2 [16];
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined1 auStack_f8 [11];
  char cStack_ed;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [8];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 auStack_cc [2];
  char cStack_c1;
  ulonglong uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  uint auStack_9c [2];
  char cStack_91;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
  char cStack_5d;
  int iStack_5c;
  undefined8 uStack_58;
  int iStack_50;
  int iStack_4c;
  int *apiStack_48 [2];
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c0 = uStack_c0 & 0xffffffffffffff00;
  dStack_b8._0_4_ = (uint)dStack_b8._0_3_;
  uStack_e0 = 0x4036000000000000;
  auStack_e8 = (undefined1  [8])0x4036000000000000;
  stack0xffffff10 = param2;
  auStack_f8._0_8_ = 0x4014000000000000;
  bVar1 = *(byte *)(param1 + param3 + 0x304);
  if (cRam001f0298 == '\0') {
    uStack_154 = 0xb0;
    uStack_158 = 0x11a075;
    uStack_160 = 0xb00011a075;
    unnamed_function_7018(0x1f0270,&uStack_160,0);
    unnamed_function_14685(0x2524);
    cRam001f0298 = '\x01';
  }
  unnamed_function_12041(auStack_38,&uStack_c0,auStack_f8,(uint)bVar1,0x1f0270);
  uStack_100 = uStack_18;
  auStack_110 = auStack_28;
  auStack_120 = auStack_38;
  unnamed_function_12048(&uStack_c,param1,auStack_120);
  cStack_ed = 6;
  auVar2 = _auStack_f8;
  auStack_f8._4_2_ = uRam00144d45;
  auStack_f8._0_4_ = uRam00144d41;
  stack0xffffff0f = auVar2._7_9_;
  auStack_f8[6] = 0;
  iStack_5c = param1;
  if (uStack_4 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_58,uStack_c,uStack_8);
  }
  else {
    iStack_50 = uStack_4;
    uStack_58 = CONCAT44(uStack_8,uStack_c);
  }
  iVar5 = iStack_5c;
  iStack_3c = 0x1d092c;
  uStack_40 = 0x3152;
  iStack_4c = param3;
  apiStack_48[0] = (int *)export::_Znwm(0x14);
  *apiStack_48[0] = iVar5;
  if (iStack_50 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apiStack_48[0] + 1,(undefined4)uStack_58,uStack_58._4_4_);
    param3 = iStack_4c;
  }
  else {
    apiStack_48[0][3] = iStack_50;
    *(undefined8 *)(apiStack_48[0] + 1) = uStack_58;
  }
  apiStack_48[0][4] = param3;
  unnamed_function_12913(param1 + 0x58,&uStack_c,auStack_f8,apiStack_48);
  if (*(uint *)(iStack_3c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(apiStack_48[0]);
  }
  if (iStack_50 < 0) {
    unnamed_function_14769((undefined4)uStack_58);
  }
  if (cStack_ed < '\0') {
    unnamed_function_14769(auStack_f8._0_4_);
  }
  uStack_e0 = 0x4038000000000000;
  auStack_e8 = (undefined1  [8])0x406f400000000000;
  auStack_f8._0_8_ = 0x403e000000000000;
  unnamed_function_12047(param1,auStack_f8,param4,param5);
  auStack_9c[0] = auStack_9c[0] & 0xffffff00;
  cStack_91 = '\0';
  uStack_a8 = 0x4034000000000000;
  uStack_b0 = 0x4059000000000000;
  uStack_c0 = 0x4072200000000000;
  dStack_b8 = param2;
  export::_ZNSt3__29to_stringEm(auStack_cc,param6);
  uVar4 = unnamed_function_8495();
  uStack_d8 = 0;
  _auStack_e8 = ZEXT816(0);
  _auStack_f8 = ZEXT816(0);
  unnamed_function_11737(auStack_90,auStack_9c,&uStack_c0,auStack_cc,uVar4,auStack_f8);
  uStack_128 = uStack_70;
  auStack_138 = auStack_80;
  auStack_148 = auStack_90;
  unnamed_function_12048(auStack_68,param1,auStack_148);
  if (cStack_5d < '\0') {
    unnamed_function_14769(auStack_68[0]);
  }
  piVar3 = uStack_d8._4_4_;
  if ((uStack_d8._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uStack_d8._4_4_);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_e0._4_4_;
  if ((uStack_e0._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uStack_e0._4_4_);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar4 = auStack_e8._4_4_;
  if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(auStack_e8._4_4_);
    iVar5 = *(int *)(uVar4 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  if (cStack_c1 < '\0') {
    unnamed_function_14769(auStack_cc[0]);
  }
  if (cStack_91 < '\0') {
    unnamed_function_14769(auStack_9c[0]);
  }
  if (uStack_4._3_1_ < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return param2 + 30.0;
}



/* F12035   WASM index 12035  Address 0x80d77baa */

double unnamed_function_12035(int param1,int *param2,double param3)

{
  int iVar1;
  undefined4 param1_00;
  undefined4 param2_00;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar2 = *(uint *)(param1 + 0x308);
  uVar5 = param2[1];
  if (uVar2 != uVar5) {
    iVar3 = *param2;
    iVar4 = iVar3 + uVar5 * 0x40;
    uVar2 = uVar5;
    if (0 < (int)uVar5) {
      do {
        iVar1 = export::_ZnwmRKSt9nothrow_t(uVar2 << 6,0x1d7f6e);
        if (iVar1 != 0) {
          unnamed_function_12051(iVar3,iVar4,uVar5,iVar1,uVar2);
          unnamed_function_14769(iVar1);
          goto code_r0x80d77c27;
        }
        uVar2 = uVar2 >> 1;
      } while (uVar2 != 0);
    }
    unnamed_function_12051(iVar3,iVar4,uVar5,0,0);
code_r0x80d77c27:
    uVar2 = param2[1];
    *(uint *)(param1 + 0x308) = uVar2;
  }
  if (uVar2 != 0) {
    iVar4 = uVar2 << 6;
    iVar3 = *param2;
    do {
      iVar1 = unnamed_function_5754(param1 + 0xb8);
      if (iVar1 == 0) {
        uVar2 = *(uint *)(param1 + 0xa0);
        uVar5 = 0;
      }
      else {
        uStack_4 = 1;
        uStack_8 = 0x133f4f;
        uStack_18 = 0x100133f4f;
        param1_00 = unnamed_function_7014(iVar3,&uStack_18);
        uStack_c = 1;
        uStack_10 = 0x133f4f;
        uStack_20 = 0x100133f4f;
        param2_00 = unnamed_function_7014(param1 + 0xb8,&uStack_20);
        iVar1 = unnamed_function_5759(param1_00,param2_00);
        uVar2 = *(uint *)(param1 + 0xa0);
        if (iVar1 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = (uint)((uVar2 & 0xfffffffe) == 2);
        }
      }
      param3 = unnamed_function_12049
                         (param1,iVar3,param3,0,uVar5,iVar3 + 0x34,(uint)((uVar2 & 0xfffffffe) == 2)
                          ,0);
      iVar4 = iVar4 + -0x40;
      iVar3 = iVar3 + 0x40;
    } while (iVar4 != 0);
  }
  return param3;
}



/* F12036   WASM index 12036  Address 0x80d77d09 */

undefined8 * unnamed_function_12036(undefined8 *param1)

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
  *(undefined1 *)((int)puVar1 + 0xc) = *(undefined1 *)((int)param1 + 0xc);
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 2,*(undefined4 *)(param1 + 2),*(undefined4 *)((int)param1 + 0x14));
  }
  else {
    *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
    puVar1[2] = param1[2];
  }
  if (-1 < *(char *)((int)param1 + 0x27)) {
    *(undefined4 *)((int)puVar1 + 0x24) = *(undefined4 *)((int)param1 + 0x24);
    *(undefined8 *)((int)puVar1 + 0x1c) = *(undefined8 *)((int)param1 + 0x1c);
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            ((undefined8 *)((int)puVar1 + 0x1c),*(undefined4 *)((int)param1 + 0x1c),
             *(undefined4 *)(param1 + 4));
  return puVar1;
}



/* F12037   WASM index 12037  Address 0x80d77dc3 */

void unnamed_function_12037(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F12038   WASM index 12038  Address 0x80d77e36 */

void unnamed_function_12038(int *param1,int param2)

{
  if (*(char *)(param2 + 0x18) == '\0') {
    unnamed_function_12044(*param1,*(undefined4 *)(*param1 + 0x18));
  }
  return;
}



/* F12039   WASM index 12039  Address 0x80d77e52 */

void unnamed_function_12039(int param1,undefined4 param2,undefined8 *param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  undefined8 uStack_50;
  int *piStack_48;
  int *piStack_44;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  auStack_60[0] = 0x131357;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_20 = *(int *)(param3 + 1);
    uStack_28 = *param3;
  }
  uStack_50 = 0;
  uStack_58 = 3;
  piStack_44 = (int *)export::_Znwm(0x18);
  *piStack_44 = 0x174328;
  piStack_44[1] = 0;
  piStack_44[2] = 0;
  piStack_44[5] = iStack_20;
  *(undefined8 *)(piStack_44 + 3) = uStack_28;
  uStack_2c = 1;
  _auStack_40 = ZEXT816(0);
  piStack_48 = piStack_44 + 3;
  puStack_30 = auStack_60;
  uStack_68 = CONCAT44(1,puStack_30);
  unnamed_function_5756(&uStack_28,&uStack_68);
  unnamed_function_12909(param1 + 0x58,param2,&uStack_28);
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



/* F12040   WASM index 12040  Address 0x80d78141 */

void unnamed_function_12040(int *param1,int param2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(char *)(param2 + 0x18) == '\0') {
    puVar2 = (undefined4 *)*param1;
    iVar1 = unnamed_function_12046(*puVar2,puVar2[1],puVar2[2]);
    if (iVar1 == 0) {
      unnamed_function_11889();
    }
  }
  return;
}



/* F12041   WASM index 12041  Address 0x80d7816b */

void unnamed_function_12041
               (undefined4 param1,undefined8 *param2,undefined4 param3,uint param4,
               undefined1 (*param5) [16])

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [8];
  undefined8 uStack_1a0;
  int *piStack_198;
  int *piStack_194;
  undefined1 auStack_190 [12];
  int *piStack_184;
  undefined1 *puStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [12];
  int *piStack_15c;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [4];
  int *apiStack_13c [3];
  undefined8 uStack_130;
  undefined4 auStack_128 [2];
  undefined1 uStack_120;
  undefined8 uStack_118;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined1 uStack_f0;
  undefined8 uStack_e8;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_118 = 0;
  uStack_120 = 3;
  auStack_128[0] = 0x1460d2;
  puStack_10c = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_10c + 0x17) = 6;
  *puStack_10c = 0x174328;
  *(undefined8 *)(puStack_10c + 1) = 0;
  *(undefined1 *)((int)puStack_10c + 0x12) = 0;
  puStack_10c[3] = uRam0014451a;
  *(undefined2 *)(puStack_10c + 4) = uRam0014451e;
  auStack_108 = ZEXT816(0);
  puStack_110 = puStack_10c + 3;
  uStack_f8 = 0x146670;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_150,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    uStack_148 = *(undefined4 *)(param2 + 1);
    uStack_150 = *param2;
  }
  uStack_e8 = 0;
  uStack_f0 = 3;
  puStack_dc = (undefined4 *)export::_Znwm(0x18);
  *puStack_dc = 0x174328;
  *(undefined8 *)(puStack_dc + 1) = 0;
  *(undefined8 *)(puStack_dc + 3) = uStack_150;
  puStack_dc[5] = uStack_148;
  auStack_d8 = ZEXT816(0);
  puStack_e0 = puStack_dc + 3;
  unnamed_function_7144(&uStack_150,param3);
  uStack_a0 = uStack_130;
  uStack_c8 = 0x13393e;
  uStack_80 = 0;
  dStack_88 = (double)param4;
  uStack_90 = 1;
  uStack_98 = 0x14147f;
  auStack_78 = ZEXT816(0);
  uStack_68 = 0x140ba4;
  auStack_c0._8_4_ = uStack_148;
  auStack_c0._0_8_ = uStack_150;
  auStack_c0._12_4_ = uStack_144;
  auStack_b0 = _auStack_140;
  uStack_130 = 0;
  auStack_60 = *param5;
  uStack_50 = *(undefined4 *)param5[1];
  iStack_4c = *(int *)(param5[1] + 4);
  if (iStack_4c != 0) {
    *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
  }
  uStack_48 = *(undefined4 *)(param5[1] + 8);
  iStack_44 = *(int *)(param5[1] + 0xc);
  if (iStack_44 != 0) {
    *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
  }
  uStack_40 = *(undefined4 *)param5[2];
  iStack_3c = *(int *)(param5[2] + 4);
  if (iStack_3c != 0) {
    *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
  }
  uStack_1a0 = 0;
  auStack_1a8[0] = 3;
  _auStack_140 = ZEXT816(0);
  piStack_194 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_194 + 0x17) = 6;
  *piStack_194 = 0x174328;
  piStack_194[1] = 0;
  piStack_194[2] = 0;
  *(undefined1 *)((int)piStack_194 + 0x12) = 0;
  *(undefined2 *)(piStack_194 + 4) = uRam00144d45;
  piStack_194[3] = iRam00144d41;
  uStack_17c = 1;
  _auStack_190 = ZEXT816(0);
  piStack_198 = piStack_194 + 3;
  puStack_180 = auStack_1a8;
  uStack_1b0 = CONCAT44(1,puStack_180);
  unnamed_function_5755(auStack_178,&uStack_1b0);
  uStack_10 = uStack_158;
  uStack_4 = 6;
  uStack_38 = 0x130236;
  auStack_30 = auStack_178;
  auStack_20 = _auStack_168;
  uStack_158 = 0;
  puStack_8 = auStack_128;
  uStack_1b8 = CONCAT44(6,puStack_8);
  _auStack_168 = ZEXT816(0);
  unnamed_function_5756(param1,&uStack_1b8);
  iVar3 = 0x120;
  do {
    piVar2 = *(int **)((int)auStack_128 + iVar3 + -4);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(auStack_140 + iVar3 + 0xc);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(auStack_140 + iVar3 + 4);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar3 = iVar3 + -0x30;
  } while (iVar3 != 0);
  piVar2 = uStack_158._4_4_;
  if ((uStack_158._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uStack_158._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_15c;
  if ((piStack_15c != (int *)0x0) &&
     (iVar3 = piStack_15c[1], piStack_15c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_168._4_4_;
  if (((int *)auStack_168._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(auStack_168._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_184;
  if ((piStack_184 != (int *)0x0) &&
     (iVar3 = piStack_184[1], piStack_184[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_190._4_4_;
  if (((int *)auStack_190._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_190._4_4_ + 4), *(int *)(auStack_190._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_190._4_4_ + 8) * 4))(auStack_190._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_194;
  if ((piStack_194 != (int *)0x0) &&
     (iVar3 = piStack_194[1], piStack_194[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_130._4_4_;
  if ((uStack_130._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uStack_130._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = apiStack_13c[2];
  if ((apiStack_13c[2] != (int *)0x0) &&
     (iVar3 = apiStack_13c[2][1], apiStack_13c[2][1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_13c[2] + 8) * 4))(apiStack_13c[2]);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = apiStack_13c[0];
  if ((apiStack_13c[0] != (int *)0x0) &&
     (iVar3 = apiStack_13c[0][1], apiStack_13c[0][1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_13c[0] + 8) * 4))(apiStack_13c[0]);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F12042   WASM index 12042  Address 0x80d7892c */

void unnamed_function_12042(int *param1,undefined4 param2)

{
  unnamed_function_12044(*param1,*(undefined4 *)(*param1 + 0x18));
  return;
}



/* F12043   WASM index 12043  Address 0x80d7893e */

void unnamed_function_12043(int param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param1 + 0xc);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar2 = *(int *)(param1 + 0x10) << 4;
      do {
        if (*(char *)(iVar2 + iVar1 + -5) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0x10));
        }
        iVar2 = iVar2 + -0x10;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = iVar1 - iVar2 >> 4;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F12044   WASM index 12044  Address 0x80d789b3 */

void unnamed_function_12044(int *param1,int param2)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int param2_00;
  double dVar6;
  double dVar7;
  char *pcVar8;
  int iVar9;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 auStack_c0 [2];
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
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
  
  iVar4 = *param1;
  unnamed_function_11889();
  pcVar8 = (char *)param1[1];
  if (pcVar8[param2] == '\0') {
    dVar6 = *(double *)(param1 + 2);
    if (dVar6 == 1.0) {
      pcVar8[0] = '\0';
      pcVar8[1] = '\0';
      pcVar8[2] = '\0';
      pcVar8[3] = '\0';
      dVar7 = 0.0;
    }
    else {
      dVar7 = (double)(pcVar8[3] + pcVar8[2] + *pcVar8 + pcVar8[1] & 0xf);
    }
    if (dVar6 <= dVar7) goto code_r0x80d78a41;
    cVar3 = '\x01';
  }
  else {
    cVar3 = '\0';
  }
  pcVar8[param2] = cVar3;
code_r0x80d78a41:
  iVar5 = ((int *)param1[4])[1];
  if (iVar5 != 0) {
    iVar5 = iVar5 << 4;
    param2_00 = *(int *)param1[4];
    do {
      _auStack_a0 = ZEXT816(0);
      uStack_a8 = 0;
      uStack_8c = 1;
      auStack_c0[0] = 0x14147f;
      uStack_b8 = 1;
      dStack_b0 = (double)*(byte *)(param1[1] + *(int *)(param2_00 + 0xc));
      puStack_90 = auStack_c0;
      uStack_c8 = CONCAT44(1,puStack_90);
      unnamed_function_5756(auStack_88,&uStack_c8);
      uStack_38 = uStack_68;
      auStack_58 = auStack_88;
      uStack_2c = 1;
      auStack_60[0] = 0x1336c1;
      _auStack_48 = _auStack_78;
      uStack_68 = 0;
      puStack_30 = auStack_60;
      uStack_d0 = CONCAT44(1,puStack_30);
      _auStack_78 = ZEXT816(0);
      unnamed_function_5756(auStack_28,&uStack_d0);
      unnamed_function_12909(iVar4 + 0x58,param2_00,auStack_28);
      piVar1 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = uStack_38._4_4_;
      if ((uStack_38._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar9 = piStack_3c[1], piStack_3c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_48._4_4_;
      if (((int *)auStack_48._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
        iVar9 = *(int *)(uVar2 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = uStack_68._4_4_;
      if ((uStack_68._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar9 = piStack_6c[1], piStack_6c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_78._4_4_;
      if (((int *)auStack_78._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
        iVar9 = *(int *)(uVar2 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = piStack_94;
      if ((piStack_94 != (int *)0x0) &&
         (iVar9 = piStack_94[1], piStack_94[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_a0._4_4_;
      if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
        iVar9 = *(int *)(uVar2 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = uStack_a8._4_4_;
      if ((uStack_a8._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      param2_00 = param2_00 + 0x10;
      iVar5 = iVar5 + -0x10;
    } while (iVar5 != 0);
  }
  return;
}



/* F12045   WASM index 12045  Address 0x80d78f92 */

undefined1 (*) [16] unnamed_function_12045(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x20);
  *pauVar1 = *param1;
  *(undefined4 *)pauVar1[1] = *(undefined4 *)param1[1];
  iVar2 = *(int *)(param1[1] + 4);
  *(int *)(pauVar1[1] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(pauVar1[1] + 8) = *(undefined4 *)(param1[1] + 8);
  return pauVar1;
}



/* F12046   WASM index 12046  Address 0x80d78fdd */

undefined4 unnamed_function_12046(int param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 param1_00;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if (*(int *)(param1 + 0x2c) == 0) {
    uVar2 = 0;
  }
  else {
    unnamed_function_8335(auStack_28,param2,param3,1);
    uVar2 = 0;
    iVar3 = unnamed_function_5754(auStack_28);
    if (iVar3 != 0) {
      uStack_2c = 4;
      uStack_30 = 0x13937c;
      uStack_60 = 0x40013937c;
      param1_00 = unnamed_function_7014(auStack_28,&uStack_60);
      iVar3 = unnamed_function_5754(param1_00);
      if (iVar3 != 0) {
        uStack_38 = 0;
        _auStack_48 = ZEXT816(0);
        auStack_58 = ZEXT816(0);
        unnamed_function_9910(*(undefined4 *)(param1 + 0x2c),auStack_58);
        piVar1 = uStack_38._4_4_;
        if ((uStack_38._4_4_ != (int *)0x0) &&
           (iVar3 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        uVar2 = auStack_48._4_4_;
        if (((int *)auStack_48._4_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
          iVar3 = *(int *)(uVar2 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        unnamed_function_9911(*(undefined4 *)(param1 + 0x2c),auStack_28,0);
        uVar2 = 1;
      }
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
  return uVar2;
}



/* F12047   WASM index 12047  Address 0x80d792a2 */

void unnamed_function_12047(undefined4 param1,double *param2,undefined4 param3,undefined4 param4)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  uint uVar5;
  undefined4 ****ppppuVar6;
  undefined4 uVar7;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined4 auStack_ac [2];
  char cStack_a1;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined8 uStack_80;
  undefined4 ***pppuStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  double dStack_68;
  double dStack_60;
  double dStack_58;
  double dStack_50;
  uint auStack_44 [2];
  char cStack_39;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  undefined4 auStack_c [2];
  char cStack_1;
  
  dVar2 = 24.0;
  dVar3 = 24.0;
  iVar4 = unnamed_function_11899(param4);
  if (iVar4 != 0) {
    iVar4 = unnamed_function_8569(param4);
    dVar2 = (double)*(int *)(iVar4 + 0x14);
    iVar4 = unnamed_function_8569(param4);
    dVar3 = (double)*(int *)(iVar4 + 0x18);
  }
  auStack_44[0] = auStack_44[0] & 0xffffff00;
  cStack_39 = '\0';
  dStack_60 = param2[1];
  dStack_50 = param2[3];
  dStack_68 = dVar2 + *param2 + 5.0;
  dStack_58 = (param2[2] - dVar2) + -5.0;
  uVar5 = unnamed_function_14745(param3);
  if (uVar5 < 0x7fffffef) {
    if (uVar5 < 0xb) {
      uStack_6c = CONCAT13((char)uVar5,(undefined3)uStack_6c);
      ppppuVar6 = &pppuStack_74;
    }
    else {
      ppppuVar6 = (undefined4 ****)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      uStack_6c = (uVar5 & 0x7ffffff0) + 0x80000010;
      pppuStack_74 = ppppuVar6;
      uStack_70 = uVar5;
    }
    if (uVar5 != 0) {
      memory_copy(0,0,uVar5,param3,ppppuVar6);
    }
    *(undefined1 *)(uVar5 + (int)ppppuVar6) = 0;
    uVar7 = unnamed_function_8495();
    uStack_80 = 0;
    _auStack_90 = ZEXT816(0);
    auStack_a0 = ZEXT816(0);
    unnamed_function_11737(auStack_38,auStack_44,&dStack_68,&pppuStack_74,uVar7,auStack_a0);
    uStack_e0 = uStack_18;
    auStack_f0 = auStack_28;
    auStack_100 = auStack_38;
    unnamed_function_12048(auStack_c,param1,auStack_100);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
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
    uVar7 = auStack_90._4_4_;
    if (((int *)auStack_90._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
      iVar4 = *(int *)(uVar7 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar7 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    if (uStack_6c < 0) {
      unnamed_function_14769(pppuStack_74);
    }
    if (cStack_39 < '\0') {
      unnamed_function_14769(auStack_44[0]);
    }
    auStack_44[0] = auStack_44[0] & 0xffffff00;
    cStack_39 = '\0';
    dStack_68 = *param2;
    dStack_60 = param2[1] + (param2[3] - dVar3) * 0.5;
    uStack_80 = 0;
    _auStack_90 = ZEXT816(0);
    auStack_a0 = ZEXT816(0);
    dStack_58 = dVar2;
    dStack_50 = dVar3;
    unnamed_function_11741(auStack_d8,auStack_44,&dStack_68,param4,auStack_a0);
    uStack_108 = uStack_b8;
    auStack_118 = auStack_c8;
    auStack_128 = auStack_d8;
    unnamed_function_12048(auStack_ac,param1,auStack_128);
    if (cStack_a1 < '\0') {
      unnamed_function_14769(auStack_ac[0]);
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
    uVar7 = auStack_90._4_4_;
    if (((int *)auStack_90._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
      iVar4 = *(int *)(uVar7 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar7 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    if (cStack_39 < '\0') {
      unnamed_function_14769(auStack_44[0]);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12048   WASM index 12048  Address 0x80d797bd */

void unnamed_function_12048(undefined8 *param1,int param2,int param3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  char *pcVar4;
  undefined8 ***pppuVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 *apuStack_148 [2];
  undefined1 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [12];
  int *piStack_11c;
  undefined8 **ppuStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [12];
  int *piStack_f4;
  undefined8 uStack_f0;
  undefined8 **ppuStack_e8;
  undefined8 *puStack_e4;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [12];
  int *piStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined1 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined8 ***pppuStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [20];
  int *piStack_6c;
  int *piStack_64;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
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
  
  iVar7 = *(int *)(param2 + 0x2c4);
  *(int *)(param2 + 0x2c4) = iVar7 + 1;
  export::_ZNSt3__29to_stringEi(&ppuStack_e8,iVar7);
  puVar3 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&ppuStack_e8,0,0x13706b,2);
  *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar3 + 1);
  *param1 = *puVar3;
  *puVar3 = 0;
  *(undefined4 *)(puVar3 + 1) = 0;
  if (auStack_e0[3] < '\0') {
    unnamed_function_14769(ppuStack_e8);
  }
  uStack_4 = 2;
  uStack_8 = 0x146670;
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_38 = *(int *)(param1 + 1);
    uStack_40 = *param1;
  }
  uStack_28 = 0;
  uStack_30 = 3;
  puStack_1c = (undefined4 *)export::_Znwm(0x18);
  *puStack_1c = 0x174328;
  *(undefined8 *)(puStack_1c + 1) = 0;
  puStack_1c[5] = iStack_38;
  *(undefined8 *)(puStack_1c + 3) = uStack_40;
  auStack_160 = ZEXT816(0);
  puStack_20 = puStack_1c + 3;
  uStack_40 = 0;
  iStack_38 = 0;
  auStack_178._1_7_ = uStack_2f;
  auStack_178[0] = uStack_30;
  auStack_178._8_8_ = uStack_28;
  uStack_150 = CONCAT44(uStack_4,uStack_8);
  uStack_168 = CONCAT44(puStack_1c,puStack_20);
  auStack_18 = auStack_160;
  unnamed_function_7016(param3,&uStack_150,auStack_178);
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  puStack_e4 = (undefined8 *)((uint)puStack_e4 & 0xffffff00);
  ppuStack_e8 = (undefined8 **)0x7473696c;
  auStack_e0[3] = 4;
  unnamed_function_12908(param2 + 0x58,&ppuStack_e8,param3,0xffffffff);
  if (auStack_e0[3] < '\0') {
    unnamed_function_14769(ppuStack_e8);
  }
  uStack_54 = 4;
  uStack_58 = 0x1460d2;
  uStack_180 = 0x4001460d2;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_180);
  auStack_e0[3] = 0;
  ppuStack_e8 = (undefined8 **)((uint)ppuStack_e8 & 0xffffff00);
  pppuVar5 = *(undefined8 ****)(pcVar4 + 0x10);
  if (*pcVar4 != '\x03') {
    pppuVar5 = &ppuStack_e8;
  }
  if (*(char *)((int)pppuVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_50,*pppuVar5,pppuVar5[1]);
  }
  else {
    uStack_48 = pppuVar5[2];
    uStack_50 = *(undefined8 *)pppuVar5;
  }
  bVar1 = -1 < uStack_48._3_1_;
  iVar7 = uStack_50._4_4_;
  if (bVar1) {
    iVar7 = (int)uStack_48._3_1_;
  }
  if (iVar7 == 6) {
    piVar6 = (int *)uStack_50;
    if (bVar1) {
      piVar6 = (int *)&uStack_50;
    }
    if (*piVar6 != 0x67676f74 || (short)piVar6[1] != 0x656c) {
      piVar6 = (int *)uStack_50;
      if (bVar1) {
        piVar6 = (int *)&uStack_50;
      }
      if (*piVar6 != 0x74747562 || (short)piVar6[1] != 0x6e6f) goto code_r0x80d7a19b;
    }
    apuStack_148[0] = (undefined8 *)(*(int *)(param2 + 0x2d4) + *(int *)(param2 + 0x2d8) * 0xc);
    auStack_e0._0_4_ = param2 + 0x2d4;
    ppuStack_e8 = apuStack_148;
    puStack_e4 = param1;
    if (*(int *)(param2 + 0x2d8) == *(int *)(param2 + 0x2dc)) {
      unnamed_function_174(&ppuStack_e8);
    }
    else {
      if (*(char *)((int)param1 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (apuStack_148[0],*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
      }
      else {
        *(undefined4 *)(apuStack_148[0] + 1) = *(undefined4 *)(param1 + 1);
        *apuStack_148[0] = *param1;
      }
      apuStack_148[0] = (undefined8 *)((int)apuStack_148[0] + 0xc);
    }
    *(int *)(param2 + 0x2d8) = ((int)apuStack_148[0] - *(int *)(param2 + 0x2d4)) / 0xc;
    if (*(char *)(param2 + 0x90) == '\x01') {
      uStack_114 = 1;
      ppuStack_118 = apuStack_148;
      uStack_188 = CONCAT44(1,ppuStack_118);
      uStack_130 = 0;
      uStack_138 = 0x3ff0000000000000;
      uStack_140 = 1;
      apuStack_148[0] = (undefined8 *)0x13b3b9;
      _auStack_128 = ZEXT816(0);
      unnamed_function_5756(auStack_110,&uStack_188);
      uStack_c0 = uStack_f0;
      uStack_84 = 2;
      ppuStack_e8 = (undefined8 **)0x1336c1;
      uStack_b0 = 1;
      uStack_b8 = 0x132900;
      auStack_a8 = ZEXT816(0);
      _auStack_98 = ZEXT816(0);
      auStack_e0 = auStack_110;
      _auStack_d0 = _auStack_100;
      uStack_f0 = 0;
      pppuStack_88 = &ppuStack_e8;
      uStack_190 = CONCAT44(2,pppuStack_88);
      _auStack_100 = ZEXT816(0);
      unnamed_function_5756(auStack_80,&uStack_190);
      unnamed_function_12909(param2 + 0x58,param1,auStack_80);
      if ((piStack_5c != (int *)0x0) &&
         (iVar7 = piStack_5c[1], piStack_5c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar7 = piStack_5c[2];
        if ((iVar7 == 0) || (piStack_5c[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
        }
      }
      if ((piStack_64 != (int *)0x0) &&
         (iVar7 = piStack_64[1], piStack_64[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar7 = piStack_64[2];
        if ((iVar7 == 0) || (piStack_64[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
        }
      }
      if ((piStack_6c != (int *)0x0) &&
         (iVar7 = piStack_6c[1], piStack_6c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar7 = piStack_6c[2];
        if ((iVar7 == 0) || (piStack_6c[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
        }
      }
      piVar6 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar7 = piStack_8c[1], piStack_8c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar2 = auStack_98._4_4_;
      if (((int *)auStack_98._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
        iVar7 = *(int *)(uVar2 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      uVar2 = auStack_a8._12_4_;
      if (((int *)auStack_a8._12_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_a8._12_4_ + 4), *(int *)(auStack_a8._12_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._12_4_ + 8) * 4))(auStack_a8._12_4_);
        iVar7 = *(int *)(uVar2 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar6 = uStack_c0._4_4_;
      if ((uStack_c0._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uStack_c0._4_4_);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_c4;
      if ((piStack_c4 != (int *)0x0) &&
         (iVar7 = piStack_c4[1], piStack_c4[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar2 = auStack_d0._4_4_;
      if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
        iVar7 = *(int *)(uVar2 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar6 = uStack_f0._4_4_;
      if ((uStack_f0._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uStack_f0._4_4_);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_f4;
      if ((piStack_f4 != (int *)0x0) &&
         (iVar7 = piStack_f4[1], piStack_f4[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar2 = auStack_100._4_4_;
      if (((int *)auStack_100._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(auStack_100._4_4_);
        iVar7 = *(int *)(uVar2 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar6 = piStack_11c;
      if ((piStack_11c != (int *)0x0) &&
         (iVar7 = piStack_11c[1], piStack_11c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar2 = auStack_128._4_4_;
      if (((int *)auStack_128._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_128._4_4_ + 4), *(int *)(auStack_128._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_128._4_4_ + 8) * 4))(auStack_128._4_4_);
        iVar7 = *(int *)(uVar2 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar6 = uStack_130._4_4_;
      if ((uStack_130._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uStack_130._4_4_);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
    }
  }
code_r0x80d7a19b:
  if ((int)uStack_48 < 0) {
    unnamed_function_14769((int *)uStack_50);
  }
  piVar6 = *(int **)(param3 + 0x24);
  if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = *(int **)(param3 + 0x1c);
  if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = *(int **)(param3 + 0x14);
  if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F12049   WASM index 12049  Address 0x80d7a2c1 */

double unnamed_function_12049
                 (int param1,undefined1 (*param2) [16],double param3,int param4,int param5,
                 undefined4 param6,undefined4 param7,int param8)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  undefined1 (*pauVar15) [16];
  uint uVar16;
  undefined8 *puVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  ulonglong *param1_00;
  int iVar21;
  int iVar22;
  double dVar23;
  undefined8 uStack_570;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined8 uStack_558;
  undefined1 auStack_550 [16];
  undefined1 auStack_540 [16];
  undefined8 uStack_530;
  undefined1 auStack_528 [16];
  undefined1 auStack_518 [16];
  undefined8 uStack_508;
  undefined1 auStack_500 [16];
  undefined1 auStack_4f0 [16];
  undefined8 uStack_4e0;
  undefined1 auStack_4d8 [16];
  undefined1 auStack_4c8 [16];
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined1 auStack_4a8 [16];
  undefined1 auStack_498 [16];
  undefined8 uStack_488;
  undefined1 auStack_480 [16];
  undefined1 auStack_470 [16];
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined1 auStack_448 [16];
  undefined1 auStack_438 [16];
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined1 auStack_410 [16];
  undefined1 auStack_400 [16];
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [16];
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined1 auStack_3b0 [16];
  undefined1 auStack_3a0 [16];
  undefined8 uStack_390;
  int iStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  char cStack_379;
  undefined2 uStack_378;
  undefined1 auStack_370 [16];
  int iStack_360;
  int *piStack_35c;
  int iStack_358;
  int *piStack_354;
  int iStack_350;
  int *piStack_34c;
  int *apiStack_348 [2];
  undefined4 uStack_340;
  int iStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined1 auStack_330 [16];
  undefined1 auStack_320 [16];
  undefined8 uStack_310;
  undefined1 auStack_308 [16];
  undefined1 auStack_2f8 [16];
  undefined8 uStack_2e8;
  undefined4 auStack_2dc [2];
  char cStack_2d1;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [16];
  undefined8 uStack_2a0;
  undefined4 auStack_294 [2];
  char cStack_289;
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [16];
  undefined8 uStack_268;
  undefined4 auStack_25c [2];
  char cStack_251;
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined4 auStack_224 [2];
  char cStack_219;
  uint uStack_218;
  undefined1 uStack_214;
  undefined1 uStack_213;
  undefined2 uStack_212;
  undefined1 uStack_210;
  undefined2 uStack_20f;
  char cStack_20d;
  uint uStack_20c;
  undefined4 uStack_208;
  int *piStack_204;
  undefined4 uStack_200;
  int *piStack_1fc;
  undefined1 auStack_1f8 [8];
  undefined8 uStack_1f0;
  uint *puStack_1e8;
  undefined4 uStack_1e4;
  undefined1 auStack_1e0 [8];
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  int *piStack_1bc;
  undefined8 *puStack_1b4;
  longlong lStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  uint auStack_184 [2];
  char cStack_179;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  uint uStack_14c;
  undefined4 uStack_148;
  uint uStack_144;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined4 auStack_dc [2];
  char cStack_d1;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
  char cStack_8d;
  int *apiStack_8c [2];
  undefined4 uStack_84;
  int iStack_80;
  uint uStack_7c;
  undefined2 uStack_78;
  undefined1 uStack_76;
  undefined1 uStack_75;
  undefined4 uStack_74;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined4 auStack_44 [2];
  char cStack_39;
  undefined1 auStack_38 [16];
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  int *piStack_14;
  undefined1 auStack_10 [16];
  
  auStack_38 = *param2;
  iStack_28 = *(int *)param2[1];
  piStack_24 = *(int **)(param2[1] + 4);
  if (piStack_24 != (int *)0x0) {
    piStack_24[1] = piStack_24[1] + 1;
  }
  iStack_20 = *(int *)(param2[1] + 8);
  piStack_1c = *(int **)(param2[1] + 0xc);
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  iStack_18 = *(int *)param2[2];
  piStack_14 = *(int **)(param2[2] + 4);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_1a8 = uStack_1a8 & 0xffffffffffffff00;
  uStack_1a0._0_4_ = (uint)(uint3)uStack_1a0;
  uStack_1c8 = 0x4055800000000000;
  if (param5 == 0) {
    uStack_1c8 = 0x404c000000000000;
  }
  uStack_1d0 = 0x4074a00000000000;
  uStack_1d8 = param3;
  auStack_1e0 = (undefined1  [8])0x4018000000000000;
  uStack_7c = uStack_7c & 0xffffff00;
  uStack_74 = (uint)(uint3)uStack_74;
  uVar11 = unnamed_function_8480();
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uStack_1f0;
  _auStack_1f8 = auVar1 << 0x40;
  uStack_208 = 0;
  piStack_204 = (int *)0x0;
  uStack_200 = 0;
  piStack_1fc = (int *)0x0;
  uStack_218 = 0;
  uStack_214 = 0;
  uStack_213 = 0;
  uStack_212 = 0;
  uStack_210 = 0;
  uStack_20f = 0;
  cStack_20d = 0;
  uStack_20c = 0;
  unnamed_function_11738(auStack_70,&uStack_1a8,auStack_1e0,&uStack_7c,uVar11,&uStack_218);
  uStack_390 = uStack_50;
  auStack_3a0 = auStack_60;
  auStack_3b0 = auStack_70;
  unnamed_function_12048(auStack_44,param1,auStack_3b0);
  uVar11 = auStack_1f8._4_4_;
  if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
     (iVar21 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar21 + -1,
     iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(auStack_1f8._4_4_);
    iVar21 = *(int *)(uVar11 + 8);
    if ((iVar21 == 0) || (*(int *)(uVar11 + 8) = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
    }
  }
  piVar18 = piStack_1fc;
  if ((piStack_1fc != (int *)0x0) &&
     (iVar21 = piStack_1fc[1], piStack_1fc[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(piStack_1fc);
    iVar21 = piVar18[2];
    if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
    }
  }
  piVar18 = piStack_204;
  if ((piStack_204 != (int *)0x0) &&
     (iVar21 = piStack_204[1], piStack_204[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(piStack_204);
    iVar21 = piVar18[2];
    if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
    }
  }
  if ((int)uStack_74 < 0) {
    unnamed_function_14769(uStack_7c);
  }
  if (uStack_1a0._3_1_ < '\0') {
    unnamed_function_14769((undefined8 *)uStack_1a8);
  }
  piVar20 = piStack_14;
  iVar10 = iStack_18;
  piVar19 = piStack_1c;
  iVar22 = iStack_20;
  piVar18 = piStack_24;
  iVar21 = iStack_28;
  auStack_10 = auStack_38;
  cStack_20d = '\x05';
  uStack_213 = 0;
  uStack_218 = uRam0013cbe7;
  uStack_214 = uRam0013cbeb;
  if (piStack_24 != (int *)0x0) {
    piStack_24[1] = piStack_24[1] + 1;
  }
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  iStack_80 = 0x1d08fc;
  uStack_84 = 0x3153;
  apiStack_8c[0] = (int *)export::_Znwm(0x38);
  *apiStack_8c[0] = param1;
  apiStack_8c[0][7] = (int)piVar18;
  apiStack_8c[0][6] = iVar21;
  *(undefined1 (*) [16])(apiStack_8c[0] + 2) = auStack_10;
  if (piVar18 != (int *)0x0) {
    piVar18[1] = piVar18[1] + 1;
  }
  apiStack_8c[0][9] = (int)piVar19;
  apiStack_8c[0][8] = iVar22;
  if (piVar19 != (int *)0x0) {
    piVar19[1] = piVar19[1] + 1;
  }
  apiStack_8c[0][0xb] = (int)piVar20;
  apiStack_8c[0][10] = iVar10;
  if (piVar20 == (int *)0x0) {
    *(undefined1 *)(apiStack_8c[0] + 0xc) = (undefined1)param7;
  }
  else {
    piVar20[1] = piVar20[1] + 1;
    *(undefined1 *)(apiStack_8c[0] + 0xc) = (undefined1)param7;
    iVar21 = piVar20[1];
    piVar20[1] = iVar21 + -1;
    if (iVar21 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
      iVar21 = piVar20[2];
      if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
  }
  if ((piVar19 != (int *)0x0) && (iVar21 = piVar19[1], piVar19[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
    iVar21 = piVar19[2];
    if ((iVar21 == 0) || (piVar19[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
    }
  }
  if ((piVar18 != (int *)0x0) && (iVar21 = piVar18[1], piVar18[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
    iVar21 = piVar18[2];
    if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
    }
  }
  unnamed_function_12913(param1 + 0x58,auStack_44,&uStack_218,apiStack_8c);
  if (*(uint *)(iStack_80 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_80 + 4) * 4))(apiStack_8c[0]);
  }
  if (cStack_20d < '\0') {
    unnamed_function_14769(uStack_218);
  }
  if (param5 == 0) {
    if (param4 != 0) {
      if (cRam001f0708 == '\0') {
        uStack_564 = 0x3f;
        uStack_568 = 0x116011;
        uStack_570 = 0x3f00116011;
        unnamed_function_7018(0x1f06e0,&uStack_570,0);
        unnamed_function_14685(0x253b);
        cRam001f0708 = '\x01';
      }
      uStack_2c4 = 7;
      uStack_2c8 = 0x1427cf;
      uStack_1a8 = uStack_1a8 & 0xffffffffffffff00;
      uStack_1a0._0_4_ = (uint)(uint3)uStack_1a0;
      uStack_3b8 = 0x7001427cf;
      uStack_1c8 = 0x404f000000000000;
      uStack_1d0 = 0x4075000000000000;
      uStack_1d8 = param3 + -3.0;
      auStack_1e0 = (undefined1  [8])0x4008000000000000;
      pcVar12 = (char *)unnamed_function_7014(0x1f06e0,&uStack_3b8);
      uVar11 = 0x1c0b90;
      if (*pcVar12 == '\x03') {
        uVar11 = *(undefined4 *)(pcVar12 + 0x10);
      }
      uStack_2cc = 5;
      uStack_2d0 = 0x1459b0;
      uStack_3c0 = 0x5001459b0;
      uVar13 = unnamed_function_7014(0x1f06e0,&uStack_3c0);
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uStack_1f0;
      _auStack_1f8 = auVar7 << 0x40;
      uStack_208 = 0;
      piStack_204 = (int *)0x0;
      uStack_200 = 0;
      piStack_1fc = (int *)0x0;
      uStack_218 = 0;
      uStack_214 = 0;
      uStack_213 = 0;
      uStack_212 = 0;
      uStack_210 = 0;
      uStack_20f = 0;
      cStack_20d = 0;
      uStack_20c = 0;
      unnamed_function_11740(auStack_2c0,&uStack_1a8,auStack_1e0,uVar11,uVar13,&uStack_218);
      uStack_3c8 = uStack_2a0;
      auStack_3d8 = auStack_2b0;
      auStack_3e8 = auStack_2c0;
      unnamed_function_12048(auStack_294,param1,auStack_3e8);
      if (cStack_289 < '\0') {
        unnamed_function_14769(auStack_294[0]);
      }
      uVar11 = auStack_1f8._4_4_;
      if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
         (iVar21 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar21 + -1,
         iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(auStack_1f8._4_4_);
        iVar21 = *(int *)(uVar11 + 8);
        if ((iVar21 == 0) || (*(int *)(uVar11 + 8) = iVar21 + -1, iVar21 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
        }
      }
      piVar18 = piStack_1fc;
      if ((piStack_1fc != (int *)0x0) &&
         (iVar21 = piStack_1fc[1], piStack_1fc[1] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(piStack_1fc);
        iVar21 = piVar18[2];
        if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
      piVar18 = piStack_204;
      if ((piStack_204 != (int *)0x0) &&
         (iVar21 = piStack_204[1], piStack_204[1] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(piStack_204);
        iVar21 = piVar18[2];
        if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
      if (uStack_1a0._3_1_ < '\0') {
        unnamed_function_14769((undefined8 *)uStack_1a8);
      }
    }
    uStack_200 = 0;
    piStack_1fc = (int *)0x40390000;
    uStack_208 = 0;
    piStack_204 = (int *)0x40718000;
    uStack_218 = 0;
    uStack_214 = 0;
    uStack_213 = 0;
    uStack_212 = 0x402e;
    dVar23 = param3 + 5.0;
    uStack_210 = SUB81(dVar23,0);
    uStack_20f = (undefined2)((ulonglong)dVar23 >> 8);
    cStack_20d = (char)((ulonglong)dVar23 >> 0x18);
    uStack_20c = (uint)((ulonglong)dVar23 >> 0x20);
    if (param8 == 0) {
      iVar22 = (int)(char)param2[3][3];
      iVar21 = *(int *)(param2[2] + 0xc);
      if (-1 < iVar22) {
        iVar21 = iVar22;
      }
      uVar16 = iVar21 + 1;
      if (0x7fffffee < uVar16) {
code_r0x80d7c8d3:
        uStack_200 = 0;
        uStack_208 = 0;
        uStack_214 = 0;
        uStack_218 = 0;
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      puVar17 = *(undefined8 **)(param2[2] + 8);
      if (uVar16 < 0xb) {
        uStack_1d8._3_1_ = (char)uVar16;
        puVar14 = auStack_1e0;
      }
      else {
        puVar14 = (undefined1 *)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
        uStack_1d8._0_4_ = (uVar16 & 0x7ffffff0) + 0x80000010;
        auStack_1e0._4_4_ = uVar16;
        auStack_1e0._0_4_ = puVar14;
      }
      *puVar14 = 0x20;
      if (iVar21 != 0) {
        if (-1 < iVar22) {
          puVar17 = (undefined8 *)(param2[2] + 8);
        }
        memory_copy(0,0,iVar21,puVar17,puVar14 + 1);
      }
      (puVar14 + 1)[iVar21] = 0;
    }
    else if ((char)param2[3][3] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (auStack_1e0,*(undefined4 *)(param2[2] + 8),*(undefined4 *)(param2[2] + 0xc));
    }
    else {
      uStack_1d8._0_4_ = *(undefined4 *)param2[3];
      auStack_1e0 = (undefined1  [8])*(undefined8 *)(param2[2] + 8);
    }
    uVar11 = unnamed_function_8493();
    unnamed_function_12054(param1,&uStack_218,param2,auStack_1e0,uVar11);
    if (uStack_1d8._3_1_ < '\0') {
      unnamed_function_14769(auStack_1e0._0_4_);
    }
    uStack_1a8 = uStack_1a8 & 0xffffffffffffff00;
    uStack_1a0._0_4_ = (uint)(uint3)uStack_1a0;
    uStack_1c8 = 0x403e000000000000;
    uStack_1d0 = 0x4071800000000000;
    uStack_1d8 = param3 + 25.0;
    auStack_1e0 = (undefined1  [8])0x402e000000000000;
    uVar11 = unnamed_function_8499();
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uStack_1f0;
    _auStack_1f8 = auVar8 << 0x40;
    uStack_208 = 0;
    piStack_204 = (int *)0x0;
    uStack_200 = 0;
    piStack_1fc = (int *)0x0;
    uStack_218 = 0;
    uStack_214 = 0;
    uStack_213 = 0;
    uStack_212 = 0;
    uStack_210 = 0;
    uStack_20f = 0;
    cStack_20d = 0;
    uStack_20c = 0;
    unnamed_function_11737(auStack_308,&uStack_1a8,auStack_1e0,param6,uVar11,&uStack_218);
    uStack_3f0 = uStack_2e8;
    auStack_400 = auStack_2f8;
    auStack_410 = auStack_308;
    unnamed_function_12048(auStack_2dc,param1,auStack_410);
    if (cStack_2d1 < '\0') {
      unnamed_function_14769(auStack_2dc[0]);
    }
    uVar11 = auStack_1f8._4_4_;
    if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
       (iVar21 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar21 + -1,
       iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(auStack_1f8._4_4_);
      iVar21 = *(int *)(uVar11 + 8);
      if ((iVar21 == 0) || (*(int *)(uVar11 + 8) = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
      }
    }
    piVar18 = piStack_1fc;
    if ((piStack_1fc != (int *)0x0) &&
       (iVar21 = piStack_1fc[1], piStack_1fc[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(piStack_1fc);
      iVar21 = piVar18[2];
      if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    piVar18 = piStack_204;
    if ((piStack_204 != (int *)0x0) &&
       (iVar21 = piStack_204[1], piStack_204[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(piStack_204);
      iVar21 = piVar18[2];
      if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    if (uStack_1a0._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_1a8);
    }
  }
  else {
    if (cRam001f06d8 == '\0') {
      uStack_564 = 0x40;
      uStack_568 = 0x116051;
      uStack_570 = 0x4000116051;
      unnamed_function_7018(0x1f06b0,&uStack_570,0);
      unnamed_function_14685(0x253a);
      cRam001f06d8 = '\x01';
    }
    if (cRam001f06a8 == '\0') {
      uStack_564 = 0x3d;
      uStack_568 = 0x116205;
      uStack_570 = 0x3d00116205;
      unnamed_function_7018(0x1f0680,&uStack_570,0);
      unnamed_function_14685(0x2539);
      cRam001f06a8 = '\x01';
    }
    uStack_c4 = 7;
    uStack_c8 = 0x1427cf;
    uStack_1a8 = uStack_1a8 & 0xffffffffffffff00;
    uStack_1a0._0_4_ = (uint)(uint3)uStack_1a0;
    uStack_418 = 0x7001427cf;
    uStack_1c8 = 0x4057000000000000;
    uStack_1d0 = 0x4075000000000000;
    uStack_1d8 = param3 + -3.0;
    auStack_1e0 = (undefined1  [8])0x4008000000000000;
    pcVar12 = (char *)unnamed_function_7014(0x1f06b0,&uStack_418);
    uVar11 = 0x1c0b90;
    if (*pcVar12 == '\x03') {
      uVar11 = *(undefined4 *)(pcVar12 + 0x10);
    }
    uStack_cc = 5;
    uStack_d0 = 0x1459b0;
    uStack_420 = 0x5001459b0;
    uVar13 = unnamed_function_7014(0x1f06b0,&uStack_420);
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uStack_1f0;
    _auStack_1f8 = auVar2 << 0x40;
    uStack_208 = 0;
    piStack_204 = (int *)0x0;
    uStack_200 = 0;
    piStack_1fc = (int *)0x0;
    uStack_218 = 0;
    uStack_214 = 0;
    uStack_213 = 0;
    uStack_212 = 0;
    uStack_210 = 0;
    uStack_20f = 0;
    cStack_20d = 0;
    uStack_20c = 0;
    unnamed_function_11740(auStack_c0,&uStack_1a8,auStack_1e0,uVar11,uVar13,&uStack_218);
    uStack_428 = uStack_a0;
    auStack_438 = auStack_b0;
    auStack_448 = auStack_c0;
    unnamed_function_12048(auStack_98,param1,auStack_448);
    if (cStack_8d < '\0') {
      unnamed_function_14769(auStack_98[0]);
    }
    uVar11 = auStack_1f8._4_4_;
    if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
       (iVar21 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar21 + -1,
       iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(auStack_1f8._4_4_);
      iVar21 = *(int *)(uVar11 + 8);
      if ((iVar21 == 0) || (*(int *)(uVar11 + 8) = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
      }
    }
    piVar18 = piStack_1fc;
    if ((piStack_1fc != (int *)0x0) &&
       (iVar21 = piStack_1fc[1], piStack_1fc[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(piStack_1fc);
      iVar21 = piVar18[2];
      if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    piVar18 = piStack_204;
    if ((piStack_204 != (int *)0x0) &&
       (iVar21 = piStack_204[1], piStack_204[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(piStack_204);
      iVar21 = piVar18[2];
      if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    if (uStack_1a0._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_1a8);
    }
    uStack_10c = 7;
    uStack_110 = 0x1427cf;
    uStack_1a8 = uStack_1a8 & 0xffffffffffffff00;
    uStack_1a0._0_4_ = (uint)(uint3)uStack_1a0;
    uStack_450 = 0x7001427cf;
    uStack_1c8 = 0x4051000000000000;
    uStack_1d0 = 0x4051000000000000;
    uStack_1d8 = param3 + 10.0;
    auStack_1e0 = (undefined1  [8])0x4024000000000000;
    pcVar12 = (char *)unnamed_function_7014(0x1f0680,&uStack_450);
    uVar11 = 0x1c0b90;
    if (*pcVar12 == '\x03') {
      uVar11 = *(undefined4 *)(pcVar12 + 0x10);
    }
    uStack_114 = 5;
    uStack_118 = 0x1459b0;
    uStack_458 = 0x5001459b0;
    uVar13 = unnamed_function_7014(0x1f0680,&uStack_458);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uStack_1f0;
    _auStack_1f8 = auVar3 << 0x40;
    uStack_208 = 0;
    piStack_204 = (int *)0x0;
    uStack_200 = 0;
    piStack_1fc = (int *)0x0;
    uStack_218 = 0;
    uStack_214 = 0;
    uStack_213 = 0;
    uStack_212 = 0;
    uStack_210 = 0;
    uStack_20f = 0;
    cStack_20d = 0;
    uStack_20c = 0;
    unnamed_function_11740(auStack_108,&uStack_1a8,auStack_1e0,uVar11,uVar13,&uStack_218);
    uStack_460 = uStack_e8;
    auStack_470 = auStack_f8;
    auStack_480 = auStack_108;
    unnamed_function_12048(auStack_dc,param1,auStack_480);
    if (cStack_d1 < '\0') {
      unnamed_function_14769(auStack_dc[0]);
    }
    uVar11 = auStack_1f8._4_4_;
    if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
       (iVar21 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar21 + -1,
       iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(auStack_1f8._4_4_);
      iVar21 = *(int *)(uVar11 + 8);
      if ((iVar21 == 0) || (*(int *)(uVar11 + 8) = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
      }
    }
    piVar18 = piStack_1fc;
    if ((piStack_1fc != (int *)0x0) &&
       (iVar21 = piStack_1fc[1], piStack_1fc[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(piStack_1fc);
      iVar21 = piVar18[2];
      if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    piVar18 = piStack_204;
    if ((piStack_204 != (int *)0x0) &&
       (iVar21 = piStack_204[1], piStack_204[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(piStack_204);
      iVar21 = piVar18[2];
      if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    if (uStack_1a0._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_1a8);
    }
    uStack_1a8 = uStack_1a8 & 0xffffffffffffff00;
    uStack_1a0._0_4_ = (uint)(uint3)uStack_1a0;
    uStack_1c8 = 0x4050000000000000;
    uStack_1d0 = 0x4050000000000000;
    uStack_1d8 = param3 + 12.0;
    auStack_1e0 = (undefined1  [8])0x4028000000000000;
    uStack_14c = uStack_14c & 0xffffff00;
    uStack_144 = uStack_144 & 0xffffff;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uStack_1f0;
    _auStack_1f8 = auVar4 << 0x40;
    uStack_208 = 0;
    piStack_204 = (int *)0x0;
    uStack_200 = 0;
    piStack_1fc = (int *)0x0;
    uStack_218 = 0;
    uStack_214 = 0;
    uStack_213 = 0;
    uStack_212 = 0;
    uStack_210 = 0;
    uStack_20f = 0;
    cStack_20d = '\0';
    uStack_20c = 0;
    unnamed_function_11741(auStack_140,&uStack_1a8,auStack_1e0,&uStack_14c,&uStack_218);
    uStack_488 = uStack_120;
    auStack_498 = auStack_130;
    auStack_4a8 = auStack_140;
    unnamed_function_12048(&uStack_7c,param1,auStack_4a8);
    uVar11 = auStack_1f8._4_4_;
    if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
       (iVar21 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar21 + -1,
       iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(auStack_1f8._4_4_);
      iVar21 = *(int *)(uVar11 + 8);
      if ((iVar21 == 0) || (*(int *)(uVar11 + 8) = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
      }
    }
    piVar18 = piStack_1fc;
    if ((piStack_1fc != (int *)0x0) &&
       (iVar21 = piStack_1fc[1], piStack_1fc[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(piStack_1fc);
      iVar21 = piVar18[2];
      if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    piVar18 = piStack_204;
    if ((piStack_204 != (int *)0x0) &&
       (iVar21 = piStack_204[1], piStack_204[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(piStack_204);
      iVar21 = piVar18[2];
      if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    if ((int)uStack_144 < 0) {
      unnamed_function_14769(uStack_14c);
    }
    if (uStack_1a0._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_1a8);
    }
    auStack_184[0] = auStack_184[0] & 0xffffff00;
    cStack_179 = '\0';
    uStack_190 = 0x4050000000000000;
    uStack_198 = 0x4050000000000000;
    uStack_1a8 = 0x4028000000000000;
    uStack_1a0 = param3 + 12.0;
    puStack_1b4 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_1b4 + 0xc) = 0;
    *(undefined4 *)(puStack_1b4 + 1) = uRam001329c5;
    *puStack_1b4 = uRam001329bd;
    uStack_1e4 = 1;
    lStack_1b0 = -0x7fffffeffffffff4;
    puStack_1e8 = &uStack_218;
    uStack_4b0 = CONCAT44(1,puStack_1e8);
    uStack_210 = 1;
    uStack_218 = 0x14467c;
    uStack_208 = 0;
    piStack_204 = (int *)0x0;
    uStack_200 = 0;
    piStack_1fc = (int *)0x0;
    _auStack_1f8 = ZEXT816(0);
    unnamed_function_5756(auStack_1e0,&uStack_4b0);
    unnamed_function_11745(auStack_178,auStack_184,&uStack_1a8,&puStack_1b4,auStack_1e0);
    uStack_4b8 = uStack_158;
    auStack_4c8 = auStack_168;
    auStack_4d8 = auStack_178;
    unnamed_function_12048(&uStack_14c,param1,auStack_4d8);
    if ((piStack_1bc != (int *)0x0) &&
       (iVar21 = piStack_1bc[1], piStack_1bc[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(piStack_1bc);
      iVar21 = piStack_1bc[2];
      if ((iVar21 == 0) || (piStack_1bc[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 0x10) * 4))(piStack_1bc);
      }
    }
    piVar18 = uStack_1c8._4_4_;
    if ((uStack_1c8._4_4_ != (int *)0x0) &&
       (iVar21 = uStack_1c8._4_4_[1], uStack_1c8._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1c8._4_4_ + 8) * 4))(uStack_1c8._4_4_);
      iVar21 = piVar18[2];
      if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    piVar18 = uStack_1d0._4_4_;
    if ((uStack_1d0._4_4_ != (int *)0x0) &&
       (iVar21 = uStack_1d0._4_4_[1], uStack_1d0._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1d0._4_4_ + 8) * 4))(uStack_1d0._4_4_);
      iVar21 = piVar18[2];
      if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    piVar18 = uStack_1f0._4_4_;
    if ((uStack_1f0._4_4_ != (int *)0x0) &&
       (iVar21 = uStack_1f0._4_4_[1], uStack_1f0._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1f0._4_4_ + 8) * 4))(uStack_1f0._4_4_);
      iVar21 = piVar18[2];
      if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    uVar11 = auStack_1f8._4_4_;
    if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
       (iVar21 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar21 + -1,
       iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(auStack_1f8._4_4_);
      iVar21 = *(int *)(uVar11 + 8);
      if ((iVar21 == 0) || (*(int *)(uVar11 + 8) = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
      }
    }
    piVar18 = piStack_1fc;
    if ((piStack_1fc != (int *)0x0) &&
       (iVar21 = piStack_1fc[1], piStack_1fc[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(piStack_1fc);
      iVar21 = piVar18[2];
      if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    if (lStack_1b0 < 0) {
      unnamed_function_14769(puStack_1b4);
    }
    if (cStack_179 < '\0') {
      unnamed_function_14769(auStack_184[0]);
    }
    if ((int)uStack_74 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_218,uStack_7c,CONCAT13(uStack_75,CONCAT12(uStack_76,uStack_78)));
    }
    else {
      uStack_210 = (undefined1)uStack_74;
      uStack_20f = (undefined2)(uStack_74 >> 8);
      uStack_212 = CONCAT11(uStack_75,uStack_76);
      uStack_218 = uStack_7c;
      uStack_214 = (undefined1)uStack_78;
      uStack_213 = (undefined1)((ushort)uStack_78 >> 8);
      cStack_20d = uStack_74._3_1_;
    }
    if ((int)uStack_144 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20c,uStack_14c,uStack_148);
    }
    else {
      piStack_204 = (int *)uStack_144;
      uStack_20c = uStack_14c;
      uStack_208 = uStack_148;
    }
    puVar17 = (undefined8 *)(*(int *)(param1 + 0x318) + *(int *)(param1 + 0x31c) * 0x18);
    uStack_1a8 = CONCAT44(uStack_1a8._4_4_,puVar17);
    uStack_1d8._0_4_ = param1 + 0x318;
    auStack_1e0._4_4_ = &uStack_218;
    auStack_1e0._0_4_ = &uStack_1a8;
    if (*(int *)(param1 + 0x31c) == *(int *)(param1 + 800)) {
      unnamed_function_955(auStack_1e0);
      puVar17 = (undefined8 *)uStack_1a8;
    }
    else {
      *(uint *)(puVar17 + 1) = CONCAT13(cStack_20d,CONCAT21(uStack_20f,uStack_210));
      *puVar17 = CONCAT26(uStack_212,CONCAT15(uStack_213,CONCAT14(uStack_214,uStack_218)));
      uStack_218 = 0;
      uStack_214 = 0;
      uStack_213 = 0;
      uStack_212 = 0;
      uStack_210 = 0;
      uStack_20f = 0;
      cStack_20d = '\0';
      *(int **)((int)puVar17 + 0x14) = piStack_204;
      *(ulonglong *)((int)puVar17 + 0xc) = CONCAT44(uStack_208,uStack_20c);
      uStack_20c = 0;
      uStack_208 = 0;
      piStack_204 = (int *)0x0;
      puVar17 = puVar17 + 3;
    }
    *(int *)(param1 + 0x31c) = ((int)puVar17 - *(int *)(param1 + 0x318)) / 0x18;
    if ((int)piStack_204 < 0) {
      unnamed_function_14769(uStack_20c);
    }
    if (cStack_20d < '\0') {
      unnamed_function_14769(uStack_218);
    }
    unnamed_function_12053(param1,&uStack_7c,&uStack_14c);
    uStack_200 = 0;
    piStack_1fc = (int *)0x40418000;
    uStack_208 = 0;
    piStack_204 = (int *)0x40690000;
    dVar23 = param3 + 5.0;
    uStack_210 = SUB81(dVar23,0);
    uStack_20f = (undefined2)((ulonglong)dVar23 >> 8);
    cStack_20d = (char)((ulonglong)dVar23 >> 0x18);
    uStack_20c = (uint)((ulonglong)dVar23 >> 0x20);
    uStack_218 = 0;
    uStack_214 = 0;
    uStack_213 = 0x40;
    uStack_212 = 0x4055;
    if (param8 == 0) {
      iVar22 = (int)(char)param2[3][3];
      iVar21 = *(int *)(param2[2] + 0xc);
      if (-1 < iVar22) {
        iVar21 = iVar22;
      }
      uVar16 = iVar21 + 1;
      if (0x7fffffee < uVar16) goto code_r0x80d7c8d3;
      puVar17 = *(undefined8 **)(param2[2] + 8);
      if (uVar16 < 0xb) {
        uStack_1d8._3_1_ = (char)uVar16;
        puVar14 = auStack_1e0;
      }
      else {
        puVar14 = (undefined1 *)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
        uStack_1d8._0_4_ = (uVar16 & 0x7ffffff0) + 0x80000010;
        auStack_1e0._4_4_ = uVar16;
        auStack_1e0._0_4_ = puVar14;
      }
      *puVar14 = 0x20;
      if (iVar21 != 0) {
        if (-1 < iVar22) {
          puVar17 = (undefined8 *)(param2[2] + 8);
        }
        memory_copy(0,0,iVar21,puVar17,puVar14 + 1);
      }
      (puVar14 + 1)[iVar21] = 0;
      uVar11 = unnamed_function_8493();
    }
    else if ((char)param2[3][3] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (auStack_1e0,*(undefined4 *)(param2[2] + 8),*(undefined4 *)(param2[2] + 0xc));
      uVar11 = unnamed_function_8497();
    }
    else {
      uStack_1d8._0_4_ = *(undefined4 *)param2[3];
      auStack_1e0 = (undefined1  [8])*(undefined8 *)(param2[2] + 8);
      uVar11 = unnamed_function_8497();
    }
    unnamed_function_12054(param1,&uStack_218,param2,auStack_1e0,uVar11);
    if (uStack_1d8._3_1_ < '\0') {
      unnamed_function_14769(auStack_1e0._0_4_);
    }
    uStack_1a8 = uStack_1a8 & 0xffffffffffffff00;
    uStack_1a0._0_4_ = (uint)(uint3)uStack_1a0;
    uStack_1c8 = 0x4049000000000000;
    uStack_1d0 = 0x4069000000000000;
    uStack_1d8 = param3 + 35.0;
    auStack_1e0 = (undefined1  [8])0x4055400000000000;
    uVar11 = unnamed_function_8499();
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uStack_1f0;
    _auStack_1f8 = auVar5 << 0x40;
    uStack_208 = 0;
    piStack_204 = (int *)0x0;
    uStack_200 = 0;
    piStack_1fc = (int *)0x0;
    uStack_218 = 0;
    uStack_214 = 0;
    uStack_213 = 0;
    uStack_212 = 0;
    uStack_210 = 0;
    uStack_20f = 0;
    cStack_20d = 0;
    uStack_20c = 0;
    unnamed_function_11737(auStack_250,&uStack_1a8,auStack_1e0,param6,uVar11,&uStack_218);
    uStack_4e0 = uStack_230;
    auStack_4f0 = auStack_240;
    auStack_500 = auStack_250;
    unnamed_function_12048(auStack_224,param1,auStack_500);
    if (cStack_219 < '\0') {
      unnamed_function_14769(auStack_224[0]);
    }
    uVar11 = auStack_1f8._4_4_;
    if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
       (iVar21 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar21 + -1,
       iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(auStack_1f8._4_4_);
      iVar21 = *(int *)(uVar11 + 8);
      if ((iVar21 == 0) || (*(int *)(uVar11 + 8) = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
      }
    }
    piVar18 = piStack_1fc;
    if ((piStack_1fc != (int *)0x0) &&
       (iVar21 = piStack_1fc[1], piStack_1fc[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(piStack_1fc);
      iVar21 = piVar18[2];
      if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    piVar18 = piStack_204;
    if ((piStack_204 != (int *)0x0) &&
       (iVar21 = piStack_204[1], piStack_204[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(piStack_204);
      iVar21 = piVar18[2];
      if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    if (uStack_1a0._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_1a8);
    }
    dVar23 = (param3 + 30.0) - *(double *)(param1 + 0x310);
    if ((dVar23 < 528.0) && (0.0 < dVar23)) {
      uStack_1a8 = uStack_1a8 & 0xffffffffffffff00;
      uStack_1a0._0_4_ = (uint)(uint3)uStack_1a0;
      uStack_1c8 = 0x4036000000000000;
      uStack_1d0 = 0x403e000000000000;
      uStack_1d8 = param3 + 30.0;
      auStack_1e0 = (undefined1  [8])0xc037000000000000;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = uStack_1f0;
      _auStack_1f8 = auVar6 << 0x40;
      uStack_208 = 0;
      piStack_204 = (int *)0x0;
      uStack_200 = 0;
      piStack_1fc = (int *)0x0;
      uStack_218 = 0;
      uStack_214 = 0;
      uStack_213 = 0;
      uStack_212 = 0;
      uStack_210 = 0;
      uStack_20f = 0;
      cStack_20d = 0;
      uStack_20c = 0;
      unnamed_function_11741(auStack_288,&uStack_1a8,auStack_1e0,0x1f0554,&uStack_218);
      uStack_508 = uStack_268;
      auStack_518 = auStack_278;
      auStack_528 = auStack_288;
      unnamed_function_12048(auStack_25c,param1,auStack_528);
      if (cStack_251 < '\0') {
        unnamed_function_14769(auStack_25c[0]);
      }
      uVar11 = auStack_1f8._4_4_;
      if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
         (iVar21 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar21 + -1,
         iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(auStack_1f8._4_4_);
        iVar21 = *(int *)(uVar11 + 8);
        if ((iVar21 == 0) || (*(int *)(uVar11 + 8) = iVar21 + -1, iVar21 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
        }
      }
      piVar18 = piStack_1fc;
      if ((piStack_1fc != (int *)0x0) &&
         (iVar21 = piStack_1fc[1], piStack_1fc[1] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(piStack_1fc);
        iVar21 = piVar18[2];
        if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
      piVar18 = piStack_204;
      if ((piStack_204 != (int *)0x0) &&
         (iVar21 = piStack_204[1], piStack_204[1] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(piStack_204);
        iVar21 = piVar18[2];
        if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
      if (uStack_1a0._3_1_ < '\0') {
        unnamed_function_14769((undefined8 *)uStack_1a8);
      }
    }
    if ((int)uStack_144 < 0) {
      unnamed_function_14769(uStack_14c);
    }
    if ((int)uStack_74 < 0) {
      unnamed_function_14769(uStack_7c);
    }
  }
  auVar1 = _auStack_1e0;
  if (param8 != 0) {
    uStack_200 = 0;
    piStack_1fc = (int *)0x40360000;
    uStack_208 = 0;
    piStack_204 = (int *)0x40360000;
    uStack_218 = 0;
    uStack_214 = 0;
    uStack_213 = 0x70;
    uStack_212 = 0x4073;
    dVar23 = 32.0;
    if (param5 == 0) {
      dVar23 = 20.0;
    }
    dVar23 = param3 + dVar23;
    uStack_210 = SUB81(dVar23,0);
    uStack_20f = (undefined2)((ulonglong)dVar23 >> 8);
    cStack_20d = (char)((ulonglong)dVar23 >> 0x18);
    uStack_20c = (uint)((ulonglong)dVar23 >> 0x20);
    _auStack_1e0 = auStack_1e0._1_11_ << 8;
    uStack_1d8._4_4_ = auVar1._12_4_;
    uStack_1d8._3_1_ = 0;
    uVar11 = unnamed_function_8468();
    unnamed_function_12041(auStack_330,auStack_1e0,&uStack_218,param4,uVar11);
    uStack_530 = uStack_310;
    auStack_540 = auStack_320;
    auStack_550 = auStack_330;
    unnamed_function_12048(&uStack_1a8,param1,auStack_550);
    uStack_334 = 1;
    uStack_338 = 0x13b833;
    uStack_558 = 0x10013b833;
    pauVar15 = (undefined1 (*) [16])unnamed_function_7014(auStack_38,&uStack_558);
    _auStack_1e0 = *pauVar15;
    iStack_360 = *(int *)pauVar15[1];
    piVar18 = *(int **)(pauVar15[1] + 4);
    if (piVar18 != (int *)0x0) {
      piVar18[1] = piVar18[1] + 1;
    }
    iVar21 = *(int *)(pauVar15[1] + 8);
    piVar19 = *(int **)(pauVar15[1] + 0xc);
    if (piVar19 != (int *)0x0) {
      piVar19[1] = piVar19[1] + 1;
    }
    iVar22 = *(int *)pauVar15[2];
    piVar20 = *(int **)(pauVar15[2] + 4);
    if (piVar20 != (int *)0x0) {
      piVar20[1] = piVar20[1] + 1;
    }
    uStack_74 = CONCAT13(6,(uint3)uStack_74);
    uStack_76 = 0;
    uStack_7c = uRam00144d41;
    uStack_78 = uRam00144d45;
    param1_00 = (ulonglong *)((uint)&iStack_388 | 4);
    iStack_388 = param1;
    if (uStack_1a0._3_1_ < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1_00,(undefined8 *)uStack_1a8,uStack_1a8._4_4_);
    }
    else {
      *(uint *)(param1_00 + 1) = (uint)uStack_1a0;
      *param1_00 = uStack_1a8;
    }
    uStack_378 = CONCAT11((undefined1)param7,(char)param4);
    auStack_370 = _auStack_1e0;
    if (piVar18 != (int *)0x0) {
      piVar18[1] = piVar18[1] + 1;
    }
    if (piVar19 != (int *)0x0) {
      piVar19[1] = piVar19[1] + 1;
    }
    if (piVar20 != (int *)0x0) {
      piVar20[1] = piVar20[1] + 1;
    }
    iStack_33c = 0x1d091c;
    uStack_340 = 0x3154;
    piStack_35c = piVar18;
    iStack_358 = iVar21;
    piStack_354 = piVar19;
    iStack_350 = iVar22;
    piStack_34c = piVar20;
    apiStack_348[0] = (int *)export::_Znwm(0x40);
    *apiStack_348[0] = iStack_388;
    if (cStack_379 < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (apiStack_348[0] + 1,uStack_384,uStack_380);
    }
    else {
      apiStack_348[0][3] = (int)param1_00[1];
      *(ulonglong *)(apiStack_348[0] + 1) = *param1_00;
    }
    *(undefined2 *)(apiStack_348[0] + 4) = uStack_378;
    apiStack_348[0][10] = iStack_360;
    apiStack_348[0][0xb] = (int)piStack_35c;
    *(undefined1 (*) [16])(apiStack_348[0] + 6) = auStack_370;
    if (piStack_35c != (int *)0x0) {
      piStack_35c[1] = piStack_35c[1] + 1;
    }
    apiStack_348[0][0xc] = iStack_358;
    apiStack_348[0][0xd] = (int)piStack_354;
    if (piStack_354 != (int *)0x0) {
      piStack_354[1] = piStack_354[1] + 1;
    }
    apiStack_348[0][0xe] = iStack_350;
    apiStack_348[0][0xf] = (int)piStack_34c;
    if (piStack_34c != (int *)0x0) {
      piStack_34c[1] = piStack_34c[1] + 1;
    }
    unnamed_function_12913(param1 + 0x58,&uStack_1a8,&uStack_7c,apiStack_348);
    if (*(uint *)(iStack_33c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_33c + 4) * 4))(apiStack_348[0]);
    }
    piVar9 = piStack_34c;
    if ((piStack_34c != (int *)0x0) &&
       (iVar21 = piStack_34c[1], piStack_34c[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34c + 8) * 4))(piStack_34c);
      iVar21 = piVar9[2];
      if ((iVar21 == 0) || (piVar9[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = piStack_354;
    if ((piStack_354 != (int *)0x0) &&
       (iVar21 = piStack_354[1], piStack_354[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_354 + 8) * 4))(piStack_354);
      iVar21 = piVar9[2];
      if ((iVar21 == 0) || (piVar9[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = piStack_35c;
    if ((piStack_35c != (int *)0x0) &&
       (iVar21 = piStack_35c[1], piStack_35c[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_35c + 8) * 4))(piStack_35c);
      iVar21 = piVar9[2];
      if ((iVar21 == 0) || (piVar9[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    if (cStack_379 < '\0') {
      unnamed_function_14769(uStack_384);
    }
    if ((int)uStack_74 < 0) {
      unnamed_function_14769(uStack_7c);
    }
    if ((piVar20 != (int *)0x0) && (iVar21 = piVar20[1], piVar20[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
      iVar21 = piVar20[2];
      if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
    if ((piVar19 != (int *)0x0) && (iVar21 = piVar19[1], piVar19[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
      iVar21 = piVar19[2];
      if ((iVar21 == 0) || (piVar19[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
      }
    }
    if ((piVar18 != (int *)0x0) && (iVar21 = piVar18[1], piVar18[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
      iVar21 = piVar18[2];
      if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    if (uStack_1a0._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_1a8);
    }
  }
  if (cStack_39 < '\0') {
    unnamed_function_14769(auStack_44[0]);
  }
  piVar18 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar21 = piStack_14[1], piStack_14[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar21 = piVar18[2];
    if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
    }
  }
  piVar18 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar21 = piStack_1c[1], piStack_1c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar21 = piVar18[2];
    if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
    }
  }
  piVar18 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar21 = piStack_24[1], piStack_24[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar21 = piVar18[2];
    if ((iVar21 == 0) || (piVar18[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
    }
  }
  dVar23 = 101.0;
  if (param5 == 0) {
    dVar23 = 71.0;
  }
  return param3 + dVar23;
}



/* F12050   WASM index 12050  Address 0x80d7c8da */

void unnamed_function_12050(int *param1,undefined4 param2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int param1_00;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uVar1 = 0;
  piVar4 = (int *)*param1;
  param1_00 = *piVar4;
  unnamed_function_12911(auStack_28,param1_00 + 0x58,piVar4 + 1);
  unnamed_function_11889();
  iVar2 = unnamed_function_5754(auStack_28);
  if (iVar2 != 0) {
    uStack_2c = 5;
    uStack_30 = 0x14147f;
    uStack_38 = 0x50014147f;
    uVar3 = unnamed_function_7014(auStack_28,&uStack_38);
    uVar3 = unnamed_function_5754(uVar3);
    uVar1 = (undefined1)uVar3;
  }
  *(undefined1 *)(param1_00 + piVar4[4] + 0x304) = uVar1;
  unnamed_function_12019(param1_00);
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
  return;
}



/* F12051   WASM index 12051  Address 0x80d7ca59 */

void unnamed_function_12051
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,uint param4,
               int param5)

{
  uint uVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*param1_00) [16];
  undefined1 (*pauVar3) [16];
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  int *piVar9;
  undefined1 (*pauVar10) [16];
  uint uVar11;
  uint uVar12;
  uint param1_01;
  undefined8 *puVar13;
  undefined1 *puVar14;
  undefined1 *param2_00;
  ulonglong *puVar15;
  ulonglong *puVar16;
  undefined4 *param2_01;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint param4_00;
  uint uVar20;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 (*pauStack_58) [16];
  undefined1 (*pauStack_54) [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  ulonglong uStack_1c;
  uint uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar5 = 0;
  if ((param3 != 0) && (param3 != 1)) {
    pauStack_54 = param1;
    if (param3 == 2) {
      pauStack_58 = param2 + -4;
      auStack_50._0_8_ = 0x200000000;
      auStack_50._0_4_ = 0x1301d5;
      uStack_60 = auStack_50._0_8_;
      uVar4 = unnamed_function_7014(pauStack_58,&uStack_60);
      dVar7 = unnamed_function_5753(uVar4);
      uStack_4 = 2;
      uStack_8 = 0x1301d5;
      uStack_68 = 0x2001301d5;
      uVar4 = unnamed_function_7014(param1,&uStack_68);
      dVar8 = unnamed_function_5753(uVar4);
      dVar7 = dVar7 - dVar8;
      if (dVar7 <= 0.0 && 0.0 <= dVar7) {
        uVar18 = (uint)(char)param2[-1][3];
        piVar9 = (int *)*(int *)(param2[-2] + 8);
        if (-1 < (int)uVar18) {
          piVar9 = (int *)(param2[-2] + 8);
        }
        uVar19 = (uint)(char)param1[3][3];
        puVar14 = *(undefined1 **)(param1[2] + 8);
        if (-1 < (int)uVar19) {
          puVar14 = param1[2] + 8;
        }
        uVar12 = *(uint *)(param1[2] + 0xc);
        if (-1 < (int)uVar19) {
          uVar12 = uVar19;
        }
        uVar19 = *(uint *)(param2[-2] + 0xc);
        if (-1 < (int)uVar18) {
          uVar19 = uVar18;
        }
        uVar18 = uVar12;
        if (uVar19 <= uVar12) {
          uVar18 = uVar19;
        }
        iVar5 = unnamed_function_14743(piVar9,puVar14,uVar18);
        if (iVar5 == 0) {
          if (uVar12 <= uVar19) {
            return;
          }
        }
        else if (-1 < iVar5) {
          return;
        }
      }
      else if (0.0 <= dVar7) {
        return;
      }
      unnamed_function_12068(&pauStack_54,&pauStack_58);
    }
    else {
      pauStack_58 = param2;
      if ((int)param3 < 1) {
        if ((param1 != param2) && (param1 + 4 != param2)) {
          pauVar2 = param1;
          param1_00 = param1 + 4;
          do {
            auStack_50._0_8_ = 0x200000000;
            auStack_50._0_4_ = 0x1301d5;
            uStack_80 = auStack_50._0_8_;
            uVar4 = unnamed_function_7014(param1_00,&uStack_80);
            dVar7 = unnamed_function_5753(uVar4);
            uStack_4 = 2;
            uStack_8 = 0x1301d5;
            uStack_88 = 0x2001301d5;
            uVar4 = unnamed_function_7014(pauVar2,&uStack_88);
            dVar8 = unnamed_function_5753(uVar4);
            dVar7 = dVar7 - dVar8;
            if (dVar7 <= 0.0 && dVar7 >= 0.0) {
              uVar18 = (uint)(char)pauVar2[7][3];
              puVar14 = *(undefined1 **)(pauVar2[6] + 8);
              if (-1 < (int)uVar18) {
                puVar14 = pauVar2[6] + 8;
              }
              uVar19 = (uint)(char)pauVar2[3][3];
              param2_00 = *(undefined1 **)(pauVar2[2] + 8);
              if (-1 < (int)uVar19) {
                param2_00 = pauVar2[2] + 8;
              }
              uVar12 = *(uint *)(pauVar2[2] + 0xc);
              if (-1 < (int)uVar19) {
                uVar12 = uVar19;
              }
              uVar19 = *(uint *)(pauVar2[6] + 0xc);
              if (-1 < (int)uVar18) {
                uVar19 = uVar18;
              }
              uVar18 = uVar12;
              if (uVar19 <= uVar12) {
                uVar18 = uVar19;
              }
              iVar17 = unnamed_function_14743(puVar14,param2_00,uVar18);
              if (iVar17 == 0) {
                if (uVar19 < uVar12) goto code_r0x80d7ccb4;
              }
              else if (iVar17 < 0) {
code_r0x80d7ccb4:
                _auStack_40 = pauVar2[5];
                auStack_50 = *param1_00;
                pauVar2[5] = ZEXT816(0);
                uStack_30 = *(undefined8 *)pauVar2[6];
                *(undefined8 *)pauVar2[6] = 0;
                uStack_28 = *(ulonglong *)(pauVar2[6] + 8);
                *(undefined8 *)(pauVar2[6] + 8) = 0;
                uStack_20 = *(uint *)pauVar2[7];
                *(undefined4 *)pauVar2[7] = 0;
                uStack_1c = *(ulonglong *)(pauVar2[7] + 4);
                uStack_14 = *(uint *)(pauVar2[7] + 0xc);
                *(undefined8 *)(pauVar2[7] + 4) = 0;
                *(undefined4 *)(pauVar2[7] + 0xc) = 0;
                iVar17 = iVar5;
                while( true ) {
                  pauVar10 = (undefined1 (*) [16])(*param1 + iVar17);
                  unnamed_function_240(pauVar10 + 4,pauVar10);
                  if ((char)pauVar10[7][3] < '\0') {
                    unnamed_function_14769((int)*(ulonglong *)(pauVar10[6] + 8));
                  }
                  puVar15 = (ulonglong *)(pauVar10[2] + 8);
                  *(undefined4 *)pauVar10[7] = *(undefined4 *)pauVar10[3];
                  *(ulonglong *)(pauVar10[6] + 8) = *puVar15;
                  *(undefined1 *)puVar15 = 0;
                  pauVar10[3][3] = 0;
                  if ((char)pauVar10[7][0xf] < '\0') {
                    unnamed_function_14769((int)*(ulonglong *)(pauVar10[7] + 4));
                  }
                  *(undefined4 *)(pauVar10[7] + 0xc) = *(undefined4 *)(pauVar10[3] + 0xc);
                  puVar16 = (ulonglong *)(pauVar10[3] + 4);
                  *(ulonglong *)(pauVar10[7] + 4) = *puVar16;
                  pauVar10[3][0xf] = 0;
                  *(undefined1 *)puVar16 = 0;
                  pauVar3 = param1;
                  if (iVar17 == 0) break;
                  uStack_4 = 2;
                  uStack_8 = 0x1301d5;
                  uStack_90 = 0x2001301d5;
                  uVar4 = unnamed_function_7014(auStack_50,&uStack_90);
                  dVar7 = unnamed_function_5753(uVar4);
                  uStack_c = 2;
                  uStack_10 = 0x1301d5;
                  uStack_98 = 0x2001301d5;
                  uVar4 = unnamed_function_7014(pauVar10 + -4,&uStack_98);
                  dVar8 = unnamed_function_5753(uVar4);
                  dVar7 = dVar7 - dVar8;
                  pauVar3 = pauVar2;
                  if (0.0 < dVar7 || 0.0 > dVar7) {
                    if (0.0 <= dVar7) break;
                  }
                  else {
                    uVar18 = (uint)uStack_20._3_1_;
                    puVar13 = (undefined8 *)uStack_28;
                    if (-1 < (int)uVar18) {
                      puVar13 = &uStack_28;
                    }
                    uVar19 = (uint)(char)pauVar10[-1][3];
                    param2_01 = *(undefined4 **)(pauVar10[-2] + 8);
                    if (-1 < (int)uVar19) {
                      param2_01 = (undefined4 *)(pauVar10[-2] + 8);
                    }
                    uVar12 = *(uint *)(pauVar10[-2] + 0xc);
                    if (-1 < (int)uVar19) {
                      uVar12 = uVar19;
                    }
                    uVar19 = uStack_28._4_4_;
                    if (-1 < (int)uVar18) {
                      uVar19 = uVar18;
                    }
                    uVar18 = uVar12;
                    if (uVar19 <= uVar12) {
                      uVar18 = uVar19;
                    }
                    iVar6 = unnamed_function_14743(puVar13,param2_01,uVar18);
                    if (iVar6 == 0) {
                      pauVar3 = pauVar10;
                      if (uVar12 <= uVar19) break;
                    }
                    else if (-1 < iVar6) break;
                  }
                  pauVar2 = pauVar2 + -4;
                  iVar17 = iVar17 + -0x40;
                }
                unnamed_function_240(pauVar3,auStack_50);
                if ((char)pauVar3[3][3] < '\0') {
                  unnamed_function_14769((int)*puVar15);
                  *(undefined4 *)pauVar10[3] = 0;
                  *puVar15 = 0;
                }
                *(uint *)pauVar10[3] = uStack_20;
                *puVar15 = uStack_28;
                uStack_20 = uStack_20 & 0xffffff;
                uStack_28 = uStack_28 & 0xffffffffffffff00;
                if ((char)pauVar3[3][0xf] < '\0') {
                  unnamed_function_14769((int)*puVar16);
                  *puVar16 = uStack_1c;
                  *(uint *)(pauVar10[3] + 0xc) = uStack_14;
                  uStack_1c = uStack_1c & 0xffffffffffffff00;
                  uStack_14 = uStack_14 & 0xffffff;
                  if ((int)uStack_20 < 0) {
                    unnamed_function_14769((undefined8 *)uStack_28);
                  }
                }
                else {
                  *(uint *)(pauVar10[3] + 0xc) = uStack_14;
                  *puVar16 = uStack_1c;
                  uStack_14 = uStack_14 & 0xffffff;
                  uStack_1c = uStack_1c & 0xffffffffffffff00;
                }
                piVar9 = uStack_30._4_4_;
                if ((uStack_30._4_4_ != (int *)0x0) &&
                   (iVar17 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
                  iVar17 = piVar9[2];
                  if ((iVar17 == 0) || (piVar9[2] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
                  }
                }
                piVar9 = piStack_34;
                if ((piStack_34 != (int *)0x0) &&
                   (iVar17 = piStack_34[1], piStack_34[1] = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
                  iVar17 = piVar9[2];
                  if ((iVar17 == 0) || (piVar9[2] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
                  }
                }
                uVar4 = auStack_40._4_4_;
                if (((int *)auStack_40._4_4_ != (int *)0x0) &&
                   (iVar17 = *(int *)(auStack_40._4_4_ + 4),
                   *(int *)(auStack_40._4_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))
                            (auStack_40._4_4_);
                  iVar17 = *(int *)(uVar4 + 8);
                  if ((iVar17 == 0) || (*(int *)(uVar4 + 8) = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
                  }
                }
              }
            }
            else if (dVar7 < 0.0) goto code_r0x80d7ccb4;
            iVar5 = iVar5 + 0x40;
            pauVar10 = param1_00 + 4;
            pauVar2 = param1_00;
            param1_00 = pauVar10;
          } while (param2 != pauVar10);
        }
      }
      else {
        uVar18 = param3 >> 1;
        iVar5 = param3 - uVar18;
        pauVar2 = param1 + uVar18 * 4;
        if (param5 < (int)param3) {
          unnamed_function_12051(param1,pauVar2,uVar18,param4,param5);
          unnamed_function_12051(pauVar2,param2,iVar5,param4,param5);
          unnamed_function_12070(param1,pauVar2,param2,uVar18,iVar5,param4,param5);
        }
        else {
          unnamed_function_12069(param1,pauVar2,uVar18,param4);
          param4_00 = param4 + uVar18 * 0x40;
          unnamed_function_12069(pauVar2,param2,iVar5,param4_00);
          uVar11 = param4 + param3 * 0x40;
          uVar12 = param4;
          param1_01 = param4_00;
          uVar19 = param4;
          if (uVar18 != 0) {
            do {
              if (param1_01 == uVar11) {
                if (param4_00 != uVar12) {
                  iVar5 = 0;
                  do {
                    puVar14 = *param1 + iVar5;
                    iVar17 = uVar12 + iVar5;
                    unnamed_function_240(puVar14,iVar17);
                    puVar13 = (undefined8 *)(puVar14 + 0x28);
                    if ((char)puVar14[0x33] < '\0') {
                      unnamed_function_14769(*(undefined4 *)puVar13);
                      *(undefined4 *)(puVar14 + 0x30) = 0;
                      *puVar13 = 0;
                    }
                    *(undefined4 *)(puVar14 + 0x30) = *(undefined4 *)(iVar17 + 0x30);
                    *puVar13 = *(undefined8 *)(iVar17 + 0x28);
                    *(undefined1 *)(iVar17 + 0x33) = 0;
                    *(undefined1 *)(iVar17 + 0x28) = 0;
                    puVar13 = (undefined8 *)(puVar14 + 0x34);
                    if ((char)puVar14[0x3f] < '\0') {
                      unnamed_function_14769(*(undefined4 *)puVar13);
                      *(undefined4 *)(puVar14 + 0x3c) = 0;
                      *puVar13 = 0;
                    }
                    *(undefined4 *)(puVar14 + 0x3c) = *(undefined4 *)(iVar17 + 0x3c);
                    *puVar13 = *(undefined8 *)(iVar17 + 0x34);
                    *(undefined1 *)(iVar17 + 0x3f) = 0;
                    *(undefined1 *)(iVar17 + 0x34) = 0;
                    iVar5 = iVar5 + 0x40;
                  } while (iVar17 + 0x40U != param4_00);
                }
                goto joined_r0x80d7d613;
              }
              auStack_50._0_8_ = 0x200000000;
              auStack_50._0_4_ = 0x1301d5;
              uStack_70 = auStack_50._0_8_;
              uVar4 = unnamed_function_7014(param1_01,&uStack_70);
              dVar7 = unnamed_function_5753(uVar4);
              uStack_4 = 2;
              uStack_8 = 0x1301d5;
              uStack_78 = 0x2001301d5;
              uVar4 = unnamed_function_7014(uVar12,&uStack_78);
              dVar8 = unnamed_function_5753(uVar4);
              dVar7 = dVar7 - dVar8;
              if (dVar7 <= 0.0 && dVar7 >= 0.0) {
                uVar18 = (uint)*(char *)(param1_01 + 0x33);
                iVar5 = *(int *)(param1_01 + 0x28);
                if (-1 < (int)uVar18) {
                  iVar5 = param1_01 + 0x28;
                }
                uVar20 = (uint)*(char *)(uVar12 + 0x33);
                iVar17 = *(int *)(uVar12 + 0x28);
                if (-1 < (int)uVar20) {
                  iVar17 = uVar12 + 0x28;
                }
                uVar1 = *(uint *)(uVar12 + 0x2c);
                if (-1 < (int)uVar20) {
                  uVar1 = uVar20;
                }
                uVar20 = *(uint *)(param1_01 + 0x2c);
                if (-1 < (int)uVar18) {
                  uVar20 = uVar18;
                }
                uVar18 = uVar1;
                if (uVar20 <= uVar1) {
                  uVar18 = uVar20;
                }
                iVar5 = unnamed_function_14743(iVar5,iVar17,uVar18);
                if (iVar5 == 0) {
                  if (uVar20 < uVar1) goto code_r0x80d7d41d;
                  goto code_r0x80d7d35b;
                }
                if (-1 < iVar5) goto code_r0x80d7d35b;
code_r0x80d7d41d:
                unnamed_function_240(param1,param1_01);
                puVar13 = (undefined8 *)(param1[2] + 8);
                if ((char)param1[3][3] < '\0') {
                  unnamed_function_14769(*(undefined4 *)puVar13);
                  *(undefined4 *)param1[3] = 0;
                  *puVar13 = 0;
                }
                *(undefined4 *)param1[3] = *(undefined4 *)(param1_01 + 0x30);
                *puVar13 = *(undefined8 *)(param1_01 + 0x28);
                *(undefined1 *)(param1_01 + 0x33) = 0;
                *(undefined1 *)(param1_01 + 0x28) = 0;
                puVar13 = (undefined8 *)(param1[3] + 4);
                if ((char)param1[3][0xf] < '\0') {
                  unnamed_function_14769(*(undefined4 *)puVar13);
                  *(undefined4 *)(param1[3] + 0xc) = 0;
                  *puVar13 = 0;
                }
                *(undefined4 *)(param1[3] + 0xc) = *(undefined4 *)(param1_01 + 0x3c);
                *puVar13 = *(undefined8 *)(param1_01 + 0x34);
                *(undefined1 *)(param1_01 + 0x3f) = 0;
                *(undefined1 *)(param1_01 + 0x34) = 0;
                param1_01 = param1_01 + 0x40;
              }
              else {
                if (dVar7 < 0.0) goto code_r0x80d7d41d;
code_r0x80d7d35b:
                unnamed_function_240(param1,uVar12);
                puVar13 = (undefined8 *)(param1[2] + 8);
                if ((char)param1[3][3] < '\0') {
                  unnamed_function_14769(*(undefined4 *)puVar13);
                  *(undefined4 *)param1[3] = 0;
                  *puVar13 = 0;
                }
                *(undefined4 *)param1[3] = *(undefined4 *)(uVar12 + 0x30);
                *puVar13 = *(undefined8 *)(uVar12 + 0x28);
                *(undefined1 *)(uVar12 + 0x33) = 0;
                *(undefined1 *)(uVar12 + 0x28) = 0;
                puVar13 = (undefined8 *)(param1[3] + 4);
                if ((char)param1[3][0xf] < '\0') {
                  unnamed_function_14769(*(undefined4 *)puVar13);
                  *(undefined4 *)(param1[3] + 0xc) = 0;
                  *puVar13 = 0;
                }
                *(undefined4 *)(param1[3] + 0xc) = *(undefined4 *)(uVar12 + 0x3c);
                *puVar13 = *(undefined8 *)(uVar12 + 0x34);
                *(undefined1 *)(uVar12 + 0x3f) = 0;
                *(undefined1 *)(uVar12 + 0x34) = 0;
                uVar12 = uVar12 + 0x40;
              }
              param1 = param1 + 4;
            } while (param4_00 != uVar12);
          }
          if (param1_01 != uVar11) {
            iVar5 = 0;
            do {
              puVar14 = *param1 + iVar5;
              iVar17 = iVar5 + param1_01;
              unnamed_function_240(puVar14,iVar17);
              puVar13 = (undefined8 *)(puVar14 + 0x28);
              if ((char)puVar14[0x33] < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar13);
                *(undefined4 *)(puVar14 + 0x30) = 0;
                *puVar13 = 0;
              }
              *(undefined4 *)(puVar14 + 0x30) = *(undefined4 *)(iVar17 + 0x30);
              *puVar13 = *(undefined8 *)(iVar17 + 0x28);
              *(undefined1 *)(iVar17 + 0x33) = 0;
              *(undefined1 *)(iVar17 + 0x28) = 0;
              puVar13 = (undefined8 *)(puVar14 + 0x34);
              if ((char)puVar14[0x3f] < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar13);
                *(undefined4 *)(puVar14 + 0x3c) = 0;
                *puVar13 = 0;
              }
              *(undefined4 *)(puVar14 + 0x3c) = *(undefined4 *)(iVar17 + 0x3c);
              *puVar13 = *(undefined8 *)(iVar17 + 0x34);
              *(undefined1 *)(iVar17 + 0x3f) = 0;
              *(undefined1 *)(iVar17 + 0x34) = 0;
              iVar5 = iVar5 + 0x40;
            } while (iVar17 + 0x40U != uVar11);
          }
joined_r0x80d7d613:
          while (uVar19 != 0) {
            unnamed_function_12010(param4);
            param4 = param4 + 0x40;
            param3 = param3 - 1;
            uVar19 = param3;
          }
        }
      }
    }
  }
  return;
}



/* F12052   WASM index 12052  Address 0x80d7d639 */

void unnamed_function_12052(int *param1,undefined4 param2)

{
  int *piVar1;
  int param1_00;
  
  piVar1 = (int *)*param1;
  if ((char)piVar1[0xc] == '\x01') {
    param1_00 = *piVar1;
    unnamed_function_12056(param1_00,piVar1 + 2);
    if (*(char *)(param1_00 + 0x8c) == '\x01') {
      unnamed_function_11980(param1_00);
      unnamed_function_12019(param1_00);
    }
  }
  unnamed_function_11889();
  return;
}



/* F12053   WASM index 12053  Address 0x80d7d676 */

void unnamed_function_12053(int param1,undefined8 *param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  byte bVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  int iStack_120;
  undefined8 uStack_11c;
  undefined8 uStack_114;
  int iStack_10c;
  char cStack_108;
  undefined8 uStack_104;
  int iStack_fc;
  undefined8 uStack_f8;
  int iStack_f0;
  int *apiStack_ec [2];
  undefined4 uStack_e4;
  int iStack_e0;
  undefined8 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  char cStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined8 uStack_b4;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 auStack_98 [2];
  undefined1 uStack_90;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  bVar6 = 0;
  if ((*(int *)(param1 + 0x200) != 0) && ((*(byte *)(param1 + 0x8f) & 1) != 0)) {
    bVar6 = *(byte *)(*(int *)(param1 + 0x200) + 0x50);
  }
  uStack_2c = 1;
  uStack_90 = 1;
  auStack_98[0] = 0x14467c;
  _auStack_78 = ZEXT816(0);
  uStack_80 = 0;
  auStack_88 = (undefined1  [8])(double)(bVar6 & 1);
  puStack_30 = auStack_98;
  uStack_128 = CONCAT44(1,puStack_30);
  unnamed_function_5756(&uStack_28,&uStack_128);
  iVar10 = param1 + 0x58;
  unnamed_function_12909(iVar10,param3,&uStack_28);
  piVar11 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar12 = piStack_4[1], piStack_4[1] = iVar12 + -1, iVar12 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar12 = piStack_c[1], piStack_c[1] = iVar12 + -1, iVar12 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar12 = piStack_14[1], piStack_14[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_6c;
  if ((piStack_6c != (int *)0x0) &&
     (iVar12 = piStack_6c[1], piStack_6c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar11 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if ((bVar6 & 1) != 0) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uStack_80;
    _auStack_88 = auVar1 << 0x40;
    uStack_90 = 3;
    auStack_98[0] = 0x131357;
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar7 + 0x17) = 0;
    *puVar7 = 0x174328;
    *(undefined8 *)(puVar7 + 1) = 0;
    *(undefined1 *)(puVar7 + 3) = 0;
    uStack_34 = 2;
    _auStack_78 = ZEXT816(0);
    uStack_60 = 1;
    uStack_68 = 0x12e590;
    auStack_58 = ZEXT816(0);
    _auStack_48 = ZEXT816(0);
    uStack_80._0_4_ = puVar7 + 3;
    uStack_80._4_4_ = puVar7;
    puStack_38 = auStack_98;
    uStack_158 = CONCAT44(2,puStack_38);
    unnamed_function_5756(&uStack_28,&uStack_158);
    unnamed_function_12909(iVar10,param2,&uStack_28);
    if ((piStack_4 != (int *)0x0) &&
       (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar10 = piStack_4[2];
      if ((iVar10 == 0) || (piStack_4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) &&
       (iVar10 = piStack_c[1], piStack_c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar10 = piStack_c[2];
      if ((iVar10 == 0) || (piStack_c[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar10 = piStack_14[2];
      if ((iVar10 == 0) || (piStack_14[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    piVar11 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar10 = piStack_3c[1], piStack_3c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar10 = piVar11[2];
      if ((iVar10 == 0) || (piVar11[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    uVar8 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
      iVar10 = *(int *)(uVar8 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar8 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    uVar8 = auStack_58._12_4_;
    if (((int *)auStack_58._12_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(auStack_58._12_4_);
      iVar10 = *(int *)(uVar8 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar8 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    piVar11 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar10 = piStack_6c[1], piStack_6c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar10 = piVar11[2];
      if ((iVar10 == 0) || (piVar11[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    uVar8 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
      iVar10 = *(int *)(uVar8 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar8 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    piVar11 = uStack_80._4_4_;
    if (uStack_80._4_4_ == (int *)0x0) {
      return;
    }
    iVar10 = uStack_80._4_4_[1];
    uStack_80._4_4_[1] = iVar10 + -1;
    if (iVar10 != 0) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
    iVar10 = piVar11[2];
    if ((iVar10 != 0) && (piVar11[2] = iVar10 + -1, iVar10 != 0)) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    return;
  }
  if ((*(char *)(param1 + 0x97) != '\0') ||
     ((((*(char *)(param1 + 0x8e) == '\x01' && (0 < *(int *)(param1 + 0xb0))) &&
       (iVar12 = *(int *)(param1 + 0x200), iVar12 != 0)) &&
      ((*(char *)(iVar12 + 0x4d) == '\x01' && ((*(byte *)(iVar12 + 0x4e) & 1) != 0)))))) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uStack_80;
    _auStack_88 = auVar2 << 0x40;
    uStack_90 = 3;
    auStack_98[0] = 0x131357;
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar7 + 0x17) = 0;
    *puVar7 = 0x174328;
    *(undefined8 *)(puVar7 + 1) = 0;
    *(undefined1 *)(puVar7 + 3) = 0;
    uStack_9c = 2;
    _auStack_78 = ZEXT816(0);
    auStack_58 = ZEXT816(0x3ff0000000000000);
    uStack_60 = 1;
    uStack_68 = 0x12e590;
    _auStack_48 = ZEXT816(0);
    uStack_80._0_4_ = puVar7 + 3;
    uStack_80._4_4_ = puVar7;
    puStack_a0 = auStack_98;
    uStack_150 = CONCAT44(2,puStack_a0);
    unnamed_function_5756(&uStack_28,&uStack_150);
    unnamed_function_12909(iVar10,param2,&uStack_28);
    if ((piStack_4 != (int *)0x0) &&
       (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar10 = piStack_4[2];
      if ((iVar10 == 0) || (piStack_4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) &&
       (iVar10 = piStack_c[1], piStack_c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar10 = piStack_c[2];
      if ((iVar10 == 0) || (piStack_c[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar10 = piStack_14[2];
      if ((iVar10 == 0) || (piStack_14[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    piVar11 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar10 = piStack_3c[1], piStack_3c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar10 = piVar11[2];
      if ((iVar10 == 0) || (piVar11[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    uVar8 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
      iVar10 = *(int *)(uVar8 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar8 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    uVar8 = auStack_58._12_4_;
    if (((int *)auStack_58._12_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(auStack_58._12_4_);
      iVar10 = *(int *)(uVar8 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar8 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    piVar11 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar10 = piStack_6c[1], piStack_6c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar10 = piVar11[2];
      if ((iVar10 == 0) || (piVar11[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    uVar8 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
      iVar10 = *(int *)(uVar8 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar8 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    piVar11 = uStack_80._4_4_;
    if (uStack_80._4_4_ == (int *)0x0) {
      return;
    }
    iVar10 = uStack_80._4_4_[1];
    uStack_80._4_4_[1] = iVar10 + -1;
    if (iVar10 != 0) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
    iVar10 = piVar11[2];
    if ((iVar10 != 0) && (piVar11[2] = iVar10 + -1, iVar10 != 0)) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    return;
  }
  uStack_a4 = 1;
  uStack_90 = 1;
  auStack_98[0] = 0x12e590;
  _auStack_88 = ZEXT816(0);
  _auStack_78 = ZEXT816(0);
  puStack_a8 = auStack_98;
  uStack_130 = CONCAT44(1,puStack_a8);
  unnamed_function_5756(&uStack_28,&uStack_130);
  unnamed_function_12909(iVar10,param2,&uStack_28);
  piVar11 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar12 = piStack_4[1], piStack_4[1] = iVar12 + -1, iVar12 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar12 = piStack_c[1], piStack_c[1] = iVar12 + -1, iVar12 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar12 = piStack_14[1], piStack_14[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_6c;
  if ((piStack_6c != (int *)0x0) &&
     (iVar12 = piStack_6c[1], piStack_6c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar12 = *(int *)(uVar8 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar8 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar11 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  cStack_c4 = *(char *)(param1 + 0x1dc);
  if (*(char *)(param1 + 0x1eb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c0,*(undefined4 *)(param1 + 0x1e0),*(undefined4 *)(param1 + 0x1e4));
  }
  else {
    uStack_b8 = *(int *)(param1 + 0x1e8);
    uStack_c0 = *(undefined8 *)(param1 + 0x1e0);
  }
  if (*(char *)(param1 + 0x1f7) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_b4,*(undefined4 *)(param1 + 0x1ec),*(undefined4 *)(param1 + 0x1f0));
  }
  else {
    uStack_ac = *(int *)(param1 + 500);
    uStack_b4 = *(undefined8 *)(param1 + 0x1ec);
  }
  if (cStack_c4 == '\x01') {
    iVar13 = (int)uStack_b8._3_1_;
    iVar12 = uStack_c0._4_4_;
    if (-1 < iVar13) {
      iVar12 = iVar13;
    }
    if (iVar12 != 0) {
      auStack_98[0] = 0x131357;
      if (-1 < iVar13) {
        iStack_20 = uStack_b8;
        uStack_28 = uStack_c0;
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_28,(undefined4)uStack_c0,uStack_c0._4_4_);
      }
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uStack_80;
      _auStack_88 = auVar4 << 0x40;
      uStack_90 = 3;
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      *puVar7 = 0x174328;
      *(undefined8 *)(puVar7 + 1) = 0;
      puVar7[5] = iStack_20;
      *(undefined8 *)(puVar7 + 3) = uStack_28;
      uStack_d0 = 1;
      _auStack_78 = ZEXT816(0);
      uStack_80._0_4_ = puVar7 + 3;
      uStack_80._4_4_ = puVar7;
      puStack_d4 = auStack_98;
      uStack_138 = CONCAT44(1,puStack_d4);
      unnamed_function_5756(&uStack_28,&uStack_138);
      unnamed_function_12909(iVar10,param2,&uStack_28);
      if ((piStack_4 != (int *)0x0) &&
         (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar10 = piStack_4[2];
        if ((iVar10 == 0) || (piStack_4[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if ((piStack_c != (int *)0x0) &&
         (iVar10 = piStack_c[1], piStack_c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar10 = piStack_c[2];
        if ((iVar10 == 0) || (piStack_c[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar10 = piStack_14[2];
        if ((iVar10 == 0) || (piStack_14[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
      piVar11 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar10 = piStack_6c[1], piStack_6c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar10 = piVar11[2];
        if ((iVar10 == 0) || (piVar11[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      uVar8 = auStack_78._4_4_;
      if (((int *)auStack_78._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
        iVar10 = *(int *)(uVar8 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar8 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
        }
      }
      piVar11 = uStack_80._4_4_;
      if ((uStack_80._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
        iVar10 = piVar11[2];
        if ((iVar10 == 0) || (piVar11[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      iVar10 = unnamed_function_11899(&uStack_c0);
      if (iVar10 == 0) {
        iVar10 = uStack_b4._4_4_;
        if (-1 < uStack_ac._3_1_) {
          iVar10 = (int)uStack_ac._3_1_;
        }
        if (iVar10 != 0) {
          piVar11 = *(int **)(param1 + 0x78);
          uVar5 = *(undefined8 *)(param1 + 0x74);
          if (piVar11 != (int *)0x0) {
            piVar11[2] = piVar11[2] + 1;
          }
          if (uStack_b8 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_28,(undefined4)uStack_c0,uStack_c0._4_4_);
          }
          else {
            iStack_20 = uStack_b8;
            uStack_28 = uStack_c0;
          }
          uStack_d8 = 1;
          puStack_dc = &uStack_28;
          uStack_140 = CONCAT44(1,puStack_dc);
          uVar8 = unnamed_function_8950(auStack_98,&uStack_140);
          if (piVar11 != (int *)0x0) {
            piVar11[2] = piVar11[2] + 1;
          }
          iStack_120 = param1;
          uStack_11c = uVar5;
          if (*(char *)((int)param2 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_114,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
          }
          else {
            iStack_10c = *(int *)(param2 + 1);
            uStack_114 = *param2;
          }
          cStack_108 = cStack_c4;
          if (uStack_b8 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_104,(undefined4)uStack_c0,uStack_c0._4_4_);
          }
          else {
            iStack_fc = uStack_b8;
            uStack_104 = uStack_c0;
          }
          if (uStack_ac < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_f8,(undefined4)uStack_b4,uStack_b4._4_4_);
          }
          else {
            iStack_f0 = uStack_ac;
            uStack_f8 = uStack_b4;
          }
          iStack_e0 = 0x1d090c;
          uStack_e4 = 0x3155;
          piVar9 = (int *)export::_Znwm(0x34);
          uVar5 = uStack_11c;
          *piVar9 = iStack_120;
          uStack_11c = 0;
          *(undefined8 *)(piVar9 + 1) = uVar5;
          if (iStack_10c < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (piVar9 + 3,(undefined4)uStack_114,uStack_114._4_4_);
          }
          else {
            piVar9[5] = iStack_10c;
            *(undefined8 *)(piVar9 + 3) = uStack_114;
          }
          *(char *)(piVar9 + 6) = cStack_108;
          if (iStack_fc < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (piVar9 + 7,(undefined4)uStack_104,uStack_104._4_4_);
          }
          else {
            piVar9[9] = iStack_fc;
            *(undefined8 *)(piVar9 + 7) = uStack_104;
          }
          if (iStack_f0 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (piVar9 + 10,(undefined4)uStack_f8,uStack_f8._4_4_);
          }
          else {
            piVar9[0xc] = iStack_f0;
            *(undefined8 *)(piVar9 + 10) = uStack_f8;
          }
          apiStack_ec[0] = piVar9;
          unnamed_function_11902(uVar8,apiStack_ec,param1);
          if (*(uint *)(iStack_e0 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_e0 + 4) * 4))(apiStack_ec[0]);
          }
          if (iStack_f0 < 0) {
            unnamed_function_14769((undefined4)uStack_f8);
          }
          if (iStack_fc < 0) {
            unnamed_function_14769((undefined4)uStack_104);
          }
          if (iStack_10c < 0) {
            unnamed_function_14769((undefined4)uStack_114);
          }
          if ((uStack_11c._4_4_ != (int *)0x0) &&
             ((iVar10 = uStack_11c._4_4_[2], iVar10 == 0 ||
              (uStack_11c._4_4_[2] = iVar10 + -1, iVar10 == 0)))) {
            (**(code **)((ulonglong)*(uint *)(*uStack_11c._4_4_ + 0x10) * 4))(uStack_11c._4_4_);
          }
          unnamed_function_2288(uVar8);
          if (iStack_20 < 0) {
            unnamed_function_14769((undefined4)uStack_28);
          }
          if ((piVar11 != (int *)0x0) &&
             ((iVar10 = piVar11[2], iVar10 == 0 || (piVar11[2] = iVar10 + -1, iVar10 == 0)))) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
          }
        }
      }
      goto code_r0x80d7edb3;
    }
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uStack_80;
  _auStack_88 = auVar3 << 0x40;
  uStack_90 = 3;
  auStack_98[0] = 0x131357;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar7 + 0x17) = 0;
  *puVar7 = 0x174328;
  *(undefined8 *)(puVar7 + 1) = 0;
  *(undefined1 *)(puVar7 + 3) = 0;
  uStack_c8 = 1;
  _auStack_78 = ZEXT816(0);
  uStack_80._0_4_ = puVar7 + 3;
  uStack_80._4_4_ = puVar7;
  puStack_cc = auStack_98;
  uStack_148 = CONCAT44(1,puStack_cc);
  unnamed_function_5756(&uStack_28,&uStack_148);
  unnamed_function_12909(iVar10,param2,&uStack_28);
  if ((piStack_4 != (int *)0x0) && (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar10 = piStack_4[2];
    if ((iVar10 == 0) || (piStack_4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar10 = piStack_c[1], piStack_c[1] = iVar10 + -1, iVar10 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar10 = piStack_c[2];
    if ((iVar10 == 0) || (piStack_c[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) &&
     (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar10 = piStack_14[2];
    if ((iVar10 == 0) || (piStack_14[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  piVar11 = piStack_6c;
  if ((piStack_6c != (int *)0x0) &&
     (iVar10 = piStack_6c[1], piStack_6c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar10 = piVar11[2];
    if ((iVar10 == 0) || (piVar11[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar10 = *(int *)(uVar8 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar8 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar11 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
    iVar10 = piVar11[2];
    if ((iVar10 == 0) || (piVar11[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
code_r0x80d7edb3:
  if (uStack_ac < 0) {
    unnamed_function_14769((undefined4)uStack_b4);
  }
  if (uStack_b8 < 0) {
    unnamed_function_14769((undefined4)uStack_c0);
  }
  return;
}



/* F12054   WASM index 12054  Address 0x80d7edf6 */

void unnamed_function_12054
               (undefined4 param1,undefined4 param2,undefined4 param3,char *param4,undefined4 param5
               )

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 ****ppppuVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  int iVar10;
  uint uVar11;
  undefined1 auStack_178 [16];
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
  undefined1 auStack_fc [11];
  undefined1 uStack_f1;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  int iStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  int iStack_c8;
  undefined8 uStack_c0;
  uint uStack_b8;
  int *piStack_ac;
  int *piStack_a4;
  int *piStack_9c;
  uint auStack_94 [2];
  char cStack_89;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined4 auStack_5c [2];
  char cStack_51;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  uint uStack_38;
  undefined4 ***pppuStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar10 = (int)param4[0xb];
  iVar5 = *(int *)(param4 + 4);
  if (-1 < iVar10) {
    iVar5 = iVar10;
  }
  if (iVar5 == 0) {
    uVar8 = 0x174302;
  }
  else {
    uVar8 = 0x16e88f;
    pcVar6 = *(char **)param4;
    if (-1 < iVar10) {
      pcVar6 = param4;
    }
    if (*pcVar6 != ' ') {
      uVar8 = 0x174302;
    }
  }
  uVar3 = unnamed_function_14745(uVar8);
  if (uVar3 < 0x7fffffef) {
    if (uVar3 < 0xb) {
      uStack_28 = CONCAT13((char)uVar3,(undefined3)uStack_28);
      ppppuVar4 = &pppuStack_30;
    }
    else {
      ppppuVar4 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_28 = (uVar3 & 0x7ffffff0) + 0x80000010;
      pppuStack_30 = ppppuVar4;
      uStack_2c = uVar3;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,uVar8,ppppuVar4);
    }
    uVar2 = 0;
    *(undefined1 *)(uVar3 + (int)ppppuVar4) = 0;
    uStack_44 = 4;
    uStack_48 = 0x1439bf;
    uStack_108 = 0x4001439bf;
    uVar8 = unnamed_function_7014(param3,&uStack_108);
    iVar5 = unnamed_function_5754(uVar8);
    if (iVar5 == 0) {
      uStack_b8 = 0;
      uStack_c0 = 0;
      uStack_c0._0_4_ = (undefined8 *)0x0;
      uStack_c0._4_4_ = 0;
    }
    else {
      uStack_4c = 4;
      uStack_50 = 0x1439bf;
      uStack_110 = 0x4001439bf;
      uVar8 = unnamed_function_7014(param3,&uStack_110);
      unnamed_function_5761(&uStack_c0,uVar8);
      uVar2 = uStack_b8 >> 0x18;
    }
    uVar3 = uStack_c0._4_4_;
    puVar9 = (undefined8 *)uStack_c0;
    if (-1 < (char)uVar2) {
      uVar3 = uVar2;
      puVar9 = &uStack_c0;
    }
    iVar5 = (uStack_28 & 0x7fffffff) - 1;
    uVar11 = (uint)uStack_28._3_1_;
    uVar2 = uStack_2c;
    if (-1 < (int)uVar11) {
      iVar5 = 10;
      uVar2 = uVar11;
    }
    if (iVar5 - uVar2 < uVar3) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&pppuStack_30,iVar5,(uVar3 + uVar2) - iVar5,uVar2,uVar2,0,uVar3,puVar9);
    }
    else if (uVar3 != 0) {
      ppppuVar4 = (undefined4 ****)pppuStack_30;
      if (-1 < (int)uVar11) {
        ppppuVar4 = &pppuStack_30;
      }
      if (uVar3 != 0) {
        memory_copy(0,0,uVar3,puVar9,uVar2 + (int)ppppuVar4);
      }
      uVar3 = uVar3 + uVar2;
      uVar2 = uVar3;
      if (-1 < (int)uStack_28) {
        uStack_28 = CONCAT13((char)uVar3,(undefined3)uStack_28) & 0x7fffffff;
        uVar2 = uStack_2c;
      }
      uStack_2c = uVar2;
      *(undefined1 *)(uVar3 + (int)ppppuVar4) = 0;
    }
    uStack_38 = uStack_28;
    uStack_40 = CONCAT44(uStack_2c,pppuStack_30);
    pppuStack_30 = (undefined4 ***)0x0;
    uStack_2c = 0;
    uStack_28 = 0;
    if ((int)uStack_b8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_c0);
      if ((int)uStack_28 < 0) {
        unnamed_function_14769(pppuStack_30);
      }
    }
    uStack_d4 = 1;
    uStack_d8 = 0x147fbe;
    auStack_94[0] = auStack_94[0] & 0xffffff00;
    cStack_89 = '\0';
    uStack_118 = 0x100147fbe;
    uVar8 = unnamed_function_7014(param3,&uStack_118);
    uStack_ec = 5;
    uStack_f0 = 0x137288;
    uStack_120 = 0x500137288;
    pcVar6 = (char *)unnamed_function_7014(param5,&uStack_120);
    uStack_f1 = 0;
    auStack_fc[0] = 0;
    puVar9 = *(undefined8 **)(pcVar6 + 0x10);
    if (*pcVar6 != '\x03') {
      puVar9 = (undefined8 *)auStack_fc;
    }
    if (*(char *)((int)puVar9 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_e8,*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
    }
    else {
      iStack_e0 = *(int *)(puVar9 + 1);
      uStack_e8 = *puVar9;
    }
    unnamed_function_10386(&uStack_d0,uVar8,&uStack_e8);
    piVar7 = (int *)export::_Znwm(0x18);
    *piVar7 = 0x174328;
    piVar7[1] = 0;
    piVar7[2] = 0;
    *(undefined8 *)(piVar7 + 3) = uStack_d0;
    piVar7[5] = iStack_c8;
    uStack_d0 = 0;
    iStack_c8 = 0;
    unnamed_function_5757(&uStack_c0,param5);
    piVar7[1] = piVar7[1] + 1;
    uStack_4 = 5;
    uStack_8 = 0x137288;
    pppuStack_30 = (undefined4 ***)CONCAT31(pppuStack_30._1_3_,3);
    piStack_20 = piVar7 + 3;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    auStack_138 = ZEXT816(0);
    uStack_128 = 0x500137288;
    uStack_150 = CONCAT44(uStack_2c,pppuStack_30);
    auStack_148._4_4_ = piVar7;
    auStack_148._0_4_ = piStack_20;
    auStack_148._8_8_ = 0;
    auStack_148 = auStack_148 << 0x40;
    piStack_1c = piVar7;
    unnamed_function_7016(&uStack_c0,&uStack_128,&uStack_150);
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    piStack_20 = (int *)0x0;
    piStack_1c = (int *)0x0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    pppuStack_30 = (undefined4 ***)0x0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    unnamed_function_11737(auStack_88,auStack_94,param2,&uStack_40,&uStack_c0,&pppuStack_30);
    uStack_158 = uStack_68;
    auStack_168 = auStack_78;
    auStack_178 = auStack_88;
    unnamed_function_12048(auStack_5c,param1,auStack_178);
    if (cStack_51 < '\0') {
      unnamed_function_14769(auStack_5c[0]);
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if ((piStack_9c != (int *)0x0) &&
       (iVar5 = piStack_9c[1], piStack_9c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar5 = piStack_9c[2];
      if ((iVar5 == 0) || (piStack_9c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(piStack_9c);
      }
    }
    if ((piStack_a4 != (int *)0x0) &&
       (iVar5 = piStack_a4[1], piStack_a4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar5 = piStack_a4[2];
      if ((iVar5 == 0) || (piStack_a4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(piStack_a4);
      }
    }
    if ((piStack_ac != (int *)0x0) &&
       (iVar5 = piStack_ac[1], piStack_ac[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar5 = piStack_ac[2];
      if ((iVar5 == 0) || (piStack_ac[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(piStack_ac);
      }
    }
    iVar5 = piVar7[1];
    piVar7[1] = iVar5 + -1;
    if (iVar5 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar5 = piVar7[2];
      if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if (iStack_c8 < 0) {
      unnamed_function_14769((undefined4)uStack_d0);
    }
    if (iStack_e0 < 0) {
      unnamed_function_14769((undefined4)uStack_e8);
    }
    if (cStack_89 < '\0') {
      unnamed_function_14769(auStack_94[0]);
    }
    if ((int)uStack_38 < 0) {
      unnamed_function_14769((undefined4)uStack_40);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12055   WASM index 12055  Address 0x80d7f5bd */

void unnamed_function_12055(int *param1,undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int param1_00;
  int param2_00;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 auStack_f0 [2];
  undefined1 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [12];
  int *piStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined8 uStack_98;
  undefined4 auStack_90 [2];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined8 uStack_68;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [20];
  int *piStack_44;
  int *piStack_3c;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar3 = (int *)*param1;
  param1_00 = *piVar3;
  param2_00 = param1_00 + 0x58;
  unnamed_function_12911(auStack_28,param2_00,piVar3 + 1);
  iVar1 = unnamed_function_5754(auStack_28);
  if (iVar1 == 0) {
    unnamed_function_11889();
  }
  else {
    uStack_2c = 5;
    uStack_30 = 0x14147f;
    uStack_f8 = 0x50014147f;
    uVar2 = unnamed_function_7014(auStack_28,&uStack_f8);
    iVar1 = unnamed_function_5754(uVar2);
    unnamed_function_11889();
    if (((iVar1 != 0) && ((char)piVar3[4] == '\0')) && (*(char *)((int)piVar3 + 0x11) == '\x01')) {
      unnamed_function_12065(param1_00,piVar3 + 6);
      goto code_r0x80d7fb49;
    }
  }
  uStack_bc = 1;
  auStack_f0[0] = 0x14147f;
  uStack_e8 = 1;
  puStack_c0 = auStack_f0;
  uStack_100 = CONCAT44(1,puStack_c0);
  _auStack_d0 = ZEXT816(0);
  uStack_d8 = 0;
  dStack_e0 = (double)*(byte *)(piVar3 + 4);
  unnamed_function_5756(auStack_b8,&uStack_100);
  uStack_68 = uStack_98;
  uStack_5c = 1;
  auStack_90[0] = 0x1336c1;
  auStack_88 = auStack_b8;
  _auStack_78 = _auStack_a8;
  uStack_98 = 0;
  puStack_60 = auStack_90;
  uStack_108 = CONCAT44(1,puStack_60);
  _auStack_a8 = ZEXT816(0);
  unnamed_function_5756(auStack_58,&uStack_108);
  unnamed_function_12909(param2_00,piVar3 + 1,auStack_58);
  if ((piStack_34 != (int *)0x0) && (iVar1 = piStack_34[1], piStack_34[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar1 = piStack_34[2];
    if ((iVar1 == 0) || (piStack_34[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  if ((piStack_3c != (int *)0x0) && (iVar1 = piStack_3c[1], piStack_3c[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar1 = piStack_3c[2];
    if ((iVar1 == 0) || (piStack_3c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar1 = piStack_44[1], piStack_44[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar1 = piStack_44[2];
    if ((iVar1 == 0) || (piStack_44[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  piVar3 = uStack_68._4_4_;
  if ((uStack_68._4_4_ != (int *)0x0) &&
     (iVar1 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar1 = piStack_6c[1], piStack_6c[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar1 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar1 + -1,
     iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar1 = *(int *)(uVar2 + 8);
    if ((iVar1 == 0) || (*(int *)(uVar2 + 8) = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar3 = uStack_98._4_4_;
  if ((uStack_98._4_4_ != (int *)0x0) &&
     (iVar1 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar1 = piStack_9c[1], piStack_9c[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar1 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar1 + -1,
     iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
    iVar1 = *(int *)(uVar2 + 8);
    if ((iVar1 == 0) || (*(int *)(uVar2 + 8) = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar3 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar1 = piStack_c4[1], piStack_c4[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_d0._4_4_;
  if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
     (iVar1 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar1 + -1,
     iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
    iVar1 = *(int *)(uVar2 + 8);
    if ((iVar1 == 0) || (*(int *)(uVar2 + 8) = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar3 = uStack_d8._4_4_;
  if ((uStack_d8._4_4_ != (int *)0x0) &&
     (iVar1 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uStack_d8._4_4_);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
code_r0x80d7fb49:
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
  return;
}



/* F12056   WASM index 12056  Address 0x80d7fc54 */

/* WARNING: Removing unreachable block (ram,0x80d830eb) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_12056(int param1,undefined4 param2)

{
  bool bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 in_register_20000004;
  undefined8 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 (*pauVar9) [16];
  char *pcVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined4 ******ppppppuVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 *******pppppppuVar18;
  double dVar19;
  longlong lVar20;
  int iVar21;
  undefined2 *puVar22;
  int *piVar23;
  uint uVar24;
  undefined4 *puVar25;
  int iVar26;
  char cVar27;
  undefined1 uVar28;
  char cVar29;
  undefined1 uVar30;
  short sVar31;
  undefined2 uVar32;
  undefined1 auVar33 [16];
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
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
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 ******ppppppuStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 ******ppppppuStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 ******ppppppuStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined8 uStack_238;
  int iStack_230;
  undefined4 ******ppppppuStack_228;
  undefined4 uStack_224;
  undefined8 uStack_220;
  int iStack_218;
  int *piStack_20c;
  int *piStack_204;
  int *piStack_1fc;
  undefined4 *******pppppppuStack_1f8;
  uint uStack_1f4;
  undefined4 uStack_1f0;
  uint auStack_1ec [2];
  char cStack_1e1;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [12];
  int *piStack_19c;
  undefined8 uStack_198;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 ******ppppppuStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 ******ppppppuStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 ******ppppppuStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 ******appppppuStack_13c [6];
  uint uStack_124;
  undefined1 uStack_120;
  undefined2 uStack_11f;
  byte bStack_11d;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  int *piStack_110;
  int *piStack_10c;
  undefined1 auStack_108 [8];
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined1 auStack_d8 [8];
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 ******ppppppuStack_68;
  undefined4 uStack_64;
  undefined4 *******pppppppuStack_60;
  uint uStack_5c;
  char cStack_55;
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((iRam001f541c == 0) || (*(int *)(iRam001f541c + 0x25c) == 0)) {
    auVar33._8_8_ = 0;
    auVar33._0_8_ = uStack_100;
    _auStack_108 = auVar33 << 0x40;
    uStack_118._0_4_ = 0;
    uStack_118._4_4_ = (int *)0x0;
    piStack_110 = (int *)0x0;
    piStack_10c = (int *)0x0;
    appppppuStack_13c[5] = (undefined4 ******)0x0;
    uStack_124 = 0;
    uStack_120 = 0;
    uStack_11f = 0;
    bStack_11d = 0;
    uStack_11c = 0;
  }
  else {
    unnamed_function_12057(appppppuStack_13c + 5,param1);
  }
  unnamed_function_240(param1 + 0x108,appppppuStack_13c + 5);
  uVar8 = auStack_108._4_4_;
  if (((int *)auStack_108._4_4_ != (int *)0x0) &&
     (iVar21 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar21 + -1,
     iVar21 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,auStack_108._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar21 = *(int *)(uVar8 + 8);
    if ((iVar21 == 0) || (*(int *)(uVar8 + 8) = iVar21 + -1, iVar21 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar23 = piStack_10c;
  if ((piStack_10c != (int *)0x0) &&
     (iVar21 = piStack_10c[1], piStack_10c[1] = iVar21 + -1, iVar21 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_10c);
    (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar21 = piVar23[2];
    if ((iVar21 == 0) || (piVar23[2] = iVar21 + -1, iVar21 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar23 = uStack_118._4_4_;
  if ((uStack_118._4_4_ != (int *)0x0) &&
     (iVar21 = uStack_118._4_4_[1], uStack_118._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,uStack_118._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_118._4_4_ + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar21 = piVar23[2];
    if ((iVar21 == 0) || (piVar23[2] = iVar21 + -1, iVar21 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uStack_100;
  _auStack_108 = auVar3 << 0x40;
  uStack_118._0_4_ = 0;
  uStack_118._4_4_ = (int *)0x0;
  piStack_110 = (int *)0x0;
  piStack_10c = (int *)0x0;
  appppppuStack_13c[5] = (undefined4 ******)0x0;
  uStack_124 = 0;
  uStack_120 = 0;
  uStack_11f = 0;
  bStack_11d = 0;
  uStack_11c = 0;
  iVar21 = param1 + 0xb8;
  unnamed_function_240(iVar21,appppppuStack_13c + 5);
  uVar8 = auStack_108._4_4_;
  if (((int *)auStack_108._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,auStack_108._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = *(int *)(uVar8 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar23 = piStack_10c;
  if ((piStack_10c != (int *)0x0) &&
     (iVar7 = piStack_10c[1], piStack_10c[1] = iVar7 + -1, iVar7 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_10c);
    (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = piVar23[2];
    if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar23 = uStack_118._4_4_;
  if ((uStack_118._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_118._4_4_[1], uStack_118._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,uStack_118._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_118._4_4_ + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = piVar23[2];
    if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uStack_100;
  _auStack_108 = auVar4 << 0x40;
  uStack_118._0_4_ = 0;
  uStack_118._4_4_ = (int *)0x0;
  piStack_110 = (int *)0x0;
  piStack_10c = (int *)0x0;
  appppppuStack_13c[5] = (undefined4 ******)0x0;
  uStack_124 = 0;
  uStack_120 = 0;
  uStack_11f = 0;
  bStack_11d = '\0';
  uStack_11c = 0;
  unnamed_function_240(param1 + 0xe0,appppppuStack_13c + 5);
  uVar8 = auStack_108._4_4_;
  if (((int *)auStack_108._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,auStack_108._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = *(int *)(uVar8 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar23 = piStack_10c;
  if ((piStack_10c != (int *)0x0) &&
     (iVar7 = piStack_10c[1], piStack_10c[1] = iVar7 + -1, iVar7 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_10c);
    (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = piVar23[2];
    if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar23 = uStack_118._4_4_;
  if ((uStack_118._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_118._4_4_[1], uStack_118._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,uStack_118._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_118._4_4_ + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = piVar23[2];
    if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if (*(char *)(param1 + 0x177) < '\0') {
    **(undefined1 **)(param1 + 0x16c) = 0;
    *(undefined4 *)(param1 + 0x170) = 0;
  }
  else {
    *(undefined1 *)(param1 + 0x177) = 0;
    *(undefined1 *)(param1 + 0x16c) = 0;
  }
  if (*(char *)(param1 + 0x183) < '\0') {
    **(undefined1 **)(param1 + 0x178) = 0;
    *(undefined4 *)(param1 + 0x17c) = 0;
  }
  else {
    *(undefined1 *)(param1 + 0x183) = 0;
    *(undefined1 *)(param1 + 0x178) = 0;
  }
  iVar7 = unnamed_function_5754(param2);
  if (iVar7 == 0) {
    if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x25c) != 0)) {
      ppppppuVar15 = appppppuStack_13c + 5;
      unnamed_function_12057(ppppppuVar15,param1);
      iVar7 = unnamed_function_5754(ppppppuVar15);
      if (iVar7 == 0) {
        unnamed_function_12058(&uStack_30);
        iVar7 = unnamed_function_7011(&uStack_30);
        if (iVar7 != 0) {
          iVar7 = unnamed_function_7011(&uStack_30);
          uVar8 = unnamed_function_7012(&uStack_30,iVar7 + -1);
          unnamed_function_241(iVar21,uVar8);
        }
        piVar23 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = piVar23[2];
          if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(in_register_20000004,piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar23 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = piVar23[2];
          if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(in_register_20000004,piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar23 = piStack_1c;
        if ((piStack_1c != (int *)0x0) &&
           (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = piVar23[2];
          if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(in_register_20000004,piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
      }
      else {
        unnamed_function_241(param1 + 0x108,ppppppuVar15);
        unnamed_function_241(iVar21,ppppppuVar15);
      }
      uVar8 = auStack_108._4_4_;
      if (((int *)auStack_108._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,auStack_108._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar7 = *(int *)(uVar8 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar23 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar7 = piStack_10c[1], piStack_10c[1] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_10c);
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar7 = piVar23[2];
        if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar23 = uStack_118._4_4_;
      if ((uStack_118._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_118._4_4_[1], uStack_118._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,uStack_118._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_118._4_4_ + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar7 = piVar23[2];
        if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
    }
  }
  else {
    unnamed_function_241(iVar21,param2);
  }
  *(undefined1 *)(param1 + 0x1dc) = 0;
  if (*(char *)(param1 + 0x1eb) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1e0));
  }
  *(undefined4 *)(param1 + 0x1e8) = 0;
  *(undefined8 *)(param1 + 0x1e0) = 0;
  if (*(char *)(param1 + 0x1f7) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1ec));
  }
  *(undefined4 *)(param1 + 500) = 0;
  *(undefined8 *)(param1 + 0x1ec) = 0;
  *(undefined4 *)(param1 + 0xb0) = 0;
  *(undefined4 *)(param1 + 0x9c) = 0;
  *(undefined1 *)(param1 + 0x97) = 0;
  if (*(char *)(param1 + 0x1a7) < '\0') {
    **(undefined1 **)(param1 + 0x19c) = 0;
    *(undefined4 *)(param1 + 0x1a0) = 0;
  }
  else {
    *(undefined1 *)(param1 + 0x1a7) = 0;
    *(undefined1 *)(param1 + 0x19c) = 0;
  }
  iVar7 = unnamed_function_5754(iVar21);
  if (iVar7 == 0) {
    uStack_120 = 0;
    uStack_11f = 0;
    bStack_11d = '\0';
    appppppuStack_13c[5] = (undefined4 ******)0x0;
    uStack_124 = 0;
  }
  else {
    uStack_274 = 4;
    uStack_278 = 0x1439bf;
    uStack_2e8 = 0x4001439bf;
    pcVar10 = (char *)unnamed_function_7014(iVar21,&uStack_2e8);
    if (*pcVar10 == '\0') {
      uStack_120 = 0;
      uStack_11f = 0;
      bStack_11d = '\0';
      appppppuStack_13c[5] = (undefined4 ******)0x0;
      uStack_124 = 0;
    }
    else {
      unnamed_function_5761(appppppuStack_13c + 5,pcVar10);
    }
  }
  if (*(char *)(param1 + 399) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x184));
  }
  *(uint *)(param1 + 0x18c) = CONCAT13(bStack_11d,CONCAT21(uStack_11f,uStack_120));
  *(ulonglong *)(param1 + 0x184) = CONCAT44(uStack_124,appppppuStack_13c[5]);
  if (*(char *)(param1 + 0x19b) < '\0') {
    **(undefined1 **)(param1 + 400) = 0;
    *(undefined4 *)(param1 + 0x194) = 0;
  }
  else {
    *(undefined1 *)(param1 + 0x19b) = 0;
    *(undefined1 *)(param1 + 400) = 0;
  }
  if (*(char *)(param1 + 0x1b3) < '\0') {
    *(undefined4 *)(param1 + 0x1ac) = 1;
    puVar22 = *(undefined2 **)(param1 + 0x1a8);
  }
  else {
    *(undefined1 *)(param1 + 0x1b3) = 1;
    puVar22 = (undefined2 *)(param1 + 0x1a8);
  }
  *puVar22 = 0x20;
  if (*(char *)(param1 + 0x1bf) < '\0') {
    **(undefined1 **)(param1 + 0x1b4) = 0;
    *(undefined4 *)(param1 + 0x1b8) = 0;
  }
  else {
    *(undefined1 *)(param1 + 0x1bf) = 0;
    *(undefined1 *)(param1 + 0x1b4) = 0;
  }
  iVar7 = unnamed_function_5754(iVar21);
  if (((iVar7 != 0) &&
      (uStack_118 = (double)CONCAT44(uStack_118._4_4_,(undefined4)uStack_118), iRam001f541c != 0))
     && (uStack_118 = (double)CONCAT44(uStack_118._4_4_,(undefined4)uStack_118),
        *(int *)(iRam001f541c + 0x25c) != 0)) {
    uStack_27c = 1;
    uStack_280 = 0x133f4f;
    uStack_2f0 = 0x100133f4f;
    uVar8 = unnamed_function_7014(iVar21,&uStack_2f0);
    unnamed_function_5761(&uStack_30,uVar8);
    iVar7 = (uStack_28 & 0x7fffffff) - 1;
    sVar31 = (short)((ulonglong)uStack_30 >> 0x30);
    cVar29 = (char)((ulonglong)uStack_30 >> 0x28);
    cVar27 = (char)((ulonglong)uStack_30 >> 0x20);
    if (-1 < (int)uStack_28) {
      iVar7 = 10;
      cVar29 = uStack_28._3_1_ >> 7;
      sVar31 = (short)(uStack_28._3_1_ >> 7);
      cVar27 = uStack_28._3_1_;
    }
    if (iVar7 == CONCAT22(sVar31,CONCAT11(cVar29,cVar27))) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_30,iVar7,1,iVar7,iVar7,0,1,0x165db0);
    }
    else {
      puVar14 = (undefined8 *)uStack_30;
      if (-1 < (int)uStack_28) {
        puVar14 = &uStack_30;
      }
      *(undefined1 *)((int)puVar14 + CONCAT22(sVar31,CONCAT11(cVar29,cVar27))) = 0x3a;
      iVar7 = CONCAT22(sVar31,CONCAT11(cVar29,cVar27)) + 1;
      if ((int)uStack_28 < 0) {
        uStack_30 = CONCAT44(iVar7,(undefined8 *)uStack_30);
      }
      else {
        uStack_28 = CONCAT13((char)iVar7,(undefined3)uStack_28) & 0x7fffffff;
      }
      *(undefined1 *)(iVar7 + (int)puVar14) = 0;
    }
    uStack_120 = (undefined1)uStack_28;
    uStack_11f = (undefined2)(uStack_28 >> 8);
    bStack_11d = (byte)(uStack_28 >> 0x18);
    appppppuStack_13c[5] = (undefined4 ******)uStack_30;
    uStack_124 = (uint)((ulonglong)uStack_30 >> 0x20);
    uStack_30 = 0;
    uStack_28 = 0;
    export::_ZNSt3__29to_stringEi(&pppppppuStack_60,*(undefined4 *)(param1 + 0xa0));
    pppppppuVar18 = pppppppuStack_60;
    if (-1 < cStack_55) {
      pppppppuVar18 = &pppppppuStack_60;
    }
    if (-1 < cStack_55) {
      uStack_5c = CONCAT22(cStack_55 >> 7,(short)cStack_55);
    }
    iVar7 = (CONCAT13(bStack_11d,CONCAT21(uStack_11f,uStack_120)) & 0x7fffffff) - 1;
    uVar28 = (undefined1)iVar7;
    uVar30 = (undefined1)((uint)iVar7 >> 8);
    uVar32 = (undefined2)((uint)iVar7 >> 0x10);
    iVar7 = (int)(char)bStack_11d;
    if (-1 < iVar7) {
      uVar28 = 10;
      uVar30 = 0;
      uVar32 = 0;
    }
    uVar24 = uStack_124;
    if (-1 < iVar7) {
      uVar24 = iVar7;
    }
    if (CONCAT22(uVar32,CONCAT11(uVar30,uVar28)) - uVar24 < uStack_5c) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (appppppuStack_13c + 5,CONCAT22(uVar32,CONCAT11(uVar30,uVar28)),
                 (uStack_5c + uVar24) - CONCAT22(uVar32,CONCAT11(uVar30,uVar28)),uVar24,uVar24,0,
                 uStack_5c,pppppppuVar18);
    }
    else if (uStack_5c != 0) {
      ppppppuVar15 = appppppuStack_13c[5];
      if (-1 < iVar7) {
        ppppppuVar15 = appppppuStack_13c + 5;
      }
      if (uStack_5c != 0) {
        memory_copy(0,0,uStack_5c,pppppppuVar18,uVar24 + (int)ppppppuVar15);
      }
      iVar7 = uStack_5c + uVar24;
      uVar24 = iVar7;
      if (-1 < (char)bStack_11d) {
        bStack_11d = (byte)iVar7 & 0x7f;
        uVar24 = uStack_124;
      }
      uStack_124 = uVar24;
      *(undefined1 *)(iVar7 + (int)ppppppuVar15) = 0;
    }
    uVar24 = uStack_124;
    ppppppuVar15 = appppppuStack_13c[5];
    appppppuStack_13c[5] = (undefined4 ******)0x0;
    uStack_124 = 0;
    uVar8 = CONCAT13(bStack_11d,CONCAT21(uStack_11f,uStack_120));
    uStack_120 = 0;
    uStack_11f = 0;
    bStack_11d = '\0';
    if (*(char *)(param1 + 0x1bf) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x1b4));
    }
    *(undefined4 *)(param1 + 0x1bc) = uVar8;
    *(uint *)(param1 + 0x1b8) = uVar24;
    *(undefined4 *******)(param1 + 0x1b4) = ppppppuVar15;
    if (cStack_55 < '\0') {
      unnamed_function_14769(pppppppuStack_60);
    }
    if ((char)bStack_11d < '\0') {
      unnamed_function_14769(appppppuStack_13c[5]);
    }
    if ((int)uStack_28 < 0) {
      unnamed_function_14769((undefined8 *)uStack_30);
    }
    if (cRam001f4130 == '\0') {
      unnamed_function_1584(0x1f4108);
      unnamed_function_14685(0x3148);
      cRam001f4130 = '\x01';
    }
    if (iRam001f541c == 0) {
      iVar7 = 0x1f4108;
    }
    else {
      iVar7 = *(int *)(iRam001f541c + 0x25c) + 8;
      if (*(int *)(iRam001f541c + 0x25c) == 0) {
        iVar7 = 0x1f4108;
      }
    }
    puVar14 = (undefined8 *)(param1 + 0x1b4);
    uStack_284 = 6;
    uStack_288 = 0x13bd70;
    uStack_2f8 = 0x60013bd70;
    uVar8 = unnamed_function_7014(iVar7,&uStack_2f8);
    iVar7 = unnamed_function_5754(uVar8);
    if (iVar7 != 0) {
      uStack_28c = 1;
      uStack_290 = 0x133f4f;
      uStack_300 = 0x100133f4f;
      uVar11 = unnamed_function_7014(uVar8,&uStack_300);
      uStack_294 = 1;
      uStack_298 = 0x133f4f;
      uStack_308 = 0x100133f4f;
      uVar17 = unnamed_function_7014(iVar21,&uStack_308);
      iVar7 = unnamed_function_5759(uVar11,uVar17);
      if (iVar7 != 0) {
        uStack_29c = 4;
        uStack_2a0 = 0x145107;
        uStack_310 = 0x400145107;
        pcVar10 = (char *)unnamed_function_7014(uVar8,&uStack_310);
        if (*pcVar10 == '\x02') {
          uStack_2a4 = 4;
          uStack_2a8 = 0x145107;
          uStack_318 = 0x400145107;
          pcVar10 = (char *)unnamed_function_7014(uVar8,&uStack_318);
          dVar19 = *(double *)(pcVar10 + 8);
          if (1 < (byte)(*pcVar10 - 1U)) {
            dVar19 = 0.0;
          }
          if (dVar19 == (double)*(int *)(param1 + 0xa0)) {
            unnamed_function_12059(param1,uVar8);
            export::
            _ZNSt3__2plIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_12basic_stringIT_T0_T1_EEPKS6_RKS9_
                      (appppppuStack_13c + 5,0x165c1d,puVar14);
            if (*(char *)(param1 + 0x1bf) < '\0') {
              unnamed_function_14769(*(undefined4 *)(param1 + 0x1b4));
            }
            *(uint *)(param1 + 0x1bc) = CONCAT13(bStack_11d,CONCAT21(uStack_11f,uStack_120));
            *puVar14 = CONCAT44(uStack_124,appppppuStack_13c[5]);
            uStack_118 = (double)CONCAT44(uStack_118._4_4_,(undefined4)uStack_118);
            goto code_r0x80d80f58;
          }
        }
      }
    }
    uStack_2b4 = 1;
    uStack_2b8 = 0x133f4f;
    uStack_320 = 0x100133f4f;
    uVar8 = unnamed_function_7014(iVar21,&uStack_320);
    iVar7 = unnamed_function_5749(uVar8);
    if (iVar7 == 0) {
      dVar19 = unnamed_function_5753(uVar8);
    }
    else {
      lVar20 = unnamed_function_5751(uVar8);
      dVar19 = (double)lVar20;
    }
    iVar7 = unnamed_function_5280(dVar19);
    uStack_2ac = 2;
    piStack_110 = (int *)0x0;
    piStack_10c = (int *)0x0;
    uStack_120 = 2;
    appppppuStack_13c[5] = (undefined4 ******)0x133f4f;
    _auStack_108 = ZEXT216(0);
    uStack_f8 = 0x145107;
    uStack_e0 = 0;
    auStack_f0[0] = 2;
    _auStack_d8 = ZEXT216(0);
    uStack_118 = (double)iVar7;
    ppppppuStack_2b0 = appppppuStack_13c + 5;
    uStack_328 = CONCAT44(2,ppppppuStack_2b0);
    auStack_f0._8_8_ = (double)*(int *)(param1 + 0xa0);
    in_register_20000004 = (undefined4)((ulonglong)dVar19 >> 0x20);
    unnamed_function_5756(&uStack_30,&uStack_328);
    unnamed_function_12060(0x13bd70,&uStack_30);
    piVar23 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0))
    {
      uVar6 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = piVar23[2];
      if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar23 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = piVar23[2];
      if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar23 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = piVar23[2];
      if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar23 = piStack_cc;
    if ((piStack_cc != (int *)0x0) &&
       (iVar7 = piStack_cc[1], piStack_cc[1] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_cc);
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = piVar23[2];
      if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    uVar8 = auStack_d8._4_4_;
    if (((int *)auStack_d8._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_d8._4_4_ + 4), *(int *)(auStack_d8._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,auStack_d8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._4_4_ + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = *(int *)(uVar8 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,uVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar23 = uStack_e0._4_4_;
    if ((uStack_e0._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,uStack_e0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = piVar23[2];
      if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar23 = uStack_100._4_4_;
    if ((uStack_100._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,uStack_100._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = piVar23[2];
      if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    uVar8 = auStack_108._4_4_;
    if (((int *)auStack_108._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,auStack_108._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = *(int *)(uVar8 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,uVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar23 = piStack_10c;
    if ((piStack_10c != (int *)0x0) &&
       (iVar7 = piStack_10c[1], piStack_10c[1] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_10c);
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = piVar23[2];
      if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    if (cRam001f4130 == '\0') {
      unnamed_function_1584(0x1f4108);
      unnamed_function_14685(0x3148);
      cRam001f4130 = '\x01';
    }
    if (iRam001f541c == 0) {
      iVar7 = 0x1f4108;
    }
    else {
      iVar7 = *(int *)(iRam001f541c + 0x25c) + 8;
      if (*(int *)(iRam001f541c + 0x25c) == 0) {
        iVar7 = 0x1f4108;
      }
    }
    uStack_2bc = 6;
    uStack_2c0 = 0x13bd70;
    uStack_330 = 0x60013bd70;
    uVar8 = unnamed_function_7014(iVar7,&uStack_330);
    iVar7 = unnamed_function_5754(uVar8);
    if (iVar7 != 0) {
      uStack_2c4 = 1;
      uStack_2c8 = 0x133f4f;
      uStack_338 = 0x100133f4f;
      uVar11 = unnamed_function_7014(uVar8,&uStack_338);
      uStack_2cc = 1;
      uStack_2d0 = 0x133f4f;
      uStack_340 = 0x100133f4f;
      uVar17 = unnamed_function_7014(iVar21,&uStack_340);
      iVar7 = unnamed_function_5759(uVar11,uVar17);
      if (iVar7 != 0) {
        uStack_2d4 = 4;
        uStack_2d8 = 0x145107;
        uStack_348 = 0x400145107;
        pcVar10 = (char *)unnamed_function_7014(uVar8,&uStack_348);
        if (*pcVar10 == '\x02') {
          uStack_2dc = 4;
          uStack_2e0 = 0x145107;
          uStack_350 = 0x400145107;
          pcVar10 = (char *)unnamed_function_7014(uVar8,&uStack_350);
          dVar19 = *(double *)(pcVar10 + 8);
          if (1 < (byte)(*pcVar10 - 1U)) {
            dVar19 = 0.0;
          }
          if (dVar19 == (double)*(int *)(param1 + 0xa0)) {
            unnamed_function_12059(param1,uVar8);
            export::
            _ZNSt3__2plIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_12basic_stringIT_T0_T1_EEPKS6_RKS9_
                      (appppppuStack_13c + 5,0x165c1d,puVar14);
            if (*(char *)(param1 + 0x1bf) < '\0') {
              unnamed_function_14769(*(undefined4 *)(param1 + 0x1b4));
            }
            *(uint *)(param1 + 0x1bc) = CONCAT13(bStack_11d,CONCAT21(uStack_11f,uStack_120));
            *puVar14 = CONCAT44(uStack_124,appppppuStack_13c[5]);
          }
        }
      }
    }
  }
code_r0x80d80f58:
  iVar7 = unnamed_function_5754(iVar21);
  if (iVar7 != 0) {
    uStack_4 = 4;
    uStack_8 = 0x139170;
    uStack_358 = 0x400139170;
    uVar8 = unnamed_function_7014(iVar21,&uStack_358);
    dVar19 = unnamed_function_5753(uVar8);
    if (0.0 < dVar19) {
      uStack_34 = 4;
      uStack_38 = 0x139170;
      uStack_360 = 0x400139170;
      uVar8 = unnamed_function_7014(iVar21,&uStack_360);
      unnamed_function_4948(&uStack_30,uVar8);
      iVar7 = unnamed_function_5754(&uStack_30);
      if (iVar7 == 0) {
        *(undefined1 *)(param1 + 0x96) = 0;
      }
      else {
        appppppuStack_13c[4] = (undefined4 ******)0x4;
        appppppuStack_13c[3] = (undefined4 ******)0x139170;
        uVar8 = *(undefined4 *)(param1 + 0x210);
        uStack_368 = 0x400139170;
        pauVar9 = (undefined1 (*) [16])unnamed_function_7014(iVar21,&uStack_368);
        appppppuStack_13c[5] = (undefined4 ******)0x146670;
        auVar33 = *pauVar9;
        uStack_120 = auVar33[0];
        uStack_11f = auVar33._1_2_;
        bStack_11d = auVar33[3];
        uStack_11c = auVar33._4_4_;
        uStack_118._0_4_ = auVar33._8_4_;
        uStack_118._4_4_ = auVar33._12_4_;
        piStack_110 = *(int **)pauVar9[1];
        piStack_10c = *(int **)(pauVar9[1] + 4);
        if (piStack_10c != (int *)0x0) {
          *(int *)((int)piStack_10c + 4) = *(int *)((int)piStack_10c + 4) + 1;
        }
        iVar21 = *(int *)(pauVar9[1] + 0xc);
        auStack_108 = *(undefined1 (*) [8])(pauVar9[1] + 8);
        if (iVar21 != 0) {
          *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
        }
        uStack_100._0_4_ = *(undefined4 *)pauVar9[2];
        uStack_100._4_4_ = *(int **)(pauVar9[2] + 4);
        if (uStack_100._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_100._4_4_ + 4) = *(int *)((int)uStack_100._4_4_ + 4) + 1;
        }
        appppppuStack_13c[2] = (undefined4 ******)0x6;
        appppppuStack_13c[1] = (undefined4 ******)0x1380a3;
        uStack_370 = 0x6001380a3;
        pauVar9 = (undefined1 (*) [16])unnamed_function_7014(&uStack_30,&uStack_370);
        uStack_f8 = 0x1380a3;
        auStack_f0 = *pauVar9;
        iVar21 = *(int *)(pauVar9[1] + 4);
        uStack_e0 = *(undefined8 *)pauVar9[1];
        if (iVar21 != 0) {
          *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
        }
        iVar21 = *(int *)(pauVar9[1] + 0xc);
        auStack_d8 = *(undefined1 (*) [8])(pauVar9[1] + 8);
        if (iVar21 != 0) {
          *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
        }
        uStack_d0 = *(undefined4 *)pauVar9[2];
        piStack_cc = *(int **)(pauVar9[2] + 4);
        if (piStack_cc != (int *)0x0) {
          *(int *)((int)piStack_cc + 4) = *(int *)((int)piStack_cc + 4) + 1;
        }
        appppppuStack_13c[0] = (undefined4 ******)0x5;
        uStack_140 = 0x143d1f;
        uStack_378 = 0x500143d1f;
        pauVar9 = (undefined1 (*) [16])unnamed_function_7014(&uStack_30,&uStack_378);
        uStack_c8 = 0x143d1f;
        auStack_c0 = *pauVar9;
        iStack_ac = *(int *)(pauVar9[1] + 4);
        uStack_b0 = *(undefined4 *)pauVar9[1];
        if (iStack_ac != 0) {
          *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
        }
        uStack_a8 = *(undefined4 *)(pauVar9[1] + 8);
        iStack_a4 = *(int *)(pauVar9[1] + 0xc);
        if (iStack_a4 != 0) {
          *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
        }
        uStack_a0 = *(undefined4 *)pauVar9[2];
        iStack_9c = *(int *)(pauVar9[2] + 4);
        if (iStack_9c != 0) {
          *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
        }
        uStack_144 = 4;
        uStack_148 = 0x13d5b4;
        uStack_380 = 0x40013d5b4;
        pauVar9 = (undefined1 (*) [16])unnamed_function_7014(&uStack_30,&uStack_380);
        uStack_98 = 0x13d5b4;
        auStack_90 = *pauVar9;
        iStack_7c = *(int *)(pauVar9[1] + 4);
        uStack_80 = *(undefined4 *)pauVar9[1];
        if (iStack_7c != 0) {
          *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
        }
        uStack_78 = *(undefined4 *)(pauVar9[1] + 8);
        iStack_74 = *(int *)(pauVar9[1] + 0xc);
        if (iStack_74 != 0) {
          *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
        }
        uStack_70 = *(undefined4 *)pauVar9[2];
        iStack_6c = *(int *)(pauVar9[2] + 4);
        if (iStack_6c != 0) {
          *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
        }
        uStack_64 = 4;
        ppppppuStack_68 = appppppuStack_13c + 5;
        uStack_388 = CONCAT44(4,ppppppuStack_68);
        unnamed_function_5756(&pppppppuStack_60,&uStack_388);
        uVar6 = CONCAT44(in_register_20000004,uVar8);
        unnamed_function_12213(uVar8,0,&pppppppuStack_60);
        piVar23 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar21 = piStack_3c[1], piStack_3c[1] = iVar21 + -1, iVar21 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar6);
          iVar21 = piVar23[2];
          if ((iVar21 == 0) || (piVar23[2] = iVar21 + -1, iVar21 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
          }
        }
        piVar23 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar21 = piStack_44[1], piStack_44[1] = iVar21 + -1, iVar21 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar6);
          iVar21 = piVar23[2];
          if ((iVar21 == 0) || (piVar23[2] = iVar21 + -1, iVar21 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
          }
        }
        piVar23 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar21 = piStack_4c[1], piStack_4c[1] = iVar21 + -1, iVar21 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar6);
          iVar21 = piVar23[2];
          if ((iVar21 == 0) || (piVar23[2] = iVar21 + -1, iVar21 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
          }
        }
        iVar21 = 0xc0;
        do {
          piVar23 = *(int **)((int)appppppuStack_13c + iVar21 + 0x10);
          if ((piVar23 != (int *)0x0) && (iVar7 = piVar23[1], piVar23[1] = iVar7 + -1, iVar7 == 0))
          {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar6);
            iVar7 = piVar23[2];
            if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
              uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar23);
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            }
          }
          piVar23 = *(int **)((int)appppppuStack_13c + iVar21 + 8);
          if ((piVar23 != (int *)0x0) && (iVar7 = piVar23[1], piVar23[1] = iVar7 + -1, iVar7 == 0))
          {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar6);
            iVar7 = piVar23[2];
            if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
              uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar23);
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            }
          }
          piVar23 = *(int **)((int)appppppuStack_13c + iVar21);
          if ((piVar23 != (int *)0x0) && (iVar7 = piVar23[1], piVar23[1] = iVar7 + -1, iVar7 == 0))
          {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar6);
            iVar7 = piVar23[2];
            if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
              uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar23);
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            }
          }
          auVar33 = auStack_1b8;
          iVar21 = iVar21 + -0x30;
        } while (iVar21 != 0);
        *(undefined1 *)(param1 + 0x96) = 1;
        uStack_154 = 4;
        uStack_158 = 0x1439bf;
        auStack_1b8[8] = 0;
        auStack_1b8._0_8_ = 0x656d614e6f6e616e;
        auVar3 = auStack_1b8;
        auStack_1b8._12_4_ = auVar33._12_4_;
        auStack_1b8._0_11_ = auVar3._0_11_;
        auStack_1b8[0xb] = 8;
        uStack_390 = 0x4001439bf;
        iVar21 = param1 + 0x58;
        uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
        pcVar10 = (char *)unnamed_function_7014(&uStack_30,&uStack_390);
        if (*pcVar10 == '\0') {
          iVar7 = 0;
          iVar13 = 0;
          iVar16 = 0;
        }
        else {
          unnamed_function_5761(&uStack_220,pcVar10);
          iVar7 = iStack_218;
          iVar13 = (int)uStack_220;
          iVar16 = uStack_220._4_4_;
        }
        uStack_220 = 0;
        appppppuStack_13c[5] = (undefined4 ******)0x130738;
        iStack_218 = 0;
        uStack_118._0_4_ = 0;
        uStack_118._4_4_ = (int *)0x0;
        uStack_120 = 3;
        piStack_10c = (int *)export::_Znwm(0x18);
        piStack_10c[5] = iVar7;
        piStack_10c[4] = iVar16;
        piStack_10c[3] = iVar13;
        *piStack_10c = 0x174328;
        piStack_10c[1] = 0;
        piStack_10c[2] = 0;
        uStack_14c = 1;
        _auStack_108 = ZEXT216(0);
        piStack_110 = piStack_10c + 3;
        ppppppuStack_150 = appppppuStack_13c + 5;
        uStack_398 = CONCAT44(1,ppppppuStack_150);
        unnamed_function_5756(&pppppppuStack_60,&uStack_398);
        unnamed_function_12909(iVar21,auStack_1b8,&pppppppuStack_60);
        piVar23 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = piVar23[2];
          if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(uVar8,piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar23 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = piVar23[2];
          if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(uVar8,piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar23 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = piVar23[2];
          if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(uVar8,piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar23 = uStack_100._4_4_;
        if ((uStack_100._4_4_ != (int *)0x0) &&
           (iVar7 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,uStack_100._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = piVar23[2];
          if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(uVar8,piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        uVar11 = auStack_108._4_4_;
        if (((int *)auStack_108._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,auStack_108._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = *(int *)(uVar11 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar11 + 8) = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(uVar8,uVar11);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar23 = piStack_10c;
        if ((piStack_10c != (int *)0x0) &&
           (iVar7 = piStack_10c[1], piStack_10c[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,piStack_10c);
          (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = piVar23[2];
          if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(uVar8,piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        if (iStack_218 < 0) {
          unnamed_function_14769((int)uStack_220);
        }
        if (auStack_1b8[0xb] < '\0') {
          unnamed_function_14769(auStack_1b8._0_4_);
        }
        uStack_164 = 4;
        uStack_168 = 0x142bfb;
        auStack_1b8._10_2_ = 0xa00;
        auStack_1b8._8_2_ = uRam0014806b;
        auStack_1b8._0_8_ = uRam00148063;
        uStack_3a0 = 0x400142bfb;
        iVar13 = 0;
        iVar7 = 0;
        iVar16 = 0;
        uVar11 = unnamed_function_7014(&uStack_30,&uStack_3a0);
        iVar12 = unnamed_function_5754(uVar11);
        if (iVar12 != 0) {
          uStack_16c = 4;
          uStack_170 = 0x142bfb;
          uStack_3a8 = 0x400142bfb;
          uVar11 = unnamed_function_7014(&uStack_30,&uStack_3a8);
          unnamed_function_5761(&uStack_220,uVar11);
          iVar7 = uStack_220._4_4_;
          iVar13 = iStack_218;
          iVar16 = (int)uStack_220;
        }
        uStack_220 = 0;
        appppppuStack_13c[5] = (undefined4 ******)0x130738;
        iStack_218 = 0;
        uStack_118._0_4_ = 0;
        uStack_118._4_4_ = (int *)0x0;
        uStack_120 = 3;
        piStack_10c = (int *)export::_Znwm(0x18);
        piStack_10c[5] = iVar13;
        piStack_10c[4] = iVar7;
        piStack_10c[3] = iVar16;
        *piStack_10c = 0x174328;
        piStack_10c[1] = 0;
        piStack_10c[2] = 0;
        uStack_15c = 1;
        _auStack_108 = ZEXT216(0);
        piStack_110 = piStack_10c + 3;
        ppppppuStack_160 = appppppuStack_13c + 5;
        uStack_3b0 = CONCAT44(1,ppppppuStack_160);
        unnamed_function_5756(&pppppppuStack_60,&uStack_3b0);
        unnamed_function_12909(iVar21,auStack_1b8,&pppppppuStack_60);
        piVar23 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = piVar23[2];
          if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(uVar8,piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar23 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = piVar23[2];
          if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(uVar8,piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar23 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = piVar23[2];
          if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(uVar8,piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar23 = uStack_100._4_4_;
        if ((uStack_100._4_4_ != (int *)0x0) &&
           (iVar7 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,uStack_100._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = piVar23[2];
          if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(uVar8,piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        uVar11 = auStack_108._4_4_;
        if (((int *)auStack_108._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,auStack_108._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = *(int *)(uVar11 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar11 + 8) = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(uVar8,uVar11);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar23 = piStack_10c;
        if ((piStack_10c != (int *)0x0) &&
           (iVar7 = piStack_10c[1], piStack_10c[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44(uVar8,piStack_10c);
          (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar6);
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = piVar23[2];
          if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44(uVar8,piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        if (iStack_218 < 0) {
          unnamed_function_14769((int)uStack_220);
        }
        if (auStack_1b8[0xb] < '\0') {
          unnamed_function_14769(auStack_1b8._0_4_);
        }
        auVar33 = auStack_1b8;
        uStack_17c = 4;
        uStack_180 = 0x147b59;
        auStack_1b8[8] = 0;
        auStack_1b8._0_8_ = 0x637365446f6e616e;
        auVar3 = auStack_1b8;
        auStack_1b8._12_4_ = auVar33._12_4_;
        auStack_1b8._0_11_ = auVar3._0_11_;
        auStack_1b8[0xb] = 8;
        uStack_3b8 = 0x400147b59;
        iVar13 = 0;
        iVar7 = 0;
        iVar16 = 0;
        uVar11 = unnamed_function_7014(&uStack_30,&uStack_3b8);
        iVar12 = unnamed_function_5754(uVar11);
        if (iVar12 != 0) {
          uStack_184 = 4;
          uStack_188 = 0x147b59;
          uStack_3c0 = 0x400147b59;
          uVar11 = unnamed_function_7014(&uStack_30,&uStack_3c0);
          unnamed_function_5761(&uStack_220,uVar11);
          iVar7 = uStack_220._4_4_;
          iVar13 = iStack_218;
          iVar16 = (int)uStack_220;
        }
        uStack_220 = 0;
        appppppuStack_13c[5] = (undefined4 ******)0x130738;
        iStack_218 = 0;
        uStack_118._0_4_ = 0;
        uStack_118._4_4_ = (int *)0x0;
        uStack_120 = 3;
        piStack_10c = (int *)export::_Znwm(0x18);
        piStack_10c[5] = iVar13;
        piStack_10c[4] = iVar7;
        piStack_10c[3] = iVar16;
        *piStack_10c = 0x174328;
        piStack_10c[1] = 0;
        piStack_10c[2] = 0;
        uStack_174 = 1;
        _auStack_108 = ZEXT216(0);
        piStack_110 = piStack_10c + 3;
        ppppppuStack_178 = appppppuStack_13c + 5;
        uStack_3c8 = CONCAT44(1,ppppppuStack_178);
        unnamed_function_5756(&pppppppuStack_60,&uStack_3c8);
        uVar6 = CONCAT44(uVar8,iVar21);
        unnamed_function_12909(iVar21,auStack_1b8,&pppppppuStack_60);
        piVar23 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar6);
          iVar7 = piVar23[2];
          if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
          }
        }
        piVar23 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar6);
          iVar7 = piVar23[2];
          if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
          }
        }
        piVar23 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar6);
          iVar7 = piVar23[2];
          if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
          }
        }
        piVar23 = uStack_100._4_4_;
        if ((uStack_100._4_4_ != (int *)0x0) &&
           (iVar7 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),uStack_100._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uVar6);
          iVar7 = piVar23[2];
          if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
          }
        }
        uVar8 = auStack_108._4_4_;
        if (((int *)auStack_108._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),auStack_108._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(uVar6);
          iVar7 = *(int *)(uVar8 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar8 + 8) = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),uVar8);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar6);
          }
        }
        piVar23 = piStack_10c;
        if ((piStack_10c != (int *)0x0) &&
           (iVar7 = piStack_10c[1], piStack_10c[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_10c);
          (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar6);
          iVar7 = piVar23[2];
          if ((iVar7 == 0) || (piVar23[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar23);
            (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
          }
        }
        if (iStack_218 < 0) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),(int)uStack_220);
          unnamed_function_14769((int)uStack_220);
        }
        if (auStack_1b8[0xb] < '\0') {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),auStack_1b8._0_4_);
          unnamed_function_14769(auStack_1b8._0_4_);
        }
        iVar7 = 0;
        do {
          uStack_18c = 5;
          uStack_190 = 0x1358b1;
          uStack_3d0 = 0x5001358b1;
          uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
          uVar11 = unnamed_function_7014(&uStack_30,&uStack_3d0);
          uVar11 = unnamed_function_7012(uVar11,iVar7);
          unnamed_function_4950(&pppppppuStack_60,uVar11);
          iVar13 = unnamed_function_5754(&pppppppuStack_60);
          if (iVar13 == 0) {
            uStack_198 = 0;
            _auStack_1a8 = ZEXT216(0);
            auStack_1b8 = ZEXT216(0);
          }
          else {
            uStack_1bc = 7;
            uStack_1c0 = 0x147950;
            uStack_3d8 = 0x700147950;
            uVar11 = unnamed_function_7014(&pppppppuStack_60,&uStack_3d8);
            unnamed_function_4957(auStack_1b8,uVar11);
          }
          export::_ZNSt3__29to_stringEi(appppppuStack_13c + 5,iVar7);
          puVar14 = (undefined8 *)
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                              (appppppuStack_13c + 5,0,0x12f879,2);
          uStack_1d0 = *puVar14;
          *puVar14 = 0;
          uStack_1c8 = *(undefined4 *)(puVar14 + 1);
          *(undefined4 *)(puVar14 + 1) = 0;
          if ((char)bStack_11d < '\0') {
            unnamed_function_14769(appppppuStack_13c[5]);
          }
          iVar13 = CONCAT22(uStack_1c8._3_1_ >> 7,(short)uStack_1c8._3_1_);
          uVar24 = iVar13 + 5;
          if (0x7fffffee < uVar24) {
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          bVar2 = uVar24 < 0xb;
          cVar27 = (char)uVar24;
          if (bVar2) {
            ppppppuVar15 = appppppuStack_13c + 5;
            bStack_11d = cVar27;
          }
          else {
            ppppppuVar15 = (undefined4 ******)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
            iVar16 = (uVar24 & 0x7ffffff0) + 0x80000010;
            uStack_120 = (undefined1)iVar16;
            uStack_11f = (undefined2)((uint)iVar16 >> 8);
            bStack_11d = (byte)((uint)iVar16 >> 0x18);
            appppppuStack_13c[5] = ppppppuVar15;
            uStack_124 = uVar24;
          }
          bVar1 = iVar13 != 0;
          if (bVar1) {
            memory_copy(0,0,iVar13,&uStack_1d0,ppppppuVar15);
          }
          puVar25 = (undefined4 *)((int)ppppppuVar15 + iVar13);
          *(undefined1 *)((int)puVar25 + 5) = 0;
          *(undefined1 *)(puVar25 + 1) = uRam0013a0d7;
          *puVar25 = uRam0013a0d3;
          iVar16 = unnamed_function_5754(auStack_1b8);
          if (iVar16 == 0) {
            iStack_218 = 0;
            uStack_220 = 0;
          }
          else {
            uStack_1d4 = 4;
            uStack_1d8 = 0x13a0d4;
            uStack_3e0 = 0x40013a0d4;
            uVar8 = unnamed_function_7014(auStack_1b8,&uStack_3e0);
            uVar8 = unnamed_function_7012(uVar8,0);
            iVar12 = unnamed_function_5749(uVar8);
            if (iVar12 == 0) {
              dVar19 = unnamed_function_5753(uVar8);
            }
            else {
              lVar20 = unnamed_function_5751(uVar8);
              dVar19 = (double)lVar20;
            }
            uVar11 = unnamed_function_5280(dVar19);
            uStack_1dc = 4;
            uStack_1e0 = 0x13a0d4;
            uStack_3e8 = 0x40013a0d4;
            uVar8 = (undefined4)((ulonglong)dVar19 >> 0x20);
            uVar17 = unnamed_function_7014(auStack_1b8,&uStack_3e8);
            uVar17 = unnamed_function_7012(uVar17,1);
            dVar19 = unnamed_function_5753(uVar17);
            auStack_1ec[0] = auStack_1ec[0] & 0xffffff00;
            cStack_1e1 = '\0';
            unnamed_function_8287(&uStack_220,uVar11,dVar19,auStack_1ec);
          }
          unnamed_function_12039(param1,appppppuStack_13c + 5,&uStack_220);
          if (iStack_218 < 0) {
            unnamed_function_14769((int)uStack_220);
          }
          if ((iVar16 != 0) && (cStack_1e1 < '\0')) {
            unnamed_function_14769(auStack_1ec[0]);
          }
          if ((char)bStack_11d < '\0') {
            unnamed_function_14769(appppppuStack_13c[5]);
          }
          if (bVar2) {
            uStack_1f0 = CONCAT13(cVar27,(undefined3)uStack_1f0);
            pppppppuVar18 = &pppppppuStack_1f8;
          }
          else {
            pppppppuVar18 = (undefined4 *******)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
            uStack_1f0 = (uVar24 & 0x7ffffff0) + 0x80000010;
            pppppppuStack_1f8 = pppppppuVar18;
            uStack_1f4 = uVar24;
          }
          if (bVar1) {
            memory_copy(0,0,iVar13,&uStack_1d0,pppppppuVar18);
          }
          puVar25 = (undefined4 *)((int)pppppppuVar18 + iVar13);
          *(undefined1 *)(puVar25 + 1) = uRam001439c2;
          *puVar25 = uRam001439be;
          *(undefined1 *)((int)puVar25 + 5) = 0;
          iVar16 = unnamed_function_5754(&pppppppuStack_60);
          if (iVar16 == 0) {
            iVar16 = 0;
            iVar12 = 0;
            iVar26 = 0;
          }
          else {
            uStack_23c = 4;
            uStack_240 = 0x1439bf;
            uStack_3f0 = 0x4001439bf;
            pcVar10 = (char *)unnamed_function_7014(&pppppppuStack_60,&uStack_3f0);
            if (*pcVar10 == '\0') {
              iVar16 = 0;
              iVar12 = 0;
              iVar26 = 0;
            }
            else {
              unnamed_function_5761(&uStack_238,pcVar10);
              iVar16 = iStack_230;
              iVar12 = (int)uStack_238;
              iVar26 = uStack_238._4_4_;
            }
          }
          uStack_238 = 0;
          appppppuStack_13c[5] = (undefined4 ******)0x130738;
          iStack_230 = 0;
          uStack_118._0_4_ = 0;
          uStack_118._4_4_ = (int *)0x0;
          uStack_120 = 3;
          piStack_10c = (int *)export::_Znwm(0x18);
          piStack_10c[5] = iVar16;
          piStack_10c[4] = iVar26;
          piStack_10c[3] = iVar12;
          *piStack_10c = 0x174328;
          piStack_10c[1] = 0;
          piStack_10c[2] = 0;
          _auStack_108 = ZEXT216(0);
          uStack_224 = 1;
          piStack_110 = piStack_10c + 3;
          ppppppuStack_228 = appppppuStack_13c + 5;
          uStack_3f8 = CONCAT44(1,ppppppuStack_228);
          unnamed_function_5756(&uStack_220,&uStack_3f8);
          unnamed_function_12909(iVar21,&pppppppuStack_1f8,&uStack_220);
          piVar23 = piStack_1fc;
          if ((piStack_1fc != (int *)0x0) &&
             (iVar16 = piStack_1fc[1], piStack_1fc[1] = iVar16 + -1, iVar16 == 0)) {
            uVar6 = CONCAT44(uVar8,piStack_1fc);
            (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar16 = piVar23[2];
            if ((iVar16 == 0) || (piVar23[2] = iVar16 + -1, iVar16 == 0)) {
              uVar6 = CONCAT44(uVar8,piVar23);
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
              uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          piVar23 = piStack_204;
          if ((piStack_204 != (int *)0x0) &&
             (iVar16 = piStack_204[1], piStack_204[1] = iVar16 + -1, iVar16 == 0)) {
            uVar6 = CONCAT44(uVar8,piStack_204);
            (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar16 = piVar23[2];
            if ((iVar16 == 0) || (piVar23[2] = iVar16 + -1, iVar16 == 0)) {
              uVar6 = CONCAT44(uVar8,piVar23);
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
              uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          piVar23 = piStack_20c;
          if ((piStack_20c != (int *)0x0) &&
             (iVar16 = piStack_20c[1], piStack_20c[1] = iVar16 + -1, iVar16 == 0)) {
            uVar6 = CONCAT44(uVar8,piStack_20c);
            (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar16 = piVar23[2];
            if ((iVar16 == 0) || (piVar23[2] = iVar16 + -1, iVar16 == 0)) {
              uVar6 = CONCAT44(uVar8,piVar23);
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
              uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          piVar23 = uStack_100._4_4_;
          if ((uStack_100._4_4_ != (int *)0x0) &&
             (iVar16 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
            uVar6 = CONCAT44(uVar8,uStack_100._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar16 = piVar23[2];
            if ((iVar16 == 0) || (piVar23[2] = iVar16 + -1, iVar16 == 0)) {
              uVar6 = CONCAT44(uVar8,piVar23);
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
              uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          uVar11 = auStack_108._4_4_;
          if (((int *)auStack_108._4_4_ != (int *)0x0) &&
             (iVar16 = *(int *)(auStack_108._4_4_ + 4),
             *(int *)(auStack_108._4_4_ + 4) = iVar16 + -1, iVar16 == 0)) {
            uVar6 = CONCAT44(uVar8,auStack_108._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar16 = *(int *)(uVar11 + 8);
            if ((iVar16 == 0) || (*(int *)(uVar11 + 8) = iVar16 + -1, iVar16 == 0)) {
              uVar6 = CONCAT44(uVar8,uVar11);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar6);
              uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          piVar23 = piStack_10c;
          if ((piStack_10c != (int *)0x0) &&
             (iVar16 = piStack_10c[1], piStack_10c[1] = iVar16 + -1, iVar16 == 0)) {
            uVar6 = CONCAT44(uVar8,piStack_10c);
            (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar16 = piVar23[2];
            if ((iVar16 == 0) || (piVar23[2] = iVar16 + -1, iVar16 == 0)) {
              uVar6 = CONCAT44(uVar8,piVar23);
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
              uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          if (iStack_230 < 0) {
            unnamed_function_14769((int)uStack_238);
          }
          if (uStack_1f0 < 0) {
            unnamed_function_14769(pppppppuStack_1f8);
          }
          if (bVar2) {
            uStack_1f0 = CONCAT13(cVar27,(undefined3)uStack_1f0);
            pppppppuVar18 = &pppppppuStack_1f8;
          }
          else {
            pppppppuVar18 = (undefined4 *******)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
            uStack_1f0 = (uVar24 & 0x7ffffff0) + 0x80000010;
            pppppppuStack_1f8 = pppppppuVar18;
            uStack_1f4 = uVar24;
          }
          if (bVar1) {
            memory_copy(0,0,iVar13,&uStack_1d0,pppppppuVar18);
          }
          puVar25 = (undefined4 *)((int)pppppppuVar18 + iVar13);
          *(undefined1 *)(puVar25 + 1) = uRam00142bfe;
          *puVar25 = uRam00142bfa;
          *(undefined1 *)((int)puVar25 + 5) = 0;
          iVar16 = unnamed_function_5754(&pppppppuStack_60);
          if (iVar16 == 0) {
            iVar16 = 0;
            iVar12 = 0;
            iVar26 = 0;
          }
          else {
            uStack_24c = 4;
            uStack_250 = 0x142bfb;
            uStack_400 = 0x400142bfb;
            uVar11 = unnamed_function_7014(&pppppppuStack_60,&uStack_400);
            iVar16 = unnamed_function_5754(uVar11);
            if (iVar16 == 0) {
              iVar16 = 0;
              iVar12 = 0;
              iVar26 = 0;
            }
            else {
              uStack_254 = 4;
              uStack_258 = 0x142bfb;
              uStack_408 = 0x400142bfb;
              uVar11 = unnamed_function_7014(&pppppppuStack_60,&uStack_408);
              unnamed_function_5761(&uStack_238,uVar11);
              iVar16 = iStack_230;
              iVar12 = (int)uStack_238;
              iVar26 = uStack_238._4_4_;
            }
          }
          uStack_238 = 0;
          appppppuStack_13c[5] = (undefined4 ******)0x130738;
          iStack_230 = 0;
          uStack_118._0_4_ = 0;
          uStack_118._4_4_ = (int *)0x0;
          uStack_120 = 3;
          piStack_10c = (int *)export::_Znwm(0x18);
          piStack_10c[5] = iVar16;
          piStack_10c[4] = iVar26;
          piStack_10c[3] = iVar12;
          *piStack_10c = 0x174328;
          piStack_10c[1] = 0;
          piStack_10c[2] = 0;
          _auStack_108 = ZEXT216(0);
          uStack_244 = 1;
          piStack_110 = piStack_10c + 3;
          ppppppuStack_248 = appppppuStack_13c + 5;
          uStack_410 = CONCAT44(1,ppppppuStack_248);
          unnamed_function_5756(&uStack_220,&uStack_410);
          unnamed_function_12909(iVar21,&pppppppuStack_1f8,&uStack_220);
          piVar23 = piStack_1fc;
          if ((piStack_1fc != (int *)0x0) &&
             (iVar16 = piStack_1fc[1], piStack_1fc[1] = iVar16 + -1, iVar16 == 0)) {
            uVar6 = CONCAT44(uVar8,piStack_1fc);
            (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar16 = piVar23[2];
            if ((iVar16 == 0) || (piVar23[2] = iVar16 + -1, iVar16 == 0)) {
              uVar6 = CONCAT44(uVar8,piVar23);
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
              uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          piVar23 = piStack_204;
          if ((piStack_204 != (int *)0x0) &&
             (iVar16 = piStack_204[1], piStack_204[1] = iVar16 + -1, iVar16 == 0)) {
            uVar6 = CONCAT44(uVar8,piStack_204);
            (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar16 = piVar23[2];
            if ((iVar16 == 0) || (piVar23[2] = iVar16 + -1, iVar16 == 0)) {
              uVar6 = CONCAT44(uVar8,piVar23);
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
              uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          piVar23 = piStack_20c;
          if ((piStack_20c != (int *)0x0) &&
             (iVar16 = piStack_20c[1], piStack_20c[1] = iVar16 + -1, iVar16 == 0)) {
            uVar6 = CONCAT44(uVar8,piStack_20c);
            (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar16 = piVar23[2];
            if ((iVar16 == 0) || (piVar23[2] = iVar16 + -1, iVar16 == 0)) {
              uVar6 = CONCAT44(uVar8,piVar23);
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
              uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          piVar23 = uStack_100._4_4_;
          if ((uStack_100._4_4_ != (int *)0x0) &&
             (iVar16 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
            uVar6 = CONCAT44(uVar8,uStack_100._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar16 = piVar23[2];
            if ((iVar16 == 0) || (piVar23[2] = iVar16 + -1, iVar16 == 0)) {
              uVar6 = CONCAT44(uVar8,piVar23);
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
              uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          uVar11 = auStack_108._4_4_;
          if (((int *)auStack_108._4_4_ != (int *)0x0) &&
             (iVar16 = *(int *)(auStack_108._4_4_ + 4),
             *(int *)(auStack_108._4_4_ + 4) = iVar16 + -1, iVar16 == 0)) {
            uVar6 = CONCAT44(uVar8,auStack_108._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar16 = *(int *)(uVar11 + 8);
            if ((iVar16 == 0) || (*(int *)(uVar11 + 8) = iVar16 + -1, iVar16 == 0)) {
              uVar6 = CONCAT44(uVar8,uVar11);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar6);
              uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          piVar23 = piStack_10c;
          if ((piStack_10c != (int *)0x0) &&
             (iVar16 = piStack_10c[1], piStack_10c[1] = iVar16 + -1, iVar16 == 0)) {
            uVar6 = CONCAT44(uVar8,piStack_10c);
            (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar6);
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar16 = piVar23[2];
            if ((iVar16 == 0) || (piVar23[2] = iVar16 + -1, iVar16 == 0)) {
              uVar6 = CONCAT44(uVar8,piVar23);
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
              uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            }
          }
          if (iStack_230 < 0) {
            unnamed_function_14769((int)uStack_238);
          }
          if (uStack_1f0 < 0) {
            unnamed_function_14769(pppppppuStack_1f8);
          }
          if (bVar2) {
            uStack_1f0 = CONCAT13(cVar27,(undefined3)uStack_1f0);
            pppppppuVar18 = &pppppppuStack_1f8;
          }
          else {
            pppppppuVar18 = (undefined4 *******)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
            uStack_1f0 = (uVar24 & 0x7ffffff0) + 0x80000010;
            pppppppuStack_1f8 = pppppppuVar18;
            uStack_1f4 = uVar24;
          }
          if (bVar1) {
            memory_copy(0,0,iVar13,&uStack_1d0,pppppppuVar18);
          }
          puVar25 = (undefined4 *)((int)pppppppuVar18 + iVar13);
          *(undefined1 *)(puVar25 + 1) = uRam00147b5c;
          *puVar25 = uRam00147b58;
          *(undefined1 *)((int)puVar25 + 5) = 0;
          iVar13 = unnamed_function_5754(&pppppppuStack_60);
          if (iVar13 == 0) {
            iVar13 = 0;
            iVar16 = 0;
            iVar12 = 0;
          }
          else {
            uStack_264 = 4;
            uStack_268 = 0x147b59;
            uStack_418 = 0x400147b59;
            uVar11 = unnamed_function_7014(&pppppppuStack_60,&uStack_418);
            iVar13 = unnamed_function_5754(uVar11);
            if (iVar13 == 0) {
              iVar13 = 0;
              iVar16 = 0;
              iVar12 = 0;
            }
            else {
              uStack_26c = 4;
              uStack_270 = 0x147b59;
              uStack_420 = 0x400147b59;
              uVar11 = unnamed_function_7014(&pppppppuStack_60,&uStack_420);
              unnamed_function_5761(&uStack_238,uVar11);
              iVar13 = iStack_230;
              iVar16 = (int)uStack_238;
              iVar12 = uStack_238._4_4_;
            }
          }
          uStack_238 = 0;
          appppppuStack_13c[5] = (undefined4 ******)0x130738;
          iStack_230 = 0;
          uStack_118._0_4_ = 0;
          uStack_118._4_4_ = (int *)0x0;
          uStack_120 = 3;
          piStack_10c = (int *)export::_Znwm(0x18);
          piStack_10c[5] = iVar13;
          piStack_10c[4] = iVar12;
          piStack_10c[3] = iVar16;
          *piStack_10c = 0x174328;
          piStack_10c[1] = 0;
          piStack_10c[2] = 0;
          _auStack_108 = ZEXT216(0);
          uStack_25c = 1;
          piStack_110 = piStack_10c + 3;
          ppppppuStack_260 = appppppuStack_13c + 5;
          uStack_428 = CONCAT44(1,ppppppuStack_260);
          unnamed_function_5756(&uStack_220,&uStack_428);
          uVar6 = CONCAT44(uVar8,iVar21);
          unnamed_function_12909(iVar21,&pppppppuStack_1f8,&uStack_220);
          piVar23 = piStack_1fc;
          if ((piStack_1fc != (int *)0x0) &&
             (iVar13 = piStack_1fc[1], piStack_1fc[1] = iVar13 + -1, iVar13 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_1fc);
            (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(uVar6);
            iVar13 = piVar23[2];
            if ((iVar13 == 0) || (piVar23[2] = iVar13 + -1, iVar13 == 0)) {
              uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar23);
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            }
          }
          piVar23 = piStack_204;
          if ((piStack_204 != (int *)0x0) &&
             (iVar13 = piStack_204[1], piStack_204[1] = iVar13 + -1, iVar13 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_204);
            (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar6);
            iVar13 = piVar23[2];
            if ((iVar13 == 0) || (piVar23[2] = iVar13 + -1, iVar13 == 0)) {
              uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar23);
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            }
          }
          piVar23 = piStack_20c;
          if ((piStack_20c != (int *)0x0) &&
             (iVar13 = piStack_20c[1], piStack_20c[1] = iVar13 + -1, iVar13 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_20c);
            (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(uVar6);
            iVar13 = piVar23[2];
            if ((iVar13 == 0) || (piVar23[2] = iVar13 + -1, iVar13 == 0)) {
              uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar23);
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            }
          }
          piVar23 = uStack_100._4_4_;
          if ((uStack_100._4_4_ != (int *)0x0) &&
             (iVar13 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),uStack_100._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uVar6);
            iVar13 = piVar23[2];
            if ((iVar13 == 0) || (piVar23[2] = iVar13 + -1, iVar13 == 0)) {
              uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar23);
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            }
          }
          uVar8 = auStack_108._4_4_;
          if (((int *)auStack_108._4_4_ != (int *)0x0) &&
             (iVar13 = *(int *)(auStack_108._4_4_ + 4),
             *(int *)(auStack_108._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),auStack_108._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(uVar6);
            iVar13 = *(int *)(uVar8 + 8);
            if ((iVar13 == 0) || (*(int *)(uVar8 + 8) = iVar13 + -1, iVar13 == 0)) {
              uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),uVar8);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar6);
            }
          }
          piVar23 = piStack_10c;
          if ((piStack_10c != (int *)0x0) &&
             (iVar13 = piStack_10c[1], piStack_10c[1] = iVar13 + -1, iVar13 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_10c);
            (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar6);
            iVar13 = piVar23[2];
            if ((iVar13 == 0) || (piVar23[2] = iVar13 + -1, iVar13 == 0)) {
              uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar23);
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            }
          }
          if (iStack_230 < 0) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),(int)uStack_238);
            unnamed_function_14769((int)uStack_238);
          }
          if (uStack_1f0 < 0) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),pppppppuStack_1f8);
            unnamed_function_14769(pppppppuStack_1f8);
          }
          piVar23 = uStack_198._4_4_;
          if ((uStack_198._4_4_ != (int *)0x0) &&
             (iVar13 = uStack_198._4_4_[1], uStack_198._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),uStack_198._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_198._4_4_ + 8) * 4))(uVar6);
            iVar13 = piVar23[2];
            if ((iVar13 == 0) || (piVar23[2] = iVar13 + -1, iVar13 == 0)) {
              uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar23);
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            }
          }
          piVar23 = piStack_19c;
          if ((piStack_19c != (int *)0x0) &&
             (iVar13 = piStack_19c[1], piStack_19c[1] = iVar13 + -1, iVar13 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_19c);
            (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar6);
            iVar13 = piVar23[2];
            if ((iVar13 == 0) || (piVar23[2] = iVar13 + -1, iVar13 == 0)) {
              uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar23);
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            }
          }
          uVar8 = auStack_1a8._4_4_;
          if (((int *)auStack_1a8._4_4_ != (int *)0x0) &&
             (iVar13 = *(int *)(auStack_1a8._4_4_ + 4),
             *(int *)(auStack_1a8._4_4_ + 4) = iVar13 + -1, iVar13 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),auStack_1a8._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a8._4_4_ + 8) * 4))(uVar6);
            iVar13 = *(int *)(uVar8 + 8);
            if ((iVar13 == 0) || (*(int *)(uVar8 + 8) = iVar13 + -1, iVar13 == 0)) {
              uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),uVar8);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar6);
            }
          }
          piVar23 = piStack_3c;
          if ((piStack_3c != (int *)0x0) &&
             (iVar13 = piStack_3c[1], piStack_3c[1] = iVar13 + -1, iVar13 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_3c);
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar6);
            iVar13 = piVar23[2];
            if ((iVar13 == 0) || (piVar23[2] = iVar13 + -1, iVar13 == 0)) {
              uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar23);
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            }
          }
          piVar23 = piStack_44;
          if ((piStack_44 != (int *)0x0) &&
             (iVar13 = piStack_44[1], piStack_44[1] = iVar13 + -1, iVar13 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_44);
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar6);
            iVar13 = piVar23[2];
            if ((iVar13 == 0) || (piVar23[2] = iVar13 + -1, iVar13 == 0)) {
              uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar23);
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            }
          }
          piVar23 = piStack_4c;
          if ((piStack_4c != (int *)0x0) &&
             (iVar13 = piStack_4c[1], piStack_4c[1] = iVar13 + -1, iVar13 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piStack_4c);
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar6);
            iVar13 = piVar23[2];
            if ((iVar13 == 0) || (piVar23[2] = iVar13 + -1, iVar13 == 0)) {
              uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar23);
              (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
            }
          }
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar7 = iVar7 + 1;
        } while (iVar7 != 3);
      }
      if ((piStack_c != (int *)0x0) &&
         (iVar21 = piStack_c[1], piStack_c[1] = iVar21 + -1, iVar21 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar21 = piStack_c[2];
        if ((iVar21 == 0) || (piStack_c[2] = iVar21 + -1, iVar21 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar21 = piStack_14[1], piStack_14[1] = iVar21 + -1, iVar21 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar21 = piStack_14[2];
        if ((iVar21 == 0) || (piStack_14[2] = iVar21 + -1, iVar21 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      if (piStack_1c == (int *)0x0) {
        return;
      }
      iVar21 = piStack_1c[1];
      piStack_1c[1] = iVar21 + -1;
      if (iVar21 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_1c));
      iVar21 = piStack_1c[2];
      if ((iVar21 != 0) && (piStack_1c[2] = iVar21 + -1, iVar21 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      return;
    }
  }
  if (*(int *)(param1 + 0x210) != 0) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uStack_100;
    _auStack_108 = auVar5 << 0x40;
    uStack_118._0_4_ = 0;
    uStack_118._4_4_ = (int *)0x0;
    piStack_110 = (int *)0x0;
    piStack_10c = (int *)0x0;
    appppppuStack_13c[5] = (undefined4 ******)0x0;
    uStack_124 = 0;
    uStack_120 = 0;
    uStack_11f = 0;
    bStack_11d = 0;
    uStack_11c = 0;
    unnamed_function_12213(*(int *)(param1 + 0x210),0,appppppuStack_13c + 5);
    uVar8 = auStack_108._4_4_;
    if (((int *)auStack_108._4_4_ != (int *)0x0) &&
       (iVar21 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar21 + -1,
       iVar21 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,auStack_108._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar21 = *(int *)(uVar8 + 8);
      if ((iVar21 == 0) || (*(int *)(uVar8 + 8) = iVar21 + -1, iVar21 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,uVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar23 = piStack_10c;
    if ((piStack_10c != (int *)0x0) &&
       (iVar21 = piStack_10c[1], piStack_10c[1] = iVar21 + -1, iVar21 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_10c);
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar21 = piVar23[2];
      if ((iVar21 == 0) || (piVar23[2] = iVar21 + -1, iVar21 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar23 = uStack_118._4_4_;
    if ((uStack_118._4_4_ != (int *)0x0) &&
       (iVar21 = uStack_118._4_4_[1], uStack_118._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_118._4_4_ + 8) * 4))
                (CONCAT44(in_register_20000004,uStack_118._4_4_));
      iVar21 = piVar23[2];
      if ((iVar21 == 0) || (piVar23[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
      }
    }
  }
  *(undefined1 *)(param1 + 0x96) = 0;
  return;
}



/* F12057   WASM index 12057  Address 0x80d8341b */

void unnamed_function_12057(undefined1 (*param1) [16],int param2)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined1 (*pauVar6) [16];
  uint uVar7;
  double dVar8;
  longlong lVar9;
  uint param2_00;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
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
  
  unnamed_function_12058(auStack_28);
  if (*(char *)(param2 + 0x158) == '\x01') {
    iVar3 = *(int *)(param2 + 0x15c);
  }
  else {
    if (cRam001f4130 == '\0') {
      unnamed_function_1584(0x1f4108);
      unnamed_function_14685(0x3148);
      cRam001f4130 = '\x01';
    }
    if (iRam001f541c == 0) {
      iVar3 = 0x1f4108;
    }
    else {
      iVar3 = *(int *)(iRam001f541c + 0x25c) + 8;
      if (*(int *)(iRam001f541c + 0x25c) == 0) {
        iVar3 = 0x1f4108;
      }
    }
    uStack_2c = 3;
    uStack_30 = 0x13c119;
    uStack_50 = 0x30013c119;
    uVar2 = unnamed_function_7014(iVar3,&uStack_50);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar8 = unnamed_function_5753(uVar2);
    }
    else {
      lVar9 = unnamed_function_5751(uVar2);
      dVar8 = (double)lVar9;
    }
    iVar3 = unnamed_function_5280(dVar8);
    in_register_20000004 = (undefined4)((ulonglong)dVar8 >> 0x20);
  }
  iVar4 = unnamed_function_7011(auStack_28);
  if (iVar4 != 0) {
    param2_00 = 0;
    do {
      uVar2 = unnamed_function_7012(auStack_28,param2_00);
      uStack_34 = 1;
      uStack_38 = 0x13b833;
      uStack_58 = 0x10013b833;
      uVar2 = unnamed_function_7014(uVar2,&uStack_58);
      iVar4 = unnamed_function_5749(uVar2);
      if (iVar4 == 0) {
        dVar8 = unnamed_function_5753(uVar2);
      }
      else {
        lVar9 = unnamed_function_5751(uVar2);
        dVar8 = (double)lVar9;
      }
      iVar4 = unnamed_function_5280(dVar8);
      in_register_20000004 = (undefined4)((ulonglong)dVar8 >> 0x20);
      if (iVar4 == iVar3) {
        uVar2 = unnamed_function_7012(auStack_28,param2_00);
        uStack_3c = 1;
        uStack_40 = 0x13b833;
        uStack_60 = 0x10013b833;
        pcVar5 = (char *)unnamed_function_7014(uVar2,&uStack_60);
        if (*pcVar5 == '\x02') {
          uVar2 = unnamed_function_7012(auStack_28,param2_00);
          uStack_44 = 1;
          uStack_48 = 0x13b833;
          uStack_68 = 0x10013b833;
          pcVar5 = (char *)unnamed_function_7014(uVar2,&uStack_68);
          dVar8 = *(double *)(pcVar5 + 8);
          if (1 < (byte)(*pcVar5 - 1U)) {
            dVar8 = 0.0;
          }
          if (dVar8 == (double)iVar3) {
            pauVar6 = (undefined1 (*) [16])unnamed_function_7012(auStack_28,param2_00);
            *param1 = *pauVar6;
            *(undefined4 *)param1[1] = *(undefined4 *)pauVar6[1];
            iVar3 = *(int *)(pauVar6[1] + 4);
            *(int *)(param1[1] + 4) = iVar3;
            if (iVar3 != 0) {
              *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            }
            *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar6[1] + 8);
            iVar3 = *(int *)(pauVar6[1] + 0xc);
            *(int *)(param1[1] + 0xc) = iVar3;
            if (iVar3 != 0) {
              *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            }
            *(undefined4 *)param1[2] = *(undefined4 *)pauVar6[2];
            iVar3 = *(int *)(pauVar6[2] + 4);
            *(int *)(param1[2] + 4) = iVar3;
            if (iVar3 != 0) {
              *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            }
            goto code_r0x80d836a7;
          }
        }
      }
      uVar7 = unnamed_function_7011(auStack_28);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar7);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
code_r0x80d836a7:
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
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
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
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
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar3 = piStack_14[2];
    if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F12058   WASM index 12058  Address 0x80d837af */

void unnamed_function_12058(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  undefined4 *puVar2;
  int iVar3;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f4130 == '\0') {
    unnamed_function_1584(0x1f4108);
    unnamed_function_14685(0x3148);
    cRam001f4130 = '\x01';
  }
  if (iRam001f541c == 0) {
    iVar3 = 0x1f4108;
  }
  else {
    iVar3 = *(int *)(iRam001f541c + 0x25c) + 8;
    if (*(int *)(iRam001f541c + 0x25c) == 0) {
      iVar3 = 0x1f4108;
    }
  }
  uStack_4 = 6;
  uStack_8 = 0x141179;
  uStack_10 = 0x600141179;
  pauVar1 = (undefined1 (*) [16])unnamed_function_7014(iVar3,&uStack_10);
  if ((*pauVar1)[0] == '\x04') {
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
  }
  else {
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 4;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x1743b8;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[1] + 0xc) = puVar2;
    *(undefined4 **)(param1[1] + 8) = puVar2 + 3;
  }
  return;
}



/* F12059   WASM index 12059  Address 0x80d8393e */

void unnamed_function_12059(int param1,undefined4 param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  uint uVar6;
  undefined4 in_register_20000004;
  undefined8 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 param2_00;
  char *pcVar10;
  undefined1 (*pauVar11) [16];
  int *piVar12;
  double dVar13;
  longlong lVar14;
  double param3;
  undefined8 *param1_00;
  undefined8 *puVar15;
  undefined8 *puVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  undefined8 *param1_01;
  int iVar20;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  uint uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  uint uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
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
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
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
  
  iVar8 = unnamed_function_5754(param1 + 0xb8);
  if (iVar8 == 0) {
    return;
  }
  uStack_4 = 1;
  uStack_8 = 0x133f4f;
  uStack_108 = 0x100133f4f;
  uVar9 = unnamed_function_7014(param2,&uStack_108);
  uStack_c = 1;
  uStack_10 = 0x133f4f;
  uStack_110 = 0x100133f4f;
  param2_00 = unnamed_function_7014(param1 + 0xb8,&uStack_110);
  iVar8 = unnamed_function_5759(uVar9,param2_00);
  if (iVar8 == 0) {
    return;
  }
  uStack_14 = 5;
  uStack_18 = 0x143e3b;
  uStack_118 = 0x500143e3b;
  pcVar10 = (char *)unnamed_function_7014(param2,&uStack_118);
  if (*pcVar10 == '\0') {
    auStack_58._8_4_ = 0;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = auStack_58._8_8_;
    auStack_58 = auVar2 << 0x40;
  }
  else {
    unnamed_function_5761(auStack_58,pcVar10);
  }
  if (*(char *)(param1 + 399) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x184));
  }
  *(undefined4 *)(param1 + 0x18c) = auStack_58._8_4_;
  *(undefined8 *)(param1 + 0x184) = auStack_58._0_8_;
  uStack_1c = 5;
  uStack_20 = 0x13bfeb;
  uStack_120 = 0x50013bfeb;
  pcVar10 = (char *)unnamed_function_7014(param2,&uStack_120);
  if (*pcVar10 == '\0') {
    auStack_58._8_4_ = 0;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = auStack_58._8_8_;
    auStack_58 = auVar3 << 0x40;
  }
  else {
    unnamed_function_5761(auStack_58,pcVar10);
  }
  if (*(char *)(param1 + 0x19b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 400));
  }
  *(undefined4 *)(param1 + 0x198) = auStack_58._8_4_;
  *(undefined8 *)(param1 + 400) = auStack_58._0_8_;
  uStack_24 = 4;
  uStack_28 = 0x147b59;
  uStack_128 = 0x400147b59;
  pcVar10 = (char *)unnamed_function_7014(param2,&uStack_128);
  if (*pcVar10 == '\0') {
    auStack_58._8_4_ = 0;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = auStack_58._8_8_;
    auStack_58 = auVar4 << 0x40;
  }
  else {
    unnamed_function_5761(auStack_58,pcVar10);
  }
  if (*(char *)(param1 + 0x177) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x16c));
  }
  *(undefined4 *)(param1 + 0x174) = auStack_58._8_4_;
  *(undefined8 *)(param1 + 0x16c) = auStack_58._0_8_;
  uStack_2c = 8;
  uStack_30 = 0x147b7b;
  uStack_130 = 0x800147b7b;
  pcVar10 = (char *)unnamed_function_7014(param2,&uStack_130);
  if (*pcVar10 == '\0') {
    auStack_58._8_4_ = 0;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = auStack_58._8_8_;
    auStack_58 = auVar5 << 0x40;
  }
  else {
    unnamed_function_5761(auStack_58,pcVar10);
  }
  if (*(char *)(param1 + 0x183) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x178));
  }
  *(undefined4 *)(param1 + 0x180) = auStack_58._8_4_;
  *(undefined8 *)(param1 + 0x178) = auStack_58._0_8_;
  uStack_5c = 6;
  uStack_60 = 0x145cbd;
  uStack_138 = 0x600145cbd;
  uVar9 = unnamed_function_7014(param2,&uStack_138);
  iVar8 = unnamed_function_5754(uVar9);
  if (iVar8 == 0) {
    uStack_38 = 0;
    piStack_34 = (int *)0x0;
    _auStack_48 = ZEXT816(0);
    auStack_58 = ZEXT816(0);
  }
  else {
    uStack_64 = 6;
    uStack_68 = 0x145cbd;
    uStack_140 = 0x600145cbd;
    pauVar11 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_140);
    auStack_58 = *pauVar11;
    iVar8 = *(int *)(pauVar11[1] + 4);
    auStack_48 = *(undefined1 (*) [8])pauVar11[1];
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    uStack_40 = *(undefined4 *)(pauVar11[1] + 8);
    piStack_3c = *(int **)(pauVar11[1] + 0xc);
    if (piStack_3c != (int *)0x0) {
      *(int *)((int)piStack_3c + 4) = *(int *)((int)piStack_3c + 4) + 1;
    }
    uStack_38 = *(undefined4 *)pauVar11[2];
    piStack_34 = *(int **)(pauVar11[2] + 4);
    if (piStack_34 != (int *)0x0) {
      piStack_34[1] = piStack_34[1] + 1;
    }
  }
  unnamed_function_241(param1 + 0xe0,auStack_58);
  piVar18 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar7 = CONCAT44(in_register_20000004,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar7);
    in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar8 = piVar18[2];
    if ((iVar8 == 0) || (piVar18[2] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  piVar18 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar7 = CONCAT44(in_register_20000004,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar7);
    in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar8 = piVar18[2];
    if ((iVar8 == 0) || (piVar18[2] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  uVar9 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    uVar7 = CONCAT44(in_register_20000004,auStack_48._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar7);
    in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar8 = *(int *)(uVar9 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar9 + 8) = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,uVar9);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  uStack_6c = 3;
  uStack_70 = 0x147c10;
  uStack_148 = 0x300147c10;
  uVar9 = unnamed_function_7014(param2,&uStack_148);
  dVar13 = unnamed_function_5753(uVar9);
  if (0.0 < dVar13) {
    uStack_74 = 3;
    uStack_78 = 0x147c10;
    uStack_150 = 0x300147c10;
    uVar9 = unnamed_function_7014(param2,&uStack_150);
    iVar8 = unnamed_function_5749(uVar9);
    if (iVar8 == 0) {
      dVar13 = unnamed_function_5753(uVar9);
    }
    else {
      lVar14 = unnamed_function_5751(uVar9);
      dVar13 = (double)lVar14;
    }
    uVar9 = unnamed_function_5280(dVar13);
    in_register_20000004 = (undefined4)((ulonglong)dVar13 >> 0x20);
  }
  else {
    uVar9 = 0;
  }
  *(undefined4 *)(param1 + 0x9c) = uVar9;
  unnamed_function_12018(param1);
  param1_00 = (undefined8 *)(param1 + 0x1a8);
  if (*(char *)(param1 + 0x1b3) < '\0') {
    *(undefined4 *)(param1 + 0x1ac) = 1;
    puVar15 = *(undefined8 **)(param1 + 0x1a8);
  }
  else {
    *(undefined1 *)(param1 + 0x1b3) = 1;
    puVar15 = param1_00;
  }
  *(undefined2 *)puVar15 = 0x20;
  uStack_7c = 2;
  uStack_80 = 0x133de7;
  uStack_158 = 0x200133de7;
  uVar9 = unnamed_function_7014(param2,&uStack_158);
  iVar8 = unnamed_function_5754(uVar9);
  if (iVar8 == 0) {
    return;
  }
  uStack_84 = 2;
  uStack_88 = 0x133de7;
  uStack_160 = 0x200133de7;
  uVar9 = unnamed_function_7014(param2,&uStack_160);
  uStack_8c = 1;
  uStack_90 = 0x12f853;
  uStack_168 = 0x10012f853;
  uVar9 = unnamed_function_7014(uVar9,&uStack_168);
  dVar13 = unnamed_function_5753(uVar9);
  uStack_94 = 2;
  uStack_98 = 0x133de7;
  uStack_170 = 0x200133de7;
  uVar9 = unnamed_function_7014(param2,&uStack_170);
  uStack_9c = 1;
  uStack_a0 = 0x12e198;
  uStack_178 = 0x10012e198;
  uVar9 = unnamed_function_7014(uVar9,&uStack_178);
  param3 = unnamed_function_5753(uVar9);
  unnamed_function_5228(auStack_58,dVar13,param3);
  uStack_d4 = 4;
  uStack_d8 = 0x13f95a;
  uStack_180 = 0x40013f95a;
  uVar9 = unnamed_function_7014(auStack_58,&uStack_180);
  iVar8 = unnamed_function_5754(uVar9);
  if (iVar8 == 0) {
    uStack_c8 = 0;
    uStack_d0 = 0;
    iVar8 = -1;
    uVar6 = 0;
    uStack_d0._4_4_ = 0;
  }
  else {
    uStack_dc = 4;
    uStack_e0 = 0x13f95a;
    uStack_188 = 0x40013f95a;
    uVar9 = unnamed_function_7014(auStack_58,&uStack_188);
    unnamed_function_5761(&uStack_d0,uVar9);
    iVar8 = (uStack_c8 & 0x7fffffff) - 1;
    uVar6 = uStack_c8 >> 0x18;
  }
  bVar1 = -1 < (char)uVar6;
  uVar19 = uStack_d0._4_4_;
  if (bVar1) {
    iVar8 = 10;
    uVar19 = uVar6;
  }
  if (iVar8 - uVar19 < 3) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_d0,iVar8,(uVar19 - iVar8) + 3,uVar19,uVar19,0,3,0x16e48a);
  }
  else {
    puVar15 = (undefined8 *)uStack_d0;
    if (bVar1) {
      puVar15 = &uStack_d0;
    }
    *(undefined1 *)((undefined2 *)((int)puVar15 + uVar19) + 1) = uRam0016e48c;
    *(undefined2 *)((int)puVar15 + uVar19) = uRam0016e48a;
    iVar8 = uVar19 + 3;
    if ((int)uStack_c8 < 0) {
      uStack_d0 = CONCAT44(iVar8,(undefined8 *)uStack_d0);
    }
    else {
      uStack_c8 = CONCAT13((char)iVar8,(undefined3)uStack_c8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar8 + (int)puVar15) = 0;
  }
  uStack_f4 = 4;
  uStack_f8 = 0x1430bb;
  uStack_b8 = uStack_c8;
  uStack_c0 = uStack_d0;
  uStack_d0 = 0;
  uVar6 = 0;
  uStack_c8 = 0;
  uStack_190 = 0x4001430bb;
  uVar9 = unnamed_function_7014(auStack_58,&uStack_190);
  iVar8 = unnamed_function_5754(uVar9);
  if (iVar8 == 0) {
    uStack_e8 = 0;
    uStack_f0 = 0;
    uStack_f0._4_4_ = 0;
    uStack_f0._0_4_ = (undefined8 *)0x0;
  }
  else {
    uStack_fc = 4;
    uStack_100 = 0x1430bb;
    uStack_198 = 0x4001430bb;
    uVar9 = unnamed_function_7014(auStack_58,&uStack_198);
    unnamed_function_5761(&uStack_f0,uVar9);
    uVar6 = uStack_e8 >> 0x18;
  }
  uVar19 = uStack_f0._4_4_;
  puVar15 = (undefined8 *)uStack_f0;
  if (-1 < (char)uVar6) {
    uVar19 = uVar6;
    puVar15 = &uStack_f0;
  }
  iVar8 = (uStack_b8 & 0x7fffffff) - 1;
  iVar20 = (int)uStack_b8._3_1_;
  if (-1 < iVar20) {
    iVar8 = 10;
  }
  iVar17 = uStack_c0._4_4_;
  if (-1 < iVar20) {
    iVar17 = iVar20;
  }
  if ((uint)(iVar8 - iVar17) < uVar19) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_c0,iVar8,(uVar19 + iVar17) - iVar8,iVar17,iVar17,0,uVar19,puVar15);
  }
  else if (uVar19 != 0) {
    puVar16 = (undefined8 *)uStack_c0;
    if (-1 < iVar20) {
      puVar16 = &uStack_c0;
    }
    if (uVar19 != 0) {
      memory_copy(0,0,uVar19,puVar15,iVar17 + (int)puVar16);
    }
    iVar17 = uVar19 + iVar17;
    if ((int)uStack_b8 < 0) {
      uStack_c0 = CONCAT44(iVar17,(undefined8 *)uStack_c0);
    }
    else {
      uStack_b8 = CONCAT13((char)iVar17,(undefined3)uStack_b8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar17 + (int)puVar16) = 0;
  }
  uStack_a8 = uStack_b8;
  uStack_b0 = uStack_c0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  if ((int)uStack_e8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_f0);
    if ((int)uStack_b8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_c0);
    }
  }
  if ((int)uStack_c8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_d0);
  }
  puVar15 = (undefined8 *)uStack_b0;
  iVar8 = uStack_b0._4_4_;
  bVar1 = -1 < uStack_a8._3_1_;
  iVar20 = uStack_b0._4_4_;
  if (bVar1) {
    iVar20 = (int)uStack_a8._3_1_;
  }
  if (6 < iVar20) {
    puVar16 = (undefined8 *)uStack_b0;
    if (bVar1) {
      puVar16 = &uStack_b0;
    }
    piVar18 = (int *)((int)puVar16 + iVar20);
    param1_01 = puVar16;
    while (piVar12 = (int *)unnamed_function_14742(param1_01,0x75,iVar20 + -6),
          piVar12 != (int *)0x0) {
      if (*piVar12 == 0x6e6b6e75 && *(int *)((int)piVar12 + 3) == 0x6e776f6e) {
        if ((piVar12 != piVar18) && ((int)piVar12 - (int)puVar16 != -1)) {
          uStack_c0 = CONCAT62(uStack_c0._2_6_,0x20);
          uStack_b8 = CONCAT13(1,(undefined3)uStack_b8);
          goto code_r0x80d843ef;
        }
        break;
      }
      param1_01 = (undefined8 *)((int)piVar12 + 1);
      iVar20 = (int)piVar18 - (int)param1_01;
      if (iVar20 < 7) break;
    }
  }
  if (bVar1) {
    uStack_b8 = uStack_a8;
    uStack_c0 = uStack_b0;
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c0,puVar15,iVar8);
  }
code_r0x80d843ef:
  iVar8 = (int)uStack_b8._3_1_;
  if (*(char *)(param1 + 0x1b3) < '\0') {
    iVar20 = uStack_c0._4_4_;
    puVar15 = (undefined8 *)uStack_c0;
    if (-1 < iVar8) {
      iVar20 = iVar8;
      puVar15 = &uStack_c0;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
              (param1_00,puVar15,iVar20);
  }
  else {
    if (-1 < iVar8) {
      *(uint *)(param1 + 0x1b0) = uStack_b8;
      *param1_00 = uStack_c0;
      goto code_r0x80d8447f;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (param1_00,(undefined8 *)uStack_c0,uStack_c0._4_4_);
  }
  if ((int)uStack_b8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_c0);
  }
code_r0x80d8447f:
  if ((int)uStack_a8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_b0);
  }
  piVar18 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar7 = CONCAT44(in_register_20000004,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar7);
    in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar8 = piVar18[2];
    if ((iVar8 == 0) || (piVar18[2] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  piVar18 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar7 = CONCAT44(in_register_20000004,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar7);
    in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar8 = piVar18[2];
    if ((iVar8 == 0) || (piVar18[2] = iVar8 + -1, iVar8 == 0)) {
      uVar7 = CONCAT44(in_register_20000004,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar7);
      in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  uVar9 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_48._4_4_));
    iVar8 = *(int *)(uVar9 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar9 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  return;
}



/* F12060   WASM index 12060  Address 0x80d845a6 */

void unnamed_function_12060(undefined4 param1,undefined1 (*param2) [16])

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
  pauStack_34[1][2] = 0;
  *pauStack_34 = auRam00133b59;
  *(undefined2 *)pauStack_34[1] = uRam00133b69;
  lStack_30 = -0x7fffffdfffffffee;
  uStack_b8 = 0;
  uStack_c0 = 3;
  auStack_c8[0] = 0x148602;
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
    uStack_98 = 0x1305f1;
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



/* F12061   WASM index 12061  Address 0x80d84bb5 */

undefined4 * unnamed_function_12061(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x38);
  *puVar1 = *param1;
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  puVar1[6] = param1[6];
  iVar2 = param1[7];
  puVar1[7] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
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
  *(undefined1 *)(puVar1 + 0xc) = *(undefined1 *)(param1 + 0xc);
  return puVar1;
}



/* F12062   WASM index 12062  Address 0x80d84c5a */

void unnamed_function_12062(int *param1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  undefined8 uStack_50;
  int *piStack_48;
  int *piStack_44;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar3 = (int *)*param1;
  if ((piVar3[2] != 0) && (*(int *)(piVar3[2] + 4) != -1)) {
    iVar4 = *piVar3;
    iVar2 = unnamed_function_11899(piVar3 + 7);
    if (iVar2 == 0) {
      auStack_60[0] = 0x131357;
      if (*(char *)((int)piVar3 + 0x33) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_28,piVar3[10],piVar3[0xb]);
      }
      else {
        iStack_20 = piVar3[0xc];
        uStack_28 = *(undefined8 *)(piVar3 + 10);
      }
      uStack_50 = 0;
      uStack_58 = 3;
      piStack_44 = (int *)export::_Znwm(0x18);
      *piStack_44 = 0x174328;
      piStack_44[1] = 0;
      piStack_44[2] = 0;
      piStack_44[5] = iStack_20;
      *(undefined8 *)(piStack_44 + 3) = uStack_28;
      uStack_2c = 1;
      _auStack_40 = ZEXT816(0);
      piStack_48 = piStack_44 + 3;
      puStack_30 = auStack_60;
      uStack_68 = CONCAT44(1,puStack_30);
      unnamed_function_5756(&uStack_28,&uStack_68);
      unnamed_function_12909(iVar4 + 0x58,piVar3 + 3,&uStack_28);
      if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar2 = piStack_4[2];
        if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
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
      piVar3 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar2 = piVar3[2];
        if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      uVar1 = auStack_40._4_4_;
      if (((int *)auStack_40._4_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
        iVar2 = *(int *)(uVar1 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar3 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar2 = piVar3[2];
        if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
  }
  return;
}



/* F12063   WASM index 12063  Address 0x80d84f7c */

undefined8 * unnamed_function_12063(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x34);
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
  *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param1 + 3);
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
  if (-1 < *(char *)((int)param1 + 0x33)) {
    *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(param1 + 6);
    puVar1[5] = param1[5];
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 5,*(undefined4 *)(param1 + 5),*(undefined4 *)((int)param1 + 0x2c));
  return puVar1;
}



/* F12064   WASM index 12064  Address 0x80d85076 */

void unnamed_function_12064(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x33) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x28));
    }
    if (*(char *)(param1 + 0x27) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
    }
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



/* F12065   WASM index 12065  Address 0x80d85103 */

void unnamed_function_12065(int param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar3;
  undefined8 uVar2;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  longlong lVar9;
  double dVar10;
  uint param2_00;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
  undefined1 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x25c) != 0)) {
    iVar4 = unnamed_function_5749(param2);
    if (iVar4 == 0) {
      dVar10 = unnamed_function_5753(param2);
    }
    else {
      lVar9 = unnamed_function_5751(param2);
      dVar10 = (double)lVar9;
    }
    iVar4 = unnamed_function_5280(dVar10);
    uVar3 = (undefined4)((ulonglong)dVar10 >> 0x20);
    unnamed_function_12058(auStack_28);
    iVar5 = unnamed_function_7011(auStack_28);
    if (iVar5 != 0) {
      param2_00 = 0;
      do {
        uVar6 = unnamed_function_7012(auStack_28,param2_00);
        uStack_2c = 1;
        uStack_30 = 0x13b833;
        uStack_a0 = 0x10013b833;
        pcVar7 = (char *)unnamed_function_7014(uVar6,&uStack_a0);
        if (*pcVar7 == '\x02') {
          uVar6 = unnamed_function_7012(auStack_28,param2_00);
          uStack_34 = 1;
          uStack_38 = 0x13b833;
          uStack_a8 = 0x10013b833;
          pcVar7 = (char *)unnamed_function_7014(uVar6,&uStack_a8);
          dVar10 = *(double *)(pcVar7 + 8);
          if (1 < (byte)(*pcVar7 - 1U)) {
            dVar10 = 0.0;
          }
          if (dVar10 == (double)iVar4) {
            *(int *)(param1 + 0x15c) = iVar4;
            *(undefined1 *)(param1 + 0x158) = 1;
            break;
          }
        }
        uVar8 = unnamed_function_7011(auStack_28);
        param2_00 = param2_00 + 1;
      } while (param2_00 < uVar8);
    }
    uStack_88 = (double)iVar4;
    uStack_64 = 1;
    uStack_80 = 0;
    uStack_90 = 2;
    auStack_98[0] = 0x13b833;
    _auStack_78 = ZEXT816(0);
    puStack_68 = auStack_98;
    uStack_b0 = CONCAT44(1,puStack_68);
    unnamed_function_5756(auStack_60,&uStack_b0);
    unnamed_function_12060(0x1339f9,auStack_60);
    if ((piStack_3c != (int *)0x0) &&
       (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piStack_3c[2];
      if ((iVar4 == 0) || (piStack_3c[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piStack_44[2];
      if ((iVar4 == 0) || (piStack_44[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_4c != (int *)0x0) &&
       (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piStack_4c[2];
      if ((iVar4 == 0) || (piStack_4c[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_4c);
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0)) {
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
    uVar6 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar6 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar6);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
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
    unnamed_function_12057(auStack_98,param1);
    unnamed_function_240(param1 + 0x108,auStack_98);
    uVar6 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar6 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar6);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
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
    piVar1 = uStack_88._4_4_;
    if ((uStack_88._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_88._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if (*(char *)(param1 + 0x8c) == '\x01') {
      unnamed_function_11980(param1);
      unnamed_function_12019(param1);
    }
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
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar3,piStack_14));
      iVar4 = piStack_14[2];
      if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  return;
}



/* F12066   WASM index 12066  Address 0x80d856c3 */

undefined4 * unnamed_function_12066(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x40);
  *puVar1 = *param1;
  if (*(char *)((int)param1 + 0xf) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 1,param1[1],param1[2]);
  }
  else {
    puVar1[3] = param1[3];
    *(undefined8 *)(puVar1 + 1) = *(undefined8 *)(param1 + 1);
  }
  *(undefined2 *)(puVar1 + 4) = *(undefined2 *)(param1 + 4);
  *(undefined1 (*) [16])(puVar1 + 6) = *(undefined1 (*) [16])(param1 + 6);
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
  puVar1[0xe] = param1[0xe];
  iVar2 = param1[0xf];
  puVar1[0xf] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F12067   WASM index 12067  Address 0x80d857a7 */

undefined4 * unnamed_function_12067(undefined4 *param1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)export::_Znwm(0x14);
  *puVar1 = *param1;
  if (*(char *)((int)param1 + 0xf) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 1,param1[1],param1[2]);
  }
  else {
    puVar1[3] = param1[3];
    *(undefined8 *)(puVar1 + 1) = *(undefined8 *)(param1 + 1);
  }
  puVar1[4] = param1[4];
  return puVar1;
}



/* F12068   WASM index 12068  Address 0x80d85807 */

void unnamed_function_12068(int *param1,int *param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 (*param1_00) [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [12];
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  ulonglong uStack_18;
  uint uStack_10;
  ulonglong uStack_c;
  uint uStack_4;
  
  iVar3 = *param2;
  param1_00 = (undefined1 (*) [16])*param1;
  auStack_40 = *param1_00;
  _auStack_30 = param1_00[1];
  param1_00[1] = ZEXT816(0);
  uStack_20 = *(undefined4 *)param1_00[2];
  *(undefined4 *)param1_00[2] = 0;
  piStack_1c = *(int **)(param1_00[2] + 4);
  *(undefined4 *)(param1_00[2] + 4) = 0;
  uStack_10 = *(uint *)param1_00[3];
  uStack_18 = *(ulonglong *)(param1_00[2] + 8);
  *(undefined4 *)param1_00[3] = 0;
  *(undefined8 *)(param1_00[2] + 8) = 0;
  uStack_4 = *(uint *)(param1_00[3] + 0xc);
  uStack_c = *(ulonglong *)(param1_00[3] + 4);
  *(undefined4 *)(param1_00[3] + 0xc) = 0;
  *(undefined8 *)(param1_00[3] + 4) = 0;
  unnamed_function_240(param1_00,iVar3);
  if ((char)param1_00[3][3] < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1_00[2] + 8));
    *(undefined4 *)param1_00[3] = 0;
    *(ulonglong *)(param1_00[2] + 8) = 0;
  }
  *(undefined4 *)param1_00[3] = *(undefined4 *)(iVar3 + 0x30);
  *(ulonglong *)(param1_00[2] + 8) = *(ulonglong *)(iVar3 + 0x28);
  *(undefined1 *)(iVar3 + 0x33) = 0;
  *(undefined1 *)(iVar3 + 0x28) = 0;
  if ((char)param1_00[3][0xf] < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1_00[3] + 4));
    *(undefined4 *)(param1_00[3] + 0xc) = 0;
    *(undefined8 *)(param1_00[3] + 4) = 0;
  }
  *(undefined4 *)(param1_00[3] + 0xc) = *(undefined4 *)(iVar3 + 0x3c);
  *(undefined8 *)(param1_00[3] + 4) = *(undefined8 *)(iVar3 + 0x34);
  *(undefined1 *)(iVar3 + 0x3f) = 0;
  *(undefined1 *)(iVar3 + 0x34) = 0;
  unnamed_function_240(iVar3,auStack_40);
  if (*(char *)(iVar3 + 0x33) < '\0') {
    unnamed_function_14769(*(undefined4 *)(iVar3 + 0x28));
  }
  *(uint *)(iVar3 + 0x30) = uStack_10;
  *(ulonglong *)(iVar3 + 0x28) = uStack_18;
  uStack_10 = uStack_10 & 0xffffff;
  uStack_18 = uStack_18 & 0xffffffffffffff00;
  if (*(char *)(iVar3 + 0x3f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(iVar3 + 0x34));
    *(ulonglong *)(iVar3 + 0x34) = uStack_c;
    *(uint *)(iVar3 + 0x3c) = uStack_4;
    uStack_4 = uStack_4 & 0xffffff;
    uStack_c = uStack_c & 0xffffffffffffff00;
    if ((int)uStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
  }
  else {
    *(uint *)(iVar3 + 0x3c) = uStack_4;
    *(ulonglong *)(iVar3 + 0x34) = uStack_c;
    uStack_4 = uStack_4 & 0xffffff;
    uStack_c = uStack_c & 0xffffffffffffff00;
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
  piVar2 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_30._4_4_;
  if (((int *)auStack_30._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_30._4_4_ + 4), *(int *)(auStack_30._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._4_4_ + 8) * 4))(auStack_30._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F12069   WASM index 12069  Address 0x80d85b3f */

void unnamed_function_12069
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,
               undefined1 (*param4) [16])

{
  uint uVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined8 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  int *piVar10;
  undefined1 (*pauVar11) [16];
  int iVar12;
  undefined1 auVar13 [16];
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 (*param1_00) [16];
  undefined1 (*pauVar16) [16];
  uint uVar17;
  uint uVar18;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar6 = 0;
  if (param3 == 0) {
    return;
  }
  if (param3 == 1) {
    *param4 = *param1;
    param4[1] = param1[1];
    param1[1] = ZEXT816(0);
    *(undefined4 *)(param4[2] + 4) = *(undefined4 *)(param1[2] + 4);
    *(undefined4 *)param4[2] = *(undefined4 *)param1[2];
    *(undefined4 *)(param1[2] + 4) = 0;
    *(undefined4 *)param1[2] = 0;
    *(undefined4 *)param4[3] = *(undefined4 *)param1[3];
    *(undefined8 *)(param4[2] + 8) = *(undefined8 *)(param1[2] + 8);
    *(undefined4 *)param1[3] = 0;
    *(undefined8 *)(param1[2] + 8) = 0;
    *(undefined4 *)(param4[3] + 0xc) = *(undefined4 *)(param1[3] + 0xc);
    *(undefined8 *)(param4[3] + 4) = *(undefined8 *)(param1[3] + 4);
    puVar4 = (undefined8 *)(param1[3] + 4);
    goto code_r0x80d86960;
  }
  if (param3 != 2) {
    if ((int)param3 < 9) {
      if (param1 == param2) {
        return;
      }
      *param4 = *param1;
      param4[1] = param1[1];
      param1[1] = ZEXT816(0);
      *(undefined4 *)(param4[2] + 4) = *(undefined4 *)(param1[2] + 4);
      *(undefined4 *)param4[2] = *(undefined4 *)param1[2];
      *(undefined4 *)(param1[2] + 4) = 0;
      *(undefined4 *)param1[2] = 0;
      *(undefined4 *)param4[3] = *(undefined4 *)param1[3];
      *(undefined8 *)(param4[2] + 8) = *(undefined8 *)(param1[2] + 8);
      *(undefined4 *)param1[3] = 0;
      *(undefined8 *)(param1[2] + 8) = 0;
      *(undefined4 *)(param4[3] + 0xc) = *(undefined4 *)(param1[3] + 0xc);
      *(undefined8 *)(param4[3] + 4) = *(undefined8 *)(param1[3] + 4);
      *(undefined8 *)(param1[3] + 4) = 0;
      *(undefined4 *)(param1[3] + 0xc) = 0;
      pauVar3 = param4;
      do {
        pauVar16 = param1 + 4;
        if (pauVar16 == param2) {
          return;
        }
        uStack_4 = 2;
        uStack_8 = 0x1301d5;
        uStack_38 = 0x2001301d5;
        uVar5 = unnamed_function_7014(pauVar16,&uStack_38);
        dVar8 = unnamed_function_5753(uVar5);
        uStack_c = 2;
        uStack_10 = 0x1301d5;
        uStack_40 = 0x2001301d5;
        pauVar11 = pauVar3 + 4;
        uVar5 = unnamed_function_7014(pauVar3,&uStack_40);
        dVar9 = unnamed_function_5753(uVar5);
        dVar8 = dVar8 - dVar9;
        if (dVar8 <= 0.0 && dVar8 >= 0.0) {
          uVar17 = (uint)(char)param1[7][3];
          puVar14 = *(undefined1 **)(param1[6] + 8);
          if (-1 < (int)uVar17) {
            puVar14 = param1[6] + 8;
          }
          uVar18 = (uint)(char)pauVar3[3][3];
          puVar15 = *(undefined1 **)(pauVar3[2] + 8);
          if (-1 < (int)uVar18) {
            puVar15 = pauVar3[2] + 8;
          }
          uVar1 = *(uint *)(pauVar3[2] + 0xc);
          if (-1 < (int)uVar18) {
            uVar1 = uVar18;
          }
          uVar18 = *(uint *)(param1[6] + 0xc);
          if (-1 < (int)uVar17) {
            uVar18 = uVar17;
          }
          uVar17 = uVar1;
          if (uVar18 <= uVar1) {
            uVar17 = uVar18;
          }
          iVar12 = unnamed_function_14743(puVar14,puVar15,uVar17);
          if (iVar12 == 0) {
            if (uVar18 < uVar1) goto code_r0x80d85fd3;
            goto code_r0x80d85f3a;
          }
          if (-1 < iVar12) goto code_r0x80d85f3a;
code_r0x80d85fd3:
          *pauVar11 = *pauVar3;
          auVar13 = pauVar3[1];
          pauVar3[1] = ZEXT816(0);
          pauVar3[5] = auVar13;
          auVar13 = pauVar3[2];
          pauVar3[2] = ZEXT816(0);
          pauVar3[6] = auVar13;
          uVar5 = *(undefined4 *)pauVar3[3];
          *(undefined4 *)pauVar3[3] = 0;
          *(undefined4 *)pauVar3[7] = uVar5;
          *(undefined8 *)(pauVar3[7] + 4) = *(undefined8 *)(pauVar3[3] + 4);
          *(undefined4 *)(pauVar3[7] + 0xc) = *(undefined4 *)(pauVar3[3] + 0xc);
          *(undefined4 *)(pauVar3[3] + 0xc) = 0;
          *(undefined8 *)(pauVar3[3] + 4) = 0;
          pauVar2 = param4;
          if (pauVar3 != param4) {
            iVar12 = iVar6;
            do {
              uStack_4 = 2;
              uStack_8 = 0x1301d5;
              uStack_48 = 0x2001301d5;
              uVar5 = unnamed_function_7014(pauVar16,&uStack_48);
              dVar8 = unnamed_function_5753(uVar5);
              uStack_c = 2;
              uStack_10 = 0x1301d5;
              uStack_50 = 0x2001301d5;
              param1_00 = (undefined1 (*) [16])(*param4 + iVar12);
              uVar5 = unnamed_function_7014(param1_00 + -4,&uStack_50);
              dVar9 = unnamed_function_5753(uVar5);
              dVar8 = dVar8 - dVar9;
              pauVar2 = pauVar3;
              if (dVar8 <= 0.0 && 0.0 <= dVar8) {
                uVar17 = (uint)(char)param1[7][3];
                puVar14 = *(undefined1 **)(param1[6] + 8);
                if (-1 < (int)uVar17) {
                  puVar14 = param1[6] + 8;
                }
                uVar18 = (uint)(char)param1_00[-1][3];
                piVar10 = (int *)*(int *)(param1_00[-2] + 8);
                if (-1 < (int)uVar18) {
                  piVar10 = (int *)(param1_00[-2] + 8);
                }
                uVar1 = *(uint *)(param1_00[-2] + 0xc);
                if (-1 < (int)uVar18) {
                  uVar1 = uVar18;
                }
                uVar18 = *(uint *)(param1[6] + 0xc);
                if (-1 < (int)uVar17) {
                  uVar18 = uVar17;
                }
                uVar17 = uVar1;
                if (uVar18 <= uVar1) {
                  uVar17 = uVar18;
                }
                iVar7 = unnamed_function_14743(puVar14,piVar10,uVar17);
                if (iVar7 == 0) {
                  pauVar2 = param1_00;
                  if (uVar1 <= uVar18) break;
                }
                else if (-1 < iVar7) break;
              }
              else if (0.0 <= dVar8) break;
              unnamed_function_240(param1_00,param1_00 + -4);
              if ((char)param1_00[3][3] < '\0') {
                unnamed_function_14769(*(undefined4 *)(param1_00[2] + 8));
              }
              *(undefined4 *)param1_00[3] = *(undefined4 *)param1_00[-1];
              *(undefined8 *)(param1_00[2] + 8) = *(undefined8 *)(param1_00[-2] + 8);
              param1_00[-2][8] = 0;
              param1_00[-1][3] = 0;
              if ((char)param1_00[3][0xf] < '\0') {
                unnamed_function_14769(*(undefined4 *)(param1_00[3] + 4));
              }
              pauVar3 = pauVar3 + -4;
              *(undefined4 *)(param1_00[3] + 0xc) = *(undefined4 *)(param1_00[-1] + 0xc);
              *(undefined8 *)(param1_00[3] + 4) = *(undefined8 *)(param1_00[-1] + 4);
              param1_00[-1][0xf] = 0;
              param1_00[-1][4] = 0;
              iVar12 = iVar12 + -0x40;
              pauVar2 = param4;
            } while (iVar12 != 0);
          }
          unnamed_function_240(pauVar2,pauVar16);
          if ((char)pauVar2[3][3] < '\0') {
            unnamed_function_14769(*(undefined4 *)(pauVar2[2] + 8));
            *(undefined4 *)pauVar2[3] = 0;
            *(undefined8 *)(pauVar2[2] + 8) = 0;
          }
          *(undefined4 *)pauVar2[3] = *(undefined4 *)param1[7];
          *(undefined8 *)(pauVar2[2] + 8) = *(undefined8 *)(param1[6] + 8);
          param1[7][3] = 0;
          param1[6][8] = 0;
          if ((char)pauVar2[3][0xf] < '\0') {
            unnamed_function_14769(*(undefined4 *)(pauVar2[3] + 4));
            *(undefined4 *)(pauVar2[3] + 0xc) = 0;
            *(undefined8 *)(pauVar2[3] + 4) = 0;
          }
          *(undefined4 *)(pauVar2[3] + 0xc) = *(undefined4 *)(param1[7] + 0xc);
          *(undefined8 *)(pauVar2[3] + 4) = *(undefined8 *)(param1[7] + 4);
          param1[7][0xf] = 0;
          param1[7][4] = 0;
        }
        else {
          if (dVar8 < 0.0) goto code_r0x80d85fd3;
code_r0x80d85f3a:
          *pauVar11 = *pauVar16;
          pauVar3[5] = param1[5];
          param1[5] = ZEXT816(0);
          *(undefined4 *)(pauVar3[6] + 4) = *(undefined4 *)(param1[6] + 4);
          *(undefined4 *)pauVar3[6] = *(undefined4 *)param1[6];
          *(undefined4 *)(param1[6] + 4) = 0;
          *(undefined4 *)param1[6] = 0;
          *(undefined4 *)pauVar3[7] = *(undefined4 *)param1[7];
          *(undefined8 *)(pauVar3[6] + 8) = *(undefined8 *)(param1[6] + 8);
          *(undefined4 *)param1[7] = 0;
          *(undefined8 *)(param1[6] + 8) = 0;
          *(undefined4 *)(pauVar3[7] + 0xc) = *(undefined4 *)(param1[7] + 0xc);
          *(undefined8 *)(pauVar3[7] + 4) = *(undefined8 *)(param1[7] + 4);
          *(undefined4 *)(param1[7] + 0xc) = 0;
          *(undefined8 *)(param1[7] + 4) = 0;
        }
        iVar6 = iVar6 + 0x40;
        param1 = pauVar16;
        pauVar3 = pauVar11;
      } while( true );
    }
    uVar17 = param3 >> 1;
    pauVar16 = param1 + uVar17 * 4;
    unnamed_function_12051(param1,pauVar16,uVar17,param4,uVar17);
    unnamed_function_12051(pauVar16,param2,param3 - uVar17,param4 + uVar17 * 4,param3 - uVar17);
    pauVar3 = pauVar16;
    do {
      if (param2 == pauVar3) {
        if (param1 == pauVar16) {
          return;
        }
        iVar6 = 0;
        do {
          pauVar3 = (undefined1 (*) [16])(*param4 + iVar6);
          pauVar11 = (undefined1 (*) [16])(*param1 + iVar6);
          *pauVar3 = *pauVar11;
          pauVar3[1] = pauVar11[1];
          pauVar11[1] = ZEXT816(0);
          *(undefined4 *)(pauVar3[2] + 4) = *(undefined4 *)(pauVar11[2] + 4);
          *(undefined4 *)pauVar3[2] = *(undefined4 *)pauVar11[2];
          *(undefined4 *)(pauVar11[2] + 4) = 0;
          *(undefined4 *)pauVar11[2] = 0;
          *(undefined4 *)pauVar3[3] = *(undefined4 *)pauVar11[3];
          *(undefined8 *)(pauVar3[2] + 8) = *(undefined8 *)(pauVar11[2] + 8);
          *(undefined4 *)pauVar11[3] = 0;
          *(undefined8 *)(pauVar11[2] + 8) = 0;
          *(undefined4 *)(pauVar3[3] + 0xc) = *(undefined4 *)(pauVar11[3] + 0xc);
          *(undefined8 *)(pauVar3[3] + 4) = *(undefined8 *)(pauVar11[3] + 4);
          *(undefined8 *)(pauVar11[3] + 4) = 0;
          *(undefined4 *)(pauVar11[3] + 0xc) = 0;
          iVar6 = iVar6 + 0x40;
        } while (pauVar11 + 4 != pauVar16);
        return;
      }
      uStack_4 = 2;
      uStack_8 = 0x1301d5;
      uStack_28 = 0x2001301d5;
      uVar5 = unnamed_function_7014(pauVar3,&uStack_28);
      dVar8 = unnamed_function_5753(uVar5);
      uStack_c = 2;
      uStack_10 = 0x1301d5;
      uStack_30 = 0x2001301d5;
      uVar5 = unnamed_function_7014(param1,&uStack_30);
      dVar9 = unnamed_function_5753(uVar5);
      dVar8 = dVar8 - dVar9;
      if (dVar8 <= 0.0 && dVar8 >= 0.0) {
        uVar17 = (uint)(char)pauVar3[3][3];
        puVar14 = *(undefined1 **)(pauVar3[2] + 8);
        if (-1 < (int)uVar17) {
          puVar14 = pauVar3[2] + 8;
        }
        uVar18 = (uint)(char)param1[3][3];
        puVar15 = *(undefined1 **)(param1[2] + 8);
        if (-1 < (int)uVar18) {
          puVar15 = param1[2] + 8;
        }
        uVar1 = *(uint *)(param1[2] + 0xc);
        if (-1 < (int)uVar18) {
          uVar1 = uVar18;
        }
        uVar18 = *(uint *)(pauVar3[2] + 0xc);
        if (-1 < (int)uVar17) {
          uVar18 = uVar17;
        }
        uVar17 = uVar1;
        if (uVar18 <= uVar1) {
          uVar17 = uVar18;
        }
        iVar6 = unnamed_function_14743(puVar14,puVar15,uVar17);
        if (iVar6 == 0) {
          if (uVar18 < uVar1) goto code_r0x80d86665;
          goto code_r0x80d865b0;
        }
        if (-1 < iVar6) goto code_r0x80d865b0;
code_r0x80d86665:
        *param4 = *pauVar3;
        param4[1] = pauVar3[1];
        pauVar3[1] = ZEXT816(0);
        *(undefined4 *)(param4[2] + 4) = *(undefined4 *)(pauVar3[2] + 4);
        *(undefined4 *)param4[2] = *(undefined4 *)pauVar3[2];
        *(undefined4 *)(pauVar3[2] + 4) = 0;
        *(undefined4 *)pauVar3[2] = 0;
        *(undefined4 *)param4[3] = *(undefined4 *)pauVar3[3];
        *(undefined8 *)(param4[2] + 8) = *(undefined8 *)(pauVar3[2] + 8);
        *(undefined4 *)pauVar3[3] = 0;
        *(undefined8 *)(pauVar3[2] + 8) = 0;
        *(undefined4 *)(param4[3] + 0xc) = *(undefined4 *)(pauVar3[3] + 0xc);
        *(undefined8 *)(param4[3] + 4) = *(undefined8 *)(pauVar3[3] + 4);
        *(undefined4 *)(pauVar3[3] + 0xc) = 0;
        *(undefined8 *)(pauVar3[3] + 4) = 0;
        pauVar3 = pauVar3 + 4;
      }
      else {
        if (dVar8 < 0.0) goto code_r0x80d86665;
code_r0x80d865b0:
        *param4 = *param1;
        param4[1] = param1[1];
        param1[1] = ZEXT816(0);
        *(undefined4 *)(param4[2] + 4) = *(undefined4 *)(param1[2] + 4);
        *(undefined4 *)param4[2] = *(undefined4 *)param1[2];
        *(undefined4 *)(param1[2] + 4) = 0;
        *(undefined4 *)param1[2] = 0;
        *(undefined4 *)param4[3] = *(undefined4 *)param1[3];
        *(undefined8 *)(param4[2] + 8) = *(undefined8 *)(param1[2] + 8);
        *(undefined4 *)param1[3] = 0;
        *(undefined8 *)(param1[2] + 8) = 0;
        *(undefined4 *)(param4[3] + 0xc) = *(undefined4 *)(param1[3] + 0xc);
        *(undefined8 *)(param4[3] + 4) = *(undefined8 *)(param1[3] + 4);
        *(undefined4 *)(param1[3] + 0xc) = 0;
        *(undefined8 *)(param1[3] + 4) = 0;
        param1 = param1 + 4;
      }
      param4 = param4 + 4;
      if (param1 == pauVar16) {
        if (param2 == pauVar3) {
          return;
        }
        iVar6 = 0;
        do {
          pauVar16 = (undefined1 (*) [16])(*param4 + iVar6);
          pauVar11 = (undefined1 (*) [16])(*pauVar3 + iVar6);
          *pauVar16 = *pauVar11;
          pauVar16[1] = pauVar11[1];
          pauVar11[1] = ZEXT816(0);
          *(undefined4 *)(pauVar16[2] + 4) = *(undefined4 *)(pauVar11[2] + 4);
          *(undefined4 *)pauVar16[2] = *(undefined4 *)pauVar11[2];
          *(undefined4 *)(pauVar11[2] + 4) = 0;
          *(undefined4 *)pauVar11[2] = 0;
          *(undefined4 *)pauVar16[3] = *(undefined4 *)pauVar11[3];
          *(undefined8 *)(pauVar16[2] + 8) = *(undefined8 *)(pauVar11[2] + 8);
          *(undefined4 *)pauVar11[3] = 0;
          *(undefined8 *)(pauVar11[2] + 8) = 0;
          *(undefined4 *)(pauVar16[3] + 0xc) = *(undefined4 *)(pauVar11[3] + 0xc);
          *(undefined8 *)(pauVar16[3] + 4) = *(undefined8 *)(pauVar11[3] + 4);
          *(undefined8 *)(pauVar11[3] + 4) = 0;
          *(undefined4 *)(pauVar11[3] + 0xc) = 0;
          iVar6 = iVar6 + 0x40;
        } while (pauVar11 + 4 != param2);
        return;
      }
    } while( true );
  }
  uStack_4 = 2;
  uStack_8 = 0x1301d5;
  uStack_18 = 0x2001301d5;
  pauVar3 = param2 + -4;
  uVar5 = unnamed_function_7014(pauVar3,&uStack_18);
  dVar8 = unnamed_function_5753(uVar5);
  uStack_c = 2;
  uStack_10 = 0x1301d5;
  uStack_20 = 0x2001301d5;
  uVar5 = unnamed_function_7014(param1,&uStack_20);
  dVar9 = unnamed_function_5753(uVar5);
  dVar8 = dVar8 - dVar9;
  if (dVar8 <= 0.0 && dVar8 >= 0.0) {
    uVar17 = (uint)(char)param2[-1][3];
    piVar10 = (int *)*(int *)(param2[-2] + 8);
    if (-1 < (int)uVar17) {
      piVar10 = (int *)(param2[-2] + 8);
    }
    uVar18 = (uint)(char)param1[3][3];
    puVar14 = *(undefined1 **)(param1[2] + 8);
    if (-1 < (int)uVar18) {
      puVar14 = param1[2] + 8;
    }
    uVar1 = *(uint *)(param1[2] + 0xc);
    if (-1 < (int)uVar18) {
      uVar1 = uVar18;
    }
    uVar18 = *(uint *)(param2[-2] + 0xc);
    if (-1 < (int)uVar17) {
      uVar18 = uVar17;
    }
    uVar17 = uVar1;
    if (uVar18 <= uVar1) {
      uVar17 = uVar18;
    }
    iVar6 = unnamed_function_14743(piVar10,puVar14,uVar17);
    if (iVar6 == 0) {
      if (uVar18 < uVar1) goto code_r0x80d86821;
    }
    else if (iVar6 < 0) {
code_r0x80d86821:
      *param4 = *pauVar3;
      param4[1] = param2[-3];
      param2[-3] = ZEXT816(0);
      *(undefined4 *)(param4[2] + 4) = *(undefined4 *)(param2[-2] + 4);
      *(undefined4 *)param4[2] = *(undefined4 *)param2[-2];
      *(undefined4 *)(param2[-2] + 4) = 0;
      *(undefined4 *)param2[-2] = 0;
      *(undefined4 *)param4[3] = *(undefined4 *)param2[-1];
      *(undefined8 *)(param4[2] + 8) = *(undefined8 *)(param2[-2] + 8);
      *(undefined4 *)param2[-1] = 0;
      *(undefined8 *)(param2[-2] + 8) = 0;
      *(undefined4 *)(param4[3] + 0xc) = *(undefined4 *)(param2[-1] + 0xc);
      *(undefined8 *)(param4[3] + 4) = *(undefined8 *)(param2[-1] + 4);
      *(undefined4 *)(param2[-1] + 0xc) = 0;
      *(undefined8 *)(param2[-1] + 4) = 0;
      param4[4] = *param1;
      param4[5] = param1[1];
      param1[1] = ZEXT816(0);
      *(undefined4 *)(param4[6] + 4) = *(undefined4 *)(param1[2] + 4);
      *(undefined4 *)param4[6] = *(undefined4 *)param1[2];
      *(undefined4 *)(param1[2] + 4) = 0;
      *(undefined4 *)param1[2] = 0;
      *(undefined4 *)param4[7] = *(undefined4 *)param1[3];
      *(undefined8 *)(param4[6] + 8) = *(undefined8 *)(param1[2] + 8);
      *(undefined4 *)param1[3] = 0;
      *(undefined8 *)(param1[2] + 8) = 0;
      *(undefined4 *)(param4[7] + 0xc) = *(undefined4 *)(param1[3] + 0xc);
      *(undefined8 *)(param4[7] + 4) = *(undefined8 *)(param1[3] + 4);
      puVar4 = (undefined8 *)(param1[3] + 4);
      goto code_r0x80d86960;
    }
  }
  else if (dVar8 < 0.0) goto code_r0x80d86821;
  *param4 = *param1;
  param4[1] = param1[1];
  param1[1] = ZEXT816(0);
  *(undefined4 *)(param4[2] + 4) = *(undefined4 *)(param1[2] + 4);
  *(undefined4 *)param4[2] = *(undefined4 *)param1[2];
  *(undefined4 *)(param1[2] + 4) = 0;
  *(undefined4 *)param1[2] = 0;
  *(undefined4 *)param4[3] = *(undefined4 *)param1[3];
  *(undefined8 *)(param4[2] + 8) = *(undefined8 *)(param1[2] + 8);
  *(undefined4 *)param1[3] = 0;
  *(undefined8 *)(param1[2] + 8) = 0;
  *(undefined4 *)(param4[3] + 0xc) = *(undefined4 *)(param1[3] + 0xc);
  *(undefined8 *)(param4[3] + 4) = *(undefined8 *)(param1[3] + 4);
  *(undefined4 *)(param1[3] + 0xc) = 0;
  *(undefined8 *)(param1[3] + 4) = 0;
  param4[4] = *pauVar3;
  param4[5] = param2[-3];
  param2[-3] = ZEXT816(0);
  *(undefined4 *)(param4[6] + 4) = *(undefined4 *)(param2[-2] + 4);
  *(undefined4 *)param4[6] = *(undefined4 *)param2[-2];
  *(undefined4 *)(param2[-2] + 4) = 0;
  *(undefined4 *)param2[-2] = 0;
  *(undefined4 *)param4[7] = *(undefined4 *)param2[-1];
  *(undefined8 *)(param4[6] + 8) = *(undefined8 *)(param2[-2] + 8);
  *(undefined4 *)param2[-1] = 0;
  *(undefined8 *)(param2[-2] + 8) = 0;
  puVar4 = (undefined8 *)(param2[-1] + 4);
  *(undefined4 *)(param4[7] + 0xc) = *(undefined4 *)(param2[-1] + 0xc);
  *(undefined8 *)(param4[7] + 4) = *puVar4;
code_r0x80d86960:
  *(undefined4 *)(puVar4 + 1) = 0;
  *puVar4 = 0;
  return;
}



/* F12070   WASM index 12070  Address 0x80d8697a */

void unnamed_function_12070
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               int param4,int param5,undefined1 (*param6) [16],int param7)

{
  uint uVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined1 (*pauVar16) [16];
  int *piVar17;
  undefined1 *puVar18;
  int iVar19;
  undefined1 (*pauVar20) [16];
  int *param2_00;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 (*pauStack_18) [16];
  undefined1 (*pauStack_14) [16];
  undefined1 (*pauStack_10) [16];
  undefined4 uStack_c;
  undefined1 (*pauStack_8) [16];
  undefined4 uStack_4;
  
joined_r0x80d8699c:
  if (param5 == 0) {
    return;
  }
  pauStack_18 = param2;
  pauStack_14 = param1;
  if ((param7 < param5) && (param7 < param4)) {
    if (param4 == 0) {
      return;
    }
    iVar8 = 0;
    iVar10 = -param4;
    do {
      uStack_4 = 2;
      pauStack_8 = (undefined1 (*) [16])0x1301d5;
      uStack_40 = 0x2001301d5;
      uVar9 = unnamed_function_7014(param2,&uStack_40);
      dVar11 = unnamed_function_5753(uVar9);
      uStack_c = 2;
      pauStack_10 = (undefined1 (*) [16])0x1301d5;
      uStack_48 = 0x2001301d5;
      pauVar6 = (undefined1 (*) [16])(*param1 + iVar8);
      uVar9 = unnamed_function_7014(pauVar6,&uStack_48);
      dVar12 = unnamed_function_5753(uVar9);
      dVar11 = dVar11 - dVar12;
      if (dVar11 <= 0.0 && 0.0 <= dVar11) {
        uVar22 = (uint)(char)param2[3][3];
        puVar13 = *(undefined1 **)(param2[2] + 8);
        if (-1 < (int)uVar22) {
          puVar13 = param2[2] + 8;
        }
        uVar24 = (uint)(char)pauVar6[3][3];
        piVar17 = (int *)*(int *)(pauVar6[2] + 8);
        if (-1 < (int)uVar24) {
          piVar17 = (int *)(pauVar6[2] + 8);
        }
        uVar21 = *(uint *)(pauVar6[2] + 0xc);
        if (-1 < (int)uVar24) {
          uVar21 = uVar24;
        }
        uVar24 = *(uint *)(param2[2] + 0xc);
        if (-1 < (int)uVar22) {
          uVar24 = uVar22;
        }
        uVar22 = uVar21;
        if (uVar24 <= uVar21) {
          uVar22 = uVar24;
        }
        iVar19 = unnamed_function_14743(puVar13,piVar17,uVar22);
        if (iVar19 == 0) {
          if (uVar24 < uVar21) goto code_r0x80d86ad4;
        }
        else if (iVar19 < 0) goto code_r0x80d86ad4;
      }
      else if (0.0 > dVar11) goto code_r0x80d86ad4;
      iVar8 = iVar8 + 0x40;
      iVar10 = iVar10 + 1;
      if (iVar10 == 0) {
        return;
      }
    } while( true );
  }
  pauVar6 = param6;
  if (param4 <= param5) {
    if (param2 == param1) {
      return;
    }
    pauVar7 = (undefined1 (*) [16])0x0;
    iVar10 = 0;
    do {
      iVar8 = iVar10;
      pauVar2 = (undefined1 (*) [16])(*param6 + iVar8);
      pauVar5 = (undefined1 (*) [16])(*param1 + iVar8);
      *pauVar2 = *pauVar5;
      pauVar2[1] = pauVar5[1];
      pauVar5[1] = ZEXT816(0);
      *(undefined4 *)(pauVar2[2] + 4) = *(undefined4 *)(pauVar5[2] + 4);
      *(undefined4 *)pauVar2[2] = *(undefined4 *)pauVar5[2];
      *(undefined4 *)(pauVar5[2] + 4) = 0;
      *(undefined4 *)pauVar5[2] = 0;
      *(undefined4 *)pauVar2[3] = *(undefined4 *)pauVar5[3];
      *(undefined8 *)(pauVar2[2] + 8) = *(undefined8 *)(pauVar5[2] + 8);
      *(undefined4 *)pauVar5[3] = 0;
      *(undefined8 *)(pauVar5[2] + 8) = 0;
      *(undefined4 *)(pauVar2[3] + 0xc) = *(undefined4 *)(pauVar5[3] + 0xc);
      *(undefined8 *)(pauVar2[3] + 4) = *(undefined8 *)(pauVar5[3] + 4);
      *(undefined8 *)(pauVar5[3] + 4) = 0;
      *(undefined4 *)(pauVar5[3] + 0xc) = 0;
      pauVar7 = (undefined1 (*) [16])(*pauVar7 + 1);
      iVar10 = iVar8 + 0x40;
    } while (pauVar5 + 4 != param2);
    pauVar2 = param6;
    do {
      if (param2 == param3) {
        iVar10 = 0;
        do {
          puVar13 = *param1 + iVar10;
          pauVar5 = (undefined1 (*) [16])(*pauVar2 + iVar10);
          unnamed_function_240(puVar13,pauVar5);
          puVar15 = (undefined8 *)(puVar13 + 0x28);
          if ((char)puVar13[0x33] < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar15);
            *(undefined4 *)(puVar13 + 0x30) = 0;
            *puVar15 = 0;
          }
          *(undefined4 *)(puVar13 + 0x30) = *(undefined4 *)pauVar5[3];
          *puVar15 = *(undefined8 *)(pauVar5[2] + 8);
          pauVar5[3][3] = 0;
          pauVar5[2][8] = 0;
          puVar15 = (undefined8 *)(puVar13 + 0x34);
          if ((char)puVar13[0x3f] < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar15);
            *(undefined4 *)(puVar13 + 0x3c) = 0;
            *puVar15 = 0;
          }
          *(undefined4 *)(puVar13 + 0x3c) = *(undefined4 *)(pauVar5[3] + 0xc);
          *puVar15 = *(undefined8 *)(pauVar5[3] + 4);
          pauVar5[3][0xf] = 0;
          pauVar5[3][4] = 0;
          iVar10 = iVar10 + 0x40;
        } while (pauVar5 != (undefined1 (*) [16])(param6[4] + iVar8) + -4);
        break;
      }
      uStack_4 = 2;
      pauStack_8 = (undefined1 (*) [16])0x1301d5;
      uStack_20 = 0x2001301d5;
      uVar9 = unnamed_function_7014(param2,&uStack_20);
      dVar11 = unnamed_function_5753(uVar9);
      uStack_c = 2;
      pauStack_10 = (undefined1 (*) [16])0x1301d5;
      uStack_28 = 0x2001301d5;
      uVar9 = unnamed_function_7014(pauVar2,&uStack_28);
      dVar12 = unnamed_function_5753(uVar9);
      dVar11 = dVar11 - dVar12;
      if (dVar11 <= 0.0 && dVar11 >= 0.0) {
        uVar22 = (uint)(char)param2[3][3];
        puVar13 = *(undefined1 **)(param2[2] + 8);
        if (-1 < (int)uVar22) {
          puVar13 = param2[2] + 8;
        }
        uVar24 = (uint)(char)pauVar2[3][3];
        puVar18 = *(undefined1 **)(pauVar2[2] + 8);
        if (-1 < (int)uVar24) {
          puVar18 = pauVar2[2] + 8;
        }
        uVar21 = *(uint *)(pauVar2[2] + 0xc);
        if (-1 < (int)uVar24) {
          uVar21 = uVar24;
        }
        uVar24 = *(uint *)(param2[2] + 0xc);
        if (-1 < (int)uVar22) {
          uVar24 = uVar22;
        }
        uVar22 = uVar21;
        if (uVar24 <= uVar21) {
          uVar22 = uVar24;
        }
        iVar10 = unnamed_function_14743(puVar13,puVar18,uVar22);
        if (iVar10 == 0) {
          if (uVar24 < uVar21) goto code_r0x80d87359;
          goto code_r0x80d87297;
        }
        if (-1 < iVar10) goto code_r0x80d87297;
code_r0x80d87359:
        unnamed_function_240(param1,param2);
        puVar15 = (undefined8 *)(param1[2] + 8);
        if ((char)param1[3][3] < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar15);
          *(undefined4 *)param1[3] = 0;
          *puVar15 = 0;
        }
        *(undefined4 *)param1[3] = *(undefined4 *)param2[3];
        *puVar15 = *(undefined8 *)(param2[2] + 8);
        param2[3][3] = 0;
        param2[2][8] = 0;
        puVar15 = (undefined8 *)(param1[3] + 4);
        if ((char)param1[3][0xf] < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar15);
          *(undefined4 *)(param1[3] + 0xc) = 0;
          *puVar15 = 0;
        }
        *(undefined4 *)(param1[3] + 0xc) = *(undefined4 *)(param2[3] + 0xc);
        *puVar15 = *(undefined8 *)(param2[3] + 4);
        param2[3][0xf] = 0;
        param2[3][4] = 0;
        param2 = param2 + 4;
      }
      else {
        if (dVar11 < 0.0) goto code_r0x80d87359;
code_r0x80d87297:
        unnamed_function_240(param1,pauVar2);
        puVar15 = (undefined8 *)(param1[2] + 8);
        if ((char)param1[3][3] < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar15);
          *(undefined4 *)param1[3] = 0;
          *puVar15 = 0;
        }
        *(undefined4 *)param1[3] = *(undefined4 *)pauVar2[3];
        *puVar15 = *(undefined8 *)(pauVar2[2] + 8);
        pauVar2[3][3] = 0;
        pauVar2[2][8] = 0;
        puVar15 = (undefined8 *)(param1[3] + 4);
        if ((char)param1[3][0xf] < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar15);
          *(undefined4 *)(param1[3] + 0xc) = 0;
          *puVar15 = 0;
        }
        *(undefined4 *)(param1[3] + 0xc) = *(undefined4 *)(pauVar2[3] + 0xc);
        *puVar15 = *(undefined8 *)(pauVar2[3] + 4);
        pauVar2[3][0xf] = 0;
        pauVar2[3][4] = 0;
        pauVar2 = pauVar2 + 4;
      }
      param1 = param1 + 4;
    } while (pauVar2 != (undefined1 (*) [16])(param6[4] + iVar8));
    goto joined_r0x80d8789a;
  }
  if (param2 == param3) {
    return;
  }
  pauVar7 = (undefined1 (*) [16])0x0;
  iVar10 = 0;
  do {
    iVar8 = iVar10;
    pauVar2 = (undefined1 (*) [16])(*param6 + iVar8);
    pauVar5 = (undefined1 (*) [16])(*param2 + iVar8);
    *pauVar2 = *pauVar5;
    pauVar2[1] = pauVar5[1];
    pauVar5[1] = ZEXT816(0);
    *(undefined4 *)(pauVar2[2] + 4) = *(undefined4 *)(pauVar5[2] + 4);
    *(undefined4 *)pauVar2[2] = *(undefined4 *)pauVar5[2];
    *(undefined4 *)(pauVar5[2] + 4) = 0;
    *(undefined4 *)pauVar5[2] = 0;
    *(undefined4 *)pauVar2[3] = *(undefined4 *)pauVar5[3];
    *(undefined8 *)(pauVar2[2] + 8) = *(undefined8 *)(pauVar5[2] + 8);
    *(undefined4 *)pauVar5[3] = 0;
    *(undefined8 *)(pauVar5[2] + 8) = 0;
    *(undefined4 *)(pauVar2[3] + 0xc) = *(undefined4 *)(pauVar5[3] + 0xc);
    *(undefined8 *)(pauVar2[3] + 4) = *(undefined8 *)(pauVar5[3] + 4);
    *(undefined8 *)(pauVar5[3] + 4) = 0;
    *(undefined4 *)(pauVar5[3] + 0xc) = 0;
    pauVar7 = (undefined1 (*) [16])(*pauVar7 + 1);
    iVar10 = iVar8 + 0x40;
  } while (pauVar5 + 4 != param3);
  pauVar5 = (undefined1 (*) [16])(param6[4] + iVar8);
  pauVar2 = param3;
  do {
    pauVar3 = pauVar2 + -4;
    if (param2 == param1) {
      iVar10 = 0;
      do {
        puVar13 = *pauVar3 + iVar10;
        unnamed_function_240(puVar13,pauVar5[-4] + iVar10);
        puVar15 = (undefined8 *)(puVar13 + 0x28);
        if ((char)puVar13[0x33] < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar15);
          *(undefined4 *)(puVar13 + 0x30) = 0;
          *puVar15 = 0;
        }
        *(undefined4 *)(puVar13 + 0x30) = *(undefined4 *)(pauVar5[-1] + iVar10);
        *puVar15 = *(undefined8 *)(pauVar5[-2] + iVar10 + 8);
        pauVar5[-1][iVar10 + 3] = 0;
        pauVar5[-2][iVar10 + 8] = 0;
        puVar15 = (undefined8 *)(puVar13 + 0x34);
        if ((char)puVar13[0x3f] < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar15);
          *(undefined4 *)(puVar13 + 0x3c) = 0;
          *puVar15 = 0;
        }
        *(undefined4 *)(puVar13 + 0x3c) = *(undefined4 *)(pauVar5[-1] + iVar10 + 0xc);
        *puVar15 = *(undefined8 *)(pauVar5[-1] + iVar10 + 4);
        pauVar5[-1][iVar10 + 0xf] = 0;
        pauVar5[-1][iVar10 + 4] = 0;
        pauVar2 = (undefined1 (*) [16])(pauVar5[-4] + iVar10);
        iVar10 = iVar10 + -0x40;
      } while (pauVar2 != param6);
      goto joined_r0x80d8789a;
    }
    uStack_4 = 2;
    pauStack_8 = (undefined1 (*) [16])0x1301d5;
    uStack_30 = 0x2001301d5;
    pauVar16 = pauVar5 + -4;
    uVar9 = unnamed_function_7014(pauVar16,&uStack_30);
    dVar11 = unnamed_function_5753(uVar9);
    uStack_c = 2;
    pauStack_10 = (undefined1 (*) [16])0x1301d5;
    uStack_38 = 0x2001301d5;
    pauVar20 = param2 + -4;
    uVar9 = unnamed_function_7014(pauVar20,&uStack_38);
    dVar12 = unnamed_function_5753(uVar9);
    dVar11 = dVar11 - dVar12;
    if (dVar11 <= 0.0 && dVar11 >= 0.0) {
      uVar22 = (uint)(char)pauVar5[-1][3];
      piVar17 = (int *)*(int *)(pauVar5[-2] + 8);
      if (-1 < (int)uVar22) {
        piVar17 = (int *)(pauVar5[-2] + 8);
      }
      uVar24 = (uint)(char)param2[-1][3];
      param2_00 = (int *)*(int *)(param2[-2] + 8);
      if (-1 < (int)uVar24) {
        param2_00 = (int *)(param2[-2] + 8);
      }
      uVar21 = *(uint *)(param2[-2] + 0xc);
      if (-1 < (int)uVar24) {
        uVar21 = uVar24;
      }
      uVar24 = *(uint *)(pauVar5[-2] + 0xc);
      if (-1 < (int)uVar22) {
        uVar24 = uVar22;
      }
      uVar22 = uVar21;
      if (uVar24 <= uVar21) {
        uVar22 = uVar24;
      }
      iVar10 = unnamed_function_14743(piVar17,param2_00,uVar22);
      if (iVar10 == 0) {
        if (uVar24 < uVar21) goto code_r0x80d877a8;
        goto code_r0x80d8772f;
      }
      if (-1 < iVar10) goto code_r0x80d8772f;
code_r0x80d877a8:
      unnamed_function_240(pauVar3,pauVar20);
      puVar15 = (undefined8 *)(pauVar2[-2] + 8);
      if ((char)pauVar2[-1][3] < '\0') {
        unnamed_function_14769(*(undefined4 *)puVar15);
        *(undefined4 *)pauVar2[-1] = 0;
        *puVar15 = 0;
      }
      *(undefined4 *)pauVar2[-1] = *(undefined4 *)param2[-1];
      *puVar15 = *(undefined8 *)(param2[-2] + 8);
      param2[-1][3] = 0;
      param2[-2][8] = 0;
      pauVar4 = param2;
      pauVar16 = pauVar2;
    }
    else {
      if (dVar11 < 0.0) goto code_r0x80d877a8;
code_r0x80d8772f:
      unnamed_function_240(pauVar3,pauVar16);
      puVar15 = (undefined8 *)(pauVar2[-2] + 8);
      if ((char)pauVar2[-1][3] < '\0') {
        unnamed_function_14769(*(undefined4 *)puVar15);
        *(undefined4 *)pauVar2[-1] = 0;
        *puVar15 = 0;
      }
      *(undefined4 *)pauVar2[-1] = *(undefined4 *)pauVar5[-1];
      *puVar15 = *(undefined8 *)(pauVar5[-2] + 8);
      pauVar5[-1][3] = 0;
      pauVar5[-2][8] = 0;
      pauVar20 = param2;
      pauVar4 = pauVar5;
      pauVar5 = pauVar16;
      pauVar16 = param3;
    }
    param2 = pauVar20;
    puVar15 = (undefined8 *)(pauVar16[-1] + 4);
    if ((char)pauVar2[-1][0xf] < '\0') {
      unnamed_function_14769(*(undefined4 *)puVar15);
      *(undefined4 *)(pauVar16[-1] + 0xc) = 0;
      *puVar15 = 0;
    }
    *(undefined4 *)(pauVar16[-1] + 0xc) = *(undefined4 *)(pauVar4[-1] + 0xc);
    *puVar15 = *(undefined8 *)(pauVar4[-1] + 4);
    pauVar4[-1][0xf] = 0;
    pauVar4[-1][4] = 0;
    param3 = param3 + -4;
    pauVar2 = pauVar3;
    if (param6 == pauVar5) {
joined_r0x80d8789a:
      while (pauVar6 != (undefined1 (*) [16])0x0) {
        unnamed_function_12010(param6);
        param6 = param6 + 4;
        pauVar7 = (undefined1 (*) [16])(pauVar7[-1] + 0xf);
        pauVar6 = pauVar7;
      }
      return;
    }
  } while( true );
code_r0x80d86ad4:
  pauStack_14 = pauVar6;
  if (-iVar10 < param5) {
    iVar14 = param5 / 2;
    param2 = pauStack_18 + iVar14 * 4;
    if (pauStack_18 != pauVar6) {
      uVar22 = (int)pauStack_18 + (-iVar8 - (int)param1) >> 6;
      do {
        uStack_4 = 2;
        pauStack_8 = (undefined1 (*) [16])0x1301d5;
        uStack_60 = 0x2001301d5;
        uVar9 = unnamed_function_7014(param2,&uStack_60);
        dVar11 = unnamed_function_5753(uVar9);
        uStack_c = 2;
        pauStack_10 = (undefined1 (*) [16])0x1301d5;
        uStack_68 = 0x2001301d5;
        uVar24 = uVar22 >> 1;
        pauVar7 = pauVar6 + uVar24 * 4;
        uVar9 = unnamed_function_7014(pauVar7,&uStack_68);
        dVar12 = unnamed_function_5753(uVar9);
        dVar11 = dVar11 - dVar12;
        if (dVar11 <= 0.0 && 0.0 <= dVar11) {
          uVar21 = (uint)(char)param2[3][3];
          puVar13 = *(undefined1 **)(param2[2] + 8);
          if (-1 < (int)uVar21) {
            puVar13 = param2[2] + 8;
          }
          uVar23 = (uint)(char)pauVar7[3][3];
          puVar18 = *(undefined1 **)(pauVar7[2] + 8);
          if (-1 < (int)uVar23) {
            puVar18 = pauVar7[2] + 8;
          }
          uVar1 = *(uint *)(pauVar7[2] + 0xc);
          if (-1 < (int)uVar23) {
            uVar1 = uVar23;
          }
          uVar23 = *(uint *)(param2[2] + 0xc);
          if (-1 < (int)uVar21) {
            uVar23 = uVar21;
          }
          uVar21 = uVar1;
          if (uVar23 <= uVar1) {
            uVar21 = uVar23;
          }
          iVar8 = unnamed_function_14743(puVar13,puVar18,uVar21);
          if (iVar8 == 0) {
            if (uVar1 <= uVar23) goto code_r0x80d86c0b;
          }
          else if (-1 < iVar8) {
code_r0x80d86c0b:
            pauVar6 = pauVar7 + 4;
            uVar24 = uVar22 + (uVar24 ^ 0xffffffff);
          }
        }
        else if (0.0 <= dVar11) goto code_r0x80d86c0b;
        uVar22 = uVar24;
      } while (uVar22 != 0);
    }
    iVar19 = (int)pauVar6 - (int)pauStack_14 >> 6;
  }
  else {
    if (iVar10 == -1) {
      unnamed_function_12068(&pauStack_14,&pauStack_18);
      return;
    }
    iVar19 = -iVar10 / 2;
    if (param2 != param3) {
      uVar22 = (int)param3 - (int)param2 >> 6;
      do {
        uStack_4 = 2;
        pauStack_8 = (undefined1 (*) [16])0x1301d5;
        uStack_50 = 0x2001301d5;
        uVar24 = uVar22 >> 1;
        pauVar6 = param2 + uVar24 * 4;
        uVar9 = unnamed_function_7014(pauVar6,&uStack_50);
        dVar11 = unnamed_function_5753(uVar9);
        uStack_c = 2;
        pauStack_10 = (undefined1 (*) [16])0x1301d5;
        uStack_58 = 0x2001301d5;
        uVar9 = unnamed_function_7014((undefined1 (*) [16])(param1[iVar19 * 4] + iVar8),&uStack_58);
        dVar12 = unnamed_function_5753(uVar9);
        dVar11 = dVar11 - dVar12;
        if (dVar11 <= 0.0 && 0.0 <= dVar11) {
          uVar21 = (uint)(char)pauVar6[3][3];
          puVar13 = *(undefined1 **)(pauVar6[2] + 8);
          if (-1 < (int)uVar21) {
            puVar13 = pauVar6[2] + 8;
          }
          uVar23 = (uint)(char)param1[iVar19 * 4 + 3][iVar8 + 3];
          piVar17 = (int *)*(int *)(param1[iVar19 * 4 + 2] + iVar8 + 8);
          if (-1 < (int)uVar23) {
            piVar17 = (int *)(param1[iVar19 * 4 + 2] + iVar8 + 8);
          }
          uVar1 = *(uint *)(param1[iVar19 * 4 + 2] + iVar8 + 0xc);
          if (-1 < (int)uVar23) {
            uVar1 = uVar23;
          }
          uVar23 = *(uint *)(pauVar6[2] + 0xc);
          if (-1 < (int)uVar21) {
            uVar23 = uVar21;
          }
          uVar21 = uVar1;
          if (uVar23 <= uVar1) {
            uVar21 = uVar23;
          }
          iVar14 = unnamed_function_14743(puVar13,piVar17,uVar21);
          if (iVar14 == 0) {
            if (uVar23 < uVar1) goto code_r0x80d86d88;
          }
          else if (iVar14 < 0) {
code_r0x80d86d88:
            param2 = pauVar6 + 4;
            uVar24 = uVar22 + (uVar24 ^ 0xffffffff);
          }
        }
        else if (0.0 > dVar11) goto code_r0x80d86d88;
        uVar22 = uVar24;
      } while (uVar22 != 0);
    }
    iVar14 = (int)param2 - (int)pauStack_18 >> 6;
    pauVar6 = (undefined1 (*) [16])(param1[iVar19 * 4] + iVar8);
  }
  pauVar7 = pauStack_18;
  pauVar2 = param2;
  if ((pauStack_18 != pauVar6) && (pauVar2 = pauVar6, param2 != pauStack_18)) {
    pauStack_10 = pauStack_18;
    pauStack_8 = pauVar6;
    unnamed_function_12068(&pauStack_8,&pauStack_10);
    pauVar5 = pauVar7;
    while( true ) {
      pauVar3 = pauVar5;
      pauVar7 = pauVar7 + 4;
      pauVar2 = pauVar2 + 4;
      pauStack_10 = pauVar7;
      pauStack_8 = pauVar2;
      if (pauVar7 == param2) break;
      unnamed_function_12068(&pauStack_8,&pauStack_10);
      pauVar5 = pauVar7;
      if (pauVar3 != pauVar2) {
        pauVar5 = pauVar3;
      }
    }
    pauVar7 = pauVar3;
    if (pauVar3 != pauVar2) {
      while( true ) {
        while( true ) {
          pauStack_10 = pauVar7;
          pauVar20 = pauVar3;
          pauVar5 = pauStack_8;
          pauVar7 = pauStack_10;
          unnamed_function_12068(&pauStack_8,&pauStack_10);
          pauStack_10 = pauVar7 + 4;
          pauStack_8 = pauVar5 + 4;
          if (param2 == pauStack_10) break;
          pauVar3 = pauStack_10;
          pauVar7 = pauStack_10;
          if (pauStack_8 != pauVar20) {
            pauVar3 = pauVar20;
          }
        }
        if (pauVar20 == pauStack_8) break;
        pauVar7 = pauVar20 + 4;
        pauVar5 = pauVar5 + 8;
        while (pauStack_10 = pauVar20, unnamed_function_12068(&pauStack_8,&pauStack_10),
              pauStack_8 = pauVar5, param2 == pauVar7) {
          pauStack_10 = pauVar7;
          if (pauVar5 == pauVar20) goto code_r0x80d86f10;
          pauVar5 = pauVar5 + 4;
        }
        pauVar3 = pauVar7;
        if (pauVar5 != pauVar20) {
          pauVar3 = pauVar20;
        }
      }
    }
  }
code_r0x80d86f10:
  param4 = -(iVar10 + iVar19);
  if (iVar14 + iVar19 < (param5 - (iVar14 + iVar19)) - iVar10) {
    unnamed_function_12070(pauStack_14,pauVar6,pauVar2,iVar19,iVar14,param6,param7);
    param1 = pauVar2;
    param5 = param5 - iVar14;
  }
  else {
    unnamed_function_12070(pauVar2,param2,param3,param4,param5 - iVar14,param6,param7);
    param1 = pauStack_14;
    param2 = pauVar6;
    param3 = pauVar2;
    param4 = iVar19;
    param5 = iVar14;
  }
  goto joined_r0x80d8699c;
}



/* F12071   WASM index 12071  Address 0x80d878c1 */

void unnamed_function_12071(int param1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [16];
  undefined8 *puStack_c;
  longlong lStack_8;
  
  if (((iRam001ecc9c == 0) ||
      (((*(byte *)(iRam001ecc9c + 0x14) | *(byte *)(iRam001ecc9c + 0x2a)) & 1) == 0)) ||
     ((*(byte *)(iRam001ecc9c + 0x2b) & 1) == 0)) {
    if (*(int *)(param1 + 0xac) == 0) {
      puStack_c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_c + 0xc) = 0;
      *puStack_c = uRam0013c44d;
      *(undefined4 *)(puStack_c + 1) = uRam0013c455;
      lStack_8 = -0x7fffffeffffffff4;
      _auStack_20 = ZEXT816(0);
      auStack_30 = ZEXT816(0);
      auStack_38[0] = 4;
      puVar2 = (undefined4 *)export::_Znwm(0x18);
      puVar2[5] = 0;
      *puVar2 = 0x1743b8;
      *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
      auStack_1c._0_4_ = puVar2;
      auStack_20 = (undefined1  [4])(puVar2 + 3);
      unnamed_function_11890(&puStack_c,auStack_38);
      uVar1 = auStack_1c._8_4_;
      if (((int *)auStack_1c._8_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_1c._8_4_ + 4), *(int *)(auStack_1c._8_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._8_4_ + 8) * 4))(auStack_1c._8_4_);
        iVar3 = *(int *)(uVar1 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      uVar1 = auStack_1c._0_4_;
      if (((int *)auStack_1c._0_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_1c._0_4_ + 4), *(int *)(auStack_1c._0_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._0_4_ + 8) * 4))(auStack_1c._0_4_);
        iVar3 = *(int *)(uVar1 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      uVar1 = auStack_30._12_4_;
      if (((int *)auStack_30._12_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
        iVar3 = *(int *)(uVar1 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      if (lStack_8 < 0) {
        unnamed_function_14769(puStack_c);
      }
    }
    else {
      unnamed_function_12072(param1);
    }
  }
  return;
}



/* F12072   WASM index 12072  Address 0x80d87aec */

void unnamed_function_12072(int param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 uStack_d0;
  undefined2 uStack_cf;
  uint uStack_cd;
  undefined1 uStack_c9;
  undefined1 auStack_c8 [12];
  int *piStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [20];
  int *piStack_84;
  int *piStack_7c;
  int *piStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined1 (*pauStack_68) [16];
  longlong lStack_64;
  int *piStack_54;
  int *piStack_4c;
  int *piStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  char cStack_35;
  undefined4 uStack_34;
  undefined3 uStack_30;
  undefined1 uStack_2d;
  char cStack_29;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if (((iRam001ecc9c == 0) ||
      (((*(byte *)(iRam001ecc9c + 0x14) | *(byte *)(iRam001ecc9c + 0x2a)) & 1) == 0)) ||
     ((*(byte *)(iRam001ecc9c + 0x2b) & 1) == 0)) {
    iVar2 = *(int *)(param1 + 0xac);
    *(undefined4 *)(param1 + 0xac) = 0;
    auStack_c8[3] = 7;
    uStack_d0 = (undefined1)uRam0013ca73;
    uStack_cf = (undefined2)((uint)uRam0013ca73 >> 8);
    uStack_cd = CONCAT31(uRam0013ca77,uRam0013ca73._3_1_);
    uStack_c9 = 0;
    piVar1 = (int *)unnamed_function_12918(&uStack_d0);
    if (auStack_c8[3] < '\0') {
      unnamed_function_14769(CONCAT13((undefined1)uStack_cd,CONCAT21(uStack_cf,uStack_d0)));
    }
    if (piVar1 == (int *)0x0) {
      uVar3 = uRam001dd728 & 1;
    }
    else {
      uVar3 = (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    }
    if ((iVar2 == 0) || (uVar3 == 0)) {
      pauStack_68 = (undefined1 (*) [16])export::_Znwm(0x10);
      (*pauStack_68)[0xc] = 0;
      *(undefined8 *)*pauStack_68 = uRam0013c44d;
      *(undefined4 *)(*pauStack_68 + 8) = uRam0013c455;
      lStack_64 = -0x7fffffeffffffff4;
      piStack_b8 = (int *)0x0;
      piStack_b4 = (int *)0x0;
      uStack_b0 = 0;
      piStack_ac = (int *)0x0;
      _auStack_c8 = ZEXT816(0);
      uStack_d0 = 4;
      piStack_b4 = (int *)export::_Znwm(0x18);
      piStack_b4[5] = 0;
      *piStack_b4 = 0x1743b8;
      *(undefined1 (*) [16])(piStack_b4 + 1) = ZEXT816(0);
      piStack_b8 = piStack_b4 + 3;
      unnamed_function_11890(&pauStack_68,&uStack_d0);
      piVar1 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar4 = piStack_b4[1], piStack_b4[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
      if (lStack_64 < 0) {
        unnamed_function_14769(pauStack_68);
      }
      if (iVar2 != 0) {
        cStack_29 = '\a';
        uStack_2d = 0;
        uStack_34 = uRam0013ca73;
        uStack_30 = uRam0013ca77;
        uStack_3c = 0;
        uStack_40 = 0x6b6c6174;
        cStack_35 = '\x04';
        piStack_b8 = (int *)0x0;
        piStack_b4 = (int *)0x0;
        stack0xffffff40 = (double)iVar2;
        auStack_c8[0] = 2;
        uStack_d0 = 0xf;
        uStack_cf = 0x147c;
        uStack_cd = uStack_cd & 0xffffff00;
        uStack_b0 = 0;
        piStack_ac = (int *)0x0;
        uStack_a8 = 0;
        piStack_a4 = (int *)0x0;
        uStack_9c = 1;
        puStack_a0 = &uStack_d0;
        uStack_d8 = CONCAT44(1,puStack_a0);
        unnamed_function_5756(auStack_98,&uStack_d8);
        uStack_6c = 1;
        uStack_e0 = CONCAT44(1,auStack_98);
        puStack_70 = auStack_98;
        unnamed_function_5755(&pauStack_68,&uStack_e0);
        unnamed_function_8933(auStack_28,&uStack_34,&uStack_40,&pauStack_68);
        if ((piStack_4 != (int *)0x0) &&
           (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar2 = piStack_4[2];
          if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
          }
        }
        if ((piStack_c != (int *)0x0) &&
           (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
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
        if ((piStack_44 != (int *)0x0) &&
           (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
          iVar2 = piStack_44[2];
          if ((iVar2 == 0) || (piStack_44[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
          }
        }
        if ((piStack_4c != (int *)0x0) &&
           (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
          iVar2 = piStack_4c[2];
          if ((iVar2 == 0) || (piStack_4c[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
          }
        }
        if ((piStack_54 != (int *)0x0) &&
           (iVar2 = piStack_54[1], piStack_54[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
          iVar2 = piStack_54[2];
          if ((iVar2 == 0) || (piStack_54[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
          }
        }
        if ((piStack_74 != (int *)0x0) &&
           (iVar2 = piStack_74[1], piStack_74[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
          iVar2 = piStack_74[2];
          if ((iVar2 == 0) || (piStack_74[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
          }
        }
        if ((piStack_7c != (int *)0x0) &&
           (iVar2 = piStack_7c[1], piStack_7c[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
          iVar2 = piStack_7c[2];
          if ((iVar2 == 0) || (piStack_7c[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
          }
        }
        if ((piStack_84 != (int *)0x0) &&
           (iVar2 = piStack_84[1], piStack_84[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
          iVar2 = piStack_84[2];
          if ((iVar2 == 0) || (piStack_84[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(piStack_84);
          }
        }
        piVar1 = piStack_a4;
        if ((piStack_a4 != (int *)0x0) &&
           (iVar2 = piStack_a4[1], piStack_a4[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
          iVar2 = piVar1[2];
          if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_ac;
        if ((piStack_ac != (int *)0x0) &&
           (iVar2 = piStack_ac[1], piStack_ac[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
          iVar2 = piVar1[2];
          if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_b4;
        if ((piStack_b4 != (int *)0x0) &&
           (iVar2 = piStack_b4[1], piStack_b4[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
          iVar2 = piVar1[2];
          if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        if (cStack_35 < '\0') {
          unnamed_function_14769(uStack_40);
        }
        if (cStack_29 < '\0') {
          unnamed_function_14769(uStack_34);
        }
      }
    }
    else {
      pauStack_68 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_68[1][2] = 0;
      *pauStack_68 = auRam0013ca58;
      *(undefined2 *)pauStack_68[1] = uRam0013ca68;
      lStack_64 = -0x7fffffdfffffffee;
      piStack_b8 = (int *)0x0;
      piStack_b4 = (int *)0x0;
      uStack_b0 = 0;
      piStack_ac = (int *)0x0;
      _auStack_c8 = ZEXT816(0);
      uStack_d0 = 4;
      piStack_b4 = (int *)export::_Znwm(0x18);
      piStack_b4[5] = 0;
      *piStack_b4 = 0x1743b8;
      *(undefined1 (*) [16])(piStack_b4 + 1) = ZEXT816(0);
      piStack_b8 = piStack_b4 + 3;
      unnamed_function_11890(&pauStack_68,&uStack_d0);
      piVar1 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar2 = piStack_ac[1], piStack_ac[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar2 = piStack_b4[1], piStack_b4[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar2 = piStack_bc[1], piStack_bc[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (lStack_64 < 0) {
        unnamed_function_14769(pauStack_68);
      }
    }
  }
  return;
}



/* F12073   WASM index 12073  Address 0x80d8849c */

void unnamed_function_12073(int param1,uint param2,undefined4 param3)

{
  int *piVar1;
  uint uVar2;
  undefined4 ****ppppuVar3;
  int param1_00;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 auStack_f0 [2];
  undefined1 uStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [12];
  int *piStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined8 uStack_98;
  undefined4 ***pppuStack_90;
  uint uStack_8c;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined1 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 ***pppuStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  *(char *)(param1 + 0x90) = (char)param2;
  *(undefined4 *)(param1 + 0xa8) = param3;
  if ((*(char *)(param1 + 0x92) != '\x01') || (*(byte *)(param1 + 0x91) != param2)) {
    *(char *)(param1 + 0x91) = (char)param2;
    *(undefined1 *)(param1 + 0x92) = 1;
    uStack_bc = 1;
    puStack_c0 = auStack_f0;
    uStack_f8 = CONCAT44(1,puStack_c0);
    uStack_d8 = 0;
    dStack_e0 = (double)param2;
    uStack_e8 = 1;
    auStack_f0[0] = 0x13b3b9;
    _auStack_d0 = ZEXT816(0);
    unnamed_function_5756(auStack_b8,&uStack_f8);
    uStack_68 = uStack_98;
    uStack_2c = 2;
    pppuStack_90 = (undefined4 ****)0x1336c1;
    uStack_48 = 0;
    dStack_50 = (double)(param2 ^ 1);
    uStack_58 = 1;
    uStack_60 = 0x132900;
    _auStack_40 = ZEXT816(0);
    auStack_88 = auStack_b8;
    _auStack_78 = _auStack_a8;
    uStack_98 = 0;
    pppuStack_30 = &pppuStack_90;
    uStack_100 = CONCAT44(2,pppuStack_30);
    _auStack_a8 = ZEXT816(0);
    unnamed_function_5756(auStack_28,&uStack_100);
    piVar1 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar4 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar5 = *(int *)(uVar4 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar1 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_68._4_4_;
    if ((uStack_68._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar4 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
      iVar5 = *(int *)(uVar4 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar1 = uStack_98._4_4_;
    if ((uStack_98._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar5 = piStack_9c[1], piStack_9c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar4 = auStack_a8._4_4_;
    if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
      iVar5 = *(int *)(uVar4 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar1 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar5 = piStack_c4[1], piStack_c4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar4 = auStack_d0._4_4_;
    if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
      iVar5 = *(int *)(uVar4 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar1 = uStack_d8._4_4_;
    if ((uStack_d8._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uStack_d8._4_4_);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    param1_00 = param1 + 0x58;
    iVar5 = -0x24;
    do {
      uVar4 = *(undefined4 *)(iVar5 + 0x1d0b24);
      uVar2 = unnamed_function_14745(uVar4);
      if (0x7fffffee < uVar2) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar2 < 0xb) {
        auStack_88[3] = (char)uVar2;
        ppppuVar3 = &pppuStack_90;
      }
      else {
        ppppuVar3 = (undefined4 ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
        auStack_88._0_4_ = (uVar2 & 0x7ffffff0) + 0x80000010;
        pppuStack_90 = ppppuVar3;
        uStack_8c = uVar2;
      }
      if (uVar2 != 0) {
        memory_copy(0,0,uVar2,uVar4,ppppuVar3);
      }
      *(undefined1 *)(uVar2 + (int)ppppuVar3) = 0;
      unnamed_function_12909(param1_00,&pppuStack_90,auStack_28);
      if (auStack_88[3] < '\0') {
        unnamed_function_14769(pppuStack_90);
      }
      iVar5 = iVar5 + 4;
    } while (iVar5 != 0);
    if (*(int *)(param1 + 0x2cc) != 0) {
      iVar6 = *(int *)(param1 + 0x2cc) * 0xc;
      iVar5 = *(int *)(param1 + 0x2c8);
      do {
        unnamed_function_12909(param1_00,iVar5,auStack_28);
        iVar5 = iVar5 + 0xc;
        iVar6 = iVar6 + -0xc;
      } while (iVar6 != 0);
    }
    if (*(int *)(param1 + 0x2d8) != 0) {
      iVar6 = *(int *)(param1 + 0x2d8) * 0xc;
      iVar5 = *(int *)(param1 + 0x2d4);
      do {
        unnamed_function_12909(param1_00,iVar5,auStack_28);
        iVar5 = iVar5 + 0xc;
        iVar6 = iVar6 + -0xc;
      } while (iVar6 != 0);
    }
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
  }
  return;
}



/* F12074   WASM index 12074  Address 0x80d88c52 */

void unnamed_function_12074(int *param1)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  undefined4 uVar5;
  uint uVar6;
  double dVar7;
  longlong lVar8;
  int iVar9;
  int param1_00;
  uint param2;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 auStack_c8 [2];
  undefined1 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [20];
  int *piStack_7c;
  int *piStack_74;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [20];
  int *piStack_44;
  int *piStack_3c;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar9 = *param1;
  if (((iRam001ecc9c == 0) && (iRam001f541c != 0)) && (*(int *)(iRam001f541c + 0x25c) != 0)) {
    param1_00 = iVar9 + 0xb8;
    iVar3 = unnamed_function_5754(param1_00);
    if (iVar3 != 0) {
      uStack_2c = 1;
      uStack_30 = 0x13b833;
      uStack_d8 = 0x10013b833;
      pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_d8);
      auStack_28 = *pauVar4;
      uStack_18 = *(undefined4 *)pauVar4[1];
      piStack_14 = *(int **)(pauVar4[1] + 4);
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_10 = *(undefined4 *)(pauVar4[1] + 8);
      piStack_c = *(int **)(pauVar4[1] + 0xc);
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
      uStack_8 = *(undefined4 *)pauVar4[2];
      piStack_4 = *(int **)(pauVar4[2] + 4);
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      unnamed_function_12058(auStack_58);
      iVar3 = unnamed_function_7011(auStack_58);
      if (iVar3 != 0) {
        param2 = 0;
        do {
          uVar5 = unnamed_function_7012(auStack_58,param2);
          uStack_5c = 1;
          uStack_60 = 0x13b833;
          uStack_e0 = 0x10013b833;
          uVar5 = unnamed_function_7014(uVar5,&uStack_e0);
          iVar3 = unnamed_function_5759(uVar5,auStack_28);
          if (iVar3 != 0) {
            uStack_64 = 1;
            uStack_68 = 0x133f4f;
            uStack_e8 = 0x100133f4f;
            uVar5 = unnamed_function_7014(param1_00,&uStack_e8);
            iVar3 = unnamed_function_5749(uVar5);
            if (iVar3 == 0) {
              dVar7 = unnamed_function_5753(uVar5);
            }
            else {
              lVar8 = unnamed_function_5751(uVar5);
              dVar7 = (double)lVar8;
            }
            uVar5 = unnamed_function_5280(dVar7);
            unnamed_function_12073(iVar9,1,uVar5);
            uVar5 = unnamed_function_7012(auStack_58,param2);
            uStack_cc = 1;
            uStack_d0 = 0x133f4f;
            uStack_f0 = 0x100133f4f;
            uVar5 = unnamed_function_7014(uVar5,&uStack_f0);
            iVar3 = unnamed_function_5749(uVar5);
            if (iVar3 == 0) {
              dVar7 = unnamed_function_5753(uVar5);
            }
            else {
              lVar8 = unnamed_function_5751(uVar5);
              dVar7 = (double)lVar8;
            }
            iVar3 = unnamed_function_5280(dVar7);
            _auStack_a8 = ZEXT816(0);
            uStack_b0 = 0;
            uStack_94 = 1;
            uStack_c0 = 2;
            auStack_c8[0] = 0x133f4f;
            dStack_b8 = (double)iVar3;
            puStack_98 = auStack_c8;
            uStack_f8 = CONCAT44(1,puStack_98);
            in_register_20000004 = (undefined4)((ulonglong)dVar7 >> 0x20);
            unnamed_function_5756(auStack_90,&uStack_f8);
            unnamed_function_12060(0x1387fc,auStack_90);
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
            piVar1 = piStack_7c;
            if ((piStack_7c != (int *)0x0) &&
               (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,piStack_7c);
              (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar2);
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
            uVar5 = auStack_a8._4_4_;
            if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
               (iVar3 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar3 + -1,
               iVar3 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,auStack_a8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar3 = *(int *)(uVar5 + 8);
              if ((iVar3 == 0) || (*(int *)(uVar5 + 8) = iVar3 + -1, iVar3 == 0)) {
                uVar2 = CONCAT44(in_register_20000004,uVar5);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar2);
                in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            piVar1 = uStack_b0._4_4_;
            if ((uStack_b0._4_4_ != (int *)0x0) &&
               (iVar3 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,uStack_b0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar3 = piVar1[2];
              if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
                uVar2 = CONCAT44(in_register_20000004,piVar1);
                (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
          }
          uVar6 = unnamed_function_7011(auStack_58);
          param2 = param2 + 1;
        } while (param2 < uVar6);
      }
      if ((piStack_34 != (int *)0x0) &&
         (iVar9 = piStack_34[1], piStack_34[1] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = piStack_34[2];
        if ((iVar9 == 0) || (piStack_34[2] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_34);
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_3c != (int *)0x0) &&
         (iVar9 = piStack_3c[1], piStack_3c[1] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = piStack_3c[2];
        if ((iVar9 == 0) || (piStack_3c[2] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_44 != (int *)0x0) &&
         (iVar9 = piStack_44[1], piStack_44[1] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = piStack_44[2];
        if ((iVar9 == 0) || (piStack_44[2] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)
         ) {
        uVar2 = CONCAT44(in_register_20000004,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0)
         ) {
        uVar2 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
                  (CONCAT44(in_register_20000004,piStack_14));
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
  }
  return;
}



/* F12075   WASM index 12075  Address 0x80d892d3 */

uint unnamed_function_12075(int param1,int param2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 param1_00;
  undefined4 uVar7;
  double dVar8;
  int param1_01;
  char *pcVar9;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar5 = 1;
  param1_01 = param1 + 0xe0;
  iVar6 = unnamed_function_5754(param1_01);
  if (iVar6 != 0) {
    uStack_4 = 10;
    uVar7 = 0x14596a;
    if (param2 != 1) {
      uVar7 = 0x145953;
    }
    uStack_18 = CONCAT44(10,uVar7);
    uStack_8 = uVar7;
    param1_00 = unnamed_function_7014(param1_01,&uStack_18);
    dVar8 = unnamed_function_5753(param1_00);
    if (0.0 < dVar8) {
      uStack_c = 10;
      iVar6 = 0x1f8;
      if (param2 != 1) {
        iVar6 = 0x1fc;
      }
      pcVar9 = (char *)(param1 + iVar6);
      cVar1 = pcVar9[3];
      cVar2 = pcVar9[2];
      cVar3 = pcVar9[1];
      cVar4 = *pcVar9;
      uStack_20 = CONCAT44(10,uVar7);
      uStack_10 = uVar7;
      uVar7 = unnamed_function_7014(param1_01,&uStack_20);
      dVar8 = unnamed_function_5753(uVar7);
      uVar5 = (uint)(dVar8 == (double)(cVar1 + cVar2 + cVar4 + cVar3 & 0xf));
    }
  }
  return uVar5;
}



/* F12076   WASM index 12076  Address 0x80d893a0 */

void unnamed_function_12076(int param1,int param2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  int *piVar5;
  undefined8 uStack_68;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  *(int *)(param1 + 0xa4) = param2;
  unnamed_function_12077(param1,0);
  if (((param2 != 0) && (iRam001f541c != 0)) && (*(int *)(iRam001f541c + 0x25c) != 0)) {
    iVar4 = *(int *)(param1 + 0x74);
    piVar5 = *(int **)(param1 + 0x78);
    if (piVar5 != (int *)0x0) {
      piVar5[2] = piVar5[2] + 1;
      piVar5[2] = piVar5[2] + 1;
    }
    iStack_54 = 0x1d0b94;
    uStack_58 = 0x3156;
    piStack_60 = (int *)export::_Znwm(0xc);
    piStack_60[2] = (int)piVar5;
    piStack_60[1] = iVar4;
    *piStack_60 = param1;
    if (*(int *)(param1 + 0x164) == *(int *)(param1 + 0x168)) {
      puVar3 = (undefined8 *)unnamed_function_180(param1 + 0x160,&piStack_60);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(param1 + 0x160) + *(int *)(param1 + 0x164) * 0x10);
      *puVar3 = CONCAT44(uStack_5c,piStack_60);
      *(undefined4 *)(puVar3 + 1) = uStack_58;
      *(int *)((int)puVar3 + 0xc) = iStack_54;
      if (*(int *)(iStack_54 + 4) != 0) {
        uStack_58 = 0;
        iStack_54 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(param1 + 0x164) = (int)puVar3 - *(int *)(param1 + 0x160) >> 4;
    if (*(uint *)(iStack_54 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(piStack_60);
    }
    uStack_2c = 1;
    uStack_48 = 0;
    uStack_50 = 0x3ff0000000000000;
    uStack_58 = CONCAT31(uStack_58._1_3_,2);
    piStack_60 = (int *)0x13a1d1;
    _auStack_40 = ZEXT816(0);
    ppiStack_30 = &piStack_60;
    uStack_68 = CONCAT44(1,ppiStack_30);
    unnamed_function_5756(auStack_28,&uStack_68);
    unnamed_function_12060(0x1467c2,auStack_28);
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar4 = piStack_4[2];
      if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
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
    piVar1 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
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
    if ((piVar5 != (int *)0x0) &&
       ((iVar4 = piVar5[2], iVar4 == 0 || (piVar5[2] = iVar4 + -1, iVar4 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F12077   WASM index 12077  Address 0x80d89779 */

void unnamed_function_12077(int param1,int param2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auVar5 [16];
  int iVar6;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  iVar4 = 3;
  if (*(int *)(param1 + 0xa4) != 1) {
    iVar4 = 2;
  }
  iVar6 = *(int *)(param1 + 0xa0);
  if (param2 == 0 && iVar4 == iVar6) {
    return;
  }
  if (iVar6 == 2) {
    if (param2 != 0) goto code_r0x80d897d2;
  }
  else if ((param2 != 0) || (iVar6 != 3)) goto code_r0x80d897d2;
  *(int *)(param1 + 0xa0) = iVar4;
code_r0x80d897d2:
  if ((iRam001f541c == 0) || (*(int *)(iRam001f541c + 0x25c) == 0)) {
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
  }
  else if (*(int *)(param1 + 0xa4) == 0) {
    unnamed_function_12058(&uStack_28);
  }
  else if (*(char *)(param1 + 0x130) == '\x04') {
    auVar5 = *(undefined1 (*) [16])(param1 + 0x130);
    uStack_28 = auVar5[0];
    uStack_27 = auVar5._1_7_;
    uStack_20 = auVar5._8_8_;
    uStack_18 = *(undefined4 *)(param1 + 0x140);
    piStack_14 = *(int **)(param1 + 0x144);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iVar4 = *(int *)(param1 + 0x14c);
    _auStack_10 = *(undefined8 *)(param1 + 0x148);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    auStack_c._4_4_ = *(undefined4 *)(param1 + 0x150);
    auStack_c._8_4_ = *(int *)(param1 + 0x154);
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
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x1743b8;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    auStack_c._0_4_ = puVar2;
    auStack_10 = (undefined1  [4])(puVar2 + 3);
  }
  *(undefined1 *)(param1 + 0x1d8) = 0;
  unnamed_function_12079(param1,&uStack_28);
  if (*(int *)(param1 + 0xa4) == 0) {
    if (*(int *)(param1 + 0xa0) == 2) {
      uStack_30 = 0;
      _auStack_40 = ZEXT816(0);
      auStack_50 = ZEXT816(0);
      unnamed_function_12056(param1,auStack_50);
      piVar1 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar3 = auStack_40._4_4_;
      if (((int *)auStack_40._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
        iVar4 = *(int *)(uVar3 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
    }
  }
  else if (*(int *)(param1 + 0xa0) == 3) {
    iVar4 = unnamed_function_7011(&uStack_28);
    if (iVar4 == 0) {
      uStack_30 = 0;
      _auStack_40 = ZEXT816(0);
      auStack_50 = ZEXT816(0);
      unnamed_function_240(param1 + 0xe0,auStack_50);
      piVar1 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar3 = auStack_40._4_4_;
      if (((int *)auStack_40._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
        iVar4 = *(int *)(uVar3 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      uStack_30 = 0;
      _auStack_40 = ZEXT816(0);
      auStack_50 = ZEXT816(0);
      unnamed_function_240(param1 + 0xb8,auStack_50);
      piVar1 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar3 = auStack_40._4_4_;
      if (((int *)auStack_40._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
        iVar4 = *(int *)(uVar3 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
    }
    else {
      uVar3 = unnamed_function_7012(&uStack_28,0);
      unnamed_function_12056(param1,uVar3);
    }
  }
  *(undefined1 *)(param1 + 0x306) = 1;
  *(undefined2 *)(param1 + 0x304) = 0x101;
  uVar3 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar4 + -1, iVar4 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  uVar3 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar4 + -1, iVar4 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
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
  return;
}



/* F12078   WASM index 12078  Address 0x80d89eaa */

void unnamed_function_12078(int *param1)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if ((((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) &&
      (iVar1 = *(int *)*param1, *(char *)(iVar1 + 0x8c) == '\x01')) &&
     ((*(int *)(iVar1 + 0xa4) == 1 &&
      (unnamed_function_12077(iVar1,1), *(char *)(iVar1 + 0x8c) == '\x01')))) {
    unnamed_function_11980(iVar1);
    unnamed_function_12019(iVar1);
  }
  return;
}



/* F12079   WASM index 12079  Address 0x80d89f03 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_12079(int param1,undefined4 param2)

{
  undefined1 (*pauVar1) [16];
  int *piVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  undefined4 uVar7;
  uint uVar8;
  double dVar9;
  double dVar10;
  int iVar11;
  int *piVar12;
  undefined1 (*param1_00) [16];
  undefined1 (*pauVar13) [16];
  uint uVar14;
  uint param2_00;
  undefined1 (*pauStack_b4) [16];
  undefined1 (**ppauStack_b0) [16];
  undefined1 *puStack_ac;
  int *piStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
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
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  undefined8 uStack_c;
  int iStack_4;
  
  param2_00 = 0;
  iVar11 = *(int *)(param1 + 0x2e0);
  iVar5 = iVar11;
  if (*(int *)(param1 + 0x2e4) != 0) {
    iVar5 = *(int *)(param1 + 0x2e4) * 0x40 + iVar11;
    do {
      iVar5 = iVar5 + -0x40;
      iVar4 = unnamed_function_12010(iVar5);
    } while (iVar11 != iVar4);
    iVar5 = *(int *)(param1 + 0x2e0);
  }
  *(int *)(param1 + 0x2e4) = iVar11 - iVar5 >> 6;
  piVar12 = (int *)(param1 + 0x2ec);
  iVar11 = *(int *)(param1 + 0x2ec);
  iVar5 = iVar11;
  if (*(int *)(param1 + 0x2f0) != 0) {
    iVar5 = *(int *)(param1 + 0x2f0) * 0x40 + iVar11;
    do {
      iVar5 = iVar5 + -0x40;
      iVar4 = unnamed_function_12010(iVar5);
    } while (iVar11 != iVar4);
    iVar5 = *piVar12;
  }
  *(int *)(param1 + 0x2f0) = iVar11 - iVar5 >> 6;
  iVar11 = *(int *)(param1 + 0x2f8);
  iVar5 = iVar11;
  if (*(int *)(param1 + 0x2fc) != 0) {
    iVar5 = *(int *)(param1 + 0x2fc) * 0x40 + iVar11;
    do {
      iVar5 = iVar5 + -0x40;
      iVar4 = unnamed_function_12010(iVar5);
    } while (iVar11 != iVar4);
    iVar5 = *(int *)(param1 + 0x2f8);
  }
  *(int *)(param1 + 0x2fc) = iVar11 - iVar5 >> 6;
  iVar5 = unnamed_function_7011(param2);
  if (iVar5 != 0) {
    do {
      pauVar6 = (undefined1 (*) [16])unnamed_function_7012(param2,param2_00);
      iVar5 = unnamed_function_5754(pauVar6);
      if (iVar5 != 0) {
        auStack_40 = *pauVar6;
        uStack_30 = *(undefined4 *)pauVar6[1];
        piStack_2c = *(int **)(pauVar6[1] + 4);
        if (piStack_2c != (int *)0x0) {
          piStack_2c[1] = piStack_2c[1] + 1;
        }
        uStack_28 = *(undefined4 *)(pauVar6[1] + 8);
        piStack_24 = *(int **)(pauVar6[1] + 0xc);
        if (piStack_24 != (int *)0x0) {
          piStack_24[1] = piStack_24[1] + 1;
        }
        uStack_20 = *(undefined4 *)pauVar6[2];
        piStack_1c = *(int **)(pauVar6[2] + 4);
        if (piStack_1c != (int *)0x0) {
          piStack_1c[1] = piStack_1c[1] + 1;
        }
        uStack_44 = 2;
        uStack_48 = 0x13b267;
        uStack_78 = 0x20013b267;
        uVar7 = unnamed_function_7014(pauVar6,&uStack_78);
        iVar5 = unnamed_function_5754(uVar7);
        if (iVar5 == 0) {
          iStack_10 = 0;
          uStack_18 = 0;
        }
        else {
          uStack_4c = 2;
          uStack_50 = 0x13b267;
          uStack_80 = 0x20013b267;
          uVar7 = unnamed_function_7014(pauVar6,&uStack_80);
          unnamed_function_5761(&uStack_18,uVar7);
        }
        uStack_54 = 3;
        uStack_58 = 0x13ad1b;
        uStack_88 = 0x30013ad1b;
        uVar7 = unnamed_function_7014(pauVar6,&uStack_88);
        iVar5 = unnamed_function_5754(uVar7);
        if (iVar5 == 0) {
          iStack_4 = 0;
          uStack_c = 0;
        }
        else {
          uStack_5c = 3;
          uStack_60 = 0x13ad1b;
          uStack_90 = 0x30013ad1b;
          uVar7 = unnamed_function_7014(pauVar6,&uStack_90);
          unnamed_function_5761(&uStack_c,uVar7);
        }
        uStack_64 = 1;
        uStack_68 = 0x13d00b;
        uStack_98 = 0x10013d00b;
        uVar7 = unnamed_function_7014(pauVar6,&uStack_98);
        dVar9 = unnamed_function_5753(uVar7);
        piVar2 = (int *)(param1 + 0x2e0);
        if ((dVar9 == 1.0) || (piVar2 = piVar12, dVar9 == 2.0)) {
code_r0x80d8a228:
          pauVar6 = (undefined1 (*) [16])(*piVar2 + piVar2[1] * 0x40);
          puStack_ac = auStack_40;
          ppauStack_b0 = &pauStack_b4;
          pauStack_b4 = pauVar6;
          piStack_a8 = piVar2;
          if (piVar2[1] == piVar2[2]) {
            iVar5 = piVar2[1];
            uVar8 = iVar5 + 1;
            if (0x3ffffff < uVar8) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar14 = piVar2[2] << 1;
            if (uVar14 <= uVar8) {
              uVar14 = uVar8;
            }
            uVar8 = 0x3ffffff;
            if ((uint)piVar2[2] < 0x1ffffff) {
              uVar8 = uVar14;
            }
            if (0x3ffffff < uVar8) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            iVar11 = export::_Znwm(uVar8 << 6);
            pauVar6 = (undefined1 (*) [16])(iVar11 + iVar5 * 0x40);
            *pauVar6 = auStack_40;
            *(undefined4 *)pauVar6[1] = uStack_30;
            *(int **)(pauVar6[1] + 4) = piStack_2c;
            if (piStack_2c != (int *)0x0) {
              piStack_2c[1] = piStack_2c[1] + 1;
            }
            *(undefined4 *)(pauVar6[1] + 8) = uStack_28;
            *(int **)(pauVar6[1] + 0xc) = piStack_24;
            if (piStack_24 != (int *)0x0) {
              piStack_24[1] = piStack_24[1] + 1;
            }
            *(undefined4 *)pauVar6[2] = uStack_20;
            *(int **)(pauVar6[2] + 4) = piStack_1c;
            if (piStack_1c != (int *)0x0) {
              piStack_1c[1] = piStack_1c[1] + 1;
            }
            if (iStack_10 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (pauVar6[2] + 8,(undefined4)uStack_18,uStack_18._4_4_);
            }
            else {
              *(int *)pauVar6[3] = iStack_10;
              *(undefined8 *)(pauVar6[2] + 8) = uStack_18;
            }
            if (iStack_4 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (pauVar6[3] + 4,(undefined4)uStack_c,uStack_c._4_4_);
            }
            else {
              *(int *)(pauVar6[3] + 0xc) = iStack_4;
              *(undefined8 *)(pauVar6[3] + 4) = uStack_c;
            }
            param1_00 = (undefined1 (*) [16])*piVar2;
            iVar5 = piVar2[1];
            if (iVar5 != 0) {
              pauVar13 = param1_00 + iVar5 * 4;
              pauVar1 = param1_00;
              pauVar3 = pauVar6 + iVar5 * -4;
              do {
                *pauVar3 = *pauVar1;
                pauVar3[1] = pauVar1[1];
                pauVar1[1] = ZEXT816(0);
                *(undefined4 *)(pauVar3[2] + 4) = *(undefined4 *)(pauVar1[2] + 4);
                *(undefined4 *)pauVar3[2] = *(undefined4 *)pauVar1[2];
                *(undefined4 *)(pauVar1[2] + 4) = 0;
                *(undefined4 *)pauVar1[2] = 0;
                *(undefined4 *)pauVar3[3] = *(undefined4 *)pauVar1[3];
                *(undefined8 *)(pauVar3[2] + 8) = *(undefined8 *)(pauVar1[2] + 8);
                *(undefined4 *)pauVar1[3] = 0;
                *(undefined8 *)(pauVar1[2] + 8) = 0;
                *(undefined4 *)(pauVar3[3] + 0xc) = *(undefined4 *)(pauVar1[3] + 0xc);
                *(undefined8 *)(pauVar3[3] + 4) = *(undefined8 *)(pauVar1[3] + 4);
                *(undefined8 *)(pauVar1[3] + 4) = 0;
                *(undefined4 *)(pauVar1[3] + 0xc) = 0;
                pauVar3 = pauVar3 + 4;
                pauVar1 = pauVar1 + 4;
              } while (pauVar1 != pauVar13);
              do {
                iVar11 = unnamed_function_12010(param1_00);
                param1_00 = param1_00 + 4;
              } while ((undefined1 (*) [16])(iVar11 + 0x40) != pauVar13);
              param1_00 = (undefined1 (*) [16])*piVar2;
            }
            *piVar2 = (int)(pauVar6 + iVar5 * -4);
            piVar2[2] = uVar8;
            piVar2[1] = iVar5 * 0x40 + 0x40 >> 6;
            if (param1_00 != (undefined1 (*) [16])0x0) {
              unnamed_function_14769(param1_00);
            }
            *ppauStack_b0 = pauVar6 + 4;
          }
          else {
            *pauVar6 = auStack_40;
            *(undefined4 *)pauVar6[1] = uStack_30;
            *(int **)(pauVar6[1] + 4) = piStack_2c;
            if (piStack_2c != (int *)0x0) {
              piStack_2c[1] = piStack_2c[1] + 1;
            }
            *(undefined4 *)(pauVar6[1] + 8) = uStack_28;
            *(int **)(pauVar6[1] + 0xc) = piStack_24;
            if (piStack_24 != (int *)0x0) {
              piStack_24[1] = piStack_24[1] + 1;
            }
            *(undefined4 *)pauVar6[2] = uStack_20;
            *(int **)(pauVar6[2] + 4) = piStack_1c;
            if (piStack_1c != (int *)0x0) {
              piStack_1c[1] = piStack_1c[1] + 1;
            }
            if (iStack_10 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (pauVar6[2] + 8,(undefined4)uStack_18,uStack_18._4_4_);
            }
            else {
              *(int *)pauVar6[3] = iStack_10;
              *(undefined8 *)(pauVar6[2] + 8) = uStack_18;
            }
            if (iStack_4 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (pauVar6[3] + 4,(undefined4)uStack_c,uStack_c._4_4_);
            }
            else {
              *(int *)(pauVar6[3] + 0xc) = iStack_4;
              *(undefined8 *)(pauVar6[3] + 4) = uStack_c;
            }
            pauStack_b4 = pauStack_b4 + 4;
          }
          piVar2[1] = (int)pauStack_b4 - *piVar2 >> 6;
        }
        else {
          uStack_6c = 2;
          uStack_70 = 0x13970e;
          uStack_a0 = 0x20013970e;
          uVar7 = unnamed_function_7014(pauVar6,&uStack_a0);
          dVar10 = unnamed_function_5753(uVar7);
          if ((0.0 < dVar10) || (piVar2 = (int *)(param1 + 0x2f8), dVar9 == 3.0))
          goto code_r0x80d8a228;
        }
        if (iStack_4 < 0) {
          unnamed_function_14769((undefined4)uStack_c);
        }
        if (iStack_10 < 0) {
          unnamed_function_14769((undefined4)uStack_18);
        }
        piVar2 = piStack_1c;
        if ((piStack_1c != (int *)0x0) &&
           (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
          iVar5 = piVar2[2];
          if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_24;
        if ((piStack_24 != (int *)0x0) &&
           (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar5 = piVar2[2];
          if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_2c;
        if ((piStack_2c != (int *)0x0) &&
           (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
          iVar5 = piVar2[2];
          if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
      }
      uVar8 = unnamed_function_7011(param2);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar8);
  }
  *(undefined4 *)(param1 + 0x308) = 0xffffffff;
  return;
}



/* F12080   WASM index 12080  Address 0x80d8a7d6 */

undefined4 unnamed_function_12080(int param1,uint param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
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
  undefined1 uStack_7;
  char cStack_1;
  
  uVar2 = 0;
  iVar3 = *(int *)(param1 + 0x2c);
  if (iVar3 != 0) {
    uVar4 = (uint)*(byte *)(*(int *)(iVar3 + 0x1c) + 0x62);
    if (iVar3 != 0) {
      unnamed_function_9907(iVar3,uVar4 & (param2 ^ 1));
    }
    if (uVar4 != 0) {
      *(undefined1 *)(param1 + 0x93) = 0;
      uStack_3c = 1;
      cStack_1 = '\x05';
      uStack_c = uRam00145516;
      uStack_8 = uRam0014551a;
      uStack_7 = 0;
      puStack_40 = auStack_70;
      uStack_78 = CONCAT44(1,puStack_40);
      uStack_68 = 1;
      auStack_70[0] = 0x14467c;
      auStack_60 = ZEXT816(0);
      _auStack_50 = ZEXT816(0);
      unnamed_function_5756(auStack_38,&uStack_78);
      unnamed_function_12909(param1 + 0x58,&uStack_c,auStack_38);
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
      uVar2 = auStack_60._12_4_;
      if (((int *)auStack_60._12_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* F12081   WASM index 12081  Address 0x80d8aae5 */

void unnamed_function_12081(undefined4 *param1)

{
  unnamed_function_12072(*param1);
  return;
}



/* F12082   WASM index 12082  Address 0x80d8aaf2 */

undefined4 * unnamed_function_12082(undefined4 param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [15];
  int param1_00;
  undefined4 in_register_20000004;
  undefined8 uVar14;
  undefined4 *param3;
  undefined4 *puVar15;
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  undefined8 *puVar18;
  undefined1 (*param2) [16];
  undefined1 (*param2_00) [16];
  undefined1 (*param2_01) [16];
  undefined1 (*param2_02) [16];
  undefined1 (*param2_03) [16];
  int iVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  int *piVar22;
  int *piVar23;
  uint uVar24;
  undefined4 *puVar25;
  double dVar26;
  int iVar27;
  double dVar28;
  double dVar29;
  undefined4 uVar30;
  undefined8 uStack_688;
  undefined8 uStack_680;
  undefined1 auStack_678 [16];
  undefined1 auStack_668 [16];
  undefined8 uStack_658;
  undefined8 uStack_650;
  undefined1 auStack_648 [16];
  undefined1 auStack_638 [16];
  undefined8 uStack_628;
  undefined1 auStack_620 [16];
  undefined1 auStack_610 [16];
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined1 auStack_5f0 [16];
  undefined1 auStack_5e0 [16];
  undefined1 aauStack_5d0 [2] [16];
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined1 auStack_598 [16];
  undefined1 auStack_588 [16];
  undefined8 uStack_578;
  undefined1 auStack_570 [16];
  undefined1 auStack_560 [16];
  undefined8 uStack_550;
  undefined1 aauStack_548 [2] [16];
  undefined8 uStack_520;
  undefined1 auStack_518 [40];
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined1 auStack_4e0 [16];
  undefined1 auStack_4d0 [16];
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  int aiStack_4a8 [2];
  undefined1 uStack_4a0;
  undefined7 uStack_49f;
  undefined4 uStack_498;
  int *piStack_494;
  undefined4 uStack_490;
  int *piStack_48c;
  undefined4 uStack_488;
  int *piStack_484;
  undefined4 uStack_480;
  int *piStack_47c;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined1 auStack_468 [12];
  int *piStack_45c;
  int *piStack_458;
  undefined4 uStack_454;
  undefined8 *puStack_450;
  undefined4 uStack_44c;
  undefined8 *puStack_448;
  undefined4 uStack_444;
  undefined1 auStack_440 [16];
  undefined4 uStack_430;
  int *piStack_42c;
  undefined4 uStack_428;
  int *piStack_424;
  undefined4 uStack_420;
  int *piStack_41c;
  undefined1 auStack_418 [16];
  undefined1 auStack_408 [16];
  undefined8 uStack_3f8;
  undefined1 auStack_3f0 [16];
  undefined1 auStack_3e0 [16];
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined1 auStack_3c0 [16];
  undefined1 auStack_3b0 [16];
  undefined1 auStack_3a0 [16];
  undefined1 auStack_390 [16];
  undefined8 uStack_380;
  undefined1 auStack_378 [16];
  undefined1 auStack_368 [16];
  undefined8 uStack_358;
  undefined8 *puStack_350;
  undefined4 uStack_34c;
  undefined1 uStack_348;
  undefined7 uStack_347;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined4 *puStack_330;
  undefined4 *puStack_32c;
  undefined8 uStack_328;
  int *piStack_320;
  undefined4 uStack_31c;
  undefined1 auStack_318 [16];
  undefined4 uStack_308;
  int *piStack_304;
  undefined4 uStack_300;
  int *piStack_2fc;
  undefined4 uStack_2f8;
  int *piStack_2f4;
  undefined8 *puStack_2f0;
  undefined4 uStack_2ec;
  undefined1 auStack_2e8 [4];
  int *piStack_2e4;
  undefined4 *apuStack_2e0 [2];
  undefined4 uStack_2d8;
  int iStack_2d4;
  undefined4 uStack_2d0;
  undefined1 uStack_2cc;
  int *piStack_2c8;
  undefined4 uStack_2c4;
  undefined8 *puStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  int *piStack_2ac;
  int *piStack_2a4;
  int *piStack_29c;
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [12];
  int *piStack_27c;
  undefined8 uStack_278;
  undefined4 uStack_270;
  undefined1 uStack_26c;
  char cStack_265;
  int *piStack_25c;
  int *piStack_254;
  int *piStack_24c;
  uint auStack_244 [2];
  char cStack_239;
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined4 uStack_214;
  undefined3 uStack_210;
  undefined1 uStack_20d;
  char cStack_209;
  undefined1 auStack_208 [8];
  undefined8 uStack_200;
  undefined1 auStack_1f8 [12];
  int *piStack_1ec;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  undefined1 uStack_1dc;
  undefined1 uStack_1db;
  char cStack_1d5;
  int *piStack_1cc;
  int *piStack_1c4;
  int *piStack_1bc;
  uint auStack_1b4 [2];
  char cStack_1a9;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined1 uStack_180;
  char cStack_17d;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [12];
  int *piStack_15c;
  undefined8 uStack_158;
  uint auStack_14c [2];
  char cStack_141;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined1 uStack_118;
  char cStack_115;
  int iStack_114;
  undefined8 uStack_110;
  undefined1 uStack_108;
  undefined1 uStack_107;
  char cStack_105;
  int iStack_104;
  undefined2 uStack_100;
  undefined1 uStack_fe;
  undefined1 uStack_fd;
  undefined1 uStack_fc;
  undefined1 uStack_fb;
  undefined1 uStack_fa;
  undefined1 uStack_f9;
  undefined1 uStack_f8;
  undefined1 uStack_f7;
  undefined1 uStack_f6;
  char cStack_f5;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  undefined1 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined1 auStack_88 [40];
  undefined8 *puStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int *piStack_44;
  int *piStack_3c;
  int *piStack_34;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  param3 = (undefined4 *)export::_Znwm(0x498);
  *(undefined8 *)(param3 + 5) = 0;
  *(undefined1 *)((int)param3 + 0xf) = 7;
  *(undefined1 *)((int)param3 + 0xb) = 0;
  *(undefined1 (*) [16])(param3 + 8) = ZEXT816(0);
  *param3 = 0x1d0de8;
  *(undefined1 (*) [16])(param3 + 0xc) = ZEXT816(0);
  *(undefined1 *)(param3 + 0x10) = 0;
  *(undefined1 *)(param3 + 0x15) = 0;
  *(undefined1 (*) [16])(param3 + 0x11) = ZEXT816(0);
  *(uint *)((int)param3 + 7) = CONCAT31(uRam00135e3c,puRam00135e38._3_1_);
  param3[1] = puRam00135e38;
  param3[4] = param3 + 5;
  param3[7] = param3 + 8;
  puVar15 = (undefined4 *)export::_Znwm(0x18);
  *(undefined8 *)(puVar15 + 4) = 0;
  *puVar15 = 0x1c94a0;
  *(undefined8 *)(puVar15 + 1) = 0;
  param3[0x18] = 0;
  param3[0x17] = puVar15;
  puVar15[3] = puVar15 + 4;
  param3[0x16] = puVar15 + 3;
  puVar15 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar15 + 3) = 1;
  *puVar15 = 0x1745a4;
  *(undefined8 *)(puVar15 + 1) = 0;
  param3[0x1a] = puVar15;
  *(undefined1 (*) [16])(param3 + 0x1b) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x1f) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x23) = ZEXT816(0);
  param3[0x27] = 0;
  *(undefined2 *)(param3 + 0x28) = 0x101;
  *(undefined1 (*) [16])(param3 + 0x2a) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x2e) = ZEXT816(0);
  *(undefined8 *)(param3 + 0x32) = 0x3ff0000000000000;
  param3[0x19] = puVar15 + 3;
  pauVar16 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar16[1][5] = 0;
  uVar9 = CONCAT53(uRam0013effc,uRam0013eff9);
  *(undefined8 *)(*pauVar16 + 0xd) = uVar9;
  auVar7._13_3_ = uRam0013eff9;
  auVar7._0_13_ = auRam0013efec;
  *pauVar16 = auVar7;
  pauVar17 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar17[1][0xe] = 0;
  uVar6 = CONCAT62(uRam0013ef72,uRam0013ef70);
  *(undefined8 *)(pauVar17[1] + 6) = uVar6;
  uVar14 = CONCAT26(uRam0013ef70,uRam0013ef6a);
  *(undefined8 *)pauVar17[1] = uVar14;
  *pauVar17 = auRam0013ef5a;
  dVar26 = 59.0;
  if (cRam001de1a4 == '\0') {
    dVar26 = 46.0;
  }
  *(undefined8 *)(param3 + 0x40) = 0;
  *(undefined8 *)(param3 + 0x3c) = 0x800000200000001e;
  param3[0x3b] = pauVar17;
  *(undefined8 *)(param3 + 0x39) = 0x8000002000000015;
  param3[0x38] = pauVar16;
  puVar15 = param3 + 0x12;
  param3[0x37] = puVar15;
  param3[0x34] = param3 + 0x35;
  *(undefined8 *)(param3 + 0x35) = 0;
  *(undefined8 *)((int)param3 + 0x105) = 0;
  *(undefined8 *)(param3 + 0x45) = 0;
  param3[0x44] = puVar15;
  *(undefined8 *)((int)param3 + 0x119) = 0;
  *(double *)(param3 + 0x3e) = dVar26 + 4.0 + 170.0;
  pauVar16 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar16[1][0xb] = 0;
  uVar30 = uRam0013f584;
  *(undefined4 *)(pauVar16[1] + 7) = uRam0013f584;
  uVar10 = CONCAT17((undefined1)uRam0013f584,uRam0013f57d);
  *(undefined8 *)pauVar16[1] = uVar10;
  *pauVar16 = auRam0013f56d;
  dVar26 = 59.0;
  if (cRam001de1a4 == '\0') {
    dVar26 = 46.0;
  }
  param3[0x4a] = puVar15;
  *(undefined8 *)(param3 + 0x5a) = 0;
  *(undefined8 *)(param3 + 0x52) = 0xc052c00000000000;
  *(undefined8 *)(param3 + 0x4f) = 0x800000200000001b;
  param3[0x4e] = pauVar16;
  *(undefined1 *)((int)param3 + 0x137) = 6;
  *(undefined4 *)((int)param3 + 0x133) = 0;
  *(undefined1 *)((int)param3 + 0x132) = 0;
  param3[0x5c] = 0;
  *(undefined8 *)(param3 + 0x56) = 0;
  *(undefined8 *)((int)param3 + 0x15f) = 0;
  param3[0x4b] = uRam00139adb;
  *(undefined2 *)(param3 + 0x4c) = uRam00139adf;
  *(double *)(param3 + 0x54) = dVar26 + 4.0 + 170.0;
  pauVar16 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar16[1][5] = 0;
  uVar3 = CONCAT53(uRam0013deba,uRam0013deb7);
  *(undefined8 *)(*pauVar16 + 0xd) = uVar3;
  auVar1._13_3_ = uRam0013deb7;
  auVar1._0_13_ = auRam0013deaa;
  *pauVar16 = auVar1;
  dVar26 = 59.0;
  if (cRam001de1a4 == '\0') {
    dVar26 = 46.0;
  }
  param3[0x5e] = puVar15;
  *(undefined8 *)(param3 + 0x6e) = 0;
  *(undefined8 *)(param3 + 0x66) = 0x4052c00000000000;
  *(undefined8 *)(param3 + 99) = 0x8000002000000015;
  param3[0x62] = pauVar16;
  *(undefined1 *)((int)param3 + 0x187) = 5;
  *(undefined1 *)((int)param3 + 0x181) = 0;
  param3[0x70] = 0;
  *(undefined8 *)(param3 + 0x6a) = 0;
  *(undefined8 *)((int)param3 + 0x1af) = 0;
  *(undefined8 *)(param3 + 0x76) = 0x4061c00000000000;
  *(undefined8 *)(param3 + 0x74) = 0x4066400000000000;
  param3[0x72] = puVar15;
  param3[0x5f] = uRam00130a88;
  *(undefined1 *)(param3 + 0x60) = uRam00130a8c;
  *(double *)(param3 + 0x68) = dVar26 + 4.0 + 170.0;
  *(undefined8 *)(param3 + 0x80) = 0;
  *(undefined1 (*) [16])(param3 + 0x7c) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x78) = ZEXT816(0);
  puVar18 = (undefined8 *)export::_Znwm(0x20);
  *(undefined1 *)(puVar18 + 3) = 0;
  *(undefined8 *)(param3 + 0x8c) = 0x404f800000000000;
  *(undefined8 *)(param3 + 0x8a) = 0x4065800000000000;
  *(undefined8 *)(param3 + 0x87) = 0x8000002000000018;
  param3[0x86] = puVar18;
  *(undefined1 *)((int)param3 + 0x217) = 2;
  *(undefined8 *)((int)param3 + 0x20f) = 0;
  *(undefined1 *)((int)param3 + 0x20e) = 0;
  *(undefined2 *)(param3 + 0x83) = 0x6d66;
  param3[0x82] = puVar15;
  uVar12 = uRam0013df3d;
  puVar18[2] = uRam0013df3d;
  puVar18[1] = uRam0013df35;
  *puVar18 = uRam0013df2d;
  *(undefined8 *)(param3 + 0x8e) = uRam001d0e08;
  *(undefined1 (*) [16])(param3 + 0x90) = auRam001d0e10;
  memory_fill(0,0xe6,0,param3 + 0x94);
  *(undefined8 *)(param3 + 0xd2) = 0;
  *(undefined1 (*) [16])(param3 + 0xce) = ZEXT816(0);
  pauVar16 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar16[1][0xb] = 0;
  param3[0xd4] = puVar15;
  *(undefined1 *)((int)param3 + 0x359) = 0;
  uVar11 = uRam0013df28;
  *(undefined4 *)(pauVar16[1] + 7) = uRam0013df28;
  uVar4 = CONCAT17((undefined1)uRam0013df28,uRam0013df21);
  *(undefined8 *)pauVar16[1] = uVar4;
  *pauVar16 = auRam0013df11;
  param3[0xd5] = uRam00134c10;
  *(undefined1 *)(param3 + 0xd6) = uRam00134c14;
  *(undefined4 *)((int)param3 + 0x35a) = uStack_2d0;
  *(undefined1 *)((int)param3 + 0x35e) = uStack_2cc;
  *(undefined1 *)((int)param3 + 0x35f) = 5;
  param3[0xd8] = pauVar16;
  param3[0xd9] = 0x1b;
  param3[0xda] = 0x80000020;
  *(undefined8 *)(param3 + 0xde) = 0x4050000000000000;
  *(undefined8 *)(param3 + 0xdc) = 0x4065400000000000;
  *(undefined8 *)(param3 + 0xe4) = uRam001d0e30;
  *(undefined1 (*) [16])(param3 + 0xe0) = auRam001d0e20;
  uStack_2d0 = 0;
  uStack_2cc = 0;
  memory_fill(0,0xe6,0,param3 + 0xe6);
  *(undefined8 *)(param3 + 0x124) = 0;
  *(undefined1 (*) [16])(param3 + 0x120) = ZEXT816(0);
  uVar21 = param3[0x19];
  piVar22 = (int *)param3[0x1a];
  if (piVar22 != (int *)0x0) {
    piVar22[2] = piVar22[2] + 1;
  }
  pauVar16 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar16[1][5] = 0;
  *(undefined8 *)(*pauVar16 + 0xd) = uVar9;
  auVar8._13_3_ = uRam0013eff9;
  auVar8._0_13_ = auRam0013efec;
  *pauVar16 = auVar8;
  pauVar17 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar17[1][0xe] = 0;
  *(undefined8 *)(pauVar17[1] + 6) = uVar6;
  *(undefined8 *)pauVar17[1] = uVar14;
  *pauVar17 = auRam0013ef5a;
  param2 = (undefined1 (*) [16])export::_Znwm(0x20);
  param2[1][0xb] = 0;
  *(undefined4 *)(param2[1] + 7) = uVar30;
  *(undefined8 *)param2[1] = uVar10;
  *param2 = auRam0013f56d;
  param2_00 = (undefined1 (*) [16])export::_Znwm(0x20);
  param2_00[1][5] = 0;
  *(undefined8 *)(*param2_00 + 0xd) = uVar3;
  auVar2._13_3_ = uRam0013deb7;
  auVar2._0_13_ = auRam0013deaa;
  *param2_00 = auVar2;
  param2_01 = (undefined1 (*) [16])export::_Znwm(0x20);
  param2_01[1][10] = 0;
  *(undefined2 *)(param2_01[1] + 8) = uRam0013ebed;
  *(undefined8 *)param2_01[1] = uRam0013ebe5;
  *param2_01 = auRam0013ebd5;
  param2_02 = (undefined1 (*) [16])export::_Znwm(0x20);
  param2_02[1][8] = 0;
  *(undefined8 *)param2_02[1] = uVar12;
  auVar5._8_8_ = uRam0013df35;
  auVar5._0_8_ = uRam0013df2d;
  *param2_02 = auVar5;
  param2_03 = (undefined1 (*) [16])export::_Znwm(0x20);
  param2_03[1][0xb] = 0;
  *(undefined4 *)(param2_03[1] + 7) = uVar11;
  *(undefined8 *)param2_03[1] = uVar4;
  *param2_03 = auRam0013df11;
  iVar19 = export::_Znwm(0x54);
  uStack_f8 = 7;
  uStack_f7 = 0;
  uStack_f6 = 0;
  cStack_f5 = 0;
  uStack_100 = (undefined2)iVar19;
  uStack_fe = (undefined1)((uint)iVar19 >> 0x10);
  uStack_fd = (undefined1)((uint)iVar19 >> 0x18);
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (iVar19,pauVar16,0x15);
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (iVar19 + 0xc,pauVar17,0x1e);
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (iVar19 + 0x18,param2,0x1b);
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (iVar19 + 0x24,param2_00,0x15);
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (iVar19 + 0x30,param2_01,0x1a);
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (iVar19 + 0x3c,param2_02,0x18);
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (iVar19 + 0x48,param2_03,0x1b);
  uStack_fc = 7;
  uStack_fb = 0;
  uStack_fa = 0;
  uStack_f9 = 0;
  if (piVar22 != (int *)0x0) {
    piVar22[2] = piVar22[2] + 1;
  }
  iStack_2d4 = 0x1d0e38;
  uStack_2d8 = 0x3183;
  apuStack_2e0[0] = (undefined4 *)export::_Znwm(0xc);
  apuStack_2e0[0][2] = piVar22;
  apuStack_2e0[0][1] = uVar21;
  *apuStack_2e0[0] = param3;
  uVar14 = CONCAT44(in_register_20000004,&uStack_100);
  unnamed_function_11902(&uStack_100,apuStack_2e0,param3);
  if (*(uint *)(iStack_2d4 + 4) != 0) {
    uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),apuStack_2e0[0]);
    (**(code **)((ulonglong)*(uint *)(iStack_2d4 + 4) * 4))(uVar14);
  }
  uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar19 = CONCAT13(uStack_fd,CONCAT12(uStack_fe,uStack_100));
  if (iVar19 != 0) {
    iVar27 = CONCAT13(uStack_f9,CONCAT12(uStack_fa,CONCAT11(uStack_fb,uStack_fc)));
    param1_00 = iVar19;
    if (iVar27 != 0) {
      iVar27 = iVar27 * 0xc;
      do {
        if (*(char *)(iVar27 + iVar19 + -1) < '\0') {
          uVar30 = *(undefined4 *)(iVar27 + iVar19 + -0xc);
          uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),uVar30);
          unnamed_function_14769(uVar30);
        }
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar27 = iVar27 + -0xc;
      } while (iVar27 != 0);
      param1_00 = CONCAT13(uStack_fd,CONCAT12(uStack_fe,uStack_100));
    }
    iVar19 = (iVar19 - param1_00) / 0xc;
    uStack_fc = (undefined1)iVar19;
    uStack_fb = (undefined1)((uint)iVar19 >> 8);
    uStack_fa = (undefined1)((uint)iVar19 >> 0x10);
    uStack_f9 = (undefined1)((uint)iVar19 >> 0x18);
    unnamed_function_14769(param1_00);
  }
  unnamed_function_14769(param2_03);
  unnamed_function_14769(param2_02);
  unnamed_function_14769(param2_01);
  unnamed_function_14769(param2_00);
  unnamed_function_14769(param2);
  unnamed_function_14769(pauVar17);
  unnamed_function_14769(pauVar16);
  unnamed_function_4627(auStack_2e8);
  if ((piStack_2e4 != (int *)0x0) &&
     (iVar19 = piStack_2e4[1], piStack_2e4[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_2e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piStack_2e4[2];
    if ((iVar19 == 0) || (piStack_2e4[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piStack_2e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  uStack_50 = CONCAT13(7,(undefined3)uStack_50);
  puStack_58 = puRam00135e38;
  uStack_54 = (uint)uRam00135e3c;
  uStack_e8 = 0;
  piStack_e4 = (int *)0x0;
  uStack_f0 = 0x3ff0000000000000;
  uStack_f8 = 1;
  uStack_100 = 0xff55;
  uStack_fe = 0x12;
  uStack_fd = 0;
  uStack_e0 = 0;
  piStack_dc = (int *)0x0;
  uStack_d8 = 0;
  piStack_d4 = (int *)0x0;
  uStack_b8 = 0;
  uStack_c0 = 0x3ff0000000000000;
  uStack_c8 = 1;
  uStack_d0 = 0x13ab46;
  _auStack_b0 = ZEXT816(0);
  uStack_2ec = 2;
  puStack_2f0 = (undefined8 *)&uStack_100;
  uStack_4b0 = CONCAT44(2,puStack_2f0);
  unnamed_function_5756(aiStack_4a8,&uStack_4b0);
  unnamed_function_12898(param3 + 10,&puStack_58,aiStack_4a8,0);
  piVar23 = piStack_484;
  if ((piStack_484 != (int *)0x0) &&
     (iVar19 = piStack_484[1], piStack_484[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_484);
    (**(code **)((ulonglong)*(uint *)(*piStack_484 + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_48c;
  if ((piStack_48c != (int *)0x0) &&
     (iVar19 = piStack_48c[1], piStack_48c[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_48c);
    (**(code **)((ulonglong)*(uint *)(*piStack_48c + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_494;
  if ((piStack_494 != (int *)0x0) &&
     (iVar19 = piStack_494[1], piStack_494[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_494);
    (**(code **)((ulonglong)*(uint *)(*piStack_494 + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) &&
     (iVar19 = piStack_a4[1], piStack_a4[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  uVar11 = auStack_b0._4_4_;
  if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
     (iVar19 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar19 + -1,
     iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,auStack_b0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = *(int *)(uVar11 + 8);
    if ((iVar19 == 0) || (*(int *)(uVar11 + 8) = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = uStack_b8._4_4_;
  if ((uStack_b8._4_4_ != (int *)0x0) &&
     (iVar19 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,uStack_b8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_d4;
  if ((piStack_d4 != (int *)0x0) &&
     (iVar19 = piStack_d4[1], piStack_d4[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_dc;
  if ((piStack_dc != (int *)0x0) &&
     (iVar19 = piStack_dc[1], piStack_dc[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar19 = piStack_e4[1], piStack_e4[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  if (uStack_50 < 0) {
    unnamed_function_14769(puStack_58);
  }
  cStack_1d5 = '\x05';
  uStack_1e0 = uRam0013cd1e;
  uStack_1dc = uRam0013cd22;
  uStack_1db = 0;
  uStack_340 = 0;
  uStack_338 = 0;
  puStack_330 = (undefined4 *)0x0;
  puStack_32c = (undefined4 *)0x0;
  uStack_328 = 0;
  uStack_348 = 4;
  _auStack_168 = ZEXT816(0);
  auStack_178 = ZEXT816(0);
  puStack_32c = (undefined4 *)export::_Znwm(0x18);
  puStack_32c[5] = 0;
  *puStack_32c = 0x1743b8;
  *(undefined1 (*) [16])(puStack_32c + 1) = ZEXT816(0);
  uStack_34c = 1;
  puStack_330 = puStack_32c + 3;
  puStack_350 = (undefined8 *)&uStack_100;
  uStack_4b8 = CONCAT44(1,puStack_350);
  uStack_e8 = 0;
  piStack_e4 = (int *)0x0;
  uStack_f0 = 0x3ff0000000000000;
  uStack_f8 = 1;
  uStack_100 = 0xd899;
  uStack_fe = 0x13;
  uStack_fd = 0;
  uStack_e0 = 0;
  piStack_dc = (int *)0x0;
  uStack_d8 = 0;
  piStack_d4 = (int *)0x0;
  unnamed_function_5756(&puStack_58,&uStack_4b8);
  uStack_4c0 = uStack_328;
  auStack_4d0._8_4_ = puStack_330;
  auStack_4d0._0_8_ = uStack_338;
  auStack_4d0._12_4_ = puStack_32c;
  auStack_4e0._1_7_ = uStack_347;
  auStack_4e0[0] = uStack_348;
  auStack_4e0._8_8_ = uStack_340;
  unnamed_function_11735(aiStack_4a8,&uStack_1e0,auStack_178,auStack_4e0,&puStack_58);
  uStack_31c = 1;
  uStack_4e8 = CONCAT44(1,aiStack_4a8);
  piStack_320 = aiStack_4a8;
  unnamed_function_5755(auStack_318,&uStack_4e8);
  if ((piStack_484 != (int *)0x0) &&
     (iVar19 = piStack_484[1], piStack_484[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_484);
    (**(code **)((ulonglong)*(uint *)(*piStack_484 + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piStack_484[2];
    if ((iVar19 == 0) || (piStack_484[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piStack_484);
      (**(code **)((ulonglong)*(uint *)(*piStack_484 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  if ((piStack_48c != (int *)0x0) &&
     (iVar19 = piStack_48c[1], piStack_48c[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_48c);
    (**(code **)((ulonglong)*(uint *)(*piStack_48c + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piStack_48c[2];
    if ((iVar19 == 0) || (piStack_48c[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piStack_48c);
      (**(code **)((ulonglong)*(uint *)(*piStack_48c + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  if ((piStack_494 != (int *)0x0) &&
     (iVar19 = piStack_494[1], piStack_494[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_494);
    (**(code **)((ulonglong)*(uint *)(*piStack_494 + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piStack_494[2];
    if ((iVar19 == 0) || (piStack_494[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piStack_494);
      (**(code **)((ulonglong)*(uint *)(*piStack_494 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_34;
  if ((piStack_34 != (int *)0x0) &&
     (iVar19 = piStack_34[1], piStack_34[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_3c;
  if ((piStack_3c != (int *)0x0) &&
     (iVar19 = piStack_3c[1], piStack_3c[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_44;
  if ((piStack_44 != (int *)0x0) &&
     (iVar19 = piStack_44[1], piStack_44[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_d4;
  if ((piStack_d4 != (int *)0x0) &&
     (iVar19 = piStack_d4[1], piStack_d4[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_dc;
  if ((piStack_dc != (int *)0x0) &&
     (iVar19 = piStack_dc[1], piStack_dc[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar19 = piStack_e4[1], piStack_e4[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  if (cStack_1d5 < '\0') {
    unnamed_function_14769(uStack_1e0);
  }
  auVar13 = auStack_298._1_15_;
  cStack_265 = '\x03';
  uStack_270 = (uint)CONCAT12(uRam0013daef,uRam0013daed);
  _auStack_208 = ZEXT816(0);
  _auStack_1f8 = ZEXT816(0x4044000000000000) << 0x40;
  auStack_298._0_11_ = auStack_298._1_11_ << 8;
  auStack_298._12_4_ = auVar13._11_4_;
  auStack_298[0xb] = 0;
  unnamed_function_12084(auStack_178);
  puVar18 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar18 + 0xc) = 0;
  *puVar18 = uRam0016c5bd;
  *(undefined4 *)(puVar18 + 1) = uRam0016c5c5;
  uStack_2bc = 0xc;
  uStack_2b8 = 0x80000010;
  puStack_2c0 = puVar18;
  unnamed_function_12085(&puStack_58,auStack_178,&puStack_2c0);
  auStack_30._0_8_ = 0x100000000;
  uStack_f8 = 1;
  uStack_100 = 0x467c;
  uStack_fe = 0x14;
  uStack_fd = 0;
  uStack_f0 = 0;
  uStack_e8 = 0;
  piStack_e4 = (int *)0x0;
  uStack_e0 = 0;
  piStack_dc = (int *)0x0;
  uStack_d8 = 0;
  piStack_d4 = (int *)0x0;
  auStack_30._0_4_ = &uStack_100;
  uStack_4f0 = auStack_30._0_8_;
  unnamed_function_5756(&uStack_1e0,&uStack_4f0);
  unnamed_function_11737(aiStack_4a8,&uStack_270,auStack_208,auStack_298,&puStack_58,&uStack_1e0);
  unnamed_function_7013(auStack_318,auStack_518);
  piVar23 = piStack_1bc;
  if ((piStack_1bc != (int *)0x0) &&
     (iVar19 = piStack_1bc[1], piStack_1bc[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_1bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_1c4;
  if ((piStack_1c4 != (int *)0x0) &&
     (iVar19 = piStack_1c4[1], piStack_1c4[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_1c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_1cc;
  if ((piStack_1cc != (int *)0x0) &&
     (iVar19 = piStack_1cc[1], piStack_1cc[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_1cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_d4;
  if ((piStack_d4 != (int *)0x0) &&
     (iVar19 = piStack_d4[1], piStack_d4[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_dc;
  if ((piStack_dc != (int *)0x0) &&
     (iVar19 = piStack_dc[1], piStack_dc[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar19 = piStack_e4[1], piStack_e4[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_34;
  if ((piStack_34 != (int *)0x0) &&
     (iVar19 = piStack_34[1], piStack_34[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_3c;
  if ((piStack_3c != (int *)0x0) &&
     (iVar19 = piStack_3c[1], piStack_3c[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_44;
  if ((piStack_44 != (int *)0x0) &&
     (iVar19 = piStack_44[1], piStack_44[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  unnamed_function_14769(puVar18);
  piVar23 = uStack_158._4_4_;
  if ((uStack_158._4_4_ != (int *)0x0) &&
     (iVar19 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,uStack_158._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_15c;
  if ((piStack_15c != (int *)0x0) &&
     (iVar19 = piStack_15c[1], piStack_15c[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_15c);
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  uVar11 = auStack_168._4_4_;
  if (((int *)auStack_168._4_4_ != (int *)0x0) &&
     (iVar19 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar19 + -1,
     iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,auStack_168._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = *(int *)(uVar11 + 8);
    if ((iVar19 == 0) || (*(int *)(uVar11 + 8) = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  if (auStack_298[0xb] < '\0') {
    unnamed_function_14769(auStack_298._0_4_);
  }
  if (cStack_265 < '\0') {
    unnamed_function_14769(uStack_270);
  }
  auVar7 = auStack_298;
  uStack_270 = CONCAT22(uStack_270._2_2_,0x71);
  cStack_265 = '\x01';
  _auStack_208 = ZEXT816(0);
  _auStack_1f8 = ZEXT816(0x4044000000000000) << 0x40;
  auStack_298._0_11_ = auStack_298._1_11_ << 8;
  auStack_298._12_4_ = auVar7._12_4_;
  auStack_298[0xb] = 0;
  unnamed_function_12084(auStack_178);
  uStack_2bc = 1;
  uStack_f8 = 1;
  uStack_100 = 0x467c;
  uStack_fe = 0x14;
  uStack_fd = 0;
  uStack_f0 = 0;
  uStack_e8 = 0;
  piStack_e4 = (int *)0x0;
  uStack_e0 = 0;
  piStack_dc = (int *)0x0;
  uStack_d8 = 0;
  piStack_d4 = (int *)0x0;
  puStack_2c0 = (undefined8 *)&uStack_100;
  uStack_520 = CONCAT44(1,puStack_2c0);
  unnamed_function_5756(&uStack_1e0,&uStack_520);
  unnamed_function_11737(&puStack_58,&uStack_270,auStack_208,auStack_298,auStack_178,&uStack_1e0);
  aauStack_548[0]._4_4_ = uStack_54;
  aauStack_548[0]._0_4_ = puStack_58;
  aauStack_548[0]._8_4_ = uStack_50;
  aauStack_548[0]._12_4_ = uStack_4c;
  unnamed_function_7013(auStack_318,aauStack_548);
  piVar23 = piStack_1bc;
  if ((piStack_1bc != (int *)0x0) &&
     (iVar19 = piStack_1bc[1], piStack_1bc[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_1bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_1c4;
  if ((piStack_1c4 != (int *)0x0) &&
     (iVar19 = piStack_1c4[1], piStack_1c4[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_1c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_1cc;
  if ((piStack_1cc != (int *)0x0) &&
     (iVar19 = piStack_1cc[1], piStack_1cc[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_1cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_d4;
  if ((piStack_d4 != (int *)0x0) &&
     (iVar19 = piStack_d4[1], piStack_d4[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_dc;
  if ((piStack_dc != (int *)0x0) &&
     (iVar19 = piStack_dc[1], piStack_dc[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar19 = piStack_e4[1], piStack_e4[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  if ((uStack_158._4_4_ != (int *)0x0) &&
     (iVar19 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,uStack_158._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = uStack_158._4_4_[2];
    if ((iVar19 == 0) || (uStack_158._4_4_[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,uStack_158._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_15c;
  if ((piStack_15c != (int *)0x0) &&
     (iVar19 = piStack_15c[1], piStack_15c[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_15c);
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  uVar11 = auStack_168._4_4_;
  if (((int *)auStack_168._4_4_ != (int *)0x0) &&
     (iVar19 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar19 + -1,
     iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,auStack_168._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = *(int *)(uVar11 + 8);
    if ((iVar19 == 0) || (*(int *)(uVar11 + 8) = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  if (auStack_298[0xb] < '\0') {
    unnamed_function_14769(auStack_298._0_4_);
  }
  if (cStack_265 < '\0') {
    unnamed_function_14769(uStack_270);
  }
  cStack_f5 = '\x06';
  uStack_fa = 0;
  uStack_100 = (undefined2)uRam00139adb;
  uStack_fe = (undefined1)((uint)uRam00139adb >> 0x10);
  uStack_fd = (undefined1)((uint)uRam00139adb >> 0x18);
  uStack_fc = (undefined1)uRam00139adf;
  uStack_fb = (undefined1)((ushort)uRam00139adf >> 8);
  unnamed_function_12086(auStack_378,&uStack_100);
  uStack_550 = uStack_358;
  auStack_560 = auStack_368;
  auStack_570 = auStack_378;
  unnamed_function_7013(auStack_318,auStack_570);
  if (cStack_f5 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_fd,CONCAT12(uStack_fe,uStack_100)));
  }
  cStack_f5 = '\x05';
  uStack_fb = 0;
  uStack_100 = (undefined2)uRam00130a88;
  uStack_fe = (undefined1)((uint)uRam00130a88 >> 0x10);
  uStack_fd = (undefined1)((uint)uRam00130a88 >> 0x18);
  uStack_fc = uRam00130a8c;
  unnamed_function_12086(auStack_3a0,&uStack_100);
  uStack_578 = uStack_380;
  auStack_588 = auStack_390;
  auStack_598 = auStack_3a0;
  unnamed_function_7013(auStack_318,auStack_598);
  if (cStack_f5 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_fd,CONCAT12(uStack_fe,uStack_100)));
  }
  cStack_1 = '\x05';
  uStack_c = uRam0012e7fe;
  uStack_8 = uRam0012e802;
  uStack_7 = 0;
  auStack_30 = ZEXT816(0);
  uStack_18 = 0x4061c00000000000;
  uStack_20 = 0x4066400000000000;
  cStack_105 = '\t';
  uStack_107 = 0;
  uStack_110 = uRam001312fc;
  uStack_108 = uRam00131304;
  unnamed_function_12087(&uStack_100,&uStack_110,178.0,142.0);
  uStack_118 = 0;
  uStack_120 = 0x63692e796e696873;
  cStack_115 = '\b';
  auStack_130._8_8_ = 0x4036000000000000;
  auStack_130._0_8_ = 0x4036000000000000;
  auStack_140._8_8_ = 0x4052000000000000;
  auStack_140._0_8_ = 0x4051c00000000000;
  auStack_14c[0] = auStack_14c[0] & 0xffffff00;
  cStack_141 = '\0';
  uStack_158 = 0;
  _auStack_168 = ZEXT816(0);
  auStack_178 = ZEXT816(0);
  unnamed_function_11741(&uStack_d8,&uStack_120,auStack_140,auStack_14c,auStack_178);
  uStack_180 = 0;
  uStack_188 = 0x68732e796e696873;
  cStack_17d = '\b';
  auStack_198._8_8_ = 0x4039000000000000;
  auStack_198._0_8_ = 0x4066400000000000;
  auStack_1a8._8_8_ = 0x405d800000000000;
  auStack_1a8._0_8_ = 0x3ff0000000000000;
  auStack_1b4[0] = auStack_1b4[0] & 0xffffff00;
  cStack_1a9 = '\0';
  unnamed_function_12088(&uStack_1e0);
  uStack_1e8 = 0;
  _auStack_1f8 = ZEXT816(0);
  _auStack_208 = ZEXT816(0);
  unnamed_function_11737(auStack_b0,&uStack_188,auStack_1a8,auStack_1b4,&uStack_1e0,auStack_208);
  cStack_209 = '\a';
  uStack_214 = uRam00133f2d;
  uStack_210 = uRam00133f31;
  uStack_20d = 0;
  auStack_228._8_8_ = 0x4039000000000000;
  auStack_228._0_8_ = 0x4066400000000000;
  auStack_238 = ZEXT816(0x405d400000000000) << 0x40;
  auStack_244[0] = auStack_244[0] & 0xffffff00;
  cStack_239 = '\0';
  unnamed_function_12089(&uStack_270);
  uStack_278 = 0;
  _auStack_288 = ZEXT816(0);
  auStack_298 = ZEXT816(0);
  unnamed_function_11737(auStack_88,&uStack_214,auStack_238,auStack_244,&uStack_270,auStack_298);
  uStack_5c = 4;
  uStack_5a0 = CONCAT44(4,&uStack_100);
  puStack_60 = (undefined8 *)&uStack_100;
  unnamed_function_5755(&puStack_58,&uStack_5a0);
  uStack_2c4 = 1;
  uStack_4a0 = 1;
  aiStack_4a8[0] = 0x14467c;
  uStack_498 = 0;
  piStack_494 = (int *)0x0;
  uStack_490 = 0;
  piStack_48c = (int *)0x0;
  uStack_488 = 0;
  piStack_484 = (int *)0x0;
  uStack_480 = 0;
  piStack_47c = (int *)0x0;
  piStack_2c8 = aiStack_4a8;
  uStack_5a8 = CONCAT44(1,piStack_2c8);
  unnamed_function_5756(&puStack_2c0,&uStack_5a8);
  aauStack_5d0[0]._4_4_ = uStack_54;
  aauStack_5d0[0]._0_4_ = puStack_58;
  aauStack_5d0[0]._8_4_ = uStack_50;
  aauStack_5d0[0]._12_4_ = uStack_4c;
  uVar14 = CONCAT44(uVar30,&uStack_3c8);
  unnamed_function_11735(&uStack_3c8,&uStack_c,auStack_30,aauStack_5d0,&puStack_2c0);
  if ((piStack_29c != (int *)0x0) &&
     (iVar19 = piStack_29c[1], piStack_29c[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),piStack_29c);
    (**(code **)((ulonglong)*(uint *)(*piStack_29c + 8) * 4))(uVar14);
    iVar19 = piStack_29c[2];
    if ((iVar19 == 0) || (piStack_29c[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),piStack_29c);
      (**(code **)((ulonglong)*(uint *)(*piStack_29c + 0x10) * 4))(uVar14);
    }
  }
  if ((piStack_2a4 != (int *)0x0) &&
     (iVar19 = piStack_2a4[1], piStack_2a4[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),piStack_2a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 8) * 4))(uVar14);
    iVar19 = piStack_2a4[2];
    if ((iVar19 == 0) || (piStack_2a4[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),piStack_2a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 0x10) * 4))(uVar14);
    }
  }
  if ((piStack_2ac != (int *)0x0) &&
     (iVar19 = piStack_2ac[1], piStack_2ac[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),piStack_2ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_2ac + 8) * 4))(uVar14);
    iVar19 = piStack_2ac[2];
    if ((iVar19 == 0) || (piStack_2ac[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),piStack_2ac);
      (**(code **)((ulonglong)*(uint *)(*piStack_2ac + 0x10) * 4))(uVar14);
    }
  }
  piVar23 = piStack_47c;
  if ((piStack_47c != (int *)0x0) &&
     (iVar19 = piStack_47c[1], piStack_47c[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),piStack_47c);
    (**(code **)((ulonglong)*(uint *)(*piStack_47c + 8) * 4))(uVar14);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
    }
  }
  piVar23 = piStack_484;
  if ((piStack_484 != (int *)0x0) &&
     (iVar19 = piStack_484[1], piStack_484[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),piStack_484);
    (**(code **)((ulonglong)*(uint *)(*piStack_484 + 8) * 4))(uVar14);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
    }
  }
  piVar23 = piStack_48c;
  if ((piStack_48c != (int *)0x0) &&
     (iVar19 = piStack_48c[1], piStack_48c[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),piStack_48c);
    (**(code **)((ulonglong)*(uint *)(*piStack_48c + 8) * 4))(uVar14);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
    }
  }
  iVar19 = 0xa0;
  do {
    piVar23 = *(int **)((int)&iStack_104 + iVar19);
    if ((piVar23 != (int *)0x0) && (iVar27 = piVar23[1], piVar23[1] = iVar27 + -1, iVar27 == 0)) {
      uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar14);
      iVar27 = piVar23[2];
      if ((iVar27 == 0) || (piVar23[2] = iVar27 + -1, iVar27 == 0)) {
        uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      }
    }
    piVar23 = *(int **)((int)&uStack_110 + iVar19 + 4);
    if ((piVar23 != (int *)0x0) && (iVar27 = piVar23[1], piVar23[1] = iVar27 + -1, iVar27 == 0)) {
      uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar14);
      iVar27 = piVar23[2];
      if ((iVar27 == 0) || (piVar23[2] = iVar27 + -1, iVar27 == 0)) {
        uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      }
    }
    piVar23 = *(int **)((int)&iStack_114 + iVar19);
    if ((piVar23 != (int *)0x0) && (iVar27 = piVar23[1], piVar23[1] = iVar27 + -1, iVar27 == 0)) {
      uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(uVar14);
      iVar27 = piVar23[2];
      if ((iVar27 == 0) || (piVar23[2] = iVar27 + -1, iVar27 == 0)) {
        uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      }
    }
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = iVar19 + -0x28;
  } while (iVar19 != 0);
  piVar23 = uStack_278._4_4_;
  if ((uStack_278._4_4_ != (int *)0x0) &&
     (iVar19 = uStack_278._4_4_[1], uStack_278._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,uStack_278._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_278._4_4_ + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_27c;
  if ((piStack_27c != (int *)0x0) &&
     (iVar19 = piStack_27c[1], piStack_27c[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_27c);
    (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  uVar11 = auStack_288._4_4_;
  if (((int *)auStack_288._4_4_ != (int *)0x0) &&
     (iVar19 = *(int *)(auStack_288._4_4_ + 4), *(int *)(auStack_288._4_4_ + 4) = iVar19 + -1,
     iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,auStack_288._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_288._4_4_ + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = *(int *)(uVar11 + 8);
    if ((iVar19 == 0) || (*(int *)(uVar11 + 8) = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  if ((piStack_24c != (int *)0x0) &&
     (iVar19 = piStack_24c[1], piStack_24c[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_24c);
    (**(code **)((ulonglong)*(uint *)(*piStack_24c + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piStack_24c[2];
    if ((iVar19 == 0) || (piStack_24c[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piStack_24c);
      (**(code **)((ulonglong)*(uint *)(*piStack_24c + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  if ((piStack_254 != (int *)0x0) &&
     (iVar19 = piStack_254[1], piStack_254[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_254);
    (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piStack_254[2];
    if ((iVar19 == 0) || (piStack_254[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piStack_254);
      (**(code **)((ulonglong)*(uint *)(*piStack_254 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  if ((piStack_25c != (int *)0x0) &&
     (iVar19 = piStack_25c[1], piStack_25c[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_25c);
    (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piStack_25c[2];
    if ((iVar19 == 0) || (piStack_25c[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piStack_25c);
      (**(code **)((ulonglong)*(uint *)(*piStack_25c + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  if (cStack_239 < '\0') {
    unnamed_function_14769(auStack_244[0]);
  }
  if (cStack_209 < '\0') {
    unnamed_function_14769(uStack_214);
  }
  piVar23 = uStack_1e8._4_4_;
  if ((uStack_1e8._4_4_ != (int *)0x0) &&
     (iVar19 = uStack_1e8._4_4_[1], uStack_1e8._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,uStack_1e8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_1e8._4_4_ + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_1ec;
  if ((piStack_1ec != (int *)0x0) &&
     (iVar19 = piStack_1ec[1], piStack_1ec[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_1ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  uVar11 = auStack_1f8._4_4_;
  if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
     (iVar19 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar19 + -1,
     iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,auStack_1f8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = *(int *)(uVar11 + 8);
    if ((iVar19 == 0) || (*(int *)(uVar11 + 8) = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  if ((piStack_1bc != (int *)0x0) &&
     (iVar19 = piStack_1bc[1], piStack_1bc[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_1bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piStack_1bc[2];
    if ((iVar19 == 0) || (piStack_1bc[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piStack_1bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  if ((piStack_1c4 != (int *)0x0) &&
     (iVar19 = piStack_1c4[1], piStack_1c4[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_1c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piStack_1c4[2];
    if ((iVar19 == 0) || (piStack_1c4[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piStack_1c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  if ((piStack_1cc != (int *)0x0) &&
     (iVar19 = piStack_1cc[1], piStack_1cc[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_1cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piStack_1cc[2];
    if ((iVar19 == 0) || (piStack_1cc[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piStack_1cc);
      (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  if (cStack_1a9 < '\0') {
    unnamed_function_14769(auStack_1b4[0]);
  }
  if (cStack_17d < '\0') {
    unnamed_function_14769((undefined4)uStack_188);
  }
  piVar23 = uStack_158._4_4_;
  if ((uStack_158._4_4_ != (int *)0x0) &&
     (iVar19 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,uStack_158._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar23 = piStack_15c;
  if ((piStack_15c != (int *)0x0) &&
     (iVar19 = piStack_15c[1], piStack_15c[1] = iVar19 + -1, iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,piStack_15c);
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = piVar23[2];
    if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piVar23);
      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  uVar11 = auStack_168._4_4_;
  if (((int *)auStack_168._4_4_ != (int *)0x0) &&
     (iVar19 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar19 + -1,
     iVar19 == 0)) {
    uVar14 = CONCAT44(uVar30,auStack_168._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(uVar14);
    uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar19 = *(int *)(uVar11 + 8);
    if ((iVar19 == 0) || (*(int *)(uVar11 + 8) = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  if (cStack_141 < '\0') {
    unnamed_function_14769(auStack_14c[0]);
  }
  if (cStack_115 < '\0') {
    unnamed_function_14769((undefined4)uStack_120);
  }
  if (cStack_105 < '\0') {
    unnamed_function_14769((undefined4)uStack_110);
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  uStack_5f8 = uStack_3c8;
  auStack_5f0 = auStack_3c0;
  auStack_5e0 = auStack_3b0;
  unnamed_function_7013(auStack_318,&uStack_5f8);
  uStack_fe = 0;
  uStack_100 = 0x6d66;
  cStack_f5 = '\x02';
  unnamed_function_12090(auStack_3f0,&uStack_100,172.0,63.0);
  uStack_600 = uStack_3d0;
  auStack_610 = auStack_3e0;
  auStack_620 = auStack_3f0;
  unnamed_function_7013(auStack_318,auStack_620);
  if (cStack_f5 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_fd,CONCAT12(uStack_fe,uStack_100)));
  }
  cStack_f5 = '\x05';
  uStack_fb = 0;
  uStack_100 = (undefined2)uRam00134c10;
  uStack_fe = (undefined1)((uint)uRam00134c10 >> 0x10);
  uStack_fd = (undefined1)((uint)uRam00134c10 >> 0x18);
  uStack_fc = uRam00134c14;
  unnamed_function_12090(auStack_418,&uStack_100,170.0,64.0);
  uStack_628 = uStack_3f8;
  auStack_638 = auStack_408;
  auStack_648 = auStack_418;
  unnamed_function_7013(auStack_318,auStack_648);
  if (cStack_f5 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_fd,CONCAT12(uStack_fe,uStack_100)));
  }
  cStack_1d5 = '\x02';
  uStack_1e0 = CONCAT13(uStack_1e0._3_1_,0x7772);
  iVar27 = (int)*(char *)((int)param3 + 0x3f);
  iVar19 = param3[0xe];
  if (-1 < iVar27) {
    iVar19 = iVar27;
  }
  uVar24 = iVar19 + 4;
  if (uVar24 < 0x7fffffef) {
    puVar25 = (undefined4 *)param3[0xd];
    if (uVar24 < 0xb) {
      uStack_200._3_1_ = (char)uVar24;
      puVar20 = (undefined4 *)auStack_208;
    }
    else {
      puVar20 = (undefined4 *)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
      uStack_200._0_4_ = (uVar24 & 0x7ffffff0) + 0x80000010;
      auStack_208._4_4_ = uVar24;
      auStack_208._0_4_ = puVar20;
    }
    *puVar20 = 0x3a647568;
    if (iVar19 != 0) {
      if (-1 < iVar27) {
        puVar25 = param3 + 0xd;
      }
      memory_copy(0,0,iVar19,puVar25,puVar20 + 1);
    }
    *(undefined1 *)((int)(puVar20 + 1) + iVar19) = 0;
    uStack_26c = 0;
    uStack_270 = 0x746f6f72;
    cStack_265 = '\x04';
    auStack_440 = auStack_318;
    uStack_430 = uStack_308;
    piStack_42c = piStack_304;
    _auStack_168 = ZEXT816(0);
    auStack_178 = ZEXT816(0);
    if (piStack_304 != (int *)0x0) {
      piStack_304[1] = piStack_304[1] + 1;
    }
    uStack_428 = uStack_300;
    piStack_424 = piStack_2fc;
    if (piStack_2fc != (int *)0x0) {
      piStack_2fc[1] = piStack_2fc[1] + 1;
    }
    uStack_420 = uStack_2f8;
    piStack_41c = piStack_2f4;
    if (piStack_2f4 != (int *)0x0) {
      piStack_2f4[1] = piStack_2f4[1] + 1;
    }
    uStack_444 = 1;
    uStack_e8 = 0;
    piStack_e4 = (int *)0x0;
    uStack_f0 = 0x3ff0000000000000;
    uStack_f8 = 1;
    uStack_100 = 0xd899;
    uStack_fe = 0x13;
    uStack_fd = 0;
    uStack_e0 = 0;
    piStack_dc = (int *)0x0;
    uStack_d8 = 0;
    piStack_d4 = (int *)0x0;
    puStack_448 = (undefined8 *)&uStack_100;
    uStack_650 = CONCAT44(1,puStack_448);
    unnamed_function_5756(&puStack_58,&uStack_650);
    uStack_658 = CONCAT44(piStack_41c,uStack_420);
    auStack_668._4_4_ = piStack_42c;
    auStack_668._0_4_ = uStack_430;
    auStack_668._8_4_ = uStack_428;
    auStack_668._12_4_ = piStack_424;
    auStack_678 = auStack_440;
    unnamed_function_11735(aiStack_4a8,&uStack_270,auStack_178,auStack_678,&puStack_58);
    unnamed_function_12903(puVar15,&uStack_1e0,auStack_208,aiStack_4a8,0,0);
    piVar23 = piStack_484;
    if ((piStack_484 != (int *)0x0) &&
       (iVar19 = piStack_484[1], piStack_484[1] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piStack_484);
      (**(code **)((ulonglong)*(uint *)(*piStack_484 + 8) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
      iVar19 = piVar23[2];
      if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
      }
    }
    piVar23 = piStack_48c;
    if ((piStack_48c != (int *)0x0) &&
       (iVar19 = piStack_48c[1], piStack_48c[1] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piStack_48c);
      (**(code **)((ulonglong)*(uint *)(*piStack_48c + 8) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
      iVar19 = piVar23[2];
      if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
      }
    }
    piVar23 = piStack_494;
    if ((piStack_494 != (int *)0x0) &&
       (iVar19 = piStack_494[1], piStack_494[1] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piStack_494);
      (**(code **)((ulonglong)*(uint *)(*piStack_494 + 8) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
      iVar19 = piVar23[2];
      if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
      }
    }
    piVar23 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar19 = piStack_34[1], piStack_34[1] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
      iVar19 = piVar23[2];
      if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
      }
    }
    piVar23 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar19 = piStack_3c[1], piStack_3c[1] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
      iVar19 = piVar23[2];
      if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
      }
    }
    piVar23 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar19 = piStack_44[1], piStack_44[1] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
      iVar19 = piVar23[2];
      if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
      }
    }
    piVar23 = piStack_d4;
    if ((piStack_d4 != (int *)0x0) &&
       (iVar19 = piStack_d4[1], piStack_d4[1] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piStack_d4);
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
      iVar19 = piVar23[2];
      if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
      }
    }
    piVar23 = piStack_dc;
    if ((piStack_dc != (int *)0x0) &&
       (iVar19 = piStack_dc[1], piStack_dc[1] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piStack_dc);
      (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
      iVar19 = piVar23[2];
      if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
      }
    }
    piVar23 = piStack_e4;
    if ((piStack_e4 != (int *)0x0) &&
       (iVar19 = piStack_e4[1], piStack_e4[1] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piStack_e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
      iVar19 = piVar23[2];
      if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,piVar23);
        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
      }
    }
    if (cStack_265 < '\0') {
      unnamed_function_14769(uStack_270);
    }
    if (uStack_200._3_1_ < '\0') {
      unnamed_function_14769(auStack_208._0_4_);
    }
    if (cStack_1d5 < '\0') {
      unnamed_function_14769(uStack_1e0);
    }
    puVar25 = param3 + 4;
    if (cRam001de1a4 != '\0') {
      uStack_1dc = 0;
      uStack_1e0 = 0x746f6f72;
      cStack_1d5 = '\x04';
      uStack_454 = 2;
      uStack_498 = 0;
      piStack_494 = (int *)0x0;
      uStack_4a0 = 0;
      uStack_49f = 0x3fe00000000000;
      aiStack_4a8[0] = CONCAT31(aiStack_4a8[0]._1_3_,2);
      uStack_490 = 0;
      piStack_48c = (int *)0x0;
      uStack_488 = 0;
      piStack_484 = (int *)0x0;
      uStack_470 = 0;
      uStack_478 = 0x3ff0000000000000;
      uStack_480 = CONCAT31(uStack_480._1_3_,2);
      _auStack_468 = ZEXT816(0);
      piStack_458 = aiStack_4a8;
      uStack_680 = CONCAT44(2,piStack_458);
      unnamed_function_5755(auStack_178,&uStack_680);
      uVar14 = uStack_158;
      uStack_44c = 2;
      uStack_100 = 0xa330;
      uStack_fe = 0x13;
      uStack_fd = 0;
      uStack_b8 = 0;
      uStack_c0 = 0x3ff4000000000000;
      uStack_c8 = 2;
      uStack_d0 = 0x144a02;
      _auStack_b0 = ZEXT816(0);
      uStack_f8 = auStack_178[0];
      uStack_f7 = auStack_178[1];
      uStack_f6 = auStack_178[2];
      cStack_f5 = auStack_178[3];
      uStack_f4 = auStack_178._4_4_;
      uStack_f0 = auStack_178._8_8_;
      uStack_e8 = auStack_168._0_4_;
      piStack_e4 = auStack_168._4_4_;
      uStack_e0 = auStack_168._8_4_;
      piStack_dc = auStack_168._12_4_;
      uStack_158 = 0;
      uStack_d8 = (undefined4)uVar14;
      piStack_d4 = (int *)((ulonglong)uVar14 >> 0x20);
      puStack_450 = (undefined8 *)&uStack_100;
      uStack_688 = CONCAT44(2,puStack_450);
      _auStack_168 = ZEXT816(0);
      unnamed_function_5756(&puStack_58,&uStack_688);
      unnamed_function_12909(puVar15,&uStack_1e0,&puStack_58);
      if ((piStack_34 != (int *)0x0) &&
         (iVar19 = piStack_34[1], piStack_34[1] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar19 = piStack_34[2];
        if ((iVar19 == 0) || (piStack_34[2] = iVar19 + -1, iVar19 == 0)) {
          uVar14 = CONCAT44(uVar30,piStack_34);
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar14);
          uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        }
      }
      if ((piStack_3c != (int *)0x0) &&
         (iVar19 = piStack_3c[1], piStack_3c[1] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar19 = piStack_3c[2];
        if ((iVar19 == 0) || (piStack_3c[2] = iVar19 + -1, iVar19 == 0)) {
          uVar14 = CONCAT44(uVar30,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar14);
          uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        }
      }
      if ((piStack_44 != (int *)0x0) &&
         (iVar19 = piStack_44[1], piStack_44[1] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar19 = piStack_44[2];
        if ((iVar19 == 0) || (piStack_44[2] = iVar19 + -1, iVar19 == 0)) {
          uVar14 = CONCAT44(uVar30,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar14);
          uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        }
      }
      piVar23 = piStack_a4;
      if ((piStack_a4 != (int *)0x0) &&
         (iVar19 = piStack_a4[1], piStack_a4[1] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,piStack_a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar19 = piVar23[2];
        if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
          uVar14 = CONCAT44(uVar30,piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
          uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        }
      }
      uVar11 = auStack_b0._4_4_;
      if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
         (iVar19 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar19 + -1,
         iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,auStack_b0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar19 = *(int *)(uVar11 + 8);
        if ((iVar19 == 0) || (*(int *)(uVar11 + 8) = iVar19 + -1, iVar19 == 0)) {
          uVar14 = CONCAT44(uVar30,uVar11);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar14);
          uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        }
      }
      piVar23 = uStack_b8._4_4_;
      if ((uStack_b8._4_4_ != (int *)0x0) &&
         (iVar19 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,uStack_b8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar19 = piVar23[2];
        if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
          uVar14 = CONCAT44(uVar30,piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
          uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        }
      }
      piVar23 = piStack_d4;
      if ((piStack_d4 != (int *)0x0) &&
         (iVar19 = piStack_d4[1], piStack_d4[1] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,piStack_d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar19 = piVar23[2];
        if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
          uVar14 = CONCAT44(uVar30,piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
          uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        }
      }
      piVar23 = piStack_dc;
      if ((piStack_dc != (int *)0x0) &&
         (iVar19 = piStack_dc[1], piStack_dc[1] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,piStack_dc);
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar19 = piVar23[2];
        if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
          uVar14 = CONCAT44(uVar30,piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
          uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        }
      }
      piVar23 = piStack_e4;
      if ((piStack_e4 != (int *)0x0) &&
         (iVar19 = piStack_e4[1], piStack_e4[1] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,piStack_e4);
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar19 = piVar23[2];
        if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
          uVar14 = CONCAT44(uVar30,piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
          uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        }
      }
      piVar23 = uStack_158._4_4_;
      if ((uStack_158._4_4_ != (int *)0x0) &&
         (iVar19 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,uStack_158._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar19 = piVar23[2];
        if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
          uVar14 = CONCAT44(uVar30,piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
          uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        }
      }
      piVar23 = piStack_15c;
      if ((piStack_15c != (int *)0x0) &&
         (iVar19 = piStack_15c[1], piStack_15c[1] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,piStack_15c);
        (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar19 = piVar23[2];
        if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
          uVar14 = CONCAT44(uVar30,piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
          uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        }
      }
      uVar11 = auStack_168._4_4_;
      if (((int *)auStack_168._4_4_ != (int *)0x0) &&
         (iVar19 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar19 + -1,
         iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,auStack_168._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar19 = *(int *)(uVar11 + 8);
        if ((iVar19 == 0) || (*(int *)(uVar11 + 8) = iVar19 + -1, iVar19 == 0)) {
          uVar14 = CONCAT44(uVar30,uVar11);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar14);
          uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        }
      }
      piVar23 = piStack_45c;
      if ((piStack_45c != (int *)0x0) &&
         (iVar19 = piStack_45c[1], piStack_45c[1] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,piStack_45c);
        (**(code **)((ulonglong)*(uint *)(*piStack_45c + 8) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar19 = piVar23[2];
        if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
          uVar14 = CONCAT44(uVar30,piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
          uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        }
      }
      uVar11 = auStack_468._4_4_;
      if (((int *)auStack_468._4_4_ != (int *)0x0) &&
         (iVar19 = *(int *)(auStack_468._4_4_ + 4), *(int *)(auStack_468._4_4_ + 4) = iVar19 + -1,
         iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,auStack_468._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_468._4_4_ + 8) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar19 = *(int *)(uVar11 + 8);
        if ((iVar19 == 0) || (*(int *)(uVar11 + 8) = iVar19 + -1, iVar19 == 0)) {
          uVar14 = CONCAT44(uVar30,uVar11);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar14);
          uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        }
      }
      piVar23 = uStack_470._4_4_;
      if ((uStack_470._4_4_ != (int *)0x0) &&
         (iVar19 = uStack_470._4_4_[1], uStack_470._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,uStack_470._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_470._4_4_ + 8) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar19 = piVar23[2];
        if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
          uVar14 = CONCAT44(uVar30,piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
          uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        }
      }
      piVar23 = piStack_484;
      if ((piStack_484 != (int *)0x0) &&
         (iVar19 = piStack_484[1], piStack_484[1] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,piStack_484);
        (**(code **)((ulonglong)*(uint *)(*piStack_484 + 8) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar19 = piVar23[2];
        if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
          uVar14 = CONCAT44(uVar30,piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
          uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        }
      }
      piVar23 = piStack_48c;
      if ((piStack_48c != (int *)0x0) &&
         (iVar19 = piStack_48c[1], piStack_48c[1] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,piStack_48c);
        (**(code **)((ulonglong)*(uint *)(*piStack_48c + 8) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar19 = piVar23[2];
        if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
          uVar14 = CONCAT44(uVar30,piVar23);
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(uVar14);
          uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
        }
      }
      piVar23 = piStack_494;
      if ((piStack_494 != (int *)0x0) &&
         (iVar19 = piStack_494[1], piStack_494[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_494 + 8) * 4))(CONCAT44(uVar30,piStack_494));
        iVar19 = piVar23[2];
        if ((iVar19 == 0) || (piVar23[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
        }
      }
      if (cStack_1d5 < '\0') {
        unnamed_function_14769(uStack_1e0);
      }
    }
    unnamed_function_12091(param3 + 0x82);
    unnamed_function_12091(param3 + 0xd4);
    iVar19 = unnamed_function_5280(*(double *)(param3 + 0x1c));
    *(undefined1 (*) [16])(param3 + 0xbc) = ZEXT816(0);
    *(undefined1 (*) [16])(param3 + 0xb8) = ZEXT816(0);
    *(undefined1 (*) [16])(param3 + 0xc4) = ZEXT816(0);
    *(undefined1 (*) [16])(param3 + 0xc0) = ZEXT816(0);
    *(undefined8 *)(param3 + 200) = 0;
    dVar26 = FLOOR((double)iVar19 / 100000000.0);
    *(double *)(param3 + 0x94) = dVar26;
    dVar28 = (double)iVar19 - dVar26 * 100000000.0;
    dVar26 = FLOOR(dVar28 / 10000000.0);
    *(double *)(param3 + 0x96) = dVar26;
    dVar28 = dVar28 - dVar26 * 10000000.0;
    dVar26 = FLOOR(dVar28 / 1000000.0);
    *(double *)(param3 + 0x98) = dVar26;
    dVar28 = dVar28 - dVar26 * 1000000.0;
    dVar26 = FLOOR(dVar28 / 100000.0);
    *(double *)(param3 + 0x9a) = dVar26;
    dVar28 = dVar28 - dVar26 * 100000.0;
    dVar26 = FLOOR(dVar28 / 10000.0);
    *(double *)(param3 + 0x9c) = dVar26;
    dVar28 = dVar28 - dVar26 * 10000.0;
    dVar26 = FLOOR(dVar28 / 1000.0);
    *(double *)(param3 + 0x9e) = dVar26;
    dVar28 = dVar28 - dVar26 * 1000.0;
    dVar26 = FLOOR(dVar28 / 100.0);
    *(double *)(param3 + 0xa0) = dVar26;
    dVar28 = dVar28 - dVar26 * 100.0;
    dVar26 = FLOOR(dVar28 / 10.0);
    *(double *)(param3 + 0xa2) = dVar26;
    *(double *)(param3 + 0xa4) = FLOOR(dVar28 - dVar26 * 10.0);
    dVar26 = *(double *)(param3 + 0x1e);
    iVar19 = unnamed_function_5280(dVar26);
    *(undefined1 (*) [16])(param3 + 0x10e) = ZEXT816(0);
    *(undefined1 (*) [16])(param3 + 0x10a) = ZEXT816(0);
    *(undefined1 (*) [16])(param3 + 0x116) = ZEXT816(0);
    *(undefined1 (*) [16])(param3 + 0x112) = ZEXT816(0);
    *(undefined8 *)(param3 + 0x11a) = 0;
    dVar28 = FLOOR((double)iVar19 / 100000000.0);
    *(double *)(param3 + 0xe6) = dVar28;
    dVar29 = (double)iVar19 - dVar28 * 100000000.0;
    dVar28 = FLOOR(dVar29 / 10000000.0);
    *(double *)(param3 + 0xe8) = dVar28;
    dVar29 = dVar29 - dVar28 * 10000000.0;
    dVar28 = FLOOR(dVar29 / 1000000.0);
    *(double *)(param3 + 0xea) = dVar28;
    dVar29 = dVar29 - dVar28 * 1000000.0;
    dVar28 = FLOOR(dVar29 / 100000.0);
    *(double *)(param3 + 0xec) = dVar28;
    dVar29 = dVar29 - dVar28 * 100000.0;
    dVar28 = FLOOR(dVar29 / 10000.0);
    *(double *)(param3 + 0xee) = dVar28;
    dVar29 = dVar29 - dVar28 * 10000.0;
    dVar28 = FLOOR(dVar29 / 1000.0);
    *(double *)(param3 + 0xf0) = dVar28;
    dVar29 = dVar29 - dVar28 * 1000.0;
    dVar28 = FLOOR(dVar29 / 100.0);
    *(double *)(param3 + 0xf2) = dVar28;
    dVar29 = dVar29 - dVar28 * 100.0;
    dVar28 = FLOOR(dVar29 / 10.0);
    *(double *)(param3 + 0xf4) = dVar28;
    *(double *)(param3 + 0xf6) = FLOOR(dVar29 - dVar28 * 10.0);
    uVar30 = (undefined4)((ulonglong)dVar26 >> 0x20);
    puVar18 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar18 + 0xd) = 0;
    *puVar18 = CONCAT35(uRam00139fb9,uRam00139fb4);
    *(ulonglong *)((int)puVar18 + 5) = CONCAT53(uRam00139fbc,uRam00139fb9);
    uStack_fc = 0xd;
    uStack_fb = 0;
    uStack_fa = 0;
    uStack_f9 = 0;
    uStack_f8 = 0x10;
    uStack_f7 = 0;
    uStack_f6 = 0;
    cStack_f5 = -0x80;
    uStack_100 = SUB42(puVar18,0);
    uStack_fe = (undefined1)((uint)puVar18 >> 0x10);
    uStack_fd = (undefined1)((uint)puVar18 >> 0x18);
    auStack_178._0_4_ = &uStack_100;
    puStack_58 = puVar25;
    unnamed_function_8679(aiStack_4a8,&puStack_58,&uStack_100,auStack_178);
    iVar19 = aiStack_4a8[0];
    *(undefined4 *)(aiStack_4a8[0] + 0x24) = 0;
    iVar27 = *(int *)(aiStack_4a8[0] + 0x28);
    *(undefined4 *)(aiStack_4a8[0] + 0x28) = 0x1743cc;
    uVar24 = *(uint *)(iVar27 + 4);
    if (uVar24 != 0) {
      uVar14 = CONCAT44(uVar30,*(undefined4 *)(aiStack_4a8[0] + 0x1c));
      (**(code **)((ulonglong)uVar24 * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
    *(undefined4 *)(iVar19 + 0x28) = 0x1d0fac;
    *(undefined4 *)(iVar19 + 0x24) = 0x3184;
    *(undefined4 **)(iVar19 + 0x1c) = param3;
    if (cStack_f5 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_fd,CONCAT12(uStack_fe,uStack_100)));
    }
    cStack_f5 = '\t';
    uStack_100 = (undefined2)uRam00138194;
    uStack_fe = (undefined1)((ulonglong)uRam00138194 >> 0x10);
    uStack_fd = (undefined1)((ulonglong)uRam00138194 >> 0x18);
    uStack_fc = (undefined1)((ulonglong)uRam00138194 >> 0x20);
    uStack_fb = (undefined1)((ulonglong)uRam00138194 >> 0x28);
    uStack_fa = (undefined1)((ulonglong)uRam00138194 >> 0x30);
    uStack_f9 = (undefined1)((ulonglong)uRam00138194 >> 0x38);
    uStack_f8 = uRam0013819c;
    uStack_f7 = 0;
    auStack_178._0_4_ = &uStack_100;
    puStack_58 = puVar25;
    unnamed_function_8679(aiStack_4a8,&puStack_58,&uStack_100,auStack_178);
    iVar19 = aiStack_4a8[0];
    *(undefined4 *)(aiStack_4a8[0] + 0x24) = 0;
    iVar27 = *(int *)(aiStack_4a8[0] + 0x28);
    *(undefined4 *)(aiStack_4a8[0] + 0x28) = 0x1743cc;
    uVar24 = *(uint *)(iVar27 + 4);
    if (uVar24 != 0) {
      uVar14 = CONCAT44(uVar30,*(undefined4 *)(aiStack_4a8[0] + 0x1c));
      (**(code **)((ulonglong)uVar24 * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
    *(undefined4 *)(iVar19 + 0x28) = 0x1d0fbc;
    *(undefined4 *)(iVar19 + 0x24) = 0x3185;
    *(undefined4 **)(iVar19 + 0x1c) = param3;
    if (cStack_f5 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_fd,CONCAT12(uStack_fe,uStack_100)));
    }
    puVar18 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar18 + 0xf) = 0;
    *puVar18 = CONCAT17(uRam0013a18d,uRam0013a186);
    *(ulonglong *)((int)puVar18 + 7) = CONCAT71(uRam0013a18e,uRam0013a18d);
    uStack_fc = 0xf;
    uStack_fb = 0;
    uStack_fa = 0;
    uStack_f9 = 0;
    uStack_f8 = 0x10;
    uStack_f7 = 0;
    uStack_f6 = 0;
    cStack_f5 = -0x80;
    uStack_100 = SUB42(puVar18,0);
    uStack_fe = (undefined1)((uint)puVar18 >> 0x10);
    uStack_fd = (undefined1)((uint)puVar18 >> 0x18);
    auStack_178._0_4_ = &uStack_100;
    puStack_58 = puVar25;
    unnamed_function_8679(aiStack_4a8,&puStack_58,&uStack_100,auStack_178);
    iVar19 = aiStack_4a8[0];
    *(undefined4 *)(aiStack_4a8[0] + 0x24) = 0;
    iVar27 = *(int *)(aiStack_4a8[0] + 0x28);
    *(undefined4 *)(aiStack_4a8[0] + 0x28) = 0x1743cc;
    uVar24 = *(uint *)(iVar27 + 4);
    if (uVar24 != 0) {
      uVar14 = CONCAT44(uVar30,*(undefined4 *)(aiStack_4a8[0] + 0x1c));
      (**(code **)((ulonglong)uVar24 * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
    *(undefined4 *)(iVar19 + 0x28) = 0x1d0fcc;
    *(undefined4 *)(iVar19 + 0x24) = 0x3186;
    *(undefined4 **)(iVar19 + 0x1c) = param3;
    if (cStack_f5 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_fd,CONCAT12(uStack_fe,uStack_100)));
    }
    cStack_f5 = '\t';
    uStack_100 = (undefined2)uRam001357ce;
    uStack_fe = (undefined1)((ulonglong)uRam001357ce >> 0x10);
    uStack_fd = (undefined1)((ulonglong)uRam001357ce >> 0x18);
    uStack_fc = (undefined1)((ulonglong)uRam001357ce >> 0x20);
    uStack_fb = (undefined1)((ulonglong)uRam001357ce >> 0x28);
    uStack_fa = (undefined1)((ulonglong)uRam001357ce >> 0x30);
    uStack_f9 = (undefined1)((ulonglong)uRam001357ce >> 0x38);
    uStack_f8 = uRam001357d6;
    uStack_f7 = 0;
    auStack_178._0_4_ = &uStack_100;
    puStack_58 = puVar25;
    unnamed_function_8679(aiStack_4a8,&puStack_58,&uStack_100,auStack_178);
    iVar19 = aiStack_4a8[0];
    *(undefined4 *)(aiStack_4a8[0] + 0x24) = 0;
    iVar27 = *(int *)(aiStack_4a8[0] + 0x28);
    *(undefined4 *)(aiStack_4a8[0] + 0x28) = 0x1743cc;
    uVar24 = *(uint *)(iVar27 + 4);
    if (uVar24 != 0) {
      uVar14 = CONCAT44(uVar30,*(undefined4 *)(aiStack_4a8[0] + 0x1c));
      (**(code **)((ulonglong)uVar24 * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
    *(undefined4 *)(iVar19 + 0x28) = 0x1d0fdc;
    *(undefined4 *)(iVar19 + 0x24) = 0x3187;
    *(undefined4 **)(iVar19 + 0x1c) = param3;
    if (cStack_f5 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_fd,CONCAT12(uStack_fe,uStack_100)));
    }
    cStack_f5 = '\t';
    uStack_100 = (undefined2)uRam00130758;
    uStack_fe = (undefined1)((ulonglong)uRam00130758 >> 0x10);
    uStack_fd = (undefined1)((ulonglong)uRam00130758 >> 0x18);
    uStack_fc = (undefined1)((ulonglong)uRam00130758 >> 0x20);
    uStack_fb = (undefined1)((ulonglong)uRam00130758 >> 0x28);
    uStack_fa = (undefined1)((ulonglong)uRam00130758 >> 0x30);
    uStack_f9 = (undefined1)((ulonglong)uRam00130758 >> 0x38);
    uStack_f8 = uRam00130760;
    uStack_f7 = 0;
    auStack_178._0_4_ = &uStack_100;
    puStack_58 = puVar25;
    unnamed_function_8679(aiStack_4a8,&puStack_58,&uStack_100,auStack_178);
    iVar19 = aiStack_4a8[0];
    *(undefined4 *)(aiStack_4a8[0] + 0x24) = 0;
    iVar27 = *(int *)(aiStack_4a8[0] + 0x28);
    *(undefined4 *)(aiStack_4a8[0] + 0x28) = 0x1743cc;
    uVar24 = *(uint *)(iVar27 + 4);
    if (uVar24 != 0) {
      uVar14 = CONCAT44(uVar30,*(undefined4 *)(aiStack_4a8[0] + 0x1c));
      (**(code **)((ulonglong)uVar24 * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
    *(undefined4 *)(iVar19 + 0x28) = 0x1d0fec;
    *(undefined4 *)(iVar19 + 0x24) = 0x3188;
    *(undefined4 **)(iVar19 + 0x1c) = param3;
    if (cStack_f5 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_fd,CONCAT12(uStack_fe,uStack_100)));
    }
    uStack_f6 = 0;
    cStack_f5 = '\n';
    uStack_100 = (undefined2)uRam0013b6e2;
    uStack_fe = (undefined1)((ulonglong)uRam0013b6e2 >> 0x10);
    uStack_fd = (undefined1)((ulonglong)uRam0013b6e2 >> 0x18);
    uStack_fc = (undefined1)((ulonglong)uRam0013b6e2 >> 0x20);
    uStack_fb = (undefined1)((ulonglong)uRam0013b6e2 >> 0x28);
    uStack_fa = (undefined1)((ulonglong)uRam0013b6e2 >> 0x30);
    uStack_f9 = (undefined1)((ulonglong)uRam0013b6e2 >> 0x38);
    uStack_f8 = (undefined1)uRam0013b6ea;
    uStack_f7 = (undefined1)((ushort)uRam0013b6ea >> 8);
    auStack_178._0_4_ = &uStack_100;
    puStack_58 = puVar25;
    unnamed_function_8679(aiStack_4a8,&puStack_58,&uStack_100,auStack_178);
    iVar19 = aiStack_4a8[0];
    *(undefined4 *)(aiStack_4a8[0] + 0x24) = 0;
    iVar27 = *(int *)(aiStack_4a8[0] + 0x28);
    *(undefined4 *)(aiStack_4a8[0] + 0x28) = 0x1743cc;
    uVar24 = *(uint *)(iVar27 + 4);
    if (uVar24 != 0) {
      uVar14 = CONCAT44(uVar30,*(undefined4 *)(aiStack_4a8[0] + 0x1c));
      (**(code **)((ulonglong)uVar24 * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
    *(undefined4 *)(iVar19 + 0x28) = 0x1d0ffc;
    *(undefined4 *)(iVar19 + 0x24) = 0x3189;
    *(undefined4 **)(iVar19 + 0x1c) = param3;
    if (cStack_f5 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_fd,CONCAT12(uStack_fe,uStack_100)));
    }
    uStack_f8 = 0;
    uStack_100 = 0x6572;
    uStack_fe = 0x77;
    uStack_fd = 0x61;
    uStack_fc = 0x72;
    uStack_fb = 100;
    uStack_fa = 0x46;
    uStack_f9 = 0x4d;
    cStack_f5 = '\b';
    auStack_178._0_4_ = &uStack_100;
    puStack_58 = puVar25;
    unnamed_function_8679(aiStack_4a8,&puStack_58,&uStack_100,auStack_178);
    iVar19 = aiStack_4a8[0];
    *(undefined4 *)(aiStack_4a8[0] + 0x24) = 0;
    iVar27 = *(int *)(aiStack_4a8[0] + 0x28);
    *(undefined4 *)(aiStack_4a8[0] + 0x28) = 0x1743cc;
    uVar24 = *(uint *)(iVar27 + 4);
    if (uVar24 != 0) {
      uVar14 = CONCAT44(uVar30,*(undefined4 *)(aiStack_4a8[0] + 0x1c));
      (**(code **)((ulonglong)uVar24 * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
    *(undefined4 *)(iVar19 + 0x28) = 0x1d100c;
    *(undefined4 *)(iVar19 + 0x24) = 0x318a;
    *(undefined4 **)(iVar19 + 0x1c) = param3;
    if (cStack_f5 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_fd,CONCAT12(uStack_fe,uStack_100)));
    }
    uStack_f8 = 0;
    uStack_100 = 0x6f68;
    uStack_fe = 0x6c;
    uStack_fd = 0x6f;
    uStack_fc = 0x44;
    uStack_fb = 0x6f;
    uStack_fa = 0x6e;
    uStack_f9 = 0x65;
    cStack_f5 = '\b';
    auStack_178._0_4_ = &uStack_100;
    puStack_58 = puVar25;
    unnamed_function_8679(aiStack_4a8,&puStack_58,&uStack_100,auStack_178);
    iVar19 = aiStack_4a8[0];
    *(undefined4 *)(aiStack_4a8[0] + 0x24) = 0;
    iVar27 = *(int *)(aiStack_4a8[0] + 0x28);
    *(undefined4 *)(aiStack_4a8[0] + 0x28) = 0x1743cc;
    uVar24 = *(uint *)(iVar27 + 4);
    if (uVar24 != 0) {
      uVar14 = CONCAT44(uVar30,*(undefined4 *)(aiStack_4a8[0] + 0x1c));
      (**(code **)((ulonglong)uVar24 * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
    *(undefined4 *)(iVar19 + 0x28) = 0x1d101c;
    *(undefined4 *)(iVar19 + 0x24) = 0x318b;
    if (cStack_f5 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_fd,CONCAT12(uStack_fe,uStack_100)));
    }
    cStack_f5 = '\x05';
    uStack_100 = (undefined2)uRam00151f30;
    uStack_fe = (undefined1)((uint)uRam00151f30 >> 0x10);
    uStack_fd = (undefined1)((uint)uRam00151f30 >> 0x18);
    uStack_fc = uRam00151f34;
    uStack_fb = 0;
    auStack_178._0_4_ = &uStack_100;
    puStack_58 = param3 + 7;
    unnamed_function_8710(aiStack_4a8,&puStack_58,&uStack_100,auStack_178);
    iVar19 = aiStack_4a8[0];
    *(undefined4 *)(aiStack_4a8[0] + 0x24) = 0;
    iVar27 = *(int *)(aiStack_4a8[0] + 0x28);
    *(undefined4 *)(aiStack_4a8[0] + 0x28) = 0x1743cc;
    uVar24 = *(uint *)(iVar27 + 4);
    if (uVar24 != 0) {
      uVar14 = CONCAT44(uVar30,*(undefined4 *)(aiStack_4a8[0] + 0x1c));
      (**(code **)((ulonglong)uVar24 * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
    *(undefined4 **)(iVar19 + 0x1c) = param3;
    *(undefined4 *)(iVar19 + 0x28) = 0x1d102c;
    *(undefined4 *)(iVar19 + 0x24) = 0x318c;
    *(undefined4 *)(iVar19 + 0x34) = 0;
    iVar27 = *(int *)(iVar19 + 0x38);
    *(undefined4 *)(iVar19 + 0x38) = 0x1743cc;
    uVar24 = *(uint *)(iVar27 + 4);
    if (uVar24 != 0) {
      uVar14 = CONCAT44(uVar30,*(undefined4 *)(iVar19 + 0x2c));
      (**(code **)((ulonglong)uVar24 * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
    *(undefined4 *)(iVar19 + 0x38) = 0x1743cc;
    *(undefined4 *)(iVar19 + 0x34) = 0x1d5;
    if (cStack_f5 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_fd,CONCAT12(uStack_fe,uStack_100)));
    }
    uStack_f8 = 0;
    uStack_100 = 0x7563;
    uStack_fe = 0x72;
    uStack_fd = 0x54;
    uStack_fc = 0x61;
    uStack_fb = 0x72;
    uStack_fa = 0x6f;
    uStack_f9 = 0x73;
    cStack_f5 = '\b';
    auStack_178._0_4_ = &uStack_100;
    puStack_58 = param3 + 7;
    unnamed_function_8710(aiStack_4a8,&puStack_58,&uStack_100,auStack_178);
    iVar19 = aiStack_4a8[0];
    *(undefined4 *)(aiStack_4a8[0] + 0x24) = 0;
    iVar27 = *(int *)(aiStack_4a8[0] + 0x28);
    *(undefined4 *)(aiStack_4a8[0] + 0x28) = 0x1743cc;
    uVar24 = *(uint *)(iVar27 + 4);
    if (uVar24 != 0) {
      uVar14 = CONCAT44(uVar30,*(undefined4 *)(aiStack_4a8[0] + 0x1c));
      (**(code **)((ulonglong)uVar24 * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
    *(undefined4 **)(iVar19 + 0x1c) = param3;
    *(undefined4 *)(iVar19 + 0x28) = 0x1d103c;
    *(undefined4 *)(iVar19 + 0x24) = 0x318d;
    *(undefined4 *)(iVar19 + 0x34) = 0;
    iVar27 = *(int *)(iVar19 + 0x38);
    *(undefined4 *)(iVar19 + 0x38) = 0x1743cc;
    uVar24 = *(uint *)(iVar27 + 4);
    if (uVar24 != 0) {
      uVar14 = CONCAT44(uVar30,*(undefined4 *)(iVar19 + 0x2c));
      (**(code **)((ulonglong)uVar24 * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
    *(undefined4 *)(iVar19 + 0x38) = 0x1743cc;
    *(undefined4 *)(iVar19 + 0x34) = 0x1d5;
    if (cStack_f5 < '\0') {
      unnamed_function_14769(CONCAT13(uStack_fd,CONCAT12(uStack_fe,uStack_100)));
    }
    if ((piStack_2f4 != (int *)0x0) &&
       (iVar19 = piStack_2f4[1], piStack_2f4[1] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piStack_2f4);
      (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 8) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
      iVar19 = piStack_2f4[2];
      if ((iVar19 == 0) || (piStack_2f4[2] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,piStack_2f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_2f4 + 0x10) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
      }
    }
    if ((piStack_2fc != (int *)0x0) &&
       (iVar19 = piStack_2fc[1], piStack_2fc[1] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piStack_2fc);
      (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
      iVar19 = piStack_2fc[2];
      if ((iVar19 == 0) || (piStack_2fc[2] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,piStack_2fc);
        (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 0x10) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
      }
    }
    if ((piStack_304 != (int *)0x0) &&
       (iVar19 = piStack_304[1], piStack_304[1] = iVar19 + -1, iVar19 == 0)) {
      uVar14 = CONCAT44(uVar30,piStack_304);
      (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(uVar14);
      uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
      iVar19 = piStack_304[2];
      if ((iVar19 == 0) || (piStack_304[2] = iVar19 + -1, iVar19 == 0)) {
        uVar14 = CONCAT44(uVar30,piStack_304);
        (**(code **)((ulonglong)*(uint *)(*piStack_304 + 0x10) * 4))(uVar14);
        uVar30 = (undefined4)((ulonglong)uVar14 >> 0x20);
      }
    }
    if ((piVar22 != (int *)0x0) &&
       ((iVar19 = piVar22[2], iVar19 == 0 || (piVar22[2] = iVar19 + -1, iVar19 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(CONCAT44(uVar30,piVar22));
    }
    return param3;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12083   WASM index 12083  Address 0x80d8f1f4 */

void unnamed_function_12083(int *param1)

{
  undefined8 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 **ppuStack_150;
  int iStack_14c;
  undefined8 **ppuStack_148;
  int iStack_144;
  undefined8 *puStack_140;
  undefined4 uStack_13c;
  undefined1 uStack_138;
  undefined1 uStack_137;
  undefined1 uStack_136;
  char cStack_135;
  undefined4 uStack_134;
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
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 **ppuStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined8 uStack_78;
  undefined8 *puStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined8 uStack_48;
  undefined8 **ppuStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined1 uStack_8;
  char cStack_5;
  
  iVar4 = ((int *)*param1)[2];
  if ((iVar4 != 0) && (*(int *)(iVar4 + 4) != -1)) {
    iVar4 = *(int *)*param1;
    *(undefined1 *)(iVar4 + 0x10c) = 1;
    if (*(int *)(iVar4 + 0x104) != 0) {
      iVar3 = *(int *)(iVar4 + 0x104) << 3;
      puVar5 = *(undefined4 **)(iVar4 + 0x100);
      do {
        unnamed_function_12113(iVar4 + 0xd0,*puVar5);
        puVar5 = puVar5 + 2;
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
    }
    unnamed_function_12114(iVar4 + 0x128);
    unnamed_function_12114(iVar4 + 0x178);
    uVar6 = *(undefined4 *)(iVar4 + 0x1c8);
    cStack_135 = 9;
    puStack_140 = (undefined8 *)uRam001312fc;
    uStack_13c = (undefined4)((ulonglong)uRam001312fc >> 0x20);
    uStack_138 = uRam00131304;
    uStack_137 = 0;
    puStack_70 = (undefined8 *)export::_Znwm(0x20);
    *(undefined1 *)((int)puStack_70 + 0x1a) = 0;
    uVar1 = uRam0013ebd5;
    *puStack_70 = uRam0013ebd5;
    *(undefined1 (*) [16])(puStack_70 + 1) = auRam0013ebdd;
    uVar2 = uRam0013ebed;
    *(undefined2 *)(puStack_70 + 3) = uRam0013ebed;
    uStack_6c = 0x1a;
    iStack_68 = -0x7fffffe0;
    unnamed_function_12115(uVar6,&puStack_140,&puStack_70);
    if (iStack_68 < 0) {
      unnamed_function_14769(puStack_70);
    }
    puStack_140 = (undefined8 *)export::_Znwm(0x20);
    *(undefined1 *)((int)puStack_140 + 0x1a) = 0;
    *puStack_140 = uVar1;
    *(undefined1 (*) [16])(puStack_140 + 1) = auRam0013ebdd;
    *(undefined2 *)(puStack_140 + 3) = uVar2;
    uStack_13c = 0x1a;
    uStack_138 = 0x20;
    uStack_137 = 0;
    uStack_136 = 0;
    cStack_135 = -0x80;
    iVar3 = unnamed_function_8569(&puStack_140);
    if (cStack_135 < '\0') {
      unnamed_function_14769(puStack_140);
    }
    uVar7 = *(uint *)(iVar3 + 0x14);
    if ((0 < (int)uVar7) && (0 < (int)*(uint *)(iVar3 + 0x18))) {
      *(double *)(iVar4 + 0x1d8) = (double)*(uint *)(iVar3 + 0x18);
      *(double *)(iVar4 + 0x1d0) = (double)uVar7;
    }
    uVar6 = *(undefined4 *)(iVar4 + 0x1c8);
    uStack_8 = 0;
    uStack_10 = 0x68732e796e696873;
    cStack_5 = '\b';
    uStack_130 = 0;
    uStack_138 = 0;
    uStack_137 = 0;
    uStack_136 = 0;
    cStack_135 = 0;
    uStack_134 = 0x3ff00000;
    puStack_140 = (undefined8 *)CONCAT31(puStack_140._1_3_,2);
    auStack_128 = ZEXT816(0);
    uStack_108 = 0;
    uStack_118 = 2;
    auStack_100 = ZEXT816(0);
    uStack_e0 = 0;
    uStack_f0 = 2;
    auStack_d8 = ZEXT816(0);
    uStack_c0 = 0x4039000000000000;
    uStack_c8 = 2;
    uStack_a8 = 0;
    auStack_b8 = ZEXT816(0);
    uStack_e8 = *(undefined8 *)(iVar4 + 0x1d0);
    dStack_110 = *(double *)(iVar4 + 0x1d8) + -25.0 + 1.0;
    uStack_9c = 4;
    ppuStack_a0 = &puStack_140;
    uStack_158 = CONCAT44(4,ppuStack_a0);
    unnamed_function_5755(auStack_98,&uStack_158);
    uStack_48 = uStack_78;
    uStack_3c = 1;
    puStack_70 = (undefined8 *)0x13393e;
    iStack_68 = auStack_98._0_4_;
    auStack_64 = auStack_98._4_12_;
    _auStack_58 = _auStack_88;
    uStack_78 = 0;
    ppuStack_40 = &puStack_70;
    uStack_160 = CONCAT44(1,ppuStack_40);
    _auStack_88 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_160);
    unnamed_function_12909(uVar6,&uStack_10,auStack_38);
    piVar8 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar6 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar3 = *(int *)(uVar6 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar6 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar8 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar6 = auStack_88._4_4_;
    if (((int *)auStack_88._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
      iVar3 = *(int *)(uVar6 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar6 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    iVar3 = 0xa0;
    do {
      piVar8 = *(int **)((int)&iStack_144 + iVar3);
      if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar9 = piVar8[2];
        if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = *(int **)((int)&iStack_14c + iVar3);
      if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar9 = piVar8[2];
        if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = *(int **)((int)&uStack_158 + iVar3 + 4);
      if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar9 = piVar8[2];
        if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      iVar3 = iVar3 + -0x28;
    } while (iVar3 != 0);
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
    uVar6 = *(undefined4 *)(iVar4 + 0x1c8);
    cStack_5 = '\a';
    uStack_10 = (ulonglong)CONCAT43(CONCAT31(uRam00133f31,uRam00133f2d._3_1_),(int3)uRam00133f2d);
    puStack_140 = (undefined8 *)CONCAT31(puStack_140._1_3_,2);
    uStack_138 = 0;
    uStack_137 = 0;
    uStack_136 = 0;
    cStack_135 = 0;
    uStack_134 = 0;
    uStack_130 = 0;
    auStack_128 = ZEXT816(0);
    uStack_108 = 0;
    uStack_118 = 2;
    auStack_100 = ZEXT816(0);
    uStack_e0 = 0;
    uStack_f0 = 2;
    auStack_d8 = ZEXT816(0);
    uStack_c0 = 0x4039000000000000;
    uStack_c8 = 2;
    uStack_a8 = 0;
    auStack_b8 = ZEXT816(0);
    uStack_e8 = *(undefined8 *)(iVar4 + 0x1d0);
    dStack_110 = *(double *)(iVar4 + 0x1d8) + -25.0;
    iStack_14c = 4;
    ppuStack_150 = &puStack_140;
    uStack_168 = CONCAT44(4,ppuStack_150);
    unnamed_function_5755(auStack_98,&uStack_168);
    uStack_48 = uStack_78;
    iStack_144 = 1;
    puStack_70 = (undefined8 *)0x13393e;
    iStack_68 = auStack_98._0_4_;
    auStack_64 = auStack_98._4_12_;
    _auStack_58 = _auStack_88;
    uStack_78 = 0;
    ppuStack_148 = &puStack_70;
    uStack_170 = CONCAT44(1,ppuStack_148);
    _auStack_88 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_170);
    unnamed_function_12909(uVar6,&uStack_10,auStack_38);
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
    piVar8 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar6 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar3 = *(int *)(uVar6 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar6 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar8 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar6 = auStack_88._4_4_;
    if (((int *)auStack_88._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
      iVar3 = *(int *)(uVar6 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar6 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    iVar3 = 0xa0;
    do {
      piVar8 = *(int **)((int)&iStack_144 + iVar3);
      if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar9 = piVar8[2];
        if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = *(int **)((int)&iStack_14c + iVar3);
      if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar9 = piVar8[2];
        if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = *(int **)((int)&uStack_158 + iVar3 + 4);
      if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar9 = piVar8[2];
        if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      iVar3 = iVar3 + -0x28;
    } while (iVar3 != 0);
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
    *(undefined1 *)(iVar4 + 0x1ec) = 1;
    unnamed_function_12116(iVar4 + 0x208);
    unnamed_function_12116(iVar4 + 0x350);
  }
  return;
}



/* F12084   WASM index 12084  Address 0x80d90002 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_12084(undefined4 param1)

{
  undefined4 uVar1;
  undefined1 (*pauVar2) [16];
  undefined4 *puVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  int iStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [12];
  int *piStack_194;
  undefined4 uStack_190;
  undefined1 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [12];
  int *piStack_164;
  undefined8 *puStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [12];
  int *piStack_13c;
  undefined8 uStack_138;
  undefined4 uStack_130;
  int aiStack_12c [3];
  undefined1 auStack_120 [16];
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int iStack_fc;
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
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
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
  int *piStack_8;
  undefined4 uStack_4;
  
  uVar1 = unnamed_function_8422();
  aiStack_12c[0] = 7;
  uStack_130 = 0x1660bf;
  uStack_1c8 = 0x7001660bf;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(uVar1,&uStack_1c8);
  aiStack_12c[1] = 0x140d53;
  auStack_120 = *pauVar2;
  uStack_110 = *(undefined4 *)pauVar2[1];
  iStack_10c = *(int *)(pauVar2[1] + 4);
  if (iStack_10c != 0) {
    *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
  }
  uStack_108 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_104 = *(int *)(pauVar2[1] + 0xc);
  if (iStack_104 != 0) {
    *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
  }
  uStack_100 = *(undefined4 *)pauVar2[2];
  iStack_fc = *(int *)(pauVar2[2] + 4);
  if (iStack_fc != 0) {
    *(int *)(iStack_fc + 4) = *(int *)(iStack_fc + 4) + 1;
  }
  uStack_f8 = 0x131a8f;
  if (iRam001efd70 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_1c0,uRam001efd68,uRam001efd6c);
  }
  else {
    iStack_1b8 = iRam001efd70;
    uStack_1c0 = CONCAT44(uRam001efd6c,uRam001efd68);
  }
  uStack_e8 = 0;
  uStack_f0 = 3;
  puStack_dc = (undefined4 *)export::_Znwm(0x18);
  *puStack_dc = 0x174328;
  *(undefined8 *)(puStack_dc + 1) = 0;
  *(undefined8 *)(puStack_dc + 3) = uStack_1c0;
  puStack_dc[5] = iStack_1b8;
  auStack_d8 = ZEXT816(0);
  puStack_e0 = puStack_dc + 3;
  uStack_b8 = 0;
  uStack_c0 = 3;
  uStack_c8 = 0x137620;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  puVar4 = (undefined8 *)export::_Znwm(0x10);
  *(undefined8 *)(puVar3 + 4) = 0x800000100000000c;
  puVar3[3] = puVar4;
  *(undefined1 *)((int)puVar4 + 0xc) = 0;
  *puVar4 = uRam00137b99;
  *(undefined4 *)(puVar4 + 1) = uRam00137ba1;
  puStack_b0 = puVar3 + 3;
  auStack_a8 = ZEXT816(0);
  uStack_80 = 0;
  uStack_88 = 0x3ff0000000000000;
  uStack_90 = 1;
  uStack_98 = 0x138d58;
  auStack_78 = ZEXT816(0);
  uStack_58 = 0;
  uStack_60 = 3;
  uStack_68 = 0x137288;
  puStack_ac = puVar3;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  pauVar2 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined8 *)(puVar3 + 4) = 0x8000002000000012;
  puVar3[3] = pauVar2;
  pauVar2[1][2] = 0;
  *pauVar2 = auRam0016bce0;
  *(undefined2 *)pauVar2[1] = uRam0016bcf0;
  puStack_50 = puVar3 + 3;
  auStack_48 = ZEXT816(0);
  uStack_1a8 = 0;
  uStack_1b0 = 0x402b1eb851eb851f;
  iStack_1b8 = CONCAT31(iStack_1b8._1_3_,2);
  uStack_1c0 = CONCAT44(uStack_1c0._4_4_,0x143393);
  _auStack_1a0 = ZEXT816(0);
  uStack_178 = 0;
  uStack_180 = 0x4026000000000000;
  uStack_188 = 2;
  uStack_190 = 0x143344;
  _auStack_170 = ZEXT816(0);
  uStack_15c = 2;
  puStack_160 = &uStack_1c0;
  uStack_1d0 = CONCAT44(2,puStack_160);
  puStack_4c = puVar3;
  unnamed_function_5756(auStack_158,&uStack_1d0);
  uStack_10 = uStack_138;
  uStack_4 = 6;
  uStack_38 = 0x1361d0;
  auStack_30 = auStack_158;
  auStack_20 = _auStack_148;
  uStack_138 = 0;
  piStack_8 = aiStack_12c + 1;
  uStack_1d8 = CONCAT44(6,piStack_8);
  _auStack_148 = ZEXT816(0);
  unnamed_function_5756(param1,&uStack_1d8);
  iVar6 = 0x120;
  do {
    piVar5 = *(int **)((int)aiStack_12c + iVar6);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&uStack_138 + iVar6 + 4);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)(auStack_148 + iVar6 + 0xc);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar6 = iVar6 + -0x30;
  } while (iVar6 != 0);
  piVar5 = uStack_138._4_4_;
  if ((uStack_138._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_138._4_4_[1], uStack_138._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_138._4_4_ + 8) * 4))(uStack_138._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_13c;
  if ((piStack_13c != (int *)0x0) &&
     (iVar6 = piStack_13c[1], piStack_13c[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(piStack_13c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar1 = auStack_148._4_4_;
  if (((int *)auStack_148._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_148._4_4_ + 4), *(int *)(auStack_148._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_148._4_4_ + 8) * 4))(auStack_148._4_4_);
    iVar6 = *(int *)(uVar1 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar5 = piStack_164;
  if ((piStack_164 != (int *)0x0) &&
     (iVar6 = piStack_164[1], piStack_164[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar1 = auStack_170._4_4_;
  if (((int *)auStack_170._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_170._4_4_ + 4), *(int *)(auStack_170._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_170._4_4_ + 8) * 4))(auStack_170._4_4_);
    iVar6 = *(int *)(uVar1 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar5 = uStack_178._4_4_;
  if ((uStack_178._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_178._4_4_[1], uStack_178._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_178._4_4_ + 8) * 4))(uStack_178._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_194;
  if ((piStack_194 != (int *)0x0) &&
     (iVar6 = piStack_194[1], piStack_194[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar1 = auStack_1a0._4_4_;
  if (((int *)auStack_1a0._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_1a0._4_4_ + 4), *(int *)(auStack_1a0._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a0._4_4_ + 8) * 4))(auStack_1a0._4_4_);
    iVar6 = *(int *)(uVar1 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar5 = uStack_1a8._4_4_;
  if ((uStack_1a8._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_1a8._4_4_[1], uStack_1a8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1a8._4_4_ + 8) * 4))(uStack_1a8._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F12085   WASM index 12085  Address 0x80d90866 */

void unnamed_function_12085(undefined4 param1,undefined4 param2,undefined8 *param3)

{
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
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
  
  unnamed_function_5757(param1,param2);
  uStack_4 = 5;
  uStack_8 = 0x137288;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_38 = *(int *)(param3 + 1);
    uStack_40 = *param3;
  }
  uStack_28 = 0;
  uStack_30 = 3;
  puStack_1c = (undefined4 *)export::_Znwm(0x18);
  *puStack_1c = 0x174328;
  *(undefined8 *)(puStack_1c + 1) = 0;
  puStack_1c[5] = iStack_38;
  *(undefined8 *)(puStack_1c + 3) = uStack_40;
  auStack_58 = ZEXT816(0);
  puStack_20 = puStack_1c + 3;
  uStack_40 = 0;
  iStack_38 = 0;
  auStack_70._1_7_ = uStack_2f;
  auStack_70[0] = uStack_30;
  auStack_70._8_8_ = uStack_28;
  uStack_48 = CONCAT44(uStack_4,uStack_8);
  uStack_60 = CONCAT44(puStack_1c,puStack_20);
  auStack_18 = auStack_58;
  unnamed_function_7016(param1,&uStack_48,auStack_70);
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  return;
}



/* F12086   WASM index 12086  Address 0x80d9098d */

void unnamed_function_12086(undefined4 param1,int *param2)

{
  undefined4 uVar1;
  undefined4 ****ppppuVar2;
  uint uVar3;
  int *piVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined4 auStack_228 [2];
  undefined1 uStack_220;
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [12];
  int *piStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 uStack_1f4;
  undefined1 auStack_1f0 [20];
  int *piStack_1dc;
  int *piStack_1d4;
  int *piStack_1cc;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [12];
  int *piStack_1ac;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [20];
  int *piStack_18c;
  int *piStack_184;
  int *piStack_17c;
  uint auStack_178 [2];
  char cStack_16d;
  undefined4 ***pppuStack_16c;
  uint uStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [12];
  int *piStack_144;
  undefined8 uStack_140;
  undefined1 auStack_138 [20];
  int *piStack_124;
  int *piStack_11c;
  int *piStack_114;
  uint auStack_10c [2];
  char cStack_101;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined4 ***pppuStack_e0;
  uint uStack_dc;
  undefined4 uStack_d8;
  undefined4 ***pppuStack_d4;
  uint uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [20];
  int *piStack_b4;
  int *piStack_ac;
  int *piStack_a4;
  undefined1 auStack_a0 [20];
  int *piStack_8c;
  int *piStack_84;
  int *piStack_7c;
  undefined1 auStack_78 [20];
  int *piStack_64;
  int *piStack_5c;
  int *piStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  auStack_20 = ZEXT816(0);
  uStack_8 = 0x4061c00000000000;
  uStack_10 = 0x4066400000000000;
  iVar6 = (int)*(char *)((int)param2 + 0xb);
  iVar7 = param2[1];
  if (-1 < iVar6) {
    iVar7 = iVar6;
  }
  uVar3 = iVar7 + 4;
  if (uVar3 < 0x7fffffef) {
    piVar4 = (int *)*param2;
    if (uVar3 < 0xb) {
      uStack_cc = CONCAT13((char)uVar3,(undefined3)uStack_cc);
      ppppuVar2 = &pppuStack_d4;
    }
    else {
      ppppuVar2 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_cc = (uVar3 & 0x7ffffff0) + 0x80000010;
      pppuStack_d4 = ppppuVar2;
      uStack_d0 = uVar3;
    }
    if (iVar7 != 0) {
      if (-1 < iVar6) {
        piVar4 = param2;
      }
      memory_copy(0,0,iVar7,piVar4,ppppuVar2);
    }
    *(undefined1 *)((undefined4 *)((int)ppppuVar2 + iVar7) + 1) = 0;
    *(undefined4 *)((int)ppppuVar2 + iVar7) = 0x7472612e;
    unnamed_function_12087(auStack_c8,&pppuStack_d4,178.0,142.0);
    iVar6 = (int)*(char *)((int)param2 + 0xb);
    iVar7 = param2[1];
    if (-1 < iVar6) {
      iVar7 = iVar6;
    }
    uVar3 = iVar7 + 3;
    if (uVar3 < 0x7fffffef) {
      piVar4 = (int *)*param2;
      if (uVar3 < 0xb) {
        uStack_d8 = CONCAT13((char)uVar3,(undefined3)uStack_d8);
        ppppuVar2 = &pppuStack_e0;
      }
      else {
        ppppuVar2 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
        uStack_d8 = (uVar3 & 0x7ffffff0) + 0x80000010;
        pppuStack_e0 = ppppuVar2;
        uStack_dc = uVar3;
      }
      if (iVar7 != 0) {
        if (-1 < iVar6) {
          piVar4 = param2;
        }
        memory_copy(0,0,iVar7,piVar4,ppppuVar2);
      }
      puVar5 = (undefined2 *)((int)ppppuVar2 + iVar7);
      *(undefined1 *)((int)puVar5 + 3) = 0;
      *(undefined1 *)(puVar5 + 1) = uRam0013d767;
      *puVar5 = uRam0013d765;
      auStack_f0._8_8_ = 0x403e000000000000;
      auStack_f0._0_8_ = 0x4066400000000000;
      auStack_100._8_8_ = 0x405bc00000000000;
      auStack_100._0_8_ = 0x3ff0000000000000;
      auStack_10c[0] = auStack_10c[0] & 0xffffff00;
      cStack_101 = '\0';
      unnamed_function_12088(auStack_138);
      uStack_140 = 0;
      _auStack_150 = ZEXT816(0);
      auStack_160 = ZEXT816(0);
      unnamed_function_11737
                (auStack_a0,&pppuStack_e0,auStack_100,auStack_10c,auStack_138,auStack_160);
      iVar6 = (int)*(char *)((int)param2 + 0xb);
      iVar7 = param2[1];
      if (-1 < iVar6) {
        iVar7 = iVar6;
      }
      uVar3 = iVar7 + 2;
      if (uVar3 < 0x7fffffef) {
        piVar4 = (int *)*param2;
        if (uVar3 < 0xb) {
          uStack_164 = CONCAT13((char)uVar3,(undefined3)uStack_164);
          ppppuVar2 = &pppuStack_16c;
        }
        else {
          ppppuVar2 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
          uStack_164 = (uVar3 & 0x7ffffff0) + 0x80000010;
          pppuStack_16c = ppppuVar2;
          uStack_168 = uVar3;
        }
        if (iVar7 != 0) {
          if (-1 < iVar6) {
            piVar4 = param2;
          }
          memory_copy(0,0,iVar7,piVar4,ppppuVar2);
        }
        *(undefined1 *)((undefined2 *)((int)ppppuVar2 + iVar7) + 1) = 0;
        *(undefined2 *)((int)ppppuVar2 + iVar7) = 0x742e;
        auStack_178[0] = auStack_178[0] & 0xffffff00;
        cStack_16d = '\0';
        unnamed_function_12089(auStack_1a0);
        uStack_1a8 = 0;
        _auStack_1b8 = ZEXT816(0);
        auStack_1c8 = ZEXT816(0);
        unnamed_function_11737
                  (auStack_78,&pppuStack_16c,0x1d0e48,auStack_178,auStack_1a0,auStack_1c8);
        uStack_4c = 3;
        puStack_50 = auStack_c8;
        uStack_230 = CONCAT44(3,puStack_50);
        unnamed_function_5755(auStack_48,&uStack_230);
        uStack_1f4 = 1;
        uStack_220 = 1;
        auStack_228[0] = 0x14467c;
        auStack_218 = ZEXT816(0);
        _auStack_208 = ZEXT816(0);
        puStack_1f8 = auStack_228;
        uStack_238 = CONCAT44(1,puStack_1f8);
        unnamed_function_5756(auStack_1f0,&uStack_238);
        uStack_240 = uStack_28;
        auStack_250 = auStack_38;
        auStack_260 = auStack_48;
        unnamed_function_11735(param1,param2,auStack_20,auStack_260,auStack_1f0);
        if ((piStack_1cc != (int *)0x0) &&
           (iVar7 = piStack_1cc[1], piStack_1cc[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(piStack_1cc);
          iVar7 = piStack_1cc[2];
          if ((iVar7 == 0) || (piStack_1cc[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 0x10) * 4))(piStack_1cc);
          }
        }
        if ((piStack_1d4 != (int *)0x0) &&
           (iVar7 = piStack_1d4[1], piStack_1d4[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(piStack_1d4);
          iVar7 = piStack_1d4[2];
          if ((iVar7 == 0) || (piStack_1d4[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 0x10) * 4))(piStack_1d4);
          }
        }
        if ((piStack_1dc != (int *)0x0) &&
           (iVar7 = piStack_1dc[1], piStack_1dc[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(piStack_1dc);
          iVar7 = piStack_1dc[2];
          if ((iVar7 == 0) || (piStack_1dc[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 0x10) * 4))(piStack_1dc);
          }
        }
        piVar4 = piStack_1fc;
        if ((piStack_1fc != (int *)0x0) &&
           (iVar7 = piStack_1fc[1], piStack_1fc[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(piStack_1fc);
          iVar7 = piVar4[2];
          if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar1 = auStack_208._4_4_;
        if (((int *)auStack_208._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_208._4_4_ + 4), *(int *)(auStack_208._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_208._4_4_ + 8) * 4))(auStack_208._4_4_);
          iVar7 = *(int *)(uVar1 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        uVar1 = auStack_218._12_4_;
        if (((int *)auStack_218._12_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_218._12_4_ + 4), *(int *)(auStack_218._12_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_218._12_4_ + 8) * 4))
                    (auStack_218._12_4_);
          iVar7 = *(int *)(uVar1 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        if ((piStack_54 != (int *)0x0) &&
           (iVar7 = piStack_54[1], piStack_54[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
          iVar7 = piStack_54[2];
          if ((iVar7 == 0) || (piStack_54[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
          }
        }
        if ((piStack_5c != (int *)0x0) &&
           (iVar7 = piStack_5c[1], piStack_5c[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
          iVar7 = piStack_5c[2];
          if ((iVar7 == 0) || (piStack_5c[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
          }
        }
        if ((piStack_64 != (int *)0x0) &&
           (iVar7 = piStack_64[1], piStack_64[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
          iVar7 = piStack_64[2];
          if ((iVar7 == 0) || (piStack_64[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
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
        if ((piStack_8c != (int *)0x0) &&
           (iVar7 = piStack_8c[1], piStack_8c[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
          iVar7 = piStack_8c[2];
          if ((iVar7 == 0) || (piStack_8c[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
          }
        }
        if ((piStack_a4 != (int *)0x0) &&
           (iVar7 = piStack_a4[1], piStack_a4[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
          iVar7 = piStack_a4[2];
          if ((iVar7 == 0) || (piStack_a4[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(piStack_a4);
          }
        }
        if ((piStack_ac != (int *)0x0) &&
           (iVar7 = piStack_ac[1], piStack_ac[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
          iVar7 = piStack_ac[2];
          if ((iVar7 == 0) || (piStack_ac[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(piStack_ac);
          }
        }
        if ((piStack_b4 != (int *)0x0) &&
           (iVar7 = piStack_b4[1], piStack_b4[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
          iVar7 = piStack_b4[2];
          if ((iVar7 == 0) || (piStack_b4[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(piStack_b4);
          }
        }
        piVar4 = uStack_1a8._4_4_;
        if ((uStack_1a8._4_4_ != (int *)0x0) &&
           (iVar7 = uStack_1a8._4_4_[1], uStack_1a8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_1a8._4_4_ + 8) * 4))(uStack_1a8._4_4_);
          iVar7 = piVar4[2];
          if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = piStack_1ac;
        if ((piStack_1ac != (int *)0x0) &&
           (iVar7 = piStack_1ac[1], piStack_1ac[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(piStack_1ac);
          iVar7 = piVar4[2];
          if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar1 = auStack_1b8._4_4_;
        if (((int *)auStack_1b8._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_1b8._4_4_ + 4), *(int *)(auStack_1b8._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b8._4_4_ + 8) * 4))(auStack_1b8._4_4_);
          iVar7 = *(int *)(uVar1 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        if ((piStack_17c != (int *)0x0) &&
           (iVar7 = piStack_17c[1], piStack_17c[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(piStack_17c);
          iVar7 = piStack_17c[2];
          if ((iVar7 == 0) || (piStack_17c[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_17c + 0x10) * 4))(piStack_17c);
          }
        }
        if ((piStack_184 != (int *)0x0) &&
           (iVar7 = piStack_184[1], piStack_184[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
          iVar7 = piStack_184[2];
          if ((iVar7 == 0) || (piStack_184[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_184 + 0x10) * 4))(piStack_184);
          }
        }
        if ((piStack_18c != (int *)0x0) &&
           (iVar7 = piStack_18c[1], piStack_18c[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
          iVar7 = piStack_18c[2];
          if ((iVar7 == 0) || (piStack_18c[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_18c + 0x10) * 4))(piStack_18c);
          }
        }
        if (cStack_16d < '\0') {
          unnamed_function_14769(auStack_178[0]);
        }
        if (uStack_164 < 0) {
          unnamed_function_14769(pppuStack_16c);
        }
        piVar4 = uStack_140._4_4_;
        if ((uStack_140._4_4_ != (int *)0x0) &&
           (iVar7 = uStack_140._4_4_[1], uStack_140._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 8) * 4))(uStack_140._4_4_);
          iVar7 = piVar4[2];
          if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = piStack_144;
        if ((piStack_144 != (int *)0x0) &&
           (iVar7 = piStack_144[1], piStack_144[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
          iVar7 = piVar4[2];
          if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar1 = auStack_150._4_4_;
        if (((int *)auStack_150._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_150._4_4_ + 4), *(int *)(auStack_150._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_150._4_4_ + 8) * 4))(auStack_150._4_4_);
          iVar7 = *(int *)(uVar1 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        if ((piStack_114 != (int *)0x0) &&
           (iVar7 = piStack_114[1], piStack_114[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
          iVar7 = piStack_114[2];
          if ((iVar7 == 0) || (piStack_114[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_114 + 0x10) * 4))(piStack_114);
          }
        }
        if ((piStack_11c != (int *)0x0) &&
           (iVar7 = piStack_11c[1], piStack_11c[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
          iVar7 = piStack_11c[2];
          if ((iVar7 == 0) || (piStack_11c[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_11c + 0x10) * 4))(piStack_11c);
          }
        }
        if ((piStack_124 != (int *)0x0) &&
           (iVar7 = piStack_124[1], piStack_124[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
          iVar7 = piStack_124[2];
          if ((iVar7 == 0) || (piStack_124[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_124 + 0x10) * 4))(piStack_124);
          }
        }
        if (cStack_101 < '\0') {
          unnamed_function_14769(auStack_10c[0]);
        }
        if (uStack_d8 < 0) {
          unnamed_function_14769(pppuStack_e0);
        }
        if (uStack_cc < 0) {
          unnamed_function_14769(pppuStack_d4);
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



/* F12087   WASM index 12087  Address 0x80d9179c */

void unnamed_function_12087(undefined4 param1,int *param2,double param3,double param4)

{
  undefined4 uVar1;
  undefined4 ****ppppuVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined4 auStack_1a0 [2];
  undefined1 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [12];
  int *piStack_174;
  undefined4 *puStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [12];
  int *piStack_14c;
  undefined8 uStack_148;
  undefined4 auStack_140 [2];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [12];
  int *piStack_11c;
  undefined8 uStack_118;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [20];
  int *piStack_f4;
  int *piStack_ec;
  int *piStack_e4;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [12];
  int *piStack_c4;
  undefined8 uStack_c0;
  uint auStack_b4 [2];
  char cStack_a9;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined4 ***pppuStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [20];
  int *piStack_64;
  int *piStack_5c;
  int *piStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  double dStack_10;
  double dStack_8;
  
  auStack_20 = ZEXT816(0);
  iVar5 = (int)*(char *)((int)param2 + 0xb);
  iVar6 = param2[1];
  if (-1 < iVar5) {
    iVar6 = iVar5;
  }
  uVar3 = iVar6 + 2;
  dStack_10 = param3;
  dStack_8 = param4;
  if (uVar3 < 0x7fffffef) {
    piVar4 = (int *)*param2;
    if (uVar3 < 0xb) {
      uStack_7c = CONCAT13((char)uVar3,(undefined3)uStack_7c);
      ppppuVar2 = &pppuStack_84;
    }
    else {
      ppppuVar2 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_7c = (uVar3 & 0x7ffffff0) + 0x80000010;
      pppuStack_84 = ppppuVar2;
      uStack_80 = uVar3;
    }
    if (iVar6 != 0) {
      if (-1 < iVar5) {
        piVar4 = param2;
      }
      memory_copy(0,0,iVar6,piVar4,ppppuVar2);
    }
    *(undefined1 *)((undefined2 *)((int)ppppuVar2 + iVar6) + 1) = 0;
    *(undefined2 *)((int)ppppuVar2 + iVar6) = 0x692e;
    auStack_98 = ZEXT816(0);
    auStack_a8 = ZEXT816(0);
    auStack_b4[0] = auStack_b4[0] & 0xffffff00;
    cStack_a9 = '\0';
    uStack_c0 = 0;
    _auStack_d0 = ZEXT816(0);
    auStack_e0 = ZEXT816(0);
    unnamed_function_11741(auStack_78,&pppuStack_84,auStack_a8,auStack_b4,auStack_e0);
    uStack_4c = 1;
    uStack_1a8 = CONCAT44(1,auStack_78);
    puStack_50 = auStack_78;
    unnamed_function_5755(auStack_48,&uStack_1a8);
    uStack_16c = 1;
    puStack_170 = auStack_1a0;
    uStack_1b0 = CONCAT44(1,puStack_170);
    uStack_188 = 0;
    uStack_190 = 0x3ff0000000000000;
    uStack_198 = 1;
    auStack_1a0[0] = 0x138c4c;
    _auStack_180 = ZEXT816(0);
    unnamed_function_5756(auStack_168,&uStack_1b0);
    uStack_118 = uStack_148;
    uStack_10c = 1;
    auStack_140[0] = 0x143d1f;
    auStack_138 = auStack_168;
    _auStack_128 = _auStack_158;
    uStack_148 = 0;
    puStack_110 = auStack_140;
    uStack_1b8 = CONCAT44(1,puStack_110);
    _auStack_158 = ZEXT816(0);
    unnamed_function_5756(auStack_108,&uStack_1b8);
    uStack_1c0 = uStack_28;
    auStack_1d0 = auStack_38;
    auStack_1e0 = auStack_48;
    unnamed_function_11735(param1,param2,auStack_20,auStack_1e0,auStack_108);
    if ((piStack_e4 != (int *)0x0) &&
       (iVar6 = piStack_e4[1], piStack_e4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
      iVar6 = piStack_e4[2];
      if ((iVar6 == 0) || (piStack_e4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(piStack_e4);
      }
    }
    if ((piStack_ec != (int *)0x0) &&
       (iVar6 = piStack_ec[1], piStack_ec[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
      iVar6 = piStack_ec[2];
      if ((iVar6 == 0) || (piStack_ec[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ec + 0x10) * 4))(piStack_ec);
      }
    }
    if ((piStack_f4 != (int *)0x0) &&
       (iVar6 = piStack_f4[1], piStack_f4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
      iVar6 = piStack_f4[2];
      if ((iVar6 == 0) || (piStack_f4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 0x10) * 4))(piStack_f4);
      }
    }
    piVar4 = uStack_118._4_4_;
    if ((uStack_118._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_118._4_4_[1], uStack_118._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_118._4_4_ + 8) * 4))(uStack_118._4_4_);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_11c;
    if ((piStack_11c != (int *)0x0) &&
       (iVar6 = piStack_11c[1], piStack_11c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar1 = auStack_128._4_4_;
    if (((int *)auStack_128._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_128._4_4_ + 4), *(int *)(auStack_128._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_128._4_4_ + 8) * 4))(auStack_128._4_4_);
      iVar6 = *(int *)(uVar1 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar4 = uStack_148._4_4_;
    if ((uStack_148._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_148._4_4_[1], uStack_148._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_148._4_4_ + 8) * 4))(uStack_148._4_4_);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_14c;
    if ((piStack_14c != (int *)0x0) &&
       (iVar6 = piStack_14c[1], piStack_14c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar1 = auStack_158._4_4_;
    if (((int *)auStack_158._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_158._4_4_ + 4), *(int *)(auStack_158._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_158._4_4_ + 8) * 4))(auStack_158._4_4_);
      iVar6 = *(int *)(uVar1 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar4 = piStack_174;
    if ((piStack_174 != (int *)0x0) &&
       (iVar6 = piStack_174[1], piStack_174[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(piStack_174);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar1 = auStack_180._4_4_;
    if (((int *)auStack_180._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_180._4_4_ + 4), *(int *)(auStack_180._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_180._4_4_ + 8) * 4))(auStack_180._4_4_);
      iVar6 = *(int *)(uVar1 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar4 = uStack_188._4_4_;
    if ((uStack_188._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_188._4_4_[1], uStack_188._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_188._4_4_ + 8) * 4))(uStack_188._4_4_);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    if ((piStack_54 != (int *)0x0) &&
       (iVar6 = piStack_54[1], piStack_54[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar6 = piStack_54[2];
      if ((iVar6 == 0) || (piStack_54[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
      }
    }
    if ((piStack_5c != (int *)0x0) &&
       (iVar6 = piStack_5c[1], piStack_5c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar6 = piStack_5c[2];
      if ((iVar6 == 0) || (piStack_5c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
      }
    }
    if ((piStack_64 != (int *)0x0) &&
       (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar6 = piStack_64[2];
      if ((iVar6 == 0) || (piStack_64[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
      }
    }
    piVar4 = uStack_c0._4_4_;
    if ((uStack_c0._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uStack_c0._4_4_);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar6 = piStack_c4[1], piStack_c4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar1 = auStack_d0._4_4_;
    if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
      iVar6 = *(int *)(uVar1 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    if (cStack_a9 < '\0') {
      unnamed_function_14769(auStack_b4[0]);
    }
    if (uStack_7c < 0) {
      unnamed_function_14769(pppuStack_84);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12088   WASM index 12088  Address 0x80d920bf */

void unnamed_function_12088(undefined4 param1)

{
  int iVar1;
  undefined4 auStack_34 [2];
  char cStack_29;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_12101(auStack_28);
  unnamed_function_12102(auStack_34,0x1d0e68);
  unnamed_function_12085(param1,auStack_28,auStack_34);
  if (cStack_29 < '\0') {
    unnamed_function_14769(auStack_34[0]);
  }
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
  return;
}



/* F12089   WASM index 12089  Address 0x80d9220f */

void unnamed_function_12089(undefined4 param1)

{
  int iVar1;
  undefined4 auStack_34 [2];
  char cStack_29;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_12101(auStack_28);
  unnamed_function_12102(auStack_34,0x1d0e80);
  unnamed_function_12085(param1,auStack_28,auStack_34);
  if (cStack_29 < '\0') {
    unnamed_function_14769(auStack_34[0]);
  }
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
  return;
}



/* F12090   WASM index 12090  Address 0x80d9235f */

void unnamed_function_12090(undefined4 param1,int *param2,double param3,double param4)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 ****ppppuVar3;
  undefined8 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_380 [16];
  undefined1 auStack_370 [16];
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined1 auStack_350 [16];
  undefined1 auStack_340 [16];
  undefined8 uStack_330;
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 *puStack_2d8;
  undefined4 uStack_2d4;
  undefined1 auStack_2d0 [16];
  undefined4 uStack_2c0;
  int *piStack_2bc;
  undefined4 uStack_2b8;
  int *piStack_2b4;
  undefined4 uStack_2b0;
  int *piStack_2ac;
  undefined4 auStack_2a8 [2];
  undefined1 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined1 auStack_288 [12];
  int *piStack_27c;
  undefined4 *puStack_278;
  undefined4 uStack_274;
  undefined1 auStack_270 [16];
  undefined1 auStack_260 [12];
  int *piStack_254;
  undefined8 uStack_250;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined8 uStack_240;
  double dStack_238;
  undefined1 auStack_230 [12];
  int *piStack_224;
  undefined8 uStack_220;
  undefined4 *puStack_218;
  undefined4 uStack_214;
  undefined1 auStack_210 [20];
  int *piStack_1fc;
  int *piStack_1f4;
  int *piStack_1ec;
  undefined4 ***pppuStack_1e8;
  uint uStack_1e4;
  undefined4 uStack_1e0;
  undefined1 auStack_1d8 [12];
  int *piStack_1cc;
  undefined1 auStack_1c8 [12];
  int *piStack_1bc;
  undefined4 ***pppuStack_1b8;
  undefined4 uStack_1b4;
  undefined1 auStack_1b0 [20];
  int *piStack_19c;
  int *piStack_194;
  int *piStack_18c;
  undefined4 auStack_188 [2];
  char cStack_17d;
  undefined4 ***pppuStack_17c;
  uint uStack_178;
  undefined4 uStack_174;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [12];
  int *piStack_154;
  undefined8 uStack_150;
  undefined4 auStack_148 [2];
  char cStack_13d;
  undefined4 ***pppuStack_13c;
  uint uStack_138;
  undefined4 uStack_134;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined1 auStack_120 [12];
  int *piStack_114;
  undefined1 auStack_110 [8];
  undefined1 auStack_108 [4];
  int *piStack_104;
  int *piStack_f4;
  int *piStack_ec;
  int *piStack_e4;
  undefined8 *puStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  double adStack_b0 [4];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 *puStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_12101(&uStack_130);
  unnamed_function_12102(&pppuStack_1e8,0x1d0e98);
  unnamed_function_12085(auStack_28,&uStack_130,&pppuStack_1e8);
  if (uStack_1e0 < 0) {
    unnamed_function_14769(pppuStack_1e8);
  }
  uVar2 = auStack_110._4_4_;
  if (((int *)auStack_110._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_110._4_4_ + 4), *(int *)(auStack_110._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_110._4_4_ + 8) * 4))(auStack_110._4_4_);
    iVar10 = *(int *)(uVar2 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar2 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar6 = piStack_114;
  if ((piStack_114 != (int *)0x0) &&
     (iVar10 = piStack_114[1], piStack_114[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar2 = auStack_120._4_4_;
  if (((int *)auStack_120._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_120._4_4_ + 4), *(int *)(auStack_120._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 8) * 4))(auStack_120._4_4_);
    iVar10 = *(int *)(uVar2 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar2 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  iVar9 = (int)*(char *)((int)param2 + 0xb);
  iVar10 = param2[1];
  if (-1 < iVar9) {
    iVar10 = iVar9;
  }
  uVar5 = iVar10 + 6;
  if (uVar5 < 0x7fffffef) {
    piVar6 = (int *)*param2;
    if (uVar5 < 0xb) {
      uStack_1e0 = CONCAT13((char)uVar5,(undefined3)uStack_1e0);
      ppppuVar3 = &pppuStack_1e8;
    }
    else {
      ppppuVar3 = (undefined4 ****)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      uStack_1e0 = (uVar5 & 0x7ffffff0) + 0x80000010;
      pppuStack_1e8 = ppppuVar3;
      uStack_1e4 = uVar5;
    }
    if (iVar10 != 0) {
      if (-1 < iVar9) {
        piVar6 = param2;
      }
      memory_copy(0,0,iVar10,piVar6,ppppuVar3);
    }
    puVar7 = (undefined4 *)((int)ppppuVar3 + iVar10);
    *(undefined1 *)((int)puVar7 + 6) = 0;
    *(undefined2 *)(puVar7 + 1) = uRam00141a87;
    *puVar7 = uRam00141a83;
    unnamed_function_12087(&uStack_130,&pppuStack_1e8,param3,param4);
    uStack_54 = 1;
    uStack_2e0 = CONCAT44(1,&uStack_130);
    puStack_58 = &uStack_130;
    unnamed_function_5755(auStack_50,&uStack_2e0);
    uVar2 = auStack_110._4_4_;
    if (((int *)auStack_110._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_110._4_4_ + 4), *(int *)(auStack_110._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_110._4_4_ + 8) * 4))(auStack_110._4_4_);
      iVar10 = *(int *)(uVar2 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar2 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar6 = piStack_114;
    if ((piStack_114 != (int *)0x0) &&
       (iVar10 = piStack_114[1], piStack_114[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
      iVar10 = piVar6[2];
      if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar2 = auStack_120._4_4_;
    if (((int *)auStack_120._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_120._4_4_ + 4), *(int *)(auStack_120._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 8) * 4))(auStack_120._4_4_);
      iVar10 = *(int *)(uVar2 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar2 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    if (uStack_1e0 < 0) {
      unnamed_function_14769(pppuStack_1e8);
    }
    uVar5 = 0;
    while( true ) {
      iVar9 = (int)*(char *)((int)param2 + 0xb);
      iVar10 = param2[1];
      if (-1 < iVar9) {
        iVar10 = iVar9;
      }
      uVar8 = iVar10 + 2;
      if (0x7fffffee < uVar8) break;
      piVar6 = (int *)*param2;
      if (uVar8 < 0xb) {
        uStack_128 = CONCAT13((char)uVar8,(undefined3)uStack_128);
        puVar4 = &uStack_130;
      }
      else {
        puVar4 = (undefined8 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
        uStack_128 = (uVar8 & 0x7ffffff0) + 0x80000010;
        uStack_130 = CONCAT44(uVar8,puVar4);
      }
      if (iVar10 != 0) {
        if (-1 < iVar9) {
          piVar6 = param2;
        }
        memory_copy(0,0,iVar10,piVar6,puVar4);
      }
      *(undefined1 *)((undefined2 *)((int)puVar4 + iVar10) + 1) = 0;
      *(undefined2 *)((int)puVar4 + iVar10) = 0x632e;
      export::_ZNSt3__29to_stringEi(&pppuStack_1e8,uVar5);
      uVar8 = uStack_1e4;
      ppppuVar3 = (undefined4 ****)pppuStack_1e8;
      if (-1 < uStack_1e0._3_1_) {
        uVar8 = (int)uStack_1e0._3_1_;
        ppppuVar3 = &pppuStack_1e8;
      }
      iVar10 = (uStack_128 & 0x7fffffff) - 1;
      bVar1 = -1 < uStack_128._3_1_;
      if (bVar1) {
        iVar10 = 10;
      }
      iVar9 = uStack_130._4_4_;
      if (bVar1) {
        iVar9 = (int)uStack_128._3_1_;
      }
      if ((uint)(iVar10 - iVar9) < uVar8) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_130,iVar10,(uVar8 + iVar9) - iVar10,iVar9,iVar9,0,uVar8,ppppuVar3);
      }
      else if (uVar8 != 0) {
        puVar4 = (undefined8 *)uStack_130;
        if (bVar1) {
          puVar4 = &uStack_130;
        }
        if (uVar8 != 0) {
          memory_copy(0,0,uVar8,ppppuVar3,iVar9 + (int)puVar4);
        }
        iVar9 = uVar8 + iVar9;
        if ((int)uStack_128 < 0) {
          uStack_130 = CONCAT44(iVar9,(undefined8 *)uStack_130);
        }
        else {
          uStack_128 = CONCAT13((char)iVar9,(undefined3)uStack_128) & 0x7fffffff;
        }
        *(undefined1 *)(iVar9 + (int)puVar4) = 0;
      }
      uStack_60 = uStack_128;
      uStack_68 = uStack_130;
      uStack_130 = 0;
      uStack_128 = 0;
      if ((uStack_1e0 < 0) && (unnamed_function_14769(pppuStack_1e8), (int)uStack_128 < 0)) {
        unnamed_function_14769((undefined8 *)uStack_130);
      }
      adStack_b0[3] = 24.0;
      adStack_b0[2] = 10.0;
      adStack_b0[1] = 26.0;
      adStack_b0[0] = (double)uVar5 * 12.0 + 3.0;
      iVar9 = (int)uStack_60._3_1_;
      iVar10 = uStack_68._4_4_;
      if (-1 < iVar9) {
        iVar10 = iVar9;
      }
      uVar8 = iVar10 + 4;
      if (0x7fffffee < uVar8) break;
      puVar4 = (undefined8 *)uStack_68;
      if (uVar8 < 0xb) {
        uStack_134 = CONCAT13((char)uVar8,(undefined3)uStack_134);
        ppppuVar3 = &pppuStack_13c;
      }
      else {
        ppppuVar3 = (undefined4 ****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
        uStack_134 = (uVar8 & 0x7ffffff0) + 0x80000010;
        pppuStack_13c = ppppuVar3;
        uStack_138 = uVar8;
      }
      if (iVar10 != 0) {
        if (-1 < iVar9) {
          puVar4 = &uStack_68;
        }
        memory_copy(0,0,iVar10,puVar4,ppppuVar3);
      }
      *(undefined1 *)((undefined4 *)((int)ppppuVar3 + iVar10) + 1) = 0;
      *(undefined4 *)((int)ppppuVar3 + iVar10) = 0x7275632e;
      auStack_148[0] = CONCAT22(auStack_148[0]._2_2_,0x30);
      cStack_13d = '\x01';
      uStack_150 = 0;
      _auStack_160 = ZEXT816(0);
      auStack_170 = ZEXT816(0);
      unnamed_function_11737(&uStack_130,&pppuStack_13c,0x1d0eb0,auStack_148,auStack_28,auStack_170)
      ;
      iVar9 = (int)uStack_60._3_1_;
      iVar10 = uStack_68._4_4_;
      if (-1 < iVar9) {
        iVar10 = iVar9;
      }
      uVar8 = iVar10 + 5;
      if (0x7fffffee < uVar8) break;
      puVar4 = (undefined8 *)uStack_68;
      if (uVar8 < 0xb) {
        uStack_174 = CONCAT13((char)uVar8,(undefined3)uStack_174);
        ppppuVar3 = &pppuStack_17c;
      }
      else {
        ppppuVar3 = (undefined4 ****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
        uStack_174 = (uVar8 & 0x7ffffff0) + 0x80000010;
        pppuStack_17c = ppppuVar3;
        uStack_178 = uVar8;
      }
      if (iVar10 != 0) {
        if (-1 < iVar9) {
          puVar4 = &uStack_68;
        }
        memory_copy(0,0,iVar10,puVar4,ppppuVar3);
      }
      puVar7 = (undefined4 *)((int)ppppuVar3 + iVar10);
      *(undefined1 *)((int)puVar7 + 5) = 0;
      *(undefined1 *)(puVar7 + 1) = uRam0013b14f;
      *puVar7 = uRam0013b14b;
      auStack_188[0] = CONCAT22(auStack_188[0]._2_2_,0x30);
      cStack_17d = '\x01';
      _auStack_1c8 = ZEXT816(0);
      _auStack_1d8 = ZEXT816(0);
      uStack_1b4 = 1;
      uStack_1e0 = CONCAT31(uStack_1e0._1_3_,1);
      pppuStack_1e8 = (undefined4 ****)0x14467c;
      pppuStack_1b8 = &pppuStack_1e8;
      uStack_2e8 = CONCAT44(1,pppuStack_1b8);
      unnamed_function_5756(auStack_1b0,&uStack_2e8);
      unnamed_function_11737
                (auStack_110 + 8,&pppuStack_17c,0x1d0eb0,auStack_188,auStack_28,auStack_1b0);
      uStack_dc = 2;
      puStack_e0 = &uStack_130;
      uStack_2f0 = CONCAT44(2,puStack_e0);
      unnamed_function_5755(auStack_d8,&uStack_2f0);
      _auStack_288 = ZEXT816(0);
      uStack_290 = 0;
      uStack_274 = 1;
      uStack_298 = 0x3ff0000000000000;
      uStack_2a0 = 1;
      auStack_2a8[0] = 0x138c4c;
      puStack_278 = auStack_2a8;
      uStack_2f8 = CONCAT44(1,puStack_278);
      unnamed_function_5756(auStack_270,&uStack_2f8);
      uStack_220 = uStack_250;
      uStack_240 = auStack_270._0_8_;
      dStack_238 = auStack_270._8_8_;
      uStack_214 = 1;
      uStack_248 = 0x143d1f;
      _auStack_230 = _auStack_260;
      uStack_250 = 0;
      puStack_218 = &uStack_248;
      uStack_300 = CONCAT44(1,puStack_218);
      _auStack_260 = ZEXT816(0);
      unnamed_function_5756(auStack_210,&uStack_300);
      uStack_308 = uStack_b8;
      auStack_318 = auStack_c8;
      auStack_328 = auStack_d8;
      unnamed_function_11735(auStack_90,&uStack_68,adStack_b0,auStack_328,auStack_210);
      uStack_330 = uStack_70;
      auStack_340 = auStack_80;
      auStack_350 = auStack_90;
      unnamed_function_7013(auStack_50,auStack_350);
      piVar6 = piStack_1ec;
      if ((piStack_1ec != (int *)0x0) &&
         (iVar10 = piStack_1ec[1], piStack_1ec[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(piStack_1ec);
        iVar10 = piVar6[2];
        if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_1f4;
      if ((piStack_1f4 != (int *)0x0) &&
         (iVar10 = piStack_1f4[1], piStack_1f4[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(piStack_1f4);
        iVar10 = piVar6[2];
        if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_1fc;
      if ((piStack_1fc != (int *)0x0) &&
         (iVar10 = piStack_1fc[1], piStack_1fc[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(piStack_1fc);
        iVar10 = piVar6[2];
        if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = uStack_220._4_4_;
      if ((uStack_220._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_220._4_4_[1], uStack_220._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_220._4_4_ + 8) * 4))(uStack_220._4_4_);
        iVar10 = piVar6[2];
        if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_224;
      if ((piStack_224 != (int *)0x0) &&
         (iVar10 = piStack_224[1], piStack_224[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
        iVar10 = piVar6[2];
        if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar2 = auStack_230._4_4_;
      if (((int *)auStack_230._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_230._4_4_ + 4), *(int *)(auStack_230._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_230._4_4_ + 8) * 4))(auStack_230._4_4_);
        iVar10 = *(int *)(uVar2 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar2 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar6 = uStack_250._4_4_;
      if ((uStack_250._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_250._4_4_[1], uStack_250._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_250._4_4_ + 8) * 4))(uStack_250._4_4_);
        iVar10 = piVar6[2];
        if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_254;
      if ((piStack_254 != (int *)0x0) &&
         (iVar10 = piStack_254[1], piStack_254[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(piStack_254);
        iVar10 = piVar6[2];
        if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar2 = auStack_260._4_4_;
      if (((int *)auStack_260._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_260._4_4_ + 4), *(int *)(auStack_260._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_260._4_4_ + 8) * 4))(auStack_260._4_4_);
        iVar10 = *(int *)(uVar2 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar2 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar6 = piStack_27c;
      if ((piStack_27c != (int *)0x0) &&
         (iVar10 = piStack_27c[1], piStack_27c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(piStack_27c);
        iVar10 = piVar6[2];
        if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar2 = auStack_288._4_4_;
      if (((int *)auStack_288._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_288._4_4_ + 4), *(int *)(auStack_288._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_288._4_4_ + 8) * 4))(auStack_288._4_4_);
        iVar10 = *(int *)(uVar2 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar2 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar6 = uStack_290._4_4_;
      if ((uStack_290._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_290._4_4_[1], uStack_290._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_290._4_4_ + 8) * 4))(uStack_290._4_4_);
        iVar10 = piVar6[2];
        if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_e4;
      if ((piStack_e4 != (int *)0x0) &&
         (iVar10 = piStack_e4[1], piStack_e4[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
        iVar10 = piVar6[2];
        if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_ec;
      if ((piStack_ec != (int *)0x0) &&
         (iVar10 = piStack_ec[1], piStack_ec[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
        iVar10 = piVar6[2];
        if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_f4;
      if ((piStack_f4 != (int *)0x0) &&
         (iVar10 = piStack_f4[1], piStack_f4[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
        iVar10 = piVar6[2];
        if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar2 = auStack_110._4_4_;
      if (((int *)auStack_110._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_110._4_4_ + 4), *(int *)(auStack_110._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_110._4_4_ + 8) * 4))(auStack_110._4_4_);
        iVar10 = *(int *)(uVar2 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar2 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar6 = piStack_114;
      if ((piStack_114 != (int *)0x0) &&
         (iVar10 = piStack_114[1], piStack_114[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
        iVar10 = piVar6[2];
        if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar2 = auStack_120._4_4_;
      if (((int *)auStack_120._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_120._4_4_ + 4), *(int *)(auStack_120._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 8) * 4))(auStack_120._4_4_);
        iVar10 = *(int *)(uVar2 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar2 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar6 = piStack_18c;
      if ((piStack_18c != (int *)0x0) &&
         (iVar10 = piStack_18c[1], piStack_18c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
        iVar10 = piVar6[2];
        if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_194;
      if ((piStack_194 != (int *)0x0) &&
         (iVar10 = piStack_194[1], piStack_194[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
        iVar10 = piVar6[2];
        if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_19c;
      if ((piStack_19c != (int *)0x0) &&
         (iVar10 = piStack_19c[1], piStack_19c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
        iVar10 = piVar6[2];
        if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_1bc;
      if ((piStack_1bc != (int *)0x0) &&
         (iVar10 = piStack_1bc[1], piStack_1bc[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(piStack_1bc);
        iVar10 = piVar6[2];
        if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar2 = auStack_1c8._4_4_;
      if (((int *)auStack_1c8._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_1c8._4_4_ + 4), *(int *)(auStack_1c8._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c8._4_4_ + 8) * 4))(auStack_1c8._4_4_);
        iVar10 = *(int *)(uVar2 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar2 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar6 = piStack_1cc;
      if ((piStack_1cc != (int *)0x0) &&
         (iVar10 = piStack_1cc[1], piStack_1cc[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(piStack_1cc);
        iVar10 = piVar6[2];
        if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      if (cStack_17d < '\0') {
        unnamed_function_14769(auStack_188[0]);
      }
      if (uStack_174 < 0) {
        unnamed_function_14769(pppuStack_17c);
      }
      piVar6 = uStack_150._4_4_;
      if ((uStack_150._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_150._4_4_[1], uStack_150._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_150._4_4_ + 8) * 4))(uStack_150._4_4_);
        iVar10 = piVar6[2];
        if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_154;
      if ((piStack_154 != (int *)0x0) &&
         (iVar10 = piStack_154[1], piStack_154[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
        iVar10 = piVar6[2];
        if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar2 = auStack_160._4_4_;
      if (((int *)auStack_160._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_160._4_4_ + 4), *(int *)(auStack_160._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_160._4_4_ + 8) * 4))(auStack_160._4_4_);
        iVar10 = *(int *)(uVar2 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar2 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      if (cStack_13d < '\0') {
        unnamed_function_14769(auStack_148[0]);
      }
      if (uStack_134 < 0) {
        unnamed_function_14769(pppuStack_13c);
      }
      if ((int)uStack_60 < 0) {
        unnamed_function_14769((undefined8 *)uStack_68);
      }
      uVar5 = uVar5 + 1;
      if (uVar5 == 9) {
        uStack_248 = 0;
        uStack_244 = 0;
        uStack_240 = 0;
        auStack_230._0_8_ = param4;
        auStack_2d0 = auStack_50;
        uStack_2c0 = uStack_40;
        piStack_2bc = piStack_3c;
        if (piStack_3c != (int *)0x0) {
          piStack_3c[1] = piStack_3c[1] + 1;
        }
        uStack_2b8 = uStack_38;
        piStack_2b4 = piStack_34;
        if (piStack_34 != (int *)0x0) {
          piStack_34[1] = piStack_34[1] + 1;
        }
        uStack_2b0 = uStack_30;
        piStack_2ac = piStack_2c;
        if (piStack_2c != (int *)0x0) {
          piStack_2c[1] = piStack_2c[1] + 1;
        }
        uStack_2d4 = 1;
        uStack_128 = CONCAT31(uStack_128._1_3_,1);
        uStack_130 = CONCAT44(uStack_130._4_4_,0x14467c);
        _auStack_120 = ZEXT816(0);
        _auStack_110 = ZEXT816(0);
        puStack_2d8 = &uStack_130;
        uStack_358 = CONCAT44(1,puStack_2d8);
        dStack_238 = param3;
        unnamed_function_5756(&pppuStack_1e8,&uStack_358);
        uStack_360 = CONCAT44(piStack_2ac,uStack_2b0);
        auStack_370._4_4_ = piStack_2bc;
        auStack_370._0_4_ = uStack_2c0;
        auStack_370._8_4_ = uStack_2b8;
        auStack_370._12_4_ = piStack_2b4;
        auStack_380 = auStack_2d0;
        unnamed_function_11735(param1,param2,&uStack_248,auStack_380,&pppuStack_1e8);
        uVar2 = auStack_1c8._4_4_;
        if (((int *)auStack_1c8._4_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_1c8._4_4_ + 4), *(int *)(auStack_1c8._4_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c8._4_4_ + 8) * 4))(auStack_1c8._4_4_);
          iVar10 = *(int *)(uVar2 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar2 + 8) = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        piVar6 = piStack_1cc;
        if ((piStack_1cc != (int *)0x0) &&
           (iVar10 = piStack_1cc[1], piStack_1cc[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(piStack_1cc);
          iVar10 = piVar6[2];
          if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        uVar2 = auStack_1d8._4_4_;
        if (((int *)auStack_1d8._4_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_1d8._4_4_ + 4), *(int *)(auStack_1d8._4_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d8._4_4_ + 8) * 4))(auStack_1d8._4_4_);
          iVar10 = *(int *)(uVar2 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar2 + 8) = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        piVar6 = piStack_104;
        if ((piStack_104 != (int *)0x0) &&
           (iVar10 = piStack_104[1], piStack_104[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
          iVar10 = piVar6[2];
          if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        uVar2 = auStack_110._4_4_;
        if (((int *)auStack_110._4_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_110._4_4_ + 4), *(int *)(auStack_110._4_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_110._4_4_ + 8) * 4))(auStack_110._4_4_);
          iVar10 = *(int *)(uVar2 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar2 + 8) = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        piVar6 = piStack_114;
        if ((piStack_114 != (int *)0x0) &&
           (iVar10 = piStack_114[1], piStack_114[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
          iVar10 = piVar6[2];
          if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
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
        if ((piStack_34 != (int *)0x0) &&
           (iVar10 = piStack_34[1], piStack_34[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
          iVar10 = piStack_34[2];
          if ((iVar10 == 0) || (piStack_34[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
          }
        }
        if ((piStack_3c != (int *)0x0) &&
           (iVar10 = piStack_3c[1], piStack_3c[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar10 = piStack_3c[2];
          if ((iVar10 == 0) || (piStack_3c[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
          }
        }
        if ((piStack_4 != (int *)0x0) &&
           (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar10 = piStack_4[2];
          if ((iVar10 == 0) || (piStack_4[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
          }
        }
        if ((piStack_c != (int *)0x0) &&
           (iVar10 = piStack_c[1], piStack_c[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
          iVar10 = piStack_c[2];
          if ((iVar10 == 0) || (piStack_c[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
          }
        }
        if ((piStack_14 != (int *)0x0) &&
           (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar10 = piStack_14[2];
          if ((iVar10 == 0) || (piStack_14[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
          }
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



/* F12091   WASM index 12091  Address 0x80d93c7e */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_12091(undefined4 *param1)

{
  bool bVar1;
  undefined4 ****param8;
  undefined2 uVar2;
  int *piVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  int param2;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 *puStack_11c;
  undefined4 uStack_118;
  undefined8 ***pppuStack_114;
  undefined4 uStack_110;
  undefined4 ***pppuStack_10c;
  uint uStack_108;
  char cStack_101;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined8 uStack_f0;
  uint uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  uint uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined8 *puStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined8 uStack_68;
  undefined8 **ppuStack_60;
  undefined8 *puStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined8 uStack_38;
  undefined8 ***pppuStack_30;
  undefined4 uStack_2c;
  undefined8 *apuStack_28 [5];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  param2 = 0;
  uStack_8c = 2;
  puStack_90 = &uStack_e0;
  uVar8 = *param1;
  uStack_128 = CONCAT44(2,puStack_90);
  uStack_cc = (int *)0x0;
  uStack_d8 = 0;
  uStack_d4 = 0x3fe00000;
  uStack_e0 = CONCAT71(uStack_e0._1_7_,2);
  uStack_c8 = 0;
  piStack_c4 = (int *)0x0;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  uStack_a8 = 0;
  uStack_b0 = 0x3fe0000000000000;
  uStack_b8 = 2;
  _auStack_a0 = ZEXT816(0);
  unnamed_function_5755(auStack_88,&uStack_128);
  uStack_38 = uStack_68;
  uStack_2c = 1;
  ppuStack_60 = (undefined8 **)0x13a330;
  auStack_58 = auStack_88;
  _auStack_48 = _auStack_78;
  uStack_68 = 0;
  pppuStack_30 = &ppuStack_60;
  uStack_130 = CONCAT44(1,pppuStack_30);
  _auStack_78 = ZEXT816(0);
  unnamed_function_5756(apuStack_28,&uStack_130);
  unnamed_function_12909(uVar8,param1 + 1,apuStack_28);
  piVar9 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar16 = piStack_4[1], piStack_4[1] = iVar16 + -1, iVar16 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar16 = piVar9[2];
    if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar16 = piStack_c[1], piStack_c[1] = iVar16 + -1, iVar16 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar16 = piVar9[2];
    if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar16 = piStack_14[1], piStack_14[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar16 = piVar9[2];
    if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar16 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
    iVar16 = piVar9[2];
    if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_3c;
  if ((piStack_3c != (int *)0x0) &&
     (iVar16 = piStack_3c[1], piStack_3c[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar16 = piVar9[2];
    if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar8 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar16 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar16 + -1,
     iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar16 = *(int *)(uVar8 + 8);
    if ((iVar16 == 0) || (*(int *)(uVar8 + 8) = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar9 = uStack_68._4_4_;
  if ((uStack_68._4_4_ != (int *)0x0) &&
     (iVar16 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
    iVar16 = piVar9[2];
    if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_6c;
  if ((piStack_6c != (int *)0x0) &&
     (iVar16 = piStack_6c[1], piStack_6c[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar16 = piVar9[2];
    if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar8 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar16 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar16 + -1,
     iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar16 = *(int *)(uVar8 + 8);
    if ((iVar16 == 0) || (*(int *)(uVar8 + 8) = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar9 = piStack_94;
  if ((piStack_94 != (int *)0x0) &&
     (iVar16 = piStack_94[1], piStack_94[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar16 = piVar9[2];
    if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar8 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar16 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar16 + -1,
     iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
    iVar16 = *(int *)(uVar8 + 8);
    if ((iVar16 == 0) || (*(int *)(uVar8 + 8) = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar9 = uStack_a8._4_4_;
  if ((uStack_a8._4_4_ != (int *)0x0) &&
     (iVar16 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
    iVar16 = piVar9[2];
    if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_bc;
  if ((piStack_bc != (int *)0x0) &&
     (iVar16 = piStack_bc[1], piStack_bc[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar16 = piVar9[2];
    if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) &&
     (iVar16 = piStack_c4[1], piStack_c4[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
    iVar16 = piVar9[2];
    if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = uStack_cc;
  if ((uStack_cc != (int *)0x0) && (iVar16 = uStack_cc[1], uStack_cc[1] = iVar16 + -1, iVar16 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*uStack_cc + 8) * 4))(uStack_cc);
    iVar16 = piVar9[2];
    if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = param1 + 0x48;
  do {
    iVar13 = (int)*(char *)((int)param1 + 0xf);
    iVar16 = param1[2];
    if (-1 < iVar13) {
      iVar16 = iVar13;
    }
    uVar10 = iVar16 + 2;
    if (0x7fffffee < uVar10) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar8 = *param1;
    puVar14 = (undefined4 *)param1[1];
    if (uVar10 < 0xb) {
      uStack_f8 = CONCAT13((char)uVar10,(undefined3)uStack_f8);
      puVar7 = &uStack_100;
    }
    else {
      puVar7 = (undefined8 *)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
      uStack_f8 = (uVar10 & 0x7ffffff0) + 0x80000010;
      uStack_100 = CONCAT44(uVar10,puVar7);
    }
    if (iVar16 != 0) {
      if (-1 < iVar13) {
        puVar14 = param1 + 1;
      }
      memory_copy(0,0,iVar16,puVar14,puVar7);
    }
    *(undefined1 *)((undefined2 *)((int)puVar7 + iVar16) + 1) = 0;
    *(undefined2 *)((int)puVar7 + iVar16) = 0x632e;
    export::_ZNSt3__29to_stringEi(&pppuStack_10c,param2);
    uVar10 = uStack_108;
    param8 = (undefined4 ****)pppuStack_10c;
    if (-1 < cStack_101) {
      uVar10 = (int)cStack_101;
      param8 = &pppuStack_10c;
    }
    iVar16 = (uStack_f8 & 0x7fffffff) - 1;
    bVar1 = -1 < uStack_f8._3_1_;
    if (bVar1) {
      iVar16 = 10;
    }
    iVar13 = uStack_100._4_4_;
    if (bVar1) {
      iVar13 = (int)uStack_f8._3_1_;
    }
    if ((uint)(iVar16 - iVar13) < uVar10) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_100,iVar16,(uVar10 + iVar13) - iVar16,iVar13,iVar13,0,uVar10,param8);
    }
    else if (uVar10 != 0) {
      puVar7 = (undefined8 *)uStack_100;
      if (bVar1) {
        puVar7 = &uStack_100;
      }
      if (uVar10 != 0) {
        memory_copy(0,0,uVar10,param8,iVar13 + (int)puVar7);
      }
      iVar13 = uVar10 + iVar13;
      if ((int)uStack_f8 < 0) {
        uStack_100 = CONCAT44(iVar13,(undefined8 *)uStack_100);
      }
      else {
        uStack_f8 = CONCAT13((char)iVar13,(undefined3)uStack_f8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar13 + (int)puVar7) = 0;
    }
    uStack_e8 = uStack_f8;
    uStack_f0 = uStack_100;
    uStack_100 = 0;
    uStack_f8 = 0;
    uStack_c8 = 0;
    piStack_c4 = (int *)0x0;
    uStack_c0 = 0;
    piStack_bc = (int *)0x0;
    uStack_cc = (int *)0x0;
    uStack_a8 = 0;
    _auStack_a0 = ZEXT816(0);
    uStack_d8 = 0;
    uStack_d4 = 0x3fe00000;
    uStack_e0 = CONCAT71(uStack_e0._1_7_,2);
    uStack_b0 = 0x3fe0000000000000;
    uStack_b8 = 2;
    uStack_118 = 2;
    puStack_11c = &uStack_e0;
    uStack_138 = CONCAT44(2,puStack_11c);
    unnamed_function_5755(auStack_88,&uStack_138);
    uStack_38 = uStack_68;
    auStack_58 = auStack_88;
    uStack_110 = 1;
    ppuStack_60 = (undefined8 **)0x13a330;
    _auStack_48 = _auStack_78;
    uStack_68 = 0;
    pppuStack_114 = &ppuStack_60;
    uStack_140 = CONCAT44(1,pppuStack_114);
    _auStack_78 = ZEXT816(0);
    unnamed_function_5756(apuStack_28,&uStack_140);
    unnamed_function_12909(uVar8,&uStack_f0,apuStack_28);
    piVar3 = piStack_4;
    if ((piStack_4 != (int *)0x0) &&
       (iVar16 = piStack_4[1], piStack_4[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar16 = piVar3[2];
      if ((iVar16 == 0) || (piVar3[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar16 = piStack_c[1], piStack_c[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar16 = piVar3[2];
      if ((iVar16 == 0) || (piVar3[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar16 = piStack_14[1], piStack_14[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar16 = piVar3[2];
      if ((iVar16 == 0) || (piVar3[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = uStack_38._4_4_;
    if ((uStack_38._4_4_ != (int *)0x0) &&
       (iVar16 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
      iVar16 = piVar3[2];
      if ((iVar16 == 0) || (piVar3[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar16 = piStack_3c[1], piStack_3c[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar16 = piVar3[2];
      if ((iVar16 == 0) || (piVar3[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar8 = auStack_48._4_4_;
    if (((int *)auStack_48._4_4_ != (int *)0x0) &&
       (iVar16 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar16 + -1,
       iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
      iVar16 = *(int *)(uVar8 + 8);
      if ((iVar16 == 0) || (*(int *)(uVar8 + 8) = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    piVar3 = uStack_68._4_4_;
    if ((uStack_68._4_4_ != (int *)0x0) &&
       (iVar16 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
      iVar16 = piVar3[2];
      if ((iVar16 == 0) || (piVar3[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar16 = piStack_6c[1], piStack_6c[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar16 = piVar3[2];
      if ((iVar16 == 0) || (piVar3[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar8 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar16 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar16 + -1,
       iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
      iVar16 = *(int *)(uVar8 + 8);
      if ((iVar16 == 0) || (*(int *)(uVar8 + 8) = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    piVar3 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar16 = piStack_94[1], piStack_94[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
      iVar16 = piVar3[2];
      if ((iVar16 == 0) || (piVar3[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar8 = auStack_a0._4_4_;
    if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
       (iVar16 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar16 + -1,
       iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
      iVar16 = *(int *)(uVar8 + 8);
      if ((iVar16 == 0) || (*(int *)(uVar8 + 8) = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    piVar3 = uStack_a8._4_4_;
    if ((uStack_a8._4_4_ != (int *)0x0) &&
       (iVar16 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
      iVar16 = piVar3[2];
      if ((iVar16 == 0) || (piVar3[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar16 = piStack_bc[1], piStack_bc[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar16 = piVar3[2];
      if ((iVar16 == 0) || (piVar3[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar16 = piStack_c4[1], piStack_c4[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
      iVar16 = piVar3[2];
      if ((iVar16 == 0) || (piVar3[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = uStack_cc;
    if ((uStack_cc != (int *)0x0) &&
       (iVar16 = uStack_cc[1], uStack_cc[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_cc + 8) * 4))(uStack_cc);
      iVar16 = piVar3[2];
      if ((iVar16 == 0) || (piVar3[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    if ((int)uStack_e8 < 0) {
      unnamed_function_14769((undefined4)uStack_f0);
    }
    if (cStack_101 < '\0') {
      unnamed_function_14769(pppuStack_10c);
    }
    if ((int)uStack_f8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_100);
    }
    uVar8 = uStack_d4._4_4_;
    uVar2 = uStack_d4._2_2_;
    uStack_e0 = CONCAT62(uStack_e0._2_6_,0x30);
    uStack_d8 = CONCAT13(1,(undefined3)uStack_d8);
    uStack_cc = (int *)CONCAT13(1,(undefined3)uStack_cc);
    uStack_c8 = uStack_c8 & 0xffffff00;
    uStack_d4 = CONCAT62(uStack_d4._2_6_,0x30);
    apuStack_28[0] = (undefined8 *)(param1[0x48] + param1[0x49] * 0x1c);
    auStack_58._0_4_ = piVar9;
    puStack_5c = &uStack_e0;
    ppuStack_60 = apuStack_28;
    if (param1[0x49] == param1[0x4a]) {
      iVar16 = param1[0x49];
      uVar10 = iVar16 + 1;
      if (0x9249249 < uVar10) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar15 = param1[0x4a] << 1;
      if (uVar15 <= uVar10) {
        uVar15 = uVar10;
      }
      uVar10 = 0x9249249;
      if ((uint)param1[0x4a] < 0x4924924) {
        uVar10 = uVar15;
      }
      if (uVar10 == 0) {
        iVar13 = 0;
      }
      else {
        if (0x9249249 < uVar10) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        iVar13 = export::_Znwm(uVar10 * 0x1c);
      }
      puVar11 = (undefined8 *)(iVar13 + iVar16 * 0x1c);
      *(int *)(puVar11 + 1) = uStack_d8;
      *puVar11 = uStack_e0;
      uStack_e0 = 0;
      uStack_d8 = 0;
      *(int **)((int)puVar11 + 0x14) = uStack_cc;
      *(undefined8 *)((int)puVar11 + 0xc) = uStack_d4;
      uStack_cc = (int *)0x0;
      uStack_d4 = 0;
      *(undefined1 *)(puVar11 + 3) = (undefined1)uStack_c8;
      iVar16 = param1[0x49];
      puVar12 = (undefined8 *)((int)puVar11 + iVar16 * -0x1c);
      puVar7 = (undefined8 *)*piVar9;
      if (iVar16 != 0) {
        iVar13 = iVar16 * 0x1c;
        puVar4 = puVar12;
        puVar6 = puVar7;
        if (((iVar13 - 0x1cU) / 0x1c & 1) == 0) {
          *(undefined4 *)(puVar12 + 1) = *(undefined4 *)(puVar7 + 1);
          *puVar12 = *puVar7;
          *puVar7 = 0;
          *(undefined4 *)(puVar7 + 1) = 0;
          *(undefined4 *)((int)puVar12 + 0x14) = *(undefined4 *)((int)puVar7 + 0x14);
          *(undefined8 *)((int)puVar12 + 0xc) = *(undefined8 *)((int)puVar7 + 0xc);
          *(undefined8 *)((int)puVar7 + 0xc) = 0;
          *(undefined4 *)((int)puVar7 + 0x14) = 0;
          *(undefined1 *)(puVar12 + 3) = *(undefined1 *)(puVar7 + 3);
          puVar4 = (undefined8 *)((int)puVar12 + 0x1c);
          puVar6 = (undefined8 *)((int)puVar7 + 0x1c);
        }
        if (0x1b < iVar13 - 0x1cU) {
          do {
            *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar6 + 1);
            *puVar4 = *puVar6;
            *puVar6 = 0;
            *(undefined4 *)(puVar6 + 1) = 0;
            *(undefined4 *)((int)puVar4 + 0x14) = *(undefined4 *)((int)puVar6 + 0x14);
            *(undefined8 *)((int)puVar4 + 0xc) = *(undefined8 *)((int)puVar6 + 0xc);
            *(undefined4 *)((int)puVar6 + 0x14) = 0;
            *(undefined8 *)((int)puVar6 + 0xc) = 0;
            *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(puVar6 + 3);
            *(undefined4 *)((int)puVar4 + 0x24) = *(undefined4 *)((int)puVar6 + 0x24);
            *(undefined8 *)((int)puVar4 + 0x1c) = *(undefined8 *)((int)puVar6 + 0x1c);
            *(undefined8 *)((int)puVar6 + 0x1c) = 0;
            *(undefined4 *)((int)puVar6 + 0x24) = 0;
            *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(puVar6 + 6);
            puVar4[5] = puVar6[5];
            puVar6[5] = 0;
            *(undefined4 *)(puVar6 + 6) = 0;
            *(undefined1 *)((int)puVar4 + 0x34) = *(undefined1 *)((int)puVar6 + 0x34);
            puVar4 = puVar4 + 7;
            puVar6 = puVar6 + 7;
          } while (puVar6 != (undefined8 *)((int)puVar7 + iVar13));
        }
        iVar5 = 0;
        do {
          puVar14 = (undefined4 *)(iVar5 + (int)puVar7);
          if (*(char *)((int)puVar14 + 0x17) < '\0') {
            unnamed_function_14769(puVar14[3]);
          }
          if (*(char *)((int)puVar14 + 0xb) < '\0') {
            unnamed_function_14769(*puVar14);
          }
          iVar5 = iVar5 + 0x1c;
        } while (iVar13 != iVar5);
        puVar7 = (undefined8 *)*piVar9;
      }
      *piVar9 = (int)puVar12;
      param1[0x4a] = uVar10;
      param1[0x49] = (iVar16 * 0x1c + 0x1c) / 0x1c;
      if (puVar7 != (undefined8 *)0x0) {
        unnamed_function_14769(puVar7);
      }
      *ppuStack_60 = (undefined8 *)((int)puVar11 + 0x1c);
    }
    else {
      *(int *)(apuStack_28[0] + 1) = uStack_d8;
      *apuStack_28[0] = uStack_e0;
      uStack_e0 = 0;
      uStack_d8 = 0;
      *(int **)((int)apuStack_28[0] + 0x14) = uStack_cc;
      *(ulonglong *)((int)apuStack_28[0] + 0xc) = CONCAT44(uVar8,CONCAT22(uVar2,0x30));
      uStack_d4 = 0;
      uStack_cc = (int *)0x0;
      *(undefined1 *)(apuStack_28[0] + 3) = 0;
      apuStack_28[0] = (undefined8 *)((int)apuStack_28[0] + 0x1c);
    }
    param1[0x49] = ((int)apuStack_28[0] - param1[0x48]) / 0x1c;
    if ((int)uStack_cc < 0) {
      unnamed_function_14769((int)uStack_d4);
    }
    if (uStack_d8 < 0) {
      unnamed_function_14769((undefined4)uStack_e0);
    }
    param2 = param2 + 1;
  } while (param2 != 9);
  return;
}



/* F12092   WASM index 12092  Address 0x80d94f35 */

void unnamed_function_12092(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puStack_20;
  longlong lStack_1c;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iVar3 = *param2;
  if (iRam001f541c == 0) {
    *(undefined4 *)(iVar3 + 0x6c) = 0;
    unnamed_function_12117(iVar3);
  }
  else {
    iVar9 = *(int *)(iRam001f541c + 0x264);
    *(int *)(iVar3 + 0x6c) = iVar9;
    unnamed_function_12117(iVar3);
    if (iVar9 != 0) {
      iVar4 = *(int *)(iVar3 + 100);
      piVar5 = *(int **)(iVar3 + 0x68);
      if (piVar5 != (int *)0x0) {
        piVar5[2] = piVar5[2] + 2;
      }
      puStack_20 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_20 + 0xf) = 0;
      *puStack_20 = CONCAT17(uRam0012ef7d,uRam0012ef76);
      *(ulonglong *)((int)puStack_20 + 7) = CONCAT71(uRam0012ef7e,uRam0012ef7d);
      lStack_1c = -0x7fffffeffffffff1;
      ppuStack_10 = &puStack_20;
      iStack_4 = iVar9 + 0x11c;
      unnamed_function_6992(aiStack_c,&iStack_4,&puStack_20,&ppuStack_10);
      iVar1 = aiStack_c[0];
      piVar2 = (int *)export::_Znwm(0xc);
      piVar2[2] = (int)piVar5;
      piVar2[1] = iVar4;
      *piVar2 = iVar3;
      *(undefined4 *)(iVar1 + 0x1c) = 0x318e;
      uVar6 = *(undefined4 *)(iVar1 + 0x14);
      *(int **)(iVar1 + 0x14) = piVar2;
      iVar7 = *(int *)(iVar1 + 0x20);
      *(undefined4 *)(iVar1 + 0x20) = 0x1d0f8c;
      uVar8 = *(uint *)(iVar7 + 4);
      if (uVar8 != 0) {
        (**(code **)((ulonglong)uVar8 * 4))(uVar6);
      }
      if (lStack_1c < 0) {
        unnamed_function_14769(puStack_20);
      }
      if (piVar5 != (int *)0x0) {
        piVar5[2] = piVar5[2] + 1;
      }
      puStack_20 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_20 + 0xd) = 0;
      *puStack_20 = CONCAT35(uRam00146ffd,uRam00146ff8);
      *(ulonglong *)((int)puStack_20 + 5) = CONCAT53(uRam00147000,uRam00146ffd);
      lStack_1c = -0x7fffffeffffffff3;
      ppuStack_10 = &puStack_20;
      iStack_4 = iVar9 + 0x11c;
      unnamed_function_6992(aiStack_c,&iStack_4,&puStack_20,&ppuStack_10);
      piVar2 = (int *)export::_Znwm(0xc);
      piVar2[2] = (int)piVar5;
      piVar2[1] = iVar4;
      *piVar2 = iVar3;
      *(undefined4 *)(aiStack_c[0] + 0x1c) = 0x318f;
      uVar6 = *(undefined4 *)(aiStack_c[0] + 0x14);
      *(int **)(aiStack_c[0] + 0x14) = piVar2;
      iVar3 = *(int *)(aiStack_c[0] + 0x20);
      *(undefined4 *)(aiStack_c[0] + 0x20) = 0x1d0f9c;
      uVar8 = *(uint *)(iVar3 + 4);
      if (uVar8 != 0) {
        (**(code **)((ulonglong)uVar8 * 4))(uVar6);
      }
      if (lStack_1c < 0) {
        unnamed_function_14769(puStack_20);
      }
      if ((piVar5 != (int *)0x0) &&
         ((iVar3 = piVar5[2], iVar3 == 0 || (piVar5[2] = iVar3 + -1, iVar3 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12093   WASM index 12093  Address 0x80d951bd */

void unnamed_function_12093(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_12117(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12094   WASM index 12094  Address 0x80d951ff */

void unnamed_function_12094(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_12120(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12095   WASM index 12095  Address 0x80d95241 */

void unnamed_function_12095(undefined1 *param1,int *param2,undefined4 param3)

{
  uint uVar1;
  
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar1 = 0x3ff00000;
  if (*(int *)(*param2 + 0x104) == 0) {
    uVar1 = 0;
  }
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar1 << 0x20;
  return;
}



/* F12096   WASM index 12096  Address 0x80d9528c */

/* WARNING: Removing unreachable block (ram,0x80d95934) */
/* WARNING: Removing unreachable block (ram,0x80d95706) */
/* WARNING: Removing unreachable block (ram,0x80d95b7a) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_12096(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined8 *puVar13;
  longlong lVar14;
  double param1_00;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  undefined1 *puVar20;
  char *pcVar21;
  int *piVar22;
  undefined1 (*pauVar23) [16];
  undefined1 (*pauVar24) [16];
  char *pcVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  uint uVar28;
  undefined1 (*pauVar29) [16];
  undefined1 auVar30 [16];
  uint uVar31;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  int iStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  uint uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined8 *puStack_28;
  undefined4 *puStack_24;
  int *piStack_20;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uVar17 = 0;
  puVar6 = (undefined8 *)0x0;
  iVar15 = *param2;
  uVar8 = unnamed_function_7012(param3,0);
  iVar9 = unnamed_function_5749(uVar8);
  if (iVar9 == 0) {
    param1_00 = unnamed_function_5753(uVar8);
  }
  else {
    lVar14 = unnamed_function_5751(uVar8);
    param1_00 = (double)lVar14;
  }
  iVar9 = unnamed_function_5280(param1_00);
  uVar8 = (undefined4)((ulonglong)param1_00 >> 0x20);
  uVar10 = unnamed_function_7012(param3,1);
  iVar11 = unnamed_function_5754(uVar10);
  uVar10 = unnamed_function_7012(param3,2);
  iVar12 = unnamed_function_5754(uVar10);
  if (iVar12 == 0) {
    uStack_e0 = 0;
    uStack_e8 = 0;
  }
  else {
    uVar10 = unnamed_function_7012(param3,2);
    unnamed_function_5761(&uStack_e8,uVar10);
  }
  uStack_d0 = 0x4008000000000000;
  uStack_d8 = 1;
  if (iVar11 == 0) {
    uStack_d8 = 0xffffffff;
  }
  uStack_40 = 0;
  uStack_48 = (double)iVar9;
  uStack_50 = CONCAT71(uStack_50._1_7_,2);
  _auStack_38 = ZEXT816(0);
  unnamed_function_5011(&puStack_28,&uStack_50);
  piVar22 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar9 = piStack_2c[1], piStack_2c[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar7 = CONCAT44(uVar8,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar7);
    uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar9 = piVar22[2];
    if ((iVar9 == 0) || (piVar22[2] = iVar9 + -1, iVar9 == 0)) {
      uVar7 = CONCAT44(uVar8,piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar7);
      uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  uVar10 = auStack_38._4_4_;
  if (((int *)auStack_38._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    uVar7 = CONCAT44(uVar8,auStack_38._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(uVar7);
    uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar9 = *(int *)(uVar10 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar10 + 8) = iVar9 + -1, iVar9 == 0)) {
      uVar7 = CONCAT44(uVar8,uVar10);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar7);
      uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  piVar22 = uStack_40._4_4_;
  if ((uStack_40._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    uVar7 = CONCAT44(uVar8,uStack_40._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uVar7);
    uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar9 = piVar22[2];
    if ((iVar9 == 0) || (piVar22[2] = iVar9 + -1, iVar9 == 0)) {
      uVar7 = CONCAT44(uVar8,piVar22);
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar7);
      uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  iVar9 = unnamed_function_5754(&puStack_28);
  if (iVar9 == 0) {
    uStack_58 = 0;
    uStack_60 = 0;
    uVar31 = 0;
  }
  else {
    uStack_64 = 4;
    uStack_68 = 0x1439bf;
    uStack_f0 = 0x4001439bf;
    uVar10 = unnamed_function_7014(&puStack_28,&uStack_f0);
    unnamed_function_5016(&uStack_50,uVar10);
    unnamed_function_5761(&uStack_60,&uStack_50);
    piVar22 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar9 = piStack_2c[1], piStack_2c[1] = iVar9 + -1, iVar9 == 0)) {
      uVar7 = CONCAT44(uVar8,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar7);
      uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar9 = piVar22[2];
      if ((iVar9 == 0) || (piVar22[2] = iVar9 + -1, iVar9 == 0)) {
        uVar7 = CONCAT44(uVar8,piVar22);
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar7);
        uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    uVar10 = auStack_38._4_4_;
    if (((int *)auStack_38._4_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      uVar7 = CONCAT44(uVar8,auStack_38._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(uVar7);
      uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar9 = *(int *)(uVar10 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar10 + 8) = iVar9 + -1, iVar9 == 0)) {
        uVar7 = CONCAT44(uVar8,uVar10);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar7);
        uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    piVar22 = uStack_40._4_4_;
    if ((uStack_40._4_4_ != (int *)0x0) &&
       (iVar9 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
      uVar7 = CONCAT44(uVar8,uStack_40._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uVar7);
      uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iVar9 = piVar22[2];
      if ((iVar9 == 0) || (piVar22[2] = iVar9 + -1, iVar9 == 0)) {
        uVar7 = CONCAT44(uVar8,piVar22);
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar7);
        uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    uVar31 = uStack_58 >> 0x18;
    uVar17 = uStack_60._4_4_;
    puVar6 = (undefined8 *)uStack_60;
  }
  if (-1 < (char)uVar31) {
    uVar17 = uVar31;
  }
  uVar16 = uVar17 + 4;
  if (0x7fffffee < uVar16) {
code_r0x80d96374:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar16 < 0xb) {
    uStack_b0 = CONCAT13((char)uVar16,(undefined3)uStack_b0);
    puVar13 = &uStack_b8;
  }
  else {
    puVar13 = (undefined8 *)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
    uStack_b0 = (uVar16 & 0x7ffffff0) + 0x80000010;
    uStack_b8 = CONCAT44(uVar16,puVar13);
  }
  *(undefined4 *)puVar13 = 0x20656874;
  if (uVar17 != 0) {
    if (-1 < (char)uVar31) {
      puVar6 = &uStack_60;
    }
    memory_copy(0,0,uVar17,puVar6,(undefined4 *)((int)puVar13 + 4));
  }
  *(undefined1 *)((int)puVar13 + 4 + uVar17) = 0;
  uVar17 = (uStack_b0 & 0x7fffffff) - 1;
  uVar31 = (uint)uStack_b0._3_1_;
  if (-1 < (int)uVar31) {
    uVar17 = 10;
  }
  uVar16 = uStack_b8._4_4_;
  if (-1 < (int)uVar31) {
    uVar16 = uVar31;
  }
  if (uVar17 == uVar16) {
    if (0x7fffffed < (int)uVar17) goto code_r0x80d96374;
    uVar28 = uVar17 + 1;
    uVar16 = uVar28;
    if (uVar28 <= uVar17 << 1) {
      uVar16 = uVar17 << 1;
    }
    uVar18 = 0x7ffffff0;
    if (uVar17 < 0x3fffffe8) {
      uVar18 = (uVar16 & 0x7ffffff0) + 0x10;
    }
    iVar9 = export::_Znwm(uVar18);
    if (uVar17 != 0) {
      puVar6 = (undefined8 *)uStack_b8;
      if (-1 < (int)uVar31) {
        puVar6 = &uStack_b8;
      }
      memory_copy(0,0,uVar17,puVar6,iVar9);
    }
    *(undefined1 *)(iVar9 + uVar28) = 0;
    *(undefined1 *)(uVar17 + iVar9) = 0x20;
    if ((int)uVar31 < 0) {
      unnamed_function_14769((undefined8 *)uStack_b8);
    }
    uStack_b8 = CONCAT44(uVar28,iVar9);
    uStack_b0 = uVar18 | 0x80000000;
  }
  else {
    puVar6 = (undefined8 *)uStack_b8;
    if (-1 < (int)uVar31) {
      puVar6 = &uStack_b8;
    }
    *(undefined1 *)((int)puVar6 + uVar16) = 0x20;
    iVar9 = uVar16 + 1;
    if ((int)uStack_b0 < 0) {
      uStack_b8 = CONCAT44(iVar9,(undefined8 *)uStack_b8);
    }
    else {
      uStack_b0 = CONCAT13((char)iVar9,(undefined3)uStack_b0) & 0x7fffffff;
    }
    *(undefined1 *)(iVar9 + (int)puVar6) = 0;
  }
  uVar17 = uStack_b0;
  uVar7 = uStack_b8;
  uVar10 = 0x1476e4;
  if (iVar11 == 0) {
    uVar10 = 0x141293;
  }
  uStack_a0 = uStack_b0;
  uStack_a8 = uStack_b8;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uVar31 = 3;
  if (iVar11 == 0) {
    uVar31 = 0xc;
  }
  iVar9 = (uVar17 & 0x7fffffff) - 1;
  uStack_a0._3_1_ = (char)(uVar17 >> 0x18);
  bVar1 = -1 < uStack_a0._3_1_;
  if (bVar1) {
    iVar9 = 10;
  }
  uStack_a8._4_4_ = (int)((ulonglong)uVar7 >> 0x20);
  iVar12 = uStack_a8._4_4_;
  if (bVar1) {
    iVar12 = (int)uStack_a0._3_1_;
  }
  uStack_a8 = uVar7;
  uStack_a0 = uVar17;
  if ((uint)(iVar9 - iVar12) < uVar31) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_a8,iVar9,(uVar31 + iVar12) - iVar9,iVar12,iVar12,0,uVar31,uVar10);
  }
  else {
    uStack_a8._0_4_ = (undefined8 *)uVar7;
    puVar6 = (undefined8 *)uStack_a8;
    if (bVar1) {
      puVar6 = &uStack_a8;
    }
    if (uVar31 != 0) {
      memory_copy(0,0,uVar31,uVar10,iVar12 + (int)puVar6);
    }
    iVar12 = uVar31 + iVar12;
    if ((int)uVar17 < 0) {
      uStack_a8 = CONCAT44(iVar12,(undefined8 *)uStack_a8);
    }
    else {
      uStack_a0._0_3_ = (undefined3)uVar17;
      uStack_a0 = CONCAT13((char)iVar12,(undefined3)uStack_a0) & 0x7fffffff;
    }
    *(undefined1 *)(iVar12 + (int)puVar6) = 0;
  }
  uVar17 = uStack_a0;
  uVar7 = uStack_a8;
  uStack_90 = uStack_a0;
  uStack_98 = uStack_a8;
  uStack_a8 = 0;
  uStack_a0 = 0;
  uVar31 = (uVar17 & 0x7fffffff) - 1;
  uStack_90._3_1_ = (char)(uVar17 >> 0x18);
  iVar9 = (int)uStack_90._3_1_;
  bVar1 = -1 < iVar9;
  if (bVar1) {
    uVar31 = 10;
  }
  uStack_98._4_4_ = (int)((ulonglong)uVar7 >> 0x20);
  iVar12 = uStack_98._4_4_;
  if (bVar1) {
    iVar12 = iVar9;
  }
  uStack_98 = uVar7;
  uStack_90 = uVar17;
  if (uVar31 - iVar12 < 2) {
    uVar17 = iVar12 + 2;
    if (0x7fffffee < uVar17) goto code_r0x80d96374;
    uVar16 = uVar17;
    if (uVar17 <= uVar31 << 1) {
      uVar16 = uVar31 << 1;
    }
    uVar28 = 0x7ffffff0;
    if (uVar31 < 0x3fffffe8) {
      uVar28 = (uVar16 & 0x7ffffff0) + 0x10;
    }
    iVar19 = export::_Znwm(uVar28);
    if (iVar12 != 0) {
      puVar6 = (undefined8 *)uStack_98;
      if (-1 < iVar9) {
        puVar6 = &uStack_98;
      }
      memory_copy(0,0,iVar12,puVar6,iVar19);
    }
    *(undefined1 *)(uVar17 + iVar19) = 0;
    *(undefined2 *)(iVar12 + iVar19) = 0x203a;
    if (iVar9 < 0) {
      unnamed_function_14769((undefined8 *)uStack_98);
    }
    uStack_98 = CONCAT44(uVar17,iVar19);
    uStack_90 = uVar28 | 0x80000000;
  }
  else {
    uStack_98._0_4_ = (undefined8 *)uVar7;
    puVar6 = (undefined8 *)uStack_98;
    if (bVar1) {
      puVar6 = &uStack_98;
    }
    *(undefined2 *)((int)puVar6 + iVar12) = 0x203a;
    iVar12 = iVar12 + 2;
    if ((int)uStack_90 < 0) {
      uStack_98 = CONCAT44(iVar12,(undefined8 *)uStack_98);
    }
    else {
      uStack_90 = CONCAT13((char)iVar12,(undefined3)uStack_90) & 0x7fffffff;
    }
    *(undefined1 *)(iVar12 + (int)puVar6) = 0;
  }
  uStack_80 = uStack_90;
  uVar17 = uStack_80;
  uStack_88 = uStack_98;
  uVar7 = uStack_88;
  uVar31 = (uint)uStack_e0._3_1_;
  puVar6 = (undefined8 *)uStack_e8;
  if (-1 < (int)uVar31) {
    puVar6 = &uStack_e8;
  }
  uVar16 = uStack_e8._4_4_;
  if (-1 < (int)uVar31) {
    uVar16 = uVar31;
  }
  iVar9 = (uStack_90 & 0x7fffffff) - 1;
  uStack_80._3_1_ = (char)(uStack_90 >> 0x18);
  iVar12 = (int)uStack_80._3_1_;
  if (-1 < iVar12) {
    iVar9 = 10;
  }
  uStack_88._4_4_ = (int)((ulonglong)uStack_98 >> 0x20);
  iVar19 = uStack_88._4_4_;
  if (-1 < iVar12) {
    iVar19 = iVar12;
  }
  uStack_88 = uVar7;
  uStack_80 = uVar17;
  if ((uint)(iVar9 - iVar19) < uVar16) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_88,iVar9,(uVar16 + iVar19) - iVar9,iVar19,iVar19,0,uVar16,puVar6);
  }
  else if (uVar16 != 0) {
    uStack_88._0_4_ = (undefined8 *)uStack_98;
    puVar13 = (undefined8 *)uStack_88;
    if (-1 < iVar12) {
      puVar13 = &uStack_88;
    }
    if (uVar16 != 0) {
      memory_copy(0,0,uVar16,puVar6,iVar19 + (int)puVar13);
    }
    iVar19 = uVar16 + iVar19;
    if ((int)uStack_90 < 0) {
      uStack_88 = CONCAT44(iVar19,(undefined8 *)uStack_88);
    }
    else {
      uStack_80._0_3_ = (undefined3)uStack_90;
      uStack_80 = CONCAT13((char)iVar19,(undefined3)uStack_80) & 0x7fffffff;
    }
    *(undefined1 *)(iVar19 + (int)puVar13) = 0;
  }
  uVar17 = uStack_80;
  uVar7 = uStack_88;
  puVar20 = (undefined1 *)0x16da1b;
  if (iVar11 == 0) {
    puVar20 = (undefined1 *)0x16a94b;
  }
  uStack_70 = uStack_80;
  uStack_78 = uStack_88;
  uStack_88 = 0;
  uStack_80 = 0;
  uVar31 = (uVar17 & 0x7fffffff) - 1;
  uStack_70._3_1_ = (char)(uVar17 >> 0x18);
  uVar16 = (uint)uStack_70._3_1_;
  bVar1 = -1 < (int)uVar16;
  if (bVar1) {
    uVar31 = 10;
  }
  uStack_78._4_4_ = (uint)((ulonglong)uVar7 >> 0x20);
  uVar28 = uStack_78._4_4_;
  if (bVar1) {
    uVar28 = uVar16;
  }
  uStack_78 = uVar7;
  uStack_70 = uVar17;
  if (uVar31 == uVar28) {
    if (0x7fffffed < (int)uVar31) goto code_r0x80d96374;
    uVar28 = uVar31 + 1;
    uVar17 = uVar28;
    if (uVar28 <= uVar31 << 1) {
      uVar17 = uVar31 << 1;
    }
    uVar18 = 0x7ffffff0;
    if (uVar31 < 0x3fffffe8) {
      uVar18 = (uVar17 & 0x7ffffff0) + 0x10;
    }
    iVar9 = export::_Znwm(uVar18);
    if (uVar31 != 0) {
      puVar6 = (undefined8 *)uStack_78;
      if (-1 < (int)uVar16) {
        puVar6 = &uStack_78;
      }
      memory_copy(0,0,uVar31,puVar6,iVar9);
    }
    *(undefined1 *)(iVar9 + uVar28) = 0;
    *(undefined1 *)(uVar31 + iVar9) = *puVar20;
    if ((int)uVar16 < 0) {
      unnamed_function_14769((undefined8 *)uStack_78);
    }
    uStack_78 = CONCAT44(uVar28,iVar9);
    uStack_70 = uVar18 | 0x80000000;
  }
  else {
    uStack_78._0_4_ = (undefined8 *)uVar7;
    puVar6 = (undefined8 *)uStack_78;
    if (bVar1) {
      puVar6 = &uStack_78;
    }
    *(undefined1 *)((int)puVar6 + uVar28) = *puVar20;
    iVar9 = uVar28 + 1;
    if ((int)uStack_70 < 0) {
      uStack_78 = CONCAT44(iVar9,(undefined8 *)uStack_78);
    }
    else {
      uStack_70 = CONCAT13((char)iVar9,(undefined3)uStack_70) & 0x7fffffff;
    }
    *(undefined1 *)(iVar9 + (int)puVar6) = 0;
  }
  uStack_48 = (double)CONCAT44(uStack_48._4_4_,uStack_70);
  uVar3 = uStack_48;
  uStack_50 = uStack_78;
  uVar7 = uStack_50;
  uStack_50._4_4_ = (uint)((ulonglong)uStack_78 >> 0x20);
  uStack_48._3_1_ = (char)(uStack_70 >> 0x18);
  uVar31 = (uint)uStack_48._3_1_;
  uVar17 = uStack_50._4_4_;
  if (-1 < (int)uVar31) {
    uVar17 = uVar31;
  }
  uStack_50 = uVar7;
  uStack_48 = (double)uVar3;
  if (uVar17 != 0) {
    pcVar25 = (char *)uStack_78;
    if (-1 < (int)uVar31) {
      pcVar25 = (char *)&uStack_50;
    }
    pcVar21 = pcVar25;
    if (0xf < uVar17) {
      uVar16 = uVar17 & 0xfffffff0;
      uVar31 = 0;
      do {
        pauVar29 = (undefined1 (*) [16])(pcVar25 + uVar31);
        auVar26 = *pauVar29;
        auVar27[0] = auVar26[0] + -0x61;
        auVar27[1] = auVar26[1] + -0x61;
        auVar27[2] = auVar26[2] + -0x61;
        auVar27[3] = auVar26[3] + -0x61;
        auVar27[4] = auVar26[4] + -0x61;
        auVar27[5] = auVar26[5] + -0x61;
        auVar27[6] = auVar26[6] + -0x61;
        auVar27[7] = auVar26[7] + -0x61;
        auVar27[8] = auVar26[8] + -0x61;
        auVar27[9] = auVar26[9] + -0x61;
        auVar27[10] = auVar26[10] + -0x61;
        auVar27[0xb] = auVar26[0xb] + -0x61;
        auVar27[0xc] = auVar26[0xc] + -0x61;
        auVar27[0xd] = auVar26[0xd] + -0x61;
        auVar27[0xe] = auVar26[0xe] + -0x61;
        auVar27[0xf] = auVar26[0xf] + -0x61;
        auVar30._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar30._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar27 = i8x16_lt_u(auVar30,auVar27);
        if ((auVar27[0] & 1) != 0) {
          (*pauVar29)[0] = auVar26[0] + -0x20;
        }
        if ((auVar27[1] & 1) != 0) {
          (*pauVar29)[1] = auVar26[1] + -0x20;
        }
        if ((auVar27[2] & 1) != 0) {
          (*pauVar29)[2] = auVar26[2] + -0x20;
        }
        if ((auVar27[3] & 1) != 0) {
          (*pauVar29)[3] = auVar26[3] + -0x20;
        }
        if ((auVar27[4] & 1) != 0) {
          (*pauVar29)[4] = auVar26[4] + -0x20;
        }
        if ((auVar27[5] & 1) != 0) {
          (*pauVar29)[5] = auVar26[5] + -0x20;
        }
        if ((auVar27[6] & 1) != 0) {
          (*pauVar29)[6] = auVar26[6] + -0x20;
        }
        if ((auVar27[7] & 1) != 0) {
          (*pauVar29)[7] = auVar26[7] + -0x20;
        }
        if ((auVar27[8] & 1) != 0) {
          (*pauVar29)[8] = auVar26[8] + -0x20;
        }
        if ((auVar27[9] & 1) != 0) {
          (*pauVar29)[9] = auVar26[9] + -0x20;
        }
        if ((auVar27[10] & 1) != 0) {
          (*pauVar29)[10] = auVar26[10] + -0x20;
        }
        if ((auVar27[0xb] & 1) != 0) {
          (*pauVar29)[0xb] = auVar26[0xb] + -0x20;
        }
        if ((auVar27[0xc] & 1) != 0) {
          (*pauVar29)[0xc] = auVar26[0xc] + -0x20;
        }
        if ((auVar27[0xd] & 1) != 0) {
          (*pauVar29)[0xd] = auVar26[0xd] + -0x20;
        }
        if ((auVar27[0xe] & 1) != 0) {
          (*pauVar29)[0xe] = auVar26[0xe] + -0x20;
        }
        if ((auVar27[0xf] & 1) != 0) {
          (*pauVar29)[0xf] = auVar26[0xf] + -0x20;
        }
        uVar31 = uVar31 + 0x10;
      } while (uVar16 != uVar31);
      pcVar21 = pcVar25 + uVar16;
      if (uVar17 == uVar16) goto code_r0x80d95ebb;
    }
    do {
      if ((byte)(*pcVar21 + 0x9fU) < 0x1a) {
        *pcVar21 = *pcVar21 + -0x20;
      }
      pcVar21 = pcVar21 + 1;
    } while (pcVar21 != pcVar25 + uVar17);
  }
code_r0x80d95ebb:
  iStack_c0 = (undefined4)uStack_48;
  uStack_c8 = uStack_50;
  if ((int)uStack_80 < 0) {
    unnamed_function_14769((undefined8 *)uStack_88);
  }
  if ((int)uStack_a0 < 0) {
    unnamed_function_14769((undefined8 *)uStack_a8);
  }
  if ((int)uStack_58 < 0) {
    unnamed_function_14769((undefined8 *)uStack_60);
  }
  if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
    uVar7 = CONCAT44(uVar8,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar7);
    uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar9 = piStack_4[2];
    if ((iVar9 == 0) || (piStack_4[2] = iVar9 + -1, iVar9 == 0)) {
      uVar7 = CONCAT44(uVar8,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar7);
      uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0)) {
    uVar7 = CONCAT44(uVar8,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar7);
    uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar9 = piStack_c[2];
    if ((iVar9 == 0) || (piStack_c[2] = iVar9 + -1, iVar9 == 0)) {
      uVar7 = CONCAT44(uVar8,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar7);
      uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    }
  }
  piVar22 = (int *)(iVar15 + 0x114);
  if ((piStack_14 != (int *)0x0) && (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar8,piStack_14));
    iVar9 = piStack_14[2];
    if ((iVar9 == 0) || (piStack_14[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  pauVar29 = (undefined1 (*) [16])(*(int *)(iVar15 + 0x114) + *(int *)(iVar15 + 0x118) * 0x20);
  uStack_50 = CONCAT44(uStack_50._4_4_,pauVar29);
  puStack_24 = &uStack_d8;
  puStack_28 = &uStack_50;
  piStack_20 = piVar22;
  if (*(int *)(iVar15 + 0x118) == *(int *)(iVar15 + 0x11c)) {
    iVar9 = *(int *)(iVar15 + 0x118);
    uVar17 = iVar9 + 1;
    if (0x7ffffff < uVar17) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar31 = *(uint *)(iVar15 + 0x11c) << 1;
    if (uVar31 <= uVar17) {
      uVar31 = uVar17;
    }
    uVar17 = 0x7ffffff;
    if (*(uint *)(iVar15 + 0x11c) < 0x3ffffff) {
      uVar17 = uVar31;
    }
    if (uVar17 == 0) {
      iVar11 = 0;
    }
    else {
      if (0x7ffffff < uVar17) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar11 = export::_Znwm(uVar17 << 5);
    }
    pauVar23 = (undefined1 (*) [16])(iVar11 + iVar9 * 0x20);
    auVar2._4_4_ = uStack_d4;
    auVar2._0_4_ = uStack_d8;
    auVar2._8_8_ = uStack_d0;
    *pauVar23 = auVar2;
    *(undefined8 *)pauVar23[1] = uStack_c8;
    *(int *)(pauVar23[1] + 8) = iStack_c0;
    iStack_c0 = 0;
    uStack_c8 = 0;
    iVar11 = *(int *)(iVar15 + 0x118);
    iVar9 = iVar11 * 0x20;
    pauVar24 = pauVar23 + iVar11 * -2;
    pauVar29 = (undefined1 (*) [16])*piVar22;
    if (iVar11 != 0) {
      pauVar4 = pauVar29;
      pauVar5 = pauVar24;
      if ((iVar9 - 0x20U & 0x20) == 0) {
        *pauVar24 = *pauVar29;
        *(undefined4 *)(pauVar24[1] + 8) = *(undefined4 *)(pauVar29[1] + 8);
        *(undefined8 *)pauVar24[1] = *(undefined8 *)pauVar29[1];
        *(undefined8 *)pauVar29[1] = 0;
        *(undefined4 *)(pauVar29[1] + 8) = 0;
        pauVar4 = pauVar29 + 2;
        pauVar5 = pauVar24 + 2;
      }
      if (iVar9 - 0x20U != 0) {
        do {
          *pauVar5 = *pauVar4;
          *(undefined4 *)(pauVar5[1] + 8) = *(undefined4 *)(pauVar4[1] + 8);
          *(undefined8 *)pauVar5[1] = *(undefined8 *)pauVar4[1];
          *(undefined4 *)(pauVar4[1] + 8) = 0;
          *(undefined8 *)pauVar4[1] = 0;
          pauVar5[2] = pauVar4[2];
          *(undefined4 *)(pauVar5[3] + 8) = *(undefined4 *)(pauVar4[3] + 8);
          *(undefined8 *)pauVar5[3] = *(undefined8 *)pauVar4[3];
          *(undefined8 *)pauVar4[3] = 0;
          *(undefined4 *)(pauVar4[3] + 8) = 0;
          pauVar5 = pauVar5 + 4;
          pauVar4 = pauVar4 + 4;
        } while (pauVar4 != pauVar29 + iVar11 * 2);
      }
      pcVar25 = pauVar29[1] + 0xb;
      do {
        if (*pcVar25 < '\0') {
          unnamed_function_14769(*(undefined4 *)(pcVar25 + -0xb));
        }
        pcVar25 = pcVar25 + 0x20;
        iVar9 = iVar9 + -0x20;
      } while (iVar9 != 0);
      pauVar29 = (undefined1 (*) [16])*piVar22;
    }
    *piVar22 = (int)pauVar24;
    *(uint *)(iVar15 + 0x11c) = uVar17;
    *(int *)(iVar15 + 0x118) = iVar11 * 0x20 + 0x20 >> 5;
    if (pauVar29 != (undefined1 (*) [16])0x0) {
      unnamed_function_14769(pauVar29);
    }
    *(undefined1 (**) [16])puStack_28 = pauVar23 + 2;
  }
  else {
    auVar26._4_4_ = uStack_d4;
    auVar26._0_4_ = uStack_d8;
    auVar26._8_8_ = uStack_d0;
    *pauVar29 = auVar26;
    *(int *)(pauVar29[1] + 8) = iStack_c0;
    *(undefined8 *)pauVar29[1] = uStack_c8;
    uStack_c8 = 0;
    iStack_c0 = 0;
    uStack_50 = CONCAT44(uStack_50._4_4_,pauVar29 + 2);
  }
  *(int *)(iVar15 + 0x118) = (int)uStack_50 - *(int *)(iVar15 + 0x114) >> 5;
  if (iStack_c0 < 0) {
    unnamed_function_14769((undefined4)uStack_c8);
  }
  if (uStack_e0 < 0) {
    unnamed_function_14769((undefined8 *)uStack_e8);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12097   WASM index 12097  Address 0x80d9637a */

void unnamed_function_12097(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 param1_00;
  
  param1_00 = *param2;
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_12123(param1_00,param2_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12098   WASM index 12098  Address 0x80d963c3 */

void unnamed_function_12098(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 param3_00;
  undefined4 param1_00;
  
  param1_00 = *param2;
  param2_00 = unnamed_function_7012(param3,0);
  param3_00 = unnamed_function_7012(param3,1);
  unnamed_function_12124(param1_00,param2_00,param3_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12099   WASM index 12099  Address 0x80d96414 */

void unnamed_function_12099(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined4 in_register_20000014;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  longlong lVar9;
  double dVar10;
  double dVar11;
  undefined8 *puVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  undefined8 uStack_30;
  undefined4 uStack_28;
  uint *puStack_24;
  undefined8 uStack_20;
  uint uStack_18;
  uint *puStack_14;
  undefined1 auStack_c [11];
  undefined1 uStack_1;
  
  bVar1 = false;
  uVar5 = unnamed_function_7012(param3,0);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar10 = unnamed_function_5753(uVar5);
  }
  else {
    lVar9 = unnamed_function_5751(uVar5);
    dVar10 = (double)lVar9;
  }
  iVar6 = unnamed_function_5280(dVar10);
  uVar5 = (undefined4)((ulonglong)dVar10 >> 0x20);
  if (cRam001f4148 == '\0') {
    piRam001f413c = (int *)0x1f4140;
    uRam001f4140 = 0;
    unnamed_function_14685(0x3190);
    cRam001f4148 = '\x01';
  }
  for (piVar14 = (int *)uRam001f4140; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
    while (piVar14[4] <= iVar6) {
      if (iVar6 == piVar14[4]) {
        if (piVar14 == (int *)0x1f4140) goto code_r0x80d96863;
        pcVar7 = (char *)unnamed_function_7012(param3,1);
        uStack_1 = 0;
        auStack_c[0] = 0;
        puVar12 = *(undefined8 **)(pcVar7 + 0x10);
        if (*pcVar7 != '\x03') {
          puVar12 = (undefined8 *)auStack_c;
        }
        if (*(char *)((int)puVar12 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_30,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
        }
        else {
          uStack_28 = *(undefined4 *)(puVar12 + 1);
          uStack_30 = *puVar12;
        }
        iVar15 = (int)uStack_28._3_1_;
        iVar13 = uStack_30._4_4_;
        if (-1 < iVar15) {
          iVar13 = iVar15;
        }
        if (iVar13 == 4) {
          piVar3 = (int *)uStack_30;
          if (-1 < iVar15) {
            piVar3 = (int *)&uStack_30;
          }
          bVar1 = *piVar3 == 0x6f6c6f68;
        }
        if (iVar15 < 0) {
          unnamed_function_14769((int *)uStack_30);
        }
        if (!bVar1) {
          uStack_30 = *(undefined8 *)(piVar14 + 5);
          uStack_28 = piVar14[7];
          puStack_24 = (uint *)piVar14[8];
          if (*puStack_24 != 0) {
            uVar4 = CONCAT44(uVar5,(int)uStack_30);
            uVar8 = (**(code **)((ulonglong)*puStack_24 * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
            uStack_30 = CONCAT44(uStack_30._4_4_,uVar8);
          }
          uStack_20 = *(undefined8 *)(piVar14 + 9);
          uStack_18 = piVar14[0xb];
          puStack_14 = (uint *)piVar14[0xc];
          if (*puStack_14 != 0) {
            uVar4 = CONCAT44(uVar5,(int)uStack_20);
            uVar8 = (**(code **)((ulonglong)*puStack_14 * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
            uStack_20 = CONCAT44(uStack_20._4_4_,uVar8);
          }
          if (cRam001f4148 == '\0') {
            piRam001f413c = (int *)0x1f4140;
            uRam001f4140 = 0;
            unnamed_function_14685(0x3190);
            cRam001f4148 = '\x01';
          }
          piVar3 = piVar14;
          piVar2 = (int *)piVar14[1];
          if ((int *)piVar14[1] == (int *)0x0) {
            do {
              piVar16 = (int *)piVar3[2];
              bVar1 = piVar3 != (int *)*piVar16;
              piVar3 = piVar16;
            } while (bVar1);
          }
          else {
            do {
              piVar16 = piVar2;
              piVar2 = (int *)*piVar16;
            } while ((int *)*piVar16 != (int *)0x0);
          }
          if (piVar14 != piRam001f413c) {
            piVar16 = piRam001f413c;
          }
          piRam001f413c = piVar16;
          uRam001f4140 = CONCAT44(uRam001f4140._4_4_ + -1,(int *)uRam001f4140);
          unnamed_function_867((int *)uRam001f4140,piVar14);
          if (*(uint *)(piVar14[0xc] + 4) != 0) {
            uVar4 = CONCAT44(uVar5,piVar14[9]);
            (**(code **)((ulonglong)*(uint *)(piVar14[0xc] + 4) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
          if (*(uint *)(piVar14[8] + 4) != 0) {
            uVar4 = CONCAT44(uVar5,piVar14[5]);
            (**(code **)((ulonglong)*(uint *)(piVar14[8] + 4) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
          unnamed_function_14769(piVar14);
          if ((char)puStack_14[2] == '\0') {
            uVar8 = unnamed_function_7012(param3,2);
            uVar8 = unnamed_function_5754(uVar8);
            uVar4 = CONCAT44(uVar5,&uStack_20);
            (**(code **)((ulonglong)uStack_18 * 4))(uVar4,CONCAT44(in_register_20000014,uVar8));
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
          if (puStack_14[1] != 0) {
            uVar4 = CONCAT44(uVar5,(undefined4)uStack_20);
            (**(code **)((ulonglong)puStack_14[1] * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
          if (puStack_24[1] != 0) {
            (**(code **)((ulonglong)puStack_24[1] * 4))(CONCAT44(uVar5,(int *)uStack_30));
          }
          goto code_r0x80d96863;
        }
        if (*(char *)(piVar14[8] + 8) == '\0') {
          uVar8 = unnamed_function_7012(param3,2);
          dVar10 = unnamed_function_5753(uVar8);
          uVar8 = unnamed_function_7012(param3,3);
          dVar11 = unnamed_function_5753(uVar8);
          uVar4 = CONCAT44(uVar5,piVar14 + 5);
          (**(code **)((ulonglong)(uint)piVar14[7] * 4))(uVar4,dVar10,dVar11);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
        uVar8 = unnamed_function_7012(param3,2);
        dVar10 = unnamed_function_5753(uVar8);
        if (0.0 < dVar10) goto code_r0x80d96863;
        if (cRam001f4148 == '\0') {
          piRam001f413c = (int *)0x1f4140;
          uRam001f4140 = 0;
          unnamed_function_14685(0x3190);
          cRam001f4148 = '\x01';
        }
        piVar14 = (int *)uRam001f4140;
        if ((int *)uRam001f4140 == (int *)0x0) goto code_r0x80d96863;
        goto code_r0x80d965fa;
      }
      piVar14 = (int *)piVar14[1];
      if (piVar14 == (int *)0x0) goto code_r0x80d96863;
    }
  }
  goto code_r0x80d96863;
code_r0x80d965fa:
  do {
    if (iVar6 < piVar14[4]) {
      piVar14 = (int *)*piVar14;
    }
    else {
      if (iVar6 == piVar14[4]) {
        if (piVar14 != (int *)0x1f4140) {
          piVar3 = piVar14;
          piVar2 = (int *)piVar14[1];
          if ((int *)piVar14[1] == (int *)0x0) {
            do {
              piVar16 = (int *)piVar3[2];
              bVar1 = piVar3 != (int *)*piVar16;
              piVar3 = piVar16;
            } while (bVar1);
          }
          else {
            do {
              piVar16 = piVar2;
              piVar2 = (int *)*piVar16;
            } while ((int *)*piVar16 != (int *)0x0);
          }
          if (piVar14 != piRam001f413c) {
            piVar16 = piRam001f413c;
          }
          piRam001f413c = piVar16;
          uRam001f4140 = CONCAT44(uRam001f4140._4_4_ + -1,(int *)uRam001f4140);
          unnamed_function_867((int *)uRam001f4140,piVar14);
          if (*(uint *)(piVar14[0xc] + 4) != 0) {
            uVar4 = CONCAT44(uVar5,piVar14[9]);
            (**(code **)((ulonglong)*(uint *)(piVar14[0xc] + 4) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
          if (*(uint *)(piVar14[8] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(piVar14[8] + 4) * 4))(CONCAT44(uVar5,piVar14[5]));
          }
          unnamed_function_14769(piVar14);
        }
        break;
      }
      piVar14 = (int *)piVar14[1];
    }
  } while (piVar14 != (int *)0x0);
code_r0x80d96863:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}


