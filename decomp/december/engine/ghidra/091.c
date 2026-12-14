
/* F9100   WASM index 9100  Address 0x808d4486 */

void unnamed_function_9100(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = *(undefined8 *)(*param2 + 0x48);
  return;
}



/* F9101   WASM index 9101  Address 0x808d44bd */

undefined4 * unnamed_function_9101(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c8a64;
  piVar1 = (int *)param1[0x15];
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



/* F9102   WASM index 9102  Address 0x808d4596 */

void unnamed_function_9102(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c8a64;
  piVar1 = (int *)param1[0x15];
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
  unnamed_function_14769(param1);
  return;
}



/* F9103   WASM index 9103  Address 0x808d4671 */

void unnamed_function_9103(int param1,double param2)

{
  double dVar1;
  
  dVar1 = 0.1;
  if (param2 <= 0.1) {
    dVar1 = param2;
  }
  *(double *)(param1 + 0x48) = dVar1 + *(double *)(param1 + 0x48);
  return;
}



/* F9104   WASM index 9104  Address 0x808d4697 */

void unnamed_function_9104(int param1)

{
  int *piVar1;
  int iVar2;
  
  unnamed_function_9105();
  piVar1 = *(int **)(param1 + 0x54);
  *(undefined8 *)(param1 + 0x50) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_11904(param1);
  unnamed_function_12900(param1 + 0x28);
  return;
}



/* F9105   WASM index 9105  Address 0x808d470b */

void unnamed_function_9105(void)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  int *piStack_40;
  int *piStack_3c;
  undefined1 (*pauStack_34) [16];
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  pauStack_34 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_34[1][3] = 0;
  auVar1[0xf] = (undefined1)uRam00138287;
  auVar1._0_15_ = auRam00138278;
  *pauStack_34 = auVar1;
  *(undefined4 *)(*pauStack_34 + 0xf) = uRam00138287;
  lStack_30 = -0x7fffffdfffffffed;
  uStack_48 = 0;
  auStack_58 = ZEXT816(0);
  auStack_60[0] = 5;
  piStack_3c = (int *)export::_Znwm(0x18);
  piStack_3c[5] = 0;
  *piStack_3c = 0x174360;
  *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
  piStack_40 = piStack_3c + 3;
  unnamed_function_8932(auStack_28,&pauStack_34,auStack_60);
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
  piVar3 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_58._12_4_;
  if (((int *)auStack_58._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(auStack_58._12_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  if (lStack_30 < 0) {
    unnamed_function_14769(pauStack_34);
  }
  return;
}



/* F9106   WASM index 9106  Address 0x808d49ed */

undefined4 * unnamed_function_9106(undefined4 param1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined1 uStack_10;
  undefined1 uStack_f;
  char cStack_d;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  puVar3 = (undefined4 *)export::_Znwm(0x50);
  *(undefined8 *)(puVar3 + 5) = 0;
  *(undefined1 *)((int)puVar3 + 0xf) = 9;
  *(undefined2 *)((int)puVar3 + 0xd) = 0;
  puVar3[0x11] = 0;
  *puVar3 = 0x1c8adc;
  *(undefined1 (*) [16])(puVar3 + 8) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar3 + 0xc) = ZEXT216(0);
  *(undefined1 *)(puVar3 + 0x10) = 0;
  *(undefined8 *)(puVar3 + 0x12) = 0;
  uStack_10 = uRam00134ed0;
  *(undefined1 *)(puVar3 + 3) = uRam00134ed0;
  uStack_18 = uRam00134ec8;
  *(undefined8 *)(puVar3 + 1) = uRam00134ec8;
  puVar3[4] = puVar3 + 5;
  puVar3[7] = puVar3 + 8;
  cStack_d = '\t';
  uStack_f = 0;
  uStack_28 = 0;
  auStack_38 = ZEXT216(0);
  uStack_40 = CONCAT31(uStack_40._1_3_,5);
  piStack_1c = (int *)export::_Znwm(0x18);
  piStack_1c[5] = 0;
  *piStack_1c = 0x174360;
  *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT216(0);
  piStack_20 = piStack_1c + 3;
  unnamed_function_12898(puVar3 + 10,&uStack_18,&uStack_40,0);
  piVar2 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_38._12_4_;
  if (((int *)auStack_38._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_38._12_4_ + 4), *(int *)(auStack_38._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._12_4_ + 8) * 4))(auStack_38._12_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (cStack_d < '\0') {
    unnamed_function_14769((int)uStack_18);
  }
  auStack_38[3] = 3;
  uStack_40 = (uint)CONCAT12(uRam001474f0,uRam001474ee);
  puStack_8 = &uStack_40;
  puStack_4 = puVar3 + 4;
  unnamed_function_8679(&uStack_18,&puStack_4,&uStack_40,&puStack_8);
  iVar4 = (int)uStack_18;
  *(undefined4 *)((int)uStack_18 + 0x24) = 0;
  iVar5 = *(int *)((int)uStack_18 + 0x28);
  *(undefined4 *)((int)uStack_18 + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)((int)uStack_18 + 0x1c));
  }
  *(undefined4 *)(iVar4 + 0x28) = 0x1c8af8;
  *(undefined4 *)(iVar4 + 0x24) = 0x272c;
  if (auStack_38[3] < '\0') {
    unnamed_function_14769(uStack_40);
  }
  auStack_38[3] = 5;
  uStack_40 = uRam00138286;
  uStack_3c = uRam0013828a;
  uStack_3b = 0;
  puStack_8 = &uStack_40;
  puStack_4 = puVar3 + 4;
  unnamed_function_8679(&uStack_18,&puStack_4,&uStack_40,&puStack_8);
  iVar4 = (int)uStack_18;
  *(undefined4 *)((int)uStack_18 + 0x24) = 0;
  iVar5 = *(int *)((int)uStack_18 + 0x28);
  *(undefined4 *)((int)uStack_18 + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)((int)uStack_18 + 0x1c));
  }
  *(undefined4 *)(iVar4 + 0x28) = 0x1c8b08;
  *(undefined4 *)(iVar4 + 0x24) = 0x272d;
  if (auStack_38[3] < '\0') {
    unnamed_function_14769(uStack_40);
  }
  uStack_3c = 0;
  uStack_40 = 0x656d6974;
  auStack_38[3] = 4;
  puStack_4 = puVar3 + 7;
  puStack_8 = &uStack_40;
  unnamed_function_8710(&uStack_18,&puStack_4,&uStack_40,&puStack_8);
  iVar4 = (int)uStack_18;
  *(undefined4 *)((int)uStack_18 + 0x24) = 0;
  iVar5 = *(int *)((int)uStack_18 + 0x28);
  *(undefined4 *)((int)uStack_18 + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)((int)uStack_18 + 0x1c));
  }
  *(undefined4 **)(iVar4 + 0x1c) = puVar3;
  *(undefined4 *)(iVar4 + 0x28) = 0x1c8b18;
  *(undefined4 *)(iVar4 + 0x24) = 0x272e;
  *(undefined4 *)(iVar4 + 0x34) = 0;
  iVar5 = *(int *)(iVar4 + 0x38);
  *(undefined4 *)(iVar4 + 0x38) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(iVar4 + 0x2c));
  }
  *(undefined4 *)(iVar4 + 0x38) = 0x1743cc;
  *(undefined4 *)(iVar4 + 0x34) = 0x1d5;
  if (auStack_38[3] < '\0') {
    unnamed_function_14769(uStack_40);
  }
  return puVar3;
}



/* F9107   WASM index 9107  Address 0x808d4e70 */

void unnamed_function_9107(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 param1_00;
  int iVar5;
  undefined4 param1_01;
  undefined1 (*pauVar6) [16];
  double dVar7;
  longlong lVar8;
  undefined1 auVar9 [16];
  undefined8 uStack_298;
  double dStack_290;
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined8 uStack_270;
  undefined8 uStack_268;
  double dStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined8 uStack_208;
  double dStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 (*pauStack_18c) [16];
  longlong lStack_188;
  undefined1 auStack_180 [20];
  int *piStack_16c;
  int *piStack_164;
  int *piStack_15c;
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
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  int *piStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  int *piStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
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
  
  uVar3 = unnamed_function_7012(param3,0);
  uVar4 = unnamed_function_7012(param3,1);
  param1_00 = unnamed_function_7012(param3,2);
  iVar5 = unnamed_function_7010(uVar3);
  if (iVar5 != 0) {
    uStack_10 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_5c = 4;
    uStack_60 = 0x1460d2;
    uStack_2c = 4;
    uStack_30 = 0x1460d2;
    piStack_8 = piStack_4 + 3;
    uStack_198 = 0x4001460d2;
    param1_01 = unnamed_function_7014(uVar3,&uStack_198);
    iVar5 = unnamed_function_7010(param1_01);
    if (iVar5 == 0) {
      uStack_50 = 0;
      uStack_58 = 3;
      puStack_44 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_44 + 0x17) = 3;
      *puStack_44 = 0x174328;
      *(undefined8 *)(puStack_44 + 1) = 0;
      *(undefined1 *)((int)puStack_44 + 0xf) = 0;
      *(undefined2 *)(puStack_44 + 3) = uRam001396d2;
      *(undefined1 *)((int)puStack_44 + 0xe) = uRam001396d4;
      auStack_40 = ZEXT816(0);
      puStack_48 = puStack_44 + 3;
    }
    else {
      uStack_64 = 4;
      uStack_68 = 0x1460d2;
      uStack_1a0 = 0x4001460d2;
      pauVar6 = (undefined1 (*) [16])unnamed_function_7014(uVar3,&uStack_1a0);
      auVar9 = *pauVar6;
      uStack_58 = auVar9[0];
      uStack_57 = auVar9._1_7_;
      uStack_50 = auVar9._8_8_;
      puStack_48 = *(undefined4 **)pauVar6[1];
      puStack_44 = *(undefined4 **)(pauVar6[1] + 4);
      if (puStack_44 != (undefined4 *)0x0) {
        puStack_44[1] = puStack_44[1] + 1;
      }
      iVar5 = *(int *)(pauVar6[1] + 0xc);
      auStack_40._0_8_ = *(undefined8 *)(pauVar6[1] + 8);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      auStack_40._8_4_ = *(undefined4 *)pauVar6[2];
      auStack_40._12_4_ = *(undefined4 *)(pauVar6[2] + 4);
      if (auStack_40._12_4_ != 0) {
        *(int *)(auStack_40._12_4_ + 4) = *(int *)(auStack_40._12_4_ + 4) + 1;
      }
    }
    uStack_1a8 = CONCAT44(uStack_2c,uStack_30);
    uStack_1d0 = CONCAT71(uStack_57,uStack_58);
    auStack_1c8._8_4_ = puStack_48;
    auStack_1c8._0_8_ = uStack_50;
    auStack_1c8._12_4_ = puStack_44;
    auStack_1b8 = auStack_40;
    unnamed_function_7016(&uStack_28,&uStack_1a8,&uStack_1d0);
    uStack_9c = 2;
    uStack_a0 = 0x146670;
    uStack_6c = 2;
    uStack_70 = 0x146670;
    uStack_1d8 = 0x200146670;
    uVar3 = unnamed_function_7014(uVar3,&uStack_1d8);
    iVar5 = unnamed_function_5749(uVar3);
    if (iVar5 == 0) {
      dVar7 = unnamed_function_5753(uVar3);
    }
    else {
      lVar8 = unnamed_function_5751(uVar3);
      dVar7 = (double)lVar8;
    }
    iVar5 = unnamed_function_5280(dVar7);
    uStack_98 = 2;
    uStack_88 = 0;
    auStack_80 = ZEXT816(0);
    uStack_1f8 = 0;
    auStack_1f0 = ZEXT816(0);
    dStack_200 = (double)iVar5;
    uStack_1e0 = CONCAT44(uStack_6c,uStack_70);
    uStack_208 = CONCAT71(uStack_97,2);
    dStack_90 = dStack_200;
    unnamed_function_7016(&uStack_28,&uStack_1e0,&uStack_208);
    uStack_b0 = 0;
    auStack_c0 = ZEXT816(0);
    auStack_c8[0] = 5;
    piStack_a4 = (int *)export::_Znwm(0x18);
    piStack_a4[5] = 0;
    *piStack_a4 = 0x174360;
    *(undefined1 (*) [16])(piStack_a4 + 1) = ZEXT816(0);
    uStack_cc = 6;
    uStack_d0 = 0x137620;
    piStack_a8 = piStack_a4 + 3;
    uStack_238 = CONCAT71(uStack_27,uStack_28);
    uStack_f0 = uStack_20;
    uStack_e8 = uStack_18;
    piStack_e4 = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_e0 = (undefined4)uStack_10;
    iStack_dc = (int)uStack_10._4_4_;
    if (uStack_10._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
    }
    piStack_d8 = piStack_8;
    piStack_d4 = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_210 = 0x600137620;
    auStack_230._8_4_ = uStack_18;
    auStack_230._0_8_ = uStack_20;
    auStack_230._12_4_ = piStack_14;
    auStack_220._8_4_ = piStack_8;
    auStack_220._0_8_ = uStack_10;
    auStack_220._12_4_ = piStack_4;
    uStack_f8 = uStack_238;
    unnamed_function_7016(auStack_c8,&uStack_210,&uStack_238);
    uStack_fc = 4;
    uStack_100 = 0x142bfb;
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar7 = unnamed_function_5753(uVar4);
    }
    else {
      lVar8 = unnamed_function_5751(uVar4);
      dVar7 = (double)lVar8;
    }
    iVar5 = unnamed_function_5280(dVar7);
    uStack_128 = 2;
    uStack_118 = 0;
    auStack_110 = ZEXT816(0);
    uStack_258 = 0;
    auStack_250 = ZEXT816(0);
    dStack_260 = (double)iVar5;
    uStack_240 = CONCAT44(uStack_fc,uStack_100);
    uStack_268 = CONCAT71(uStack_127,2);
    dStack_120 = dStack_260;
    unnamed_function_7016(auStack_c8,&uStack_240,&uStack_268);
    uStack_12c = 5;
    uStack_130 = 0x14147f;
    iVar5 = unnamed_function_5749(param1_00);
    if (iVar5 == 0) {
      dVar7 = unnamed_function_5753(param1_00);
    }
    else {
      lVar8 = unnamed_function_5751(param1_00);
      dVar7 = (double)lVar8;
    }
    iVar5 = unnamed_function_5280(dVar7);
    uStack_158 = 2;
    uStack_148 = 0;
    auStack_140 = ZEXT816(0);
    uStack_288 = 0;
    auStack_280 = ZEXT816(0);
    dStack_290 = (double)iVar5;
    uStack_270 = CONCAT44(uStack_12c,uStack_130);
    uStack_298 = CONCAT71(uStack_157,2);
    uVar3 = (undefined4)((ulonglong)dVar7 >> 0x20);
    dStack_150 = dStack_290;
    unnamed_function_7016(auStack_c8,&uStack_270,&uStack_298);
    pauStack_18c = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_18c[1][3] = 0;
    auVar9[0xf] = (undefined1)uRam001474a9;
    auVar9._0_15_ = auRam0014749a;
    *pauStack_18c = auVar9;
    *(undefined4 *)(*pauStack_18c + 0xf) = uRam001474a9;
    lStack_188 = -0x7fffffdfffffffed;
    unnamed_function_8932(auStack_180,&pauStack_18c,auStack_c8);
    if ((piStack_15c != (int *)0x0) &&
       (iVar5 = piStack_15c[1], piStack_15c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_15c);
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar5 = piStack_15c[2];
      if ((iVar5 == 0) || (piStack_15c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_15c);
        (**(code **)((ulonglong)*(uint *)(*piStack_15c + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_164 != (int *)0x0) &&
       (iVar5 = piStack_164[1], piStack_164[1] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_164);
      (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar5 = piStack_164[2];
      if ((iVar5 == 0) || (piStack_164[2] = iVar5 + -1, iVar5 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_164);
        (**(code **)((ulonglong)*(uint *)(*piStack_164 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_16c != (int *)0x0) &&
       (iVar5 = piStack_16c[1], piStack_16c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_16c);
      (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar5 = piStack_16c[2];
      if ((iVar5 == 0) || (piStack_16c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_16c);
        (**(code **)((ulonglong)*(uint *)(*piStack_16c + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if (lStack_188 < 0) {
      unnamed_function_14769(pauStack_18c);
    }
    piVar1 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar5 = piStack_a4[1], piStack_a4[1] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_b0._4_4_;
    if ((uStack_b0._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_b0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar4 = auStack_c0._12_4_;
    if (((int *)auStack_c0._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_c0._12_4_ + 4), *(int *)(auStack_c0._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_c0._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._12_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar5 = *(int *)(uVar4 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar2 = CONCAT44(uVar3,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_10._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar3,piStack_14));
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9108   WASM index 9108  Address 0x808d5829 */

void unnamed_function_9108(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  unnamed_function_9112();
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9109   WASM index 9109  Address 0x808d5867 */

undefined4 * unnamed_function_9109(undefined4 *param1)

{
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c8adc;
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



/* F9110   WASM index 9110  Address 0x808d58eb */

void unnamed_function_9110(undefined4 *param1)

{
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c8adc;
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



/* F9111   WASM index 9111  Address 0x808d5971 */

void unnamed_function_9111(int param1)

{
  unnamed_function_9112();
  unnamed_function_12900(param1 + 0x28);
  return;
}



/* F9112   WASM index 9112  Address 0x808d5980 */

void unnamed_function_9112(void)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  int *piStack_40;
  int *piStack_3c;
  undefined1 (*pauStack_34) [16];
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  pauStack_34 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_34[1][5] = 0;
  auVar1._13_3_ = uRam0013821d;
  auVar1._0_13_ = auRam00138210;
  *pauStack_34 = auVar1;
  *(ulonglong *)(*pauStack_34 + 0xd) = CONCAT53(uRam00138220,uRam0013821d);
  lStack_30 = -0x7fffffdfffffffeb;
  uStack_48 = 0;
  auStack_58 = ZEXT816(0);
  auStack_60[0] = 5;
  piStack_3c = (int *)export::_Znwm(0x18);
  piStack_3c[5] = 0;
  *piStack_3c = 0x174360;
  *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
  piStack_40 = piStack_3c + 3;
  unnamed_function_8932(auStack_28,&pauStack_34,auStack_60);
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
  piVar3 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_58._12_4_;
  if (((int *)auStack_58._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(auStack_58._12_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  if (lStack_30 < 0) {
    unnamed_function_14769(pauStack_34);
  }
  return;
}



/* F9113   WASM index 9113  Address 0x808d5c62 */

undefined4 * unnamed_function_9113(undefined4 param1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *param3;
  undefined1 (*param2) [16];
  undefined1 (*param2_00) [16];
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int iStack_54;
  undefined8 *puStack_4c;
  undefined8 uStack_48;
  undefined4 auStack_40 [2];
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  undefined4 *puStack_4;
  
  param3 = (undefined4 *)export::_Znwm(0x48);
  uVar1 = uRam00143006;
  *(undefined2 *)(param3 + 3) = uRam00143006;
  uStack_60 = uRam00142ffe;
  *(undefined8 *)(param3 + 1) = uRam00142ffe;
  *(undefined8 *)(param3 + 5) = 0;
  *(undefined2 *)((int)param3 + 0xe) = 0xa00;
  param3[4] = param3 + 5;
  param3[7] = param3 + 8;
  param3[0x11] = 0;
  *param3 = 0x1c8b40;
  *(undefined1 (*) [16])(param3 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0xc) = ZEXT816(0);
  *(undefined1 *)(param3 + 0x10) = 0;
  uStack_58 = CONCAT22(0xa00,uVar1);
  uStack_28 = 0;
  auStack_38 = ZEXT816(0);
  auStack_40[0] = CONCAT31(auStack_40[0]._1_3_,5);
  piStack_1c = (int *)export::_Znwm(0x18);
  piStack_1c[5] = 0;
  *piStack_1c = 0x174360;
  *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
  piStack_20 = piStack_1c + 3;
  unnamed_function_12898(param3 + 10,&uStack_60,auStack_40,0);
  piVar3 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_38._12_4_;
  if (((int *)auStack_38._12_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_38._12_4_ + 4), *(int *)(auStack_38._12_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._12_4_ + 8) * 4))(auStack_38._12_4_);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  if (uStack_58 < 0) {
    unnamed_function_14769((undefined4)uStack_60);
  }
  param2 = (undefined1 (*) [16])export::_Znwm(0x30);
  param2[2][2] = 0;
  *(undefined2 *)param2[2] = uRam0013f7dc;
  param2[1] = auRam0013f7cc;
  *param2 = auRam0013f7bc;
  param2_00 = (undefined1 (*) [16])export::_Znwm(0x30);
  param2_00[2][2] = 0;
  *(undefined2 *)param2_00[2] = uRam0013f742;
  param2_00[1] = auRam0013f732;
  *param2_00 = auRam0013f722;
  puVar4 = (undefined8 *)export::_Znwm(0x18);
  uStack_48._4_4_ = 2;
  puStack_4c = puVar4;
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar4,param2,0x22);
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            ((int)puVar4 + 0xc,param2_00,0x22);
  auStack_38._0_8_ = 0x1743cc00000000;
  auStack_38._0_4_ = 0x8a4;
  uStack_48 = CONCAT44(uStack_48._4_4_,2);
  unnamed_function_11902(&puStack_4c,auStack_40,param3);
  if (*(uint *)(auStack_38._4_4_ + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(auStack_38._4_4_ + 4) * 4))(auStack_40[0]);
  }
  puVar4 = puStack_4c;
  if (puStack_4c != (undefined8 *)0x0) {
    if ((int)uStack_48 != 0) {
      iVar5 = (int)uStack_48 * 0xc;
      do {
        if (*(char *)((int)puVar4 + iVar5 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar4 + iVar5 + -0xc));
        }
        iVar5 = iVar5 + -0xc;
      } while (iVar5 != 0);
    }
    uStack_48 = CONCAT44(uStack_48._4_4_,((int)puVar4 - (int)puStack_4c) / 0xc);
    unnamed_function_14769(puStack_4c);
  }
  unnamed_function_14769(param2_00);
  unnamed_function_14769(param2);
  iStack_54 = 0x1c8b5c;
  uStack_58 = 0x272f;
  unnamed_function_8939(param3 + 0xd,&uStack_60);
  if (*(uint *)(iStack_54 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))((undefined4)uStack_60);
  }
  puStack_4c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_4c + 0xd) = 0;
  *puStack_4c = CONCAT35(uRam00139fb9,uRam00139fb4);
  *(ulonglong *)((int)puStack_4c + 5) = CONCAT53(uRam00139fbc,uRam00139fb9);
  uStack_48 = -0x7fffffeffffffff3;
  ppuStack_10 = &puStack_4c;
  puStack_4 = param3 + 4;
  unnamed_function_8679(aiStack_c,&puStack_4,ppuStack_10,&ppuStack_10);
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar6 = *(uint *)(iVar5 + 4);
  if (uVar6 != 0) {
    (**(code **)((ulonglong)uVar6 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1c8b6c;
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0x2730;
  if (uStack_48 < 0) {
    unnamed_function_14769(puStack_4c);
  }
  return param3;
}



/* F9114   WASM index 9114  Address 0x808d60f8 */

void unnamed_function_9114(undefined4 param1,undefined4 param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined8 *puStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_14 = 4;
  uStack_18 = 0x142bfb;
  uStack_48 = 0x400142bfb;
  pcVar2 = (char *)unnamed_function_7014(param2,&uStack_48);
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
    uStack_8 = *(int *)(puVar5 + 1);
    uStack_10 = *puVar5;
  }
  iVar8 = (int)uStack_8._3_1_;
  iVar4 = uStack_10._4_4_;
  if (-1 < iVar8) {
    iVar4 = iVar8;
  }
  if (iVar4 == 5) {
    piVar6 = (int *)uStack_10;
    if (-1 < iVar8) {
      piVar6 = (int *)&uStack_10;
    }
    if (*piVar6 == 0x73657270 && (char)piVar6[1] == 's') {
      uStack_28 = 6;
      uStack_2c = 0x139cd4;
      uStack_50 = 0x600139cd4;
      uVar3 = unnamed_function_7014(param2,&uStack_50);
      iVar4 = unnamed_function_7010(uVar3);
      if (uStack_8 < 0) {
        unnamed_function_14769((int *)uStack_10);
      }
      if (iVar4 == 0) {
        return;
      }
      uStack_38 = 6;
      uStack_3c = 0x139cd4;
      uStack_58 = 0x600139cd4;
      pcVar2 = (char *)unnamed_function_7014(param2,&uStack_58);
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
        uStack_8 = *(int *)(puVar5 + 1);
        uStack_10 = *puVar5;
      }
      iVar8 = (int)uStack_8._3_1_;
      iVar4 = uStack_10._4_4_;
      if (-1 < iVar8) {
        iVar4 = iVar8;
      }
      puVar5 = (undefined8 *)(int *)uStack_10;
      if (-1 < iVar8) {
        puVar5 = &uStack_10;
      }
      uVar7 = 0;
      puVar1 = (undefined4 *)0x177f60;
      puStack_34 = puVar5;
      iStack_30 = iVar4;
      do {
        uVar3 = *puVar1;
        iVar8 = unnamed_function_14745(uVar3);
        if ((iVar8 == iVar4) && (iVar8 = unnamed_function_14743(puVar5,uVar3,iVar4), iVar8 == 0))
        goto code_r0x808d6335;
        puVar1 = puVar1 + 1;
        uVar7 = uVar7 + 1;
      } while (uVar7 != 0x20);
      uVar7 = 0xffffffff;
code_r0x808d6335:
      if (uStack_8 < 0) {
        unnamed_function_14769((int *)uStack_10);
      }
      if ((int)uVar7 < 0) {
        return;
      }
      uRam001dd734 = uRam001dd734 | 1 << (uVar7 & 0x1f);
      return;
    }
  }
  if (iVar8 < 0) {
    unnamed_function_14769((int *)uStack_10);
  }
  return;
}



/* F9115   WASM index 9115  Address 0x808d6377 */

undefined4 * unnamed_function_9115(undefined4 *param1)

{
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c8b40;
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



/* F9116   WASM index 9116  Address 0x808d63fb */

void unnamed_function_9116(undefined4 *param1)

{
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c8b40;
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



/* F9117   WASM index 9117  Address 0x808d6481 */

void unnamed_function_9117(int param1)

{
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  iStack_4 = 0x1743cc;
  uStack_8 = 0x1d5;
  unnamed_function_8939(param1 + 0x34,auStack_10);
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
  }
  unnamed_function_11904(param1);
  unnamed_function_12900(param1 + 0x28);
  return;
}



/* F9118   WASM index 9118  Address 0x808d64d7 */

/* WARNING: Removing unreachable block (ram,0x808d6adf) */

undefined4 * unnamed_function_9118(undefined4 param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined2 uVar4;
  undefined4 *param3;
  undefined4 *puVar5;
  undefined1 (*pauVar6) [16];
  undefined1 (*param2) [16];
  undefined1 (*param2_00) [16];
  undefined1 (*param2_01) [16];
  undefined1 (*pauVar7) [16];
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  undefined1 auVar15 [16];
  undefined8 uStack_168;
  int *piStack_154;
  int *piStack_14c;
  int *piStack_144;
  undefined8 uStack_13c;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 uStack_c8;
  undefined1 uStack_c7;
  char cStack_c5;
  undefined1 (*pauStack_c0) [16];
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined8 *puStack_10;
  int aiStack_c [2];
  undefined4 *puStack_4;
  
  param3 = (undefined4 *)export::_Znwm(0x5c);
  uVar4 = uRam001393a7;
  *(undefined2 *)(param3 + 3) = uRam001393a7;
  uVar3 = uRam0013939f;
  *(undefined8 *)(param3 + 1) = uRam0013939f;
  *(undefined8 *)(param3 + 5) = 0;
  *(undefined2 *)((int)param3 + 0xe) = 0xa00;
  param3[4] = param3 + 5;
  param3[7] = param3 + 8;
  *(undefined1 (*) [16])(param3 + 8) = ZEXT816(0);
  *param3 = 0x1c8b94;
  *(undefined1 (*) [16])(param3 + 0xc) = ZEXT816(0);
  *(undefined1 *)(param3 + 0x10) = 0;
  *(undefined1 (*) [16])(param3 + 0x11) = ZEXT816(0);
  puVar5 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar5 + 3) = 1;
  *puVar5 = 0x1745a4;
  *(undefined8 *)(puVar5 + 1) = 0;
  param3[0x16] = puVar5;
  param3[0x15] = puVar5 + 3;
  uStack_28 = 0;
  auStack_38 = ZEXT816(0);
  auStack_40[0] = 5;
  piStack_1c = (int *)export::_Znwm(0x18);
  piStack_1c[5] = 0;
  *piStack_1c = 0x174360;
  *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
  uStack_44 = 6;
  uStack_48 = 0x14414c;
  piStack_20 = piStack_1c + 3;
  uStack_70 = 1;
  uStack_60 = 0;
  auStack_58 = ZEXT816(0);
  uStack_f0 = 0;
  auStack_e8 = ZEXT816(0);
  dStack_f8 = (double)bRam001de1a4;
  uStack_d8 = 0x60014414c;
  uStack_100 = CONCAT71(uStack_6f,1);
  dStack_68 = dStack_f8;
  unnamed_function_7016(auStack_40,&uStack_d8,&uStack_100);
  uStack_74 = 10;
  uStack_78 = 0x144c11;
  uStack_a0 = 2;
  uStack_98 = 0x3ff3333333333333;
  uStack_90 = 0;
  auStack_88 = ZEXT816(0);
  uStack_128 = 0x3ff3333333333333;
  uStack_120 = 0;
  auStack_118 = ZEXT816(0);
  uStack_108 = 0xa00144c11;
  uStack_130 = CONCAT71(uStack_9f,2);
  unnamed_function_7016(auStack_40,&uStack_108,&uStack_130);
  pauVar6 = (undefined1 (*) [16])export::_Znwm(0x90);
  pauVar6[2] = ZEXT816(0);
  *pauVar6 = ZEXT816(0);
  *(undefined1 (*) [16])(pauVar6[6] + 8) = ZEXT816(0x3fe0000000000000);
  auVar15._8_8_ = 0x3fe0000000000000;
  auVar15._0_8_ = 0x3fe0000000000000;
  *(undefined1 (*) [16])(pauVar6[5] + 8) = auVar15;
  pauVar6[1] = ZEXT816(0);
  *(undefined1 (*) [16])(pauVar6[3] + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(pauVar6[4] + 4) = ZEXT816(0);
  *(undefined4 *)(pauVar6[5] + 4) = 0;
  *(undefined8 *)(pauVar6[7] + 8) = 0xbff0000000000000;
  pauVar6[8] = ZEXT816(0);
  param3[0x12] = pauVar6;
  *(undefined8 *)(pauVar6[2] + 0xc) = 0;
  *(undefined4 *)*pauVar6 = 0x1c8bd8;
  uStack_b0 = uVar3;
  uStack_a8 = CONCAT22(0xa00,uVar4);
  unnamed_function_12898(param3 + 10,&uStack_b0,auStack_40,pauVar6);
  if (uStack_a8 < 0) {
    unnamed_function_14769((undefined4)uStack_b0);
  }
  pauVar6 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar6[1][0xe] = 0;
  *(ulonglong *)(pauVar6[1] + 6) = CONCAT62(uRam0013e6b6,uRam0013e6b4);
  *(ulonglong *)pauVar6[1] = CONCAT26(uRam0013e6b4,uRam0013e6ae);
  *pauVar6 = auRam0013e69e;
  param2 = (undefined1 (*) [16])export::_Znwm(0x20);
  param2[1][9] = 0;
  param2[1][8] = uRam0013df5e;
  *(undefined8 *)param2[1] = uRam0013df56;
  *param2 = auRam0013df46;
  param2_00 = (undefined1 (*) [16])export::_Znwm(0x20);
  param2_00[1][0xd] = 0;
  *(ulonglong *)(param2_00[1] + 5) = CONCAT53(uRam0013e77f,uRam0013e77c);
  *(ulonglong *)param2_00[1] = CONCAT35(uRam0013e77c,uRam0013e777);
  *param2_00 = auRam0013e767;
  param2_01 = (undefined1 (*) [16])export::_Znwm(0x20);
  param2_01[1][6] = 0;
  *(ulonglong *)(*param2_01 + 0xe) = CONCAT62(uRam0013f425,uRam0013f423);
  auVar2._14_2_ = uRam0013f423;
  auVar2._0_14_ = auRam0013f415;
  *param2_01 = auVar2;
  pauVar7 = (undefined1 (*) [16])export::_Znwm(0x30);
  iStack_b8 = 4;
  pauStack_c0 = pauVar7;
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (pauVar7,pauVar6,0x1e);
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (*pauVar7 + 0xc,param2,0x19);
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (pauVar7[1] + 8,param2_00,0x1d);
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (pauVar7[2] + 4,param2_01,0x16);
  iStack_a4 = 0x1743cc;
  uStack_a8 = 0x8a4;
  iStack_bc = ((int)pauVar7 + (0x30 - (int)pauStack_c0)) / 0xc;
  unnamed_function_11902(&pauStack_c0,&uStack_b0,param3);
  if (*(uint *)(iStack_a4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_a4 + 4) * 4))((undefined4)uStack_b0);
  }
  pauVar7 = pauStack_c0;
  if (pauStack_c0 != (undefined1 (*) [16])0x0) {
    if (iStack_bc != 0) {
      iVar8 = iStack_bc * 0xc;
      do {
        if ((char)pauVar7[-1][iVar8 + 0xf] < '\0') {
          unnamed_function_14769(*(undefined4 *)(pauVar7[-1] + iVar8 + 4));
        }
        iVar8 = iVar8 + -0xc;
      } while (iVar8 != 0);
    }
    iStack_bc = ((int)pauVar7 - (int)pauStack_c0) / 0xc;
    unnamed_function_14769(pauStack_c0);
  }
  unnamed_function_14769(param2_01);
  unnamed_function_14769(param2_00);
  unnamed_function_14769(param2);
  unnamed_function_14769(pauVar6);
  iVar8 = export::_Znwm(0xb8);
  pauStack_c0 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_c0[1][7] = 0;
  auVar1[0xf] = uRam0013299f;
  auVar1._0_15_ = auRam00132990;
  *pauStack_c0 = auVar1;
  *(ulonglong *)(*pauStack_c0 + 0xf) = CONCAT71(uRam001329a0,uRam0013299f);
  iStack_bc = 0x17;
  iStack_b8 = -0x7fffffe0;
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (iVar8,pauStack_c0,0x17);
  auVar2 = auRam001c8bc0;
  auVar15 = auRam001c8bb0;
  *(undefined1 *)(iVar8 + 0x58) = 0;
  *(undefined1 (*) [16])(iVar8 + 0x30) = ZEXT816(0);
  *(undefined1 (*) [16])(iVar8 + 0x40) = ZEXT816(0);
  *(undefined8 *)(iVar8 + 0x4e) = 0;
  *(undefined1 (*) [16])(iVar8 + 0x60) = ZEXT816(0);
  *(undefined1 (*) [16])(iVar8 + 0x70) = ZEXT816(0);
  *(undefined1 *)(iVar8 + 0x80) = 0;
  *(undefined8 *)(iVar8 + 0x88) = 0;
  *(undefined1 (*) [16])(iVar8 + 0x90) = ZEXT816(0);
  *(undefined1 (*) [16])(iVar8 + 0xa0) = ZEXT816(0);
  *(undefined1 (*) [16])(iVar8 + 0x20) = auVar2;
  *(undefined1 (*) [16])(iVar8 + 0x10) = auVar15;
  puVar5 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar5 + 3) = 1;
  *puVar5 = 0x1745a4;
  *(undefined8 *)(puVar5 + 1) = 0;
  *(undefined4 **)(iVar8 + 0xb4) = puVar5;
  *(undefined4 **)(iVar8 + 0xb0) = puVar5 + 3;
  uStack_13c = 0;
  uVar9 = unnamed_function_9133(0,iVar8 + 0x34,&uStack_13c);
  *(undefined4 *)(iVar8 + 0x30) = uVar9;
  unnamed_function_483(&uStack_168,&uStack_13c);
  piVar12 = *(int **)(iVar8 + 0x40);
  *(undefined8 *)(iVar8 + 0x3c) = uStack_168;
  uStack_168 = 0;
  if (piVar12 != (int *)0x0) {
    iVar10 = piVar12[1];
    piVar12[1] = iVar10 + -1;
    if (iVar10 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
      iVar10 = piVar12[2];
      if ((iVar10 == 0) || (piVar12[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    piVar12 = uStack_168._4_4_;
    if ((uStack_168._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_168._4_4_[1], uStack_168._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_168._4_4_ + 8) * 4))(uStack_168._4_4_);
      iVar10 = piVar12[2];
      if ((iVar10 == 0) || (piVar12[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
  }
  *(undefined1 *)(*(int *)(iVar8 + 0x3c) + 0x199) = 1;
  unnamed_function_9134(&uStack_168);
  iVar10 = unnamed_function_7256(&uStack_168);
  if ((piStack_144 != (int *)0x0) &&
     (iVar13 = piStack_144[1], piStack_144[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
    iVar13 = piStack_144[2];
    if ((iVar13 == 0) || (piStack_144[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_144 + 0x10) * 4))(piStack_144);
    }
  }
  if ((piStack_14c != (int *)0x0) &&
     (iVar13 = piStack_14c[1], piStack_14c[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
    iVar13 = piStack_14c[2];
    if ((iVar13 == 0) || (piStack_14c[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14c + 0x10) * 4))(piStack_14c);
    }
  }
  if ((piStack_154 != (int *)0x0) &&
     (iVar13 = piStack_154[1], piStack_154[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
    iVar13 = piStack_154[2];
    if ((iVar13 == 0) || (piStack_154[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 0x10) * 4))(piStack_154);
    }
  }
  *(int *)(iVar8 + 0x48) = iVar10;
  *(undefined4 *)(iVar8 + 0x44) = *(undefined4 *)(iVar10 + 0x50);
  iVar10 = *(int *)(iVar8 + 0xb0);
  piVar12 = *(int **)(iVar8 + 0xb4);
  if (piVar12 != (int *)0x0) {
    piVar12[2] = piVar12[2] + 2;
  }
  iVar13 = *(int *)(iVar8 + 0x3c);
  piVar11 = (int *)export::_Znwm(0xc);
  piVar11[2] = (int)piVar12;
  piVar11[1] = iVar10;
  *piVar11 = iVar8;
  *(undefined4 *)(iVar13 + 0x39c) = 0x2760;
  uVar9 = *(undefined4 *)(iVar13 + 0x394);
  *(int **)(iVar13 + 0x394) = piVar11;
  iVar10 = *(int *)(iVar13 + 0x3a0);
  *(undefined4 *)(iVar13 + 0x3a0) = 0x1c8eac;
  uVar14 = *(uint *)(iVar10 + 4);
  if (uVar14 != 0) {
    (**(code **)((ulonglong)uVar14 * 4))(uVar9);
  }
  unnamed_function_7252
            (*(undefined4 *)(iVar8 + 0x48),*(double *)(iVar8 + 0x20),*(double *)(iVar8 + 0x28));
  if ((piVar12 != (int *)0x0) &&
     ((iVar10 = piVar12[2], iVar10 == 0 || (piVar12[2] = iVar10 + -1, iVar10 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
  }
  piVar12 = uStack_13c._4_4_;
  if ((uStack_13c._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_13c._4_4_[1], uStack_13c._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_13c._4_4_ + 8) * 4))(uStack_13c._4_4_);
    iVar10 = piVar12[2];
    if ((iVar10 == 0) || (piVar12[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  if (iStack_b8 < 0) {
    unnamed_function_14769(pauStack_c0);
  }
  iVar10 = param3[0x14];
  param3[0x14] = iVar8;
  if (iVar10 != 0) {
    uVar9 = unnamed_function_9156(iVar10);
    unnamed_function_14769(uVar9);
  }
  iVar8 = iRam001f541c;
  if (iRam001f541c != 0) {
    uVar9 = param3[0x15];
    piVar12 = (int *)param3[0x16];
    if (piVar12 != (int *)0x0) {
      piVar12[2] = piVar12[2] + 2;
    }
    iStack_b4 = 0x1c8d44;
    iStack_b8 = 0x2745;
    pauStack_c0 = (undefined1 (*) [16])export::_Znwm(0xc);
    *(int **)(*pauStack_c0 + 8) = piVar12;
    *(undefined4 *)(*pauStack_c0 + 4) = uVar9;
    *(undefined4 **)*pauStack_c0 = param3;
    iVar10 = *(int *)(iVar8 + 0x5c4) + 1;
    *(int *)(iVar8 + 0x5c4) = iVar10;
    if (*(int *)(iVar8 + 0x5bc) == *(int *)(iVar8 + 0x5c0)) {
      piVar11 = (int *)unnamed_function_9120(iVar8 + 0x5b8,iVar8 + 0x5c4,&pauStack_c0);
    }
    else {
      piVar11 = (int *)(*(int *)(iVar8 + 0x5b8) + *(int *)(iVar8 + 0x5bc) * 0x14);
      *piVar11 = iVar10;
      *(ulonglong *)(piVar11 + 1) = CONCAT44(iStack_bc,pauStack_c0);
      piVar11[3] = iStack_b8;
      piVar11[4] = iStack_b4;
      if (*(int *)(iStack_b4 + 4) != 0) {
        iStack_b8 = 0;
        iStack_b4 = 0x1743cc;
      }
      piVar11 = piVar11 + 5;
    }
    param3[0x13] = *(undefined4 *)(iVar8 + 0x5c4);
    *(int *)(iVar8 + 0x5bc) = ((int)piVar11 - *(int *)(iVar8 + 0x5b8)) / 0x14;
    if (*(uint *)(iStack_b4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_b4 + 4) * 4))(pauStack_c0);
    }
    if ((piVar12 != (int *)0x0) &&
       ((iVar8 = piVar12[2], iVar8 == 0 || (piVar12[2] = iVar8 + -1, iVar8 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  cStack_c5 = '\t';
  uStack_c7 = 0;
  uStack_d0 = uRam001351da;
  uStack_c8 = uRam001351e2;
  puStack_10 = &uStack_d0;
  puStack_4 = param3 + 4;
  unnamed_function_8679(aiStack_c,&puStack_4,puStack_10,&puStack_10);
  iVar8 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar10 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar14 = *(uint *)(iVar10 + 4);
  if (uVar14 != 0) {
    (**(code **)((ulonglong)uVar14 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar8 + 0x28) = 0x1c8d54;
  *(undefined4 *)(iVar8 + 0x24) = 0x2746;
  *(undefined4 **)(iVar8 + 0x1c) = param3;
  if (cStack_c5 < '\0') {
    unnamed_function_14769((undefined4)uStack_d0);
  }
  cStack_c5 = '\t';
  uStack_d0 = uRam00130820;
  uStack_c8 = uRam00130828;
  uStack_c7 = 0;
  puStack_10 = &uStack_d0;
  puStack_4 = param3 + 4;
  unnamed_function_8679(aiStack_c,&puStack_4,puStack_10,&puStack_10);
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar8 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar14 = *(uint *)(iVar8 + 4);
  if (uVar14 != 0) {
    (**(code **)((ulonglong)uVar14 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1c8d64;
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0x2747;
  *(undefined4 **)(aiStack_c[0] + 0x1c) = param3;
  if (cStack_c5 < '\0') {
    unnamed_function_14769((undefined4)uStack_d0);
  }
  piVar12 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar8 = piVar12[2];
    if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  piVar12 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar8 = piVar12[2];
    if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  uVar9 = auStack_38._12_4_;
  if (((int *)auStack_38._12_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_38._12_4_ + 4), *(int *)(auStack_38._12_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._12_4_ + 8) * 4))(auStack_38._12_4_);
    iVar8 = *(int *)(uVar9 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar9 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  return param3;
}



/* F9119   WASM index 9119  Address 0x808d7339 */

void unnamed_function_9119(int *param1,undefined4 param2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = ((int *)*param1)[2];
  if ((((iVar2 != 0) && (*(int *)(iVar2 + 4) != -1)) &&
      (iVar2 = *(int *)(*(int *)*param1 + 0x50), iVar2 != 0)) &&
     ((iVar1 = unnamed_function_7010(param2), iVar1 != 0 && (*(char *)(iVar2 + 0x50) == '\0')))) {
    unnamed_function_241(iVar2 + 0x80,param2);
    *(undefined1 *)(iVar2 + 0x55) = 1;
    if (*(char *)(iVar2 + 0x51) == '\0') {
      *(undefined1 *)(iVar2 + 0x51) = 1;
      unnamed_function_9158(iVar2);
    }
  }
  return;
}



/* F9120   WASM index 9120  Address 0x808d739f */

undefined4 * unnamed_function_9120(int *param1,undefined4 *param2,undefined8 *param3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *param1_00;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  
  iVar13 = 0;
  uVar4 = param1[1];
  uVar5 = uVar4 + 1;
  if (0xccccccc < uVar5) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar10 = param1[2] << 1;
  if (uVar10 <= uVar5) {
    uVar10 = uVar5;
  }
  uVar6 = 0xccccccc;
  if ((uint)param1[2] < 0x6666666) {
    uVar6 = uVar10;
  }
  if (uVar6 < 0xccccccd) {
    puVar3 = (undefined4 *)export::_Znwm(uVar6 * 0x14);
    puVar7 = puVar3 + uVar4 * 5;
    *(undefined8 *)(puVar7 + 1) = *param3;
    *puVar7 = *param2;
    puVar7[3] = *(undefined4 *)(param3 + 1);
    iVar11 = *(int *)((int)param3 + 0xc);
    puVar7[4] = iVar11;
    if (*(int *)(iVar11 + 4) != 0) {
      *(undefined4 *)(param3 + 1) = 0;
      *(undefined4 *)((int)param3 + 0xc) = 0x1743cc;
    }
    param1_00 = (undefined4 *)*param1;
    if (uVar4 != 0) {
      uVar10 = uVar4 * 0x14 - 0x14;
      puVar1 = param1_00;
      puVar2 = puVar3;
      if ((uVar10 / 0x14 & 1) == 0) {
        *puVar3 = *param1_00;
        *(undefined8 *)(puVar3 + 1) = *(undefined8 *)(param1_00 + 1);
        puVar3[3] = param1_00[3];
        iVar11 = param1_00[4];
        puVar3[4] = iVar11;
        if (*(int *)(iVar11 + 4) != 0) {
          param1_00[3] = 0;
          param1_00[4] = 0x1743cc;
        }
        puVar1 = param1_00 + 5;
        puVar2 = puVar3 + 5;
      }
      puVar8 = param1_00 + uVar4 * 5;
      if (0x13 < uVar10) {
        do {
          puVar9 = (undefined4 *)((int)puVar2 + iVar13);
          puVar12 = (undefined4 *)((int)puVar1 + iVar13);
          *puVar9 = *puVar12;
          *(undefined8 *)(puVar9 + 1) = *(undefined8 *)(puVar12 + 1);
          puVar9[3] = puVar12[3];
          iVar11 = puVar12[4];
          puVar9[4] = iVar11;
          if (*(int *)(iVar11 + 4) != 0) {
            puVar12[3] = 0;
            puVar12[4] = 0x1743cc;
          }
          puVar9[5] = puVar12[5];
          *(undefined8 *)(puVar9 + 6) = *(undefined8 *)(puVar12 + 6);
          puVar9[8] = puVar12[8];
          iVar11 = puVar12[9];
          puVar9[9] = iVar11;
          if (*(int *)(iVar11 + 4) != 0) {
            puVar12[8] = 0;
            puVar12[9] = 0x1743cc;
          }
          iVar13 = iVar13 + 0x28;
        } while ((undefined4 *)((int)puVar1 + iVar13) != puVar8);
      }
      if ((uVar4 & 1) != 0) {
        if (*(uint *)(param1_00[4] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(param1_00[4] + 4) * 4))(param1_00[1]);
        }
        param1_00 = param1_00 + 5;
      }
      if ((uVar4 & 0x3fffffff) != 1) {
        do {
          if (*(uint *)(param1_00[4] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(param1_00[4] + 4) * 4))(param1_00[1]);
          }
          if (*(uint *)(param1_00[9] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(param1_00[9] + 4) * 4))(param1_00[6]);
          }
          param1_00 = param1_00 + 10;
        } while (param1_00 != puVar8);
      }
      param1_00 = (undefined4 *)*param1;
    }
    param1[1] = uVar5;
    *param1 = (int)puVar3;
    param1[2] = uVar6;
    if (param1_00 != (undefined4 *)0x0) {
      unnamed_function_14769(param1_00);
    }
    return puVar7 + 5;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F9121   WASM index 9121  Address 0x808d7651 */

void unnamed_function_9121(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*param2 + 0x50);
  if (iVar2 != 0) {
    uVar1 = unnamed_function_7012(param3,0);
    uVar1 = unnamed_function_7010(uVar1);
    *(byte *)(iVar2 + 0x52) = (byte)uVar1 ^ 1;
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F9122   WASM index 9122  Address 0x808d76ab */

/* WARNING: Removing unreachable block (ram,0x808d77cc) */

void unnamed_function_9122(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined4 ****param8;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  longlong lVar7;
  double dVar8;
  uint uVar9;
  uint uVar10;
  uint param1_00;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 ***pppuStack_38;
  uint uStack_34;
  char cStack_2d;
  undefined4 auStack_2c [2];
  char cStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if ((iRam001f541c == 0) || (iVar4 = *(int *)(iRam001f541c + 0x26c), iVar4 == 0)) {
    iVar4 = 0;
    dVar8 = 0.0;
  }
  else {
    iVar12 = iVar4 + 0x4b0;
    iVar11 = unnamed_function_5749(iVar12);
    if (iVar11 == 0) {
      dVar8 = unnamed_function_5753(iVar12);
    }
    else {
      lVar7 = unnamed_function_5751(iVar12);
      dVar8 = (double)lVar7;
    }
    iVar11 = unnamed_function_5280(dVar8);
    dVar8 = (double)iVar11;
  }
  unnamed_function_5760(auStack_2c,dVar8);
  puVar5 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (auStack_2c,0,0x16dc69,3);
  uVar13 = *puVar5;
  *puVar5 = 0;
  uVar9 = *(uint *)(puVar5 + 1);
  *(undefined4 *)(puVar5 + 1) = 0;
  uVar10 = (uVar9 & 0x7fffffff) - 1;
  uStack_18._3_1_ = (char)(uVar9 >> 0x18);
  uVar15 = (uint)uStack_18._3_1_;
  bVar1 = -1 < (int)uVar15;
  if (bVar1) {
    uVar10 = 10;
  }
  uStack_20._4_4_ = (uint)((ulonglong)uVar13 >> 0x20);
  uVar14 = uStack_20._4_4_;
  if (bVar1) {
    uVar14 = uVar15;
  }
  uStack_20 = uVar13;
  uStack_18 = uVar9;
  if (uVar10 == uVar14) {
    if (0x7fffffed < (int)uVar10) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar14 = uVar10 + 1;
    uVar9 = uVar14;
    if (uVar14 <= uVar10 << 1) {
      uVar9 = uVar10 << 1;
    }
    param1_00 = 0x7ffffff0;
    if (uVar10 < 0x3fffffe8) {
      param1_00 = (uVar9 & 0x7ffffff0) + 0x10;
    }
    iVar11 = export::_Znwm(param1_00);
    if (uVar10 != 0) {
      puVar5 = (undefined8 *)uStack_20;
      if (-1 < (int)uVar15) {
        puVar5 = &uStack_20;
      }
      memory_copy(0,0,uVar10,puVar5,iVar11);
    }
    *(undefined1 *)(iVar11 + uVar14) = 0;
    *(undefined1 *)(uVar10 + iVar11) = 0x2f;
    if ((int)uVar15 < 0) {
      unnamed_function_14769((undefined8 *)uStack_20);
    }
    uStack_20 = CONCAT44(uVar14,iVar11);
    uStack_18 = param1_00 | 0x80000000;
  }
  else {
    uStack_20._0_4_ = (undefined8 *)uVar13;
    puVar5 = (undefined8 *)uStack_20;
    if (bVar1) {
      puVar5 = &uStack_20;
    }
    *(undefined1 *)((int)puVar5 + uVar14) = 0x2f;
    iVar11 = uVar14 + 1;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar11,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar11,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)(iVar11 + (int)puVar5) = 0;
  }
  uStack_8 = uStack_18;
  uStack_10 = uStack_20;
  iVar4 = unnamed_function_4409(iVar4);
  unnamed_function_5760(&pppuStack_38,(double)iVar4);
  param8 = (undefined4 ****)pppuStack_38;
  if (-1 < cStack_2d) {
    uStack_34 = (int)cStack_2d;
    param8 = &pppuStack_38;
  }
  iVar4 = (uStack_8 & 0x7fffffff) - 1;
  iVar11 = (int)uStack_8._3_1_;
  if (-1 < iVar11) {
    iVar4 = 10;
  }
  iVar12 = uStack_10._4_4_;
  if (-1 < iVar11) {
    iVar12 = iVar11;
  }
  if ((uint)(iVar4 - iVar12) < uStack_34) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,iVar4,(uStack_34 + iVar12) - iVar4,iVar12,iVar12,0,uStack_34,param8);
  }
  else if (uStack_34 != 0) {
    puVar5 = (undefined8 *)uStack_10;
    if (-1 < iVar11) {
      puVar5 = &uStack_10;
    }
    if (uStack_34 != 0) {
      memory_copy(0,0,uStack_34,param8,iVar12 + (int)puVar5);
    }
    iVar12 = uStack_34 + iVar12;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar12,(undefined8 *)uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar12,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar12 + (int)puVar5) = 0;
  }
  uVar9 = uStack_8;
  uVar3 = uStack_10._4_4_;
  uVar2 = (undefined8 *)uStack_10;
  uStack_10 = 0;
  uStack_8 = 0;
  if ((cStack_2d < '\0') && (unnamed_function_14769(pppuStack_38), (int)uStack_8 < 0)) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  if (cStack_21 < '\0') {
    unnamed_function_14769(auStack_2c[0]);
  }
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = uVar9;
  puVar6[4] = uVar3;
  puVar6[3] = uVar2;
  *puVar6 = 0x174328;
  *(undefined8 *)(puVar6 + 1) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar6;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x10) = puVar6 + 3;
  return;
}



/* F9123   WASM index 9123  Address 0x808d7a44 */

undefined4 * unnamed_function_9123(undefined4 *param1)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1c8b94;
  piVar1 = (int *)param1[0x16];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = param1[0x14];
  param1[0x14] = 0;
  if (iVar2 != 0) {
    param1_00 = unnamed_function_9156(iVar2);
    unnamed_function_14769(param1_00);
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



/* F9124   WASM index 9124  Address 0x808d7b37 */

void unnamed_function_9124(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_9123(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F9125   WASM index 9125  Address 0x808d7b43 */

void unnamed_function_9125(int param1,double param2)

{
  double dVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  char *pcVar5;
  ulonglong *puVar6;
  longlong lVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puVar10;
  uint param7;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piVar14;
  double dVar15;
  double dVar16;
  int iVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined4 *apuStack_300 [2];
  undefined4 uStack_2f8;
  int iStack_2f4;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  double dStack_2b8;
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined8 uStack_298;
  undefined8 uStack_290;
  double dStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined8 uStack_268;
  undefined8 uStack_260;
  double dStack_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [16];
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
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
  undefined1 uStack_1a0;
  undefined7 uStack_19f;
  double dStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined1 uStack_170;
  undefined7 uStack_16f;
  double dStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  int iStack_108;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  undefined8 uStack_f8;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined8 uStack_c8;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  char acStack_a0 [8];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  int *piStack_80;
  int *piStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 auStack_5c [2];
  char cStack_51;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  ulonglong uStack_38;
  uint uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  double dStack_10;
  undefined8 uStack_8;
  
  iVar8 = iRam001f541c;
  dVar16 = 0.0;
  iVar3 = unnamed_function_12901(param1 + 0x28);
  if (iVar3 == 0) {
    return;
  }
  if (iVar8 == 0) {
    return;
  }
  iVar3 = *(int *)(param1 + 0x48);
  if (iVar3 == 0) {
    return;
  }
  iVar8 = *(int *)(iVar8 + 0x26c);
  if (iVar8 == 0) {
    uStack_60 = 0;
    uStack_68 = 0;
code_r0x808d7c88:
    uStack_70 = 0;
    uStack_78 = 0;
  }
  else {
    if (*(char *)(iVar8 + 0xdc) == '\x01') {
      iVar17 = (int)*(char *)(iVar8 + 0xdb);
      iVar18 = *(int *)(iVar8 + 0xd4);
      if (-1 < iVar17) {
        iVar18 = iVar17;
      }
      if (iVar18 == 0) goto code_r0x808d7bdb;
      if (-1 < iVar17) {
        uStack_60 = *(int *)(iVar8 + 0xd8);
        uStack_68 = *(undefined8 *)(iVar8 + 0xd0);
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_68,*(undefined4 *)(iVar8 + 0xd0),*(int *)(iVar8 + 0xd4));
      }
    }
    else {
code_r0x808d7bdb:
      if (*(char *)(iVar8 + 0x3b) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_68,*(undefined4 *)(iVar8 + 0x30),*(undefined4 *)(iVar8 + 0x34));
      }
      else {
        uStack_60 = *(int *)(iVar8 + 0x38);
        uStack_68 = *(undefined8 *)(iVar8 + 0x30);
      }
    }
    if (*(char *)(iVar8 + 0xec) != '\x01') goto code_r0x808d7c88;
    if (*(char *)(iVar8 + 0xeb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_78,*(undefined4 *)(iVar8 + 0xe0),*(undefined4 *)(iVar8 + 0xe4));
    }
    else {
      uStack_70 = *(int *)(iVar8 + 0xe8);
      uStack_78 = *(undefined8 *)(iVar8 + 0xe0);
    }
  }
  uStack_88 = 0;
  auStack_98 = ZEXT816(0);
  acStack_a0[0] = '\x05';
  piStack_7c = (int *)export::_Znwm(0x18);
  piStack_7c[5] = 0;
  *piStack_7c = 0x174360;
  *(undefined1 (*) [16])(piStack_7c + 1) = ZEXT816(0);
  uStack_a4 = 4;
  uStack_a8 = 0x1439bf;
  piStack_80 = piStack_7c + 3;
  iVar17 = (int)uStack_60._3_1_;
  iVar18 = uStack_68._4_4_;
  if (-1 < iVar17) {
    iVar18 = iVar17;
  }
  uVar9 = iVar18 + 1;
  if (0x7fffffee < uVar9) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  puVar10 = (undefined8 *)uStack_68;
  if (uVar9 < 0xb) {
    uStack_18._0_4_ = CONCAT13((char)uVar9,(uint3)uStack_18);
    puVar4 = &uStack_20;
  }
  else {
    puVar4 = (undefined8 *)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
    uStack_18 = CONCAT44(uStack_18._4_4_,(uVar9 & 0x7ffffff0) + 0x80000010);
    uStack_20 = (double)CONCAT44(uVar9,puVar4);
  }
  if (iVar18 != 0) {
    if (-1 < iVar17) {
      puVar10 = &uStack_68;
    }
    memory_copy(0,0,iVar18,puVar10,puVar4);
  }
  *(undefined2 *)((int)puVar4 + iVar18) = 0x20;
  uVar9 = (uint)uStack_70._3_1_;
  puVar10 = (undefined8 *)uStack_78;
  if (-1 < (int)uVar9) {
    puVar10 = &uStack_78;
  }
  param7 = uStack_78._4_4_;
  if (-1 < (int)uVar9) {
    param7 = uVar9;
  }
  iVar18 = ((uint)uStack_18 & 0x7fffffff) - 1;
  iVar17 = (int)uStack_18._3_1_;
  if (-1 < iVar17) {
    iVar18 = 10;
  }
  iVar11 = uStack_20._4_4_;
  if (-1 < iVar17) {
    iVar11 = iVar17;
  }
  if ((uint)(iVar18 - iVar11) < param7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar18,(param7 + iVar11) - iVar18,iVar11,iVar11,0,param7,puVar10);
  }
  else if (param7 != 0) {
    puVar4 = (undefined8 *)uStack_20;
    if (-1 < iVar17) {
      puVar4 = &uStack_20;
    }
    if (param7 != 0) {
      memory_copy(0,0,param7,puVar10,iVar11 + (int)puVar4);
    }
    iVar11 = param7 + iVar11;
    if (uStack_18._3_1_ < '\0') {
      uStack_20 = (double)CONCAT44(iVar11,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT44(uStack_18._4_4_,CONCAT13((char)iVar11,(uint3)uStack_18)) &
                  0xffffffff7fffffff;
    }
    *(undefined1 *)(iVar11 + (int)puVar4) = 0;
  }
  uVar2 = uStack_20;
  uStack_20 = 0.0;
  uVar12 = (uint)uStack_18;
  uStack_18 = uStack_18 & 0xffffffff00000000;
  uStack_c8 = 0;
  uStack_d0 = 3;
  puStack_bc = (undefined4 *)export::_Znwm(0x18);
  puStack_bc[5] = uVar12;
  *(undefined8 *)(puStack_bc + 3) = uVar2;
  *puStack_bc = 0x174328;
  *(undefined8 *)(puStack_bc + 1) = 0;
  puStack_c0 = puStack_bc + 3;
  auStack_b8 = ZEXT816(0);
  auStack_1b8 = ZEXT816(0);
  uStack_1a8 = CONCAT44(uStack_a4,uStack_a8);
  auStack_1d0._1_7_ = uStack_cf;
  auStack_1d0[0] = uStack_d0;
  auStack_1d0._8_8_ = uStack_c8;
  uStack_1c0 = CONCAT44(puStack_bc,puStack_c0);
  unnamed_function_7016(acStack_a0,&uStack_1a8,auStack_1d0);
  if (uStack_18._3_1_ < '\0') {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  uStack_d4 = 5;
  uStack_d8 = 0x13bfeb;
  if (iVar8 == 0) {
    unnamed_function_8946(&uStack_110,0.0,2);
    uStack_f8 = 0;
    uStack_100 = 3;
    puStack_ec = (undefined4 *)export::_Znwm(0x18);
    *puStack_ec = 0x174328;
    *(undefined8 *)(puStack_ec + 1) = 0;
    puStack_ec[5] = iStack_108;
    *(undefined8 *)(puStack_ec + 3) = uStack_110;
    auStack_218 = ZEXT816(0);
    puStack_f0 = puStack_ec + 3;
    uStack_110 = 0;
    iStack_108 = 0;
    auStack_230._1_7_ = uStack_ff;
    auStack_230[0] = uStack_100;
    auStack_230._8_8_ = uStack_f8;
    uStack_208 = CONCAT44(uStack_d4,uStack_d8);
    uStack_220 = CONCAT44(puStack_ec,puStack_f0);
    auStack_e8 = auStack_218;
    unnamed_function_7016(acStack_a0,&uStack_208,auStack_230);
    if (iStack_108 < 0) {
      unnamed_function_14769((undefined4)uStack_110);
    }
    uStack_114 = 2;
    uStack_118 = 0x138cca;
  }
  else {
    iVar17 = iVar8 + 0x48;
    iVar18 = unnamed_function_5749(iVar17);
    if (iVar18 == 0) {
      dVar16 = unnamed_function_5753(iVar17);
    }
    else {
      lVar7 = unnamed_function_5751(iVar17);
      dVar16 = (double)lVar7;
    }
    iVar18 = unnamed_function_5280(dVar16);
    unnamed_function_8946(&uStack_110,(double)iVar18,2);
    uStack_f8 = 0;
    uStack_100 = 3;
    puStack_ec = (undefined4 *)export::_Znwm(0x18);
    *puStack_ec = 0x174328;
    *(undefined8 *)(puStack_ec + 1) = 0;
    puStack_ec[5] = iStack_108;
    *(undefined8 *)(puStack_ec + 3) = uStack_110;
    auStack_1e8 = ZEXT816(0);
    puStack_f0 = puStack_ec + 3;
    uStack_110 = 0;
    iStack_108 = 0;
    auStack_200._1_7_ = uStack_ff;
    auStack_200[0] = uStack_100;
    auStack_200._8_8_ = uStack_f8;
    uStack_1d8 = CONCAT44(uStack_d4,uStack_d8);
    uStack_1f0 = CONCAT44(puStack_ec,puStack_f0);
    auStack_e8 = auStack_1e8;
    unnamed_function_7016(acStack_a0,&uStack_1d8,auStack_200);
    if (iStack_108 < 0) {
      unnamed_function_14769((undefined4)uStack_110);
    }
    uStack_114 = 2;
    uStack_118 = 0x138cca;
    iVar17 = iVar8 + 0x4b0;
    iVar18 = unnamed_function_5749(iVar17);
    if (iVar18 == 0) {
      dVar16 = unnamed_function_5753(iVar17);
    }
    else {
      lVar7 = unnamed_function_5751(iVar17);
      dVar16 = (double)lVar7;
    }
    iVar18 = unnamed_function_5280(dVar16);
    in_register_20000004 = (undefined4)((ulonglong)dVar16 >> 0x20);
    dVar16 = (double)iVar18;
  }
  uStack_140 = 2;
  uStack_130 = 0;
  auStack_128 = ZEXT816(0);
  uStack_238 = CONCAT44(uStack_114,uStack_118);
  uStack_250 = 0;
  auStack_248 = ZEXT816(0);
  uStack_260 = CONCAT71(uStack_13f,2);
  dStack_258 = dVar16;
  dStack_138 = dVar16;
  unnamed_function_7016(acStack_a0,&uStack_238,&uStack_260);
  uStack_144 = 3;
  uStack_148 = 0x12f601;
  iVar8 = unnamed_function_4409(iVar8);
  uStack_170 = 2;
  uStack_160 = 0;
  auStack_158 = ZEXT816(0);
  uStack_280 = 0;
  auStack_278 = ZEXT816(0);
  dStack_288 = (double)iVar8;
  uStack_268 = CONCAT44(uStack_144,uStack_148);
  uStack_290 = CONCAT71(uStack_16f,2);
  dStack_168 = dStack_288;
  unnamed_function_7016(acStack_a0,&uStack_268,&uStack_290);
  uStack_174 = 8;
  uStack_178 = 0x132a14;
  if (*(int *)(param1 + 0x50) == 0) {
    dStack_2b8 = 0.0;
  }
  else {
    dStack_2b8 = (double)((*(byte *)(*(int *)(param1 + 0x50) + 0x52) ^ 0xff) & 1);
  }
  uStack_1a0 = 1;
  uStack_190 = 0;
  auStack_188 = ZEXT816(0);
  uStack_298 = 0x800132a14;
  uStack_2b0 = 0;
  auStack_2a8 = ZEXT816(0);
  uStack_2c0 = CONCAT71(uStack_19f,1);
  dStack_198 = dStack_2b8;
  unnamed_function_7016(acStack_a0,&uStack_298,&uStack_2c0);
  if (acStack_a0[0] != '\x05') goto code_r0x808d8bd7;
  uStack_24 = 4;
  uStack_28 = 0x1439bf;
  uVar12 = *(undefined4 *)(iVar3 + 0x30);
  uStack_2c8 = 0x4001439bf;
  pcVar5 = (char *)unnamed_function_7014(acStack_a0,&uStack_2c8);
  uStack_30 = uStack_30 & 0xffffff;
  uStack_38 = uStack_38 & 0xffffffffffffff00;
  puVar6 = *(ulonglong **)(pcVar5 + 0x10);
  if (*pcVar5 != '\x03') {
    puVar6 = &uStack_38;
  }
  if (*(char *)((int)puVar6 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,(int)*puVar6,*(undefined4 *)((int)puVar6 + 4));
  }
  else {
    uStack_18 = CONCAT44(uStack_18._4_4_,(int)puVar6[1]);
    uStack_20 = (double)*puVar6;
  }
  unnamed_function_8889(uVar12,&uStack_20);
  if (uStack_18._3_1_ < '\0') {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  uStack_3c = 5;
  uStack_40 = 0x13bfeb;
  uVar12 = *(undefined4 *)(iVar3 + 0x34);
  uStack_2d0 = 0x50013bfeb;
  pcVar5 = (char *)unnamed_function_7014(acStack_a0,&uStack_2d0);
  uStack_30 = uStack_30 & 0xffffff;
  uStack_38 = uStack_38 & 0xffffffffffffff00;
  puVar6 = *(ulonglong **)(pcVar5 + 0x10);
  if (*pcVar5 != '\x03') {
    puVar6 = &uStack_38;
  }
  if (*(char *)((int)puVar6 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,(int)*puVar6,*(undefined4 *)((int)puVar6 + 4));
  }
  else {
    uStack_18 = CONCAT44(uStack_18._4_4_,(int)puVar6[1]);
    uStack_20 = (double)*puVar6;
  }
  unnamed_function_8889(uVar12,&uStack_20);
  if (uStack_18._3_1_ < '\0') {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  uStack_48 = 0x138cca;
  uStack_44 = 2;
  uStack_2d8 = 0x200138cca;
  pcVar5 = (char *)unnamed_function_7014(acStack_a0,&uStack_2d8);
  uStack_4c = 3;
  uStack_50 = 0x12f601;
  uStack_2e0 = 0x30012f601;
  dVar16 = *(double *)(pcVar5 + 8);
  if (1 < (byte)(*pcVar5 - 1U)) {
    dVar16 = 0.0;
  }
  pcVar5 = (char *)unnamed_function_7014(acStack_a0,&uStack_2e0);
  dVar20 = *(double *)(pcVar5 + 8);
  if (1 < (byte)(*pcVar5 - 1U)) {
    dVar20 = 0.0;
  }
  if (0.0 < dVar20) {
    export::_ZNSt3__29to_stringEx(&uStack_20,(longlong)dVar16);
    export::_ZNSt3__29to_stringEx(auStack_5c,(longlong)dVar20);
    puVar6 = (ulonglong *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_5c,0,0x16e351,3);
    uStack_30 = (uint)puVar6[1];
    uStack_38 = *puVar6;
    *puVar6 = 0;
    *(undefined4 *)(puVar6 + 1) = 0;
    unnamed_function_9126(iVar3,&uStack_20,&uStack_38);
    if ((int)uStack_30 < 0) {
      unnamed_function_14769((undefined4)uStack_38);
    }
    if (cStack_51 < '\0') {
      unnamed_function_14769(auStack_5c[0]);
    }
    if (uStack_18._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_20);
    }
    dVar1 = dVar16 / dVar20;
    if (1.0 <= dVar1) {
      dVar1 = 1.0;
    }
    *(double *)(iVar3 + 0x58) = dVar1;
  }
  else {
    uStack_20 = (double)((ulonglong)uStack_20 & 0xffffffffffffff00);
    uStack_18._0_4_ = (uint)(uint3)uStack_18;
    uStack_38 = uStack_38 & 0xffffffffffffff00;
    uStack_30 = uStack_30 & 0xffffff;
    unnamed_function_9126(iVar3,&uStack_20,&uStack_38);
    if ((int)uStack_30 < 0) {
      unnamed_function_14769((undefined4)uStack_38);
    }
    if (uStack_18._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_20);
    }
  }
  dVar1 = 0.0;
  dVar15 = *(double *)(iVar3 + 0x78);
  if (dVar15 < 0.0) {
    dVar20 = *(double *)(iVar3 + 0x58);
    *(double *)(iVar3 + 0x68) = dVar20;
code_r0x808d87c0:
    *(double *)(iVar3 + 0x60) = dVar20;
  }
  else if ((dVar20 <= 0.0) || (dVar15 <= dVar16)) {
    dVar20 = *(double *)(iVar3 + 0x58);
    if (dVar15 < dVar16) {
      *(undefined8 *)(iVar3 + 0x70) = 0;
      goto code_r0x808d87c0;
    }
  }
  else {
    *(undefined8 *)(iVar3 + 0x70) = 0x3fc3333333333333;
    dVar1 = (dVar15 - dVar16) / dVar20;
    dVar20 = *(double *)(iVar3 + 0x58);
  }
  dVar15 = 0.1;
  if (param2 <= 0.1) {
    dVar15 = param2;
  }
  *(double *)(iVar3 + 0x78) = dVar16;
  if (dVar20 < *(double *)(iVar3 + 0x60)) {
    if (0.0 < *(double *)(iVar3 + 0x70)) {
      *(double *)(iVar3 + 0x70) = *(double *)(iVar3 + 0x70) - dVar15;
    }
    else {
      dVar16 = *(double *)(iVar3 + 0x60) + dVar15 * -0.85;
      if (dVar16 <= dVar20) {
        dVar16 = dVar20;
      }
      *(double *)(iVar3 + 0x60) = dVar16;
    }
  }
  else {
    *(double *)(iVar3 + 0x60) = dVar20;
  }
  dVar19 = *(double *)(iVar3 + 0x68);
  dVar16 = dVar20;
  if (dVar20 < dVar19) {
code_r0x808d886b:
    *(double *)(iVar3 + 0x68) = dVar16;
  }
  else if (dVar19 < dVar20) {
    dVar16 = dVar15 * 0.85 + dVar19;
    if (dVar20 <= dVar16) {
      dVar16 = dVar20;
    }
    goto code_r0x808d886b;
  }
  if (0.0 < dVar1) {
    if (1.0 <= dVar1) {
      dVar1 = 1.0;
    }
    dVar20 = SQRT(dVar1) * 13.0 + 5.0;
    *(double *)(iVar3 + 0x88) = dVar20;
    iVar8 = *(int *)(iVar3 + 0x2c);
    dVar16 = 0.3;
code_r0x808d88f4:
    dVar16 = dVar16 - dVar15;
    if (dVar16 <= 0.0) {
      dVar16 = 0.0;
    }
    *(double *)(iVar3 + 0x80) = dVar16;
    dVar15 = (dVar16 / 0.3) * dVar20 * (dVar16 / 0.3);
    dVar16 = import::h::now();
    dVar20 = unnamed_function_14710((dVar16 / 1000.0) * 91.0);
    dVar16 = (dVar16 / 1000.0) * 113.0 + 1.3;
    dVar1 = unnamed_function_14710(dVar16);
    in_register_20000004 = (undefined4)((ulonglong)dVar16 >> 0x20);
    auVar21._0_8_ = dVar15 * dVar20 * 100.0 + 0.5;
    auVar21._8_8_ = dVar15 * dVar1 * 100.0 + 0.5;
    auVar21 = f64x2_floor(auVar21);
    auVar22._0_8_ = auVar21._0_8_ / 100.0;
    auVar22._8_8_ = auVar21._8_8_ / 100.0;
    *(undefined1 (*) [16])(iVar8 + 0xc0) = auVar22;
code_r0x808d89f9:
    uRam001f2fd8 = 0;
  }
  else {
    iVar8 = *(int *)(iVar3 + 0x2c);
    dVar16 = *(double *)(iVar3 + 0x80);
    if (0.0 < dVar16) {
      dVar20 = *(double *)(iVar3 + 0x88);
      goto code_r0x808d88f4;
    }
    if ((*(double *)(iVar8 + 0xc0) != 0.0) || (*(double *)(iVar8 + 200) != 0.0)) {
      *(undefined1 (*) [16])(iVar8 + 0xc0) = ZEXT816(0);
      goto code_r0x808d89f9;
    }
  }
  unnamed_function_8853
            ((double *)(iVar3 + 0x58),*(undefined4 *)(iVar3 + 0x3c),*(undefined4 *)(iVar3 + 0x38),
             0x1c8c58);
  dVar16 = *(double *)(iVar3 + 0x68);
  uStack_8 = 0x4019c3c3c3c3c3c4;
  uStack_18 = 0x4037787878787878;
  uStack_20 = 58.0;
  if (1.0 <= dVar16) {
    dVar16 = 1.0;
  }
  if (dVar16 <= 0.0) {
    dVar16 = 0.0;
  }
  dVar16 = dVar16 * 186.0;
  dStack_10 = dVar16;
  unnamed_function_8891(*(undefined4 *)(iVar3 + 0x4c),&uStack_20);
  uStack_8 = 0x4000000000000000;
  uStack_18 = 0x40412d2d2d2d2d2d;
  uStack_20 = 58.0;
  dStack_10 = dVar16;
  unnamed_function_8891(*(undefined4 *)(iVar3 + 0x50),&uStack_20);
  uStack_8 = 0x4029c3c3c3c3c3c4;
  dStack_10 = 1.5;
  uStack_18 = 0x4037787878787878;
  uStack_20 = dVar16 + 58.0 + -1.5;
  unnamed_function_8891(*(undefined4 *)(iVar3 + 0x54),&uStack_20);
  iVar8 = *(int *)(iVar3 + 0x54);
  if ((iVar8 != 0) && ((bool)*(char *)(iVar8 + 0x90) != 1.5 < dVar16)) {
    *(bool *)(iVar8 + 0x90) = 1.5 < dVar16;
    uRam001f2fd8 = 0;
  }
  uStack_20 = 1.69765868524345e-313;
  iVar8 = *(int *)(iVar3 + 0x40);
  uStack_2e8 = 0x800132a14;
  uVar12 = unnamed_function_7014(acStack_a0,&uStack_2e8);
  uVar9 = unnamed_function_7010(uVar12);
  if ((iVar8 != 0) && (*(byte *)(iVar8 + 0x90) != uVar9)) {
    *(char *)(iVar8 + 0x90) = (char)uVar9;
    uRam001f2fd8 = 0;
  }
code_r0x808d8bd7:
  iVar8 = *(int *)(param1 + 0x50);
  if (iVar8 != 0) {
    dVar16 = 0.1;
    if (param2 <= 0.1) {
      dVar16 = param2;
    }
    uVar9 = 0;
    if ((*(char *)(iVar8 + 0x50) == '\0') && (uVar9 = 0, (*(byte *)(iVar8 + 0x52) & 1) == 0)) {
      if (*(char *)(iVar8 + 0x51) == '\0') {
        uVar9 = 1;
        if (((*(byte *)(iVar8 + 0x53) & 1) == 0) && (uVar9 = 1, *(int *)(iVar8 + 0x48) != 0)) {
          uVar9 = (uint)(*(int *)(*(int *)(iVar8 + 0x48) + 0x40) == 0);
        }
      }
      else {
        uVar9 = 1;
      }
    }
    unnamed_function_8614(iVar8,uVar9);
    if ((((*(char *)(iVar8 + 0x50) == '\0') && (*(char *)(iVar8 + 0x52) == '\0')) &&
        (*(int *)(iVar8 + 0x48) != 0)) &&
       ((*(int *)(*(int *)(iVar8 + 0x48) + 0x40) != 0 && (*(char *)(iVar8 + 0x53) == '\0')))) {
      dVar20 = 0.1;
      if (dVar16 <= 0.1) {
        dVar20 = dVar16;
      }
      dVar20 = dVar20 + *(double *)(iVar8 + 0xa8);
      *(double *)(iVar8 + 0xa8) = dVar20;
      if (0.03333333333333333 <= dVar20) {
        *(undefined8 *)(iVar8 + 0xa8) = 0;
        dVar16 = 0.1;
        if (dVar20 <= 0.1) {
          dVar16 = dVar20;
        }
        unnamed_function_758(*(undefined4 *)(iVar8 + 0x3c),dVar16);
        if ((*(int *)(iVar8 + 0x48) != 0) && (*(int *)(iVar8 + 0x34) != 0)) {
          unnamed_function_7251(*(int *)(iVar8 + 0x48));
          dVar16 = dRam001de198 * dRam001de1a8;
          uVar12 = *(undefined4 *)(iVar8 + 0x34);
          uVar13 = *(undefined4 *)(*(int *)(iVar8 + 0x48) + 0x48);
          piVar14 = *(int **)(*(int *)(iVar8 + 0x48) + 0x4c);
          if (piVar14 != (int *)0x0) {
            piVar14[1] = piVar14[1] + 1;
          }
          dVar20 = FLOOR(*(double *)(iVar8 + 0x28) + 0.5);
          if (dVar20 <= 1.0) {
            dVar20 = 1.0;
          }
          iVar18 = (int)FLOOR(dVar16 * dVar20);
          iVar3 = 1;
          if (1 < iVar18) {
            iVar3 = iVar18;
          }
          dVar20 = FLOOR(*(double *)(iVar8 + 0x20) + 0.5);
          if (dVar20 <= 1.0) {
            dVar20 = 1.0;
          }
          iVar17 = (int)FLOOR(dVar16 * dVar20);
          iVar18 = 1;
          if (1 < iVar17) {
            iVar18 = iVar17;
          }
          if (piVar14 != (int *)0x0) {
            piVar14[1] = piVar14[1] + 1;
          }
          iStack_2f4 = 0x1c8f9c;
          uStack_2f8 = 0x276b;
          apuStack_300[0] = (undefined4 *)export::_Znwm(0xc);
          apuStack_300[0][2] = piVar14;
          apuStack_300[0][1] = uVar13;
          *apuStack_300[0] = uVar12;
          unnamed_function_11202(iVar8,iVar18,iVar3,apuStack_300);
          if (*(uint *)(iStack_2f4 + 4) != 0) {
            uVar2 = CONCAT44(in_register_20000004,apuStack_300[0]);
            (**(code **)((ulonglong)*(uint *)(iStack_2f4 + 4) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
          if ((piVar14 != (int *)0x0) && (iVar8 = piVar14[1], piVar14[1] = iVar8 + -1, iVar8 == 0))
          {
            uVar2 = CONCAT44(in_register_20000004,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar8 = piVar14[2];
            if ((iVar8 == 0) || (piVar14[2] = iVar8 + -1, iVar8 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
        }
      }
    }
  }
  piVar14 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar8 = piStack_7c[1], piStack_7c[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar2 = CONCAT44(in_register_20000004,piStack_7c);
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar8 = piVar14[2];
    if ((iVar8 == 0) || (piVar14[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar14 = uStack_88._4_4_;
  if ((uStack_88._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,uStack_88._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar8 = piVar14[2];
    if ((iVar8 == 0) || (piVar14[2] = iVar8 + -1, iVar8 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar12 = auStack_98._12_4_;
  if (((int *)auStack_98._12_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_98._12_4_ + 4), *(int *)(auStack_98._12_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._12_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_98._12_4_));
    iVar8 = *(int *)(uVar12 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar12 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar12);
    }
  }
  if (uStack_70 < 0) {
    unnamed_function_14769((undefined8 *)uStack_78);
  }
  if (uStack_60 < 0) {
    unnamed_function_14769((undefined8 *)uStack_68);
  }
  return;
}



/* F9126   WASM index 9126  Address 0x808d8fab */

void unnamed_function_9126(int param1,undefined4 param2,undefined4 param3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined4 param1_00;
  double dStack_20;
  char cStack_15;
  undefined8 uStack_18;
  double dStack_10;
  undefined8 uStack_8;
  
  unnamed_function_8889(*(undefined4 *)(param1 + 0x44),param2);
  unnamed_function_8889(*(undefined4 *)(param1 + 0x48),param3);
  unnamed_function_11195(&dStack_20,*(int *)(param1 + 0x44) + 0x178);
  dVar1 = unnamed_function_11210(&dStack_20,param2);
  if (cStack_15 < '\0') {
    unnamed_function_14769(dStack_20._0_4_);
  }
  unnamed_function_11195(&dStack_20,*(int *)(param1 + 0x48) + 0x178);
  dVar2 = unnamed_function_11210(&dStack_20,param3);
  if (cStack_15 < '\0') {
    unnamed_function_14769(dStack_20._0_4_);
  }
  param1_00 = *(undefined4 *)(param1 + 0x44);
  uStack_8 = 0x402a000000000000;
  dVar1 = CEIL(dVar1);
  dStack_10 = dVar1 + 2.0;
  uStack_18 = 0x4037000000000000;
  dVar3 = unnamed_function_14708(((186.0 - dVar1) - CEIL(dVar2)) * 0.5 + 58.0);
  dStack_20 = dVar3;
  unnamed_function_8891(param1_00,&dStack_20);
  uStack_8 = 0x402a000000000000;
  dStack_10 = CEIL(dVar2) + 2.0;
  uStack_18 = 0x4037000000000000;
  dStack_20 = dVar1 + dVar3;
  unnamed_function_8891(*(undefined4 *)(param1 + 0x48),&dStack_20);
  return;
}



/* F9127   WASM index 9127  Address 0x808d90ea */

void unnamed_function_9127(int param1)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x58);
  *(undefined8 *)(param1 + 0x54) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_11904(param1);
  if (*(int *)(param1 + 0x4c) != 0) {
    if (iRam001f541c != 0) {
      unnamed_function_9128(iRam001f541c,*(int *)(param1 + 0x4c));
    }
    *(undefined4 *)(param1 + 0x4c) = 0;
  }
  if (*(int *)(param1 + 0x50) != 0) {
    unnamed_function_9157(*(int *)(param1 + 0x50));
    iVar2 = *(int *)(param1 + 0x50);
    *(undefined4 *)(param1 + 0x50) = 0;
    if (iVar2 != 0) {
      param1_00 = unnamed_function_9156(iVar2);
      unnamed_function_14769(param1_00);
    }
  }
  unnamed_function_12900(param1 + 0x28);
  *(undefined4 *)(param1 + 0x48) = 0;
  return;
}



/* F9128   WASM index 9128  Address 0x808d91b4 */

void unnamed_function_9128(int param1,int param2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  
  iVar9 = 0;
  iVar2 = *(int *)(param1 + 0x5bc);
  if (iVar2 != 0) {
    iVar3 = *(int *)(param1 + 0x5b8);
    iVar10 = iVar2;
    do {
      piVar11 = (int *)(iVar9 + iVar3);
      if (param2 == *piVar11) {
        iVar12 = iVar2 * 0x14 + -0x14;
        piVar1 = piVar11;
        iVar10 = iVar9;
        iVar8 = iVar3;
        if (iVar9 != iVar12) {
          do {
            puVar5 = (undefined4 *)(iVar10 + iVar3);
            puVar5[3] = 0;
            *puVar5 = puVar5[5];
            piVar1 = puVar5 + 4;
            iVar2 = *piVar1;
            *piVar1 = 0x1743cc;
            if (*(uint *)(iVar2 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puVar5[1]);
            }
            *(undefined8 *)(puVar5 + 1) = *(undefined8 *)(puVar5 + 6);
            uVar4 = puVar5[8];
            puVar5[8] = 0;
            puVar5[3] = uVar4;
            iVar2 = puVar5[9];
            puVar5[9] = 0x1743cc;
            *piVar1 = iVar2;
            iVar10 = iVar10 + 0x14;
          } while (iVar12 != iVar10);
          iVar2 = *(int *)(param1 + 0x5bc);
          piVar1 = (int *)(iVar10 + iVar3);
          iVar8 = *(int *)(param1 + 0x5b8);
        }
        puVar5 = (undefined4 *)((int)piVar11 + (int)piVar1 + (-iVar9 - iVar3));
        if (puVar5 != (undefined4 *)(iVar8 + iVar2 * 0x14)) {
          puVar6 = (undefined4 *)(iVar8 + iVar2 * 0x14 + -0x10);
          do {
            if (*(uint *)(puVar6[3] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar6[3] + 4) * 4))(*puVar6);
            }
            puVar7 = puVar6 + -1;
            puVar6 = puVar6 + -5;
          } while (puVar7 != puVar5);
          iVar8 = *(int *)(param1 + 0x5b8);
        }
        *(int *)(param1 + 0x5bc) = ((int)piVar1 - iVar8) / 0x14;
        return;
      }
      iVar9 = iVar9 + 0x14;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  return;
}



/* F9129   WASM index 9129  Address 0x808d932e */

void unnamed_function_9129(int param1,undefined4 param2)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulonglong uVar9;
  undefined4 in_register_20000004;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  char *pcVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  undefined1 (*pauVar16) [16];
  int *piVar17;
  ulonglong *puVar18;
  int iVar19;
  uint uVar20;
  undefined8 uVar21;
  undefined1 auVar22 [16];
  undefined1 (*pauVar23) [16];
  double param1_00;
  double dVar24;
  undefined8 uStack_518;
  undefined1 auStack_510 [16];
  undefined1 auStack_500 [16];
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined1 auStack_4e0 [16];
  undefined1 auStack_4d0 [16];
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined1 auStack_4b0 [16];
  undefined1 auStack_4a0 [16];
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined1 auStack_480 [16];
  undefined1 auStack_470 [16];
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined1 auStack_450 [16];
  undefined1 auStack_440 [16];
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined1 auStack_410 [16];
  undefined8 uStack_400;
  undefined1 auStack_3f8 [16];
  undefined1 auStack_3e8 [16];
  undefined8 uStack_3d8;
  undefined1 auStack_3d0 [16];
  undefined1 auStack_3c0 [16];
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined1 auStack_390 [16];
  undefined1 auStack_380 [16];
  undefined8 uStack_370;
  undefined1 auStack_368 [16];
  undefined8 uStack_358;
  undefined1 auStack_350 [16];
  undefined1 auStack_340 [16];
  undefined1 auStack_330 [16];
  undefined8 uStack_320;
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined1 auStack_300 [16];
  undefined1 auStack_2f0 [16];
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  char cStack_2b9;
  undefined1 auStack_2b8 [11];
  char cStack_2ad;
  undefined4 uStack_2ac;
  undefined1 auStack_2a8 [16];
  undefined8 uStack_298;
  uint3 uStack_290;
  undefined1 uStack_28d;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined4 uStack_278;
  int *piStack_274;
  undefined4 uStack_270;
  int iStack_26c;
  undefined4 uStack_268;
  int iStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined1 uStack_258;
  undefined7 uStack_257;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined1 auStack_228 [16];
  undefined4 uStack_218;
  int *piStack_214;
  undefined4 uStack_210;
  int iStack_20c;
  undefined4 uStack_208;
  int iStack_204;
  undefined1 auStack_200 [16];
  undefined4 uStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined1 uStack_1d8;
  undefined7 uStack_1d7;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined1 uStack_1b0;
  undefined7 uStack_1af;
  undefined8 uStack_1a8;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined1 auStack_198 [16];
  undefined1 uStack_188;
  undefined7 uStack_187;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined1 uStack_160;
  undefined7 uStack_15f;
  undefined8 uStack_158;
  undefined4 *puStack_150;
  undefined4 *puStack_14c;
  undefined1 auStack_148 [16];
  undefined1 uStack_138;
  undefined7 uStack_137;
  undefined8 uStack_130;
  undefined4 uStack_128;
  int *piStack_124;
  undefined1 auStack_120 [4];
  undefined1 auStack_11c [12];
  undefined1 uStack_110;
  undefined7 uStack_10f;
  undefined8 uStack_108;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [12];
  undefined4 uStack_e8;
  undefined2 uStack_e4;
  undefined1 uStack_e2;
  undefined1 uStack_e1;
  undefined1 uStack_e0;
  undefined2 uStack_df;
  char cStack_dd;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [12];
  undefined1 (*pauStack_c0) [16];
  undefined4 uStack_bc;
  uint uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined8 uStack_a8;
  int *piStack_a0;
  int *piStack_9c;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined1 uStack_60;
  char cStack_5d;
  int *piStack_54;
  int *piStack_4c;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined2 uStack_2f;
  undefined4 uStack_2d;
  undefined1 uStack_29;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  char cStack_25;
  undefined4 uStack_24;
  int *piStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar9 = (ulonglong)uStack_68 >> 0x10;
  uStack_68 = CONCAT62((uint6)uVar9 & 0xffffffffff00,0x6963);
  cStack_5d = '\x02';
  uStack_30 = 0;
  uStack_2f = 0;
  uStack_2d = 0;
  uStack_29 = 0;
  uStack_28 = 0;
  uStack_27 = 0;
  uStack_26 = 0;
  cStack_25 = 0;
  uStack_24 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x40544000;
  piStack_20 = (int *)0x0;
  piStack_1c = (int *)0x406fe000;
  uVar11 = unnamed_function_8881(*(undefined4 *)(param1 + 0x10),&uStack_68,&uStack_30);
  *(undefined4 *)(param1 + 0x2c) = uVar11;
  if (cStack_5d < '\0') {
    unnamed_function_14769((undefined4)uStack_68);
    uVar11 = *(undefined4 *)(param1 + 0x2c);
  }
  unnamed_function_8892(uVar11);
  uStack_34 = 6;
  uStack_38 = 0x14414c;
  uStack_2d0 = 0x60014414c;
  uVar11 = unnamed_function_7014(param2,&uStack_2d0);
  iVar12 = unnamed_function_7010(uVar11);
  if (iVar12 == 0) {
    iVar12 = *(int *)(param1 + 0x2c);
  }
  else {
    uStack_3c = 10;
    uStack_40 = 0x144c11;
    uStack_2d8 = 0xa00144c11;
    pcVar13 = (char *)unnamed_function_7014(param2,&uStack_2d8);
    uVar21 = *(undefined8 *)(pcVar13 + 8);
    cVar1 = *pcVar13;
    iVar12 = *(int *)(param1 + 0x2c);
    *(undefined1 (*) [16])(iVar12 + 0xf0) = ZEXT816(0);
    if (1 < (byte)(cVar1 - 1U)) {
      uVar21 = 0x3ff0000000000000;
    }
    *(undefined8 *)(iVar12 + 0xe8) = uVar21;
    *(undefined8 *)(iVar12 + 0xe0) = uVar21;
  }
  uStack_60 = 0;
  uStack_68 = 0x6c656e61702e6963;
  cStack_5d = '\b';
  pauStack_c0 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_c0[1][0xe] = 0;
  *(undefined8 *)*pauStack_c0 = uRam0013e69e;
  auVar2._14_2_ = uRam0013e6b4;
  auVar2._0_14_ = auRam0013e6a6;
  *(undefined1 (*) [16])(*pauStack_c0 + 8) = auVar2;
  *(ulonglong *)(pauStack_c0[1] + 6) = CONCAT62(uRam0013e6b6,uRam0013e6b4);
  uStack_bc = 0x1e;
  uStack_b8 = 0x80000020;
  unnamed_function_8886(&uStack_30,0.0,0.0,18.0,46.0);
  iVar12 = unnamed_function_8887(iVar12,&uStack_68,0x1c8bf8,&pauStack_c0,&uStack_30);
  if ((piStack_c != (int *)0x0) && (iVar19 = piStack_c[1], piStack_c[1] = iVar19 + -1, iVar19 == 0))
  {
    uVar21 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar21);
    in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar19 = piStack_c[2];
    if ((iVar19 == 0) || (piStack_c[2] = iVar19 + -1, iVar19 == 0)) {
      uVar21 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar21);
      in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  piVar17 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar19 = piStack_14[1], piStack_14[1] = iVar19 + -1, iVar19 == 0)) {
    uVar21 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar21);
    in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar19 = piVar17[2];
    if ((iVar19 == 0) || (piVar17[2] = iVar19 + -1, iVar19 == 0)) {
      uVar21 = CONCAT44(in_register_20000004,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar21);
      in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  piVar17 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar19 = piStack_1c[1], piStack_1c[1] = iVar19 + -1, iVar19 == 0)) {
    uVar21 = CONCAT44(in_register_20000004,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar21);
    in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar19 = piVar17[2];
    if ((iVar19 == 0) || (piVar17[2] = iVar19 + -1, iVar19 == 0)) {
      uVar21 = CONCAT44(in_register_20000004,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar21);
      in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  if ((int)uStack_b8 < 0) {
    unnamed_function_14769(pauStack_c0);
  }
  if (cStack_5d < '\0') {
    unnamed_function_14769((undefined4)uStack_68);
  }
  *(undefined1 (*) [16])(iVar12 + 0x268) = ZEXT816(0x404652d2d2d2d2d3);
  *(undefined1 (*) [16])(iVar12 + 600) = ZEXT816(0x4031787878787878);
  *(undefined1 *)(iVar12 + 0x359) = 0;
  unnamed_function_8884(&uStack_68,12.0,uRam001de16c,0x16c432,0x133325,0);
  uStack_6c = 7;
  uStack_70 = 0x1361d0;
  unnamed_function_8885(&uStack_98,12.072,14.0);
  uStack_2e0 = CONCAT44(uStack_6c,uStack_70);
  uStack_308 = uStack_98;
  auStack_300 = auStack_90;
  auStack_2f0 = auStack_80;
  unnamed_function_7016(&uStack_68,&uStack_2e0,&uStack_308);
  cStack_25 = '\a';
  uStack_30 = (undefined1)uRam0014398f;
  uStack_2f = (undefined2)((uint)uRam0014398f >> 8);
  uStack_2d = CONCAT31(uRam00143993,uRam0014398f._3_1_);
  uStack_29 = 0;
  pauStack_c0 = (undefined1 (*) [16])((uint)pauStack_c0 & 0xffffff00);
  uStack_b8 = uStack_b8 & 0xffffff;
  uVar11 = unnamed_function_8883
                     (*(undefined4 *)(param1 + 0x2c),&uStack_30,0x1c8c18,&pauStack_c0,&uStack_68);
  *(undefined4 *)(param1 + 0x30) = uVar11;
  if ((int)uStack_b8 < 0) {
    unnamed_function_14769(pauStack_c0);
  }
  if (cStack_25 < '\0') {
    unnamed_function_14769(CONCAT13((undefined1)uStack_2d,CONCAT21(uStack_2f,uStack_30)));
  }
  uStack_28 = 0;
  uStack_30 = 99;
  uStack_2f = 0x2e69;
  uStack_2d = 0x6576656c;
  uStack_29 = 0x6c;
  cStack_25 = '\b';
  pauStack_c0 = (undefined1 (*) [16])((uint)pauStack_c0 & 0xffffff00);
  uStack_b8 = uStack_b8 & 0xffffff;
  uVar11 = unnamed_function_8883
                     (*(undefined4 *)(param1 + 0x2c),&uStack_30,0x1c8c38,&pauStack_c0,&uStack_68);
  *(undefined4 *)(param1 + 0x34) = uVar11;
  if ((int)uStack_b8 < 0) {
    unnamed_function_14769(pauStack_c0);
  }
  if (cStack_25 < '\0') {
    unnamed_function_14769(CONCAT13((undefined1)uStack_2d,CONCAT21(uStack_2f,uStack_30)));
  }
  uVar11 = *(undefined4 *)(param1 + 0x2c);
  uStack_e0 = 0;
  uStack_e8 = 0x672e6963;
  uStack_e4 = 0x6f68;
  uStack_e2 = 0x73;
  uStack_e1 = 0x74;
  cStack_dd = '\b';
  piStack_20 = (int *)0x0;
  piStack_1c = (int *)0x0;
  uStack_18 = SUB164(ZEXT816(0x4029c3c3c3c3c3c4),0);
  piStack_14 = SUB164(ZEXT816(0x4029c3c3c3c3c3c4),4);
  uStack_30 = 0;
  uStack_2f = 0;
  uStack_2d = 0x4d000000;
  uStack_29 = 0x40;
  uStack_28 = 0x78;
  uStack_27 = 0x78;
  uStack_26 = 0x78;
  cStack_25 = 0x78;
  uStack_24 = 0x40377878;
  pauStack_c0 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_c0[1][6] = 0;
  auVar4._14_2_ = uRam0013f423;
  auVar4._0_14_ = auRam0013f415;
  *pauStack_c0 = auVar4;
  *(ulonglong *)(*pauStack_c0 + 0xe) = CONCAT62(uRam0013f425,uRam0013f423);
  uStack_bc = 0x16;
  uStack_b8 = -0x7fffffe0;
  iVar12 = unnamed_function_8882(uVar11,&uStack_e8,&uStack_30,&pauStack_c0);
  if ((int)uStack_b8 < 0) {
    unnamed_function_14769(pauStack_c0);
  }
  *(undefined8 *)(iVar12 + 0x98) = 0x3feccccccccccccd;
  auVar22._8_8_ = 0x3f8000003e4ccccd;
  auVar22._0_8_ = 0x3e99999a3f800000;
  *(undefined1 (*) [16])(iVar12 + 0xa0) = auVar22;
  *(int *)(param1 + 0x38) = iVar12;
  if (cStack_dd < '\0') {
    unnamed_function_14769(uStack_e8);
  }
  uVar11 = *(undefined4 *)(param1 + 0x2c);
  cStack_dd = '\x06';
  uStack_e8 = uRam00138344;
  uStack_e4 = uRam00138348;
  uStack_e2 = 0;
  piStack_20 = (int *)0x0;
  piStack_1c = (int *)0x0;
  uStack_18 = SUB164(ZEXT816(0x4029c3c3c3c3c3c4),0);
  piStack_14 = SUB164(ZEXT816(0x4029c3c3c3c3c3c4),4);
  uStack_30 = 0;
  uStack_2f = 0;
  uStack_2d = 0x4d000000;
  uStack_29 = 0x40;
  uStack_28 = 0x78;
  uStack_27 = 0x78;
  uStack_26 = 0x78;
  cStack_25 = 0x78;
  uStack_24 = 0x40377878;
  pauStack_c0 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_c0[1][6] = 0;
  auVar5._14_2_ = uRam0013f423;
  auVar5._0_14_ = auRam0013f415;
  *pauStack_c0 = auVar5;
  *(ulonglong *)(*pauStack_c0 + 0xe) = CONCAT62(uRam0013f425,uRam0013f423);
  uStack_bc = 0x16;
  uStack_b8 = -0x7fffffe0;
  uVar11 = unnamed_function_8882(uVar11,&uStack_e8,&uStack_30,&pauStack_c0);
  if ((int)uStack_b8 < 0) {
    unnamed_function_14769(pauStack_c0);
  }
  *(undefined4 *)(param1 + 0x3c) = uVar11;
  if (cStack_dd < '\0') {
    unnamed_function_14769(uStack_e8);
  }
  uStack_a8 = 0;
  uStack_b8 = 0;
  uStack_b4 = 0;
  uStack_b0 = 0;
  piStack_ac = (int *)0x0;
  pauStack_c0 = (undefined1 (*) [16])CONCAT31(pauStack_c0._1_3_,5);
  piStack_9c = (int *)export::_Znwm(0x18);
  piStack_9c[5] = 0;
  *piStack_9c = 0x174360;
  *(undefined1 (*) [16])(piStack_9c + 1) = ZEXT816(0);
  piStack_a0 = piStack_9c + 3;
  _auStack_d0 = ZEXT816(0);
  uStack_e0 = 0;
  uStack_df = 0;
  cStack_dd = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  piStack_d4 = (int *)0x0;
  uStack_e8 = CONCAT31(uStack_e8._1_3_,4);
  puVar14 = (undefined4 *)export::_Znwm(0x18);
  puVar14[5] = 0;
  *puVar14 = 0x1743b8;
  *(undefined1 (*) [16])(puVar14 + 1) = ZEXT816(0);
  auStack_cc._0_4_ = puVar14;
  auStack_d0 = (undefined1  [4])(puVar14 + 3);
  _auStack_f8 = ZEXT816(0);
  uStack_108 = 0;
  uStack_100 = 0;
  piStack_fc = (int *)0x0;
  uStack_110 = 4;
  puVar14 = (undefined4 *)export::_Znwm(0x18);
  puVar14[5] = 0;
  *puVar14 = 0x1743b8;
  *(undefined1 (*) [16])(puVar14 + 1) = ZEXT816(0);
  auStack_f4._0_4_ = puVar14;
  auStack_f8 = (undefined1  [4])(puVar14 + 3);
  _auStack_120 = ZEXT816(0);
  uStack_130 = 0;
  uStack_128 = 0;
  piStack_124 = (int *)0x0;
  uStack_138 = 4;
  puVar14 = (undefined4 *)export::_Znwm(0x18);
  puVar14[5] = 0;
  *puVar14 = 0x1743b8;
  *(undefined1 (*) [16])(puVar14 + 1) = ZEXT816(0);
  auStack_11c._0_4_ = puVar14;
  uStack_158 = 0;
  uStack_160 = 3;
  auStack_120 = (undefined1  [4])(puVar14 + 3);
  puVar14 = (undefined4 *)export::_Znwm(0x18);
  *puVar14 = 0x174328;
  *(undefined8 *)(puVar14 + 1) = 0;
  puVar15 = (undefined8 *)export::_Znwm(0x20);
  *(undefined8 *)(puVar14 + 4) = 0x8000002000000019;
  puVar14[3] = puVar15;
  *(undefined1 *)((int)puVar15 + 0x19) = 0;
  *(undefined1 *)(puVar15 + 3) = uRam0016be8e;
  *(undefined1 (*) [16])(puVar15 + 1) = auRam0016be7e;
  *puVar15 = uRam0016be76;
  puStack_150 = puVar14 + 3;
  auStack_148 = ZEXT816(0);
  auStack_318 = ZEXT816(0);
  auStack_330._1_7_ = uStack_15f;
  auStack_330[0] = uStack_160;
  auStack_330._8_8_ = uStack_158;
  uStack_320 = CONCAT44(puVar14,puStack_150);
  puStack_14c = puVar14;
  unnamed_function_7013(&uStack_110,auStack_330);
  uStack_188 = 2;
  auStack_180 = ZEXT816(0);
  auStack_170 = ZEXT816(0);
  auStack_350 = ZEXT816(0);
  auStack_340 = ZEXT816(0);
  uStack_358 = CONCAT71(uStack_187,2);
  unnamed_function_7013(&uStack_110,&uStack_358);
  uStack_1a8 = 0;
  uStack_1b0 = 3;
  puVar14 = (undefined4 *)export::_Znwm(0x18);
  *puVar14 = 0x174328;
  *(undefined8 *)(puVar14 + 1) = 0;
  pauVar16 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined8 *)(puVar14 + 4) = 0x8000002000000016;
  puVar14[3] = pauVar16;
  pauVar16[1][6] = 0;
  *(ulonglong *)(*pauVar16 + 0xe) = CONCAT62(uRam0016c502,uRam0016c500);
  auVar7._14_2_ = uRam0016c500;
  auVar7._0_14_ = auRam0016c4f2;
  *pauVar16 = auVar7;
  puStack_1a0 = puVar14 + 3;
  auStack_198 = ZEXT816(0);
  auStack_368 = ZEXT816(0);
  auStack_380._1_7_ = uStack_1af;
  auStack_380[0] = uStack_1b0;
  auStack_380._8_8_ = uStack_1a8;
  uStack_370 = CONCAT44(puVar14,puStack_1a0);
  puStack_19c = puVar14;
  unnamed_function_7013(&uStack_138,auStack_380);
  uStack_1d8 = 2;
  uStack_1d0 = 0x3ff0000000000000;
  uStack_1c8 = 0;
  auStack_1c0 = ZEXT816(0);
  uStack_3a0 = 0x3ff0000000000000;
  uStack_398 = 0;
  auStack_390 = ZEXT816(0);
  uStack_3a8 = CONCAT71(uStack_1d7,2);
  unnamed_function_7013(&uStack_138,&uStack_3a8);
  auStack_3d0._1_7_ = uStack_10f;
  auStack_3d0[0] = uStack_110;
  auStack_3d0._8_8_ = uStack_108;
  uStack_1f0 = uStack_100;
  piStack_1ec = piStack_fc;
  if (piStack_fc != (int *)0x0) {
    piStack_fc[1] = piStack_fc[1] + 1;
  }
  uStack_1e8 = auStack_f8;
  iStack_1e4 = auStack_f4._0_4_;
  if (auStack_f4._0_4_ != 0) {
    *(int *)(auStack_f4._0_4_ + 4) = *(int *)(auStack_f4._0_4_ + 4) + 1;
  }
  uStack_1e0 = auStack_f4._4_4_;
  iStack_1dc = auStack_f4._8_4_;
  if (auStack_f4._8_4_ != 0) {
    *(int *)(auStack_f4._8_4_ + 4) = *(int *)(auStack_f4._8_4_ + 4) + 1;
  }
  uStack_3b0 = auStack_f8._8_8_;
  auStack_3c0._4_4_ = piStack_fc;
  auStack_3c0._0_4_ = uStack_100;
  auStack_3c0._8_4_ = auStack_f8;
  auStack_3c0._12_4_ = auStack_f4._0_4_;
  auStack_200 = auStack_3d0;
  unnamed_function_7013(&uStack_e8,auStack_3d0);
  auStack_3f8._1_7_ = uStack_137;
  auStack_3f8[0] = uStack_138;
  auStack_3f8._8_8_ = uStack_130;
  uStack_218 = uStack_128;
  piStack_214 = piStack_124;
  if (piStack_124 != (int *)0x0) {
    piStack_124[1] = piStack_124[1] + 1;
  }
  uStack_210 = auStack_120;
  iStack_20c = auStack_11c._0_4_;
  if (auStack_11c._0_4_ != 0) {
    *(int *)(auStack_11c._0_4_ + 4) = *(int *)(auStack_11c._0_4_ + 4) + 1;
  }
  uStack_208 = auStack_11c._4_4_;
  iStack_204 = auStack_11c._8_4_;
  if (auStack_11c._8_4_ != 0) {
    *(int *)(auStack_11c._8_4_ + 4) = *(int *)(auStack_11c._8_4_ + 4) + 1;
  }
  uStack_3d8 = auStack_120._8_8_;
  auStack_3e8._4_4_ = piStack_124;
  auStack_3e8._0_4_ = uStack_128;
  auStack_3e8._8_4_ = auStack_120;
  auStack_3e8._12_4_ = auStack_11c._0_4_;
  auStack_228 = auStack_3f8;
  unnamed_function_7013(&uStack_e8,auStack_3f8);
  uStack_22c = 5;
  uStack_230 = 0x144479;
  uStack_258 = 2;
  uStack_250 = 0x4066800000000000;
  uStack_248 = 0;
  auStack_240 = ZEXT816(0);
  uStack_420 = 0x4066800000000000;
  uStack_418 = 0;
  auStack_410 = ZEXT816(0);
  uStack_400 = 0x500144479;
  uStack_428 = CONCAT71(uStack_257,2);
  unnamed_function_7016(&pauStack_c0,&uStack_400,&uStack_428);
  uStack_25c = 5;
  uStack_260 = 0x134a0a;
  uStack_458 = CONCAT17(uStack_e1,CONCAT16(uStack_e2,CONCAT24(uStack_e4,uStack_e8)));
  auVar8[8] = uStack_e0;
  auVar8._0_8_ = uStack_458;
  auVar8._9_2_ = uStack_df;
  auVar8[0xb] = cStack_dd;
  auVar8._12_4_ = uStack_dc;
  uStack_280 = auVar8._8_8_;
  uStack_278 = uStack_d8;
  piStack_274 = piStack_d4;
  if (piStack_d4 != (int *)0x0) {
    piStack_d4[1] = piStack_d4[1] + 1;
  }
  uStack_270 = auStack_d0;
  iStack_26c = auStack_cc._0_4_;
  if (auStack_cc._0_4_ != 0) {
    *(int *)(auStack_cc._0_4_ + 4) = *(int *)(auStack_cc._0_4_ + 4) + 1;
  }
  uStack_268 = auStack_cc._4_4_;
  iStack_264 = auStack_cc._8_4_;
  if (auStack_cc._8_4_ != 0) {
    *(int *)(auStack_cc._8_4_ + 4) = *(int *)(auStack_cc._8_4_ + 4) + 1;
  }
  uStack_430 = 0x500134a0a;
  auStack_450._8_4_ = uStack_d8;
  auStack_450._0_8_ = uStack_280;
  auStack_450._12_4_ = piStack_d4;
  auStack_440 = _auStack_d0;
  uStack_288 = uStack_458;
  unnamed_function_7016(&pauStack_c0,&uStack_430,&uStack_458);
  uStack_290 = (uint3)_uStack_290 & 0xffff00;
  uStack_298 = 0x73736f6c672e6963;
  _uStack_290 = CONCAT13(8,uStack_290);
  auStack_2a8 = ZEXT816(0x4019c3c3c3c3c3c4) << 0x40;
  register0x50000028 = 23.470588235294116;
  auStack_2b8._0_8_ = 0x404d000000000000;
  iVar12 = unnamed_function_8881(*(undefined4 *)(param1 + 0x2c),&uStack_298,auStack_2b8);
  uStack_2c0 = 4;
  uStack_2c4 = 0x13ba9a;
  uStack_30 = SUB41(pauStack_c0,0);
  uStack_2f = (undefined2)((uint)pauStack_c0 >> 8);
  uStack_2d = (undefined4)(CONCAT44(uStack_bc,pauStack_c0) >> 0x18);
  uStack_29 = (undefined1)((uint)uStack_bc >> 0x18);
  uStack_28 = (undefined1)uStack_b8;
  uStack_27 = (undefined1)(uStack_b8 >> 8);
  uStack_26 = (undefined1)(uStack_b8 >> 0x10);
  cStack_25 = (char)(uStack_b8 >> 0x18);
  uStack_24 = uStack_b4;
  piStack_20 = (int *)uStack_b0;
  piStack_1c = piStack_ac;
  if (piStack_ac != (int *)0x0) {
    piStack_ac[1] = piStack_ac[1] + 1;
  }
  uStack_18 = (undefined4)uStack_a8;
  piStack_14 = uStack_a8._4_4_;
  if (uStack_a8._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_a8._4_4_ + 4) = *(int *)((int)uStack_a8._4_4_ + 4) + 1;
  }
  piStack_10 = piStack_a0;
  piStack_c = piStack_9c;
  if (piStack_9c != (int *)0x0) {
    piStack_9c[1] = piStack_9c[1] + 1;
  }
  uStack_460 = 0x40013ba9a;
  uStack_488 = CONCAT17(uStack_29,CONCAT43(uStack_2d,(int3)pauStack_c0));
  auStack_480._4_4_ = uStack_b4;
  auStack_480._0_4_ = uStack_b8;
  auStack_480._8_4_ = uStack_b0;
  auStack_480._12_4_ = piStack_ac;
  auStack_470._8_4_ = piStack_a0;
  auStack_470._0_8_ = uStack_a8;
  auStack_470._12_4_ = piStack_9c;
  unnamed_function_7016(iVar12 + 0x2c0,&uStack_460,&uStack_488);
  unnamed_function_11196(iVar12);
  *(int *)(param1 + 0x4c) = iVar12;
  if (_uStack_290 < 0) {
    unnamed_function_14769((undefined4)uStack_298);
  }
  uVar11 = *(undefined4 *)(param1 + 0x2c);
  uStack_290 = (uint3)_uStack_290 & 0xffff00;
  uStack_298 = 0x65646168732e6963;
  _uStack_290 = CONCAT13(8,uStack_290);
  auStack_2a8 = ZEXT816(0x4000000000000000) << 0x40;
  register0x50000028 = 34.35294117647059;
  auStack_2b8._0_8_ = 0x404d000000000000;
  piVar17 = (int *)export::_Znwm(0x18);
  *piVar17 = 0x174328;
  piVar17[1] = 0;
  piVar17[2] = 0;
  pauVar16 = (undefined1 (*) [16])export::_Znwm(0x20);
  piVar17[4] = 0x13;
  piVar17[5] = -0x7fffffe0;
  piVar17[3] = (int)pauVar16;
  pauVar16[1][3] = 0;
  auVar6[0xf] = (undefined1)uRam0016b93e;
  auVar6._0_15_ = auRam0016b92f;
  *pauVar16 = auVar6;
  *(undefined4 *)(*pauVar16 + 0xf) = uRam0016b93e;
  iVar12 = unnamed_function_8881(uVar11,&uStack_298,auStack_2b8);
  piVar17[1] = piVar17[1] + 1;
  uStack_2c0 = 4;
  uStack_2c4 = 0x13ba9a;
  uStack_30 = 3;
  piStack_20 = piVar17 + 3;
  uStack_28 = 0;
  uStack_27 = 0;
  uStack_26 = 0;
  cStack_25 = 0;
  uStack_24 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  piStack_10 = (int *)0x0;
  piStack_c = (int *)0x0;
  auStack_4a0 = ZEXT816(0);
  uStack_490 = 0x40013ba9a;
  uStack_4b8 = CONCAT17(uStack_29,CONCAT43(uStack_2d,CONCAT21(uStack_2f,3)));
  auStack_4b0._4_4_ = piVar17;
  auStack_4b0._0_4_ = piStack_20;
  auStack_4b0._8_8_ = 0;
  auStack_4b0 = auStack_4b0 << 0x40;
  piStack_1c = piVar17;
  unnamed_function_7016(iVar12 + 0x2c0,&uStack_490,&uStack_4b8);
  unnamed_function_11196(iVar12);
  *(int *)(param1 + 0x50) = iVar12;
  iVar12 = piVar17[1];
  piVar17[1] = iVar12 + -1;
  if (iVar12 == 0) {
    uVar21 = CONCAT44(in_register_20000004,piVar17);
    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar21);
    in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar12 = piVar17[2];
    if ((iVar12 == 0) || (piVar17[2] = iVar12 + -1, iVar12 == 0)) {
      uVar21 = CONCAT44(in_register_20000004,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar21);
      in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  if (_uStack_290 < 0) {
    unnamed_function_14769((undefined4)uStack_298);
  }
  uVar11 = *(undefined4 *)(param1 + 0x2c);
  _uStack_290 = CONCAT13(7,uStack_290);
  uStack_298 = (ulonglong)CONCAT43(CONCAT31(uRam00144dd0,uRam00144dcc._3_1_),(int3)uRam00144dcc);
  auStack_2a8._8_8_ = 0x4029c3c3c3c3c3c4;
  auStack_2a8._0_8_ = 0x3ff8000000000000;
  register0x50000028 = 23.470588235294116;
  auStack_2b8._0_8_ = 0x404d000000000000;
  piVar17 = (int *)export::_Znwm(0x18);
  *piVar17 = 0x174328;
  piVar17[1] = 0;
  piVar17[2] = 0;
  puVar15 = (undefined8 *)export::_Znwm(0x20);
  piVar17[4] = 0x19;
  piVar17[5] = -0x7fffffe0;
  piVar17[3] = (int)puVar15;
  *(undefined1 *)((int)puVar15 + 0x19) = 0;
  *puVar15 = uRam0016bc0c;
  *(undefined1 (*) [16])(puVar15 + 1) = auRam0016bc14;
  *(undefined1 *)(puVar15 + 3) = uRam0016bc24;
  iVar12 = unnamed_function_8881(uVar11,&uStack_298,auStack_2b8);
  piVar17[1] = piVar17[1] + 1;
  uStack_2c0 = 4;
  uStack_2c4 = 0x13ba9a;
  uStack_30 = 3;
  piStack_20 = piVar17 + 3;
  uStack_28 = 0;
  uStack_27 = 0;
  uStack_26 = 0;
  cStack_25 = 0;
  uStack_24 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  piStack_10 = (int *)0x0;
  piStack_c = (int *)0x0;
  auStack_4d0 = ZEXT816(0);
  uStack_4c0 = 0x40013ba9a;
  uStack_4e8 = CONCAT17(uStack_29,CONCAT43(uStack_2d,CONCAT21(uStack_2f,3)));
  auStack_4e0._4_4_ = piVar17;
  auStack_4e0._0_4_ = piStack_20;
  auStack_4e0._8_8_ = 0;
  auStack_4e0 = auStack_4e0 << 0x40;
  piStack_1c = piVar17;
  unnamed_function_7016(iVar12 + 0x2c0,&uStack_4c0,&uStack_4e8);
  unnamed_function_11196(iVar12);
  *(int *)(param1 + 0x54) = iVar12;
  iVar12 = piVar17[1];
  piVar17[1] = iVar12 + -1;
  if (iVar12 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(CONCAT44(in_register_20000004,piVar17));
    iVar12 = piVar17[2];
    if ((iVar12 == 0) || (piVar17[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  if (_uStack_290 < 0) {
    unnamed_function_14769((undefined4)uStack_298);
  }
  uVar20 = 0xba;
  iVar12 = 1;
  do {
    uVar11 = *(undefined4 *)(param1 + 0x2c);
    export::_ZNSt3__29to_stringEi(&uStack_2c4,iVar12);
    puVar18 = (ulonglong *)
              export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                        (&uStack_2c4,0,0x13cb99,7);
    _uStack_290 = (int)puVar18[1];
    uStack_298 = *puVar18;
    *puVar18 = 0;
    *(undefined4 *)(puVar18 + 1) = 0;
    dVar24 = 0.0;
    if (iVar12 != 5) {
      dVar24 = 4.508823529411765;
    }
    auStack_2a8._8_8_ = 12.882352941176471 - dVar24;
    auStack_2a8._0_8_ = 0x3ff0000000000000;
    param1_00 = (double)uVar20 / 10.0 + 58.0;
    unique0x10001460 = dVar24 + 23.470588235294116;
    auStack_2b8._0_8_ = unnamed_function_14708(param1_00);
    uVar10 = (undefined4)((ulonglong)param1_00 >> 0x20);
    piVar17 = (int *)export::_Znwm(0x18);
    *piVar17 = 0x174328;
    piVar17[1] = 0;
    piVar17[2] = 0;
    pauVar16 = (undefined1 (*) [16])export::_Znwm(0x20);
    piVar17[4] = 0x12;
    piVar17[5] = -0x7fffffe0;
    piVar17[3] = (int)pauVar16;
    pauVar16[1][2] = 0;
    pauVar23 = (undefined1 (*) [16])0x16c024;
    if (iVar12 != 5) {
      pauVar23 = (undefined1 (*) [16])0x16c113;
    }
    *pauVar16 = *pauVar23;
    *(undefined2 *)pauVar16[1] = *(undefined2 *)pauVar23[1];
    iVar19 = unnamed_function_8881(uVar11,&uStack_298,auStack_2b8);
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    piStack_10 = (int *)0x0;
    piStack_c = (int *)0x0;
    piVar17[1] = piVar17[1] + 1;
    uStack_30 = 3;
    piStack_20 = piVar17 + 3;
    uStack_28 = 0;
    uStack_27 = 0;
    uStack_26 = 0;
    cStack_25 = 0;
    uStack_24 = 0;
    uStack_4 = 4;
    uStack_8 = 0x13ba9a;
    uStack_518 = CONCAT17(uStack_29,CONCAT43(uStack_2d,CONCAT21(uStack_2f,3)));
    auStack_510._4_4_ = piVar17;
    auStack_510._0_4_ = piStack_20;
    auStack_510._8_8_ = 0;
    auStack_510 = auStack_510 << 0x40;
    auStack_500._12_4_ = 0;
    auStack_500._0_12_ = ZEXT812(0);
    uStack_4f0 = 0x40013ba9a;
    piStack_1c = piVar17;
    unnamed_function_7016(iVar19 + 0x2c0,&uStack_4f0,&uStack_518);
    unnamed_function_11196(iVar19);
    iVar19 = piVar17[1];
    piVar17[1] = iVar19 + -1;
    if (iVar19 == 0) {
      uVar21 = CONCAT44(uVar10,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar21);
      uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
      iVar19 = piVar17[2];
      if ((iVar19 == 0) || (piVar17[2] = iVar19 + -1, iVar19 == 0)) {
        uVar21 = CONCAT44(uVar10,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar21);
        uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
      }
    }
    if (_uStack_290 < 0) {
      unnamed_function_14769((undefined4)uStack_298);
    }
    if (cStack_2b9 < '\0') {
      unnamed_function_14769(uStack_2c4);
    }
    uVar20 = uVar20 + 0xba;
    iVar12 = iVar12 + 1;
  } while (iVar12 != 10);
  cStack_25 = '\t';
  uStack_27 = 0;
  uStack_30 = (undefined1)uRam00136fb1;
  uStack_2f = (undefined2)((ulonglong)uRam00136fb1 >> 8);
  uStack_2d = (undefined4)((ulonglong)uRam00136fb1 >> 0x18);
  uStack_29 = (undefined1)((ulonglong)uRam00136fb1 >> 0x38);
  uStack_28 = uRam00136fb9;
  uVar11 = unnamed_function_9130(param1,&uStack_30,0x16bce0);
  *(undefined4 *)(param1 + 0x44) = uVar11;
  if (cStack_25 < '\0') {
    unnamed_function_14769(CONCAT13((undefined1)uStack_2d,CONCAT21(uStack_2f,uStack_30)));
  }
  cStack_25 = '\t';
  uStack_27 = 0;
  uStack_30 = (undefined1)uRam0012f5f4;
  uStack_2f = (undefined2)((ulonglong)uRam0012f5f4 >> 8);
  uStack_2d = (undefined4)((ulonglong)uRam0012f5f4 >> 0x18);
  uStack_29 = (undefined1)((ulonglong)uRam0012f5f4 >> 0x38);
  uStack_28 = uRam0012f5fc;
  uVar11 = unnamed_function_9130(param1,&uStack_30,0x16bd63);
  *(undefined4 *)(param1 + 0x48) = uVar11;
  if (cStack_25 < '\0') {
    unnamed_function_14769(CONCAT13((undefined1)uStack_2d,CONCAT21(uStack_2f,uStack_30)));
  }
  puVar15 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar15 + 0xb) = 0;
  *puVar15 = CONCAT17((undefined1)uRam001329d1,uRam001329ca);
  *(undefined4 *)((int)puVar15 + 7) = uRam001329d1;
  uStack_29 = 0;
  uStack_28 = 0x10;
  uStack_27 = 0;
  uStack_26 = 0;
  cStack_25 = -0x80;
  uStack_30 = SUB41(puVar15,0);
  uStack_2f = (undefined2)((uint)puVar15 >> 8);
  uStack_2d._0_1_ = (undefined1)((uint)puVar15 >> 0x18);
  uStack_2d = CONCAT31(0xb,(undefined1)uStack_2d);
  iVar12 = unnamed_function_10541(7,&uStack_30);
  if (cStack_25 < '\0') {
    unnamed_function_14769(CONCAT13((undefined1)uStack_2d,CONCAT21(uStack_2f,uStack_30)));
  }
  *(undefined1 (*) [16])(iVar12 + 0x28) = auRam001c8c88;
  *(undefined1 (*) [16])(iVar12 + 0x18) = auRam001c8c78;
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
            (iVar12 + 0x35c,0x132990);
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 0;
  uStack_27 = 0;
  uStack_26 = 0;
  cStack_25 = 0;
  uStack_24 = 0;
  piStack_20 = (int *)0x0;
  piStack_1c = (int *)0x0;
  uStack_30 = 5;
  piStack_c = (int *)export::_Znwm(0x18);
  piStack_c[5] = 0;
  *piStack_c = 0x174360;
  *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
  piStack_10 = piStack_c + 3;
  unnamed_function_240(iVar12 + 0x2c0,&uStack_30);
  piVar17 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar19 = piStack_c[1], piStack_c[1] = iVar19 + -1, iVar19 == 0))
  {
    uVar21 = CONCAT44(uVar10,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar21);
    uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar19 = piVar17[2];
    if ((iVar19 == 0) || (piVar17[2] = iVar19 + -1, iVar19 == 0)) {
      uVar21 = CONCAT44(uVar10,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar21);
      uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  piVar17 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar19 = piStack_14[1], piStack_14[1] = iVar19 + -1, iVar19 == 0)) {
    uVar21 = CONCAT44(uVar10,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar21);
    uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar19 = piVar17[2];
    if ((iVar19 == 0) || (piVar17[2] = iVar19 + -1, iVar19 == 0)) {
      uVar21 = CONCAT44(uVar10,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar21);
      uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  piVar17 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar19 = piStack_1c[1], piStack_1c[1] = iVar19 + -1, iVar19 == 0)) {
    uVar21 = CONCAT44(uVar10,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar21);
    uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar19 = piVar17[2];
    if ((iVar19 == 0) || (piVar17[2] = iVar19 + -1, iVar19 == 0)) {
      uVar21 = CONCAT44(uVar10,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar21);
      uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  unnamed_function_11196(iVar12);
  uVar11 = unnamed_function_10542(*(undefined4 *)(param1 + 0x2c),iVar12);
  *(undefined4 *)(param1 + 0x40) = uVar11;
  uVar11 = *(undefined4 *)(param1 + 0x2c);
  cStack_25 = '\a';
  uStack_30 = (undefined1)uRam0013c6a5;
  uStack_2f = (undefined2)((uint)uRam0013c6a5 >> 8);
  uStack_2d = CONCAT31(uRam0013c6a9,uRam0013c6a5._3_1_);
  uStack_29 = 0;
  puVar15 = (undefined8 *)export::_Znwm(0x20);
  *(undefined1 *)((int)puVar15 + 0x19) = 0;
  *puVar15 = uRam0013df46;
  *(undefined1 (*) [16])(puVar15 + 1) = auRam0013df4e;
  *(undefined1 *)(puVar15 + 3) = uRam0013df5e;
  _auStack_2b8 = ZEXT812(0x8000002000000019) << 0x20;
  auStack_2b8._0_4_ = puVar15;
  unnamed_function_8882(uVar11,&uStack_30,0x1c8c98,auStack_2b8);
  if (cStack_2ad < '\0') {
    unnamed_function_14769(auStack_2b8._0_4_);
  }
  if (cStack_25 < '\0') {
    unnamed_function_14769(CONCAT13((undefined1)uStack_2d,CONCAT21(uStack_2f,uStack_30)));
  }
  uVar11 = *(undefined4 *)(param1 + 0x2c);
  puVar15 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar15 + 0xb) = 0;
  *puVar15 = CONCAT17((undefined1)uRam00133c4c,uRam00133c45);
  *(undefined4 *)((int)puVar15 + 7) = uRam00133c4c;
  uStack_29 = 0;
  uStack_28 = 0x10;
  uStack_27 = 0;
  uStack_26 = 0;
  cStack_25 = -0x80;
  uStack_30 = SUB41(puVar15,0);
  uStack_2f = (undefined2)((uint)puVar15 >> 8);
  uStack_2d._0_1_ = (undefined1)((uint)puVar15 >> 0x18);
  uStack_2d = CONCAT31(0xb,(undefined1)uStack_2d);
  puVar15 = (undefined8 *)export::_Znwm(0x20);
  *(undefined1 *)((int)puVar15 + 0x1d) = 0;
  *puVar15 = uRam0013e767;
  auVar3._13_3_ = uRam0013e77c;
  auVar3._0_13_ = auRam0013e76f;
  *(undefined1 (*) [16])(puVar15 + 1) = auVar3;
  *(ulonglong *)((int)puVar15 + 0x15) = CONCAT53(uRam0013e77f,uRam0013e77c);
  _auStack_2b8 = ZEXT812(0x800000200000001d) << 0x20;
  auStack_2b8._0_4_ = puVar15;
  unnamed_function_8882(uVar11,&uStack_30,0x1c8cb8,auStack_2b8);
  if (cStack_2ad < '\0') {
    unnamed_function_14769(auStack_2b8._0_4_);
  }
  if (cStack_25 < '\0') {
    unnamed_function_14769(CONCAT13((undefined1)uStack_2d,CONCAT21(uStack_2f,uStack_30)));
  }
  uVar11 = auStack_11c._8_4_;
  if (((int *)auStack_11c._8_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_11c._8_4_ + 4), *(int *)(auStack_11c._8_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    uVar21 = CONCAT44(uVar10,auStack_11c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_11c._8_4_ + 8) * 4))(uVar21);
    uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar12 = *(int *)(uVar11 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar11 + 8) = iVar12 + -1, iVar12 == 0)) {
      uVar21 = CONCAT44(uVar10,uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar21);
      uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  uVar11 = auStack_11c._0_4_;
  if (((int *)auStack_11c._0_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_11c._0_4_ + 4), *(int *)(auStack_11c._0_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    uVar21 = CONCAT44(uVar10,auStack_11c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_11c._0_4_ + 8) * 4))(uVar21);
    uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar12 = *(int *)(uVar11 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar11 + 8) = iVar12 + -1, iVar12 == 0)) {
      uVar21 = CONCAT44(uVar10,uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar21);
      uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  piVar17 = piStack_124;
  if ((piStack_124 != (int *)0x0) &&
     (iVar12 = piStack_124[1], piStack_124[1] = iVar12 + -1, iVar12 == 0)) {
    uVar21 = CONCAT44(uVar10,piStack_124);
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar21);
    uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar12 = piVar17[2];
    if ((iVar12 == 0) || (piVar17[2] = iVar12 + -1, iVar12 == 0)) {
      uVar21 = CONCAT44(uVar10,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar21);
      uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  uVar11 = auStack_f4._8_4_;
  if (((int *)auStack_f4._8_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_f4._8_4_ + 4), *(int *)(auStack_f4._8_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    uVar21 = CONCAT44(uVar10,auStack_f4._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f4._8_4_ + 8) * 4))(uVar21);
    uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar12 = *(int *)(uVar11 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar11 + 8) = iVar12 + -1, iVar12 == 0)) {
      uVar21 = CONCAT44(uVar10,uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar21);
      uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  uVar11 = auStack_f4._0_4_;
  if (((int *)auStack_f4._0_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_f4._0_4_ + 4), *(int *)(auStack_f4._0_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    uVar21 = CONCAT44(uVar10,auStack_f4._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f4._0_4_ + 8) * 4))(uVar21);
    uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar12 = *(int *)(uVar11 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar11 + 8) = iVar12 + -1, iVar12 == 0)) {
      uVar21 = CONCAT44(uVar10,uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar21);
      uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  piVar17 = piStack_fc;
  if ((piStack_fc != (int *)0x0) &&
     (iVar12 = piStack_fc[1], piStack_fc[1] = iVar12 + -1, iVar12 == 0)) {
    uVar21 = CONCAT44(uVar10,piStack_fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar21);
    uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar12 = piVar17[2];
    if ((iVar12 == 0) || (piVar17[2] = iVar12 + -1, iVar12 == 0)) {
      uVar21 = CONCAT44(uVar10,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar21);
      uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  uVar11 = auStack_cc._8_4_;
  if (((int *)auStack_cc._8_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_cc._8_4_ + 4), *(int *)(auStack_cc._8_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    uVar21 = CONCAT44(uVar10,auStack_cc._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_cc._8_4_ + 8) * 4))(uVar21);
    uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar12 = *(int *)(uVar11 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar11 + 8) = iVar12 + -1, iVar12 == 0)) {
      uVar21 = CONCAT44(uVar10,uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar21);
      uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  uVar11 = auStack_cc._0_4_;
  if (((int *)auStack_cc._0_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_cc._0_4_ + 4), *(int *)(auStack_cc._0_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    uVar21 = CONCAT44(uVar10,auStack_cc._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_cc._0_4_ + 8) * 4))(uVar21);
    uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar12 = *(int *)(uVar11 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar11 + 8) = iVar12 + -1, iVar12 == 0)) {
      uVar21 = CONCAT44(uVar10,uVar11);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar21);
      uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  piVar17 = piStack_d4;
  if ((piStack_d4 != (int *)0x0) &&
     (iVar12 = piStack_d4[1], piStack_d4[1] = iVar12 + -1, iVar12 == 0)) {
    uVar21 = CONCAT44(uVar10,piStack_d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar21);
    uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar12 = piVar17[2];
    if ((iVar12 == 0) || (piVar17[2] = iVar12 + -1, iVar12 == 0)) {
      uVar21 = CONCAT44(uVar10,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar21);
      uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  piVar17 = piStack_9c;
  if ((piStack_9c != (int *)0x0) &&
     (iVar12 = piStack_9c[1], piStack_9c[1] = iVar12 + -1, iVar12 == 0)) {
    uVar21 = CONCAT44(uVar10,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar21);
    uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar12 = piVar17[2];
    if ((iVar12 == 0) || (piVar17[2] = iVar12 + -1, iVar12 == 0)) {
      uVar21 = CONCAT44(uVar10,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar21);
      uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  piVar17 = uStack_a8._4_4_;
  if ((uStack_a8._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    uVar21 = CONCAT44(uVar10,uStack_a8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uVar21);
    uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar12 = piVar17[2];
    if ((iVar12 == 0) || (piVar17[2] = iVar12 + -1, iVar12 == 0)) {
      uVar21 = CONCAT44(uVar10,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar21);
      uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  piVar17 = piStack_ac;
  if ((piStack_ac != (int *)0x0) &&
     (iVar12 = piStack_ac[1], piStack_ac[1] = iVar12 + -1, iVar12 == 0)) {
    uVar21 = CONCAT44(uVar10,piStack_ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar21);
    uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar12 = piVar17[2];
    if ((iVar12 == 0) || (piVar17[2] = iVar12 + -1, iVar12 == 0)) {
      uVar21 = CONCAT44(uVar10,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar21);
      uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  if ((piStack_44 != (int *)0x0) &&
     (iVar12 = piStack_44[1], piStack_44[1] = iVar12 + -1, iVar12 == 0)) {
    uVar21 = CONCAT44(uVar10,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar21);
    uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar12 = piStack_44[2];
    if ((iVar12 == 0) || (piStack_44[2] = iVar12 + -1, iVar12 == 0)) {
      uVar21 = CONCAT44(uVar10,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar21);
      uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  if ((piStack_4c != (int *)0x0) &&
     (iVar12 = piStack_4c[1], piStack_4c[1] = iVar12 + -1, iVar12 == 0)) {
    uVar21 = CONCAT44(uVar10,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar21);
    uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar12 = piStack_4c[2];
    if ((iVar12 == 0) || (piStack_4c[2] = iVar12 + -1, iVar12 == 0)) {
      uVar21 = CONCAT44(uVar10,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar21);
      uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
  }
  if ((piStack_54 != (int *)0x0) &&
     (iVar12 = piStack_54[1], piStack_54[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(CONCAT44(uVar10,piStack_54));
    iVar12 = piStack_54[2];
    if ((iVar12 == 0) || (piStack_54[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
    }
  }
  return;
}



/* F9130   WASM index 9130  Address 0x808db3c2 */

int unnamed_function_9130(int param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 param1_00;
  int iVar6;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  undefined1 uStack_38;
  uint7 uStack_37;
  undefined1 (*apauStack_2c [2]) [16];
  char cStack_21;
  undefined1 auStack_20 [8];
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  param1_00 = *(undefined4 *)(param1 + 0x2c);
  auStack_10 = ZEXT816(0x402a000000000000) << 0x40;
  uStack_18 = 0x4037000000000000;
  auStack_20 = (undefined1  [8])0x404d000000000000;
  apauStack_2c[0] = (undefined1 (*) [16])((uint)apauStack_2c[0] & 0xffffff00);
  cStack_21 = '\0';
  unnamed_function_8884(auStack_68,8.0,uRam001de168,param3,0x133325,0);
  iVar5 = unnamed_function_8883(param1_00,param2,auStack_20,apauStack_2c,auStack_68);
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar6 = *(int *)(auStack_48._4_4_ + 8);
    if ((iVar6 == 0) || (*(int *)(auStack_48._4_4_ + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 0x10) * 4))(auStack_48._4_4_);
    }
  }
  piVar2 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar6 = piStack_4c[1], piStack_4c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar6 = *(int *)(auStack_58._4_4_ + 8);
    if ((iVar6 == 0) || (*(int *)(auStack_58._4_4_ + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 0x10) * 4))(auStack_58._4_4_);
    }
  }
  if (cStack_21 < '\0') {
    unnamed_function_14769(apauStack_2c[0]);
  }
  *(undefined4 *)(iVar5 + 0x1ec) = 0;
  iVar6 = *(int *)(iVar5 + 0x1e8);
  iVar3 = -0x14;
  iVar4 = 0;
  do {
    uStack_38 = 0;
    _auStack_58 = ZEXT816(0);
    _auStack_48 = SUB1612(ZEXT816(0),0);
    uStack_40._4_4_ = 0x3f59999a;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uStack_40;
    _auStack_48 = auVar1 << 0x40;
    auStack_68 = **(undefined1 (**) [16])(iVar3 + 0x1c8d44);
    apauStack_2c[0] = (undefined1 (*) [16])(iVar6 + iVar4 * 0x38);
    uStack_18._0_4_ = iVar5 + 0x1e8;
    auStack_20._4_4_ = auStack_68;
    auStack_20._0_4_ = apauStack_2c;
    if (iVar4 == *(int *)(iVar5 + 0x1f0)) {
      unnamed_function_1454(auStack_20);
    }
    else {
      *(ulonglong *)apauStack_2c[0][3] = (ulonglong)uStack_37 << 8;
      apauStack_2c[0][2] = _auStack_48;
      apauStack_2c[0][1] = _auStack_58;
      *apauStack_2c[0] = auStack_68;
      apauStack_2c[0] = (undefined1 (*) [16])(apauStack_2c[0][3] + 8);
    }
    iVar6 = *(int *)(iVar5 + 0x1e8);
    iVar4 = ((int)apauStack_2c[0] - iVar6) / 0x38;
    *(int *)(iVar5 + 0x1ec) = iVar4;
    iVar3 = iVar3 + 4;
  } while (iVar3 != 0);
  return iVar5;
}



/* F9131   WASM index 9131  Address 0x808db6b1 */

void unnamed_function_9131(undefined8 *param1,int *param2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  int param3;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar5 = *param2;
  if (((iVar5 == 0) || (pcVar6 = (char *)param2[1], pcVar6 == (char *)0x0)) || (*pcVar6 == '\0')) {
    *param1 = 0;
  }
  else {
    puVar2 = (undefined4 *)export::_Znwm(0xc0);
    *puVar2 = 0x1c8a28;
    *(undefined8 *)(puVar2 + 1) = 0;
    memory_fill(0,0xb0,0,puVar2 + 4);
    *(undefined4 **)((int)param1 + 4) = puVar2;
    *(undefined4 **)param1 = puVar2 + 4;
    puVar2[4] = iVar5;
    iVar5 = param2[2];
    if (iVar5 == 0) {
      puVar2[6] = 0;
      puVar2[5] = pcVar6;
    }
    else {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      puVar2[5] = pcVar6;
      piVar7 = (int *)puVar2[6];
      puVar2[6] = iVar5;
      if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
    }
    iVar5 = *param2;
    if (iVar5 == 0) {
      puVar2[8] = 0;
      *(undefined1 *)(puVar2 + 7) = 0;
    }
    else {
      cVar1 = *(char *)(iVar5 + 8);
      *(char *)(puVar2 + 7) = cVar1;
      puVar2[8] = *(undefined4 *)(iVar5 + 4);
      if (cVar1 == '\x01') {
        iVar5 = unnamed_function_13354(param2);
        if (iVar5 == 0) {
          return;
        }
        puVar8 = (undefined8 *)(puVar2 + 0x14);
        puVar10 = (undefined8 *)(iVar5 + 0x84);
        if (puVar8 == puVar10) {
          return;
        }
        iVar3 = (int)*(char *)(iVar5 + 0x8f);
        if (*(char *)((int)puVar2 + 0x5b) < '\0') {
          puVar9 = *(undefined8 **)(iVar5 + 0x84);
          if (-1 < iVar3) {
            puVar9 = puVar10;
          }
          iVar5 = *(int *)(iVar5 + 0x88);
          if (-1 < iVar3) {
            iVar5 = iVar3;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (puVar8,puVar9,iVar5);
          return;
        }
        if (-1 < iVar3) {
          puVar2[0x16] = *(undefined4 *)(iVar5 + 0x8c);
          *puVar8 = *puVar10;
          return;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (puVar8,*(undefined4 *)(iVar5 + 0x84),*(undefined4 *)(iVar5 + 0x88));
        return;
      }
    }
    iVar5 = unnamed_function_13353(param2);
    if (iVar5 != 0) {
      unnamed_function_241(puVar2 + 10,iVar5 + 0x18);
      puVar8 = (undefined8 *)(puVar2 + 0x14);
      puVar10 = (undefined8 *)(iVar5 + 0x2e0);
      if (puVar8 != puVar10) {
        iVar3 = (int)*(char *)(iVar5 + 0x2eb);
        if (*(char *)((int)puVar2 + 0x5b) < '\0') {
          puVar9 = *(undefined8 **)(iVar5 + 0x2e0);
          if (-1 < iVar3) {
            puVar9 = puVar10;
          }
          param3 = *(int *)(iVar5 + 0x2e4);
          if (-1 < iVar3) {
            param3 = iVar3;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (puVar8,puVar9,param3);
        }
        else if (iVar3 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (puVar8,*(undefined4 *)(iVar5 + 0x2e0),*(undefined4 *)(iVar5 + 0x2e4));
        }
        else {
          puVar2[0x16] = *(undefined4 *)(iVar5 + 0x2e8);
          *puVar8 = *puVar10;
        }
      }
      *(undefined8 *)(puVar2 + 0x18) = *(undefined8 *)(iVar5 + 0x78);
      unnamed_function_241(puVar2 + 0x1a,iVar5 + 0x3c0);
      uStack_40 = 0;
      auStack_50[0] = 2;
      _auStack_38 = ZEXT816(0);
      dStack_48 = (double)*(int *)(iVar5 + 0x44);
      unnamed_function_5010(auStack_28,auStack_50);
      piVar7 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar3 = piVar7[2];
        if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      uVar4 = auStack_38._4_4_;
      if (((int *)auStack_38._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar7 = uStack_40._4_4_;
      if ((uStack_40._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
        iVar3 = piVar7[2];
        if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      iVar3 = unnamed_function_7010(auStack_28);
      if (iVar3 != 0) {
        uStack_54 = 4;
        uStack_58 = 0x13a2cd;
        uStack_60 = 0x40013a2cd;
        uVar4 = unnamed_function_7014(auStack_28,&uStack_60);
        unnamed_function_241(puVar2 + 0x24,uVar4);
      }
      *(undefined1 *)(puVar2 + 0x2e) = *(undefined1 *)(iVar5 + 0xf0);
      if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar5 = piStack_4[2];
        if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)
         ) {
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
  }
  return;
}



/* F9132   WASM index 9132  Address 0x808dbba7 */

undefined1 (*) [16]
unnamed_function_9132
          (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined8 *param3,undefined8 *param4
          )

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  param1[1] = param2[1];
  *param1 = *param2;
  if (*(char *)((int)param4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1 + 2,*(undefined4 *)param4,*(undefined4 *)((int)param4 + 4));
  }
  else {
    *(undefined4 *)(param1[2] + 8) = *(undefined4 *)(param4 + 1);
    *(undefined8 *)param1[2] = *param4;
  }
  param1[3][4] = 0;
  *(undefined8 *)(param1[2] + 0xc) = 0;
  *(undefined8 *)(param1[3] + 8) = *param3;
  *(undefined4 *)param1[4] = *(undefined4 *)(param3 + 1);
  iVar4 = *(int *)((int)param3 + 0xc);
  *(int *)(param1[4] + 4) = iVar4;
  if (*(int *)(iVar4 + 4) != 0) {
    *(undefined4 *)(param3 + 1) = 0;
    *(undefined4 *)((int)param3 + 0xc) = 0x1743cc;
  }
  *(undefined8 *)(param1[10] + 5) = 0;
  *(undefined1 (*) [16])(param1[9] + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1[8] + 8) = ZEXT816(0);
  *(undefined8 *)param1[0xb] = 0;
  *(undefined1 (*) [16])(param1[0xb] + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1[0xc] + 8) = ZEXT816(0);
  param1[0xd][8] = 0;
  param1[0xe] = ZEXT816(0);
  param1[0xf][0] = 0;
  *(undefined8 *)(param1[4] + 8) = 0;
  param1[5][0] = 0;
  *(undefined1 (*) [16])(param1[5] + 8) = ZEXT816(0);
  *(undefined4 *)param1[8] = 0;
  *(undefined8 *)(param1[7] + 8) = 0;
  *(undefined1 (*) [16])(param1[6] + 8) = ZEXT816(0);
  *(undefined8 *)(param1[0x11] + 8) = 0;
  *(undefined4 *)param1[0x12] = 0;
  *(undefined1 (*) [16])(param1[0xf] + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1[0x10] + 8) = ZEXT816(0);
  *(undefined8 *)param1[0x17] = 0;
  param1[0x13][8] = 0;
  *(undefined8 *)(param1[0x12] + 0xc) = 0;
  *(undefined1 **)(param1[0x12] + 8) = param1[0x12] + 4;
  *(undefined1 **)(param1[0x12] + 4) = param1[0x12] + 4;
  param1[0x14] = ZEXT816(0);
  *(undefined4 *)(param1[0x16] + 8) = 0;
  *(undefined8 *)param1[0x16] = 0;
  param1[0x15] = ZEXT816(0);
  puVar1 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar1 + 3) = 1;
  *puVar1 = 0x1745a4;
  *(undefined8 *)(puVar1 + 1) = 0;
  *(undefined4 **)(param1[0x17] + 0xc) = puVar1;
  *(undefined4 **)(param1[0x17] + 8) = puVar1 + 3;
  uVar2 = unnamed_function_9133(1,param1[6] + 0xc,param1[7] + 4);
  *(undefined4 *)(param1[6] + 8) = uVar2;
  unnamed_function_9134(auStack_28);
  iVar4 = unnamed_function_7256(auStack_28);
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
  *(int *)param1[8] = iVar4;
  *(undefined4 *)(param1[7] + 0xc) = *(undefined4 *)(iVar4 + 0x50);
  unnamed_function_7252(iVar4,*(double *)param1[1],*(double *)(param1[1] + 8));
  *(undefined4 *)(param1[8] + 0xc) = *(undefined4 *)(param1[7] + 0xc);
  uVar2 = *(undefined4 *)(param1[6] + 0xc);
  iVar4 = *(int *)param1[7];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)param1[9] = uVar2;
  piVar3 = *(int **)(param1[9] + 4);
  *(int *)(param1[9] + 4) = iVar4;
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = *(undefined4 *)(param1[7] + 4);
  iVar4 = *(int *)(param1[7] + 8);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(param1[9] + 8) = uVar2;
  piVar3 = *(int **)(param1[9] + 0xc);
  *(int *)(param1[9] + 0xc) = iVar4;
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return param1;
}



/* F9133   WASM index 9133  Address 0x808dc082 */

undefined4 unnamed_function_9133(int param1,undefined4 *param2,undefined4 *param3)

{
  char *pcVar1;
  int iVar2;
  undefined4 param1_00;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined8 *puStack_ec;
  longlong lStack_e8;
  undefined1 auStack_e0 [20];
  int *piStack_cc;
  int *piStack_c4;
  int *piStack_bc;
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
  undefined1 auStack_78 [16];
  undefined4 *puStack_68;
  undefined4 *puStack_64;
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
  uStack_2c = 6;
  uStack_30 = 0x134494;
  uStack_50 = 0;
  uStack_58 = 3;
  piStack_8 = piStack_4 + 3;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_44 + 0x17) = 8;
  *puStack_44 = 0x174328;
  *(undefined8 *)(puStack_44 + 1) = 0;
  *(undefined1 *)(puStack_44 + 5) = 0;
  *(undefined8 *)(puStack_44 + 3) = 0x647261646e617473;
  puStack_48 = puStack_44 + 3;
  auStack_40 = ZEXT816(0);
  auStack_110 = ZEXT816(0);
  uStack_100 = CONCAT44(uStack_2c,uStack_30);
  auStack_128._1_7_ = uStack_57;
  auStack_128[0] = uStack_58;
  auStack_128._8_8_ = uStack_50;
  uStack_118 = CONCAT44(puStack_44,puStack_48);
  unnamed_function_7016(auStack_28,&uStack_100,auStack_128);
  uStack_5c = 6;
  uStack_60 = 0x1482fc;
  uStack_80 = 0;
  auStack_78 = ZEXT816(0);
  uStack_88 = 5;
  puStack_64 = (undefined4 *)export::_Znwm(0x18);
  puStack_64[5] = 0;
  *puStack_64 = 0x174360;
  *(undefined1 (*) [16])(puStack_64 + 1) = ZEXT816(0);
  puStack_68 = puStack_64 + 3;
  uStack_130 = CONCAT44(uStack_5c,uStack_60);
  auStack_158._1_7_ = uStack_87;
  auStack_158[0] = uStack_88;
  auStack_158._8_8_ = uStack_80;
  auStack_148 = auStack_78;
  uStack_138 = CONCAT44(puStack_64,puStack_68);
  unnamed_function_7016(auStack_28,&uStack_130,auStack_158);
  if (param1 != 0) {
    uStack_8c = 10;
    uStack_90 = 0x132b83;
    uStack_b8 = 1;
    uStack_a8 = 0;
    uStack_b0 = 0x3ff0000000000000;
    auStack_a0 = ZEXT816(0);
    uStack_180 = 0x3ff0000000000000;
    uStack_178 = 0;
    auStack_170 = ZEXT816(0);
    uStack_160 = 0xa00132b83;
    uStack_188 = CONCAT71(uStack_b7,1);
    unnamed_function_7016(auStack_28,&uStack_160,&uStack_188);
  }
  puStack_ec = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_ec + 0xe) = 0;
  *puStack_ec = CONCAT26(uRam00141b91,uRam00141b8b);
  *(ulonglong *)((int)puStack_ec + 6) = CONCAT62(uRam00141b93,uRam00141b91);
  lStack_e8 = -0x7fffffeffffffff2;
  unnamed_function_8932(auStack_e0,&puStack_ec,auStack_28);
  if (lStack_e8 < 0) {
    unnamed_function_14769(puStack_ec);
  }
  uStack_f4 = 0x146670;
  uStack_f0 = 2;
  uStack_190 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(auStack_e0,&uStack_190);
  param1_00 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param1_00 = 0;
  }
  iVar2 = unnamed_function_13992(param1_00);
  if (iVar2 != 0) {
    uVar3 = *(undefined4 *)(iVar2 + 4);
    iVar4 = *(int *)(iVar2 + 8);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    *param2 = uVar3;
    piVar5 = (int *)param2[1];
    param2[1] = iVar4;
    if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar3 = *(undefined4 *)(iVar2 + 0xc);
    iVar2 = *(int *)(iVar2 + 0x10);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    *param3 = uVar3;
    piVar5 = (int *)param3[1];
    param3[1] = iVar2;
    if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  if ((piStack_bc != (int *)0x0) && (iVar2 = piStack_bc[1], piStack_bc[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar2 = piStack_bc[2];
    if ((iVar2 == 0) || (piStack_bc[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(piStack_bc);
    }
  }
  if ((piStack_c4 != (int *)0x0) && (iVar2 = piStack_c4[1], piStack_c4[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
    iVar2 = piStack_c4[2];
    if ((iVar2 == 0) || (piStack_c4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 0x10) * 4))(piStack_c4);
    }
  }
  if ((piStack_cc != (int *)0x0) && (iVar2 = piStack_cc[1], piStack_cc[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
    iVar2 = piStack_cc[2];
    if ((iVar2 == 0) || (piStack_cc[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 0x10) * 4))(piStack_cc);
    }
  }
  piVar5 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar2 = *(int *)(uVar3 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  return param1_00;
}



/* F9134   WASM index 9134  Address 0x808dc708 */

void unnamed_function_9134(undefined1 *param1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 uStack_118;
  undefined7 uStack_117;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  int *piStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined1 auStack_50 [16];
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
  
  uStack_10 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 1;
  uStack_30 = 0x12f853;
  uStack_58 = 2;
  auStack_50 = ZEXT816(0);
  auStack_40 = ZEXT816(0);
  auStack_160 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  auStack_170 = ZEXT816(0);
  uStack_150 = 0x10012f853;
  uStack_178 = CONCAT71(uStack_57,2);
  unnamed_function_7016(&uStack_28,&uStack_150,&uStack_178);
  uStack_5c = 1;
  uStack_60 = 0x12f06b;
  uStack_88 = 2;
  uStack_80 = 0xc034000000000000;
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  uStack_1a0 = 0xc034000000000000;
  uStack_198 = 0;
  auStack_190 = ZEXT816(0);
  uStack_180 = 0x10012f06b;
  uStack_1a8 = CONCAT71(uStack_87,2);
  unnamed_function_7016(&uStack_28,&uStack_180,&uStack_1a8);
  uStack_8c = 1;
  uStack_90 = 0x12e198;
  uStack_b8 = 2;
  auStack_b0 = ZEXT816(0);
  auStack_a0 = ZEXT816(0);
  auStack_1d0 = ZEXT816(0);
  auStack_1c0 = ZEXT816(0);
  uStack_1b0 = 0x10012e198;
  uStack_1d8 = CONCAT71(uStack_b7,2);
  unnamed_function_7016(&uStack_28,&uStack_1b0,&uStack_1d8);
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar2;
  *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
  uStack_bc = 6;
  uStack_c0 = 0x144489;
  uStack_208 = CONCAT71(uStack_27,uStack_28);
  uStack_e0 = uStack_20;
  uStack_d8 = uStack_18;
  piStack_d4 = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_d0 = (undefined4)uStack_10;
  iStack_cc = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_c8 = piStack_8;
  piStack_c4 = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_1e0 = 0x600144489;
  auStack_200._8_4_ = uStack_18;
  auStack_200._0_8_ = uStack_20;
  auStack_200._12_4_ = piStack_14;
  auStack_1f0._8_4_ = piStack_8;
  auStack_1f0._0_8_ = uStack_10;
  auStack_1f0._12_4_ = piStack_4;
  uStack_e8 = uStack_208;
  unnamed_function_7016(param1,&uStack_1e0,&uStack_208);
  uStack_ec = 8;
  uStack_f0 = 0x145724;
  uStack_118 = 2;
  uStack_110 = 0x3fe0000000000000;
  uStack_108 = 0;
  auStack_100 = ZEXT816(0);
  uStack_230 = 0x3fe0000000000000;
  uStack_228 = 0;
  auStack_220 = ZEXT816(0);
  uStack_210 = 0x800145724;
  uStack_238 = CONCAT71(uStack_117,2);
  unnamed_function_7016(param1,&uStack_210,&uStack_238);
  uStack_11c = 6;
  uStack_120 = 0x132d10;
  uStack_148 = 2;
  uStack_140 = 0x3fc999999999999a;
  uStack_138 = 0;
  auStack_130 = ZEXT816(0);
  uStack_260 = 0x3fc999999999999a;
  uStack_258 = 0;
  auStack_250 = ZEXT816(0);
  uStack_240 = 0x600132d10;
  uStack_268 = CONCAT71(uStack_147,2);
  unnamed_function_7016(param1,&uStack_240,&uStack_268);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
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



/* F9135   WASM index 9135  Address 0x808dcd1a */

int unnamed_function_9135(int param1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  unnamed_function_9136(param1);
  piVar1 = *(int **)(param1 + 0x17c);
  if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x16b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x160));
  }
  piVar1 = *(int **)(param1 + 0x15c);
  if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x154);
  if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x14c);
  if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(int *)(param1 + 300) != 0) {
    *(undefined4 *)(param1 + 300) = 0;
    piVar1 = *(int **)(param1 + 0x128);
    iVar4 = *piVar1;
    piVar3 = *(int **)(*(int *)(param1 + 0x124) + 4);
    *(int **)(iVar4 + 4) = piVar3;
    *piVar3 = iVar4;
    while (piVar1 != (int *)(param1 + 0x124)) {
      piVar3 = (int *)piVar1[1];
      unnamed_function_1107(piVar1 + 6);
      if (*(char *)((int)piVar1 + 0x13) < '\0') {
        unnamed_function_14769(piVar1[2]);
      }
      unnamed_function_14769(piVar1);
      piVar1 = piVar3;
    }
  }
  if (*(char *)(param1 + 0x123) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x118));
  }
  unnamed_function_1107(param1 + 0xe0);
  unnamed_function_7227(param1 + 0x88);
  piVar1 = *(int **)(param1 + 0x78);
  if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x70);
  if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = *(uint *)(*(int *)(param1 + 0x44) + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x38));
  }
  piVar1 = *(int **)(param1 + 0x30);
  if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x2b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x20));
  }
  return param1;
}



/* F9136   WASM index 9136  Address 0x808dd073 */

void unnamed_function_9136(int param1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  if (*(char *)(param1 + 0x4f) == '\0') {
    *(undefined1 *)(param1 + 0x4f) = 1;
    if (*(int *)(param1 + 0x130) != 0) {
      unnamed_function_6985(*(int *)(param1 + 0x130));
      *(undefined4 *)(param1 + 0x130) = 0;
    }
    piVar1 = *(int **)(param1 + 0xe0);
    if (piVar1 != (int *)0x0) {
      if (*piVar1 == 0) {
        if (piVar1[1] != 0) {
          unnamed_function_529(piVar1[1]);
        }
      }
      else {
        unnamed_function_6550(*piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 0xe4);
    *(undefined8 *)(param1 + 0xe0) = 0;
    uStack_8 = 0;
    auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
    auStack_38 = ZEXT816(0);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 0xec);
    *(undefined8 *)(param1 + 0xe8) = auStack_38._8_8_;
    auStack_38._8_8_ = 0;
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_240(param1 + 0xf0,auStack_28);
    unnamed_function_1107(auStack_38);
    for (piVar1 = *(int **)(param1 + 0x128); piVar1 != (int *)(param1 + 0x124);
        piVar1 = (int *)piVar1[1]) {
      piVar2 = (int *)piVar1[6];
      if (piVar2 != (int *)0x0) {
        if (*piVar2 == 0) {
          if (piVar2[1] != 0) {
            unnamed_function_529(piVar2[1]);
          }
        }
        else {
          unnamed_function_6550(*piVar2);
        }
      }
    }
    if (*(int *)(param1 + 300) != 0) {
      *(undefined4 *)(param1 + 300) = 0;
      piVar1 = *(int **)(param1 + 0x128);
      iVar3 = *piVar1;
      piVar2 = *(int **)(*(int *)(param1 + 0x124) + 4);
      *(int **)(iVar3 + 4) = piVar2;
      *piVar2 = iVar3;
      while (piVar1 != (int *)(param1 + 0x124)) {
        piVar2 = (int *)piVar1[1];
        unnamed_function_1107(piVar1 + 6);
        if (*(char *)((int)piVar1 + 0x13) < '\0') {
          unnamed_function_14769(piVar1[2]);
        }
        unnamed_function_14769(piVar1);
        piVar1 = piVar2;
      }
    }
    *(undefined1 *)(param1 + 0x50) = 0;
    unnamed_function_7224(param1 + 0x88);
    if (*(int *)(param1 + 0xa8) != 0) {
      unnamed_function_2329(*(int *)(param1 + 0xa8));
      *(undefined4 *)(param1 + 0xa8) = 0;
    }
    if (*(int *)(param1 + 0x7c) != 0) {
      unnamed_function_7257(*(int *)(param1 + 0x7c));
      *(undefined8 *)(param1 + 0x7c) = 0;
    }
    unnamed_function_9137(*(undefined4 *)(param1 + 0x68));
    *(undefined4 *)(param1 + 0x68) = 0;
    unnamed_function_11208(param1 + 0x20);
    piVar1 = *(int **)(param1 + 0x17c);
    *(undefined8 *)(param1 + 0x178) = 0;
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F9137   WASM index 9137  Address 0x808dd385 */

void unnamed_function_9137(uint param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 *puStack_8c;
  longlong lStack_88;
  undefined1 auStack_80 [20];
  int *piStack_6c;
  int *piStack_64;
  int *piStack_5c;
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
  
  if (param1 != 0) {
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 2;
    uStack_30 = 0x146670;
    uStack_58 = 2;
    auStack_a8 = ZEXT816(0);
    uStack_48 = 0;
    dStack_b8 = (double)param1;
    piStack_8 = piStack_4 + 3;
    uStack_b0 = 0;
    uStack_98 = 0x200146670;
    uStack_c0 = CONCAT71(uStack_57,2);
    dStack_50 = dStack_b8;
    auStack_40 = auStack_a8;
    unnamed_function_7016(auStack_28,&uStack_98,&uStack_c0);
    puStack_8c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_8c + 0xf) = 0;
    *puStack_8c = CONCAT17(uRam001421d0,uRam001421c9);
    *(ulonglong *)((int)puStack_8c + 7) = CONCAT71(uRam001421d1,uRam001421d0);
    lStack_88 = -0x7fffffeffffffff1;
    unnamed_function_8932(auStack_80,&puStack_8c,auStack_28);
    if ((piStack_5c != (int *)0x0) &&
       (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar3 = piStack_5c[2];
      if ((iVar3 == 0) || (piStack_5c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
      }
    }
    if ((piStack_64 != (int *)0x0) &&
       (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar3 = piStack_64[2];
      if ((iVar3 == 0) || (piStack_64[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
      }
    }
    if ((piStack_6c != (int *)0x0) &&
       (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar3 = piStack_6c[2];
      if ((iVar3 == 0) || (piStack_6c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
      }
    }
    if (lStack_88 < 0) {
      unnamed_function_14769(puStack_8c);
    }
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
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
  }
  return;
}



/* F9138   WASM index 9138  Address 0x808dd6fb */

void unnamed_function_9138(int param1,int *param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 *******pppppppuVar4;
  undefined8 *param2_00;
  ulonglong uVar5;
  byte bVar6;
  uint in_register_20000014;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 *puVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined1 *puVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  double dVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  undefined8 uVar24;
  undefined1 auVar25 [16];
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined4 auStack_1ec [2];
  char cStack_1e1;
  undefined8 uStack_1e0;
  uint uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [12];
  int *piStack_1ac;
  undefined4 ******ppppppuStack_1a4;
  uint uStack_1a0;
  char cStack_199;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 ******ppppppuStack_190;
  uint uStack_18c;
  char cStack_185;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 ******ppppppuStack_17c;
  uint uStack_178;
  char cStack_171;
  undefined4 ******ppppppuStack_170;
  uint uStack_16c;
  char cStack_165;
  undefined4 auStack_164 [2];
  char cStack_159;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [8];
  undefined8 uStack_110;
  undefined1 auStack_108 [8];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [8];
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined1 auStack_d0 [8];
  undefined8 uStack_c8;
  int iStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  int iStack_b4;
  int iStack_b0;
  int *piStack_ac;
  undefined1 auStack_a8 [8];
  undefined4 uStack_a0;
  int *piStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  int iStack_70;
  int *piStack_6c;
  int iStack_68;
  undefined8 uStack_64;
  int iStack_5c;
  undefined1 (*apauStack_58 [2]) [16];
  undefined4 uStack_50;
  int iStack_4c;
  undefined1 auStack_48 [8];
  int iStack_40;
  int *piStack_3c;
  uint uStack_38;
  int *piStack_34;
  int iStack_30;
  int *piStack_2c;
  int iStack_28;
  int *piStack_24;
  undefined1 auStack_20 [16];
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  iVar13 = 0;
  piVar11 = (int *)*param2;
  if (*(char *)(param1 + 0x4f) == '\x01') {
    if (piVar11 == (int *)0x0) {
      return;
    }
  }
  else if (piVar11 == (int *)0x0) {
    if (*(char *)(param1 + 0x4d) != '\x01') {
      return;
    }
    *(undefined1 *)(param1 + 0x50) = 0;
    *(undefined1 *)(param1 + 0x4d) = 0;
    if (*(char *)(*(int *)(param1 + 0x44) + 8) != '\0') {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(param1 + 0x40) * 4))
              (param1 + 0x38,(ulonglong)in_register_20000014 << 0x20,0);
    return;
  }
  piVar12 = *(int **)(param1 + 0x2c);
  if (piVar12 != (int *)0x0) {
    iVar14 = *piVar11;
    if ((iVar14 == 0) || (*piVar12 == 0)) {
      if (piVar11 == piVar12) goto code_r0x808dd7a6;
    }
    else if ((iVar14 == *piVar12) && (piVar11[1] == piVar12[1])) {
code_r0x808dd7a6:
      if ((*(int *)(param1 + 0xe0) != 0) || (*(char *)(param1 + 0x4e) == '\x01')) {
        if ((char)piVar11[3] != '\x01') {
code_r0x808dda89:
          if (*(char *)(param1 + 0x4d) != '\0') {
            return;
          }
          *(undefined1 *)(param1 + 0x4d) = 1;
          if (*(char *)(param1 + 0x34) != '\0') {
            *(undefined8 *)(param1 + 0x58) = 0;
            unnamed_function_9139(param1);
            *(byte *)(param1 + 0x50) = *(byte *)(param1 + 0x4c) ^ 1;
            if (*(char *)(*(int *)(param1 + 0x44) + 8) != '\0') {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(param1 + 0x40) * 4))
                      (param1 + 0x38,CONCAT44(in_register_20000014,1),0);
            return;
          }
          if (*(char *)(*(int *)(param1 + 0x44) + 8) != '\0') {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(param1 + 0x40) * 4))
                    (param1 + 0x38,(ulonglong)in_register_20000014 << 0x20,0);
          return;
        }
        iVar15 = iVar13;
        if (((iVar14 == 0) || ((char *)piVar11[1] == (char *)0x0)) || (*(char *)piVar11[1] == '\0'))
        {
          iStack_28 = 0;
          piStack_24 = (int *)0x0;
          uStack_38 = 0;
          piStack_34 = (int *)0x0;
          iStack_30 = 0;
          piStack_2c = (int *)0x0;
          _auStack_48 = ZEXT816(0);
        }
        else {
          iVar14 = unnamed_function_13354(piVar11);
          if (iVar14 == 0) {
            iStack_28 = 0;
            piStack_24 = (int *)0x0;
            uStack_38 = 0;
            piStack_34 = (int *)0x0;
            iStack_30 = 0;
            piStack_2c = (int *)0x0;
            _auStack_48 = ZEXT816(0);
          }
          else {
            _auStack_48 = *(undefined1 (*) [16])(iVar14 + 0x170);
            uStack_38 = *(uint *)(iVar14 + 0x180);
            piStack_34 = *(int **)(iVar14 + 0x184);
            if (piStack_34 != (int *)0x0) {
              piStack_34[1] = piStack_34[1] + 1;
            }
            iStack_30 = *(int *)(iVar14 + 0x188);
            piStack_2c = *(int **)(iVar14 + 0x18c);
            if (piStack_2c != (int *)0x0) {
              piStack_2c[1] = piStack_2c[1] + 1;
            }
            iStack_28 = *(int *)(iVar14 + 400);
            piStack_24 = *(int **)(iVar14 + 0x194);
            if (piStack_24 != (int *)0x0) {
              piStack_24[1] = piStack_24[1] + 1;
            }
            iVar15 = iStack_30;
            if ((auStack_48[0] != '\x04') && (iVar15 = iVar13, auStack_48[0] == '\x05')) {
              iVar15 = iStack_28;
            }
          }
        }
        piVar11 = piStack_24;
        if (*(char *)(param1 + 0x138) == '\x04') {
          iVar13 = 0x1c0b78;
          if (*(char *)(param1 + 0x138) == '\x04') {
            iVar13 = *(int *)(param1 + 0x150);
          }
        }
        else {
          iVar13 = 0;
          if (*(char *)(param1 + 0x138) == '\x05') {
            iVar13 = 0x1c0b84;
            if (*(char *)(param1 + 0x138) == '\x05') {
              iVar13 = *(int *)(param1 + 0x158);
            }
          }
        }
        if ((piStack_24 != (int *)0x0) &&
           (iVar14 = piStack_24[1], piStack_24[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar14 = piVar11[2];
          if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
          }
        }
        piVar11 = piStack_2c;
        if ((piStack_2c != (int *)0x0) &&
           (iVar14 = piStack_2c[1], piStack_2c[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
          iVar14 = piVar11[2];
          if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
          }
        }
        piVar11 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar14 = piStack_34[1], piStack_34[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
          iVar14 = piVar11[2];
          if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
          }
        }
        if (iVar13 == iVar15) goto code_r0x808dda89;
      }
    }
  }
  bVar6 = 1;
  if (*(int *)(param1 + 0xe0) == 0) {
    bVar6 = *(byte *)(param1 + 0x4e);
  }
  iVar13 = *param2;
  iVar14 = param2[1];
  if (iVar14 != 0) {
    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
  }
  *(int *)(param1 + 0x2c) = iVar13;
  piVar11 = *(int **)(param1 + 0x30);
  *(int *)(param1 + 0x30) = iVar14;
  if ((piVar11 != (int *)0x0) && (iVar13 = piVar11[1], piVar11[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar13 = piVar11[2];
    if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  *(undefined1 *)(param1 + 0x4d) = 1;
  iVar13 = *(int *)(param1 + 0x48) + 1;
  *(int *)(param1 + 0x48) = iVar13;
  *(undefined1 *)(param1 + 0x4e) = 0;
  *(undefined1 *)(param1 + 0x34) = 0;
  auVar25._8_8_ = 0;
  auVar25._0_8_ = uStack_c8;
  _auStack_d0 = auVar25 << 0x40;
  _auStack_e0 = ZEXT816(0);
  auStack_f0 = ZEXT816(0);
  unnamed_function_240(param1 + 0x138,auStack_f0);
  uVar8 = auStack_d0._4_4_;
  if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
    iVar14 = *(int *)(uVar8 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar8 + 8) = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar11 = piStack_d4;
  if ((piStack_d4 != (int *)0x0) &&
     (iVar14 = piStack_d4[1], piStack_d4[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
    iVar14 = piVar11[2];
    if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_e0._4_4_;
  if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_e0._4_4_ + 4), *(int *)(auStack_e0._4_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))(auStack_e0._4_4_);
    iVar14 = *(int *)(uVar8 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar8 + 8) = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  *(undefined1 *)(param1 + 0x50) = 0;
  if (*(int *)(param1 + 0x130) != 0) {
    unnamed_function_6985(*(int *)(param1 + 0x130));
    *(undefined4 *)(param1 + 0x130) = 0;
  }
  unnamed_function_7224(param1 + 0x88);
  piVar11 = *(int **)(param1 + 0xe0);
  if (piVar11 != (int *)0x0) {
    iStack_b4 = *(int *)(param1 + 0xe4);
    if (iStack_b4 != 0) {
      *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
    }
    iStack_b0 = *(int *)(param1 + 0xe8);
    piStack_ac = *(int **)(param1 + 0xec);
    if (piStack_ac != (int *)0x0) {
      piStack_ac[1] = piStack_ac[1] + 1;
    }
    _auStack_118 = *(undefined1 (*) [16])(param1 + 0xf0);
    iStack_98 = *(int *)(param1 + 0x100);
    iStack_94 = *(int *)(param1 + 0x104);
    uVar24 = *(undefined8 *)(param1 + 0x100);
    if (iStack_94 != 0) {
      *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
    }
    iStack_90 = *(int *)(param1 + 0x108);
    iStack_8c = *(int *)(param1 + 0x10c);
    if (iStack_8c != 0) {
      *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
    }
    iStack_88 = *(int *)(param1 + 0x110);
    iStack_84 = *(int *)(param1 + 0x114);
    uStack_f8 = *(ulonglong *)(param1 + 0x110);
    if (iStack_84 != 0) {
      *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
    }
    uStack_100._0_4_ = (undefined8 *)iStack_90;
    auStack_108 = (undefined1  [8])uVar24;
    uStack_100._4_4_ = iStack_8c;
    auStack_128._4_4_ = iStack_b4;
    auStack_128._0_4_ = piVar11;
    auStack_128._8_4_ = iStack_b0;
    auStack_128._12_4_ = piStack_ac;
    piStack_b8 = piVar11;
    _auStack_a8 = _auStack_118;
    unnamed_function_9143(param1,param1 + 0x118,auStack_128);
  }
  piVar11 = *(int **)(param1 + 0xe4);
  *(undefined8 *)(param1 + 0xe0) = 0;
  iStack_c0 = 0;
  piStack_bc = (int *)0x0;
  _auStack_d0 = ZEXT816(0);
  _auStack_e0 = ZEXT816(0);
  auStack_f0 = ZEXT816(0);
  if ((piVar11 != (int *)0x0) && (iVar14 = piVar11[1], piVar11[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar14 = piVar11[2];
    if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = *(int **)(param1 + 0xec);
  *(undefined8 *)(param1 + 0xe8) = auStack_f0._8_8_;
  auStack_f0._8_8_ = 0;
  if ((piVar11 != (int *)0x0) && (iVar14 = piVar11[1], piVar11[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar14 = piVar11[2];
    if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  unnamed_function_240(param1 + 0xf0,auStack_e0);
  unnamed_function_1107(auStack_f0);
  iVar14 = *(int *)(param1 + 0x80);
  if (iVar14 != 0) {
    piVar11 = *(int **)(iVar14 + 0x44);
    *(undefined8 *)(iVar14 + 0x40) = 0;
    if ((piVar11 != (int *)0x0) && (iVar14 = piVar11[1], piVar11[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar14 = piVar11[2];
      if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
  }
  if (*(char *)(param1 + 0x4f) != '\0') {
    return;
  }
  piVar11 = (int *)*param2;
  if ((char)piVar11[3] == '\x01') {
    if (((*piVar11 == 0) || ((char *)piVar11[1] == (char *)0x0)) || (*(char *)piVar11[1] == '\0')) {
      iStack_28 = 0;
      piStack_24 = (int *)0x0;
      uStack_38 = 0;
      piStack_34 = (int *)0x0;
      iStack_30 = 0;
      piStack_2c = (int *)0x0;
      _auStack_48 = ZEXT816(0);
    }
    else {
      iVar14 = unnamed_function_13354(piVar11);
      if (iVar14 == 0) {
        iStack_28 = 0;
        piStack_24 = (int *)0x0;
        uStack_38 = 0;
        piStack_34 = (int *)0x0;
        iStack_30 = 0;
        piStack_2c = (int *)0x0;
        _auStack_48 = ZEXT816(0);
      }
      else {
        _auStack_48 = *(undefined1 (*) [16])(iVar14 + 0x170);
        uStack_38 = *(uint *)(iVar14 + 0x180);
        piStack_34 = *(int **)(iVar14 + 0x184);
        if (piStack_34 != (int *)0x0) {
          piStack_34[1] = piStack_34[1] + 1;
        }
        iStack_30 = *(undefined4 *)(iVar14 + 0x188);
        piStack_2c = *(int **)(iVar14 + 0x18c);
        if (piStack_2c != (int *)0x0) {
          piStack_2c[1] = piStack_2c[1] + 1;
        }
        iStack_28 = *(undefined4 *)(iVar14 + 400);
        piStack_24 = *(int **)(iVar14 + 0x194);
        if (piStack_24 != (int *)0x0) {
          piStack_24[1] = piStack_24[1] + 1;
        }
      }
    }
  }
  else {
    iStack_28 = 0;
    piStack_24 = (int *)0x0;
    uStack_38 = 0;
    piStack_34 = (int *)0x0;
    iStack_30 = 0;
    piStack_2c = (int *)0x0;
    _auStack_48 = ZEXT816(0);
  }
  unnamed_function_240(param1 + 0x138,auStack_48);
  piVar11 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar14 = piStack_24[1], piStack_24[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar14 = piVar11[2];
    if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_2c;
  if ((piStack_2c != (int *)0x0) &&
     (iVar14 = piStack_2c[1], piStack_2c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar14 = piVar11[2];
    if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_34;
  if ((piStack_34 != (int *)0x0) &&
     (iVar14 = piStack_34[1], piStack_34[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar14 = piVar11[2];
    if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  iVar14 = *param2;
  if (*(char *)(iVar14 + 0xc) == '\x01') {
    dVar20 = (double)*(int *)(iVar14 + 0x10);
    unnamed_function_5760(&iStack_c0,dVar20);
    in_register_20000014 = (uint)((ulonglong)dVar20 >> 0x20);
    puVar10 = (undefined8 *)
              export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                        (&iStack_c0,0,0x165bc3,2);
    uStack_c = *puVar10;
    *puVar10 = 0;
    uStack_4 = *(int *)(puVar10 + 1);
    *(undefined4 *)(puVar10 + 1) = 0;
    if ((int)piStack_b8 < 0) {
      unnamed_function_14769(iStack_c0);
    }
  }
  else {
    iVar15 = iVar14 + 0x18;
    dVar20 = *(double *)(iVar14 + 0x50);
    if (dVar20 <= 0.0) {
      iStack_84 = 5;
      iStack_88 = 0x144a02;
      uStack_1f8 = 0x500144a02;
      dVar20 = 1.0;
      pcVar7 = (char *)unnamed_function_7014(iVar15,&uStack_1f8);
      if (((byte)(*pcVar7 - 1U) < 2) && (0.0 < *(double *)(pcVar7 + 8))) {
        iStack_8c = 5;
        iStack_90 = 0x144a02;
        uStack_200 = 0x500144a02;
        pcVar7 = (char *)unnamed_function_7014(iVar15,&uStack_200);
        dVar20 = *(double *)(pcVar7 + 8);
        if (1 < (byte)(*pcVar7 - 1U)) {
          dVar20 = 0.0;
        }
      }
    }
    iStack_94 = 4;
    iStack_98 = 0x147bfb;
    uStack_208 = 0x400147bfb;
    uVar8 = unnamed_function_7014(iVar15,&uStack_208);
    iVar9 = unnamed_function_7010(uVar8);
    if (iVar9 == 0) {
      iVar9 = unnamed_function_7010((undefined1 (*) [16])(iVar14 + 0x58));
      if (iVar9 == 0) {
        auStack_118 = (undefined1  [8])0x400000000;
        auStack_118._0_4_ = 0x13d5b4;
        uStack_210 = auStack_118;
        uVar8 = unnamed_function_7014(iVar15,&uStack_210);
        unnamed_function_5014(&iStack_c0,uVar8);
      }
      else {
        auVar25 = *(undefined1 (*) [16])(iVar14 + 0x58);
        iStack_c0 = auVar25._0_4_;
        piStack_bc = auVar25._4_4_;
        piStack_b8 = auVar25._8_4_;
        iStack_b4 = auVar25._12_4_;
        iStack_b0 = *(int *)(iVar14 + 0x68);
        piStack_ac = *(int **)(iVar14 + 0x6c);
        if (piStack_ac != (int *)0x0) {
          piStack_ac[1] = piStack_ac[1] + 1;
        }
        iVar9 = *(int *)(iVar14 + 0x74);
        auStack_a8 = *(undefined1 (*) [8])(iVar14 + 0x70);
        if (iVar9 != 0) {
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        }
        uStack_a0 = *(undefined4 *)(iVar14 + 0x78);
        piStack_9c = *(int **)(iVar14 + 0x7c);
        if (piStack_9c != (int *)0x0) {
          *(int *)((int)piStack_9c + 4) = *(int *)((int)piStack_9c + 4) + 1;
        }
      }
      iVar9 = unnamed_function_7010(&iStack_c0);
      if (iVar9 == 0) {
        uStack_4 = 0;
        uStack_c = 0;
      }
      else {
        unnamed_function_7024(auStack_164,&iStack_c0);
        puVar10 = (undefined8 *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (auStack_164,0,0x165bed,2);
        uVar21 = *(uint *)(puVar10 + 1);
        uVar24 = *puVar10;
        *puVar10 = 0;
        *(undefined4 *)(puVar10 + 1) = 0;
        iVar9 = (uVar21 & 0x7fffffff) - 1;
        uStack_150._3_1_ = (char)(uVar21 >> 0x18);
        bVar1 = -1 < uStack_150._3_1_;
        if (bVar1) {
          iVar9 = 10;
        }
        uStack_158._4_4_ = (int)((ulonglong)uVar24 >> 0x20);
        iVar18 = uStack_158._4_4_;
        if (bVar1) {
          iVar18 = (int)uStack_150._3_1_;
        }
        uStack_158 = uVar24;
        uStack_150 = uVar21;
        if (iVar9 == iVar18) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_158,iVar9,1,iVar9,iVar9,0,1,0x12d51f);
        }
        else {
          uStack_158._0_4_ = (undefined8 *)uVar24;
          puVar10 = (undefined8 *)uStack_158;
          if (bVar1) {
            puVar10 = &uStack_158;
          }
          *(undefined1 *)((int)puVar10 + iVar18) = 0x7c;
          iVar18 = iVar18 + 1;
          if ((int)uStack_150 < 0) {
            uStack_158 = CONCAT44(iVar18,(undefined8 *)uStack_158);
          }
          else {
            uStack_150 = CONCAT13((char)iVar18,(undefined3)uStack_150) & 0x7fffffff;
          }
          *(undefined1 *)(iVar18 + (int)puVar10) = 0;
        }
        uStack_140 = uStack_150;
        uStack_148 = uStack_158;
        uStack_158 = 0;
        uStack_150 = 0;
        unnamed_function_5760(&ppppppuStack_170,dVar20);
        pppppppuVar4 = (undefined4 *******)ppppppuStack_170;
        if (-1 < cStack_165) {
          uStack_16c = (int)cStack_165;
          pppppppuVar4 = &ppppppuStack_170;
        }
        iVar9 = (uStack_140 & 0x7fffffff) - 1;
        iVar18 = (int)uStack_140._3_1_;
        if (-1 < iVar18) {
          iVar9 = 10;
        }
        iVar19 = uStack_148._4_4_;
        if (-1 < iVar18) {
          iVar19 = iVar18;
        }
        if ((uint)(iVar9 - iVar19) < uStack_16c) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_148,iVar9,(uStack_16c + iVar19) - iVar9,iVar19,iVar19,0,uStack_16c,
                     pppppppuVar4);
        }
        else if (uStack_16c != 0) {
          puVar10 = (undefined8 *)uStack_148;
          if (-1 < iVar18) {
            puVar10 = &uStack_148;
          }
          if (uStack_16c != 0) {
            memory_copy(0,0,uStack_16c,pppppppuVar4,iVar19 + (int)puVar10);
          }
          iVar19 = uStack_16c + iVar19;
          if ((int)uStack_140 < 0) {
            uStack_148 = CONCAT44(iVar19,(undefined8 *)uStack_148);
          }
          else {
            uStack_140 = CONCAT13((char)iVar19,(undefined3)uStack_140) & 0x7fffffff;
          }
          *(undefined1 *)(iVar19 + (int)puVar10) = 0;
        }
        uVar21 = uStack_140;
        uVar24 = uStack_148;
        uStack_130 = uStack_140;
        uStack_138 = uStack_148;
        uStack_148 = 0;
        uStack_140 = 0;
        iVar9 = (uVar21 & 0x7fffffff) - 1;
        uStack_130._3_1_ = (char)(uVar21 >> 0x18);
        bVar1 = -1 < uStack_130._3_1_;
        if (bVar1) {
          iVar9 = 10;
        }
        uStack_138._4_4_ = (int)((ulonglong)uVar24 >> 0x20);
        iVar18 = uStack_138._4_4_;
        if (bVar1) {
          iVar18 = (int)uStack_130._3_1_;
        }
        uStack_138 = uVar24;
        uStack_130 = uVar21;
        if (iVar9 == iVar18) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_138,iVar9,1,iVar9,iVar9,0,1,0x12d51f);
        }
        else {
          uStack_138._0_4_ = (undefined8 *)uVar24;
          puVar10 = (undefined8 *)uStack_138;
          if (bVar1) {
            puVar10 = &uStack_138;
          }
          *(undefined1 *)((int)puVar10 + iVar18) = 0x7c;
          iVar18 = iVar18 + 1;
          if ((int)uStack_130 < 0) {
            uStack_138 = CONCAT44(iVar18,(undefined8 *)uStack_138);
          }
          else {
            uStack_130 = CONCAT13((char)iVar18,(undefined3)uStack_130) & 0x7fffffff;
          }
          *(undefined1 *)(iVar18 + (int)puVar10) = 0;
        }
        uStack_180 = 7;
        uStack_184 = 0x13d0e1;
        auStack_128._8_4_ = uStack_130;
        auStack_128._0_8_ = uStack_138;
        uStack_138 = 0;
        uStack_218 = 0x70013d0e1;
        uStack_130 = 0;
        uVar8 = unnamed_function_7014(iVar15,&uStack_218);
        unnamed_function_5761(&ppppppuStack_17c,uVar8);
        pppppppuVar4 = (undefined4 *******)ppppppuStack_17c;
        if (-1 < cStack_171) {
          uStack_178 = (int)cStack_171;
          pppppppuVar4 = &ppppppuStack_17c;
        }
        iVar9 = (auStack_128._8_4_ & 0x7fffffff) - 1;
        iVar18 = (int)auStack_128[0xb];
        if (-1 < iVar18) {
          iVar9 = 10;
        }
        iVar19 = auStack_128._4_4_;
        if (-1 < iVar18) {
          iVar19 = iVar18;
        }
        if ((uint)(iVar9 - iVar19) < uStack_178) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (auStack_128,iVar9,(uStack_178 + iVar19) - iVar9,iVar19,iVar19,0,uStack_178,
                     pppppppuVar4);
        }
        else if (uStack_178 != 0) {
          puVar16 = (undefined1 *)auStack_128._0_4_;
          if (-1 < iVar18) {
            puVar16 = auStack_128;
          }
          if (uStack_178 != 0) {
            memory_copy(0,0,uStack_178,pppppppuVar4,puVar16 + iVar19);
          }
          iVar19 = uStack_178 + iVar19;
          if (auStack_128[0xb] < '\0') {
            auStack_128._4_4_ = iVar19;
          }
          else {
            auStack_128[0xb] = (byte)iVar19 & 0x7f;
          }
          puVar16[iVar19] = 0;
        }
        auVar25 = auStack_128;
        uVar8 = auStack_128._8_4_;
        auStack_108._0_4_ = auStack_128._8_4_;
        auVar2 = _auStack_108;
        uStack_110 = auStack_128._0_8_;
        auVar3 = _auStack_118;
        auStack_128._0_12_ = ZEXT812(0);
        iVar9 = (uVar8 & 0x7fffffff) - 1;
        auStack_108[3] = auVar25[0xb];
        bVar1 = -1 < auStack_108[3];
        if (bVar1) {
          iVar9 = 10;
        }
        uStack_110._4_4_ = auVar25._4_4_;
        iVar18 = uStack_110._4_4_;
        if (bVar1) {
          iVar18 = (int)auStack_108[3];
        }
        _auStack_118 = auVar3;
        _auStack_108 = auVar2;
        if (iVar9 == iVar18) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (auStack_118 + 8,iVar9,1,iVar9,iVar9,0,1,0x12d51f);
        }
        else {
          uStack_110._0_4_ = auVar25._0_4_;
          puVar16 = (undefined1 *)uStack_110;
          if (bVar1) {
            puVar16 = auStack_118 + 8;
          }
          puVar16[iVar18] = 0x7c;
          iVar18 = iVar18 + 1;
          if (auStack_108[3] < '\0') {
            _auStack_118 = auVar3._0_12_;
            uStack_110._4_4_ = iVar18;
          }
          else {
            auStack_108._0_4_ = CONCAT13((char)iVar18,auStack_108._0_3_) & 0x7fffffff;
          }
          puVar16[iVar18] = 0;
        }
        uStack_194 = 6;
        uStack_198 = 0x13d0d1;
        uStack_f8 = CONCAT44(uStack_f8._4_4_,auStack_108._0_4_);
        uStack_100 = uStack_110;
        uStack_110 = 0;
        uStack_220 = 0x60013d0d1;
        auVar3._12_4_ = 0;
        auVar3._0_12_ = stack0xfffffefc;
        _auStack_108 = auVar3 << 0x20;
        uVar8 = unnamed_function_7014(iVar15,&uStack_220);
        unnamed_function_5761(&ppppppuStack_190,uVar8);
        pppppppuVar4 = (undefined4 *******)ppppppuStack_190;
        if (-1 < cStack_185) {
          uStack_18c = (int)cStack_185;
          pppppppuVar4 = &ppppppuStack_190;
        }
        iVar9 = ((uint)uStack_f8 & 0x7fffffff) - 1;
        iVar18 = (int)uStack_f8._3_1_;
        if (-1 < iVar18) {
          iVar9 = 10;
        }
        iVar19 = uStack_100._4_4_;
        if (-1 < iVar18) {
          iVar19 = iVar18;
        }
        if ((uint)(iVar9 - iVar19) < uStack_18c) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_100,iVar9,(uStack_18c + iVar19) - iVar9,iVar19,iVar19,0,uStack_18c,
                     pppppppuVar4);
        }
        else if (uStack_18c != 0) {
          puVar10 = (undefined8 *)uStack_100;
          if (-1 < iVar18) {
            puVar10 = &uStack_100;
          }
          if (uStack_18c != 0) {
            memory_copy(0,0,uStack_18c,pppppppuVar4,iVar19 + (int)puVar10);
          }
          iVar19 = uStack_18c + iVar19;
          if (uStack_f8._3_1_ < '\0') {
            uStack_100._4_4_ = iVar19;
          }
          else {
            uStack_f8 = CONCAT44(uStack_f8._4_4_,CONCAT13((char)iVar19,(undefined3)uStack_f8)) &
                        0xffffffff7fffffff;
          }
          *(undefined1 *)(iVar19 + (int)puVar10) = 0;
        }
        uVar5 = uStack_f8;
        auVar25 = _auStack_108;
        uVar21 = (uint)uStack_f8;
        auStack_f0._8_4_ = (uint)uStack_f8;
        auStack_f0._0_8_ = uStack_100;
        auVar3 = auStack_f0;
        uStack_100 = 0;
        uStack_f8 = uStack_f8 & 0xffffffff00000000;
        iVar9 = (uVar21 & 0x7fffffff) - 1;
        auStack_f0[0xb] = (char)(uVar5 >> 0x18);
        bVar1 = -1 < auStack_f0[0xb];
        if (bVar1) {
          iVar9 = 10;
        }
        auStack_f0._4_4_ = auVar25._12_4_;
        iVar18 = auStack_f0._4_4_;
        if (bVar1) {
          iVar18 = (int)auStack_f0[0xb];
        }
        auStack_f0 = auVar3;
        if (iVar9 == iVar18) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (auStack_f0,iVar9,1,iVar9,iVar9,0,1,0x12d51f);
        }
        else {
          auStack_f0._0_4_ = auVar25._8_4_;
          puVar16 = (undefined1 *)auStack_f0._0_4_;
          if (bVar1) {
            puVar16 = auStack_f0;
          }
          puVar16[iVar18] = 0x7c;
          iVar18 = iVar18 + 1;
          if (auStack_f0[0xb] < '\0') {
            auStack_f0._4_4_ = iVar18;
          }
          else {
            auStack_f0[0xb] = (byte)iVar18 & 0x7f;
          }
          puVar16[iVar18] = 0;
        }
        uStack_d8 = auStack_f0._8_4_;
        auStack_e0 = (undefined1  [8])auStack_f0._0_8_;
        auStack_f0._0_12_ = ZEXT812(0);
        uStack_1c0 = 0;
        uStack_1d0 = CONCAT71(uStack_1d0._1_7_,2);
        _auStack_1b8 = ZEXT816(0);
        uStack_1c8 = *(ulonglong *)(iVar14 + 0x50);
        dVar20 = unnamed_function_5015(iVar15,&uStack_1d0);
        unnamed_function_5760(&ppppppuStack_1a4,dVar20);
        in_register_20000014 = (uint)((ulonglong)dVar20 >> 0x20);
        pppppppuVar4 = (undefined4 *******)ppppppuStack_1a4;
        if (-1 < cStack_199) {
          uStack_1a0 = (int)cStack_199;
          pppppppuVar4 = &ppppppuStack_1a4;
        }
        iVar15 = (uStack_d8 & 0x7fffffff) - 1;
        iVar9 = (int)uStack_d8._3_1_;
        if (-1 < iVar9) {
          iVar15 = 10;
        }
        iVar18 = auStack_e0._4_4_;
        if (-1 < iVar9) {
          iVar18 = iVar9;
        }
        if ((uint)(iVar15 - iVar18) < uStack_1a0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (auStack_e0,iVar15,(uStack_1a0 + iVar18) - iVar15,iVar18,iVar18,0,uStack_1a0,
                     pppppppuVar4);
        }
        else if (uStack_1a0 != 0) {
          puVar16 = (undefined1 *)auStack_e0._0_4_;
          if (-1 < iVar9) {
            puVar16 = auStack_e0;
          }
          if (uStack_1a0 != 0) {
            memory_copy(0,0,uStack_1a0,pppppppuVar4,puVar16 + iVar18);
          }
          iVar18 = uStack_1a0 + iVar18;
          if (uStack_d8._3_1_ < '\0') {
            auStack_e0._4_4_ = iVar18;
          }
          else {
            uStack_d8._3_1_ = (byte)iVar18 & 0x7f;
          }
          puVar16[iVar18] = 0;
        }
        uStack_c8._0_4_ = uStack_d8;
        auStack_d0 = auStack_e0;
        uVar21 = 0;
        _auStack_e0 = ZEXT812(0);
        iVar15 = unnamed_function_7010(iVar14 + 0x80);
        if (iVar15 == 0) {
          uStack_1d8 = 0;
          uStack_1e0 = 0;
          uStack_1e0._0_4_ = (undefined8 *)0x0;
          uVar17 = 0;
          uVar24 = uStack_1e0;
        }
        else {
          unnamed_function_7024(auStack_1ec,iVar14 + 0x80);
          puVar10 = (undefined8 *)
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                              (auStack_1ec,0,0x12d51f,1);
          uStack_1d8 = *(uint *)(puVar10 + 1);
          uVar24 = *puVar10;
          *puVar10 = 0;
          *(undefined4 *)(puVar10 + 1) = 0;
          uStack_1e0._0_4_ = (undefined8 *)uVar24;
          uVar21 = uStack_1d8 >> 0x18;
          uStack_1e0._4_4_ = (uint)((ulonglong)uVar24 >> 0x20);
          uVar17 = uStack_1e0._4_4_;
        }
        uStack_1e0 = uVar24;
        puVar10 = (undefined8 *)uStack_1e0;
        if (-1 < (char)uVar21) {
          uVar17 = uVar21;
          puVar10 = &uStack_1e0;
        }
        iVar14 = ((uint)uStack_c8 & 0x7fffffff) - 1;
        iVar9 = (int)uStack_c8._3_1_;
        if (-1 < iVar9) {
          iVar14 = 10;
        }
        iVar18 = auStack_d0._4_4_;
        if (-1 < iVar9) {
          iVar18 = iVar9;
        }
        if ((uint)(iVar14 - iVar18) < uVar17) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (auStack_d0,iVar14,(uVar17 + iVar18) - iVar14,iVar18,iVar18,0,uVar17,puVar10);
        }
        else if (uVar17 != 0) {
          puVar16 = (undefined1 *)auStack_d0._0_4_;
          if (-1 < iVar9) {
            puVar16 = auStack_d0;
          }
          if (uVar17 != 0) {
            memory_copy(0,0,uVar17,puVar10,puVar16 + iVar18);
          }
          iVar18 = uVar17 + iVar18;
          if (uStack_c8._3_1_ < '\0') {
            auStack_d0._4_4_ = iVar18;
          }
          else {
            uStack_c8._3_1_ = (byte)iVar18 & 0x7f;
          }
          puVar16[iVar18] = 0;
        }
        uStack_4 = (uint)uStack_c8;
        uStack_c = auStack_d0;
        _auStack_d0 = ZEXT812(0);
        if ((int)uStack_1d8 < 0) {
          unnamed_function_14769((undefined8 *)uStack_1e0);
        }
        if ((iVar15 != 0) && (cStack_1e1 < '\0')) {
          unnamed_function_14769(auStack_1ec[0]);
        }
        if (uStack_c8._3_1_ < '\0') {
          unnamed_function_14769(auStack_d0._0_4_);
        }
        if (cStack_199 < '\0') {
          unnamed_function_14769(ppppppuStack_1a4);
        }
        piVar11 = piStack_1ac;
        if ((piStack_1ac != (int *)0x0) &&
           (iVar14 = piStack_1ac[1], piStack_1ac[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(piStack_1ac);
          iVar14 = piVar11[2];
          if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
          }
        }
        uVar8 = auStack_1b8._4_4_;
        if (((int *)auStack_1b8._4_4_ != (int *)0x0) &&
           (iVar14 = *(int *)(auStack_1b8._4_4_ + 4), *(int *)(auStack_1b8._4_4_ + 4) = iVar14 + -1,
           iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b8._4_4_ + 8) * 4))(auStack_1b8._4_4_);
          iVar14 = *(int *)(uVar8 + 8);
          if ((iVar14 == 0) || (*(int *)(uVar8 + 8) = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
          }
        }
        piVar11 = uStack_1c0._4_4_;
        if ((uStack_1c0._4_4_ != (int *)0x0) &&
           (iVar14 = uStack_1c0._4_4_[1], uStack_1c0._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_1c0._4_4_ + 8) * 4))(uStack_1c0._4_4_);
          iVar14 = piVar11[2];
          if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
          }
        }
        if (uStack_d8._3_1_ < '\0') {
          unnamed_function_14769(auStack_e0._0_4_);
        }
        if (auStack_f0[0xb] < '\0') {
          unnamed_function_14769(auStack_f0._0_4_);
        }
        if (cStack_185 < '\0') {
          unnamed_function_14769(ppppppuStack_190);
        }
        if (uStack_f8._3_1_ < '\0') {
          unnamed_function_14769((undefined8 *)uStack_100);
        }
        if (auStack_108[3] < '\0') {
          unnamed_function_14769((undefined1 *)uStack_110);
        }
        if (cStack_171 < '\0') {
          unnamed_function_14769(ppppppuStack_17c);
        }
        if (auStack_128[0xb] < '\0') {
          unnamed_function_14769(auStack_128._0_4_);
        }
        if ((int)uStack_130 < 0) {
          unnamed_function_14769((undefined8 *)uStack_138);
        }
        if (cStack_165 < '\0') {
          unnamed_function_14769(ppppppuStack_170);
        }
        if ((int)uStack_140 < 0) {
          unnamed_function_14769((undefined8 *)uStack_148);
        }
        if ((int)uStack_150 < 0) {
          unnamed_function_14769((undefined8 *)uStack_158);
        }
        if (cStack_159 < '\0') {
          unnamed_function_14769(auStack_164[0]);
        }
      }
      piVar11 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar14 = piStack_9c[1], piStack_9c[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
        iVar14 = piVar11[2];
        if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      uVar8 = auStack_a8._4_4_;
      if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
        iVar14 = *(int *)(uVar8 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar8 + 8) = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
        }
      }
      piVar11 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar14 = piStack_ac[1], piStack_ac[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar14 = piVar11[2];
        if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
    }
    else {
      unnamed_function_5023(&iStack_c0,iVar15);
      iVar15 = unnamed_function_7010(&iStack_c0);
      if (iVar15 == 0) {
        uStack_4 = 0;
        uStack_c = 0;
      }
      else {
        unnamed_function_7024(&uStack_100,&iStack_c0);
        puVar10 = (undefined8 *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (&uStack_100,0,0x165c17,2);
        uVar21 = *(uint *)(puVar10 + 1);
        auStack_f0._8_4_ = uVar21;
        uVar24 = *puVar10;
        auStack_f0._0_8_ = uVar24;
        auVar25 = auStack_f0;
        *puVar10 = 0;
        *(undefined4 *)(puVar10 + 1) = 0;
        iVar15 = (uVar21 & 0x7fffffff) - 1;
        auStack_f0[0xb] = (char)(uVar21 >> 0x18);
        bVar1 = -1 < auStack_f0[0xb];
        if (bVar1) {
          iVar15 = 10;
        }
        auStack_f0._4_4_ = (undefined4)((ulonglong)uVar24 >> 0x20);
        iVar9 = auStack_f0._4_4_;
        if (bVar1) {
          iVar9 = (int)auStack_f0[0xb];
        }
        auStack_f0 = auVar25;
        if (iVar15 == iVar9) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (auStack_f0,iVar15,1,iVar15,iVar15,0,1,0x12d51f);
        }
        else {
          auStack_f0._0_4_ = (undefined4)uVar24;
          puVar16 = (undefined1 *)auStack_f0._0_4_;
          if (bVar1) {
            puVar16 = auStack_f0;
          }
          puVar16[iVar9] = 0x7c;
          iVar9 = iVar9 + 1;
          if (auStack_f0[0xb] < '\0') {
            auStack_f0._4_4_ = iVar9;
          }
          else {
            auStack_f0[0xb] = (byte)iVar9 & 0x7f;
          }
          puVar16[iVar9] = 0;
        }
        auVar25 = auStack_f0;
        uVar8 = auStack_f0._8_4_;
        piVar11 = piStack_d4;
        uStack_d8 = auStack_f0._8_4_;
        uVar24 = _uStack_d8;
        auStack_e0 = (undefined1  [8])auStack_f0._0_8_;
        auVar3 = _auStack_e0;
        auStack_f0._0_12_ = ZEXT812(0);
        uVar21 = (uint)*(char *)(iVar14 + 0x4b);
        iVar15 = *(int *)(iVar14 + 0x40);
        if (-1 < (int)uVar21) {
          iVar15 = iVar14 + 0x40;
        }
        uVar17 = *(uint *)(iVar14 + 0x44);
        if (-1 < (int)uVar21) {
          uVar17 = uVar21;
        }
        iVar14 = (uVar8 & 0x7fffffff) - 1;
        uStack_d8._3_1_ = auVar25[0xb];
        iVar9 = (int)uStack_d8._3_1_;
        if (-1 < iVar9) {
          iVar14 = 10;
        }
        auStack_e0._4_4_ = auVar25._4_4_;
        iVar18 = auStack_e0._4_4_;
        if (-1 < iVar9) {
          iVar18 = iVar9;
        }
        if ((uint)(iVar14 - iVar18) < uVar17) {
          _auStack_e0 = auVar3;
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (auStack_e0,iVar14,(uVar17 + iVar18) - iVar14,iVar18,iVar18,0,uVar17,iVar15);
        }
        else {
          _auStack_e0 = auVar3;
          if (uVar17 != 0) {
            auStack_e0._0_4_ = auVar25._0_4_;
            puVar16 = (undefined1 *)auStack_e0._0_4_;
            if (-1 < iVar9) {
              puVar16 = auStack_e0;
            }
            if (uVar17 != 0) {
              memory_copy(0,0,uVar17,iVar15,puVar16 + iVar18);
            }
            iVar18 = uVar17 + iVar18;
            if ((int)uVar8 < 0) {
              auStack_e0._4_4_ = iVar18;
              _auStack_e0 = CONCAT88(uVar24,auStack_e0);
            }
            else {
              _auStack_e0 = auVar3._0_11_;
              uStack_d8._3_1_ = (byte)iVar18 & 0x7f;
              _auStack_e0 = CONCAT412(piVar11,_auStack_e0);
            }
            puVar16[iVar18] = 0;
          }
        }
        auVar25 = _auStack_e0;
        uVar21 = uStack_d8;
        uStack_c8._0_4_ = uStack_d8;
        auStack_d0 = auStack_e0;
        auVar3 = _auStack_d0;
        _auStack_e0 = ZEXT812(0);
        iVar14 = (uVar21 & 0x7fffffff) - 1;
        uStack_c8._3_1_ = auVar25[0xb];
        bVar1 = -1 < uStack_c8._3_1_;
        if (bVar1) {
          iVar14 = 10;
        }
        auStack_d0._4_4_ = auVar25._4_4_;
        iVar15 = auStack_d0._4_4_;
        if (bVar1) {
          iVar15 = (int)uStack_c8._3_1_;
        }
        _auStack_d0 = auVar3;
        if (iVar14 == iVar15) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (auStack_d0,iVar14,1,iVar14,iVar14,0,1,0x12d51f);
        }
        else {
          auStack_d0._0_4_ = auVar25._0_4_;
          puVar16 = (undefined1 *)auStack_d0._0_4_;
          if (bVar1) {
            puVar16 = auStack_d0;
          }
          puVar16[iVar15] = 0x7c;
          iVar15 = iVar15 + 1;
          if (uStack_c8._3_1_ < '\0') {
            auStack_d0._4_4_ = iVar15;
          }
          else {
            uStack_c8._3_1_ = (byte)iVar15 & 0x7f;
          }
          puVar16[iVar15] = 0;
        }
        uStack_1c8 = CONCAT44(uStack_1c8._4_4_,(uint)uStack_c8);
        uStack_1d0 = auStack_d0;
        _auStack_d0 = ZEXT812(0);
        unnamed_function_5760(auStack_118 + 8,dVar20);
        in_register_20000014 = (uint)((ulonglong)dVar20 >> 0x20);
        uVar21 = (uint)auStack_108[3];
        puVar16 = (undefined1 *)uStack_110;
        if (-1 < (int)uVar21) {
          puVar16 = auStack_118 + 8;
        }
        uVar17 = uStack_110._4_4_;
        if (-1 < (int)uVar21) {
          uVar17 = uVar21;
        }
        iVar14 = ((uint)uStack_1c8 & 0x7fffffff) - 1;
        iVar15 = (int)uStack_1c8._3_1_;
        if (-1 < iVar15) {
          iVar14 = 10;
        }
        iVar9 = uStack_1d0._4_4_;
        if (-1 < iVar15) {
          iVar9 = iVar15;
        }
        if ((uint)(iVar14 - iVar9) < uVar17) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_1d0,iVar14,(uVar17 + iVar9) - iVar14,iVar9,iVar9,0,uVar17,puVar16);
        }
        else if (uVar17 != 0) {
          puVar10 = (undefined8 *)uStack_1d0;
          if (-1 < iVar15) {
            puVar10 = &uStack_1d0;
          }
          if (uVar17 != 0) {
            memory_copy(0,0,uVar17,puVar16,iVar9 + (int)puVar10);
          }
          iVar9 = uVar17 + iVar9;
          if (uStack_1c8._3_1_ < '\0') {
            uStack_1d0 = CONCAT44(iVar9,(undefined8 *)uStack_1d0);
          }
          else {
            uStack_1c8 = CONCAT44(uStack_1c8._4_4_,CONCAT13((char)iVar9,(undefined3)uStack_1c8)) &
                         0xffffffff7fffffff;
          }
          *(undefined1 *)(iVar9 + (int)puVar10) = 0;
        }
        uStack_4 = (uint)uStack_1c8;
        uStack_c = uStack_1d0;
        uStack_1d0 = 0;
        uStack_1c8 = uStack_1c8 & 0xffffffff00000000;
        if (auStack_108[3] < '\0') {
          unnamed_function_14769((undefined1 *)uStack_110);
          if (uStack_1c8._3_1_ < '\0') {
            unnamed_function_14769((undefined8 *)uStack_1d0);
          }
        }
        if (uStack_c8._3_1_ < '\0') {
          unnamed_function_14769(auStack_d0._0_4_);
        }
        if (uStack_d8._3_1_ < '\0') {
          unnamed_function_14769(auStack_e0._0_4_);
        }
        if (auStack_f0[0xb] < '\0') {
          unnamed_function_14769(auStack_f0._0_4_);
        }
        if (uStack_f8._3_1_ < '\0') {
          unnamed_function_14769((undefined8 *)uStack_100);
        }
      }
      piVar11 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar14 = piStack_9c[1], piStack_9c[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
        iVar14 = piVar11[2];
        if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      uVar8 = auStack_a8._4_4_;
      if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
        iVar14 = *(int *)(uVar8 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar8 + 8) = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
        }
      }
      piVar11 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar14 = piStack_ac[1], piStack_ac[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar14 = piVar11[2];
        if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
    }
  }
  puVar10 = (undefined8 *)(param1 + 0x118);
  iVar14 = (int)uStack_4._3_1_;
  if (*(char *)(param1 + 0x123) < '\0') {
    iVar15 = uStack_c._4_4_;
    param2_00 = (undefined8 *)uStack_c;
    if (-1 < iVar14) {
      iVar15 = iVar14;
      param2_00 = &uStack_c;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
              (puVar10,param2_00,iVar15);
  }
  else if (iVar14 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (puVar10,(undefined8 *)uStack_c,uStack_c._4_4_);
  }
  else {
    *(int *)(param1 + 0x120) = uStack_4;
    *puVar10 = uStack_c;
  }
  *(undefined1 *)(param1 + 0x4e) = 1;
  if (*(char *)(*(int *)(param1 + 0x44) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(param1 + 0x40) * 4))
              (param1 + 0x38,(ulonglong)in_register_20000014 << 0x20,0);
  }
  if ((iVar13 != *(int *)(param1 + 0x48)) || (*(char *)(param1 + 0x4f) != '\0'))
  goto code_r0x808e0377;
  auStack_20 = ZEXT816(0);
  iStack_30 = 0;
  piStack_2c = (int *)0x0;
  iStack_28 = 0;
  piStack_24 = (int *)0x0;
  _auStack_48 = ZEXT816(0);
  uStack_38 = uStack_38 & 0xffffff00;
  iVar14 = uStack_c._4_4_;
  if (-1 < uStack_4._3_1_) {
    iVar14 = (int)uStack_4._3_1_;
  }
  if (iVar14 == 0) {
code_r0x808e00fa:
    if ((bVar6 & 1) == 0) {
      unnamed_function_9141(param1,param2,iVar13,&uStack_c);
    }
    else {
      uStack_78 = *(undefined4 *)(param1 + 0x178);
      piVar11 = *(int **)(param1 + 0x17c);
      if (piVar11 == (int *)0x0) {
        piStack_74 = (int *)0x0;
      }
      else {
        piVar11[2] = piVar11[2] + 1;
        piVar11[2] = piVar11[2] + 1;
        piStack_74 = piVar11;
      }
      iStack_70 = *param2;
      piStack_6c = (int *)param2[1];
      if (piStack_6c != (int *)0x0) {
        piStack_6c[1] = piStack_6c[1] + 1;
      }
      iStack_7c = param1;
      iStack_68 = iVar13;
      if (uStack_4 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_64,(undefined8 *)uStack_c,uStack_c._4_4_);
      }
      else {
        iStack_5c = uStack_4;
        uStack_64 = uStack_c;
      }
      iStack_4c = 0x1c8d84;
      uStack_50 = 0x2755;
      apauStack_58[0] = (undefined1 (*) [16])export::_Znwm(0x24);
      auVar2._4_4_ = uStack_78;
      auVar2._0_4_ = iStack_7c;
      auVar2._8_4_ = piStack_74;
      auVar2._12_4_ = iStack_70;
      *apauStack_58[0] = auVar2;
      uStack_78 = 0;
      piStack_74 = (int *)0x0;
      *(int **)apauStack_58[0][1] = piStack_6c;
      if (piStack_6c != (int *)0x0) {
        piStack_6c[1] = piStack_6c[1] + 1;
      }
      *(int *)(apauStack_58[0][1] + 4) = iStack_68;
      if (iStack_5c < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (apauStack_58[0][1] + 8,(undefined4)uStack_64,uStack_64._4_4_);
      }
      else {
        *(int *)apauStack_58[0][2] = iStack_5c;
        *(undefined8 *)(apauStack_58[0][1] + 8) = uStack_64;
      }
      uVar8 = unnamed_function_6984(apauStack_58,200.0);
      *(undefined4 *)(param1 + 0x130) = uVar8;
      if (*(uint *)(iStack_4c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(apauStack_58[0]);
      }
      if (iStack_5c < 0) {
        unnamed_function_14769((undefined4)uStack_64);
      }
      piVar12 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar13 = piStack_6c[1], piStack_6c[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar13 = piVar12[2];
        if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      if ((piStack_74 != (int *)0x0) &&
         ((iVar13 = piStack_74[2], iVar13 == 0 || (piStack_74[2] = iVar13 + -1, iVar13 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
      }
      if ((piVar11 != (int *)0x0) &&
         ((iVar13 = piVar11[2], iVar13 == 0 || (piVar11[2] = iVar13 + -1, iVar13 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
  }
  else {
    piVar12 = (int *)*param2;
    piVar11 = *(int **)(param1 + 0x128);
    piVar22 = (int *)(param1 + 0x124);
    if (piVar11 != piVar22) {
      puVar10 = (undefined8 *)uStack_c;
      iVar14 = uStack_c._4_4_;
      if (-1 < uStack_4._3_1_) {
        puVar10 = &uStack_c;
        iVar14 = (int)uStack_4._3_1_;
      }
      do {
        iVar9 = (int)*(char *)((int)piVar11 + 0x13);
        iVar15 = piVar11[3];
        if (-1 < iVar9) {
          iVar15 = iVar9;
        }
        if (iVar14 == iVar15) {
          piVar23 = (int *)piVar11[2];
          if (-1 < iVar9) {
            piVar23 = piVar11 + 2;
          }
          iVar15 = unnamed_function_14743(piVar23,puVar10,iVar14);
          if (iVar15 == 0) break;
        }
        piVar11 = (int *)piVar11[1];
      } while (piVar11 != piVar22);
    }
    if (piVar11 == piVar22) {
      bVar1 = false;
    }
    else {
      piVar22 = (int *)piVar11[6];
      iStack_b4 = piVar11[7];
      if (iStack_b4 != 0) {
        *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
      }
      iStack_b0 = piVar11[8];
      piStack_ac = (int *)piVar11[9];
      if (piStack_ac != (int *)0x0) {
        piStack_ac[1] = piStack_ac[1] + 1;
      }
      _auStack_a8 = *(undefined1 (*) [16])(piVar11 + 10);
      iStack_98 = piVar11[0xe];
      iStack_94 = piVar11[0xf];
      if (iStack_94 != 0) {
        *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
      }
      iStack_90 = piVar11[0x10];
      iStack_8c = piVar11[0x11];
      if (iStack_8c != 0) {
        *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
      }
      iStack_88 = piVar11[0x12];
      iStack_84 = piVar11[0x13];
      if (iStack_84 != 0) {
        *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
      }
      iVar14 = *piVar11;
      piVar23 = (int *)piVar11[1];
      *(int **)(iVar14 + 4) = piVar23;
      *piVar23 = iVar14;
      *(int *)(param1 + 300) = *(int *)(param1 + 300) + -1;
      piStack_b8 = piVar22;
      unnamed_function_1107(piVar11 + 6);
      if (*(char *)((int)piVar11 + 0x13) < '\0') {
        unnamed_function_14769(piVar11[2]);
      }
      unnamed_function_14769(piVar11);
      if ((char)piVar12[3] == '\x01') {
        iVar14 = iStack_90;
        if ((auStack_a8[0] != '\x04') && (iVar14 = 0, auStack_a8[0] == '\x05')) {
          iVar14 = iStack_88;
        }
        if (((((char)piVar12[3] == '\x01') && (*piVar12 != 0)) &&
            ((char *)piVar12[1] != (char *)0x0)) && (*(char *)piVar12[1] != '\0')) {
          iVar9 = unnamed_function_13354(piVar12);
          if (iVar9 == 0) {
            iStack_c0 = 0;
            piStack_bc = (int *)0x0;
            _auStack_d0 = ZEXT816(0);
            _auStack_e0 = ZEXT816(0);
            iVar15 = 0;
          }
          else {
            _auStack_e0 = *(undefined1 (*) [16])(iVar9 + 0x170);
            iVar15 = *(int *)(iVar9 + 0x184);
            auStack_d0 = *(undefined1 (*) [8])(iVar9 + 0x180);
            if (iVar15 != 0) {
              *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
            }
            iVar15 = *(int *)(iVar9 + 0x188);
            uStack_c8._0_4_ = iVar15;
            uStack_c8._4_4_ = *(int **)(iVar9 + 0x18c);
            if (uStack_c8._4_4_ != (int *)0x0) {
              *(int *)((int)uStack_c8._4_4_ + 4) = *(int *)((int)uStack_c8._4_4_ + 4) + 1;
            }
            iStack_c0 = *(int *)(iVar9 + 400);
            piStack_bc = *(int **)(iVar9 + 0x194);
            if (piStack_bc != (int *)0x0) {
              piStack_bc[1] = piStack_bc[1] + 1;
            }
            if ((auStack_e0[0] != '\x04') && (iVar15 = 0, auStack_e0[0] == '\x05')) {
              iVar15 = iStack_c0;
            }
          }
        }
        else {
          iStack_c0 = 0;
          piStack_bc = (int *)0x0;
          _auStack_d0 = ZEXT816(0);
          _auStack_e0 = ZEXT816(0);
          iVar15 = 0;
        }
        piVar11 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar9 = piStack_bc[1], piStack_bc[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
          iVar9 = piVar11[2];
          if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
          }
        }
        piVar11 = uStack_c8._4_4_;
        if ((uStack_c8._4_4_ != (int *)0x0) &&
           (iVar9 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
          iVar9 = piVar11[2];
          if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
          }
        }
        uVar8 = auStack_d0._4_4_;
        if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
          iVar9 = *(int *)(uVar8 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar8 + 8) = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
          }
        }
        piVar22 = piStack_b8;
        if (iVar14 == iVar15) goto code_r0x808dfdde;
        bVar1 = false;
        if (piStack_b8 != (int *)0x0) {
          if (*piStack_b8 == 0) {
            if (piStack_b8[1] != 0) {
              unnamed_function_529(piStack_b8[1]);
            }
          }
          else {
            unnamed_function_6550(*piStack_b8);
          }
        }
      }
      else {
code_r0x808dfdde:
        if (piVar22 == (int *)0x0) {
          piVar22 = (int *)0x0;
        }
        else {
          if (*piVar22 == 0) {
            if (piVar22[1] == 0) goto code_r0x808dfea8;
            piVar11 = (int *)(piVar22[1] + 0x10);
          }
          else {
            piVar11 = (int *)(*piVar22 + 0xc);
          }
          iVar14 = *piVar11;
          if ((iVar14 != 0) && (iVar15 = *(int *)(param1 + 0x74), iVar15 != 0)) {
            auStack_e0._0_4_ = *(undefined4 *)(iVar14 + 4);
            if (*(int *)(iVar14 + 8) == 0) {
code_r0x808dffcd:
              unnamed_function_546();
              do {
                halt_trap();
              } while( true );
            }
            iVar14 = export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(iVar14 + 8));
            auStack_e0._4_4_ = iVar14;
            if (iVar14 == 0) goto code_r0x808dffcd;
            unnamed_function_6805(iVar15,auStack_e0);
            uVar8 = auStack_e0._4_4_;
            piVar22 = piStack_b8;
            if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
               (iVar14 = *(int *)(auStack_e0._4_4_ + 4),
               *(int *)(auStack_e0._4_4_ + 4) = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))
                        (auStack_e0._4_4_);
              iVar14 = *(int *)(uVar8 + 8);
              if ((iVar14 == 0) ||
                 (*(int *)(uVar8 + 8) = iVar14 + -1, piVar22 = piStack_b8, iVar14 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
                piVar22 = piStack_b8;
              }
            }
          }
        }
code_r0x808dfea8:
        if (iStack_b4 != 0) {
          *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
        }
        uVar8 = auStack_48._4_4_;
        auStack_48._4_4_ = iStack_b4;
        auStack_48._0_4_ = piVar22;
        if (((int *)uVar8 != (int *)0x0) &&
           (iVar14 = *(int *)(uVar8 + 4), *(int *)(uVar8 + 4) = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 8) * 4))(uVar8);
          iVar14 = *(int *)(uVar8 + 8);
          if ((iVar14 == 0) || (*(int *)(uVar8 + 8) = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
          }
        }
        if (piStack_ac != (int *)0x0) {
          piStack_ac[1] = piStack_ac[1] + 1;
        }
        piVar11 = piStack_3c;
        iStack_40 = iStack_b0;
        piStack_3c = piStack_ac;
        if ((piVar11 != (int *)0x0) && (iVar14 = piVar11[1], piVar11[1] = iVar14 + -1, iVar14 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
          iVar14 = piVar11[2];
          if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
          }
        }
        unnamed_function_241(&uStack_38,auStack_a8);
        bVar1 = true;
      }
      unnamed_function_1107(&piStack_b8);
    }
    if (!bVar1) goto code_r0x808e00fa;
    if (auStack_48._4_4_ != 0) {
      *(int *)(auStack_48._4_4_ + 4) = *(int *)(auStack_48._4_4_ + 4) + 1;
    }
    *(undefined4 *)(param1 + 0xe0) = auStack_48._0_4_;
    piVar11 = *(int **)(param1 + 0xe4);
    *(undefined4 *)(param1 + 0xe4) = auStack_48._4_4_;
    if ((piVar11 != (int *)0x0) && (iVar14 = piVar11[1], piVar11[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar14 = piVar11[2];
      if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    if (piStack_3c != (int *)0x0) {
      *(int *)((int)piStack_3c + 4) = *(int *)((int)piStack_3c + 4) + 1;
    }
    *(int *)(param1 + 0xe8) = iStack_40;
    piVar11 = *(int **)(param1 + 0xec);
    *(int **)(param1 + 0xec) = piStack_3c;
    if ((piVar11 != (int *)0x0) && (iVar14 = piVar11[1], piVar11[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar14 = piVar11[2];
      if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    unnamed_function_241(param1 + 0xf0,&uStack_38);
    unnamed_function_9140(param1,iVar13,0);
  }
  unnamed_function_1107(auStack_48);
code_r0x808e0377:
  if (uStack_4 < 0) {
    unnamed_function_14769((undefined8 *)uStack_c);
  }
  return;
}



/* F9139   WASM index 9139  Address 0x808e039b */

void unnamed_function_9139(int param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  double dVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  int *apiStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  if ((((*(char *)(param1 + 0x4f) == '\0') && (*(int *)(param1 + 0xe0) != 0)) &&
      (iVar1 = *(int *)(param1 + 0x80), iVar1 != 0)) &&
     ((*(int *)(iVar1 + 0x40) != 0 && (iVar2 = *(int *)(param1 + 0x6c), iVar2 != 0)))) {
    dVar5 = dRam001de198 * dRam001de1a8;
    iVar3 = *(int *)(iVar1 + 0x48);
    piVar4 = *(int **)(iVar1 + 0x4c);
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
    dVar8 = FLOOR(*(double *)(param1 + 0x18) + 0.5);
    if (dVar8 <= 1.0) {
      dVar8 = 1.0;
    }
    iVar6 = (int)FLOOR(dVar5 * dVar8);
    iVar1 = 1;
    if (1 < iVar6) {
      iVar1 = iVar6;
    }
    dVar8 = FLOOR(*(double *)(param1 + 0x10) + 0.5);
    if (dVar8 <= 1.0) {
      dVar8 = 1.0;
    }
    iVar7 = (int)FLOOR(dVar5 * dVar8);
    iVar6 = 1;
    if (1 < iVar7) {
      iVar6 = iVar7;
    }
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
    iStack_4 = 0x1c8e9c;
    uStack_8 = 0x2751;
    apiStack_10[0] = (int *)export::_Znwm(0xc);
    apiStack_10[0][2] = (int)piVar4;
    apiStack_10[0][1] = iVar3;
    *apiStack_10[0] = iVar2;
    unnamed_function_11202(param1 + 0x20,iVar6,iVar1,apiStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apiStack_10[0]);
    }
    if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar1 = piVar4[2];
      if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  return;
}



/* F9140   WASM index 9140  Address 0x808e0541 */

void unnamed_function_9140(int param1,int param2,int param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  undefined4 in_register_20000014;
  undefined8 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 *param2_00;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [12];
  int *piStack_28;
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  *(undefined1 *)(param1 + 0x4e) = 0;
  piVar5 = *(int **)(param1 + 0xe0);
  if (piVar5 == (int *)0x0) goto code_r0x808e0782;
  if (*piVar5 == 0) {
    if (piVar5[1] != 0) {
      in_register_20000014 = 0;
      unnamed_function_758(piVar5[1],0.0);
    }
  }
  else {
    in_register_20000014 = 0;
    unnamed_function_6589(*piVar5,0.0);
  }
  piStack_28 = (int *)0x0;
  _auStack_38 = ZEXT816(0);
  if (*piVar5 == 0) {
    if (piVar5[1] != 0) {
      piVar6 = (int *)(piVar5[1] + 0x10);
      goto code_r0x808e05e9;
    }
  }
  else {
    piVar6 = (int *)(*piVar5 + 0xc);
code_r0x808e05e9:
    iVar8 = *piVar6;
    if (iVar8 != 0) {
      if (*(int *)(iVar8 + 8) == 0) {
code_r0x808e078c:
        unnamed_function_546();
        do {
          halt_trap();
        } while( true );
      }
      uVar7 = *(undefined4 *)(iVar8 + 4);
      iVar8 = export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(iVar8 + 8));
      auVar1 = _auStack_38;
      if (iVar8 == 0) goto code_r0x808e078c;
      auStack_34._0_4_ = iVar8;
      auStack_38 = (undefined1  [4])uVar7;
      auVar2 = _auStack_38;
      if (*piVar5 == 0) {
        if (piVar5[1] == 0) {
          auStack_34._4_4_ = 0;
        }
        else {
          auStack_34._4_4_ = *(undefined4 *)(piVar5[1] + 0x18);
        }
      }
      else {
        auStack_34._4_4_ = *(undefined4 *)(*piVar5 + 0x14);
      }
      auStack_34._8_4_ = auVar1._12_4_;
      _auStack_38 = auVar2._0_8_;
    }
  }
  unnamed_function_7222(param1 + 0x88,auStack_38);
  puVar4 = (undefined8 *)(param1 + 0x160);
  iVar8 = (int)*(char *)(param1 + 199);
  if (*(char *)(param1 + 0x16b) < '\0') {
    param2_00 = *(undefined8 **)(param1 + 0xbc);
    if (-1 < iVar8) {
      param2_00 = (undefined8 *)(param1 + 0xbc);
    }
    iVar3 = *(int *)(param1 + 0xc0);
    if (-1 < iVar8) {
      iVar3 = iVar8;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
              (puVar4,param2_00,iVar3);
  }
  else if (iVar8 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (puVar4,*(undefined4 *)(param1 + 0xbc),*(undefined4 *)(param1 + 0xc0));
  }
  else {
    *(undefined4 *)(param1 + 0x168) = *(undefined4 *)(param1 + 0xc4);
    *puVar4 = *(undefined8 *)(param1 + 0xbc);
  }
  piVar5 = piStack_28;
  *(undefined8 *)(param1 + 0x170) = *(undefined8 *)(param1 + 200);
  if ((piStack_28 != (int *)0x0) && (iVar8 = piStack_28[1], piStack_28[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_28 + 8) * 4))(piStack_28);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar7 = auStack_34._0_4_;
  if (((int *)auStack_34._0_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_34._0_4_ + 4), *(int *)(auStack_34._0_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._0_4_ + 8) * 4))(auStack_34._0_4_);
    iVar8 = *(int *)(uVar7 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
code_r0x808e0782:
  iVar8 = *(int *)(param1 + 0x178);
  piVar5 = *(int **)(param1 + 0x17c);
  if (piVar5 != (int *)0x0) {
    piVar5[2] = piVar5[2] + 2;
  }
  if (((param3 == 0) || (*(int *)(param1 + 0x6c) == 0)) || (*(int *)(param1 + 0x80) == 0)) {
    if (piVar5 == (int *)0x0) {
      return;
    }
    if (((piVar5[1] != -1) && (param2 == *(int *)(param1 + 0x48))) &&
       (*(char *)(param1 + 0x4f) == '\0')) {
      *(undefined8 *)(param1 + 0x58) = 0;
      *(undefined1 *)(param1 + 0x34) = 1;
      if (*(char *)(param1 + 0x4d) == '\x01') {
        unnamed_function_9139(param1);
        *(byte *)(param1 + 0x50) = *(byte *)(param1 + 0x4c) ^ 1;
        if (*(char *)(*(int *)(param1 + 0x44) + 8) == '\0') {
          (**(code **)((ulonglong)*(uint *)(param1 + 0x40) * 4))
                    (param1 + 0x38,CONCAT44(in_register_20000014,1),0);
        }
      }
    }
  }
  else {
    unnamed_function_11204
              (&pcStack_8,*(int *)(param1 + 0x6c),*(undefined4 *)(*(int *)(param1 + 0x80) + 0x48));
    if (piVar5 != (int *)0x0) {
      piVar5[2] = piVar5[2] + 1;
    }
    iVar3 = 0x1c8db4;
    iStack_c = 0x1c8db4;
    uStack_10 = 0x2752;
    piStack_18 = (int *)export::_Znwm(0x10);
    piStack_18[3] = param2;
    piStack_18[2] = (int)piVar5;
    piStack_18[1] = iVar8;
    *piStack_18 = param1;
    if (*pcStack_8 == '\x01') {
      if (((piVar5 != (int *)0x0) && ((pcStack_8[1] & 1U) == 0)) &&
         ((piVar5[1] != -1 &&
          ((param2 == *(int *)(param1 + 0x48) && (*(char *)(param1 + 0x4f) == '\0')))))) {
        *(undefined8 *)(param1 + 0x58) = 0;
        *(undefined1 *)(param1 + 0x34) = 1;
        if (*(char *)(param1 + 0x4d) == '\x01') {
          unnamed_function_9139(param1);
          *(byte *)(param1 + 0x50) = *(byte *)(param1 + 0x4c) ^ 1;
          if (*(char *)(*(int *)(param1 + 0x44) + 8) == '\0') {
            (**(code **)((ulonglong)*(uint *)(param1 + 0x40) * 4))
                      (param1 + 0x38,CONCAT44(in_register_20000014,1),0);
          }
        }
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x14) == *(int *)(pcStack_8 + 0x18)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x10,&piStack_18);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_8 + 0x10) + *(int *)(pcStack_8 + 0x14) * 0x10);
        *(undefined4 *)((int)puVar4 + 0xc) = 0x1c8db4;
        *puVar4 = CONCAT44(uStack_14,piStack_18);
        *(undefined4 *)(puVar4 + 1) = 0x2752;
        iStack_c = 0x1743cc;
        uStack_10 = 0;
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcStack_8 + 0x14) = (int)puVar4 - *(int *)(pcStack_8 + 0x10) >> 4;
      iVar3 = iStack_c;
    }
    if (*(uint *)(iVar3 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(piStack_18);
    }
    if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar8 = piStack_4[2];
      if ((iVar8 == 0) || (piStack_4[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if (piVar5 == (int *)0x0) {
      return;
    }
  }
  iVar8 = piVar5[2];
  if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
  }
  iVar8 = piVar5[2];
  if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
  }
  return;
}



/* F9141   WASM index 9141  Address 0x808e0a66 */

void unnamed_function_9141(int *param1,int *param2,int param3,undefined8 *param4)

{
  ulonglong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  char *pcVar7;
  ulonglong *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 (*pauVar11) [16];
  undefined8 *puVar12;
  undefined4 *puVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int param2_00;
  int iVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  undefined4 uVar21;
  int *piVar22;
  undefined4 uVar23;
  int *piVar24;
  double dVar25;
  int iVar26;
  undefined1 auVar27 [16];
  undefined8 uStack_470;
  double dStack_468;
  undefined8 uStack_460;
  undefined1 auStack_458 [16];
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined1 auStack_428 [16];
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined1 auStack_408 [16];
  undefined1 auStack_3f8 [16];
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined1 auStack_3d8 [16];
  undefined1 auStack_3c8 [16];
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined1 auStack_398 [16];
  undefined1 auStack_388 [16];
  undefined8 uStack_378;
  undefined8 uStack_370;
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
  undefined4 *puStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  int iStack_2d4;
  int *piStack_2d0;
  int iStack_2cc;
  int *piStack_2c8;
  int *piStack_2c4;
  int *piStack_2c0;
  int iStack_2bc;
  undefined8 uStack_2b8;
  int iStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined4 uStack_298;
  int *piStack_294;
  undefined4 uStack_290;
  int *piStack_28c;
  undefined4 uStack_288;
  int *piStack_284;
  undefined8 uStack_280;
  undefined1 (*pauStack_278) [16];
  undefined4 uStack_274;
  uint uStack_270;
  int iStack_26c;
  undefined4 auStack_268 [2];
  undefined4 uStack_260;
  int iStack_25c;
  char *pcStack_258;
  int *piStack_254;
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined1 auStack_238 [12];
  int *piStack_22c;
  undefined1 uStack_228;
  undefined7 uStack_227;
  double dStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined1 uStack_1f8;
  undefined7 uStack_1f7;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined1 uStack_1c8;
  undefined7 uStack_1c7;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  undefined4 *puStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  int *piStack_160;
  int iStack_15c;
  int *piStack_158;
  int *piStack_154;
  int *piStack_150;
  int iStack_14c;
  int *piStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  int iStack_10c;
  int *piStack_108;
  int *piStack_104;
  int *piStack_100;
  int iStack_fc;
  int *piStack_f8;
  int *piStack_f4;
  int *piStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined8 uStack_e0;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined4 uStack_c8;
  int iStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  int *piStack_88;
  int *piStack_84;
  char *pcStack_80;
  int *piStack_7c;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [8];
  int *piStack_60;
  int *piStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  int iStack_48;
  undefined8 uStack_38;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  int *piStack_4;
  
  piVar14 = (int *)*param2;
  if ((char)piVar14[3] == '\x01') {
    if (((((char)piVar14[3] == '\x01') && (*piVar14 != 0)) && ((char *)piVar14[1] != (char *)0x0))
       && (*(char *)piVar14[1] != '\0')) {
      iVar10 = unnamed_function_13354(piVar14);
      if (iVar10 == 0) {
        uStack_58 = 0;
        _auStack_68 = ZEXT816(0);
        auStack_78 = ZEXT816(0);
      }
      else {
        auStack_78 = *(undefined1 (*) [16])(iVar10 + 0x170);
        iVar17 = *(int *)(iVar10 + 0x184);
        auStack_68 = *(undefined1 (*) [8])(iVar10 + 0x180);
        if (iVar17 != 0) {
          *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
        }
        piStack_60 = (int *)*(undefined4 *)(iVar10 + 0x188);
        piStack_5c = *(int **)(iVar10 + 0x18c);
        if (piStack_5c != (int *)0x0) {
          *(int *)((int)piStack_5c + 4) = *(int *)((int)piStack_5c + 4) + 1;
        }
        iVar17 = *(int *)(iVar10 + 0x194);
        uStack_58 = *(undefined8 *)(iVar10 + 400);
        if (iVar17 != 0) {
          *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
        }
      }
    }
    else {
      uStack_58 = 0;
      _auStack_68 = ZEXT816(0);
      auStack_78 = ZEXT816(0);
    }
    iVar10 = unnamed_function_7010(auStack_78);
    if (iVar10 == 0) {
      piStack_4 = (int *)export::_Znwm(0x34);
      *piStack_4 = 0x1746f0;
      *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_4 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_4 + 9) = ZEXT816(0);
      piStack_8 = piStack_4 + 3;
      unnamed_function_322(&piStack_8,0);
    }
    else {
      piVar14 = (int *)export::_Znwm(0x18);
      *piVar14 = 0x1c8dcc;
      *(undefined1 (*) [16])(piVar14 + 1) = ZEXT816(0);
      piVar14[5] = 0;
      unnamed_function_483(&uStack_90,param1 + 0x1d);
      piVar15 = (int *)piVar14[5];
      *(undefined8 *)(piVar14 + 4) = uStack_90;
      uStack_90 = 0;
      if ((piVar15 != (int *)0x0) && (iVar10 = piVar15[1], piVar15[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
        iVar10 = piVar15[2];
        if ((iVar10 == 0) || (piVar15[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = uStack_90._4_4_;
      if ((uStack_90._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
        iVar10 = piVar15[2];
        if ((iVar10 == 0) || (piVar15[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      iVar10 = piVar14[4];
      *(undefined1 *)(iVar10 + 0x199) = 1;
      piVar15 = (int *)export::_Znwm(0x34);
      *piVar15 = 0x1746f0;
      *(undefined1 (*) [16])(piVar15 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar15 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar15 + 9) = ZEXT816(0);
      piVar19 = piVar15 + 3;
      iStack_fc = param1[0x5e];
      piVar18 = (int *)param1[0x5f];
      if (piVar18 != (int *)0x0) {
        piVar18[2] = piVar18[2] + 1;
        iVar10 = piVar14[4];
      }
      piStack_84 = (int *)0x1743cc;
      piStack_88 = (int *)0x12a;
      piStack_8 = piVar19;
      piStack_4 = piVar15;
      unnamed_function_538(&pcStack_80,iVar10,auStack_78,&uStack_90);
      if (piVar18 != (int *)0x0) {
        piVar18[2] = piVar18[2] + 1;
      }
      piVar14[1] = piVar14[1] + 1;
      piStack_f4 = piVar14 + 3;
      piStack_100 = param1;
      piStack_f8 = piVar18;
      piStack_f0 = piVar14;
      iStack_ec = param3;
      if (*(char *)((int)param4 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_e8,*(undefined4 *)param4,*(undefined4 *)((int)param4 + 4));
      }
      else {
        uStack_e0 = CONCAT44(uStack_e0._4_4_,*(undefined4 *)(param4 + 1));
        uStack_e8 = (undefined4)*param4;
        iStack_e4 = (int)((ulonglong)*param4 >> 0x20);
      }
      iStack_d8 = auStack_78._0_4_;
      uStack_d4 = auStack_78._4_4_;
      uStack_d0 = auStack_78[8];
      uStack_cf = auStack_78._9_7_;
      uStack_c8 = auStack_68._0_4_;
      iStack_c4 = auStack_68._4_4_;
      if (auStack_68._4_4_ != 0) {
        *(int *)(auStack_68._4_4_ + 4) = *(int *)(auStack_68._4_4_ + 4) + 1;
      }
      piStack_c0 = piStack_60;
      piStack_bc = piStack_5c;
      if (piStack_5c != (int *)0x0) {
        piStack_5c[1] = piStack_5c[1] + 1;
      }
      uStack_b8 = (int)uStack_58;
      piStack_b4 = uStack_58._4_4_;
      if (uStack_58._4_4_ != (int *)0x0) {
        uStack_58._4_4_[1] = uStack_58._4_4_[1] + 1;
      }
      piVar15[1] = piVar15[1] + 1;
      auStack_a0._8_4_ = 0x2756;
      auStack_a0._12_4_ = 0x1c8e3c;
      piStack_b0 = piVar19;
      piStack_ac = piVar15;
      pauVar11 = (undefined1 (*) [16])export::_Znwm(0x58);
      auVar27._4_4_ = iStack_fc;
      auVar27._0_4_ = piStack_100;
      auVar27._8_4_ = piStack_f8;
      auVar27._12_4_ = piStack_f4;
      *pauVar11 = auVar27;
      *(ulonglong *)pauVar11[1] = CONCAT44(iStack_ec,piStack_f0);
      iStack_fc = 0;
      piStack_f8 = (int *)0x0;
      piStack_f4 = (int *)0x0;
      piStack_f0 = (int *)0x0;
      if (uStack_e0._3_1_ < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (pauVar11[1] + 8,uStack_e8,iStack_e4);
      }
      else {
        *(undefined4 *)pauVar11[2] = (undefined4)uStack_e0;
        *(ulonglong *)(pauVar11[1] + 8) = CONCAT44(iStack_e4,uStack_e8);
      }
      pcVar7 = pcStack_80;
      auVar27 = auStack_a0;
      *(undefined4 *)(pauVar11[3] + 8) = uStack_c8;
      *(int *)(pauVar11[3] + 0xc) = iStack_c4;
      auVar5._4_4_ = uStack_d4;
      auVar5._0_4_ = iStack_d8;
      auVar5[8] = uStack_d0;
      auVar5._9_7_ = uStack_cf;
      *(undefined1 (*) [16])(pauVar11[2] + 8) = auVar5;
      if (iStack_c4 != 0) {
        *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
      }
      *(int **)pauVar11[4] = piStack_c0;
      *(int **)(pauVar11[4] + 4) = piStack_bc;
      if (piStack_bc != (int *)0x0) {
        piStack_bc[1] = piStack_bc[1] + 1;
      }
      *(undefined4 *)(pauVar11[4] + 8) = uStack_b8;
      *(int **)(pauVar11[4] + 0xc) = piStack_b4;
      if (piStack_b4 != (int *)0x0) {
        piStack_b4[1] = piStack_b4[1] + 1;
      }
      *(ulonglong *)pauVar11[5] = CONCAT44(piStack_ac,piStack_b0);
      auStack_a0._0_4_ = pauVar11;
      auVar5 = auStack_a0;
      piStack_b0 = (int *)0x0;
      piStack_ac = (int *)0x0;
      auStack_a0._8_4_ = auVar27._8_4_;
      auStack_a0 = auVar5;
      if (*pcStack_80 == '\x01') {
        if (pcStack_80[1] == '\0') {
          uVar1 = (ulonglong)(uint)auStack_a0._8_4_;
          (**(code **)(uVar1 * 4))(auStack_a0,pcStack_80 + 2);
          auVar5 = auStack_a0;
        }
      }
      else {
        if (*(int *)(pcStack_80 + 0x14) == *(int *)(pcStack_80 + 0x18)) {
          puVar8 = (ulonglong *)unnamed_function_180(pcStack_80 + 0x10,auStack_a0);
        }
        else {
          puVar8 = (ulonglong *)(*(int *)(pcStack_80 + 0x10) + *(int *)(pcStack_80 + 0x14) * 0x10);
          auStack_a0._0_8_ = auVar5._0_8_;
          *puVar8 = auStack_a0._0_8_;
          *(undefined4 *)(puVar8 + 1) = auStack_a0._8_4_;
          auStack_a0._12_4_ = auVar27._12_4_;
          *(undefined4 *)((int)puVar8 + 0xc) = auStack_a0._12_4_;
          if (*(int *)(auStack_a0._12_4_ + 4) != 0) {
            auStack_a0._8_4_ = 0;
            auStack_a0._12_4_ = 0x1743cc;
            auVar5 = auStack_a0;
          }
          auStack_a0 = auVar5;
          puVar8 = puVar8 + 2;
        }
        *(int *)(pcVar7 + 0x14) = (int)puVar8 - *(int *)(pcVar7 + 0x10) >> 4;
        auVar5 = auStack_a0;
      }
      auStack_a0 = auVar5;
      piVar15[1] = piVar15[1] + 1;
      piStack_104 = (int *)0x1c8e4c;
      piStack_108 = (int *)0x2757;
      puVar13 = (undefined4 *)export::_Znwm(8);
      pcVar7 = pcStack_80;
      puVar13[1] = piVar15;
      *puVar13 = piVar19;
      puStack_110 = puVar13;
      if (*pcStack_80 == '\x01') {
        if (pcStack_80[1] == '\x01') {
          if (pcStack_80[0xf] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_50,*(undefined4 *)(pcStack_80 + 4),*(undefined4 *)(pcStack_80 + 8));
          }
          else {
            iStack_48 = *(int *)(pcStack_80 + 0xc);
            uStack_50 = *(undefined8 *)(pcStack_80 + 4);
          }
          unnamed_function_193(puVar13,&uStack_50);
          if (iStack_48 < 0) {
            unnamed_function_14769((undefined4)uStack_50);
          }
        }
      }
      else {
        if (*(int *)(pcStack_80 + 0x20) == *(int *)(pcStack_80 + 0x24)) {
          puVar12 = (undefined8 *)unnamed_function_180(pcStack_80 + 0x1c,&puStack_110);
        }
        else {
          puVar12 = (undefined8 *)(*(int *)(pcStack_80 + 0x1c) + *(int *)(pcStack_80 + 0x20) * 0x10)
          ;
          *puVar12 = CONCAT44(iStack_10c,puVar13);
          *(int **)(puVar12 + 1) = piStack_108;
          *(int **)((int)puVar12 + 0xc) = piStack_104;
          if (*(int *)((int)piStack_104 + 4) != 0) {
            piStack_108 = (int *)0x0;
            piStack_104 = (int *)0x1743cc;
          }
          puVar12 = puVar12 + 2;
        }
        *(int *)(pcVar7 + 0x20) = (int)puVar12 - *(int *)(pcVar7 + 0x1c) >> 4;
      }
      if (*(uint *)((int)piStack_104 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)((int)piStack_104 + 4) * 4))(puStack_110);
      }
      if (*(uint *)(auStack_a0._12_4_ + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(auStack_a0._12_4_ + 4) * 4))(auStack_a0._0_4_);
      }
      unnamed_function_9149(&piStack_100);
      piVar15 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar10 = piStack_7c[1], piStack_7c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar10 = piVar15[2];
        if ((iVar10 == 0) || (piVar15[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      if (piStack_84[1] != 0) {
        (**(code **)((ulonglong)(uint)piStack_84[1] * 4))((undefined4)uStack_90);
      }
      if ((piVar18 != (int *)0x0) &&
         ((iVar10 = piVar18[2], iVar10 == 0 || (piVar18[2] = iVar10 + -1, iVar10 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
      iVar10 = piVar14[1];
      piVar14[1] = iVar10 + -1;
      if (iVar10 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar10 = piVar14[2];
        if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
    }
    piVar14 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
      iVar10 = piVar14[2];
      if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
    piVar14 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar10 = piStack_5c[1], piStack_5c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar10 = piVar14[2];
      if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
    uVar9 = auStack_68._4_4_;
    if (((int *)auStack_68._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
      iVar10 = *(int *)(uVar9 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
      }
    }
  }
  else {
    uStack_c = 4;
    uStack_10 = 0x147bfb;
    uStack_38 = 0x400147bfb;
    uVar9 = unnamed_function_7014(piVar14 + 6,&uStack_38);
    iVar10 = unnamed_function_7010(uVar9);
    if (iVar10 == 0) {
      iVar17 = *param2 + 0x18;
      iVar10 = unnamed_function_7010(*param2 + 0x58);
      if (iVar10 == 0) {
        piStack_7c = (int *)0x4;
        pcStack_80 = (char *)0x13d5b4;
        uStack_2e8 = 0x40013d5b4;
        uVar9 = unnamed_function_7014(iVar17,&uStack_2e8);
        unnamed_function_5014(auStack_78,uVar9);
      }
      else {
        iVar10 = *param2;
        auStack_78 = *(undefined1 (*) [16])(iVar10 + 0x58);
        iVar26 = *(int *)(iVar10 + 0x6c);
        auStack_68 = *(undefined1 (*) [8])(iVar10 + 0x68);
        if (iVar26 != 0) {
          *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
        }
        piStack_60 = (int *)*(undefined4 *)(iVar10 + 0x70);
        piStack_5c = *(int **)(iVar10 + 0x74);
        if (piStack_5c != (int *)0x0) {
          *(int *)((int)piStack_5c + 4) = *(int *)((int)piStack_5c + 4) + 1;
        }
        iVar26 = *(int *)(iVar10 + 0x7c);
        uStack_58 = *(undefined8 *)(iVar10 + 0x78);
        if (iVar26 != 0) {
          *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
        }
      }
      iVar10 = unnamed_function_7010(auStack_78);
      if (iVar10 == 0) {
        piStack_4 = (int *)export::_Znwm(0x34);
        *piStack_4 = 0x1746f0;
        *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
        *(undefined1 (*) [16])(piStack_4 + 5) = ZEXT816(0);
        *(undefined1 (*) [16])(piStack_4 + 9) = ZEXT816(0);
        piStack_8 = piStack_4 + 3;
        unnamed_function_322(&piStack_8,0);
      }
      else {
        piVar14 = (int *)export::_Znwm(0x18);
        *piVar14 = 0x1c8dcc;
        *(undefined1 (*) [16])(piVar14 + 1) = ZEXT816(0);
        piVar14[5] = 0;
        uVar9 = export::_Znwm(0x88);
        iVar10 = param1[0x1e];
        uStack_2f0 = *(undefined8 *)(param1 + 0x1d);
        if (iVar10 != 0) {
          *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        }
        uStack_a8 = uStack_2f0;
        iVar10 = unnamed_function_6548(uVar9,&uStack_2f0);
        piVar15 = piVar14 + 3;
        piVar18 = (int *)*piVar15;
        *piVar15 = iVar10;
        if (piVar18 != (int *)0x0) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 4) * 4))(piVar18);
        }
        uStack_90 = 0;
        auStack_a0 = ZEXT816(0);
        uStack_a8 = CONCAT71(uStack_a8._1_7_,5);
        piStack_84 = (int *)export::_Znwm(0x18);
        piStack_84[5] = 0;
        *piStack_84 = 0x174360;
        *(undefined1 (*) [16])(piStack_84 + 1) = ZEXT816(0);
        piStack_ac = (int *)0x4;
        piStack_b0 = (int *)0x13d5b4;
        piStack_88 = piStack_84 + 3;
        iStack_d8 = auStack_78._0_4_;
        uStack_d4 = auStack_78._4_4_;
        uStack_d0 = auStack_78[8];
        uStack_cf = auStack_78._9_7_;
        uStack_c8 = auStack_68._0_4_;
        iStack_c4 = auStack_68._4_4_;
        if (auStack_68._4_4_ != 0) {
          *(int *)(auStack_68._4_4_ + 4) = *(int *)(auStack_68._4_4_ + 4) + 1;
        }
        piStack_c0 = piStack_60;
        piStack_bc = piStack_5c;
        if (piStack_5c != (int *)0x0) {
          piStack_5c[1] = piStack_5c[1] + 1;
        }
        uStack_b8 = (int)uStack_58;
        piStack_b4 = uStack_58._4_4_;
        if (uStack_58._4_4_ != (int *)0x0) {
          uStack_58._4_4_[1] = uStack_58._4_4_[1] + 1;
        }
        uStack_2f8 = 0x40013d5b4;
        uStack_320 = auStack_78._0_8_;
        auStack_318._8_4_ = auStack_68._0_4_;
        auStack_318._0_8_ = auStack_78._8_8_;
        auStack_318._12_4_ = auStack_68._4_4_;
        auStack_308._8_4_ = (int)uStack_58;
        auStack_308._0_8_ = auStack_68._8_8_;
        auStack_308._12_4_ = uStack_58._4_4_;
        unnamed_function_7016(&uStack_a8,&uStack_2f8,&uStack_320);
        uStack_e0 = 0x500144a02;
        dVar25 = *(double *)(*param2 + 0x50);
        if (0.0 < dVar25) {
          piStack_100 = SUB84(dVar25,0);
          iStack_fc = (int)((ulonglong)dVar25 >> 0x20);
code_r0x808e25b9:
          piStack_f4 = (int *)0x0;
          piStack_f8 = (int *)0x0;
          piStack_108 = (int *)CONCAT31(piStack_108._1_3_,2);
          piStack_f0 = (int *)0x0;
          iStack_ec = 0;
          uStack_e8 = 0;
          iStack_e4 = 0;
        }
        else {
          iStack_10c = 5;
          puStack_110 = (undefined4 *)0x144a02;
          uStack_328 = 0x500144a02;
          uVar9 = unnamed_function_7014(iVar17,&uStack_328);
          iVar10 = unnamed_function_7010(uVar9);
          if (iVar10 == 0) {
            piStack_100 = (int *)0x0;
            iStack_fc = 0x3ff00000;
            goto code_r0x808e25b9;
          }
          uStack_114 = 5;
          iStack_118 = 0x144a02;
          uStack_330 = 0x500144a02;
          pauVar11 = (undefined1 (*) [16])unnamed_function_7014(iVar17,&uStack_330);
          auVar27 = *pauVar11;
          piStack_108 = auVar27._0_4_;
          piStack_104 = auVar27._4_4_;
          piStack_100 = auVar27._8_4_;
          iStack_fc = auVar27._12_4_;
          piStack_f8 = *(int **)pauVar11[1];
          piStack_f4 = *(int **)(pauVar11[1] + 4);
          if (piStack_f4 != (int *)0x0) {
            *(int *)((int)piStack_f4 + 4) = *(int *)((int)piStack_f4 + 4) + 1;
          }
          piStack_f0 = *(int **)(pauVar11[1] + 8);
          iStack_ec = *(int *)(pauVar11[1] + 0xc);
          if (iStack_ec != 0) {
            *(int *)(iStack_ec + 4) = *(int *)(iStack_ec + 4) + 1;
          }
          uStack_e8 = *(undefined4 *)pauVar11[2];
          iStack_e4 = *(int *)(pauVar11[2] + 4);
          if (iStack_e4 != 0) {
            *(int *)(iStack_e4 + 4) = *(int *)(iStack_e4 + 4) + 1;
          }
        }
        uStack_338 = uStack_e0;
        uStack_360 = CONCAT44(piStack_104,piStack_108);
        auStack_358._4_4_ = iStack_fc;
        auStack_358._0_4_ = piStack_100;
        auStack_358._8_4_ = piStack_f8;
        auStack_358._12_4_ = piStack_f4;
        auStack_348._4_4_ = iStack_ec;
        auStack_348._0_4_ = piStack_f0;
        auStack_348._8_4_ = uStack_e8;
        auStack_348._12_4_ = iStack_e4;
        unnamed_function_7016(&uStack_a8,&uStack_338,&uStack_360);
        iStack_11c = 7;
        iStack_120 = 0x13d0e1;
        uStack_368 = 0x70013d0e1;
        iVar10 = unnamed_function_7015(iVar17,&uStack_368);
        if (iVar10 != 0) {
          piStack_154 = (int *)0x7;
          piStack_158 = (int *)0x13d0e1;
          iStack_124 = 7;
          iStack_128 = 0x13d0e1;
          uStack_370 = 0x70013d0e1;
          pauVar11 = (undefined1 (*) [16])unnamed_function_7014(iVar17,&uStack_370);
          auVar27 = *pauVar11;
          piStack_150 = auVar27._0_4_;
          iStack_14c = auVar27._4_4_;
          piStack_148 = auVar27._8_4_;
          uStack_144 = auVar27._12_4_;
          uStack_140 = *(undefined4 *)pauVar11[1];
          iStack_13c = *(int *)(pauVar11[1] + 4);
          if (iStack_13c != 0) {
            *(int *)(iStack_13c + 4) = *(int *)(iStack_13c + 4) + 1;
          }
          uStack_138 = *(undefined4 *)(pauVar11[1] + 8);
          iStack_134 = *(int *)(pauVar11[1] + 0xc);
          uVar6 = *(undefined8 *)(pauVar11[1] + 8);
          if (iStack_134 != 0) {
            *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
          }
          iStack_130 = *(int *)pauVar11[2];
          iStack_12c = *(int *)(pauVar11[2] + 4);
          if (iStack_12c != 0) {
            *(int *)(iStack_12c + 4) = *(int *)(iStack_12c + 4) + 1;
          }
          uStack_378 = CONCAT44(iStack_124,iStack_128);
          uStack_3a0 = auVar27._0_8_;
          auStack_398._8_4_ = uStack_140;
          auStack_398._0_8_ = auVar27._8_8_;
          auStack_398._12_4_ = iStack_13c;
          auStack_388._8_4_ = iStack_130;
          auStack_388._0_8_ = uVar6;
          auStack_388._12_4_ = iStack_12c;
          unnamed_function_7016(&uStack_a8,&uStack_378,&uStack_3a0);
        }
        iStack_15c = 6;
        piStack_160 = (int *)0x13d0d1;
        uStack_3a8 = 0x60013d0d1;
        iVar10 = unnamed_function_7015(iVar17,&uStack_3a8);
        if (iVar10 != 0) {
          uStack_194 = 6;
          uStack_198 = 0x13d0d1;
          iStack_164 = 6;
          uStack_168 = 0x13d0d1;
          uStack_3b0 = 0x60013d0d1;
          pauVar11 = (undefined1 (*) [16])unnamed_function_7014(iVar17,&uStack_3b0);
          uStack_190 = SUB168(*pauVar11,0);
          uStack_188 = SUB168(*pauVar11,8);
          uStack_180 = *(undefined4 *)pauVar11[1];
          iStack_17c = *(int *)(pauVar11[1] + 4);
          if (iStack_17c != 0) {
            *(int *)(iStack_17c + 4) = *(int *)(iStack_17c + 4) + 1;
          }
          uStack_178 = *(undefined4 *)(pauVar11[1] + 8);
          iStack_174 = *(int *)(pauVar11[1] + 0xc);
          uVar6 = *(undefined8 *)(pauVar11[1] + 8);
          if (iStack_174 != 0) {
            *(int *)(iStack_174 + 4) = *(int *)(iStack_174 + 4) + 1;
          }
          puStack_170 = *(undefined4 **)pauVar11[2];
          iStack_16c = *(int *)(pauVar11[2] + 4);
          if (iStack_16c != 0) {
            *(int *)(iStack_16c + 4) = *(int *)(iStack_16c + 4) + 1;
          }
          uStack_3b8 = CONCAT44(iStack_164,uStack_168);
          uStack_3e0 = uStack_190;
          auStack_3d8._8_4_ = uStack_180;
          auStack_3d8._0_8_ = uStack_188;
          auStack_3d8._12_4_ = iStack_17c;
          auStack_3c8._8_4_ = puStack_170;
          auStack_3c8._0_8_ = uVar6;
          auStack_3c8._12_4_ = iStack_16c;
          unnamed_function_7016(&uStack_a8,&uStack_3b8,&uStack_3e0);
        }
        uStack_19c = 9;
        uStack_1a0 = 0x144669;
        uStack_1c8 = 1;
        auStack_1c0 = ZEXT816(0);
        auStack_1b0 = ZEXT816(0);
        auStack_408 = ZEXT816(0);
        auStack_3f8 = ZEXT816(0);
        uStack_3e8 = 0x900144669;
        uStack_410 = CONCAT71(uStack_1c7,1);
        unnamed_function_7016(&uStack_a8,&uStack_3e8,&uStack_410);
        uStack_1cc = 6;
        uStack_1d0 = 0x13d05c;
        uStack_1f8 = 1;
        uStack_1f0 = 0x3ff0000000000000;
        uStack_1e8 = 0;
        auStack_1e0 = ZEXT816(0);
        uStack_438 = 0x3ff0000000000000;
        uStack_430 = 0;
        auStack_428 = ZEXT816(0);
        uStack_418 = 0x60013d05c;
        uStack_440 = CONCAT71(uStack_1f7,1);
        unnamed_function_7016(&uStack_a8,&uStack_418,&uStack_440);
        uStack_1fc = 8;
        uStack_200 = 0x140d92;
        uStack_240 = 0;
        auStack_250[0] = 2;
        _auStack_238 = ZEXT816(0);
        auStack_250._8_8_ = *(undefined8 *)(*param2 + 0x50);
        dStack_468 = unnamed_function_5015(iVar17,auStack_250);
        uStack_228 = 2;
        uStack_218 = 0;
        auStack_210 = ZEXT816(0);
        uStack_460 = 0;
        auStack_458 = ZEXT816(0);
        uStack_448 = CONCAT44(uStack_1fc,uStack_200);
        uStack_470 = CONCAT71(uStack_227,2);
        dStack_220 = dStack_468;
        unnamed_function_7016(&uStack_a8,&uStack_448,&uStack_470);
        piVar18 = piStack_22c;
        if ((piStack_22c != (int *)0x0) &&
           (iVar10 = piStack_22c[1], piStack_22c[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
          iVar10 = piVar18[2];
          if ((iVar10 == 0) || (piVar18[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
          }
        }
        uVar9 = auStack_238._4_4_;
        if (((int *)auStack_238._4_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_238._4_4_ + 4), *(int *)(auStack_238._4_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_238._4_4_ + 8) * 4))(auStack_238._4_4_);
          iVar10 = *(int *)(uVar9 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
          }
        }
        piVar18 = uStack_240._4_4_;
        if ((uStack_240._4_4_ != (int *)0x0) &&
           (iVar10 = uStack_240._4_4_[1], uStack_240._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_240._4_4_ + 8) * 4))(uStack_240._4_4_);
          iVar10 = piVar18[2];
          if ((iVar10 == 0) || (piVar18[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
          }
        }
        piVar18 = (int *)export::_Znwm(0x34);
        *piVar18 = 0x1746f0;
        *(undefined1 (*) [16])(piVar18 + 1) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar18 + 5) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar18 + 9) = ZEXT816(0);
        piVar16 = piVar18 + 3;
        iStack_2cc = param1[0x5e];
        piVar19 = (int *)param1[0x5f];
        if (piVar19 != (int *)0x0) {
          piVar19[2] = piVar19[2] + 1;
        }
        iVar10 = *param2;
        auStack_250 = *(undefined1 (*) [16])(iVar10 + 0x80);
        uVar9 = *(undefined4 *)(iVar10 + 0x90);
        piVar20 = *(int **)(iVar10 + 0x94);
        if (piVar20 != (int *)0x0) {
          piVar20[1] = piVar20[1] + 1;
        }
        uVar21 = *(undefined4 *)(iVar10 + 0x98);
        piVar22 = *(int **)(iVar10 + 0x9c);
        if (piVar22 != (int *)0x0) {
          piVar22[1] = piVar22[1] + 1;
        }
        uVar23 = *(undefined4 *)(iVar10 + 0xa0);
        piVar24 = *(int **)(iVar10 + 0xa4);
        if (piVar24 != (int *)0x0) {
          piVar24[1] = piVar24[1] + 1;
        }
        iStack_25c = 0x1743cc;
        uStack_260 = 0x12a;
        piStack_8 = piVar16;
        piStack_4 = piVar18;
        unnamed_function_6557(&pcStack_258,*piVar15,&uStack_a8,auStack_268);
        if (piVar19 != (int *)0x0) {
          piVar19[2] = piVar19[2] + 1;
        }
        piVar14[1] = piVar14[1] + 1;
        piStack_2d0 = param1;
        piStack_2c8 = piVar19;
        piStack_2c4 = piVar15;
        piStack_2c0 = piVar14;
        iStack_2bc = param3;
        if (*(char *)((int)param4 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_2b8,*(undefined4 *)param4,*(undefined4 *)((int)param4 + 4));
        }
        else {
          iStack_2b0 = *(int *)(param4 + 1);
          uStack_2b8 = *param4;
        }
        auStack_2a8 = auStack_250;
        if (piVar20 != (int *)0x0) {
          piVar20[1] = piVar20[1] + 1;
        }
        if (piVar22 != (int *)0x0) {
          piVar22[1] = piVar22[1] + 1;
        }
        if (piVar24 != (int *)0x0) {
          piVar24[1] = piVar24[1] + 1;
        }
        piVar18[1] = piVar18[1] + 1;
        uStack_280 = CONCAT44(piVar18,piVar16);
        iStack_26c = 0x1c8dfc;
        uStack_270 = 0x275a;
        uStack_298 = uVar9;
        piStack_294 = piVar20;
        uStack_290 = uVar21;
        piStack_28c = piVar22;
        uStack_288 = uVar23;
        piStack_284 = piVar24;
        pauStack_278 = (undefined1 (*) [16])export::_Znwm(0x58);
        auVar2._4_4_ = iStack_2cc;
        auVar2._0_4_ = piStack_2d0;
        auVar2._8_4_ = piStack_2c8;
        auVar2._12_4_ = piStack_2c4;
        *pauStack_278 = auVar2;
        *(ulonglong *)pauStack_278[1] = CONCAT44(iStack_2bc,piStack_2c0);
        iStack_2cc = 0;
        piStack_2c8 = (int *)0x0;
        piStack_2c4 = (int *)0x0;
        piStack_2c0 = (int *)0x0;
        if (iStack_2b0 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (pauStack_278[1] + 8,(undefined4)uStack_2b8,uStack_2b8._4_4_);
        }
        else {
          *(int *)pauStack_278[2] = iStack_2b0;
          *(undefined8 *)(pauStack_278[1] + 8) = uStack_2b8;
        }
        pcVar7 = pcStack_258;
        *(undefined4 *)(pauStack_278[3] + 8) = uStack_298;
        *(int **)(pauStack_278[3] + 0xc) = piStack_294;
        *(undefined1 (*) [16])(pauStack_278[2] + 8) = auStack_2a8;
        if (piStack_294 != (int *)0x0) {
          piStack_294[1] = piStack_294[1] + 1;
        }
        *(undefined4 *)pauStack_278[4] = uStack_290;
        *(int **)(pauStack_278[4] + 4) = piStack_28c;
        if (piStack_28c != (int *)0x0) {
          piStack_28c[1] = piStack_28c[1] + 1;
        }
        *(undefined4 *)(pauStack_278[4] + 8) = uStack_288;
        *(int **)(pauStack_278[4] + 0xc) = piStack_284;
        if (piStack_284 != (int *)0x0) {
          piStack_284[1] = piStack_284[1] + 1;
        }
        *(undefined8 *)pauStack_278[5] = uStack_280;
        uStack_280 = 0;
        if (*pcStack_258 == '\x01') {
          if (pcStack_258[1] == '\0') {
            (**(code **)((ulonglong)uStack_270 * 4))(&pauStack_278,pcStack_258 + 2);
          }
        }
        else {
          if (*(int *)(pcStack_258 + 0x14) == *(int *)(pcStack_258 + 0x18)) {
            puVar12 = (undefined8 *)unnamed_function_180(pcStack_258 + 0x10,&pauStack_278);
          }
          else {
            puVar12 = (undefined8 *)
                      (*(int *)(pcStack_258 + 0x10) + *(int *)(pcStack_258 + 0x14) * 0x10);
            *puVar12 = CONCAT44(uStack_274,pauStack_278);
            *(uint *)(puVar12 + 1) = uStack_270;
            *(int *)((int)puVar12 + 0xc) = iStack_26c;
            if (*(int *)(iStack_26c + 4) != 0) {
              uStack_270 = 0;
              iStack_26c = 0x1743cc;
            }
            puVar12 = puVar12 + 2;
          }
          *(int *)(pcVar7 + 0x14) = (int)puVar12 - *(int *)(pcVar7 + 0x10) >> 4;
        }
        piVar18[1] = piVar18[1] + 1;
        iStack_2d4 = 0x1c8e0c;
        uStack_2d8 = 0x275b;
        puVar13 = (undefined4 *)export::_Znwm(8);
        puVar13[1] = piVar18;
        *puVar13 = piVar16;
        puStack_2e0 = puVar13;
        if (*pcStack_258 == '\x01') {
          if (pcStack_258[1] == '\x01') {
            if (pcStack_258[0xf] < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_50,*(undefined4 *)(pcStack_258 + 4),
                         *(undefined4 *)(pcStack_258 + 8));
            }
            else {
              iStack_48 = *(int *)(pcStack_258 + 0xc);
              uStack_50 = *(undefined8 *)(pcStack_258 + 4);
            }
            unnamed_function_193(puVar13,&uStack_50);
            if (iStack_48 < 0) {
              unnamed_function_14769((undefined4)uStack_50);
            }
          }
        }
        else {
          if (*(int *)(pcStack_258 + 0x20) == *(int *)(pcStack_258 + 0x24)) {
            puVar12 = (undefined8 *)unnamed_function_180(pcStack_258 + 0x1c,&puStack_2e0);
          }
          else {
            puVar12 = (undefined8 *)
                      (*(int *)(pcStack_258 + 0x1c) + *(int *)(pcStack_258 + 0x20) * 0x10);
            *puVar12 = CONCAT44(uStack_2dc,puVar13);
            *(undefined4 *)(puVar12 + 1) = uStack_2d8;
            *(int *)((int)puVar12 + 0xc) = iStack_2d4;
            if (*(int *)(iStack_2d4 + 4) != 0) {
              uStack_2d8 = 0;
              iStack_2d4 = 0x1743cc;
            }
            puVar12 = puVar12 + 2;
          }
          *(int *)(pcStack_258 + 0x20) = (int)puVar12 - *(int *)(pcStack_258 + 0x1c) >> 4;
        }
        if (*(uint *)(iStack_2d4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_2d4 + 4) * 4))(puStack_2e0);
        }
        if (*(uint *)(iStack_26c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_26c + 4) * 4))(pauStack_278);
        }
        unnamed_function_9149(&piStack_2d0);
        if ((piStack_254 != (int *)0x0) &&
           (iVar10 = piStack_254[1], piStack_254[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(piStack_254);
          iVar10 = piStack_254[2];
          if ((iVar10 == 0) || (piStack_254[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_254 + 0x10) * 4))(piStack_254);
          }
        }
        if (*(uint *)(iStack_25c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_25c + 4) * 4))(auStack_268[0]);
        }
        if ((piVar24 != (int *)0x0) && (iVar10 = piVar24[1], piVar24[1] = iVar10 + -1, iVar10 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
          iVar10 = piVar24[2];
          if ((iVar10 == 0) || (piVar24[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
          }
        }
        if ((piVar22 != (int *)0x0) && (iVar10 = piVar22[1], piVar22[1] = iVar10 + -1, iVar10 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
          iVar10 = piVar22[2];
          if ((iVar10 == 0) || (piVar22[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
          }
        }
        if ((piVar20 != (int *)0x0) && (iVar10 = piVar20[1], piVar20[1] = iVar10 + -1, iVar10 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
          iVar10 = piVar20[2];
          if ((iVar10 == 0) || (piVar20[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
          }
        }
        if ((piVar19 != (int *)0x0) &&
           ((iVar10 = piVar19[2], iVar10 == 0 || (piVar19[2] = iVar10 + -1, iVar10 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
        }
        piVar15 = piStack_84;
        if ((piStack_84 != (int *)0x0) &&
           (iVar10 = piStack_84[1], piStack_84[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
          iVar10 = piVar15[2];
          if ((iVar10 == 0) || (piVar15[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
          }
        }
        piVar15 = uStack_90._4_4_;
        if ((uStack_90._4_4_ != (int *)0x0) &&
           (iVar10 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
          iVar10 = piVar15[2];
          if ((iVar10 == 0) || (piVar15[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
          }
        }
        uVar9 = auStack_a0._12_4_;
        if (((int *)auStack_a0._12_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_a0._12_4_ + 4), *(int *)(auStack_a0._12_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._12_4_ + 8) * 4))(auStack_a0._12_4_);
          iVar10 = *(int *)(uVar9 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
          }
        }
        iVar10 = piVar14[1];
        piVar14[1] = iVar10 + -1;
        if (iVar10 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar10 = piVar14[2];
          if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
      }
      piVar14 = uStack_58._4_4_;
      if ((uStack_58._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
        iVar10 = piVar14[2];
        if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      piVar14 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar10 = piStack_5c[1], piStack_5c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar10 = piVar14[2];
        if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      uVar9 = auStack_68._4_4_;
      if (((int *)auStack_68._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
        iVar10 = *(int *)(uVar9 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
        }
      }
    }
    else {
      unnamed_function_5023(auStack_78,*param2 + 0x18);
      iVar10 = unnamed_function_7010(auStack_78);
      if (iVar10 == 0) {
        piStack_4 = (int *)export::_Znwm(0x34);
        *piStack_4 = 0x1746f0;
        *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
        *(undefined1 (*) [16])(piStack_4 + 5) = ZEXT816(0);
        *(undefined1 (*) [16])(piStack_4 + 9) = ZEXT816(0);
        piStack_8 = piStack_4 + 3;
        unnamed_function_322(&piStack_8,0);
      }
      else {
        piVar14 = (int *)export::_Znwm(0x18);
        *piVar14 = 0x1c8dcc;
        *(undefined1 (*) [16])(piVar14 + 1) = ZEXT816(0);
        piVar14[5] = 0;
        unnamed_function_483(&uStack_a8,param1 + 0x1d);
        piVar15 = (int *)piVar14[5];
        *(undefined8 *)(piVar14 + 4) = uStack_a8;
        uStack_a8 = 0;
        if ((piVar15 != (int *)0x0) && (iVar10 = piVar15[1], piVar15[1] = iVar10 + -1, iVar10 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
          iVar10 = piVar15[2];
          if ((iVar10 == 0) || (piVar15[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
          }
        }
        piVar15 = uStack_a8._4_4_;
        if ((uStack_a8._4_4_ != (int *)0x0) &&
           (iVar10 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
          iVar10 = piVar15[2];
          if ((iVar10 == 0) || (piVar15[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
          }
        }
        *(undefined1 *)(piVar14[4] + 0x199) = 1;
        piVar15 = (int *)export::_Znwm(0x34);
        *piVar15 = 0x1746f0;
        *(undefined1 (*) [16])(piVar15 + 1) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar15 + 5) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar15 + 9) = ZEXT816(0);
        piVar19 = piVar15 + 3;
        iVar10 = param1[0x5e];
        piVar18 = (int *)param1[0x5f];
        if (piVar18 != (int *)0x0) {
          piVar18[2] = piVar18[2] + 1;
        }
        iVar26 = *param2;
        piVar16 = (int *)param2[1];
        iVar17 = iVar26;
        if (piVar16 != (int *)0x0) {
          piVar16[1] = piVar16[1] + 1;
          iVar17 = *param2;
        }
        param2_00 = piVar14[4];
        piStack_8 = piVar19;
        piStack_4 = piVar15;
        if (*(char *)(iVar17 + 0x4b) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_e0,*(undefined4 *)(iVar17 + 0x40),*(undefined4 *)(iVar17 + 0x44));
        }
        else {
          iStack_d8 = *(int *)(iVar17 + 0x48);
          uStack_e0 = *(undefined8 *)(iVar17 + 0x40);
        }
        uStack_c8 = 0;
        iStack_c4 = 0;
        uStack_d0 = 3;
        piStack_bc = (int *)export::_Znwm(0x18);
        *piStack_bc = 0x174328;
        piStack_bc[1] = 0;
        piStack_bc[2] = 0;
        *(undefined8 *)(piStack_bc + 3) = uStack_e0;
        piStack_bc[5] = iStack_d8;
        uStack_b8 = 0;
        piStack_b4 = (int *)0x0;
        piStack_b0 = (int *)0x0;
        piStack_ac = (int *)0x0;
        uStack_e0 = 0;
        iStack_d8 = 0;
        piStack_c0 = piStack_bc + 3;
        unnamed_function_5029(&uStack_a8,auStack_78,&uStack_d0);
        iStack_e4 = 0x1743cc;
        uStack_e8 = 0x12a;
        unnamed_function_538(&pcStack_80,param2_00,&uStack_a8,&piStack_f0);
        if (piVar18 != (int *)0x0) {
          piVar18[2] = piVar18[2] + 1;
        }
        piVar14[1] = piVar14[1] + 1;
        piStack_154 = piVar14 + 3;
        if (piVar16 != (int *)0x0) {
          piVar16[1] = piVar16[1] + 1;
        }
        uStack_140 = auStack_78._0_4_;
        iStack_13c = auStack_78._4_4_;
        uStack_138 = auStack_78._8_4_;
        iStack_134 = auStack_78._12_4_;
        iStack_130 = auStack_68._0_4_;
        iStack_12c = auStack_68._4_4_;
        if (auStack_68._4_4_ != 0) {
          *(int *)(auStack_68._4_4_ + 4) = *(int *)(auStack_68._4_4_ + 4) + 1;
        }
        iStack_128 = (int)piStack_60;
        iStack_124 = (int)piStack_5c;
        if (piStack_5c != (int *)0x0) {
          *(int *)((int)piStack_5c + 4) = *(int *)((int)piStack_5c + 4) + 1;
        }
        iStack_120 = (int)uStack_58;
        iStack_11c = (int)uStack_58._4_4_;
        if (uStack_58._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_58._4_4_ + 4) = *(int *)((int)uStack_58._4_4_ + 4) + 1;
        }
        piStack_160 = param1;
        iStack_14c = iVar26;
        piStack_148 = piVar16;
        iStack_118 = param3;
        if (*(char *)((int)param4 + 0xb) < '\0') {
          iStack_15c = iVar10;
          piStack_158 = piVar18;
          piStack_150 = piVar14;
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_114,*(undefined4 *)param4,*(undefined4 *)((int)param4 + 4));
        }
        else {
          iStack_10c = *(int *)(param4 + 1);
          uStack_114 = (undefined4)*param4;
          puStack_110 = (undefined4 *)((ulonglong)*param4 >> 0x20);
          iStack_15c = iVar10;
          piStack_158 = piVar18;
          piStack_150 = piVar14;
        }
        piVar20 = piStack_160;
        piVar15[1] = piVar15[1] + 1;
        piStack_f4 = (int *)0x1c8e7c;
        piStack_f8 = (int *)0x2758;
        piStack_108 = piVar19;
        piStack_104 = piVar15;
        piStack_100 = (int *)export::_Znwm(0x60);
        *piStack_100 = (int)piVar20;
        auVar3._4_4_ = piStack_158;
        auVar3._0_4_ = iStack_15c;
        auVar3._8_4_ = piStack_154;
        auVar3._12_4_ = piStack_150;
        *(undefined1 (*) [16])(piStack_100 + 1) = auVar3;
        piStack_100[5] = iStack_14c;
        piStack_100[6] = (int)piStack_148;
        iStack_15c = 0;
        piStack_158 = (int *)0x0;
        piStack_154 = (int *)0x0;
        piStack_150 = (int *)0x0;
        if (piStack_148 != (int *)0x0) {
          piStack_148[1] = piStack_148[1] + 1;
        }
        piStack_100[0xc] = iStack_130;
        piStack_100[0xd] = iStack_12c;
        auVar4._4_4_ = iStack_13c;
        auVar4._0_4_ = uStack_140;
        auVar4._8_4_ = uStack_138;
        auVar4._12_4_ = iStack_134;
        *(undefined1 (*) [16])(piStack_100 + 8) = auVar4;
        if (iStack_12c != 0) {
          *(int *)(iStack_12c + 4) = *(int *)(iStack_12c + 4) + 1;
        }
        piStack_100[0xe] = iStack_128;
        piStack_100[0xf] = iStack_124;
        if (iStack_124 != 0) {
          *(int *)(iStack_124 + 4) = *(int *)(iStack_124 + 4) + 1;
        }
        piStack_100[0x10] = iStack_120;
        piStack_100[0x11] = iStack_11c;
        if (iStack_11c != 0) {
          *(int *)(iStack_11c + 4) = *(int *)(iStack_11c + 4) + 1;
        }
        piStack_100[0x12] = iStack_118;
        if (iStack_10c < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (piStack_100 + 0x13,uStack_114,puStack_110);
        }
        else {
          piStack_100[0x15] = iStack_10c;
          *(ulonglong *)(piStack_100 + 0x13) = CONCAT44(puStack_110,uStack_114);
        }
        pcVar7 = pcStack_80;
        *(ulonglong *)(piStack_100 + 0x16) = CONCAT44(piStack_104,piStack_108);
        piStack_108 = (int *)0x0;
        piStack_104 = (int *)0x0;
        if (*pcStack_80 == '\x01') {
          if (pcStack_80[1] == '\0') {
            (**(code **)(ZEXT48(piStack_f8) * 4))(&piStack_100,pcStack_80 + 2);
          }
        }
        else {
          if (*(int *)(pcStack_80 + 0x14) == *(int *)(pcStack_80 + 0x18)) {
            puVar12 = (undefined8 *)unnamed_function_180(pcStack_80 + 0x10,&piStack_100);
          }
          else {
            puVar12 = (undefined8 *)
                      (*(int *)(pcStack_80 + 0x10) + *(int *)(pcStack_80 + 0x14) * 0x10);
            *puVar12 = CONCAT44(iStack_fc,piStack_100);
            *(int **)(puVar12 + 1) = piStack_f8;
            *(int **)((int)puVar12 + 0xc) = piStack_f4;
            if (*(int *)((int)piStack_f4 + 4) != 0) {
              piStack_f8 = (int *)0x0;
              piStack_f4 = (int *)0x1743cc;
            }
            puVar12 = puVar12 + 2;
          }
          *(int *)(pcVar7 + 0x14) = (int)puVar12 - *(int *)(pcVar7 + 0x10) >> 4;
        }
        piVar15[1] = piVar15[1] + 1;
        iStack_164 = 0x1c8e8c;
        uStack_168 = 0x2759;
        puVar13 = (undefined4 *)export::_Znwm(8);
        pcVar7 = pcStack_80;
        puVar13[1] = piVar15;
        *puVar13 = piVar19;
        puStack_170 = puVar13;
        if (*pcStack_80 == '\x01') {
          if (pcStack_80[1] == '\x01') {
            if (pcStack_80[0xf] < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_50,*(undefined4 *)(pcStack_80 + 4),*(undefined4 *)(pcStack_80 + 8))
              ;
            }
            else {
              iStack_48 = *(int *)(pcStack_80 + 0xc);
              uStack_50 = *(undefined8 *)(pcStack_80 + 4);
            }
            unnamed_function_193(puVar13,&uStack_50);
            if (iStack_48 < 0) {
              unnamed_function_14769((undefined4)uStack_50);
            }
          }
        }
        else {
          if (*(int *)(pcStack_80 + 0x20) == *(int *)(pcStack_80 + 0x24)) {
            puVar12 = (undefined8 *)unnamed_function_180(pcStack_80 + 0x1c,&puStack_170);
          }
          else {
            puVar12 = (undefined8 *)
                      (*(int *)(pcStack_80 + 0x1c) + *(int *)(pcStack_80 + 0x20) * 0x10);
            *puVar12 = CONCAT44(iStack_16c,puVar13);
            *(undefined4 *)(puVar12 + 1) = uStack_168;
            *(int *)((int)puVar12 + 0xc) = iStack_164;
            if (*(int *)(iStack_164 + 4) != 0) {
              uStack_168 = 0;
              iStack_164 = 0x1743cc;
            }
            puVar12 = puVar12 + 2;
          }
          *(int *)(pcVar7 + 0x20) = (int)puVar12 - *(int *)(pcVar7 + 0x1c) >> 4;
        }
        if (*(uint *)(iStack_164 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_164 + 4) * 4))(puStack_170);
        }
        if (*(uint *)((int)piStack_f4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)((int)piStack_f4 + 4) * 4))(piStack_100);
        }
        unnamed_function_9151(&piStack_160);
        piVar15 = piStack_7c;
        if ((piStack_7c != (int *)0x0) &&
           (iVar10 = piStack_7c[1], piStack_7c[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
          iVar10 = piVar15[2];
          if ((iVar10 == 0) || (piVar15[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
          }
        }
        if (*(uint *)(iStack_e4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_e4 + 4) * 4))(piStack_f0);
        }
        piVar15 = piStack_84;
        if ((piStack_84 != (int *)0x0) &&
           (iVar10 = piStack_84[1], piStack_84[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
          iVar10 = piVar15[2];
          if ((iVar10 == 0) || (piVar15[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
          }
        }
        piVar15 = uStack_90._4_4_;
        if ((uStack_90._4_4_ != (int *)0x0) &&
           (iVar10 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
          iVar10 = piVar15[2];
          if ((iVar10 == 0) || (piVar15[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
          }
        }
        uVar9 = auStack_a0._12_4_;
        if (((int *)auStack_a0._12_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_a0._12_4_ + 4), *(int *)(auStack_a0._12_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._12_4_ + 8) * 4))(auStack_a0._12_4_);
          iVar10 = *(int *)(uVar9 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
          }
        }
        piVar15 = piStack_ac;
        if ((piStack_ac != (int *)0x0) &&
           (iVar10 = piStack_ac[1], piStack_ac[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
          iVar10 = piVar15[2];
          if ((iVar10 == 0) || (piVar15[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
          }
        }
        piVar15 = piStack_b4;
        if ((piStack_b4 != (int *)0x0) &&
           (iVar10 = piStack_b4[1], piStack_b4[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
          iVar10 = piVar15[2];
          if ((iVar10 == 0) || (piVar15[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
          }
        }
        piVar15 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar10 = piStack_bc[1], piStack_bc[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
          iVar10 = piVar15[2];
          if ((iVar10 == 0) || (piVar15[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
          }
        }
        if (iStack_d8 < 0) {
          unnamed_function_14769((undefined4)uStack_e0);
        }
        if ((piVar16 != (int *)0x0) && (iVar10 = piVar16[1], piVar16[1] = iVar10 + -1, iVar10 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
          iVar10 = piVar16[2];
          if ((iVar10 == 0) || (piVar16[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
          }
        }
        if ((piVar18 != (int *)0x0) &&
           ((iVar10 = piVar18[2], iVar10 == 0 || (piVar18[2] = iVar10 + -1, iVar10 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
        iVar10 = piVar14[1];
        piVar14[1] = iVar10 + -1;
        if (iVar10 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar10 = piVar14[2];
          if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
      }
      piVar14 = uStack_58._4_4_;
      if ((uStack_58._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
        iVar10 = piVar14[2];
        if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      piVar14 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar10 = piStack_5c[1], piStack_5c[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar10 = piVar14[2];
        if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      uVar9 = auStack_68._4_4_;
      if (((int *)auStack_68._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
        iVar10 = *(int *)(uVar9 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
        }
      }
    }
  }
  iVar10 = param1[0x5e];
  piVar14 = (int *)param1[0x5f];
  if (piVar14 != (int *)0x0) {
    piVar14[2] = piVar14[2] + 2;
  }
  iStack_14 = 0x1c8d94;
  uStack_18 = 0x2753;
  piStack_20 = (int *)export::_Znwm(0x10);
  piVar15 = piStack_8;
  piStack_20[3] = param3;
  piStack_20[2] = (int)piVar14;
  piStack_20[1] = iVar10;
  *piStack_20 = (int)param1;
  if ((char)*piStack_8 == '\x01') {
    if (*(char *)((int)piStack_8 + 1) != '\0') goto code_r0x808e369b;
    if (piVar14 == (int *)0x0) goto code_r0x808e36af;
    if (((piVar14[1] != -1) && (param3 == param1[0x12])) && (*(char *)((int)param1 + 0x4f) == '\0'))
    {
      *(undefined1 *)((int)param1 + 0x4e) = 0;
      if (*(char *)((int)piStack_8 + 2) == '\0') {
        if (*(char *)(param1[0x11] + 8) == '\0') {
          (**(code **)((ulonglong)(uint)param1[0x10] * 4))(param1 + 0xe,0,1);
        }
      }
      else {
        unnamed_function_9140(param1,param3,1);
      }
    }
  }
  else {
    if (piStack_8[5] == piStack_8[6]) {
      puVar12 = (undefined8 *)unnamed_function_180(piStack_8 + 4,&piStack_20);
    }
    else {
      puVar12 = (undefined8 *)(piStack_8[4] + piStack_8[5] * 0x10);
      *puVar12 = CONCAT44(uStack_1c,piStack_20);
      *(undefined4 *)(puVar12 + 1) = uStack_18;
      *(int *)((int)puVar12 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar12 = puVar12 + 2;
    }
    piVar15[5] = (int)puVar12 - piVar15[4] >> 4;
code_r0x808e369b:
    if (piVar14 == (int *)0x0) goto code_r0x808e36af;
  }
  piVar14[2] = piVar14[2] + 1;
code_r0x808e36af:
  iVar17 = 0x1c8da4;
  iStack_24 = 0x1c8da4;
  uStack_28 = 0x2754;
  piStack_30 = (int *)export::_Znwm(0x10);
  piVar15 = piStack_8;
  piStack_30[3] = param3;
  piStack_30[2] = (int)piVar14;
  piStack_30[1] = iVar10;
  *piStack_30 = (int)param1;
  if ((char)*piStack_8 == '\x01') {
    if ((((piVar14 != (int *)0x0) && ((*piStack_8 & 0x100) != 0)) &&
        ((piVar14[1] != -1 && ((param3 == param1[0x12] && (*(char *)((int)param1 + 0x4f) == '\0'))))
        )) && (*(undefined1 *)((int)param1 + 0x4e) = 0, *(char *)(param1[0x11] + 8) == '\0')) {
      (**(code **)((ulonglong)(uint)param1[0x10] * 4))(param1 + 0xe,0,1);
    }
  }
  else {
    if (piStack_8[8] == piStack_8[9]) {
      puVar12 = (undefined8 *)unnamed_function_180(piStack_8 + 7,&piStack_30);
    }
    else {
      puVar12 = (undefined8 *)(piStack_8[7] + piStack_8[8] * 0x10);
      *(undefined4 *)((int)puVar12 + 0xc) = 0x1c8da4;
      *puVar12 = CONCAT44(uStack_2c,piStack_30);
      *(undefined4 *)(puVar12 + 1) = 0x2754;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar12 = puVar12 + 2;
    }
    piVar15[8] = (int)puVar12 - piVar15[7] >> 4;
    iVar17 = iStack_24;
  }
  if (*(uint *)(iVar17 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar17 + 4) * 4))(piStack_30);
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(piStack_20);
  }
  if ((piVar14 != (int *)0x0) &&
     ((iVar10 = piVar14[2], iVar10 == 0 || (piVar14[2] = iVar10 + -1, iVar10 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
  }
  piVar14 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar10 = piVar14[2];
    if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  return;
}



/* F9142   WASM index 9142  Address 0x808e3886 */

undefined4 unnamed_function_9142(int *param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_6893(param2,*(undefined4 *)*param1,((undefined4 *)*param1)[1]);
  return 1;
}



/* F9143   WASM index 9143  Address 0x808e38a0 */

void unnamed_function_9143(int param1,int *param2,int *param3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [16];
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar2 = (int *)*param3;
  if (piVar2 == (int *)0x0) goto code_r0x808e3de7;
  iVar3 = *piVar2;
  iVar7 = param2[1];
  if (-1 < *(char *)((int)param2 + 0xb)) {
    iVar7 = (int)*(char *)((int)param2 + 0xb);
  }
  if ((iVar7 == 0) || ((*(byte *)(param1 + 0x4f) & 1) != 0)) {
    if (iVar3 == 0) {
      if (piVar2[1] != 0) {
        unnamed_function_529(piVar2[1]);
      }
    }
    else {
      unnamed_function_6550(iVar3);
    }
    goto code_r0x808e3de7;
  }
  if (iVar3 == 0) {
    if (piVar2[1] != 0) {
      piVar2 = (int *)(piVar2[1] + 0x10);
      goto code_r0x808e391b;
    }
  }
  else {
    piVar2 = (int *)(iVar3 + 0xc);
code_r0x808e391b:
    iVar7 = *piVar2;
    if ((iVar7 != 0) && (*(int *)(iVar7 + 0x20) != 0)) {
      unnamed_function_6806(*(int *)(iVar7 + 0x20),iVar7);
    }
  }
  piVar2 = *(int **)(param1 + 0x128);
  piVar4 = (int *)(param1 + 0x124);
  if (piVar2 != piVar4) {
    iVar3 = (int)*(char *)((int)param2 + 0xb);
    iVar7 = param2[1];
    if (-1 < iVar3) {
      iVar7 = iVar3;
    }
    do {
      iVar9 = (int)*(char *)((int)piVar2 + 0x13);
      iVar1 = piVar2[3];
      if (-1 < iVar9) {
        iVar1 = iVar9;
      }
      if (iVar7 == iVar1) {
        piVar5 = (int *)piVar2[2];
        if (-1 < iVar9) {
          piVar5 = piVar2 + 2;
        }
        piVar6 = (int *)*param2;
        if (-1 < iVar3) {
          piVar6 = param2;
        }
        iVar1 = unnamed_function_14743(piVar5,piVar6,iVar7);
        if (iVar1 == 0) break;
      }
      piVar2 = (int *)piVar2[1];
    } while (piVar2 != piVar4);
  }
  if (piVar2 != piVar4) {
    piVar5 = (int *)piVar2[6];
    iStack_34 = piVar2[7];
    if (iStack_34 != 0) {
      *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
    }
    iStack_30 = piVar2[8];
    iStack_2c = piVar2[9];
    if (iStack_2c != 0) {
      *(int *)(iStack_2c + 4) = *(int *)(iStack_2c + 4) + 1;
    }
    auStack_28 = *(undefined1 (*) [16])(piVar2 + 10);
    iStack_18 = piVar2[0xe];
    iStack_14 = piVar2[0xf];
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    iStack_10 = piVar2[0x10];
    iStack_c = piVar2[0x11];
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    iStack_8 = piVar2[0x12];
    iStack_4 = piVar2[0x13];
    if (iStack_4 != 0) {
      *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
    }
    iVar7 = *piVar2;
    piVar6 = (int *)piVar2[1];
    *(int **)(iVar7 + 4) = piVar6;
    *piVar6 = iVar7;
    *(int *)(param1 + 300) = *(int *)(param1 + 300) + -1;
    piStack_38 = piVar5;
    unnamed_function_1107(piVar2 + 6);
    if (*(char *)((int)piVar2 + 0x13) < '\0') {
      unnamed_function_14769(piVar2[2]);
    }
    unnamed_function_14769(piVar2);
    if ((piVar5 != (int *)0x0) && (piVar5 != (int *)*param3)) {
      if (*piVar5 == 0) {
        if (piVar5[1] != 0) {
          unnamed_function_529(piVar5[1]);
        }
      }
      else {
        unnamed_function_6550(*piVar5);
      }
    }
    unnamed_function_1107(&piStack_38);
  }
  piVar2 = (int *)export::_Znwm(0x50);
  piVar2[1] = 0;
  *piVar2 = 0;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar2 + 2,*param2,param2[1]);
  }
  else {
    piVar2[4] = param2[2];
    *(undefined8 *)(piVar2 + 2) = *(undefined8 *)param2;
  }
  piVar2[6] = *param3;
  iVar7 = param3[1];
  piVar2[7] = iVar7;
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  piVar2[8] = param3[2];
  iVar7 = param3[3];
  piVar2[9] = iVar7;
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  *(undefined1 (*) [16])(piVar2 + 10) = *(undefined1 (*) [16])(param3 + 4);
  piVar2[0xe] = param3[8];
  iVar7 = param3[9];
  piVar2[0xf] = iVar7;
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  piVar2[0x10] = param3[10];
  iVar7 = param3[0xb];
  piVar2[0x11] = iVar7;
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  piVar2[0x12] = param3[0xc];
  iVar7 = param3[0xd];
  piVar2[0x13] = iVar7;
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  piVar2[1] = (int)piVar4;
  iVar7 = *(int *)(param1 + 0x124);
  *piVar2 = iVar7;
  *(int **)(iVar7 + 4) = piVar2;
  *(int **)(param1 + 0x124) = piVar2;
  uVar8 = *(int *)(param1 + 300) + 1;
  *(uint *)(param1 + 300) = uVar8;
  while (8 < uVar8) {
    iVar7 = *(int *)(param1 + 0x128);
    piStack_38 = *(int **)(iVar7 + 0x18);
    iStack_34 = *(int *)(iVar7 + 0x1c);
    if (iStack_34 != 0) {
      *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
    }
    iStack_30 = *(int *)(iVar7 + 0x20);
    iStack_2c = *(int *)(iVar7 + 0x24);
    if (iStack_2c != 0) {
      *(int *)(iStack_2c + 4) = *(int *)(iStack_2c + 4) + 1;
    }
    auStack_28 = *(undefined1 (*) [16])(iVar7 + 0x28);
    iStack_18 = *(int *)(iVar7 + 0x38);
    iStack_14 = *(int *)(iVar7 + 0x3c);
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    iStack_10 = *(int *)(iVar7 + 0x40);
    iStack_c = *(int *)(iVar7 + 0x44);
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    iStack_8 = *(int *)(iVar7 + 0x48);
    iStack_4 = *(int *)(iVar7 + 0x4c);
    if (iStack_4 != 0) {
      *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
    }
    piVar2 = *(int **)(param1 + 0x128);
    iVar7 = *piVar2;
    piVar4 = (int *)piVar2[1];
    *(int **)(iVar7 + 4) = piVar4;
    *piVar4 = iVar7;
    *(int *)(param1 + 300) = *(int *)(param1 + 300) + -1;
    unnamed_function_1107(piVar2 + 6);
    if (*(char *)((int)piVar2 + 0x13) < '\0') {
      unnamed_function_14769(piVar2[2]);
    }
    unnamed_function_14769(piVar2);
    if (piStack_38 != (int *)0x0) {
      if (*piStack_38 == 0) {
        if (piStack_38[1] != 0) {
          unnamed_function_529(piStack_38[1]);
        }
      }
      else {
        unnamed_function_6550(*piStack_38);
      }
    }
    unnamed_function_1107(&piStack_38);
    uVar8 = *(uint *)(param1 + 300);
  }
code_r0x808e3de7:
  unnamed_function_1107(param3);
  return;
}



/* F9144   WASM index 9144  Address 0x808e3df6 */

void unnamed_function_9144(int *param1,undefined4 param2)

{
  int *piVar1;
  int param1_00;
  
  piVar1 = (int *)*param1;
  if ((((piVar1[2] != 0) && (*(int *)(piVar1[2] + 4) != -1)) &&
      (param1_00 = *piVar1, piVar1[3] == *(int *)(param1_00 + 0x48))) &&
     (*(char *)(param1_00 + 0x4f) == '\0')) {
    *(undefined8 *)(param1_00 + 0x58) = 0;
    *(undefined1 *)(param1_00 + 0x34) = 1;
    if (*(char *)(param1_00 + 0x4d) == '\x01') {
      unnamed_function_9139(param1_00);
      *(byte *)(param1_00 + 0x50) = *(byte *)(param1_00 + 0x4c) ^ 1;
      if (*(char *)(*(int *)(param1_00 + 0x44) + 8) == '\0') {
        (**(code **)((ulonglong)*(uint *)(param1_00 + 0x40) * 4))(param1_00 + 0x38,1,0);
      }
    }
  }
  return;
}



/* F9145   WASM index 9145  Address 0x808e3e73 */

void unnamed_function_9145(int *param1,char *param2)

{
  int *piVar1;
  int param2_00;
  int param1_00;
  
  piVar1 = (int *)*param1;
  if ((piVar1[2] != 0) && (*(int *)(piVar1[2] + 4) != -1)) {
    param2_00 = piVar1[3];
    param1_00 = *piVar1;
    if ((param2_00 == *(int *)(param1_00 + 0x48)) && (*(char *)(param1_00 + 0x4f) == '\0')) {
      *(undefined1 *)(param1_00 + 0x4e) = 0;
      if (*param2 == '\0') {
        if (*(char *)(*(int *)(param1_00 + 0x44) + 8) == '\0') {
          (**(code **)((ulonglong)*(uint *)(param1_00 + 0x40) * 4))(param1_00 + 0x38,0,1);
          return;
        }
      }
      else {
        unnamed_function_9140(param1_00,param2_00,1);
      }
    }
  }
  return;
}



/* F9146   WASM index 9146  Address 0x808e3ee4 */

void unnamed_function_9146(int *param1,undefined4 param2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param1;
  if ((((piVar1[2] != 0) && (*(int *)(piVar1[2] + 4) != -1)) &&
      (iVar2 = *piVar1, piVar1[3] == *(int *)(iVar2 + 0x48))) &&
     ((*(char *)(iVar2 + 0x4f) == '\0' &&
      (*(undefined1 *)(iVar2 + 0x4e) = 0, *(char *)(*(int *)(iVar2 + 0x44) + 8) == '\0')))) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 0x40) * 4))(iVar2 + 0x38,0,1);
  }
  return;
}



/* F9147   WASM index 9147  Address 0x808e3f3e */

void unnamed_function_9147(int *param1)

{
  int *piVar1;
  int param1_00;
  
  piVar1 = (int *)*param1;
  if ((piVar1[2] != 0) && (*(int *)(piVar1[2] + 4) != -1)) {
    param1_00 = *piVar1;
    *(undefined4 *)(param1_00 + 0x130) = 0;
    if ((piVar1[5] == *(int *)(param1_00 + 0x48)) && (*(char *)(param1_00 + 0x4f) == '\0')) {
      unnamed_function_9141(param1_00,piVar1 + 3,piVar1[5],piVar1 + 6);
    }
  }
  return;
}



/* F9148   WASM index 9148  Address 0x808e3f94 */

void unnamed_function_9148(int *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 param2_00;
  int iVar7;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  int iStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined8 uStack_50;
  undefined1 (*pauStack_48) [16];
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined4 auStack_34 [2];
  undefined4 uStack_2c;
  int iStack_28;
  undefined8 *puStack_24;
  undefined8 uStack_20;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar5 = (undefined4 *)*param1;
  uVar6 = *puVar5;
  param2_00 = *(undefined4 *)(puVar5[3] + 4);
  puStack_24 = (undefined8 *)export::_Znwm(0xc);
  *(undefined4 *)(puStack_24 + 1) = 0x6000000;
  *puStack_24 = 0x31646e617473;
  uStack_20 = 0x100000001;
  iStack_28 = 0x1743cc;
  uStack_2c = 0x12a;
  unnamed_function_723(&pcStack_18,param2_00,&puStack_24,auStack_34);
  uStack_9c = puVar5[1];
  iStack_98 = puVar5[2];
  if (iStack_98 != 0) {
    *(int *)(iStack_98 + 8) = *(int *)(iStack_98 + 8) + 1;
  }
  uStack_94 = puVar5[3];
  iStack_90 = puVar5[4];
  if (iStack_90 != 0) {
    *(int *)(iStack_90 + 4) = *(int *)(iStack_90 + 4) + 1;
  }
  uStack_8c = puVar5[5];
  uStack_a0 = uVar6;
  if (*(char *)((int)puVar5 + 0x23) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_88,puVar5[6],puVar5[7]);
  }
  else {
    iStack_80 = puVar5[8];
    uStack_88 = *(undefined8 *)(puVar5 + 6);
  }
  auStack_78 = *(undefined1 (*) [16])(puVar5 + 10);
  uStack_68 = puVar5[0xe];
  iStack_64 = puVar5[0xf];
  if (iStack_64 != 0) {
    *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
  }
  uStack_60 = puVar5[0x10];
  iStack_5c = puVar5[0x11];
  if (iStack_5c != 0) {
    *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
  }
  uStack_58 = puVar5[0x12];
  iStack_54 = puVar5[0x13];
  if (iStack_54 != 0) {
    *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
  }
  iVar7 = puVar5[0x15];
  uStack_50 = *(undefined8 *)(puVar5 + 0x14);
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  iStack_3c = 0x1c8e1c;
  uStack_40 = 0x275c;
  pauStack_48 = (undefined1 (*) [16])export::_Znwm(0x58);
  auVar1._4_4_ = uStack_9c;
  auVar1._0_4_ = uStack_a0;
  auVar1._8_4_ = iStack_98;
  auVar1._12_4_ = uStack_94;
  *pauStack_48 = auVar1;
  *(ulonglong *)pauStack_48[1] = CONCAT44(uStack_8c,iStack_90);
  uStack_9c = 0;
  iStack_98 = 0;
  uStack_94 = 0;
  iStack_90 = 0;
  if (iStack_80 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (pauStack_48[1] + 8,(undefined4)uStack_88,uStack_88._4_4_);
  }
  else {
    *(int *)pauStack_48[2] = iStack_80;
    *(undefined8 *)(pauStack_48[1] + 8) = uStack_88;
  }
  pcVar2 = pcStack_18;
  *(undefined4 *)(pauStack_48[3] + 8) = uStack_68;
  *(int *)(pauStack_48[3] + 0xc) = iStack_64;
  *(undefined1 (*) [16])(pauStack_48[2] + 8) = auStack_78;
  if (iStack_64 != 0) {
    *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
  }
  *(undefined4 *)pauStack_48[4] = uStack_60;
  *(int *)(pauStack_48[4] + 4) = iStack_5c;
  if (iStack_5c != 0) {
    *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
  }
  *(undefined4 *)(pauStack_48[4] + 8) = uStack_58;
  *(int *)(pauStack_48[4] + 0xc) = iStack_54;
  if (iStack_54 != 0) {
    *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
  }
  *(undefined8 *)pauStack_48[5] = uStack_50;
  uStack_50 = 0;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      (**(code **)((ulonglong)uStack_40 * 4))(&pauStack_48,pcStack_18 + 2);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x14) == *(int *)(pcStack_18 + 0x18)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x10,&pauStack_48);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_18 + 0x10) + *(int *)(pcStack_18 + 0x14) * 0x10);
      *puVar4 = CONCAT44(uStack_44,pauStack_48);
      *(uint *)(puVar4 + 1) = uStack_40;
      *(int *)((int)puVar4 + 0xc) = iStack_3c;
      if (*(int *)(iStack_3c + 4) != 0) {
        uStack_40 = 0;
        iStack_3c = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar2 + 0x14) = (int)puVar4 - *(int *)(pcVar2 + 0x10) >> 4;
  }
  uVar6 = puVar5[0x14];
  iVar7 = puVar5[0x15];
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  iVar3 = 0x1c8e2c;
  iStack_a4 = 0x1c8e2c;
  uStack_a8 = 0x275d;
  puVar5 = (undefined4 *)export::_Znwm(8);
  puVar5[1] = iVar7;
  *puVar5 = uVar6;
  puStack_b0 = puVar5;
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
      unnamed_function_193(puVar5,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x20) == *(int *)(pcStack_18 + 0x24)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x1c,&puStack_b0);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_18 + 0x1c) + *(int *)(pcStack_18 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x1c8e2c;
      *puVar4 = CONCAT44(uStack_ac,puVar5);
      *(undefined4 *)(puVar4 + 1) = 0x275d;
      iStack_a4 = 0x1743cc;
      uStack_a8 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcStack_18 + 0x20) = (int)puVar4 - *(int *)(pcStack_18 + 0x1c) >> 4;
    iVar3 = iStack_a4;
  }
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_b0);
  }
  if (*(uint *)(iStack_3c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(pauStack_48);
  }
  unnamed_function_9149(&uStack_a0);
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piStack_14[2];
    if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if (*(uint *)(iStack_28 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_28 + 4) * 4))(auStack_34[0]);
  }
  puVar4 = puStack_24;
  if (puStack_24 != (undefined8 *)0x0) {
    if ((int)uStack_20 != 0) {
      iVar7 = (int)uStack_20 * 0xc;
      do {
        if (*(char *)((int)puVar4 + iVar7 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar4 + iVar7 + -0xc));
        }
        iVar7 = iVar7 + -0xc;
      } while (iVar7 != 0);
    }
    uStack_20 = CONCAT44(uStack_20._4_4_,((int)puVar4 - (int)puStack_24) / 0xc);
    unnamed_function_14769(puStack_24);
  }
  return;
}



/* F9149   WASM index 9149  Address 0x808e45a1 */

int unnamed_function_9149(int param1)

{
  int *piVar1;
  int iVar2;
  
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
  if (*(char *)(param1 + 0x23) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
  }
  piVar1 = *(int **)(param1 + 0x10);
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



/* F9150   WASM index 9150  Address 0x808e479d */

void unnamed_function_9150(int *param1,undefined4 param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  int *piVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined1 (*pauVar8) [16];
  byte bVar9;
  undefined4 *puVar10;
  int iVar11;
  int ***pppiVar12;
  int param2_00;
  int param1_00;
  uint uVar13;
  int ****ppppiVar14;
  undefined4 uVar15;
  double dVar16;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  int ***pppiStack_d0;
  undefined4 uStack_cc;
  int *piStack_c8;
  int ***pppiStack_c4;
  undefined2 uStack_c0;
  undefined1 uStack_be;
  undefined4 uStack_bd;
  char cStack_b9;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined1 (*pauStack_98) [16];
  undefined4 uStack_94;
  uint uStack_90;
  int iStack_8c;
  undefined4 auStack_88 [2];
  undefined4 uStack_80;
  int iStack_7c;
  char *pcStack_78;
  int *piStack_74;
  undefined8 *puStack_70;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int ***pppiStack_54;
  undefined2 uStack_50;
  undefined1 uStack_4e;
  undefined1 uStack_4d;
  undefined4 uStack_4c;
  undefined1 auStack_48 [20];
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar10 = (undefined4 *)*param1;
  iVar11 = puVar10[5] + 0x18;
  pppiVar12 = (int ***)*puVar10;
  param2_00 = *(int *)(puVar10[3] + 4);
  dVar16 = *(double *)(puVar10[5] + 0x50);
  if (dVar16 <= 0.0) {
    uStack_14 = 5;
    uStack_18 = 0x144a02;
    uStack_e8 = 0x500144a02;
    pcVar5 = (char *)unnamed_function_7014(iVar11,&uStack_e8);
    if (((byte)(*pcVar5 - 1U) < 2) && (0.0 < *(double *)(pcVar5 + 8))) {
      uStack_1c = 5;
      uStack_20 = 0x144a02;
      uStack_f0 = 0x500144a02;
      pcVar5 = (char *)unnamed_function_7014(iVar11,&uStack_f0);
      dVar16 = *(double *)(pcVar5 + 8);
      if (1 < (byte)(*pcVar5 - 1U)) {
        dVar16 = 0.0;
      }
      goto code_r0x808e4884;
    }
    param1_00 = *(int *)(param2_00 + 0x10);
  }
  else {
code_r0x808e4884:
    param1_00 = *(int *)(param2_00 + 0x10);
    if ((param1_00 != 0) && (dVar16 != 1.0)) {
      *(double *)(param1_00 + 0x78) = dVar16;
      *(double *)(param1_00 + 0x70) = dVar16;
      *(double *)(param1_00 + 0x68) = -dVar16;
    }
  }
  pppiStack_d0 = (int ***)CONCAT31(pppiStack_d0._1_3_,2);
  uStack_c0 = 0;
  uStack_be = 0;
  uStack_bd = 0;
  cStack_b9 = '\0';
  uStack_b8 = 0;
  piStack_b4 = (int *)0x0;
  uStack_b0 = 0;
  piStack_ac = (int *)0x0;
  piStack_c8 = (int *)*(undefined8 *)(puVar10[5] + 0x50);
  pppiStack_c4 = (int ***)((ulonglong)*(undefined8 *)(puVar10[5] + 0x50) >> 0x20);
  dVar16 = unnamed_function_5015(iVar11,&pppiStack_d0);
  unnamed_function_7482(param1_00,dVar16);
  piVar3 = piStack_ac;
  uVar15 = (undefined4)((ulonglong)dVar16 >> 0x20);
  if ((piStack_ac != (int *)0x0) &&
     (iVar11 = piStack_ac[1], piStack_ac[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar11 = piVar3[2];
    if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_b4;
  if ((piStack_b4 != (int *)0x0) &&
     (iVar11 = piStack_b4[1], piStack_b4[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
    iVar11 = piVar3[2];
    if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = (int *)CONCAT13(cStack_b9,uStack_bd._1_3_);
  if ((piVar3 != (int *)0x0) && (iVar11 = piVar3[1], piVar3[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar11 = piVar3[2];
    if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  unnamed_function_5034(auStack_48,puVar10 + 8);
  iVar11 = unnamed_function_7010(auStack_48);
  if (iVar11 == 0) {
code_r0x808e4a7a:
    uStack_4c = (int *)CONCAT13(6,(undefined3)uStack_4c);
    uStack_4e = 0;
    pppiStack_54 = (int ***)ppppiRam00166bd4;
    uStack_50 = uRam00166bd8;
    bVar9 = 6;
  }
  else {
    uStack_58 = 6;
    uStack_5c = 0x166bd4;
    uStack_f8 = 0x600166bd4;
    uVar6 = unnamed_function_7014(auStack_48,&uStack_f8);
    iVar11 = unnamed_function_7010(uVar6);
    if (iVar11 == 0) goto code_r0x808e4a7a;
    uStack_60 = 6;
    uStack_64 = 0x166bd4;
    uStack_100 = 0x600166bd4;
    uVar6 = unnamed_function_7014(auStack_48,&uStack_100);
    unnamed_function_5761(&pppiStack_54,uVar6);
    bVar9 = uStack_4c._3_1_;
  }
  uVar4 = CONCAT13(uStack_4d,CONCAT12(uStack_4e,uStack_50));
  bVar1 = -1 < (char)bVar9;
  uVar13 = uVar4;
  if (bVar1) {
    uVar13 = (uint)bVar9;
  }
  if (uVar13 == 6) {
    ppppiVar14 = (int ****)pppiStack_54;
    if (bVar1) {
      ppppiVar14 = &pppiStack_54;
    }
    if (*ppppiVar14 == (int ***)0x6e617473 && *(short *)(ppppiVar14 + 1) == 0x3164) {
      puStack_70 = (undefined8 *)export::_Znwm(0xc);
      *(undefined4 *)(puStack_70 + 1) = 0x6000000;
      *puStack_70 = 0x31646e617473;
      uStack_6c = 0x100000001;
      goto code_r0x808e4c7b;
    }
  }
  if (bVar1) {
    piStack_c8 = uStack_4c;
    pppiStack_d0 = pppiStack_54;
    uStack_cc = (undefined4)
                (CONCAT17(uStack_4d,CONCAT16(uStack_4e,CONCAT24(uStack_50,pppiStack_54))) >> 0x20);
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&pppiStack_d0,pppiStack_54,uVar4);
  }
  cStack_b9 = '\x06';
  uStack_be = 0;
  pppiStack_c4 = (int ***)ppppiRam00166bd4;
  uStack_c0 = uRam00166bd8;
  puVar7 = (undefined8 *)export::_Znwm(0x18);
  uStack_6c = 0x200000000;
  puStack_70 = puVar7;
  if ((int)piStack_c8 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar7,pppiStack_d0,uStack_cc);
    if (-1 < cStack_b9) goto code_r0x808e4bc3;
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((int)puVar7 + 0xc,pppiStack_c4,
               CONCAT13((undefined1)uStack_bd,CONCAT12(uStack_be,uStack_c0)));
    uStack_6c = CONCAT44(uStack_6c._4_4_,((int)puVar7 + (0x18 - (int)puStack_70)) / 0xc);
    if (cStack_b9 < '\0') {
      unnamed_function_14769(pppiStack_c4);
    }
  }
  else {
    *(int **)(puVar7 + 1) = piStack_c8;
    *puVar7 = CONCAT44(uStack_cc,pppiStack_d0);
code_r0x808e4bc3:
    *(uint *)((int)puVar7 + 0x14) = CONCAT13(cStack_b9,uStack_bd._1_3_);
    *(ulonglong *)((int)puVar7 + 0xc) =
         CONCAT17((undefined1)uStack_bd,CONCAT16(uStack_be,CONCAT24(uStack_c0,pppiStack_c4)));
    uStack_6c = CONCAT44(uStack_6c._4_4_,((int)puVar7 + (0x18 - (int)puStack_70)) / 0xc);
  }
  if ((int)piStack_c8 < 0) {
    unnamed_function_14769(pppiStack_d0);
  }
code_r0x808e4c7b:
  iStack_7c = 0x1743cc;
  uStack_80 = 0x12a;
  unnamed_function_723(&pcStack_78,param2_00,&puStack_70,auStack_88);
  uStack_cc = puVar10[1];
  piStack_c8 = (int *)puVar10[2];
  if (piStack_c8 != (int *)0x0) {
    *(int *)((int)piStack_c8 + 8) = *(int *)((int)piStack_c8 + 8) + 1;
  }
  pppiStack_c4 = (int ***)puVar10[3];
  iVar11 = puVar10[4];
  uStack_c0 = (undefined2)iVar11;
  uStack_be = (undefined1)((uint)iVar11 >> 0x10);
  uStack_bd._0_1_ = (undefined1)((uint)iVar11 >> 0x18);
  if (iVar11 != 0) {
    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
  }
  pppiStack_d0 = pppiVar12;
  if ((int)uStack_4c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((int)&uStack_bd + 1,pppiStack_54,CONCAT13(uStack_4d,CONCAT12(uStack_4e,uStack_50)));
  }
  else {
    piStack_b4 = uStack_4c;
    uStack_bd._1_3_ = SUB43(pppiStack_54,0);
    cStack_b9 = (char)((uint)pppiStack_54 >> 0x18);
    uStack_b8 = (undefined4)
                (CONCAT17(uStack_4d,CONCAT16(uStack_4e,CONCAT24(uStack_50,pppiStack_54))) >> 0x20);
  }
  uStack_b0 = puVar10[0x12];
  if (*(char *)((int)puVar10 + 0x57) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&piStack_ac,puVar10[0x13],puVar10[0x14]);
  }
  else {
    iStack_a4 = puVar10[0x15];
    piStack_ac = (int *)*(undefined8 *)(puVar10 + 0x13);
    uStack_a8 = (undefined4)((ulonglong)*(undefined8 *)(puVar10 + 0x13) >> 0x20);
  }
  iVar11 = puVar10[0x17];
  uStack_a0 = *(undefined8 *)(puVar10 + 0x16);
  if (iVar11 != 0) {
    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
  }
  iStack_8c = 0x1c8e5c;
  uStack_90 = 0x275e;
  pauVar8 = (undefined1 (*) [16])export::_Znwm(0x38);
  uVar4 = uStack_bd;
  auVar2._4_4_ = uStack_cc;
  auVar2._0_4_ = pppiStack_d0;
  auVar2._8_4_ = piStack_c8;
  auVar2._12_4_ = pppiStack_c4;
  *pauVar8 = auVar2;
  *(uint *)pauVar8[1] = CONCAT13((undefined1)uStack_bd,CONCAT12(uStack_be,uStack_c0));
  uStack_cc = 0;
  piStack_c8 = (int *)0x0;
  pppiStack_c4 = (int ***)0x0;
  uStack_c0 = 0;
  uStack_be = 0;
  uStack_bd = uStack_bd & 0xffffff00;
  uVar13 = uStack_bd;
  uStack_bd._1_3_ = SUB43(uVar4,1);
  uStack_bd = uVar13;
  if ((int)piStack_b4 < 0) {
    uVar6 = CONCAT13(cStack_b9,uStack_bd._1_3_);
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (pauVar8[1] + 4,uVar6,uStack_b8);
  }
  else {
    *(int **)(pauVar8[1] + 0xc) = piStack_b4;
    *(ulonglong *)(pauVar8[1] + 4) = CONCAT44(uStack_b8,CONCAT13(cStack_b9,uStack_bd._1_3_));
  }
  *(undefined4 *)pauVar8[2] = uStack_b0;
  if (iStack_a4 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (pauVar8[2] + 4,piStack_ac,uStack_a8);
  }
  else {
    *(int *)(pauVar8[2] + 0xc) = iStack_a4;
    *(ulonglong *)(pauVar8[2] + 4) = CONCAT44(uStack_a8,piStack_ac);
  }
  pcVar5 = pcStack_78;
  *(undefined8 *)pauVar8[3] = uStack_a0;
  uStack_a0 = 0;
  pauStack_98 = pauVar8;
  if (*pcStack_78 == '\x01') {
    if (pcStack_78[1] == '\0') {
      (**(code **)((ulonglong)uStack_90 * 4))(&pauStack_98,CONCAT44(uVar15,pcStack_78 + 2));
    }
  }
  else {
    if (*(int *)(pcStack_78 + 0x14) == *(int *)(pcStack_78 + 0x18)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_78 + 0x10,&pauStack_98);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_78 + 0x10) + *(int *)(pcStack_78 + 0x14) * 0x10);
      *puVar7 = CONCAT44(uStack_94,pauVar8);
      *(uint *)(puVar7 + 1) = uStack_90;
      *(int *)((int)puVar7 + 0xc) = iStack_8c;
      if (*(int *)(iStack_8c + 4) != 0) {
        uStack_90 = 0;
        iStack_8c = 0x1743cc;
      }
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcVar5 + 0x14) = (int)puVar7 - *(int *)(pcVar5 + 0x10) >> 4;
  }
  uVar15 = puVar10[0x16];
  iVar11 = puVar10[0x17];
  if (iVar11 != 0) {
    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
  }
  iStack_d4 = 0x1c8e6c;
  uStack_d8 = 0x275f;
  puVar10 = (undefined4 *)export::_Znwm(8);
  puVar10[1] = iVar11;
  *puVar10 = uVar15;
  puStack_e0 = puVar10;
  if (*pcStack_78 == '\x01') {
    if (pcStack_78[1] == '\x01') {
      if (pcStack_78[0xf] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_78 + 4),*(undefined4 *)(pcStack_78 + 8));
      }
      else {
        iStack_8 = *(int *)(pcStack_78 + 0xc);
        uStack_10 = *(undefined8 *)(pcStack_78 + 4);
      }
      unnamed_function_193(puVar10,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_78 + 0x20) == *(int *)(pcStack_78 + 0x24)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_78 + 0x1c,&puStack_e0);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_78 + 0x1c) + *(int *)(pcStack_78 + 0x20) * 0x10);
      *puVar7 = CONCAT44(uStack_dc,puVar10);
      *(undefined4 *)(puVar7 + 1) = uStack_d8;
      *(int *)((int)puVar7 + 0xc) = iStack_d4;
      if (*(int *)(iStack_d4 + 4) != 0) {
        uStack_d8 = 0;
        iStack_d4 = 0x1743cc;
      }
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcStack_78 + 0x20) = (int)puVar7 - *(int *)(pcStack_78 + 0x1c) >> 4;
  }
  if (*(uint *)(iStack_d4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_d4 + 4) * 4))(puStack_e0);
  }
  if (*(uint *)(iStack_8c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))(pauStack_98);
  }
  piVar3 = uStack_a0._4_4_;
  if ((uStack_a0._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
    iVar11 = piVar3[2];
    if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (iStack_a4 < 0) {
    unnamed_function_14769(piStack_ac);
  }
  if ((int)piStack_b4 < 0) {
    unnamed_function_14769(CONCAT13(cStack_b9,uStack_bd._1_3_));
  }
  piVar3 = (int *)CONCAT13((undefined1)uStack_bd,CONCAT12(uStack_be,uStack_c0));
  if ((piVar3 != (int *)0x0) && (iVar11 = piVar3[1], piVar3[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar11 = piVar3[2];
    if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if ((piStack_c8 != (int *)0x0) &&
     ((iVar11 = piStack_c8[2], iVar11 == 0 || (piStack_c8[2] = iVar11 + -1, iVar11 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c8 + 0x10) * 4))(piStack_c8);
  }
  if ((piStack_74 != (int *)0x0) &&
     (iVar11 = piStack_74[1], piStack_74[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar11 = piStack_74[2];
    if ((iVar11 == 0) || (piStack_74[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
    }
  }
  if (*(uint *)(iStack_7c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(auStack_88[0]);
  }
  puVar7 = puStack_70;
  if (puStack_70 != (undefined8 *)0x0) {
    if ((int)uStack_6c != 0) {
      iVar11 = (int)uStack_6c * 0xc;
      do {
        if (*(char *)((int)puVar7 + iVar11 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar7 + iVar11 + -0xc));
        }
        iVar11 = iVar11 + -0xc;
      } while (iVar11 != 0);
    }
    uStack_6c = CONCAT44(uStack_6c._4_4_,((int)puVar7 - (int)puStack_70) / 0xc);
    unnamed_function_14769(puStack_70);
  }
  if ((int)uStack_4c < 0) {
    unnamed_function_14769(pppiStack_54);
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
  return;
}



/* F9151   WASM index 9151  Address 0x808e53c5 */

int unnamed_function_9151(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x5c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x57) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x4c));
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
  piVar1 = *(int **)(param1 + 0x18);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x10);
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



/* F9152   WASM index 9152  Address 0x808e5616 */

void unnamed_function_9152(int *param1,char *param2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint param2_00;
  int iVar6;
  int *piVar7;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  piVar3 = (int *)*param1;
  if ((((*param2 == '\x01') && (piVar3[2] != 0)) && (*(int *)(piVar3[2] + 4) != -1)) &&
     (iVar4 = *piVar3, *(char *)(iVar4 + 0x4f) != '\x01')) {
    iVar1 = unnamed_function_7010(piVar3 + 10);
    if (iVar1 != 0) {
      iVar1 = *(int *)piVar3[3];
      if (iVar1 == 0) {
        iVar1 = ((int *)piVar3[3])[1];
        if (iVar1 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(undefined4 *)(iVar1 + 0x10);
        }
      }
      else {
        uVar5 = *(undefined4 *)(iVar1 + 0xc);
      }
      unnamed_function_7464(uVar5,piVar3 + 10);
    }
    uVar5 = *(undefined4 *)piVar3[3];
    piVar2 = (int *)export::_Znwm(0x70);
    *piVar2 = 0x1c8de8;
    piVar2[1] = 0;
    piVar2[2] = 0;
    uVar5 = unnamed_function_6514(piVar2 + 4,uVar5);
    unnamed_function_6516(uVar5);
    iVar1 = piVar3[3];
    param2_00 = (uint)(piVar3[5] == *(int *)(iVar4 + 0x48));
    if (param2_00 == 0) {
      iStack_34 = piVar3[4];
      if (iStack_34 != 0) {
        *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
      }
      piVar2[1] = piVar2[1] + 1;
      uStack_28 = 0;
      auStack_20 = ZEXT816(0);
      auStack_10 = ZEXT816(0);
      uStack_60 = 0;
      auStack_58 = ZEXT816(0);
      auStack_48 = ZEXT816(0);
      auStack_70._4_4_ = iStack_34;
      auStack_70._0_4_ = iVar1;
      auStack_70._8_4_ = uVar5;
      auStack_70._12_4_ = piVar2;
      iStack_38 = iVar1;
      uStack_30 = uVar5;
      piStack_2c = piVar2;
      unnamed_function_9143(iVar4,piVar3 + 6,auStack_70);
    }
    else {
      iVar6 = piVar3[4];
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      *(int *)(iVar4 + 0xe0) = iVar1;
      piVar7 = *(int **)(iVar4 + 0xe4);
      *(int *)(iVar4 + 0xe4) = iVar6;
      if ((piVar7 != (int *)0x0) && (iVar1 = piVar7[1], piVar7[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar1 = piVar7[2];
        if ((iVar1 == 0) || (piVar7[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar2[1] = piVar2[1] + 1;
      *(undefined4 *)(iVar4 + 0xe8) = uVar5;
      piVar7 = *(int **)(iVar4 + 0xec);
      *(int **)(iVar4 + 0xec) = piVar2;
      if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar4 = piVar7[2];
        if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
    }
    unnamed_function_322(piVar3 + 0x14,param2_00);
    iVar4 = piVar2[1];
    piVar2[1] = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  else {
    iVar4 = *(int *)piVar3[3];
    if (iVar4 == 0) {
      iVar4 = ((int *)piVar3[3])[1];
      if (iVar4 != 0) {
        unnamed_function_529(iVar4);
      }
    }
    else {
      unnamed_function_6550(iVar4);
    }
    unnamed_function_322(piVar3 + 0x14,0);
  }
  return;
}



/* F9153   WASM index 9153  Address 0x808e5933 */

void unnamed_function_9153(int param1,undefined4 param2)

{
  byte bVar1;
  
  *(byte *)(param1 + 0x4c) = (byte)param2 ^ 1;
  bVar1 = *(byte *)(param1 + 0x4d) & (byte)param2 & *(byte *)(param1 + 0x34);
  if (bVar1 == 1) {
    *(undefined8 *)(param1 + 0x58) = 0;
    unnamed_function_9139(param1);
  }
  *(byte *)(param1 + 0x50) = bVar1;
  if (*(char *)(*(int *)(param1 + 0x44) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(param1 + 0x40) * 4))(param1 + 0x38,bVar1,0);
  }
  return;
}



/* F9154   WASM index 9154  Address 0x808e5987 */

void unnamed_function_9154(int param1,double param2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  double param2_00;
  int iVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  int iStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  if (((*(char *)(param1 + 0x4f) == '\0') && ((*(byte *)(param1 + 0x4c) & 1) == 0)) &&
     ((*(byte *)(param1 + 0x4d) & 1) != 0)) {
    piVar4 = *(int **)(param1 + 0x2c);
    if ((piVar4 != (int *)0x0) && ((char)piVar4[3] == '\x01')) {
      dVar9 = 0.1;
      if (param2 <= 0.1) {
        dVar9 = param2;
      }
      dVar9 = dVar9 + *(double *)(param1 + 0x60);
      bVar1 = 0.5 <= dVar9;
      if (bVar1) {
        dVar9 = 0.0;
      }
      *(double *)(param1 + 0x60) = dVar9;
      if (bVar1) {
        if ((((char)piVar4[3] == '\x01') && (*piVar4 != 0)) &&
           (((char *)piVar4[1] != (char *)0x0 && (*(char *)piVar4[1] != '\0')))) {
          iVar3 = unnamed_function_13354(piVar4);
          if (iVar3 == 0) {
            uStack_8 = 0;
            _auStack_18 = ZEXT816(0);
            auStack_28 = ZEXT816(0);
            iVar8 = 0;
          }
          else {
            auStack_28 = *(undefined1 (*) [16])(iVar3 + 0x170);
            iVar8 = *(int *)(iVar3 + 0x184);
            auStack_18 = *(undefined1 (*) [8])(iVar3 + 0x180);
            if (iVar8 != 0) {
              *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
            }
            iVar8 = *(int *)(iVar3 + 0x188);
            iStack_10 = iVar8;
            piStack_c = *(int **)(iVar3 + 0x18c);
            if (piStack_c != (int *)0x0) {
              *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
            }
            iVar7 = *(int *)(iVar3 + 400);
            iVar6 = *(int *)(iVar3 + 0x194);
            uStack_8 = *(undefined8 *)(iVar3 + 400);
            if (iVar6 != 0) {
              *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
            }
            if ((auStack_28[0] != '\x04') && (iVar8 = 0, auStack_28[0] == '\x05')) {
              iVar8 = iVar7;
            }
          }
        }
        else {
          uStack_8 = 0;
          _auStack_18 = ZEXT816(0);
          auStack_28 = ZEXT816(0);
          iVar8 = 0;
        }
        if (*(char *)(param1 + 0x138) == '\x04') {
          iVar3 = 0x1c0b78;
          if (*(char *)(param1 + 0x138) == '\x04') {
            iVar3 = *(int *)(param1 + 0x150);
          }
        }
        else {
          iVar3 = 0;
          if (*(char *)(param1 + 0x138) == '\x05') {
            iVar3 = 0x1c0b84;
            if (*(char *)(param1 + 0x138) == '\x05') {
              iVar3 = *(int *)(param1 + 0x158);
            }
          }
        }
        piVar4 = uStack_8._4_4_;
        if ((uStack_8._4_4_ != (int *)0x0) &&
           (iVar7 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
          iVar7 = piVar4[2];
          if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
          iVar7 = piVar4[2];
          if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar2 = auStack_18._4_4_;
        if (((int *)auStack_18._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
          iVar7 = *(int *)(uVar2 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        if (iVar8 != iVar3) {
          piVar4 = *(int **)(param1 + 0x30);
          auStack_28._0_8_ = *(undefined8 *)(param1 + 0x2c);
          if (piVar4 == (int *)0x0) {
            *(undefined4 *)(param1 + 0x2c) = 0;
            unnamed_function_9138(param1,auStack_28);
            return;
          }
          piVar4[1] = piVar4[1] + 1;
          piVar5 = *(int **)(param1 + 0x30);
          *(undefined8 *)(param1 + 0x2c) = 0;
          if ((piVar5 != (int *)0x0) && (iVar8 = piVar5[1], piVar5[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
            iVar8 = piVar5[2];
            if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          unnamed_function_9138(param1,auStack_28);
          iVar8 = piVar4[1];
          piVar4[1] = iVar8 + -1;
          if (iVar8 != 0) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar8 = piVar4[2];
          if ((iVar8 != 0) && (piVar4[2] = iVar8 + -1, iVar8 != 0)) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          return;
        }
      }
    }
    if (((*(char *)(param1 + 0x34) == '\x01') && (*(int *)(param1 + 0x80) != 0)) &&
       (*(int *)(*(int *)(param1 + 0x80) + 0x40) != 0)) {
      dVar9 = 0.1;
      if (param2 <= 0.1) {
        dVar9 = param2;
      }
      dVar9 = dVar9 + *(double *)(param1 + 0x58);
      *(double *)(param1 + 0x58) = dVar9;
      if (0.03333333333333333 <= dVar9) {
        *(undefined8 *)(param1 + 0x58) = 0;
        param2_00 = 0.1;
        if (dVar9 <= 0.1) {
          param2_00 = dVar9;
        }
        piVar4 = *(int **)(param1 + 0xe0);
        if (piVar4 != (int *)0x0) {
          if (*piVar4 == 0) {
            if (piVar4[1] != 0) {
              unnamed_function_758(piVar4[1],param2_00);
            }
          }
          else {
            unnamed_function_6589(*piVar4,param2_00);
          }
        }
        if (*(int *)(param1 + 0xe8) != 0) {
          unnamed_function_6534(*(int *)(param1 + 0xe8),param2_00);
        }
        unnamed_function_9139(param1);
      }
    }
  }
  return;
}



/* F9155   WASM index 9155  Address 0x808e5e99 */

void unnamed_function_9155(undefined4 *param1,int *param2)

{
  undefined4 *puVar1;
  int iVar2;
  int param2_00;
  
  iVar2 = ((int *)*param2)[2];
  if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != -1)) {
    iVar2 = *(int *)*param2;
    param2_00 = *(int *)(iVar2 + 0x34);
    if ((param2_00 != 0) && (iVar2 = *(int *)(iVar2 + 0x48), iVar2 != 0)) {
      unnamed_function_1986(param1,param2_00,*(undefined4 *)(iVar2 + 0x48));
      return;
    }
  }
  puVar1 = (undefined4 *)export::_Znwm(0x34);
  *puVar1 = 0x17439c;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar1 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar1 + 9) = ZEXT816(0);
  param1[1] = puVar1;
  *param1 = puVar1 + 3;
  unnamed_function_192(param1);
  return;
}



/* F9156   WASM index 9156  Address 0x808e5f50 */

undefined4 * unnamed_function_9156(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  unnamed_function_9157(param1);
  piVar1 = (int *)param1[0x2d];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x29];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x27];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x25];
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
  piVar1 = (int *)param1[0x10];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xe];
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



/* F9157   WASM index 9157  Address 0x808e6277 */

void unnamed_function_9157(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param1 + 0x50) == '\0') {
    *(undefined1 *)(param1 + 0x50) = 1;
    if (*(int *)(param1 + 0x3c) != 0) {
      unnamed_function_529(*(int *)(param1 + 0x3c));
    }
    unnamed_function_8614(param1,0);
    unnamed_function_11208(param1);
    if (*(int *)(param1 + 0x44) != 0) {
      unnamed_function_7257(*(int *)(param1 + 0x44));
      *(undefined8 *)(param1 + 0x44) = 0;
    }
    unnamed_function_9137(*(undefined4 *)(param1 + 0x30));
    *(undefined4 *)(param1 + 0x30) = 0;
    piVar1 = *(int **)(param1 + 0xb4);
    *(undefined8 *)(param1 + 0xb0) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F9158   WASM index 9158  Address 0x808e632b */

void unnamed_function_9158(int param1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  int iVar3;
  int *piVar4;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  if ((*(char *)(param1 + 0x55) != '\x01') || ((*(byte *)(param1 + 0x50) & 1) != 0)) {
    *(undefined1 *)(param1 + 0x51) = 0;
    return;
  }
  auStack_28 = *(undefined1 (*) [16])(param1 + 0x80);
  uStack_18 = *(undefined4 *)(param1 + 0x90);
  piStack_14 = *(int **)(param1 + 0x94);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(param1 + 0x98);
  piStack_c = *(int **)(param1 + 0x9c);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)(param1 + 0xa0);
  piStack_4 = *(int **)(param1 + 0xa4);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_30 = 0;
  _auStack_40 = ZEXT816(0);
  auStack_50 = ZEXT816(0);
  unnamed_function_240(param1 + 0x80,auStack_50);
  piVar4 = uStack_30._4_4_;
  if ((uStack_30._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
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
  *(undefined1 *)(param1 + 0x55) = 0;
  iVar3 = *(int *)(param1 + 0xb0);
  piVar4 = *(int **)(param1 + 0xb4);
  if (piVar4 == (int *)0x0) {
    unnamed_function_9159(auStack_50,param1,auStack_28);
  }
  else {
    piVar4[2] = piVar4[2] + 1;
    unnamed_function_9159(auStack_50,param1,auStack_28);
    piVar4[2] = piVar4[2] + 1;
  }
  iStack_54 = 0x1c8ebc;
  uStack_58 = 0x2761;
  piStack_60 = (int *)export::_Znwm(0xc);
  piStack_60[2] = (int)piVar4;
  piStack_60[1] = iVar3;
  *piStack_60 = param1;
  uVar1 = auStack_50._0_4_;
  if (*(char *)auStack_50._0_4_ == '\x01') {
    if (*(char *)(auStack_50._0_4_ + 1) != '\0') goto code_r0x808e6668;
    if (piVar4 == (int *)0x0) goto code_r0x808e667c;
    if (piVar4[1] != -1) {
      unnamed_function_9158(param1);
    }
  }
  else {
    if (*(int *)(auStack_50._0_4_ + 0x14) == *(int *)(auStack_50._0_4_ + 0x18)) {
      puVar2 = (undefined8 *)unnamed_function_180((char *)(auStack_50._0_4_ + 0x10),&piStack_60);
    }
    else {
      puVar2 = (undefined8 *)
               (*(int *)(auStack_50._0_4_ + 0x10) + *(int *)(auStack_50._0_4_ + 0x14) * 0x10);
      *puVar2 = CONCAT44(uStack_5c,piStack_60);
      *(undefined4 *)(puVar2 + 1) = uStack_58;
      *(int *)((int)puVar2 + 0xc) = iStack_54;
      if (*(int *)(iStack_54 + 4) != 0) {
        uStack_58 = 0;
        iStack_54 = 0x1743cc;
      }
      puVar2 = puVar2 + 2;
    }
    *(int *)(uVar1 + 0x14) = (int)puVar2 - *(int *)(uVar1 + 0x10) >> 4;
code_r0x808e6668:
    if (piVar4 == (int *)0x0) goto code_r0x808e667c;
  }
  piVar4[2] = piVar4[2] + 1;
code_r0x808e667c:
  iStack_64 = 0x1c8ecc;
  uStack_68 = 0x2762;
  piStack_70 = (int *)export::_Znwm(0xc);
  piStack_70[2] = (int)piVar4;
  piStack_70[1] = iVar3;
  *piStack_70 = param1;
  if (*(char *)uVar1 == '\x01') {
    if (((piVar4 != (int *)0x0) && ((*(byte *)(uVar1 + 1) & 1) != 0)) && (piVar4[1] != -1)) {
      unnamed_function_9158(param1);
    }
  }
  else {
    if (*(int *)(uVar1 + 0x20) == *(int *)(uVar1 + 0x24)) {
      puVar2 = (undefined8 *)unnamed_function_180((int *)(uVar1 + 0x1c),&piStack_70);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(uVar1 + 0x1c) + *(int *)(uVar1 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar2 + 0xc) = 0x1c8ecc;
      *puVar2 = CONCAT44(uStack_6c,piStack_70);
      *(undefined4 *)(puVar2 + 1) = 0x2762;
      iStack_64 = 0x1743cc;
      uStack_68 = 0;
      puVar2 = puVar2 + 2;
    }
    *(int *)(uVar1 + 0x20) = (int)puVar2 - *(int *)(uVar1 + 0x1c) >> 4;
  }
  if (*(uint *)(iStack_64 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(piStack_70);
  }
  if (*(uint *)(iStack_54 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(piStack_60);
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
  if ((piVar4 != (int *)0x0) &&
     ((iVar3 = piVar4[2], iVar3 == 0 || (piVar4[2] = iVar3 + -1, iVar3 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
  }
  piVar4 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F9159   WASM index 9159  Address 0x808e690a */

void unnamed_function_9159(int *param1,undefined4 *****param2,undefined1 (*param3) [16])

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 uVar5;
  undefined4 ***pppuVar6;
  int *piVar7;
  undefined1 auVar8 [4];
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  char cVar12;
  undefined1 uVar13;
  undefined4 ****ppppuVar14;
  undefined4 ****ppppuVar15;
  undefined4 ******ppppppuVar16;
  undefined4 ****param2_00;
  undefined4 ****ppppuVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  undefined4 *puVar24;
  int *piVar25;
  undefined4 ***pppuVar26;
  undefined4 ****ppppuVar27;
  undefined4 *****pppppuVar28;
  int iVar29;
  int *piVar30;
  int *piVar31;
  undefined1 auStack_170 [16];
  int *piStack_160;
  undefined4 uStack_15c;
  undefined4 **ppuStack_158;
  undefined4 **ppuStack_154;
  undefined1 auStack_14c [4];
  int *piStack_148;
  undefined4 ***pppuStack_144;
  undefined4 ***pppuStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 ****ppppuStack_130;
  undefined4 ***pppuStack_12c;
  undefined4 ***pppuStack_128;
  undefined4 ***pppuStack_124;
  int iStack_120;
  int *piStack_11c;
  int iStack_118;
  int *piStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 **ppuStack_108;
  undefined4 **ppuStack_104;
  int *piStack_100;
  undefined4 uStack_fc;
  undefined4 **ppuStack_f8;
  undefined4 **ppuStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  undefined4 **ppuStack_e8;
  undefined4 **ppuStack_e4;
  undefined8 uStack_dc;
  char cStack_d1;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [8];
  int iStack_b8;
  int *piStack_b4;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [12];
  undefined1 auStack_98 [8];
  int iStack_90;
  int *piStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  int iStack_78;
  undefined8 uStack_74;
  int iStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined4 *****pppppuStack_50;
  undefined4 ***pppuStack_4c;
  undefined4 uStack_48;
  undefined4 ***pppuStack_44;
  int iStack_40;
  int *piStack_3c;
  undefined8 uStack_38;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [12];
  int iStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  undefined1 uStack_8;
  
  bVar1 = false;
  ppppuVar27 = (undefined4 ****)((int)param2[0x13] + 1);
  param2[0x13] = ppppuVar27;
  puVar9 = (undefined4 *)export::_Znwm(0x34);
  *puVar9 = 0x17439c;
  *(undefined1 (*) [16])(puVar9 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar9 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar9 + 9) = ZEXT816(0);
  param1[1] = (int)puVar9;
  puVar24 = puVar9 + 3;
  *param1 = (int)puVar24;
  ppppuVar14 = param2[0x2c];
  ppppuVar15 = param2[0x2d];
  if (ppppuVar15 != (undefined4 ****)0x0) {
    ppppuVar15[2] = (undefined4 ***)((int)ppppuVar15[2] + 1);
  }
  pppuStack_44 = ppppuVar27;
  if ((*(char *)(param2 + 0x15) == '\x01') && (param2[0xf][6] != (undefined4 ***)0x0)) {
    pppppuVar28 = param2 + 0x16;
    unnamed_function_9161(&pppppuStack_50,pppppuVar28);
    unnamed_function_9161(auStack_a8,param3);
    cVar12 = uStack_48._3_1_;
    piVar23 = (int *)(int)uStack_48._3_1_;
    pppuVar26 = pppuStack_4c;
    if (-1 < (int)piVar23) {
      pppuVar26 = (undefined4 ***)piVar23;
    }
    piVar30 = (int *)(int)auStack_a4[7];
    piVar7 = (int *)auStack_a4._0_4_;
    if (-1 < (int)piVar30) {
      piVar7 = piVar30;
    }
    if (pppuVar26 == (undefined4 ***)piVar7) {
      ppppppuVar16 = (undefined4 ******)pppppuStack_50;
      if (-1 < (int)piVar23) {
        ppppppuVar16 = &pppppuStack_50;
      }
      auVar8 = auStack_a8;
      if (-1 < (int)piVar30) {
        auVar8 = (undefined1  [4])auStack_a8;
      }
      iVar18 = unnamed_function_14743(ppppppuVar16,auVar8,pppuVar26);
      bVar1 = iVar18 == 0;
    }
    if ((int)piVar30 < 0) {
      unnamed_function_14769(auStack_a8);
      cVar12 = uStack_48._3_1_;
    }
    if (cVar12 < '\0') {
      unnamed_function_14769(pppppuStack_50);
    }
    if (bVar1) {
      iVar18 = 0;
      uStack_54 = 0;
      uStack_5c = 0;
      uStack_60 = 0;
      uStack_68 = 0;
      unnamed_function_9162(pppppuVar28,&uStack_5c);
      unnamed_function_9162(param3,&uStack_68);
      iStack_6c = 0;
      uStack_74 = 0;
      if (uStack_5c._4_4_ == 0) {
        piVar23 = (int *)0x0;
      }
      else {
        iVar19 = uStack_5c._4_4_ * 0x38;
        piVar7 = (int *)uStack_5c;
        piVar23 = (int *)0x0;
        iVar18 = 0;
        do {
          auVar8 = (undefined1  [4])(piVar23 + iVar18 * 3);
          auStack_a8 = auVar8;
          uStack_48 = (undefined4 ****)&uStack_74;
          pppppuStack_50 = (undefined4 *****)auStack_a8;
          pppuStack_4c = (undefined4 ***)piVar7;
          if (iStack_6c == iVar18) {
            unnamed_function_174(&pppppuStack_50);
          }
          else {
            if (*(char *)((int)piVar7 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (auVar8,*piVar7,piVar7[1]);
              auVar8 = auStack_a8;
            }
            else {
              *(undefined4 *****)((int)auVar8 + 8) = (undefined4 ****)piVar7[2];
              *(undefined8 *)auVar8 = *(undefined8 *)piVar7;
            }
            auStack_a8 = (undefined1  [4])((int)auVar8 + 0xc);
          }
          iVar18 = ((int)auStack_a8 - (int)(int *)uStack_74) / 0xc;
          uStack_74 = CONCAT44(iVar18,(int *)uStack_74);
          piVar7 = piVar7 + 0xe;
          iVar19 = iVar19 + -0x38;
          piVar23 = (int *)uStack_74;
        } while (iVar19 != 0);
      }
      if (uStack_68._4_4_ != 0) {
        piVar30 = (int *)uStack_68 + uStack_68._4_4_ * 0xe;
        piVar7 = (int *)uStack_68;
        do {
          iVar19 = 0;
          if (iVar18 == 0) {
code_r0x808e7183:
            if (iVar19 == iVar18 * 0xc) goto code_r0x808e718b;
          }
          else {
            iVar20 = (int)*(char *)((int)piVar7 + 0xb);
            piVar25 = (int *)*piVar7;
            if (-1 < iVar20) {
              piVar25 = piVar7;
            }
            iVar21 = piVar7[1];
            if (-1 < iVar20) {
              iVar21 = iVar20;
            }
            do {
              puVar9 = (undefined4 *)(iVar19 + (int)piVar23);
              iVar22 = (int)*(char *)((int)puVar9 + 0xb);
              iVar20 = puVar9[1];
              if (-1 < iVar22) {
                iVar20 = iVar22;
              }
              if (iVar21 == iVar20) {
                puVar24 = (undefined4 *)*puVar9;
                if (-1 < iVar22) {
                  puVar24 = puVar9;
                }
                iVar20 = unnamed_function_14743(puVar24,piVar25,iVar21);
                if (iVar20 == 0) goto code_r0x808e7183;
              }
              iVar19 = iVar19 + 0xc;
            } while (iVar18 * 0xc != iVar19);
code_r0x808e718b:
            auVar8 = (undefined1  [4])(piVar23 + iVar18 * 3);
            auStack_a8 = auVar8;
            uStack_48 = (undefined4 ****)&uStack_74;
            pppppuStack_50 = (undefined4 *****)auStack_a8;
            pppuStack_4c = (undefined4 ***)piVar7;
            if (iStack_6c == iVar18) {
              unnamed_function_174(&pppppuStack_50);
            }
            else {
              if (*(char *)((int)piVar7 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (auVar8,*piVar7,piVar7[1]);
                auVar8 = auStack_a8;
              }
              else {
                *(undefined4 *****)((int)auVar8 + 8) = (undefined4 ****)piVar7[2];
                *(undefined8 *)auVar8 = *(undefined8 *)piVar7;
              }
              auStack_a8 = (undefined1  [4])((int)auVar8 + 0xc);
            }
            iVar18 = ((int)auStack_a8 - (int)(int *)uStack_74) / 0xc;
            uStack_74 = CONCAT44(iVar18,(int *)uStack_74);
            piVar23 = (int *)uStack_74;
          }
          piVar7 = piVar7 + 0xe;
        } while (piVar7 != piVar30);
      }
      iStack_78 = 0;
      uStack_80 = 0;
      if (iVar18 != 0) {
        piVar7 = piVar23 + iVar18 * 3;
        do {
          if (uStack_5c._4_4_ != 0) {
            iVar20 = uStack_5c._4_4_ * 0x38;
            iVar18 = (int)(int *)uStack_5c;
            iVar19 = 0;
            iVar21 = (int)*(char *)((int)piVar23 + 0xb);
            piVar30 = (int *)*piVar23;
            if (-1 < iVar21) {
              piVar30 = piVar23;
            }
            iVar22 = piVar23[1];
            if (-1 < iVar21) {
              iVar22 = iVar21;
            }
            do {
              piVar25 = (int *)(iVar19 + iVar18);
              iVar29 = (int)*(char *)((int)piVar25 + 0xb);
              iVar21 = piVar25[1];
              if (-1 < iVar29) {
                iVar21 = iVar29;
              }
              if (iVar21 == iVar22) {
                piVar31 = (int *)*piVar25;
                if (-1 < iVar29) {
                  piVar31 = piVar25;
                }
                iVar21 = unnamed_function_14743(piVar31,piVar30,iVar22);
                if (iVar21 == 0) {
                  _auStack_a8 = *(undefined1 (*) [16])(piVar25 + 4);
                  iVar18 = piVar25[9];
                  auStack_98 = *(undefined1 (*) [8])(piVar25 + 8);
                  if (iVar18 != 0) {
                    *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
                  }
                  iStack_90 = piVar25[10];
                  piStack_8c = (int *)piVar25[0xb];
                  if (piStack_8c != (int *)0x0) {
                    *(int *)((int)piStack_8c + 4) = *(int *)((int)piStack_8c + 4) + 1;
                  }
                  iVar18 = piVar25[0xd];
                  uStack_88 = *(undefined8 *)(piVar25 + 0xc);
                  if (iVar18 != 0) {
                    *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
                  }
                  goto code_r0x808e73d7;
                }
              }
              iVar19 = iVar19 + 0x38;
            } while (iVar20 != iVar19);
          }
          uStack_88 = 0;
          _auStack_98 = ZEXT816(0);
          _auStack_a8 = ZEXT816(0);
code_r0x808e73d7:
          if (uStack_68._4_4_ != 0) {
            iVar20 = uStack_68._4_4_ * 0x38;
            iVar18 = (int)(int *)uStack_68;
            iVar19 = 0;
            iVar21 = (int)*(char *)((int)piVar23 + 0xb);
            piVar30 = (int *)*piVar23;
            if (-1 < iVar21) {
              piVar30 = piVar23;
            }
            iVar22 = piVar23[1];
            if (-1 < iVar21) {
              iVar22 = iVar21;
            }
            do {
              piVar25 = (int *)(iVar19 + iVar18);
              iVar29 = (int)*(char *)((int)piVar25 + 0xb);
              iVar21 = piVar25[1];
              if (-1 < iVar29) {
                iVar21 = iVar29;
              }
              if (iVar21 == iVar22) {
                piVar31 = (int *)*piVar25;
                if (-1 < iVar29) {
                  piVar31 = piVar25;
                }
                iVar21 = unnamed_function_14743(piVar31,piVar30,iVar22);
                if (iVar21 == 0) {
                  auStack_d0 = *(undefined1 (*) [16])(piVar25 + 4);
                  iVar18 = piVar25[9];
                  auStack_c0 = *(undefined1 (*) [8])(piVar25 + 8);
                  if (iVar18 != 0) {
                    *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
                  }
                  iStack_b8 = piVar25[10];
                  piStack_b4 = (int *)piVar25[0xb];
                  if (piStack_b4 != (int *)0x0) {
                    *(int *)((int)piStack_b4 + 4) = *(int *)((int)piStack_b4 + 4) + 1;
                  }
                  iVar18 = piVar25[0xd];
                  uStack_b0 = *(undefined8 *)(piVar25 + 0xc);
                  if (iVar18 != 0) {
                    *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
                  }
                  goto code_r0x808e753d;
                }
              }
              iVar19 = iVar19 + 0x38;
            } while (iVar20 != iVar19);
          }
          uStack_b0 = 0;
          _auStack_c0 = ZEXT816(0);
          auStack_d0 = ZEXT816(0);
code_r0x808e753d:
          unnamed_function_7024(&pppppuStack_50,auStack_a8);
          unnamed_function_7024(&uStack_dc,auStack_d0);
          bVar1 = false;
          cVar12 = uStack_48._3_1_;
          piVar30 = (int *)(int)uStack_48._3_1_;
          pppuVar26 = pppuStack_4c;
          if (-1 < (int)piVar30) {
            pppuVar26 = (undefined4 ***)piVar30;
          }
          piVar31 = (int *)(int)cStack_d1;
          piVar25 = uStack_dc._4_4_;
          if (-1 < (int)piVar31) {
            piVar25 = piVar31;
          }
          if (pppuVar26 == (undefined4 ***)piVar25) {
            ppppppuVar16 = (undefined4 ******)pppppuStack_50;
            if (-1 < (int)piVar30) {
              ppppppuVar16 = &pppppuStack_50;
            }
            puVar11 = (undefined8 *)uStack_dc;
            if (-1 < (int)piVar31) {
              puVar11 = &uStack_dc;
            }
            iVar18 = unnamed_function_14743(ppppppuVar16,puVar11,pppuVar26);
            bVar1 = iVar18 == 0;
          }
          if ((int)piVar31 < 0) {
            unnamed_function_14769((undefined8 *)uStack_dc);
            cVar12 = uStack_48._3_1_;
          }
          if (cVar12 < '\0') {
            unnamed_function_14769(pppppuStack_50);
          }
          if (!bVar1) {
            if (*(char *)((int)piVar23 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&pppppuStack_50,*piVar23,piVar23[1]);
            }
            else {
              uStack_48 = (undefined4 ****)piVar23[2];
              pppppuStack_50 = (undefined4 *****)*(undefined8 *)piVar23;
              pppuStack_4c = (undefined4 ***)((ulonglong)*(undefined8 *)piVar23 >> 0x20);
            }
            iStack_40 = auStack_d0._0_4_;
            piStack_3c = auStack_d0._4_4_;
            uStack_38 = auStack_d0._8_8_;
            if (auStack_c0._4_4_ != 0) {
              *(int *)(auStack_c0._4_4_ + 4) = *(int *)(auStack_c0._4_4_ + 4) + 1;
            }
            _auStack_30 = _auStack_c0;
            if (piStack_b4 != (int *)0x0) {
              *(int *)((int)piStack_b4 + 4) = *(int *)((int)piStack_b4 + 4) + 1;
            }
            iStack_20 = (int)uStack_b0;
            piStack_1c = uStack_b0._4_4_;
            if (uStack_b0._4_4_ != (int *)0x0) {
              uStack_b0._4_4_[1] = uStack_b0._4_4_[1] + 1;
            }
            if (uStack_80._4_4_ == iStack_78) {
              puVar11 = (undefined8 *)unnamed_function_9165(&uStack_80,&pppppuStack_50);
            }
            else {
              puVar11 = (undefined8 *)((int)(int *)uStack_80 + uStack_80._4_4_ * 0x38);
              *(undefined4 *****)(puVar11 + 1) = uStack_48;
              *puVar11 = CONCAT44(pppuStack_4c,pppppuStack_50);
              pppppuStack_50 = (undefined4 ******)0x0;
              pppuStack_4c = (undefined4 ***)0x0;
              uStack_48 = (undefined4 ****)0x0;
              *(undefined1 (*) [16])(puVar11 + 2) = auStack_d0;
              *(undefined1 (*) [16])(puVar11 + 4) = _auStack_c0;
              _auStack_30 = ZEXT816(0);
              *(int **)((int)puVar11 + 0x34) = uStack_b0._4_4_;
              *(int *)(puVar11 + 6) = (int)uStack_b0;
              piStack_1c = (int *)0x0;
              iStack_20 = 0;
              puVar11 = puVar11 + 7;
            }
            piVar30 = piStack_1c;
            uStack_80 = CONCAT44(((int)puVar11 - (int)(int *)uStack_80) / 0x38,(int *)uStack_80);
            if ((piStack_1c != (int *)0x0) &&
               (iVar18 = piStack_1c[1], piStack_1c[1] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
              iVar18 = piVar30[2];
              if ((iVar18 == 0) || (piVar30[2] = iVar18 + -1, iVar18 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
              }
            }
            uVar5 = auStack_2c._8_4_;
            if (((int *)auStack_2c._8_4_ != (int *)0x0) &&
               (iVar18 = *(int *)(auStack_2c._8_4_ + 4),
               *(int *)(auStack_2c._8_4_ + 4) = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c._8_4_ + 8) * 4))
                        (auStack_2c._8_4_);
              iVar18 = *(int *)(uVar5 + 8);
              if ((iVar18 == 0) || (*(int *)(uVar5 + 8) = iVar18 + -1, iVar18 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
              }
            }
            uVar5 = auStack_2c._0_4_;
            if (((int *)auStack_2c._0_4_ != (int *)0x0) &&
               (iVar18 = *(int *)(auStack_2c._0_4_ + 4),
               *(int *)(auStack_2c._0_4_ + 4) = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c._0_4_ + 8) * 4))
                        (auStack_2c._0_4_);
              iVar18 = *(int *)(uVar5 + 8);
              if ((iVar18 == 0) || (*(int *)(uVar5 + 8) = iVar18 + -1, iVar18 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
              }
            }
            if ((int)uStack_48 < 0) {
              unnamed_function_14769(pppppuStack_50);
            }
          }
          piVar30 = uStack_b0._4_4_;
          if ((uStack_b0._4_4_ != (int *)0x0) &&
             (iVar18 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
            iVar18 = piVar30[2];
            if ((iVar18 == 0) || (piVar30[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
            }
          }
          piVar30 = piStack_b4;
          if ((piStack_b4 != (int *)0x0) &&
             (iVar18 = piStack_b4[1], piStack_b4[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
            iVar18 = piVar30[2];
            if ((iVar18 == 0) || (piVar30[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
            }
          }
          uVar5 = auStack_c0._4_4_;
          if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
             (iVar18 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar18 + -1,
             iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
            iVar18 = *(int *)(uVar5 + 8);
            if ((iVar18 == 0) || (*(int *)(uVar5 + 8) = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
            }
          }
          piVar30 = uStack_88._4_4_;
          if ((uStack_88._4_4_ != (int *)0x0) &&
             (iVar18 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
            iVar18 = piVar30[2];
            if ((iVar18 == 0) || (piVar30[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
            }
          }
          piVar30 = piStack_8c;
          if ((piStack_8c != (int *)0x0) &&
             (iVar18 = piStack_8c[1], piStack_8c[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
            iVar18 = piVar30[2];
            if ((iVar18 == 0) || (piVar30[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
            }
          }
          uVar5 = auStack_98._4_4_;
          if (((int *)auStack_98._4_4_ != (int *)0x0) &&
             (iVar18 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar18 + -1,
             iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
            iVar18 = *(int *)(uVar5 + 8);
            if ((iVar18 == 0) || (*(int *)(uVar5 + 8) = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
            }
          }
          piVar23 = piVar23 + 3;
        } while (piVar23 != piVar7);
      }
      unnamed_function_241(pppppuVar28,param3);
      *(undefined1 *)(param2 + 0x15) = 1;
      if (ppppuVar15 != (undefined4 ****)0x0) {
        ppppuVar15[2] = (undefined4 ***)((int)ppppuVar15[2] + 1);
      }
      iVar18 = *param1;
      piVar23 = (int *)param1[1];
      if (piVar23 != (int *)0x0) {
        piVar23[1] = piVar23[1] + 1;
      }
      pppuStack_4c = ppppuVar14;
      uStack_48 = ppppuVar15;
      iStack_40 = iVar18;
      piStack_3c = piVar23;
      if (uStack_80._4_4_ == 0) {
        if (((ppppuVar15 != (undefined4 ****)0x0) && (ppppuVar15[1] != (undefined4 ***)0xffffffff))
           && (ppppuVar27 == param2[0x13])) {
          *(undefined1 *)((int)param2 + 0x53) = 0;
        }
        pppppuStack_50 = param2;
        unnamed_function_192(&iStack_40);
      }
      else {
        piVar30 = (int *)uStack_80 + uStack_80._4_4_ * 0xe;
        bVar1 = true;
        piVar7 = (int *)uStack_80;
        do {
          while( true ) {
            iVar20 = (int)*(char *)((int)piVar7 + 0xb);
            iVar19 = piVar7[1];
            if (-1 < iVar20) {
              iVar19 = iVar20;
            }
            if (iVar19 == 6) break;
            bVar1 = false;
            piVar7 = piVar7 + 0xe;
            if (piVar7 == piVar30) goto code_r0x808e7d06;
          }
          piVar25 = (int *)*piVar7;
          if (-1 < iVar20) {
            piVar25 = piVar7;
          }
          bVar1 = (bool)(bVar1 & (*piVar25 == 0x70616577 && (short)piVar25[1] == 0x6e6f));
          piVar7 = piVar7 + 0xe;
        } while (piVar7 != piVar30);
        if (bVar1) {
          auStack_d0._8_4_ = 0;
          auVar4._8_8_ = 0;
          auVar4._0_8_ = auStack_d0._8_8_;
          auStack_d0 = auVar4 << 0x40;
          piVar7 = (int *)uStack_80;
          pppppuStack_50 = param2;
          do {
            auStack_a4._4_4_ = 0x12a;
            auStack_a4._8_4_ = 0x1743cc;
            unnamed_function_700(&uStack_dc,param2[0xf],piVar7,piVar7 + 4,auStack_a8);
            if (auStack_d0._4_4_ == auStack_d0._8_4_) {
              puVar11 = (undefined8 *)unnamed_function_346(auStack_d0,&uStack_dc);
            }
            else {
              puVar11 = (undefined8 *)(auStack_d0._0_4_ + auStack_d0._4_4_ * 8);
              *puVar11 = uStack_dc;
              uStack_dc = 0;
              puVar11 = puVar11 + 1;
            }
            auStack_d0._4_4_ = (int)puVar11 - auStack_d0._0_4_ >> 3;
            piVar25 = uStack_dc._4_4_;
            if ((uStack_dc._4_4_ != (int *)0x0) &&
               (iVar19 = uStack_dc._4_4_[1], uStack_dc._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_dc._4_4_ + 8) * 4))(uStack_dc._4_4_);
              iVar19 = piVar25[2];
              if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
              }
            }
            if (*(uint *)(auStack_a4._8_4_ + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(auStack_a4._8_4_ + 4) * 4))(auStack_a8);
            }
            piVar7 = piVar7 + 0xe;
          } while (piVar30 != piVar7);
          unnamed_function_6982(auStack_a8,auStack_d0);
          piVar7 = piStack_3c;
          iVar19 = iStack_40;
          pppuVar6 = pppuStack_44;
          ppppuVar14 = uStack_48;
          pppuVar26 = pppuStack_4c;
          pppppuVar28 = pppppuStack_50;
          if (uStack_48 != (undefined4 ****)0x0) {
            uStack_48[2] = (undefined4 ***)((int)uStack_48[2] + 1);
          }
          if (piStack_3c != (int *)0x0) {
            piStack_3c[1] = piStack_3c[1] + 1;
          }
          ppuStack_e4 = (undefined4 ***)0x1c8edc;
          ppuStack_e8 = (undefined4 ***)0x2765;
          piStack_f0 = (int *)export::_Znwm(0x18);
          piStack_f0[5] = (int)piVar7;
          piStack_f0[4] = iVar19;
          piStack_f0[3] = (int)pppuVar6;
          piStack_f0[2] = (int)ppppuVar14;
          piStack_f0[1] = (int)pppuVar26;
          *piStack_f0 = (int)pppppuVar28;
          auVar8 = auStack_a8;
          if (*(char *)auStack_a8 == '\x01') {
            if (*(char *)((int)auStack_a8 + 1) == '\0') {
              unnamed_function_9169(&piStack_f0,auStack_170);
            }
          }
          else {
            if (*(undefined4 *****)((int)auStack_a8 + 0x14) ==
                *(undefined4 *****)((int)auStack_a8 + 0x18)) {
              ppppuVar14 = (undefined4 ****)
                           unnamed_function_180
                                     ((undefined4 *****)((int)auStack_a8 + 0x10),&piStack_f0);
            }
            else {
              ppppuVar14 = *(undefined4 *****)((int)auStack_a8 + 0x10) +
                           (int)*(undefined4 *****)((int)auStack_a8 + 0x14) * 4;
              *(ulonglong *)ppppuVar14 = CONCAT44(uStack_ec,piStack_f0);
              ppppuVar14[2] = (undefined4 ***)ppuStack_e8;
              ppppuVar14[3] = (undefined4 ***)ppuStack_e4;
              if ((undefined4 **)ppuStack_e4[1] != (undefined4 **)0x0) {
                ppuStack_e8 = (undefined4 ***)0x0;
                ppuStack_e4 = (undefined4 ***)0x1743cc;
              }
              ppppuVar14 = ppppuVar14 + 4;
            }
            *(undefined4 *****)((int)auVar8 + 0x14) =
                 (undefined4 ****)
                 ((int)ppppuVar14 - (int)*(undefined4 *****)((int)auVar8 + 0x10) >> 4);
          }
          if (piVar23 != (int *)0x0) {
            piVar23[1] = piVar23[1] + 1;
          }
          ppuStack_f4 = (undefined4 ***)0x1c8eec;
          ppuStack_f8 = (undefined4 ***)0x2766;
          piStack_100 = (int *)export::_Znwm(8);
          piStack_100[1] = (int)piVar23;
          *piStack_100 = iVar18;
          auVar8 = auStack_a8;
          if (*(char *)auStack_a8 == '\x01') {
            if (*(char *)((int)auStack_a8 + 1) == '\x01') {
              unnamed_function_544(&piStack_100,(undefined4 *****)((int)auStack_a8 + 4));
            }
          }
          else {
            if (*(undefined4 *****)((int)auStack_a8 + 0x20) ==
                *(undefined4 *****)((int)auStack_a8 + 0x24)) {
              ppppuVar14 = (undefined4 ****)
                           unnamed_function_180
                                     ((undefined4 *****)((int)auStack_a8 + 0x1c),&piStack_100);
            }
            else {
              ppppuVar14 = *(undefined4 *****)((int)auStack_a8 + 0x1c) +
                           (int)*(undefined4 *****)((int)auStack_a8 + 0x20) * 4;
              *(ulonglong *)ppppuVar14 = CONCAT44(uStack_fc,piStack_100);
              ppppuVar14[2] = (undefined4 ***)ppuStack_f8;
              ppppuVar14[3] = (undefined4 ***)ppuStack_f4;
              if ((undefined4 **)ppuStack_f4[1] != (undefined4 **)0x0) {
                ppuStack_f8 = (undefined4 ***)0x0;
                ppuStack_f4 = (undefined4 ***)0x1743cc;
              }
              ppppuVar14 = ppppuVar14 + 4;
            }
            *(undefined4 *****)((int)auVar8 + 0x20) =
                 (undefined4 ****)
                 ((int)ppppuVar14 - (int)*(undefined4 *****)((int)auVar8 + 0x1c) >> 4);
          }
          if ((undefined4 **)ppuStack_f4[1] != (undefined4 **)0x0) {
            (**(code **)(ZEXT48(ppuStack_f4[1]) * 4))(piStack_100);
          }
          if ((undefined4 **)ppuStack_e4[1] != (undefined4 **)0x0) {
            (**(code **)(ZEXT48(ppuStack_e4[1]) * 4))(piStack_f0);
          }
          uVar5 = auStack_a4._0_4_;
          if (((int *)auStack_a4._0_4_ != (int *)0x0) &&
             (iVar18 = *(int *)(auStack_a4._0_4_ + 4), *(int *)(auStack_a4._0_4_ + 4) = iVar18 + -1,
             iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a4._0_4_ + 8) * 4))(auStack_a4._0_4_);
            iVar18 = *(int *)(uVar5 + 8);
            if ((iVar18 == 0) || (*(int *)(uVar5 + 8) = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
            }
          }
          uVar5 = auStack_d0._0_4_;
          if (auStack_d0._0_4_ != 0) {
            iVar18 = auStack_d0._0_4_;
            if (auStack_d0._4_4_ != 0) {
              iVar19 = auStack_d0._0_4_ + -4;
              iVar18 = auStack_d0._4_4_ << 3;
              do {
                piVar23 = *(int **)(iVar19 + iVar18);
                if ((piVar23 != (int *)0x0) &&
                   (iVar20 = piVar23[1], piVar23[1] = iVar20 + -1, iVar20 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(piVar23);
                  iVar20 = piVar23[2];
                  if ((iVar20 == 0) || (piVar23[2] = iVar20 + -1, iVar20 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
                  }
                }
                iVar18 = iVar18 + -8;
              } while (iVar18 != 0);
              iVar18 = auStack_d0._0_4_;
            }
            auStack_d0._4_4_ = uVar5 - iVar18 >> 3;
            unnamed_function_14769(iVar18);
          }
        }
        else {
code_r0x808e7d06:
          ppppuVar14 = param2[0xf];
          ppppuVar27 = param2[0x10];
          if (ppppuVar27 == (undefined4 ****)0x0) {
            pppppuStack_50 = param2;
            unnamed_function_710(auStack_a8,ppppuVar14,1.0,0.08);
            pppuStack_140 = (undefined4 ****)0x0;
          }
          else {
            ppppuVar27[1] = (undefined4 ***)((int)ppppuVar27[1] + 1);
            pppppuStack_50 = param2;
            unnamed_function_710(auStack_a8,ppppuVar14,1.0,0.08);
            ppppuVar27[1] = (undefined4 ***)((int)ppppuVar27[1] + 1);
            pppuStack_140 = ppppuVar27;
          }
          uStack_134 = 0;
          uStack_13c = 0;
          uStack_138 = 0;
          pppuStack_144 = ppppuVar14;
          unnamed_function_9166
                    (&uStack_13c,(int *)uStack_80,(int)(int *)uStack_80 + uStack_80._4_4_ * 0x38,
                     uStack_80._4_4_);
          ppppuStack_130 = pppppuStack_50;
          pppuStack_12c = pppuStack_4c;
          pppuStack_128 = uStack_48;
          if (uStack_48 != (undefined4 ****)0x0) {
            uStack_48[2] = (undefined4 ***)((int)uStack_48[2] + 1);
          }
          pppuStack_124 = pppuStack_44;
          iStack_120 = iStack_40;
          piStack_11c = piStack_3c;
          if (piStack_3c != (int *)0x0) {
            piStack_3c[1] = piStack_3c[1] + 1;
          }
          piVar7 = (int *)0x0;
          if (piVar23 != (int *)0x0) {
            piVar23[1] = piVar23[1] + 1;
            piVar7 = piVar23;
          }
          ppuStack_104 = (undefined4 ***)0x1c8f1c;
          ppuStack_108 = (undefined4 ***)0x2764;
          iStack_118 = iVar18;
          piStack_114 = piVar23;
          puStack_110 = (undefined4 *)export::_Znwm(0x34);
          *(ulonglong *)(puStack_110 + 1) = CONCAT44(uStack_13c,pppuStack_140);
          auVar2._4_4_ = uStack_134;
          auVar2._0_4_ = uStack_138;
          auVar2._8_4_ = ppppuStack_130;
          auVar2._12_4_ = pppuStack_12c;
          *(undefined1 (*) [16])(puStack_110 + 3) = auVar2;
          auVar3._4_4_ = pppuStack_124;
          auVar3._0_4_ = pppuStack_128;
          auVar3._8_4_ = iStack_120;
          auVar3._12_4_ = piStack_11c;
          *(undefined1 (*) [16])(puStack_110 + 7) = auVar3;
          puStack_110[0xb] = iVar18;
          puStack_110[0xc] = piVar7;
          *puStack_110 = pppuStack_144;
          uStack_138 = 0;
          uStack_134 = 0;
          pppuStack_12c = (undefined4 ***)0x0;
          pppuStack_128 = (undefined4 ***)0x0;
          pppuStack_144 = (undefined4 ***)0x0;
          pppuStack_140 = (undefined4 ***)0x0;
          uStack_13c = 0;
          iStack_120 = 0;
          piStack_11c = (int *)0x0;
          iStack_118 = 0;
          piStack_114 = (int *)0x0;
          auVar8 = auStack_a8;
          if (*(char *)auStack_a8 == '\x01') {
            if (*(char *)((int)auStack_a8 + 1) == '\0') {
              unnamed_function_9167(&puStack_110,auStack_170);
            }
          }
          else {
            if (*(undefined4 *****)((int)auStack_a8 + 0x14) ==
                *(undefined4 *****)((int)auStack_a8 + 0x18)) {
              ppppuVar14 = (undefined4 ****)
                           unnamed_function_180
                                     ((undefined4 *****)((int)auStack_a8 + 0x10),&puStack_110);
            }
            else {
              ppppuVar14 = *(undefined4 *****)((int)auStack_a8 + 0x10) +
                           (int)*(undefined4 *****)((int)auStack_a8 + 0x14) * 4;
              *(ulonglong *)ppppuVar14 = CONCAT44(uStack_10c,puStack_110);
              ppppuVar14[2] = (undefined4 ***)ppuStack_108;
              ppppuVar14[3] = (undefined4 ***)ppuStack_104;
              if ((undefined4 **)ppuStack_104[1] != (undefined4 **)0x0) {
                ppuStack_108 = (undefined4 ***)0x0;
                ppuStack_104 = (undefined4 ***)0x1743cc;
              }
              ppppuVar14 = ppppuVar14 + 4;
            }
            *(undefined4 *****)((int)auVar8 + 0x14) =
                 (undefined4 ****)
                 ((int)ppppuVar14 - (int)*(undefined4 *****)((int)auVar8 + 0x10) >> 4);
          }
          if ((undefined4 **)ppuStack_104[1] != (undefined4 **)0x0) {
            (**(code **)(ZEXT48(ppuStack_104[1]) * 4))(puStack_110);
          }
          unnamed_function_9168(&pppuStack_144);
          uVar5 = auStack_a4._0_4_;
          if (((int *)auStack_a4._0_4_ != (int *)0x0) &&
             (iVar18 = *(int *)(auStack_a4._0_4_ + 4), *(int *)(auStack_a4._0_4_ + 4) = iVar18 + -1,
             iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a4._0_4_ + 8) * 4))(auStack_a4._0_4_);
            iVar18 = *(int *)(uVar5 + 8);
            if ((iVar18 == 0) || (*(int *)(uVar5 + 8) = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
            }
          }
          if ((ppppuVar27 != (undefined4 ****)0x0) &&
             (pppuVar26 = ppppuVar27[1], ppppuVar27[1] = (undefined4 ***)((int)pppuVar26 + -1),
             pppuVar26 == (undefined4 ***)0x0)) {
            (**(code **)(ZEXT48((*ppppuVar27)[2]) * 4))(ppppuVar27);
            pppuVar26 = ppppuVar27[2];
            if ((pppuVar26 == (undefined4 ***)0x0) ||
               (ppppuVar27[2] = (undefined4 ***)((int)pppuVar26 + -1),
               pppuVar26 == (undefined4 ***)0x0)) {
              (**(code **)(ZEXT48((*ppppuVar27)[4]) * 4))(ppppuVar27);
            }
          }
        }
      }
      piVar23 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar18 = piStack_3c[1], piStack_3c[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar18 = piVar23[2];
        if ((iVar18 == 0) || (piVar23[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
        }
      }
      if ((uStack_48 != (undefined4 ****)0x0) &&
         ((pppuVar26 = uStack_48[2], pppuVar26 == (undefined4 ***)0x0 ||
          (uStack_48[2] = (undefined4 ***)((int)pppuVar26 + -1), pppuVar26 == (undefined4 ***)0x0)))
         ) {
        (**(code **)(ZEXT48((*uStack_48)[4]) * 4))(uStack_48);
      }
      iVar18 = (int)(int *)uStack_80;
      if ((int *)uStack_80 != (int *)0x0) {
        iVar19 = (int)(int *)uStack_80;
        if (uStack_80._4_4_ != 0) {
          iVar20 = (int)(int *)uStack_80 + -0x38;
          iVar19 = uStack_80._4_4_ * 0x38;
          do {
            unnamed_function_205(iVar20 + iVar19);
            iVar19 = iVar19 + -0x38;
          } while (iVar19 != 0);
          iVar19 = (int)(int *)uStack_80;
        }
        uStack_80 = CONCAT44((iVar18 - iVar19) / 0x38,(int *)uStack_80);
        unnamed_function_14769(iVar19);
      }
      iVar18 = (int)(int *)uStack_74;
      if ((int *)uStack_74 != (int *)0x0) {
        iVar19 = (int)(int *)uStack_74;
        if (uStack_74._4_4_ != 0) {
          iVar19 = uStack_74._4_4_ * 0xc;
          do {
            iVar20 = iVar18 + iVar19;
            if (*(char *)(iVar20 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar20 + -0xc));
            }
            iVar19 = iVar19 + -0xc;
          } while (iVar19 != 0);
          iVar19 = (int)(int *)uStack_74;
        }
        uStack_74 = CONCAT44((iVar18 - iVar19) / 0xc,(int *)uStack_74);
        unnamed_function_14769(iVar19);
      }
      iVar18 = (int)(int *)uStack_68;
      if ((int *)uStack_68 != (int *)0x0) {
        iVar19 = (int)(int *)uStack_68;
        if (uStack_68._4_4_ != 0) {
          iVar20 = (int)(int *)uStack_68 + -0x38;
          iVar19 = uStack_68._4_4_ * 0x38;
          do {
            unnamed_function_205(iVar20 + iVar19);
            iVar19 = iVar19 + -0x38;
          } while (iVar19 != 0);
          iVar19 = (int)(int *)uStack_68;
        }
        uStack_68 = CONCAT44((iVar18 - iVar19) / 0x38,(int *)uStack_68);
        unnamed_function_14769(iVar19);
      }
      iVar18 = (int)(int *)uStack_5c;
      if ((int *)uStack_5c != (int *)0x0) {
        iVar19 = (int)(int *)uStack_5c;
        if (uStack_5c._4_4_ != 0) {
          iVar20 = (int)(int *)uStack_5c + -0x38;
          iVar19 = uStack_5c._4_4_ * 0x38;
          do {
            unnamed_function_205(iVar20 + iVar19);
            iVar19 = iVar19 + -0x38;
          } while (iVar19 != 0);
          iVar19 = (int)(int *)uStack_5c;
        }
        uStack_5c = CONCAT44((iVar18 - iVar19) / 0x38,(int *)uStack_5c);
        unnamed_function_14769(iVar19);
      }
      goto code_r0x808e85a5;
    }
  }
  param2_00 = param2[0xf];
  ppppuVar17 = param2[0x10];
  if (ppppuVar17 != (undefined4 ****)0x0) {
    ppppuVar17[1] = (undefined4 ***)((int)ppppuVar17[1] + 1);
  }
  if ((((*(char *)(param2 + 0x15) == '\x01') && (param2_00[6] != (undefined4 ***)0x0)) &&
      (param2[0x12] != (undefined4 ****)0x0)) && (param2[0x12][0x10] != (undefined4 ***)0x0)) {
    if (ppppuVar17 != (undefined4 ****)0x0) {
      ppppuVar17[1] = (undefined4 ***)((int)ppppuVar17[1] + 1);
    }
    unnamed_function_710(auStack_a8,param2_00,1.0,0.08);
    uVar13 = 1;
  }
  else {
    if (((0.0 < *(double *)(param2_00 + 0xea)) &&
        (unnamed_function_710(auStack_14c,param2_00,0.0,0.0), piStack_148 != (int *)0x0)) &&
       (iVar18 = piStack_148[1], piStack_148[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_148 + 8) * 4))(piStack_148);
      iVar18 = piStack_148[2];
      if ((iVar18 == 0) || (piStack_148[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_148 + 0x10) * 4))(piStack_148);
      }
    }
    if (ppppuVar17 != (undefined4 ****)0x0) {
      ppppuVar17[1] = (undefined4 ***)((int)ppppuVar17[1] + 1);
    }
    puVar10 = (undefined4 *)export::_Znwm(0x34);
    *puVar10 = 0x17439c;
    *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar10 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar10 + 9) = ZEXT816(0);
    auStack_a4._0_4_ = puVar10;
    auStack_a8 = (undefined1  [4])(puVar10 + 3);
    unnamed_function_192(auStack_a8);
    uVar13 = 0;
  }
  if (ppppuVar15 != (undefined4 ****)0x0) {
    ppppuVar15[2] = (undefined4 ***)((int)ppppuVar15[2] + 1);
  }
  auStack_170 = *param3;
  iVar18 = *(int *)param3[1];
  iVar19 = *(int *)(param3[1] + 4);
  if (iVar19 != 0) {
    *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
  }
  iVar20 = *(int *)(param3[1] + 8);
  iVar21 = *(int *)(param3[1] + 0xc);
  if (iVar21 != 0) {
    *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
  }
  iVar22 = *(int *)param3[2];
  piVar23 = *(int **)(param3[2] + 4);
  if (piVar23 != (int *)0x0) {
    piVar23[1] = piVar23[1] + 1;
  }
  puVar9[1] = puVar9[1] + 1;
  if (ppppuVar17 != (undefined4 ****)0x0) {
    ppppuVar17[1] = (undefined4 ***)((int)ppppuVar17[1] + 1);
  }
  iStack_40 = auStack_170._0_4_;
  piStack_3c = auStack_170._4_4_;
  uStack_38 = auStack_170._8_8_;
  uStack_10._0_4_ = param2_00;
  uStack_10._4_4_ = ppppuVar17;
  auStack_18._4_4_ = puVar9;
  auStack_18._0_4_ = puVar24;
  auStack_2c._4_4_ = iVar20;
  auStack_2c._8_4_ = iVar21;
  auStack_2c._0_4_ = iVar19;
  auStack_30 = (undefined1  [4])iVar18;
  ppuStack_154 = (undefined4 ***)0x1c8f8c;
  ppuStack_158 = (undefined4 ***)0x2763;
  pppppuStack_50 = param2;
  iStack_20 = iVar22;
  piStack_1c = piVar23;
  uStack_8 = uVar13;
  piStack_160 = (int *)export::_Znwm(0x50);
  piStack_160[2] = (int)ppppuVar15;
  piStack_160[1] = (int)ppppuVar14;
  *piStack_160 = (int)param2;
  piStack_160[3] = (int)ppppuVar27;
  piStack_160[9] = iVar19;
  piStack_160[8] = iVar18;
  *(undefined1 (*) [16])(piStack_160 + 4) = auStack_170;
  pppuStack_4c = (undefined4 ****)0x0;
  uStack_48 = (undefined4 ****)0x0;
  if (iVar19 != 0) {
    *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
  }
  piStack_160[0xb] = iVar21;
  piStack_160[10] = iVar20;
  if (iVar21 != 0) {
    *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
  }
  piStack_160[0xd] = (int)piVar23;
  piStack_160[0xc] = iVar22;
  if (piVar23 != (int *)0x0) {
    piVar23[1] = piVar23[1] + 1;
  }
  piStack_160[0x11] = (int)ppppuVar17;
  piStack_160[0x10] = (int)param2_00;
  piStack_160[0xf] = (int)puVar9;
  piStack_160[0xe] = (int)puVar24;
  *(undefined1 *)(piStack_160 + 0x12) = uVar13;
  _auStack_18 = ZEXT816(0);
  unnamed_function_9164(&pppppuStack_50);
  auVar8 = auStack_a8;
  if (*(char *)auStack_a8 == '\x01') {
    if (*(char *)((int)auStack_a8 + 1) == '\0') {
      unnamed_function_9163(&piStack_160,auStack_170);
    }
  }
  else {
    if (*(undefined4 *****)((int)auStack_a8 + 0x14) == *(undefined4 *****)((int)auStack_a8 + 0x18))
    {
      ppppuVar14 = (undefined4 ****)
                   unnamed_function_180((undefined4 *****)((int)auStack_a8 + 0x10),&piStack_160);
    }
    else {
      ppppuVar14 = *(undefined4 *****)((int)auStack_a8 + 0x10) +
                   (int)*(undefined4 *****)((int)auStack_a8 + 0x14) * 4;
      *(ulonglong *)ppppuVar14 = CONCAT44(uStack_15c,piStack_160);
      ppppuVar14[2] = (undefined4 ***)ppuStack_158;
      ppppuVar14[3] = (undefined4 ***)ppuStack_154;
      if ((undefined4 **)ppuStack_154[1] != (undefined4 **)0x0) {
        ppuStack_158 = (undefined4 ***)0x0;
        ppuStack_154 = (undefined4 ***)0x1743cc;
      }
      ppppuVar14 = ppppuVar14 + 4;
    }
    *(undefined4 *****)((int)auVar8 + 0x14) =
         (undefined4 ****)((int)ppppuVar14 - (int)*(undefined4 *****)((int)auVar8 + 0x10) >> 4);
  }
  if ((undefined4 **)ppuStack_154[1] != (undefined4 **)0x0) {
    (**(code **)(ZEXT48(ppuStack_154[1]) * 4))(piStack_160);
  }
  uVar5 = auStack_a4._0_4_;
  if (((int *)auStack_a4._0_4_ != (int *)0x0) &&
     (iVar18 = *(int *)(auStack_a4._0_4_ + 4), *(int *)(auStack_a4._0_4_ + 4) = iVar18 + -1,
     iVar18 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a4._0_4_ + 8) * 4))(auStack_a4._0_4_);
    iVar18 = *(int *)(uVar5 + 8);
    if ((iVar18 == 0) || (*(int *)(uVar5 + 8) = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  if (ppppuVar17 != (undefined4 ****)0x0) {
    pppuVar26 = ppppuVar17[1];
    ppppuVar17[1] = (undefined4 ***)((int)pppuVar26 + -1);
    if (pppuVar26 == (undefined4 ***)0x0) {
      (**(code **)(ZEXT48((*ppppuVar17)[2]) * 4))(ppppuVar17);
      pppuVar26 = ppppuVar17[2];
      if ((pppuVar26 == (undefined4 ***)0x0) ||
         (ppppuVar17[2] = (undefined4 ***)((int)pppuVar26 + -1), pppuVar26 == (undefined4 ***)0x0))
      {
        (**(code **)(ZEXT48((*ppppuVar17)[4]) * 4))(ppppuVar17);
      }
    }
    pppuVar26 = ppppuVar17[1];
    ppppuVar17[1] = (undefined4 ***)((int)pppuVar26 + -1);
    if (pppuVar26 == (undefined4 ***)0x0) {
      (**(code **)(ZEXT48((*ppppuVar17)[2]) * 4))(ppppuVar17);
      pppuVar26 = ppppuVar17[2];
      if ((pppuVar26 == (undefined4 ***)0x0) ||
         (ppppuVar17[2] = (undefined4 ***)((int)pppuVar26 + -1), pppuVar26 == (undefined4 ***)0x0))
      {
        (**(code **)(ZEXT48((*ppppuVar17)[4]) * 4))(ppppuVar17);
      }
    }
  }
code_r0x808e85a5:
  if ((ppppuVar15 != (undefined4 ****)0x0) &&
     ((pppuVar26 = ppppuVar15[2], pppuVar26 == (undefined4 ***)0x0 ||
      (ppppuVar15[2] = (undefined4 ***)((int)pppuVar26 + -1), pppuVar26 == (undefined4 ***)0x0)))) {
    (**(code **)(ZEXT48((*ppppuVar15)[4]) * 4))(ppppuVar15);
  }
  return;
}



/* F9160   WASM index 9160  Address 0x808e85dc */

void unnamed_function_9160(int *param1,undefined4 param2)

{
  int iVar1;
  
  iVar1 = ((undefined4 *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    unnamed_function_9158(*(undefined4 *)*param1);
  }
  return;
}



/* F9161   WASM index 9161  Address 0x808e8604 */

void unnamed_function_9161(undefined4 param1,undefined4 param2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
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
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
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
  uStack_2c = 6;
  uStack_30 = 0x1377d7;
  piStack_8 = piStack_4 + 3;
  uStack_b0 = 0x6001377d7;
  iVar4 = unnamed_function_7015(param2,&uStack_b0);
  if (iVar4 != 0) {
    uStack_64 = 6;
    uStack_68 = 0x1377d7;
    uStack_34 = 1;
    uStack_38 = 0x139109;
    uStack_b8 = 0x6001377d7;
    pauVar5 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_b8);
    uStack_60 = SUB168(*pauVar5,0);
    uStack_58 = SUB168(*pauVar5,8);
    uStack_50 = *(undefined4 *)pauVar5[1];
    iStack_4c = *(int *)(pauVar5[1] + 4);
    if (iStack_4c != 0) {
      *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
    }
    uStack_48 = *(undefined4 *)(pauVar5[1] + 8);
    iStack_44 = *(int *)(pauVar5[1] + 0xc);
    uVar1 = *(undefined8 *)(pauVar5[1] + 8);
    if (iStack_44 != 0) {
      *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
    }
    uStack_40 = *(undefined4 *)pauVar5[2];
    iStack_3c = *(int *)(pauVar5[2] + 4);
    if (iStack_3c != 0) {
      *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
    }
    uStack_c0 = CONCAT44(uStack_34,uStack_38);
    uStack_e8 = uStack_60;
    auStack_e0._8_4_ = uStack_50;
    auStack_e0._0_8_ = uStack_58;
    auStack_e0._12_4_ = iStack_4c;
    auStack_d0._8_4_ = uStack_40;
    auStack_d0._0_8_ = uVar1;
    auStack_d0._12_4_ = iStack_3c;
    unnamed_function_7016(auStack_28,&uStack_c0,&uStack_e8);
  }
  uStack_6c = 6;
  uStack_70 = 0x134822;
  uStack_f0 = 0x600134822;
  iVar4 = unnamed_function_7015(param2,&uStack_f0);
  if (iVar4 != 0) {
    uStack_a4 = 6;
    uStack_a8 = 0x134822;
    uStack_74 = 1;
    uStack_78 = 0x147fbe;
    uStack_f8 = 0x600134822;
    pauVar5 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_f8);
    uStack_a0 = SUB168(*pauVar5,0);
    uStack_98 = SUB168(*pauVar5,8);
    uStack_90 = *(undefined4 *)pauVar5[1];
    iStack_8c = *(int *)(pauVar5[1] + 4);
    if (iStack_8c != 0) {
      *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
    }
    uStack_88 = *(undefined4 *)(pauVar5[1] + 8);
    iStack_84 = *(int *)(pauVar5[1] + 0xc);
    uVar1 = *(undefined8 *)(pauVar5[1] + 8);
    if (iStack_84 != 0) {
      *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
    }
    uStack_80 = *(undefined4 *)pauVar5[2];
    iStack_7c = *(int *)(pauVar5[2] + 4);
    if (iStack_7c != 0) {
      *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
    }
    uStack_100 = CONCAT44(uStack_74,uStack_78);
    uStack_128 = uStack_a0;
    auStack_120._8_4_ = uStack_90;
    auStack_120._0_8_ = uStack_98;
    auStack_120._12_4_ = iStack_8c;
    auStack_110._8_4_ = uStack_80;
    auStack_110._0_8_ = uVar1;
    auStack_110._12_4_ = iStack_7c;
    unnamed_function_7016(auStack_28,&uStack_100,&uStack_128);
  }
  unnamed_function_7024(param1,auStack_28);
  piVar3 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  return;
}



/* F9162   WASM index 9162  Address 0x808e8a02 */

void unnamed_function_9162(undefined4 param1,undefined4 *param2)

{
  int param3;
  int *piVar1;
  undefined4 param1_00;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 ****param2_00;
  int *param1_01;
  uint param2_01;
  int iVar8;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 ***pppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param2_01 = 0;
  uStack_4 = 5;
  uStack_8 = 0x1341df;
  uStack_28 = 0x5001341df;
  param1_00 = unnamed_function_7014(param1,&uStack_28);
  iVar2 = unnamed_function_7011(param1_00);
  if (iVar2 != 0) {
    do {
      uVar3 = unnamed_function_7012(param1_00,param2_01);
      uStack_18 = 5;
      uStack_1c = 0x13c24a;
      uStack_30 = 0x50013c24a;
      uVar3 = unnamed_function_7014(uVar3,&uStack_30);
      unnamed_function_5761(&pppuStack_14,uVar3);
      iVar6 = param2[1];
      iVar2 = iVar6 * 0x38;
      piVar7 = (int *)*param2;
      piVar1 = piVar7;
      if (iVar6 == 0) {
code_r0x808e8b05:
        if (piVar1 == piVar7 + iVar6 * 0xe) goto code_r0x808e8b21;
        uVar3 = unnamed_function_7012(param1_00,param2_01);
        unnamed_function_241(piVar1 + 4,uVar3);
      }
      else {
        param3 = iStack_10;
        param2_00 = (undefined4 ****)pppuStack_14;
        if (-1 < cStack_9) {
          param3 = (int)cStack_9;
          param2_00 = &pppuStack_14;
        }
        do {
          iVar8 = (int)*(char *)((int)piVar1 + 0xb);
          iVar4 = piVar1[1];
          if (-1 < iVar8) {
            iVar4 = iVar8;
          }
          if (param3 == iVar4) {
            param1_01 = (int *)*piVar1;
            if (-1 < iVar8) {
              param1_01 = piVar1;
            }
            iVar4 = unnamed_function_14743(param1_01,param2_00,param3);
            if (iVar4 == 0) goto code_r0x808e8b05;
          }
          piVar1 = piVar1 + 0xe;
          iVar2 = iVar2 + -0x38;
        } while (iVar2 != 0);
code_r0x808e8b21:
        uVar3 = unnamed_function_7012(param1_00,param2_01);
        unnamed_function_4734(param2,&pppuStack_14,uVar3);
      }
      if (cStack_9 < '\0') {
        unnamed_function_14769(pppuStack_14);
      }
      uVar5 = unnamed_function_7011(param1_00);
      param2_01 = param2_01 + 1;
    } while (param2_01 < uVar5);
  }
  return;
}



/* F9163   WASM index 9163  Address 0x808e8b67 */

void unnamed_function_9163(int *param1,undefined4 param2)

{
  int iVar1;
  char *pcVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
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
  int *piVar18;
  undefined1 auVar19 [16];
  int *piStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  int iStack_6c;
  undefined4 auStack_68 [2];
  undefined4 uStack_60;
  int iStack_5c;
  char *pcStack_58;
  int *piStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined1 auStack_40 [16];
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  undefined1 uStack_8;
  
  piVar4 = (int *)*param1;
  if ((((piVar4[2] == 0) || (*(int *)(piVar4[2] + 4) == -1)) ||
      (piVar18 = (int *)*piVar4, piVar4[3] != piVar18[0x13])) || ((char)piVar18[0x14] == '\x01')) {
    unnamed_function_192(piVar4 + 0xe);
  }
  else {
    iStack_5c = 0x1743cc;
    uStack_60 = 0x12a;
    unnamed_function_538(&pcStack_58,piVar18[0xf],(undefined1 (*) [16])(piVar4 + 4),auStack_68);
    iVar5 = piVar4[1];
    iVar6 = piVar4[2];
    if (iVar6 != 0) {
      *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + 1;
    }
    auVar19 = *(undefined1 (*) [16])(piVar4 + 4);
    iVar7 = piVar4[8];
    iVar8 = piVar4[3];
    iVar9 = piVar4[9];
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    iVar10 = piVar4[10];
    iVar11 = piVar4[0xb];
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    iVar12 = piVar4[0xc];
    iVar13 = piVar4[0xd];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    }
    iVar14 = piVar4[0xe];
    iVar15 = piVar4[0xf];
    if (iVar15 != 0) {
      *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
    }
    iVar16 = piVar4[0x10];
    iVar17 = piVar4[0x11];
    if (iVar17 != 0) {
      *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
    }
    iStack_6c = 0x1c8f6c;
    uStack_70 = 0x2767;
    iVar1 = piVar4[0x12];
    uStack_10._0_4_ = iVar16;
    uStack_10._4_4_ = iVar17;
    auStack_18._4_4_ = iVar15;
    auStack_18._0_4_ = iVar14;
    piStack_50 = piVar18;
    iStack_44 = iVar8;
    auStack_40 = auVar19;
    iStack_30 = iVar7;
    iStack_2c = iVar9;
    iStack_28 = iVar10;
    iStack_24 = iVar11;
    iStack_20 = iVar12;
    iStack_1c = iVar13;
    uStack_8 = (char)iVar1;
    piStack_78 = (int *)export::_Znwm(0x50);
    piStack_78[2] = iVar6;
    piStack_78[1] = iVar5;
    *piStack_78 = (int)piVar18;
    piStack_78[3] = iVar8;
    piStack_78[9] = iVar9;
    piStack_78[8] = iVar7;
    *(undefined1 (*) [16])(piStack_78 + 4) = auVar19;
    uStack_4c = 0;
    uStack_48 = 0;
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    piStack_78[0xb] = iVar11;
    piStack_78[10] = iVar10;
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    piStack_78[0xd] = iVar13;
    piStack_78[0xc] = iVar12;
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    }
    piStack_78[0x11] = iVar17;
    piStack_78[0x10] = iVar16;
    piStack_78[0xf] = iVar15;
    piStack_78[0xe] = iVar14;
    *(char *)(piStack_78 + 0x12) = (char)iVar1;
    _auStack_18 = ZEXT816(0);
    unnamed_function_9164(&piStack_50);
    pcVar2 = pcStack_58;
    if (*pcStack_58 == '\x01') {
      if (pcStack_58[1] == '\0') {
        (**(code **)((ulonglong)uStack_70 * 4))(&piStack_78,pcStack_58 + 2);
      }
    }
    else {
      if (*(int *)(pcStack_58 + 0x14) == *(int *)(pcStack_58 + 0x18)) {
        puVar3 = (undefined8 *)unnamed_function_180(pcStack_58 + 0x10,&piStack_78);
      }
      else {
        puVar3 = (undefined8 *)(*(int *)(pcStack_58 + 0x10) + *(int *)(pcStack_58 + 0x14) * 0x10);
        *puVar3 = CONCAT44(uStack_74,piStack_78);
        *(uint *)(puVar3 + 1) = uStack_70;
        *(int *)((int)puVar3 + 0xc) = iStack_6c;
        if (*(int *)(iStack_6c + 4) != 0) {
          uStack_70 = 0;
          iStack_6c = 0x1743cc;
        }
        puVar3 = puVar3 + 2;
      }
      *(int *)(pcVar2 + 0x14) = (int)puVar3 - *(int *)(pcVar2 + 0x10) >> 4;
    }
    iVar5 = piVar4[0xe];
    iVar6 = piVar4[0xf];
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    iVar7 = piVar4[0x10];
    iVar8 = piVar4[0x11];
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    iVar10 = 0x1c8f7c;
    iStack_44 = 0x1c8f7c;
    uStack_48 = 0x2768;
    iVar9 = piVar4[0x12];
    piStack_50 = (int *)export::_Znwm(0x14);
    *(char *)(piStack_50 + 4) = (char)iVar9;
    piStack_50[3] = iVar8;
    piStack_50[2] = iVar7;
    piStack_50[1] = iVar6;
    *piStack_50 = iVar5;
    if (*pcStack_58 == '\x01') {
      if (pcStack_58[1] == '\x01') {
        unnamed_function_9192(&piStack_50,pcStack_58 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_58 + 0x20) == *(int *)(pcStack_58 + 0x24)) {
        puVar3 = (undefined8 *)unnamed_function_180(pcStack_58 + 0x1c,&piStack_50);
      }
      else {
        puVar3 = (undefined8 *)(*(int *)(pcStack_58 + 0x1c) + *(int *)(pcStack_58 + 0x20) * 0x10);
        *(undefined4 *)((int)puVar3 + 0xc) = 0x1c8f7c;
        *puVar3 = CONCAT44(uStack_4c,piStack_50);
        *(undefined4 *)(puVar3 + 1) = 0x2768;
        iStack_44 = 0x1743cc;
        uStack_48 = 0;
        puVar3 = puVar3 + 2;
      }
      *(int *)(pcStack_58 + 0x20) = (int)puVar3 - *(int *)(pcStack_58 + 0x1c) >> 4;
      iVar10 = iStack_44;
    }
    if (*(uint *)(iVar10 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(piStack_50);
    }
    if (*(uint *)(iStack_6c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(piStack_78);
    }
    if ((piStack_54 != (int *)0x0) &&
       (iVar5 = piStack_54[1], piStack_54[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar5 = piStack_54[2];
      if ((iVar5 == 0) || (piStack_54[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
      }
    }
    if (*(uint *)(iStack_5c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(auStack_68[0]);
    }
  }
  return;
}



/* F9164   WASM index 9164  Address 0x808e9096 */

int unnamed_function_9164(int param1)

{
  int *piVar1;
  int iVar2;
  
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



/* F9165   WASM index 9165  Address 0x808e9279 */

undefined8 * unnamed_function_9165(int *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined8 *param1_00;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  uint uVar10;
  int iVar11;
  
  iVar11 = 0;
  iVar3 = param1[1];
  uVar4 = iVar3 + 1;
  if (0x4924924 < uVar4) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar10 = param1[2] << 1;
  if (uVar10 <= uVar4) {
    uVar10 = uVar4;
  }
  uVar4 = 0x4924924;
  if ((uint)param1[2] < 0x2492492) {
    uVar4 = uVar10;
  }
  if (uVar4 != 0) {
    if (0x4924924 < uVar4) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar11 = export::_Znwm(uVar4 * 0x38);
  }
  uVar5 = *(undefined4 *)(param2 + 1);
  *(undefined4 *)(param2 + 1) = 0;
  uVar7 = *param2;
  *param2 = 0;
  auVar9 = *(undefined1 (*) [16])(param2 + 4);
  *(undefined1 (*) [16])(param2 + 4) = ZEXT816(0);
  uVar8 = param2[6];
  param2[6] = 0;
  puVar6 = (undefined8 *)(iVar11 + iVar3 * 0x38);
  *(undefined4 *)(puVar6 + 1) = uVar5;
  *puVar6 = uVar7;
  *(undefined1 (*) [16])(puVar6 + 2) = *(undefined1 (*) [16])(param2 + 2);
  *(undefined1 (*) [16])(puVar6 + 4) = auVar9;
  puVar6[6] = uVar8;
  iVar11 = param1[1];
  param1_00 = (undefined8 *)*param1;
  if (iVar11 != 0) {
    iVar3 = iVar11 * 0x38;
    puVar1 = param1_00;
    puVar2 = puVar6 + iVar11 * -7;
    do {
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
      *puVar2 = *puVar1;
      *puVar1 = 0;
      *(undefined4 *)(puVar1 + 1) = 0;
      *(undefined1 (*) [16])(puVar2 + 2) = *(undefined1 (*) [16])(puVar1 + 2);
      *(undefined1 (*) [16])(puVar2 + 4) = *(undefined1 (*) [16])(puVar1 + 4);
      *(undefined1 (*) [16])(puVar1 + 4) = ZEXT816(0);
      *(undefined4 *)((int)puVar2 + 0x34) = *(undefined4 *)((int)puVar1 + 0x34);
      *(undefined4 *)(puVar2 + 6) = *(undefined4 *)(puVar1 + 6);
      *(undefined4 *)((int)puVar1 + 0x34) = 0;
      *(undefined4 *)(puVar1 + 6) = 0;
      puVar2 = puVar2 + 7;
      puVar1 = puVar1 + 7;
    } while (puVar1 != param1_00 + iVar11 * 7);
    do {
      unnamed_function_205(param1_00);
      param1_00 = param1_00 + 7;
      iVar3 = iVar3 + -0x38;
    } while (iVar3 != 0);
    param1_00 = (undefined8 *)*param1;
  }
  *param1 = (int)(puVar6 + iVar11 * -7);
  param1[2] = uVar4;
  param1[1] = (iVar11 * 0x38 + 0x38) / 0x38;
  if (param1_00 != (undefined8 *)0x0) {
    unnamed_function_14769(param1_00);
  }
  return puVar6 + 7;
}



/* F9166   WASM index 9166  Address 0x808e9482 */

void unnamed_function_9166(int *param1,int param2,int param3,uint param4)

{
  int iVar1;
  undefined8 *param1_00;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (param4 != 0) {
    if (0x4924924 < param4) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar1 = export::_Znwm(param4 * 0x38);
    param1[2] = param4;
    param1[1] = 0;
    *param1 = iVar1;
    iVar3 = iVar1;
    if (param2 != param3) {
      do {
        param1_00 = (undefined8 *)(iVar1 + iVar4);
        puVar2 = (undefined8 *)(param2 + iVar4);
        if (*(char *)((int)puVar2 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (param1_00,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
        }
        else {
          *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar2 + 1);
          *param1_00 = *puVar2;
        }
        *(undefined1 (*) [16])(param1_00 + 2) = *(undefined1 (*) [16])(puVar2 + 2);
        *(undefined4 *)(param1_00 + 4) = *(undefined4 *)(puVar2 + 4);
        iVar3 = *(int *)((int)puVar2 + 0x24);
        *(int *)((int)param1_00 + 0x24) = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        *(undefined4 *)(param1_00 + 5) = *(undefined4 *)(puVar2 + 5);
        iVar3 = *(int *)((int)puVar2 + 0x2c);
        *(int *)((int)param1_00 + 0x2c) = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        *(undefined4 *)(param1_00 + 6) = *(undefined4 *)(puVar2 + 6);
        iVar3 = *(int *)((int)puVar2 + 0x34);
        *(int *)((int)param1_00 + 0x34) = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        iVar4 = iVar4 + 0x38;
      } while (param2 + iVar4 != param3);
      iVar1 = iVar1 + iVar4;
      iVar3 = *param1;
    }
    param1[1] = (iVar1 - iVar3) / 0x38;
  }
  return;
}



/* F9167   WASM index 9167  Address 0x808e95ef */

void unnamed_function_9167(int *param1,undefined4 param2)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined8 uStack_38;
  undefined4 uStack_30;
  int iStack_2c;
  char *pcStack_28;
  int *piStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_c;
  int iStack_4;
  
  puVar4 = (undefined4 *)*param1;
  iStack_4 = 0;
  uStack_c = 0;
  if (puVar4[3] != 0) {
    iVar6 = puVar4[2];
    iVar9 = iVar6 + puVar4[3] * 0x38;
    do {
      iStack_14 = 0x1743cc;
      uStack_18 = 0x12a;
      unnamed_function_700(&uStack_38,*puVar4,iVar6,iVar6 + 0x10,&puStack_20);
      if (uStack_c._4_4_ == iStack_4) {
        puVar3 = (undefined8 *)unnamed_function_346(&uStack_c,&uStack_38);
      }
      else {
        puVar3 = (undefined8 *)((int)uStack_c + uStack_c._4_4_ * 8);
        *puVar3 = uStack_38;
        uStack_38 = 0;
        puVar3 = puVar3 + 1;
      }
      uStack_c = CONCAT44((int)puVar3 - (int)uStack_c >> 3,(int)uStack_c);
      piVar13 = uStack_38._4_4_;
      if ((uStack_38._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
        iVar12 = piVar13[2];
        if ((iVar12 == 0) || (piVar13[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      if (*(uint *)(iStack_14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
      }
      iVar6 = iVar6 + 0x38;
    } while (iVar6 != iVar9);
  }
  unnamed_function_6982(&pcStack_28,&uStack_c);
  uVar5 = *puVar4;
  iVar6 = puVar4[1];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  uVar7 = puVar4[6];
  uVar8 = puVar4[5];
  iVar9 = puVar4[7];
  if (iVar9 != 0) {
    *(int *)(iVar9 + 8) = *(int *)(iVar9 + 8) + 1;
  }
  uVar10 = puVar4[9];
  uVar11 = puVar4[8];
  iVar12 = puVar4[10];
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  iStack_14 = 0x1c8efc;
  uStack_18 = 0x2769;
  puVar2 = (undefined4 *)export::_Znwm(0x20);
  pcVar1 = pcStack_28;
  puVar2[7] = iVar12;
  puVar2[6] = uVar10;
  puVar2[5] = uVar11;
  puVar2[4] = iVar9;
  puVar2[3] = uVar7;
  puVar2[2] = uVar8;
  puVar2[1] = iVar6;
  *puVar2 = uVar5;
  puStack_20 = puVar2;
  if (*pcStack_28 == '\x01') {
    if (pcStack_28[1] == '\0') {
      unnamed_function_710(&uStack_38,uVar5,0.0,0.12);
      piVar13 = uStack_38._4_4_;
      if ((uStack_38._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
        iVar6 = piVar13[2];
        if ((iVar6 == 0) || (piVar13[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      if (((puVar2[4] != 0) && (*(int *)(puVar2[4] + 4) != -1)) &&
         (puVar2[5] == *(int *)(puVar2[2] + 0x4c))) {
        *(undefined1 *)(puVar2[2] + 0x53) = 0;
      }
      unnamed_function_192(puVar2 + 6);
    }
  }
  else {
    if (*(int *)(pcStack_28 + 0x14) == *(int *)(pcStack_28 + 0x18)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x10,&puStack_20);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_28 + 0x10) + *(int *)(pcStack_28 + 0x14) * 0x10);
      *puVar3 = CONCAT44(uStack_1c,puVar2);
      *(undefined4 *)(puVar3 + 1) = uStack_18;
      *(int *)((int)puVar3 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x14) = (int)puVar3 - *(int *)(pcVar1 + 0x10) >> 4;
  }
  uVar5 = *puVar4;
  iVar6 = puVar4[1];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  uVar7 = puVar4[0xb];
  iVar9 = puVar4[0xc];
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
  }
  iVar12 = 0x1c8f0c;
  iStack_2c = 0x1c8f0c;
  uStack_30 = 0x276a;
  puVar4 = (undefined4 *)export::_Znwm(0x10);
  puVar4[3] = iVar9;
  puVar4[2] = uVar7;
  puVar4[1] = iVar6;
  *puVar4 = uVar5;
  uStack_38 = CONCAT44(uStack_38._4_4_,puVar4);
  if (*pcStack_28 == '\x01') {
    if (pcStack_28[1] == '\x01') {
      unnamed_function_9186(&uStack_38,pcStack_28 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_28 + 0x20) == *(int *)(pcStack_28 + 0x24)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x1c,&uStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_28 + 0x1c) + *(int *)(pcStack_28 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x1c8f0c;
      *puVar3 = uStack_38;
      *(undefined4 *)(puVar3 + 1) = 0x276a;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_28 + 0x20) = (int)puVar3 - *(int *)(pcStack_28 + 0x1c) >> 4;
    iVar12 = iStack_2c;
  }
  if (*(uint *)(iVar12 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar12 + 4) * 4))((undefined4)uStack_38);
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  if ((piStack_24 != (int *)0x0) && (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar6 = piStack_24[2];
    if ((iVar6 == 0) || (piStack_24[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  iVar6 = (int)uStack_c;
  if ((int)uStack_c != 0) {
    iVar9 = (int)uStack_c;
    if (uStack_c._4_4_ != 0) {
      iVar12 = (int)uStack_c + -4;
      iVar9 = uStack_c._4_4_ << 3;
      do {
        piVar13 = *(int **)(iVar9 + iVar12);
        if ((piVar13 != (int *)0x0) && (iVar14 = piVar13[1], piVar13[1] = iVar14 + -1, iVar14 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
          iVar14 = piVar13[2];
          if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        iVar9 = iVar9 + -8;
      } while (iVar9 != 0);
      iVar9 = (int)uStack_c;
    }
    uStack_c = CONCAT44(iVar6 - iVar9 >> 3,(int)uStack_c);
    unnamed_function_14769(iVar9);
  }
  return;
}



/* F9168   WASM index 9168  Address 0x808e9b88 */

int unnamed_function_9168(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param1 + 0x30);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x28);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x1c);
  if ((piVar1 != (int *)0x0) &&
     ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  }
  iVar2 = *(int *)(param1 + 8);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0xc) != 0) {
      iVar3 = *(int *)(param1 + 0xc) * 0x38;
      do {
        unnamed_function_205(iVar3 + iVar2 + -0x38);
        iVar3 = iVar3 + -0x38;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 8);
    }
    *(int *)(param1 + 0xc) = (iVar2 - iVar3) / 0x38;
    unnamed_function_14769(iVar3);
  }
  piVar1 = *(int **)(param1 + 4);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F9169   WASM index 9169  Address 0x808e9d15 */

void unnamed_function_9169(int *param1,undefined4 param2)

{
  int *piVar1;
  
  piVar1 = (int *)*param1;
  if (((piVar1[2] != 0) && (*(int *)(piVar1[2] + 4) != -1)) &&
     (piVar1[3] == *(int *)(*piVar1 + 0x4c))) {
    *(undefined1 *)(*piVar1 + 0x53) = 0;
  }
  unnamed_function_192(piVar1 + 4);
  return;
}



/* F9170   WASM index 9170  Address 0x808e9d56 */

undefined8 * unnamed_function_9170(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x24);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  iVar2 = *(int *)(param1 + 2);
  *(int *)(puVar1 + 2) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
  if (-1 < *(char *)((int)param1 + 0x23)) {
    *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
    puVar1[3] = param1[3];
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 3,*(undefined4 *)(param1 + 3),*(undefined4 *)((int)param1 + 0x1c));
  return puVar1;
}



/* F9171   WASM index 9171  Address 0x808e9dfa */

void unnamed_function_9171(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x23) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
    }
    piVar1 = *(int **)(param1 + 0x10);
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



/* F9172   WASM index 9172  Address 0x808e9ea9 */

undefined8 * unnamed_function_9172(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x10);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  return puVar1;
}



/* F9173   WASM index 9173  Address 0x808e9ee7 */

void unnamed_function_9173(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x14);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0xc);
  *(undefined4 *)(param1 + 0xc) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 4) * 4))(piVar1);
  }
  return;
}



/* F9174   WASM index 9174  Address 0x808e9f61 */

void unnamed_function_9174(int param1)

{
  unnamed_function_6695(param1 + 0x10);
  return;
}



/* F9175   WASM index 9175  Address 0x808e9f6e */

undefined8 * unnamed_function_9175(undefined8 *param1)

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
  iVar2 = *(int *)(param1 + 2);
  *(int *)(puVar1 + 2) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
  if (*(char *)((int)param1 + 0x23) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 3,*(undefined4 *)(param1 + 3),*(undefined4 *)((int)param1 + 0x1c));
  }
  else {
    *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
    puVar1[3] = param1[3];
  }
  *(undefined1 (*) [16])(puVar1 + 5) = *(undefined1 (*) [16])(param1 + 5);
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
  *(undefined4 *)(puVar1 + 10) = *(undefined4 *)(param1 + 10);
  iVar2 = *(int *)((int)param1 + 0x54);
  *(int *)((int)puVar1 + 0x54) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F9176   WASM index 9176  Address 0x808ea0c0 */

void unnamed_function_9176(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_9149(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F9177   WASM index 9177  Address 0x808ea0d1 */

void unnamed_function_9177(int *param1,undefined4 param2)

{
  byte bVar1;
  undefined8 uVar2;
  int *piVar3;
  int param1_00;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  int iStack_38;
  undefined2 uStack_34;
  undefined1 uStack_32;
  uint uStack_31;
  char cStack_2d;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar3 = (int *)*param1;
  if (((piVar3[2] == 0) || (*(int *)(piVar3[2] + 4) == -1)) ||
     (param1_00 = *piVar3, *(char *)(param1_00 + 0x4f) == '\x01')) {
    unnamed_function_529(*(undefined4 *)(piVar3[3] + 4));
    unnamed_function_322(piVar3 + 0x14,0);
  }
  else {
    cStack_2d = '\x06';
    iStack_38 = iRam00166bd4;
    uStack_34 = uRam00166bd8;
    uStack_32 = 0;
    unnamed_function_732(*(undefined4 *)(piVar3[3] + 4),&iStack_38,0);
    if (cStack_2d < '\0') {
      unnamed_function_14769(iStack_38);
    }
    iVar4 = piVar3[3];
    if (piVar3[5] == *(int *)(param1_00 + 0x48)) {
      iVar5 = piVar3[4];
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      *(int *)(param1_00 + 0xe0) = iVar4;
      piVar6 = *(int **)(param1_00 + 0xe4);
      *(int *)(param1_00 + 0xe4) = iVar5;
      if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar4 = piVar6[2];
        if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      unnamed_function_241(param1_00 + 0xf0,piVar3 + 10);
      unnamed_function_322(piVar3 + 0x14,1);
    }
    else {
      iVar5 = piVar3[4];
      uStack_34 = (undefined2)iVar5;
      uStack_32 = (undefined1)((uint)iVar5 >> 0x10);
      bVar1 = (byte)((uint)iVar5 >> 0x18);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      uStack_31 = (uint)bVar1;
      cStack_2d = 0;
      uStack_2c = 0;
      auStack_60 = *(undefined1 (*) [16])(piVar3 + 10);
      iStack_18 = piVar3[0xe];
      iStack_14 = piVar3[0xf];
      uVar2 = *(undefined8 *)(piVar3 + 0xe);
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      iStack_10 = piVar3[0x10];
      iStack_c = piVar3[0x11];
      if (iStack_c != 0) {
        *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      }
      iStack_8 = piVar3[0x12];
      iStack_4 = piVar3[0x13];
      uStack_40 = *(undefined8 *)(piVar3 + 0x12);
      if (iStack_4 != 0) {
        *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
      }
      auStack_50._8_4_ = iStack_10;
      auStack_50._0_8_ = uVar2;
      auStack_50._12_4_ = iStack_c;
      auStack_70._4_2_ = uStack_34;
      auStack_70._0_4_ = iVar4;
      auStack_70[6] = uStack_32;
      auStack_70[7] = bVar1;
      auStack_70._8_8_ = 0;
      iStack_38 = iVar4;
      auStack_28 = auStack_60;
      unnamed_function_9143(param1_00,piVar3 + 6,auStack_70);
      unnamed_function_322(piVar3 + 0x14,0);
    }
  }
  return;
}



/* F9178   WASM index 9178  Address 0x808ea329 */

void unnamed_function_9178(int *param1,undefined4 param2)

{
  ulonglong uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 param1_00;
  int iVar5;
  int *piVar6;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  piVar3 = (int *)*param1;
  if (((piVar3[2] == 0) || (*(int *)(piVar3[2] + 4) == -1)) ||
     (iVar4 = *piVar3, *(char *)(iVar4 + 0x4f) == '\x01')) {
    unnamed_function_529(*(undefined4 *)(piVar3[3] + 4));
    unnamed_function_322(piVar3 + 0xc,0);
  }
  else {
    param1_00 = *(undefined4 *)(piVar3[3] + 4);
    iVar2 = unnamed_function_739(param1_00,piVar3 + 5);
    if (iVar2 == 0) {
      auStack_30[3] = 6;
      uVar1 = uStack_38 >> 0x30;
      uStack_38._0_6_ = CONCAT24(uRam00166bd8,uRam00166bd4);
      uStack_38 = CONCAT26((short)uVar1,(undefined6)uStack_38) & 0xff00ffffffffffff;
    }
    else if (*(char *)((int)piVar3 + 0x1f) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_38,piVar3[5],piVar3[6]);
    }
    else {
      auStack_30._0_4_ = piVar3[7];
      uStack_38 = *(ulonglong *)(piVar3 + 5);
    }
    unnamed_function_732(param1_00,&uStack_38,0);
    if (auStack_30[3] < '\0') {
      unnamed_function_14769((undefined4)uStack_38);
    }
    iVar2 = piVar3[3];
    if (piVar3[8] == *(int *)(iVar4 + 0x48)) {
      iVar5 = piVar3[4];
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      *(int *)(iVar4 + 0xe0) = iVar2;
      piVar6 = *(int **)(iVar4 + 0xe4);
      *(int *)(iVar4 + 0xe4) = iVar5;
      if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar4 = piVar6[2];
        if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      unnamed_function_322(piVar3 + 0xc,1);
    }
    else {
      iVar5 = piVar3[4];
      uStack_38 = CONCAT44(iVar5,iVar2);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      auStack_10 = ZEXT216(0);
      auStack_20 = ZEXT216(0);
      auStack_30 = ZEXT216(0);
      uStack_70 = uStack_38;
      auStack_68 = ZEXT216(0);
      auStack_58 = ZEXT216(0);
      auStack_48 = ZEXT216(0);
      unnamed_function_9143(iVar4,piVar3 + 9,&uStack_70);
      unnamed_function_322(piVar3 + 0xc,0);
    }
  }
  return;
}



/* F9179   WASM index 9179  Address 0x808ea59a */

undefined8 * unnamed_function_9179(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x38);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  iVar2 = *(int *)(param1 + 2);
  *(int *)(puVar1 + 2) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x1f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar1 + 0x14),*(undefined4 *)((int)param1 + 0x14),
               *(undefined4 *)(param1 + 3));
  }
  else {
    *(undefined4 *)((int)puVar1 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
    *(undefined8 *)((int)puVar1 + 0x14) = *(undefined8 *)((int)param1 + 0x14);
  }
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
  if (*(char *)((int)param1 + 0x2f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar1 + 0x24),*(undefined4 *)((int)param1 + 0x24),
               *(undefined4 *)(param1 + 5));
  }
  else {
    *(undefined4 *)((int)puVar1 + 0x2c) = *(undefined4 *)((int)param1 + 0x2c);
    *(undefined8 *)((int)puVar1 + 0x24) = *(undefined8 *)((int)param1 + 0x24);
  }
  *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(param1 + 6);
  iVar2 = *(int *)((int)param1 + 0x34);
  *(int *)((int)puVar1 + 0x34) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F9180   WASM index 9180  Address 0x808ea6a7 */

void unnamed_function_9180(int param1)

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
    if (*(char *)(param1 + 0x2f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x24));
    }
    if (*(char *)(param1 + 0x1f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x14));
    }
    piVar1 = *(int **)(param1 + 0x10);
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



/* F9181   WASM index 9181  Address 0x808ea7c5 */

undefined8 * unnamed_function_9181(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x60);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  iVar2 = *(int *)(param1 + 2);
  *(int *)(puVar1 + 2) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
  iVar2 = *(int *)(param1 + 3);
  *(int *)(puVar1 + 3) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 4) = *(undefined1 (*) [16])(param1 + 4);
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
  if (*(char *)((int)param1 + 0x57) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar1 + 0x4c),*(undefined4 *)((int)param1 + 0x4c),
               *(undefined4 *)(param1 + 10));
  }
  else {
    *(undefined4 *)((int)puVar1 + 0x54) = *(undefined4 *)((int)param1 + 0x54);
    *(undefined8 *)((int)puVar1 + 0x4c) = *(undefined8 *)((int)param1 + 0x4c);
  }
  *(undefined4 *)(puVar1 + 0xb) = *(undefined4 *)(param1 + 0xb);
  iVar2 = *(int *)((int)param1 + 0x5c);
  *(int *)((int)puVar1 + 0x5c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F9182   WASM index 9182  Address 0x808ea941 */

void unnamed_function_9182(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_9151(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F9183   WASM index 9183  Address 0x808ea951 */

undefined8 * unnamed_function_9183(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x18);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined8 *)((int)puVar1 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
  iVar2 = *(int *)((int)param1 + 0x14);
  *(int *)((int)puVar1 + 0x14) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F9184   WASM index 9184  Address 0x808ea9ae */

void unnamed_function_9184(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x14);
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



/* F9185   WASM index 9185  Address 0x808eaa45 */

void unnamed_function_9185(int *param1,undefined4 param2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  puVar1 = (undefined4 *)*param1;
  unnamed_function_710(auStack_8,*puVar1,0.0,0.12);
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (((puVar1[4] != 0) && (*(int *)(puVar1[4] + 4) != -1)) &&
     (puVar1[5] == *(int *)(puVar1[2] + 0x4c))) {
    *(undefined1 *)(puVar1[2] + 0x53) = 0;
  }
  unnamed_function_192(puVar1 + 6);
  return;
}



/* F9186   WASM index 9186  Address 0x808eab0c */

void unnamed_function_9186(int *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uStack_18;
  int iStack_10;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  puVar1 = (undefined4 *)*param1;
  unnamed_function_710(auStack_8,*puVar1,0.0,0.12);
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_10 = *(int *)(param2 + 1);
    uStack_18 = *param2;
  }
  unnamed_function_193(puVar1 + 2,&uStack_18);
  if (iStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  return;
}



/* F9187   WASM index 9187  Address 0x808eabf7 */

undefined4 * unnamed_function_9187(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x20);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  iVar2 = param1[4];
  puVar1[4] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined8 *)(puVar1 + 5) = *(undefined8 *)(param1 + 5);
  iVar2 = param1[7];
  puVar1[7] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F9188   WASM index 9188  Address 0x808eac7c */

void unnamed_function_9188(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x1c);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 0x10);
    if ((piVar1 != (int *)0x0) &&
       ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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



/* F9189   WASM index 9189  Address 0x808ead68 */

undefined4 * unnamed_function_9189(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x34);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[4] = 0;
  *(undefined8 *)(puVar1 + 2) = 0;
  unnamed_function_9166(puVar1 + 2,param1[2],param1[2] + param1[3] * 0x38,param1[3]);
  *(undefined8 *)(puVar1 + 5) = *(undefined8 *)(param1 + 5);
  iVar2 = param1[7];
  puVar1[7] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(param1 + 8);
  iVar2 = param1[10];
  puVar1[10] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0xb] = param1[0xb];
  iVar2 = param1[0xc];
  puVar1[0xc] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F9190   WASM index 9190  Address 0x808eae40 */

void unnamed_function_9190(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_9168(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F9191   WASM index 9191  Address 0x808eae51 */

void unnamed_function_9191(int *param1,undefined4 param2)

{
  int iVar1;
  char *pcVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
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
  int *piVar18;
  undefined1 auVar19 [16];
  int *piStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  int iStack_7c;
  undefined4 auStack_74 [2];
  undefined4 uStack_6c;
  int iStack_68;
  undefined8 *puStack_64;
  undefined8 uStack_60;
  char *pcStack_58;
  int *piStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined1 auStack_40 [16];
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  undefined1 uStack_8;
  
  piVar4 = (int *)*param1;
  if ((((piVar4[2] == 0) || (*(int *)(piVar4[2] + 4) == -1)) ||
      (piVar18 = (int *)*piVar4, piVar4[3] != piVar18[0x13])) || ((char)piVar18[0x14] == '\x01')) {
    unnamed_function_192(piVar4 + 0xe);
  }
  else {
    iVar5 = piVar18[0xf];
    puStack_64 = (undefined8 *)export::_Znwm(0xc);
    *(undefined4 *)(puStack_64 + 1) = 0x6000000;
    *puStack_64 = 0x31646e617473;
    uStack_60 = 0x100000001;
    iStack_68 = 0x1743cc;
    uStack_6c = 0x12a;
    unnamed_function_723(&pcStack_58,iVar5,&puStack_64,auStack_74);
    iVar5 = piVar4[1];
    iVar6 = piVar4[2];
    if (iVar6 != 0) {
      *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + 1;
    }
    auVar19 = *(undefined1 (*) [16])(piVar4 + 4);
    iVar7 = piVar4[8];
    iVar8 = piVar4[3];
    iVar9 = piVar4[9];
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    iVar10 = piVar4[10];
    iVar11 = piVar4[0xb];
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    iVar12 = piVar4[0xc];
    iVar13 = piVar4[0xd];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    }
    iVar14 = piVar4[0xe];
    iVar15 = piVar4[0xf];
    if (iVar15 != 0) {
      *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
    }
    iVar16 = piVar4[0x10];
    iVar17 = piVar4[0x11];
    if (iVar17 != 0) {
      *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
    }
    iStack_7c = 0x1c8f4c;
    uStack_80 = 0x276c;
    iVar1 = piVar4[0x12];
    uStack_10._0_4_ = iVar16;
    uStack_10._4_4_ = iVar17;
    auStack_18._4_4_ = iVar15;
    auStack_18._0_4_ = iVar14;
    piStack_50 = piVar18;
    iStack_44 = iVar8;
    auStack_40 = auVar19;
    iStack_30 = iVar7;
    iStack_2c = iVar9;
    iStack_28 = iVar10;
    iStack_24 = iVar11;
    iStack_20 = iVar12;
    iStack_1c = iVar13;
    uStack_8 = (char)iVar1;
    piStack_88 = (int *)export::_Znwm(0x50);
    piStack_88[2] = iVar6;
    piStack_88[1] = iVar5;
    *piStack_88 = (int)piVar18;
    piStack_88[3] = iVar8;
    piStack_88[9] = iVar9;
    piStack_88[8] = iVar7;
    *(undefined1 (*) [16])(piStack_88 + 4) = auVar19;
    uStack_4c = 0;
    uStack_48 = 0;
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    piStack_88[0xb] = iVar11;
    piStack_88[10] = iVar10;
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    piStack_88[0xd] = iVar13;
    piStack_88[0xc] = iVar12;
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    }
    piStack_88[0x11] = iVar17;
    piStack_88[0x10] = iVar16;
    piStack_88[0xf] = iVar15;
    piStack_88[0xe] = iVar14;
    *(char *)(piStack_88 + 0x12) = (char)iVar1;
    _auStack_18 = ZEXT816(0);
    unnamed_function_9164(&piStack_50);
    pcVar2 = pcStack_58;
    if (*pcStack_58 == '\x01') {
      if (pcStack_58[1] == '\0') {
        (**(code **)((ulonglong)uStack_80 * 4))(&piStack_88,pcStack_58 + 2);
      }
    }
    else {
      if (*(int *)(pcStack_58 + 0x14) == *(int *)(pcStack_58 + 0x18)) {
        puVar3 = (undefined8 *)unnamed_function_180(pcStack_58 + 0x10,&piStack_88);
      }
      else {
        puVar3 = (undefined8 *)(*(int *)(pcStack_58 + 0x10) + *(int *)(pcStack_58 + 0x14) * 0x10);
        *puVar3 = CONCAT44(uStack_84,piStack_88);
        *(uint *)(puVar3 + 1) = uStack_80;
        *(int *)((int)puVar3 + 0xc) = iStack_7c;
        if (*(int *)(iStack_7c + 4) != 0) {
          uStack_80 = 0;
          iStack_7c = 0x1743cc;
        }
        puVar3 = puVar3 + 2;
      }
      *(int *)(pcVar2 + 0x14) = (int)puVar3 - *(int *)(pcVar2 + 0x10) >> 4;
    }
    iVar5 = piVar4[0xe];
    iVar6 = piVar4[0xf];
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    iVar7 = piVar4[0x10];
    iVar8 = piVar4[0x11];
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    iVar10 = 0x1c8f5c;
    iStack_44 = 0x1c8f5c;
    uStack_48 = 0x276d;
    iVar9 = piVar4[0x12];
    piStack_50 = (int *)export::_Znwm(0x14);
    *(char *)(piStack_50 + 4) = (char)iVar9;
    piStack_50[3] = iVar8;
    piStack_50[2] = iVar7;
    piStack_50[1] = iVar6;
    *piStack_50 = iVar5;
    if (*pcStack_58 == '\x01') {
      if (pcStack_58[1] == '\x01') {
        unnamed_function_9192(&piStack_50,pcStack_58 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_58 + 0x20) == *(int *)(pcStack_58 + 0x24)) {
        puVar3 = (undefined8 *)unnamed_function_180(pcStack_58 + 0x1c,&piStack_50);
      }
      else {
        puVar3 = (undefined8 *)(*(int *)(pcStack_58 + 0x1c) + *(int *)(pcStack_58 + 0x20) * 0x10);
        *(undefined4 *)((int)puVar3 + 0xc) = 0x1c8f5c;
        *puVar3 = CONCAT44(uStack_4c,piStack_50);
        *(undefined4 *)(puVar3 + 1) = 0x276d;
        iStack_44 = 0x1743cc;
        uStack_48 = 0;
        puVar3 = puVar3 + 2;
      }
      *(int *)(pcStack_58 + 0x20) = (int)puVar3 - *(int *)(pcStack_58 + 0x1c) >> 4;
      iVar10 = iStack_44;
    }
    if (*(uint *)(iVar10 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(piStack_50);
    }
    if (*(uint *)(iStack_7c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(piStack_88);
    }
    if ((piStack_54 != (int *)0x0) &&
       (iVar5 = piStack_54[1], piStack_54[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar5 = piStack_54[2];
      if ((iVar5 == 0) || (piStack_54[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
      }
    }
    if (*(uint *)(iStack_68 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_68 + 4) * 4))(auStack_74[0]);
    }
    puVar3 = puStack_64;
    if (puStack_64 != (undefined8 *)0x0) {
      if ((int)uStack_60 != 0) {
        iVar5 = (int)uStack_60 * 0xc;
        do {
          if (*(char *)((int)puVar3 + iVar5 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)((int)puVar3 + iVar5 + -0xc));
          }
          iVar5 = iVar5 + -0xc;
        } while (iVar5 != 0);
      }
      uStack_60 = CONCAT44(uStack_60._4_4_,((int)puVar3 - (int)puStack_64) / 0xc);
      unnamed_function_14769(puStack_64);
    }
  }
  return;
}



/* F9192   WASM index 9192  Address 0x808eb424 */

void unnamed_function_9192(int *param1,undefined8 *param2)

{
  int *piVar1;
  int param1_00;
  int iVar2;
  undefined8 uStack_10;
  int iStack_8;
  
  param1_00 = *param1;
  if (*(char *)(param1_00 + 0x10) == '\x01') {
    unnamed_function_710(&uStack_10,*(undefined4 *)(param1_00 + 8),0.0,0.12);
    piVar1 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_8 = *(int *)(param2 + 1);
    uStack_10 = *param2;
  }
  unnamed_function_193(param1_00,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F9193   WASM index 9193  Address 0x808eb50d */

void unnamed_function_9193(int *param1,undefined4 param2)

{
  bool bVar1;
  undefined8 uVar2;
  char *pcVar3;
  int *piVar4;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  int *piStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  uVar2 = _auStack_18;
  iVar8 = 0;
  piVar6 = (int *)*param1;
  if ((((piVar6[2] == 0) || (*(int *)(piVar6[2] + 4) == -1)) ||
      (iVar12 = *piVar6, piVar6[3] != *(int *)(iVar12 + 0x4c))) ||
     (*(char *)(iVar12 + 0x50) == '\x01')) {
    unnamed_function_192(piVar6 + 0xe);
    return;
  }
  uStack_10 = CONCAT13(6,(undefined3)uStack_10);
  piStack_14._3_1_ = SUB81(uVar2,7);
  _auStack_18 = (uint7)CONCAT24(uRam00166bd8,uRam00166bd4);
  unnamed_function_732(*(undefined4 *)(iVar12 + 0x3c),auStack_18,0);
  if (uStack_10 < 0) {
    unnamed_function_14769(auStack_18);
  }
  if ((char)piVar6[0x12] == '\x01') {
    unnamed_function_710(auStack_18,piVar6[0x10],0.0,0.12);
    piVar4 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar7 = piVar4[2];
      if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  unnamed_function_241(iVar12 + 0x58,piVar6 + 4);
  *(undefined1 *)(iVar12 + 0x54) = 1;
  iVar7 = *(int *)(iVar12 + 0x3c);
  if (*(int *)(iVar7 + 0x18) == 0) {
    iVar10 = *(int *)(iVar12 + 0x48);
    piVar4 = (int *)0x0;
code_r0x808eb6fb:
    iVar8 = *(int *)(iVar7 + 0x10);
    piVar9 = *(int **)(iVar7 + 0x14);
    if (piVar9 == (int *)0x0) {
      piVar9 = (int *)0x0;
      bVar1 = true;
    }
    else {
code_r0x808eb71e:
      piVar9[1] = piVar9[1] + 2;
      bVar1 = false;
    }
  }
  else {
    _auStack_18 = uRam0013ccb7;
    uStack_10 = CONCAT22(0xa00,uRam0013ccbf);
    iVar7 = unnamed_function_172(*(int *)(iVar7 + 0x18) + 8,auStack_18);
    if (iVar7 == 0) {
      piVar9 = (int *)0x0;
    }
    else {
      iVar8 = *(int *)(iVar7 + 0x14);
      piVar9 = *(int **)(iVar7 + 0x18);
      if (piVar9 == (int *)0x0) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9[1] = piVar9[1] + 1;
      }
    }
    if (uStack_10 < 0) {
      unnamed_function_14769(auStack_18);
    }
    iVar10 = *(int *)(iVar12 + 0x48);
    piVar4 = piVar9;
    if (iVar8 == 0) {
      iVar7 = *(int *)(iVar12 + 0x3c);
      goto code_r0x808eb6fb;
    }
    if (piVar9 != (int *)0x0) goto code_r0x808eb71e;
    piVar9 = (int *)0x0;
    piVar4 = (int *)0x0;
    bVar1 = true;
  }
  *(int *)(iVar10 + 0x40) = iVar8;
  piVar11 = *(int **)(iVar10 + 0x44);
  *(int **)(iVar10 + 0x44) = piVar9;
  if ((piVar11 != (int *)0x0) && (iVar8 = piVar11[1], piVar11[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar8 = piVar11[2];
    if ((iVar8 == 0) || (piVar11[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if ((!bVar1) && (iVar8 = piVar9[1], piVar9[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar8 = piVar9[2];
    if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  *(undefined1 *)(iVar12 + 0x53) = 1;
  iVar8 = piVar6[1];
  piVar9 = (int *)piVar6[2];
  if (piVar9 != (int *)0x0) {
    piVar9[2] = piVar9[2] + 1;
  }
  iVar7 = piVar6[3];
  unnamed_function_1986
            (&pcStack_8,*(undefined4 *)(iVar12 + 0x34),
             *(undefined4 *)(*(int *)(iVar12 + 0x48) + 0x48));
  if (piVar9 != (int *)0x0) {
    piVar9[2] = piVar9[2] + 1;
  }
  iStack_c = 0x1c8f2c;
  uStack_10 = 0x276e;
  piVar11 = (int *)export::_Znwm(0x10);
  pcVar3 = pcStack_8;
  piVar11[3] = iVar7;
  piVar11[2] = (int)piVar9;
  piVar11[1] = iVar8;
  *piVar11 = iVar12;
  _auStack_18 = CONCAT44(piStack_14,piVar11);
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] != '\0') goto code_r0x808eb938;
    if (piVar9 == (int *)0x0) goto code_r0x808eb94c;
    if ((piVar9[1] != -1) && (iVar7 == *(int *)(iVar12 + 0x4c))) {
      *(undefined1 *)(iVar12 + 0x53) = 0;
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x14) == *(int *)(pcStack_8 + 0x18)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x10,auStack_18);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcStack_8 + 0x10) + *(int *)(pcStack_8 + 0x14) * 0x10);
      *puVar5 = _auStack_18;
      *(int *)(puVar5 + 1) = uStack_10;
      *(int *)((int)puVar5 + 0xc) = iStack_c;
      if (*(int *)(iStack_c + 4) != 0) {
        uStack_10 = 0;
        iStack_c = 0x1743cc;
      }
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcVar3 + 0x14) = (int)puVar5 - *(int *)(pcVar3 + 0x10) >> 4;
code_r0x808eb938:
    if (piVar9 == (int *)0x0) goto code_r0x808eb94c;
  }
  piVar9[2] = piVar9[2] + 1;
code_r0x808eb94c:
  iVar10 = 0x1c8f3c;
  iStack_1c = 0x1c8f3c;
  uStack_20 = 0x276f;
  piStack_28 = (int *)export::_Znwm(0x10);
  piStack_28[3] = iVar7;
  piStack_28[2] = (int)piVar9;
  piStack_28[1] = iVar8;
  *piStack_28 = iVar12;
  if (*pcStack_8 == '\x01') {
    if ((((piVar9 != (int *)0x0) && ((pcStack_8[1] & 1U) != 0)) && (piVar9[1] != -1)) &&
       (iVar7 == *(int *)(iVar12 + 0x4c))) {
      *(undefined1 *)(iVar12 + 0x53) = 0;
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x20) == *(int *)(pcStack_8 + 0x24)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x1c,&piStack_28);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcStack_8 + 0x1c) + *(int *)(pcStack_8 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar5 + 0xc) = 0x1c8f3c;
      *puVar5 = CONCAT44(uStack_24,piStack_28);
      *(undefined4 *)(puVar5 + 1) = 0x276f;
      iStack_1c = 0x1743cc;
      uStack_20 = 0;
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcStack_8 + 0x20) = (int)puVar5 - *(int *)(pcStack_8 + 0x1c) >> 4;
    iVar10 = iStack_1c;
  }
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(piStack_28);
  }
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(auStack_18);
  }
  if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar8 = piStack_4[2];
    if ((iVar8 == 0) || (piStack_4[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  unnamed_function_192(piVar6 + 0xe);
  if ((piVar9 != (int *)0x0) &&
     ((iVar8 = piVar9[2], iVar8 == 0 || (piVar9[2] = iVar8 + -1, iVar8 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
  }
  if ((piVar4 != (int *)0x0) && (iVar8 = piVar4[1], piVar4[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar8 = piVar4[2];
    if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F9194   WASM index 9194  Address 0x808ebb57 */

void unnamed_function_9194(int *param1,undefined4 param2)

{
  int *piVar1;
  
  piVar1 = (int *)*param1;
  if (((piVar1[2] != 0) && (*(int *)(piVar1[2] + 4) != -1)) &&
     (piVar1[3] == *(int *)(*piVar1 + 0x4c))) {
    *(undefined1 *)(*piVar1 + 0x53) = 0;
  }
  return;
}



/* F9195   WASM index 9195  Address 0x808ebb90 */

undefined8 * unnamed_function_9195(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x50);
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
  *(undefined1 *)(puVar1 + 9) = *(undefined1 *)(param1 + 9);
  return puVar1;
}



/* F9196   WASM index 9196  Address 0x808ebcad */

void unnamed_function_9196(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_9164(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F9197   WASM index 9197  Address 0x808ebcbd */

undefined4 * unnamed_function_9197(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x14);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[2] = param1[2];
  iVar2 = param1[3];
  puVar1[3] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(param1 + 4);
  return puVar1;
}



/* F9198   WASM index 9198  Address 0x808ebd24 */

undefined4 * unnamed_function_9198(undefined4 param1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  double dStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined1 auStack_d8 [4];
  int *piStack_d4;
  undefined4 *apuStack_d0 [2];
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 *apuStack_c0 [2];
  undefined4 uStack_b8;
  int iStack_b4;
  undefined2 uStack_b0;
  undefined1 uStack_ae;
  undefined1 uStack_ad;
  undefined1 uStack_ac;
  undefined1 uStack_ab;
  undefined1 uStack_aa;
  undefined1 uStack_a9;
  undefined1 uStack_a8;
  undefined1 uStack_a7;
  undefined1 uStack_a6;
  char cStack_a5;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined2 *puStack_10;
  int aiStack_c [2];
  undefined4 *puStack_4;
  
  puVar4 = (undefined4 *)export::_Znwm(0x208);
  uVar3 = uRam00131660;
  *(undefined1 *)(puVar4 + 3) = uRam00131660;
  uVar2 = uRam00131658;
  *(undefined8 *)(puVar4 + 1) = uRam00131658;
  *(undefined8 *)(puVar4 + 5) = 0;
  *(undefined1 *)((int)puVar4 + 0xf) = 9;
  *(undefined2 *)((int)puVar4 + 0xd) = 0;
  *(undefined8 *)(puVar4 + 8) = 0;
  puVar4[4] = puVar4 + 5;
  puVar4[7] = puVar4 + 8;
  *puVar4 = 0x1c8fb4;
  *(undefined1 (*) [16])(puVar4 + 0xc) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 0x10) = ZEXT816(0);
  *(undefined1 *)(puVar4 + 10) = 4;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  puVar5[5] = 0;
  *puVar5 = 0x1743b8;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
  puVar4[0x11] = puVar5;
  *(undefined8 *)(puVar4 + 0x14) = 0;
  *(undefined1 (*) [16])(puVar4 + 0x16) = ZEXT816(0);
  *(undefined1 *)(puVar4 + 0x1a) = 0;
  *(undefined8 *)(puVar4 + 0x38) = 0;
  *(undefined1 *)(puVar4 + 0x20) = 0;
  *(undefined8 *)(puVar4 + 0x1b) = 0;
  *(undefined1 (*) [16])(puVar4 + 0x22) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 0x26) = ZEXT816(0);
  *(undefined1 *)(puVar4 + 0x2a) = 0;
  *(undefined1 (*) [16])(puVar4 + 0x30) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 0x2c) = ZEXT816(0);
  *(undefined8 *)((int)puVar4 + 0xd6) = 0;
  *(undefined8 *)(puVar4 + 0x34) = 0;
  puVar4[0x10] = puVar5 + 3;
  puVar4[0x1e] = puVar4;
  puVar5 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar5 + 3) = 1;
  *puVar5 = 0x1745a4;
  *(undefined8 *)(puVar5 + 1) = 0;
  puVar4[0x3f] = 0x1743cc;
  puVar4[0x3e] = 0x8a4;
  puVar4[0x3b] = puVar5;
  *(undefined1 (*) [16])(puVar4 + 0x40) = ZEXT816(0);
  *(undefined8 *)(puVar4 + 0x54) = 0;
  *(undefined8 *)(puVar4 + 0x44) = 0xbff0000000000000;
  *(undefined1 (*) [16])(puVar4 + 0x56) = ZEXT816(0);
  *(undefined1 *)(puVar4 + 0x5a) = 2;
  *(undefined1 (*) [16])(puVar4 + 0x5c) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 0x60) = ZEXT816(0);
  *(undefined1 *)(puVar4 + 100) = 0;
  *(undefined1 (*) [16])(puVar4 + 0x6a) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 0x66) = ZEXT816(0);
  *(undefined1 *)(puVar4 + 0x6e) = 0;
  puVar4[0x3a] = puVar5 + 3;
  *(undefined8 *)((int)puVar4 + 0x1de) = 0;
  *(undefined1 (*) [16])(puVar4 + 0x74) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 0x70) = ZEXT816(0);
  puVar4[0x7c] = 0;
  *(undefined8 *)(puVar4 + 0x7a) = 0xffffffff;
  *(undefined8 *)(puVar4 + 0x7e) = 0;
  puVar4[0x7d] = puVar4 + 0x7e;
  puVar5 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar5 + 3) = 1;
  *puVar5 = 0x1745a4;
  *(undefined8 *)(puVar5 + 1) = 0;
  puVar4[0x81] = puVar5;
  puVar4[0x80] = puVar5 + 3;
  uStack_28 = 0;
  auStack_38 = ZEXT816(0);
  auStack_40[0] = 5;
  piStack_1c = (int *)export::_Znwm(0x18);
  piStack_1c[5] = 0;
  *piStack_1c = 0x174360;
  *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
  uStack_44 = 6;
  uStack_48 = 0x14414c;
  piStack_20 = piStack_1c + 3;
  uStack_70 = 1;
  uStack_60 = 0;
  auStack_58 = ZEXT816(0);
  uStack_f8 = 0;
  auStack_f0 = ZEXT816(0);
  dStack_100 = (double)bRam001de1a4;
  uStack_e0 = 0x60014414c;
  uStack_108 = CONCAT71(uStack_6f,1);
  dStack_68 = dStack_100;
  unnamed_function_7016(auStack_40,&uStack_e0,&uStack_108);
  uStack_74 = 10;
  uStack_78 = 0x144c11;
  uStack_a0 = 2;
  uStack_98 = 0x3ff599999999999a;
  uStack_90 = 0;
  auStack_88 = ZEXT816(0);
  uStack_130 = 0x3ff599999999999a;
  uStack_128 = 0;
  auStack_120 = ZEXT816(0);
  uStack_110 = 0xa00144c11;
  uStack_138 = CONCAT71(uStack_9f,2);
  unnamed_function_7016(auStack_40,&uStack_110,&uStack_138);
  puVar5 = (undefined4 *)export::_Znwm(0xa50);
  memory_fill(0,0xa50,0,puVar5);
  puVar5[0xe] = 0x1743cc;
  puVar5[0xd] = 0x1d5;
  *puVar5 = 0x1c8fd8;
  memory_fill(0,0x78,0,puVar5 + 0xf);
  auVar12._8_8_ = 0x4050c00000000000;
  auVar12._0_8_ = 0x4050c00000000000;
  *(undefined1 (*) [16])(puVar5 + 0x32) = auVar12;
  auVar13._8_8_ = 0x3ff0000000000000;
  auVar13._0_8_ = 0x4050c00000000000;
  *(undefined1 (*) [16])(puVar5 + 0x2e) = auVar13;
  *(undefined1 *)(puVar5 + 0x36) = 1;
  memory_fill(0,0x45,0,puVar5 + 0x37);
  puVar5[0x49] = 0xffffffff;
  memory_fill(0,0x6c,0,puVar5 + 0x4a);
  auVar14._8_8_ = 0x4050c00000000000;
  auVar14._0_8_ = 0x4050c00000000000;
  *(undefined1 (*) [16])(puVar5 + 0x6a) = auVar14;
  auVar15._8_8_ = 0x3ff0000000000000;
  auVar15._0_8_ = 0x4050c00000000000;
  *(undefined1 (*) [16])(puVar5 + 0x66) = auVar15;
  *(undefined1 *)(puVar5 + 0x6e) = 1;
  memory_fill(0,0x45,0,puVar5 + 0x6f);
  *(undefined8 *)(puVar5 + 0x82) = 0;
  puVar5[0x81] = 0xffffffff;
  *(undefined8 *)((int)puVar5 + 0x20f) = 0;
  *(undefined8 *)(puVar5 + 0x86) = 0;
  *(undefined1 (*) [16])(puVar5 + 0x88) = ZEXT816(0);
  *(undefined8 *)(puVar5 + 0x8e) = 0xbff0000000000000;
  *(undefined8 *)(puVar5 + 0x8c) = 0xbff0000000000000;
  memory_fill(0,0x6c,0,puVar5 + 0x90);
  auVar16._8_8_ = 0x4050c00000000000;
  auVar16._0_8_ = 0x4050c00000000000;
  *(undefined1 (*) [16])(puVar5 + 0xb0) = auVar16;
  auVar17._8_8_ = 0x3ff0000000000000;
  auVar17._0_8_ = 0x4050c00000000000;
  *(undefined1 (*) [16])(puVar5 + 0xac) = auVar17;
  *(undefined1 *)(puVar5 + 0xb4) = 1;
  memory_fill(0,0x45,0,puVar5 + 0xb5);
  *(undefined8 *)(puVar5 + 200) = 0;
  puVar5[199] = 0xffffffff;
  *(undefined8 *)((int)puVar5 + 0x327) = 0;
  *(undefined8 *)(puVar5 + 0xcc) = 0;
  *(undefined1 (*) [16])(puVar5 + 0xce) = ZEXT816(0);
  *(undefined8 *)(puVar5 + 0xd4) = 0xbff0000000000000;
  *(undefined8 *)(puVar5 + 0xd2) = 0xbff0000000000000;
  memory_fill(0,0x6c,0,puVar5 + 0xd6);
  auVar18._8_8_ = 0x4050c00000000000;
  auVar18._0_8_ = 0x4050c00000000000;
  *(undefined1 (*) [16])(puVar5 + 0xf6) = auVar18;
  auVar19._8_8_ = 0x3ff0000000000000;
  auVar19._0_8_ = 0x4050c00000000000;
  *(undefined1 (*) [16])(puVar5 + 0xf2) = auVar19;
  *(undefined1 *)(puVar5 + 0xfa) = 1;
  memory_fill(0,0x45,0,puVar5 + 0xfb);
  *(undefined8 *)(puVar5 + 0x10e) = 0;
  puVar5[0x10d] = 0xffffffff;
  *(undefined8 *)((int)puVar5 + 0x43f) = 0;
  *(undefined8 *)(puVar5 + 0x112) = 0;
  *(undefined1 (*) [16])(puVar5 + 0x114) = ZEXT816(0);
  *(undefined8 *)(puVar5 + 0x11a) = 0xbff0000000000000;
  *(undefined8 *)(puVar5 + 0x118) = 0xbff0000000000000;
  memory_fill(0,0x6c,0,puVar5 + 0x11c);
  auVar20._8_8_ = 0x4050c00000000000;
  auVar20._0_8_ = 0x4050c00000000000;
  *(undefined1 (*) [16])(puVar5 + 0x13c) = auVar20;
  auVar21._8_8_ = 0x3ff0000000000000;
  auVar21._0_8_ = 0x4050c00000000000;
  *(undefined1 (*) [16])(puVar5 + 0x138) = auVar21;
  *(undefined1 *)(puVar5 + 0x140) = 1;
  memory_fill(0,0x45,0,puVar5 + 0x141);
  *(undefined8 *)(puVar5 + 0x154) = 0;
  puVar5[0x153] = 0xffffffff;
  *(undefined8 *)((int)puVar5 + 0x557) = 0;
  *(undefined8 *)(puVar5 + 0x158) = 0;
  *(undefined1 (*) [16])(puVar5 + 0x15a) = ZEXT816(0);
  *(undefined8 *)(puVar5 + 0x160) = 0xbff0000000000000;
  *(undefined8 *)(puVar5 + 0x15e) = 0xbff0000000000000;
  memory_fill(0,0x6c,0,puVar5 + 0x162);
  auVar22._8_8_ = 0x4050c00000000000;
  auVar22._0_8_ = 0x4050c00000000000;
  *(undefined1 (*) [16])(puVar5 + 0x182) = auVar22;
  auVar23._8_8_ = 0x3ff0000000000000;
  auVar23._0_8_ = 0x4050c00000000000;
  *(undefined1 (*) [16])(puVar5 + 0x17e) = auVar23;
  *(undefined1 *)(puVar5 + 0x186) = 1;
  memory_fill(0,0x45,0,puVar5 + 0x187);
  *(undefined8 *)(puVar5 + 0x19a) = 0;
  puVar5[0x199] = 0xffffffff;
  *(undefined8 *)((int)puVar5 + 0x66f) = 0;
  *(undefined8 *)(puVar5 + 0x19e) = 0;
  *(undefined1 (*) [16])(puVar5 + 0x1a0) = ZEXT816(0);
  *(undefined8 *)(puVar5 + 0x1a6) = 0xbff0000000000000;
  *(undefined8 *)(puVar5 + 0x1a4) = 0xbff0000000000000;
  memory_fill(0,0x6c,0,puVar5 + 0x1a8);
  auVar24._8_8_ = 0x4050c00000000000;
  auVar24._0_8_ = 0x4050c00000000000;
  *(undefined1 (*) [16])(puVar5 + 0x1c8) = auVar24;
  auVar25._8_8_ = 0x3ff0000000000000;
  auVar25._0_8_ = 0x4050c00000000000;
  *(undefined1 (*) [16])(puVar5 + 0x1c4) = auVar25;
  *(undefined1 *)(puVar5 + 0x1cc) = 1;
  memory_fill(0,0x45,0,puVar5 + 0x1cd);
  *(undefined8 *)(puVar5 + 0x1e0) = 0;
  puVar5[0x1df] = 0xffffffff;
  *(undefined8 *)((int)puVar5 + 0x787) = 0;
  *(undefined8 *)(puVar5 + 0x1e4) = 0;
  *(undefined1 (*) [16])(puVar5 + 0x1e6) = ZEXT816(0);
  *(undefined8 *)(puVar5 + 0x1ec) = 0xbff0000000000000;
  *(undefined8 *)(puVar5 + 0x1ea) = 0xbff0000000000000;
  memory_fill(0,0x6c,0,puVar5 + 0x1ee);
  auVar26._8_8_ = 0x4050c00000000000;
  auVar26._0_8_ = 0x4050c00000000000;
  *(undefined1 (*) [16])(puVar5 + 0x20e) = auVar26;
  auVar27._8_8_ = 0x3ff0000000000000;
  auVar27._0_8_ = 0x4050c00000000000;
  *(undefined1 (*) [16])(puVar5 + 0x20a) = auVar27;
  *(undefined1 *)(puVar5 + 0x212) = 1;
  memory_fill(0,0x45,0,puVar5 + 0x213);
  auVar28._8_8_ = 0xbff0000000000000;
  auVar28._0_8_ = 0xbff0000000000000;
  *(undefined1 (*) [16])(puVar5 + 0x23e) = auVar28;
  *(undefined1 (*) [16])(puVar5 + 0x23a) = ZEXT816(0x4046000000000000) << 0x40;
  *(undefined8 *)(puVar5 + 0x226) = 0;
  puVar5[0x225] = 0xffffffff;
  *(undefined8 *)((int)puVar5 + 0x89f) = 0;
  *(undefined8 *)(puVar5 + 0x22a) = 0;
  *(undefined1 (*) [16])(puVar5 + 0x22c) = ZEXT816(0);
  *(undefined8 *)(puVar5 + 0x232) = 0xbff0000000000000;
  *(undefined8 *)(puVar5 + 0x230) = 0xbff0000000000000;
  *(undefined1 (*) [16])(puVar5 + 0x234) = ZEXT816(0);
  *(undefined2 *)(puVar5 + 0x238) = 0;
  *(undefined1 *)(puVar5 + 0x244) = 0;
  *(undefined8 *)(puVar5 + 0x242) = 0x3ff0000000000000;
  *(undefined1 *)((int)puVar5 + 0x8e2) = 1;
  *(undefined1 (*) [16])(puVar5 + 0x282) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 0x286) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 0x24a) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 0x246) = ZEXT816(0);
  *(undefined1 *)(puVar5 + 0x24e) = 0;
  *(undefined1 *)(puVar5 + 600) = 0;
  *(undefined1 (*) [16])(puVar5 + 0x254) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 0x250) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 0x25a) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 0x25e) = ZEXT816(0);
  *(undefined1 *)(puVar5 + 0x262) = 0;
  *(undefined1 (*) [16])(puVar5 + 0x264) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 0x268) = ZEXT816(0);
  *(undefined1 *)(puVar5 + 0x26c) = 0;
  *(undefined1 (*) [16])(puVar5 + 0x26e) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 0x272) = ZEXT816(0);
  *(undefined1 *)(puVar5 + 0x276) = 0;
  *(undefined1 (*) [16])(puVar5 + 0x278) = ZEXT816(0);
  *(undefined1 *)(puVar5 + 0x280) = 0;
  *(undefined1 (*) [16])(puVar5 + 0x27c) = ZEXT816(0);
  *(undefined8 *)(puVar5 + 0x28a) = 0xffffffffffffffff;
  puVar5[0x28c] = 0xffffffff;
  *(undefined1 (*) [16])(puVar5 + 0x28e) = ZEXT816(0);
  puVar5[0x292] = 0;
  puVar5[0xd] = 0x27b5;
  uVar7 = puVar5[0xb];
  puVar5[0xb] = puVar4;
  puVar4[0x1c] = puVar5;
  iVar8 = puVar5[0xe];
  puVar5[0xe] = 0x1c9024;
  if (*(uint *)(iVar8 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(uVar7);
  }
  cStack_a5 = '\t';
  uStack_a7 = 0;
  uStack_b0 = (undefined2)uVar2;
  uStack_ae = (undefined1)((ulonglong)uVar2 >> 0x10);
  uStack_ad = (undefined1)((ulonglong)uVar2 >> 0x18);
  uStack_ac = (undefined1)((ulonglong)uVar2 >> 0x20);
  uStack_ab = (undefined1)((ulonglong)uVar2 >> 0x28);
  uStack_aa = (undefined1)((ulonglong)uVar2 >> 0x30);
  uStack_a9 = (undefined1)((ulonglong)uVar2 >> 0x38);
  uStack_a8 = uVar3;
  unnamed_function_12898(puVar4 + 0x14,&uStack_b0,auStack_40,puVar5);
  if (cStack_a5 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_ad,CONCAT12(uStack_ae,uStack_b0)));
  }
  auVar29._8_8_ = 0xc08f380000000000;
  auVar29._0_8_ = 0xc08f380000000000;
  *(undefined1 (*) [16])(puVar4 + 0x4e) = auVar29;
  auVar30._8_8_ = 0xc08f380000000000;
  auVar30._0_8_ = 0xc08f380000000000;
  *(undefined1 (*) [16])(puVar4 + 0x4a) = auVar30;
  auVar31._8_8_ = 0xc08f380000000000;
  auVar31._0_8_ = 0xc08f380000000000;
  *(undefined1 (*) [16])(puVar4 + 0x46) = auVar31;
  *(undefined8 *)(puVar4 + 0x52) = 0xc08f380000000000;
  uVar7 = puVar4[0x3a];
  piVar9 = (int *)puVar4[0x3b];
  if (piVar9 != (int *)0x0) {
    piVar9[2] = piVar9[2] + 1;
    piVar9[2] = piVar9[2] + 1;
  }
  iStack_b4 = 0x1c9074;
  uStack_b8 = 0x27b6;
  apuStack_c0[0] = (undefined4 *)export::_Znwm(0xc);
  apuStack_c0[0][2] = piVar9;
  apuStack_c0[0][1] = uVar7;
  *apuStack_c0[0] = puVar4;
  unnamed_function_6386(&uStack_b0,10,apuStack_c0);
  puVar4[0x3e] = 0;
  iVar8 = puVar4[0x3f];
  puVar4[0x3f] = 0x1743cc;
  if (*(uint *)(iVar8 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(puVar4[0x3c]);
  }
  auVar1[2] = uStack_ae;
  auVar1._0_2_ = uStack_b0;
  auVar1[3] = uStack_ad;
  auVar1[4] = uStack_ac;
  auVar1[5] = uStack_ab;
  auVar1[6] = uStack_aa;
  auVar1[7] = uStack_a9;
  auVar1[8] = uStack_a8;
  auVar1[9] = uStack_a7;
  auVar1[10] = uStack_a6;
  auVar1[0xb] = cStack_a5;
  auVar1._12_4_ = uStack_a4;
  *(undefined1 (*) [16])(puVar4 + 0x3c) = auVar1;
  uStack_a8 = 0;
  uStack_a7 = 0;
  uStack_a6 = 0;
  cStack_a5 = 0;
  uStack_a4 = 0x1743cc;
  if (*(uint *)(iStack_b4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_b4 + 4) * 4))(apuStack_c0[0]);
  }
  iStack_c4 = 0x1c9084;
  uStack_c8 = 0x27b7;
  apuStack_d0[0] = puVar4;
  uVar7 = unnamed_function_9293(apuStack_d0);
  puVar4[0x7c] = uVar7;
  if (*(uint *)(iStack_c4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c4 + 4) * 4))(apuStack_d0[0]);
  }
  puVar5 = puVar4 + 4;
  unnamed_function_4627(auStack_d8);
  if ((piStack_d4 != (int *)0x0) && (iVar8 = piStack_d4[1], piStack_d4[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
    iVar8 = piStack_d4[2];
    if ((iVar8 == 0) || (piStack_d4[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 0x10) * 4))(piStack_d4);
    }
  }
  puVar6 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar6 + 0xd) = 0;
  *puVar6 = CONCAT35(uRam00139fb9,uRam00139fb4);
  *(ulonglong *)((int)puVar6 + 5) = CONCAT53(uRam00139fbc,uRam00139fb9);
  uStack_ac = 0xd;
  uStack_ab = 0;
  uStack_aa = 0;
  uStack_a9 = 0;
  uStack_a8 = 0x10;
  uStack_a7 = 0;
  uStack_a6 = 0;
  cStack_a5 = -0x80;
  uStack_b0 = SUB42(puVar6,0);
  uStack_ae = (undefined1)((uint)puVar6 >> 0x10);
  uStack_ad = (undefined1)((uint)puVar6 >> 0x18);
  puStack_10 = &uStack_b0;
  puStack_4 = puVar5;
  unnamed_function_8679(aiStack_c,&puStack_4,puStack_10,&puStack_10);
  iVar8 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar10 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar11 = *(uint *)(iVar10 + 4);
  if (uVar11 != 0) {
    (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar8 + 0x28) = 0x1c90a4;
  *(undefined4 *)(iVar8 + 0x24) = 0x27b8;
  *(undefined4 **)(iVar8 + 0x1c) = puVar4;
  if (cStack_a5 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_ad,CONCAT12(uStack_ae,uStack_b0)));
  }
  cStack_a5 = '\a';
  uStack_b0 = (undefined2)uRam0013d58c;
  uStack_ae = (undefined1)((uint)uRam0013d58c >> 0x10);
  uStack_ad = uRam0013d58c._3_1_;
  uStack_ac = (undefined1)uRam0013d590;
  uStack_ab = (undefined1)((uint3)uRam0013d590 >> 8);
  uStack_aa = (undefined1)((uint3)uRam0013d590 >> 0x10);
  uStack_a9 = 0;
  puStack_10 = &uStack_b0;
  puStack_4 = puVar5;
  unnamed_function_8679(aiStack_c,&puStack_4,puStack_10,&puStack_10);
  iVar8 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar10 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar11 = *(uint *)(iVar10 + 4);
  if (uVar11 != 0) {
    (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar8 + 0x28) = 0x1c90b4;
  *(undefined4 *)(iVar8 + 0x24) = 0x27b9;
  *(undefined4 **)(iVar8 + 0x1c) = puVar4;
  if (cStack_a5 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_ad,CONCAT12(uStack_ae,uStack_b0)));
  }
  cStack_a5 = '\x03';
  uStack_b0 = uRam0014215d;
  uStack_ae = uRam0014215f;
  uStack_ad = 0;
  puStack_10 = &uStack_b0;
  puStack_4 = puVar5;
  unnamed_function_8679(aiStack_c,&puStack_4,puStack_10,&puStack_10);
  iVar8 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar10 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar11 = *(uint *)(iVar10 + 4);
  if (uVar11 != 0) {
    (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar8 + 0x28) = 0x1c90c4;
  *(undefined4 *)(iVar8 + 0x24) = 0x27ba;
  *(undefined4 **)(iVar8 + 0x1c) = puVar4;
  if (cStack_a5 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_ad,CONCAT12(uStack_ae,uStack_b0)));
  }
  uStack_ac = 0;
  uStack_b0 = 0x6f6d;
  uStack_ae = 0x76;
  uStack_ad = 0x65;
  cStack_a5 = '\x04';
  puStack_10 = &uStack_b0;
  puStack_4 = puVar5;
  unnamed_function_8679(aiStack_c,&puStack_4,puStack_10,&puStack_10);
  iVar8 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar10 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar11 = *(uint *)(iVar10 + 4);
  if (uVar11 != 0) {
    (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar8 + 0x28) = 0x1c90d4;
  *(undefined4 *)(iVar8 + 0x24) = 0x27bb;
  *(undefined4 **)(iVar8 + 0x1c) = puVar4;
  if (cStack_a5 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_ad,CONCAT12(uStack_ae,uStack_b0)));
  }
  cStack_a5 = '\t';
  uStack_b0 = (undefined2)uRam00138976;
  uStack_ae = (undefined1)((ulonglong)uRam00138976 >> 0x10);
  uStack_ad = (undefined1)((ulonglong)uRam00138976 >> 0x18);
  uStack_ac = (undefined1)((ulonglong)uRam00138976 >> 0x20);
  uStack_ab = (undefined1)((ulonglong)uRam00138976 >> 0x28);
  uStack_aa = (undefined1)((ulonglong)uRam00138976 >> 0x30);
  uStack_a9 = (undefined1)((ulonglong)uRam00138976 >> 0x38);
  uStack_a8 = uRam0013897e;
  uStack_a7 = 0;
  puStack_10 = &uStack_b0;
  puStack_4 = puVar5;
  unnamed_function_8679(aiStack_c,&puStack_4,puStack_10,&puStack_10);
  iVar8 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar10 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar11 = *(uint *)(iVar10 + 4);
  if (uVar11 != 0) {
    (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar8 + 0x28) = 0x1c90f4;
  *(undefined4 *)(iVar8 + 0x24) = 0x27bc;
  *(undefined4 **)(iVar8 + 0x1c) = puVar4;
  if (cStack_a5 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_ad,CONCAT12(uStack_ae,uStack_b0)));
  }
  cStack_a5 = '\x05';
  uStack_b0 = (undefined2)uRam0012eb0a;
  uStack_ae = (undefined1)((uint)uRam0012eb0a >> 0x10);
  uStack_ad = (undefined1)((uint)uRam0012eb0a >> 0x18);
  uStack_ac = uRam0012eb0e;
  uStack_ab = 0;
  puStack_10 = &uStack_b0;
  puStack_4 = puVar5;
  unnamed_function_8679(aiStack_c,&puStack_4,puStack_10,&puStack_10);
  iVar8 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar10 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar11 = *(uint *)(iVar10 + 4);
  if (uVar11 != 0) {
    (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar8 + 0x28) = 0x1c9104;
  *(undefined4 *)(iVar8 + 0x24) = 0x27bd;
  *(undefined4 **)(iVar8 + 0x1c) = puVar4;
  if (cStack_a5 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_ad,CONCAT12(uStack_ae,uStack_b0)));
  }
  cStack_a5 = '\a';
  uStack_b0 = (undefined2)uRam001471f4;
  uStack_ae = (undefined1)((uint)uRam001471f4 >> 0x10);
  uStack_ad = uRam001471f4._3_1_;
  uStack_ac = (undefined1)uRam001471f8;
  uStack_ab = (undefined1)((uint3)uRam001471f8 >> 8);
  uStack_aa = (undefined1)((uint3)uRam001471f8 >> 0x10);
  uStack_a9 = 0;
  puStack_10 = &uStack_b0;
  puStack_4 = puVar4 + 7;
  unnamed_function_8710(aiStack_c,&puStack_4,puStack_10,&puStack_10);
  iVar8 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar10 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar11 = *(uint *)(iVar10 + 4);
  if (uVar11 != 0) {
    (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 **)(iVar8 + 0x1c) = puVar4;
  *(undefined4 *)(iVar8 + 0x28) = 0x1c9114;
  *(undefined4 *)(iVar8 + 0x24) = 0x27be;
  *(undefined4 *)(iVar8 + 0x34) = 0;
  iVar10 = *(int *)(iVar8 + 0x38);
  *(undefined4 *)(iVar8 + 0x38) = 0x1743cc;
  uVar11 = *(uint *)(iVar10 + 4);
  if (uVar11 != 0) {
    (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(iVar8 + 0x2c));
  }
  *(undefined4 *)(iVar8 + 0x38) = 0x1c9124;
  *(undefined4 *)(iVar8 + 0x34) = 0x27bf;
  *(undefined4 **)(iVar8 + 0x2c) = puVar4;
  if (cStack_a5 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_ad,CONCAT12(uStack_ae,uStack_b0)));
  }
  uStack_ac = 0;
  uStack_b0 = 0x6164;
  uStack_ae = 0x74;
  uStack_ad = 0x61;
  cStack_a5 = '\x04';
  puStack_10 = &uStack_b0;
  puStack_4 = puVar4 + 7;
  unnamed_function_8710(aiStack_c,&puStack_4,puStack_10,&puStack_10);
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar8 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar11 = *(uint *)(iVar8 + 4);
  if (uVar11 != 0) {
    (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 **)(aiStack_c[0] + 0x1c) = puVar4;
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1c9134;
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0x27c0;
  *(undefined4 *)(aiStack_c[0] + 0x34) = 0;
  iVar8 = *(int *)(aiStack_c[0] + 0x38);
  *(undefined4 *)(aiStack_c[0] + 0x38) = 0x1743cc;
  uVar11 = *(uint *)(iVar8 + 4);
  if (uVar11 != 0) {
    (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(aiStack_c[0] + 0x2c));
  }
  *(undefined4 *)(aiStack_c[0] + 0x38) = 0x1743cc;
  *(undefined4 *)(aiStack_c[0] + 0x34) = 0x1d5;
  if (cStack_a5 < '\0') {
    unnamed_function_14769(CONCAT13(uStack_ad,CONCAT12(uStack_ae,uStack_b0)));
  }
  if ((piVar9 != (int *)0x0) &&
     ((iVar8 = piVar9[2], iVar8 == 0 || (piVar9[2] = iVar8 + -1, iVar8 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
  }
  piVar9 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar8 = piVar9[2];
    if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar8 = piVar9[2];
    if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar7 = auStack_38._12_4_;
  if (((int *)auStack_38._12_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_38._12_4_ + 4), *(int *)(auStack_38._12_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._12_4_ + 8) * 4))(auStack_38._12_4_);
    iVar8 = *(int *)(uVar7 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  return puVar4;
}



/* F9199   WASM index 9199  Address 0x808ed3a8 */

void unnamed_function_9199(int *param1,undefined4 param2)

{
  bool bVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  double dVar7;
  longlong lVar8;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined1 uStack_38;
  undefined1 uStack_37;
  char cStack_35;
  undefined4 uStack_34;
  uint uStack_30;
  char cStack_29;
  uint uStack_28;
  uint uStack_24;
  char cStack_1d;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar9 = *param1;
  uStack_54 = 4;
  uStack_58 = 0x142bfb;
  uStack_70 = 0x400142bfb;
  pcVar3 = (char *)unnamed_function_7014(param2,&uStack_70);
  cStack_1d = '\0';
  uStack_28 = uStack_28 & 0xffffff00;
  puVar10 = *(uint **)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    puVar10 = &uStack_28;
  }
  if (*(char *)((int)puVar10 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_50,*puVar10,puVar10[1]);
  }
  else {
    uStack_48 = puVar10[2];
    uStack_50 = *(undefined8 *)puVar10;
  }
  bVar1 = -1 < uStack_48._3_1_;
  iVar5 = uStack_50._4_4_;
  if (bVar1) {
    iVar5 = (int)uStack_48._3_1_;
  }
  if (iVar5 == 4) {
    piVar11 = (int *)uStack_50;
    if (bVar1) {
      piVar11 = (int *)&uStack_50;
    }
    if (*piVar11 == 0x67617264) {
      uStack_24 = 2;
      uStack_28 = 0x13a1d1;
      uStack_98 = 0x20013a1d1;
      uVar4 = unnamed_function_7014(param2,&uStack_98);
      uVar4 = unnamed_function_7010(uVar4);
      *(char *)(iVar9 + 0x1e3) = (char)uVar4;
    }
    else if (*piVar11 == 0x65766f6d) {
      uStack_24 = 1;
      uStack_28 = 0x140d28;
      uStack_88 = 0x100140d28;
      uVar4 = unnamed_function_7014(param2,&uStack_88);
      iVar5 = unnamed_function_5749(uVar4);
      if (iVar5 == 0) {
        dVar7 = unnamed_function_5753(uVar4);
      }
      else {
        lVar8 = unnamed_function_5751(uVar4);
        dVar7 = (double)lVar8;
      }
      uVar4 = unnamed_function_5280(dVar7);
      uStack_30 = 1;
      uStack_34 = 0x133f4f;
      uStack_90 = 0x100133f4f;
      uVar6 = unnamed_function_7014(param2,&uStack_90);
      iVar5 = unnamed_function_5749(uVar6);
      if (iVar5 == 0) {
        dVar7 = unnamed_function_5753(uVar6);
      }
      else {
        lVar8 = unnamed_function_5751(uVar6);
        dVar7 = (double)lVar8;
      }
      uVar6 = unnamed_function_5280(dVar7);
      unnamed_function_9230(iVar9,uVar4,uVar6);
    }
  }
  else if (iVar5 == 5) {
    piVar11 = (int *)uStack_50;
    if (bVar1) {
      piVar11 = (int *)&uStack_50;
    }
    if (*piVar11 == 0x73657270 && (char)piVar11[1] == 's') {
      uStack_40 = 0x10013d233;
      uStack_a0 = 0x10013d233;
      uVar4 = unnamed_function_7014(param2,&uStack_a0);
      iVar5 = unnamed_function_5749(uVar4);
      if (iVar5 == 0) {
        dVar7 = unnamed_function_5753(uVar4);
      }
      else {
        lVar8 = unnamed_function_5751(uVar4);
        dVar7 = (double)lVar8;
      }
      uVar6 = unnamed_function_5280(dVar7);
      uVar4 = (undefined4)((ulonglong)dVar7 >> 0x20);
      unnamed_function_9215(&uStack_28,iVar9,uVar6);
      iVar5 = unnamed_function_7010(&uStack_28);
      if (iVar5 != 0) {
        uStack_30 = uStack_30 & 0xffffff00;
        uStack_34 = 0x74616863;
        cStack_29 = '\x04';
        iVar5 = unnamed_function_8936(&uStack_34);
        if (cStack_29 < '\0') {
          unnamed_function_14769(uStack_34);
        }
        if ((iVar5 == 0) &&
           (((cRam001f10e1 != '\x01' || (*(char *)(iVar9 + 0x1e4) == '\x01')) &&
            (*(char *)(iVar9 + 0x1e0) == '\0')))) {
          if ((piStack_4 != (int *)0x0) &&
             (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
            uVar2 = CONCAT44(uVar4,piStack_4);
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
            uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar9 = piStack_4[2];
            if ((iVar9 == 0) || (piStack_4[2] = iVar9 + -1, iVar9 == 0)) {
              uVar2 = CONCAT44(uVar4,piStack_4);
              (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar2);
              uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          if ((piStack_c != (int *)0x0) &&
             (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0)) {
            uVar2 = CONCAT44(uVar4,piStack_c);
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
            uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar9 = piStack_c[2];
            if ((iVar9 == 0) || (piStack_c[2] = iVar9 + -1, iVar9 == 0)) {
              uVar2 = CONCAT44(uVar4,piStack_c);
              (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
              uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          if ((piStack_14 != (int *)0x0) &&
             (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar4,piStack_14));
            iVar9 = piStack_14[2];
            if ((iVar9 == 0) || (piStack_14[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
            }
          }
          goto code_r0x808edb03;
        }
      }
      if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)
         ) {
        uVar2 = CONCAT44(uVar4,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = piStack_4[2];
        if ((iVar9 == 0) || (piStack_4[2] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar4,piStack_4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_c != (int *)0x0) && (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0)
         ) {
        uVar2 = CONCAT44(uVar4,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = piStack_c[2];
        if ((iVar9 == 0) || (piStack_c[2] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar4,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar4,piStack_14));
        iVar9 = piStack_14[2];
        if ((iVar9 == 0) || (piStack_14[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
    }
  }
  else {
    if (iVar5 != 6) goto code_r0x808edb0b;
    piVar11 = (int *)uStack_50;
    if (bVar1) {
      piVar11 = (int *)&uStack_50;
    }
    if (*piVar11 == 0x6c6c6563 && (short)piVar11[1] == 0x7075) {
      uStack_5c = 1;
      uStack_60 = 0x13d233;
      uStack_78 = 0x10013d233;
      uVar4 = unnamed_function_7014(param2,&uStack_78);
      iVar5 = unnamed_function_5749(uVar4);
      if (iVar5 == 0) {
        dVar7 = unnamed_function_5753(uVar4);
      }
      else {
        lVar8 = unnamed_function_5751(uVar4);
        dVar7 = (double)lVar8;
      }
      uVar4 = unnamed_function_5280(dVar7);
      uStack_64 = 6;
      uStack_68 = 0x139892;
      uStack_80 = 0x600139892;
      uVar6 = unnamed_function_7014(param2,&uStack_80);
      iVar5 = unnamed_function_5749(uVar6);
      if (iVar5 == 0) {
        dVar7 = unnamed_function_5753(uVar6);
      }
      else {
        lVar8 = unnamed_function_5751(uVar6);
        dVar7 = (double)lVar8;
      }
      iVar5 = unnamed_function_5280(dVar7);
      if (iVar5 == 0) {
        if (*(char *)(iVar9 + 0x1e0) == '\x01') {
          *(undefined4 *)(iVar9 + 0x1e8) = uVar4;
        }
        else {
code_r0x808ed905:
          uStack_24 = uStack_24 & 0xffffff00;
          uStack_28 = 0x74616863;
          cStack_1d = '\x04';
          uVar6 = (undefined4)((ulonglong)dVar7 >> 0x20);
          iVar5 = unnamed_function_8936(&uStack_28);
          if (cStack_1d < '\0') {
            unnamed_function_14769(uStack_28);
          }
          if ((iVar5 == 0) && ((cRam001f10e1 != '\x01' || (*(char *)(iVar9 + 0x1e4) == '\x01')))) {
            uStack_30 = uStack_30 & 0xffffff00;
            uStack_34 = 0x74616863;
            cStack_29 = '\x04';
            cStack_35 = '\t';
            uStack_40 = uRam001480e4;
            uStack_38 = uRam001480ec;
            uStack_37 = 0;
            unnamed_function_8935(&uStack_28,&uStack_34,&uStack_40);
            dVar7 = unnamed_function_5753(&uStack_28);
            if ((piStack_4 != (int *)0x0) &&
               (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
              uVar2 = CONCAT44(uVar6,piStack_4);
              (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
              uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar5 = piStack_4[2];
              if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
                uVar2 = CONCAT44(uVar6,piStack_4);
                (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar2);
                uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            if ((piStack_c != (int *)0x0) &&
               (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
              uVar2 = CONCAT44(uVar6,piStack_c);
              (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
              uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar5 = piStack_c[2];
              if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
                uVar2 = CONCAT44(uVar6,piStack_c);
                (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
                uVar6 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
            if ((piStack_14 != (int *)0x0) &&
               (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar6,piStack_14));
              iVar5 = piStack_14[2];
              if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
              }
            }
            if (cStack_35 < '\0') {
              unnamed_function_14769((undefined4)uStack_40);
            }
            if (cStack_29 < '\0') {
              unnamed_function_14769(uStack_34);
            }
            if (dVar7 != 2.0) {
              unnamed_function_9231(iVar9,uVar4);
            }
          }
        }
      }
      else if (((iVar5 != 1) && (iVar5 == 2)) && (*(char *)(iVar9 + 0x1e0) == '\0'))
      goto code_r0x808ed905;
    }
  }
code_r0x808edb03:
code_r0x808edb0b:
  if (uStack_48._3_1_ < '\0') {
    unnamed_function_14769((int *)uStack_50);
  }
  return;
}


