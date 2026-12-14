
/* F5600   WASM index 5600  Address 0x8056b3b6 */

void unnamed_function_5600(undefined1 (*param1) [16],char *param2,undefined1 (*param3) [16])

{
  int iVar1;
  double dVar2;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  iVar1 = unnamed_function_5754(param3);
  if (iVar1 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else if ((*param2 == '\x02') && (dVar2 = unnamed_function_5753(param2), dVar2 == 31.0)) {
    uStack_28 = 2;
    uStack_18 = 0;
    uStack_20 = 0x3ff0000000000000;
    auStack_10 = ZEXT816(0);
    uStack_48 = 0x3ff0000000000000;
    uStack_40 = 0;
    auStack_38 = ZEXT816(0);
    uStack_50 = CONCAT71(uStack_27,2);
    unnamed_function_5590(param1,param3,&uStack_50);
  }
  else {
    *param1 = *param3;
    *(undefined4 *)param1[1] = *(undefined4 *)param3[1];
    iVar1 = *(int *)(param3[1] + 4);
    *(int *)(param1[1] + 4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param3[1] + 8);
    iVar1 = *(int *)(param3[1] + 0xc);
    *(int *)(param1[1] + 0xc) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(undefined4 *)param1[2] = *(undefined4 *)param3[2];
    iVar1 = *(int *)(param3[2] + 4);
    *(int *)(param1[2] + 4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
  }
  return;
}



/* F5601_data_enchant_emptyEnchant   WASM index 5601  Address 0x8056b52d */

void unnamed_function_5601(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_5589(param1);
  return;
}



/* F5602_data_enchant_enchantStagedAs   WASM index 5602  Address 0x8056b536 */

void unnamed_function_5602(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param2_00;
  uint uVar2;
  int iVar3;
  double dVar4;
  int iVar5;
  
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
  if ((piVar1 != (int *)0x0) && (iVar5 = piVar1[1], piVar1[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar3 == 0) {
    dVar4 = 0.0;
  }
  else {
    param2_00 = unnamed_function_7012(param3,0);
    uVar2 = unnamed_function_5593(iVar3,param2_00);
    dVar4 = (double)uVar2;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar4;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F5603_data_enchant_clearEnchant   WASM index 5603  Address 0x8056b635 */

void unnamed_function_5603(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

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
  if (iVar2 != 0) {
    unnamed_function_5594(iVar2);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5604_data_enchant_enchantBagView   WASM index 5604  Address 0x8056b728 */

void unnamed_function_5604(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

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
    unnamed_function_5595(param1,iVar3,param3_00,param4);
  }
  return;
}



/* F5605_data_enchant_enchantStagedView   WASM index 5605  Address 0x8056b884 */

void unnamed_function_5605(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param3_00;
  undefined4 param4;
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
    param4 = unnamed_function_7012(param3,1);
    unnamed_function_5596(param1,iVar2,param3_00,param4);
  }
  return;
}



/* F5606_data_enchant_emptyBench   WASM index 5606  Address 0x8056b98b */

void unnamed_function_5606(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_5597(param1);
  return;
}



/* F5607_data_enchant_clearBench   WASM index 5607  Address 0x8056b994 */

void unnamed_function_5607(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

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
  if (iVar2 != 0) {
    unnamed_function_5598(iVar2);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5608_data_enchant_benchStagedAs   WASM index 5608  Address 0x8056ba87 */

void unnamed_function_5608(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param2_00;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  piVar1 = piRam001e4430;
  iVar5 = iRam001e442c;
  iStack_8 = iRam001e442c;
  piStack_4 = piRam001e4430;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(iVar5 + 0x1c);
  }
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    param2_00 = unnamed_function_7012(param3,0);
    iVar5 = iVar5 + 0xcd8;
    iVar2 = unnamed_function_5754(iVar5);
    if (iVar2 == 0) {
      uVar4 = 0;
    }
    else {
      piStack_4 = (int *)0x1;
      iStack_8 = 0x148602;
      uStack_18 = 0x100148602;
      uVar3 = unnamed_function_7014(iVar5,&uStack_18);
      iVar2 = unnamed_function_5759(uVar3,param2_00);
      if (iVar2 == 0) {
        uStack_c = 1;
        uStack_10 = 0x148168;
        uStack_20 = 0x100148168;
        uVar4 = 0x403f0000;
        uVar3 = unnamed_function_7014(iVar5,&uStack_20);
        iVar5 = unnamed_function_5759(uVar3,param2_00);
        if (iVar5 == 0) {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 0x403e0000;
      }
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar4 << 0x20;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F5609_data_enchant_benchBagView   WASM index 5609  Address 0x8056bc0d */

void unnamed_function_5609(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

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
    unnamed_function_5599(param1,iVar3,param3_00,param4);
  }
  return;
}



/* F5610_data_enchant_benchStagedView   WASM index 5610  Address 0x8056bd69 */

void unnamed_function_5610(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param2_00;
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
    param2_00 = unnamed_function_7012(param3,0);
    param3_00 = unnamed_function_7012(param3,1);
    unnamed_function_5600(param1,param2_00,param3_00);
  }
  return;
}



/* F5611   WASM index 5611  Address 0x8056be71 */

void unnamed_function_5611(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint param3_00;
  longlong lVar7;
  double param1_00;
  undefined4 param1_01;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined1 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  char cStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  char cStack_8;
  
  iVar6 = unnamed_function_5749(param2);
  if (iVar6 == 0) {
    param1_00 = unnamed_function_5753(param2);
  }
  else {
    lVar7 = unnamed_function_5751(param2);
    param1_00 = (double)lVar7;
  }
  param3_00 = unnamed_function_5280(param1_00);
  if (-1 < (int)param3_00) {
    param1_01 = *param1;
    if (param3_00 < 1000) {
      unnamed_function_5689(auStack_1c0,param3);
      uVar5 = uStack_ec;
      uVar4 = uStack_114;
      uVar3 = uStack_13c;
      auVar2[0xf] = 0;
      auVar2._0_15_ = auStack_e0._1_15_;
      auStack_e0 = auVar2 << 8;
      cStack_8 = cStack_e8 == '\x01';
      if ((bool)cStack_8) {
        uStack_b0 = uStack_190;
        auStack_c0 = auStack_1a0;
        auStack_d0 = auStack_1b0;
        auStack_e0 = auStack_1c0;
        auStack_a8 = auStack_188;
        auStack_98 = auStack_178;
        auStack_178 = ZEXT816(0);
        uStack_88 = uStack_168;
        uStack_168 = 0;
        auStack_80 = auStack_160;
        auStack_70 = auStack_150;
        uStack_60 = uStack_140;
        uStack_140 = 0;
        uStack_13c = 0;
        uStack_5c = uVar3;
        auStack_58 = auStack_138;
        auStack_48 = auStack_128;
        uStack_38 = uStack_118;
        uStack_118 = 0;
        uStack_114 = 0;
        uStack_34 = uVar4;
        auStack_30 = auStack_110;
        auStack_20 = auStack_100;
        uStack_10 = uStack_f0;
        uStack_f0 = 0;
        uStack_ec = 0;
        uStack_c = uVar5;
        auStack_150 = ZEXT816(0);
        auStack_128 = ZEXT816(0);
        auStack_100 = ZEXT816(0);
      }
      unnamed_function_5701(param1_01,1,param3_00,auStack_e0);
      if (cStack_8 == '\x01') {
        unnamed_function_5330(auStack_e0);
      }
      if (cStack_e8 == '\x01') {
        unnamed_function_5330(auStack_1c0);
      }
    }
    else {
      unnamed_function_5689(auStack_1c0,param3);
      uVar5 = uStack_ec;
      uVar4 = uStack_114;
      uVar3 = uStack_13c;
      auVar1[0xf] = 0;
      auVar1._0_15_ = auStack_e0._1_15_;
      auStack_e0 = auVar1 << 8;
      cStack_8 = cStack_e8 == '\x01';
      if ((bool)cStack_8) {
        uStack_b0 = uStack_190;
        auStack_c0 = auStack_1a0;
        auStack_d0 = auStack_1b0;
        auStack_e0 = auStack_1c0;
        auStack_a8 = auStack_188;
        auStack_98 = auStack_178;
        auStack_178 = ZEXT816(0);
        uStack_88 = uStack_168;
        uStack_168 = 0;
        auStack_80 = auStack_160;
        auStack_70 = auStack_150;
        uStack_60 = uStack_140;
        uStack_140 = 0;
        uStack_13c = 0;
        uStack_5c = uVar3;
        auStack_58 = auStack_138;
        auStack_48 = auStack_128;
        uStack_38 = uStack_118;
        uStack_118 = 0;
        uStack_114 = 0;
        uStack_34 = uVar4;
        auStack_30 = auStack_110;
        auStack_20 = auStack_100;
        uStack_10 = uStack_f0;
        uStack_f0 = 0;
        uStack_ec = 0;
        uStack_c = uVar5;
        auStack_150 = ZEXT816(0);
        auStack_128 = ZEXT816(0);
        auStack_100 = ZEXT816(0);
      }
      unnamed_function_5701(param1_01,0,param3_00 - 1000,auStack_e0);
      if (cStack_8 == '\x01') {
        unnamed_function_5330(auStack_e0);
      }
      if (cStack_e8 == '\x01') {
        unnamed_function_5330(auStack_1c0);
      }
    }
  }
  return;
}



/* F5612   WASM index 5612  Address 0x8056c2ca */

void unnamed_function_5612(undefined4 param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [8];
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [12];
  int *piStack_20c;
  undefined1 uStack_208;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [12];
  int *piStack_1e4;
  undefined1 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [12];
  int *piStack_1bc;
  undefined1 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [4];
  int *apiStack_19c [3];
  undefined8 uStack_190;
  undefined4 auStack_188 [2];
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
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
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_1b4 = 3;
  auStack_230[0] = 2;
  auStack_228 = ZEXT816(0);
  _auStack_218 = ZEXT816(0);
  uStack_208 = 2;
  auStack_200 = ZEXT816(0);
  _auStack_1f0 = ZEXT816(0);
  uStack_1e0 = 2;
  auStack_1d8 = ZEXT816(0);
  _auStack_1c8 = ZEXT816(0);
  puStack_1b8 = auStack_230;
  uStack_238 = CONCAT44(3,puStack_1b8);
  unnamed_function_5755(auStack_1b0,&uStack_238);
  uStack_160 = uStack_190;
  auStack_188[0] = 0x135f81;
  uStack_140 = 0;
  uStack_148 = 0xbff0000000000000;
  uStack_150 = 2;
  uStack_158 = 0x133f10;
  auStack_138 = ZEXT816(0);
  uStack_128 = 0x1419e2;
  uStack_120 = 1;
  auStack_118 = ZEXT816(0);
  auStack_108 = ZEXT816(0);
  uStack_e8 = 0x4093880000000000;
  uStack_f8 = 0x151f28;
  uStack_f0 = 2;
  auStack_180 = auStack_1b0;
  auStack_170 = _auStack_1a0;
  uStack_190 = 0;
  uStack_d0 = 0;
  auStack_e0 = ZEXT816(0);
  uStack_c0 = 2;
  uStack_c8 = 0x151f50;
  uStack_b8 = 0x4093880000000000;
  uStack_a0 = 0;
  auStack_b0 = ZEXT816(0);
  uStack_90 = 2;
  uStack_98 = 0x134c3c;
  uStack_88 = 0x4093880000000000;
  uStack_70 = 0;
  auStack_80 = ZEXT816(0);
  uStack_60 = 2;
  uStack_68 = 0x151f36;
  uStack_58 = 0x4093880000000000;
  auStack_50 = ZEXT816(0);
  uStack_40 = 0;
  uStack_28 = 0x4093880000000000;
  uStack_38 = 0x13a289;
  uStack_30 = 2;
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  uStack_4 = 8;
  puStack_8 = auStack_188;
  uStack_240 = CONCAT44(8,puStack_8);
  _auStack_1a0 = ZEXT816(0);
  unnamed_function_5756(param1,&uStack_240);
  iVar3 = 0x180;
  do {
    piVar2 = *(int **)((int)auStack_188 + iVar3 + -4);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(auStack_1a0 + iVar3 + 0xc);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(auStack_1a0 + iVar3 + 4);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar3 = iVar3 + -0x30;
  } while (iVar3 != 0);
  piVar2 = uStack_190._4_4_;
  if ((uStack_190._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_190._4_4_[1], uStack_190._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_190._4_4_ + 8) * 4))(uStack_190._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = apiStack_19c[2];
  if ((apiStack_19c[2] != (int *)0x0) &&
     (iVar3 = apiStack_19c[2][1], apiStack_19c[2][1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_19c[2] + 8) * 4))(apiStack_19c[2]);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = apiStack_19c[0];
  if ((apiStack_19c[0] != (int *)0x0) &&
     (iVar3 = apiStack_19c[0][1], apiStack_19c[0][1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_19c[0] + 8) * 4))(apiStack_19c[0]);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_1bc;
  if ((piStack_1bc != (int *)0x0) &&
     (iVar3 = piStack_1bc[1], piStack_1bc[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(piStack_1bc);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_1c8._4_4_;
  if (((int *)auStack_1c8._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_1c8._4_4_ + 4), *(int *)(auStack_1c8._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c8._4_4_ + 8) * 4))(auStack_1c8._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_1d8._12_4_;
  if (((int *)auStack_1d8._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_1d8._12_4_ + 4), *(int *)(auStack_1d8._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d8._12_4_ + 8) * 4))(auStack_1d8._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_1e4;
  if ((piStack_1e4 != (int *)0x0) &&
     (iVar3 = piStack_1e4[1], piStack_1e4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(piStack_1e4);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_1f0._4_4_;
  if (((int *)auStack_1f0._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_1f0._4_4_ + 4), *(int *)(auStack_1f0._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f0._4_4_ + 8) * 4))(auStack_1f0._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_200._12_4_;
  if (((int *)auStack_200._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_200._12_4_ + 4), *(int *)(auStack_200._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_200._12_4_ + 8) * 4))(auStack_200._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_20c;
  if ((piStack_20c != (int *)0x0) &&
     (iVar3 = piStack_20c[1], piStack_20c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(piStack_20c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_218._4_4_;
  if (((int *)auStack_218._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_218._4_4_ + 4), *(int *)(auStack_218._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_218._4_4_ + 8) * 4))(auStack_218._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_228._12_4_;
  if (((int *)auStack_228._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_228._12_4_ + 4), *(int *)(auStack_228._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_228._12_4_ + 8) * 4))(auStack_228._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F5613_Remaining_boost_seconds   WASM index 5613  Address 0x8056cb3e */

double unnamed_function_5613(undefined4 param1,uint param2)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar4 = 0.0;
  iVar1 = unnamed_function_5754(param1);
  if (iVar1 != 0) {
    uStack_4 = 9;
    uStack_8 = 0x1419e2;
    uStack_20 = 0x9001419e2;
    uVar2 = unnamed_function_7014(param1,&uStack_20);
    iVar1 = unnamed_function_5754(uVar2);
    if ((param2 < 3) && (iVar1 != 0)) {
      uStack_c = 7;
      uStack_10 = 0x135f81;
      uStack_28 = 0x700135f81;
      uVar2 = unnamed_function_7014(param1,&uStack_28);
      uVar2 = unnamed_function_7012(uVar2,param2);
      dVar3 = unnamed_function_5753(uVar2);
      dVar4 = import::h::now();
      uStack_14 = 8;
      uStack_18 = 0x133f10;
      uStack_30 = 0x800133f10;
      uVar2 = unnamed_function_7014(param1,&uStack_30);
      dVar5 = unnamed_function_5753(uVar2);
      dVar3 = dVar3 - (dVar4 / 1000.0 - dVar5);
      dVar4 = 0.0;
      if (0.0 < dVar3) {
        dVar4 = FLOOR(dVar3);
      }
    }
  }
  return dVar4;
}



/* F5614_Format_boost_percentage   WASM index 5614  Address 0x8056cc19 */

void unnamed_function_5614(undefined8 *param1,double param2)

{
  bool bVar1;
  undefined8 *puVar2;
  int param2_00;
  int iVar3;
  uint uVar4;
  double dVar5;
  undefined8 uVar6;
  undefined4 param3;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  dVar5 = (param2 + -1000.0) / 10.0;
  if (0.0 <= dVar5) {
    dVar5 = FLOOR(dVar5);
  }
  else {
    dVar5 = CEIL(dVar5);
  }
  unnamed_function_5760(auStack_1c,dVar5);
  param3 = 0x16b4d2;
  if (0.0 <= dVar5 == 0) {
    param3 = 0x174302;
  }
  puVar2 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (auStack_1c,0,param3,(uint)(0.0 <= dVar5));
  uVar4 = *(uint *)(puVar2 + 1);
  uVar6 = *puVar2;
  *puVar2 = 0;
  *(undefined4 *)(puVar2 + 1) = 0;
  param2_00 = (uVar4 & 0x7fffffff) - 1;
  uStack_8._3_1_ = (char)(uVar4 >> 0x18);
  bVar1 = -1 < uStack_8._3_1_;
  if (bVar1) {
    param2_00 = 10;
  }
  uStack_10._4_4_ = (int)((ulonglong)uVar6 >> 0x20);
  iVar3 = uStack_10._4_4_;
  if (bVar1) {
    iVar3 = (int)uStack_8._3_1_;
  }
  uStack_10 = uVar6;
  uStack_8 = uVar4;
  if (param2_00 == iVar3) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,param2_00,1,param2_00,param2_00,0,1,0x16d54f);
  }
  else {
    uStack_10._0_4_ = (undefined8 *)uVar6;
    puVar2 = (undefined8 *)uStack_10;
    if (bVar1) {
      puVar2 = &uStack_10;
    }
    *(undefined1 *)((int)puVar2 + iVar3) = 0x25;
    iVar3 = iVar3 + 1;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar3,(undefined8 *)uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar3,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar3 + (int)puVar2) = 0;
  }
  *(uint *)(param1 + 1) = uStack_8;
  *param1 = uStack_10;
  uStack_10 = 0;
  uStack_8 = 0;
  if (cStack_11 < '\0') {
    unnamed_function_14769(auStack_1c[0]);
  }
  return;
}



/* F5615   WASM index 5615  Address 0x8056cd69 */

void unnamed_function_5615(int *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 uVar3;
  undefined4 in_register_20000004;
  undefined8 uVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  undefined4 uVar7;
  undefined4 *puVar8;
  double dVar9;
  longlong lVar10;
  int *piVar11;
  int iVar12;
  undefined8 uStack_468;
  undefined1 auStack_460 [16];
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined1 auStack_418 [16];
  undefined8 uStack_408;
  undefined8 uStack_400;
  double dStack_3f8;
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  double dStack_3c8;
  undefined8 uStack_3c0;
  undefined1 auStack_3b8 [16];
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  double dStack_388;
  undefined8 uStack_380;
  undefined1 auStack_378 [16];
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  double dStack_348;
  undefined8 uStack_340;
  undefined1 auStack_338 [16];
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  double dStack_308;
  undefined8 uStack_300;
  undefined1 auStack_2f8 [16];
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  double dStack_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined1 uStack_268;
  undefined7 uStack_267;
  undefined1 auStack_260 [8];
  undefined8 uStack_258;
  undefined1 auStack_250 [4];
  undefined1 auStack_24c [12];
  undefined1 *puStack_240;
  undefined4 uStack_23c;
  undefined1 uStack_238;
  undefined7 uStack_237;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined1 uStack_208;
  undefined7 uStack_207;
  double dStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined1 uStack_1d0;
  undefined7 uStack_1cf;
  double dStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined1 uStack_190;
  undefined7 uStack_18f;
  double dStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 uStack_110;
  undefined7 uStack_10f;
  double dStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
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
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  int *piStack_64;
  int *piStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  piVar11 = (int *)*param1;
  iVar5 = unnamed_function_5754(*piVar11 + 0xc48);
  if (iVar5 == 0) {
    unnamed_function_5612(auStack_50);
    iVar5 = *piVar11;
    *(undefined1 *)(iVar5 + 0xc40) = 1;
    uStack_8 = uStack_30;
    _auStack_18 = auStack_40;
    auStack_28 = auStack_50;
    unnamed_function_240(iVar5 + 0xc48,auStack_28);
    piVar2 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uStack_8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar4 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uVar7 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
                (CONCAT44(in_register_20000004,auStack_18._4_4_));
      iVar5 = *(int *)(uVar7 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
  }
  iVar5 = *piVar11;
  auStack_28 = *(undefined1 (*) [16])(iVar5 + 0xc48);
  iVar12 = *(int *)(iVar5 + 0xc5c);
  auStack_18 = *(undefined1 (*) [8])(iVar5 + 0xc58);
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  uStack_10 = *(undefined4 *)(iVar5 + 0xc60);
  piStack_c = *(int **)(iVar5 + 0xc64);
  if (piStack_c != (int *)0x0) {
    *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
  }
  iVar12 = *(int *)(iVar5 + 0xc6c);
  uStack_8 = *(undefined8 *)(iVar5 + 0xc68);
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  uStack_7c = 7;
  uStack_80 = 0x135f81;
  uStack_278 = 0x700135f81;
  pauVar6 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_278);
  auStack_78 = *pauVar6;
  uStack_68 = *(undefined4 *)pauVar6[1];
  piStack_64 = *(int **)(pauVar6[1] + 4);
  if (piStack_64 != (int *)0x0) {
    piStack_64[1] = piStack_64[1] + 1;
  }
  piStack_60 = *(int **)(pauVar6[1] + 8);
  piStack_5c = *(int **)(pauVar6[1] + 0xc);
  if (piStack_5c != (int *)0x0) {
    piStack_5c[1] = piStack_5c[1] + 1;
  }
  uStack_58 = *(undefined4 *)pauVar6[2];
  piStack_54 = *(int **)(pauVar6[2] + 4);
  if (piStack_54 != (int *)0x0) {
    piStack_54[1] = piStack_54[1] + 1;
  }
  uStack_ac = 0xe;
  uStack_b0 = 0x1332f1;
  uStack_280 = 0xe001332f1;
  uVar7 = unnamed_function_7014(param2,&uStack_280);
  iVar5 = unnamed_function_5749(uVar7);
  if (iVar5 == 0) {
    dVar9 = unnamed_function_5753(uVar7);
  }
  else {
    lVar10 = unnamed_function_5751(uVar7);
    dVar9 = (double)lVar10;
  }
  iVar5 = unnamed_function_5280(dVar9);
  uStack_98 = 0;
  uStack_a8 = 2;
  _auStack_90 = ZEXT816(0);
  dStack_a0 = (double)iVar5;
  uVar7 = (undefined4)((ulonglong)dVar9 >> 0x20);
  unnamed_function_240(*piStack_60,&uStack_a8);
  piVar2 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar5 = piStack_84[1], piStack_84[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar4 = CONCAT44(uVar7,piStack_84);
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar7,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar3 = auStack_90._4_4_;
  if (((int *)auStack_90._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar4 = CONCAT44(uVar7,auStack_90._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar7,uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar2 = uStack_98._4_4_;
  if ((uStack_98._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(CONCAT44(uVar7,uStack_98._4_4_));
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uStack_b4 = 0xc;
  uStack_b8 = 0x133318;
  uStack_288 = 0xc00133318;
  uVar7 = unnamed_function_7014(param2,&uStack_288);
  iVar5 = unnamed_function_5749(uVar7);
  if (iVar5 == 0) {
    dVar9 = unnamed_function_5753(uVar7);
  }
  else {
    lVar10 = unnamed_function_5751(uVar7);
    dVar9 = (double)lVar10;
  }
  iVar5 = unnamed_function_5280(dVar9);
  uStack_98 = 0;
  uStack_a8 = 2;
  _auStack_90 = ZEXT816(0);
  dStack_a0 = (double)iVar5;
  uVar7 = (undefined4)((ulonglong)dVar9 >> 0x20);
  unnamed_function_240(*piStack_60 + 0x28,&uStack_a8);
  piVar2 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar5 = piStack_84[1], piStack_84[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar4 = CONCAT44(uVar7,piStack_84);
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar7,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar3 = auStack_90._4_4_;
  if (((int *)auStack_90._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar4 = CONCAT44(uVar7,auStack_90._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar7,uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar2 = uStack_98._4_4_;
  if ((uStack_98._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(CONCAT44(uVar7,uStack_98._4_4_));
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uStack_bc = 0xd;
  uStack_c0 = 0x13330a;
  uStack_290 = 0xd0013330a;
  uVar7 = unnamed_function_7014(param2,&uStack_290);
  iVar5 = unnamed_function_5749(uVar7);
  if (iVar5 == 0) {
    dVar9 = unnamed_function_5753(uVar7);
  }
  else {
    lVar10 = unnamed_function_5751(uVar7);
    dVar9 = (double)lVar10;
  }
  iVar5 = unnamed_function_5280(dVar9);
  uStack_98 = 0;
  uStack_a8 = 2;
  _auStack_90 = ZEXT816(0);
  dStack_a0 = (double)iVar5;
  uVar7 = (undefined4)((ulonglong)dVar9 >> 0x20);
  unnamed_function_240(*piStack_60 + 0x50,&uStack_a8);
  piVar2 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar5 = piStack_84[1], piStack_84[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar4 = CONCAT44(uVar7,piStack_84);
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar7,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar3 = auStack_90._4_4_;
  if (((int *)auStack_90._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar4 = CONCAT44(uVar7,auStack_90._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar7,uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar2 = uStack_98._4_4_;
  if ((uStack_98._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(CONCAT44(uVar7,uStack_98._4_4_));
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uStack_c4 = 0x10;
  uStack_c8 = 0x143fce;
  uStack_298 = 0x1000143fce;
  uVar7 = unnamed_function_7014(param2,&uStack_298);
  iVar5 = unnamed_function_5749(uVar7);
  if (iVar5 == 0) {
    dVar9 = unnamed_function_5753(uVar7);
  }
  else {
    lVar10 = unnamed_function_5751(uVar7);
    dVar9 = (double)lVar10;
  }
  iVar5 = unnamed_function_5280(dVar9);
  if (0 < iVar5) {
    uStack_d4 = 0x10;
    uStack_d8 = 0x143fce;
    uStack_cc = 7;
    uStack_d0 = 0x151f28;
    uStack_2a0 = 0x1000143fce;
    uVar7 = unnamed_function_7014(param2,&uStack_2a0);
    iVar5 = unnamed_function_5749(uVar7);
    if (iVar5 == 0) {
      dVar9 = unnamed_function_5753(uVar7);
    }
    else {
      lVar10 = unnamed_function_5751(uVar7);
      dVar9 = (double)lVar10;
    }
    iVar5 = unnamed_function_5280(dVar9);
    uStack_a8 = 2;
    uStack_98 = 0;
    _auStack_90 = ZEXT816(0);
    uStack_2c0 = 0;
    auStack_2b8 = ZEXT816(0);
    dStack_2c8 = (double)iVar5;
    uStack_2a8 = CONCAT44(uStack_cc,uStack_d0);
    uStack_2d0 = CONCAT71(uStack_a7,2);
    dStack_a0 = dStack_2c8;
    unnamed_function_7016(auStack_28,&uStack_2a8,&uStack_2d0);
  }
  uStack_dc = 0xe;
  uStack_e0 = 0x143fef;
  uStack_2d8 = 0xe00143fef;
  uVar7 = unnamed_function_7014(param2,&uStack_2d8);
  iVar5 = unnamed_function_5749(uVar7);
  if (iVar5 == 0) {
    dVar9 = unnamed_function_5753(uVar7);
  }
  else {
    lVar10 = unnamed_function_5751(uVar7);
    dVar9 = (double)lVar10;
  }
  iVar5 = unnamed_function_5280(dVar9);
  if (0 < iVar5) {
    uStack_114 = 0xe;
    uStack_118 = 0x143fef;
    uStack_e4 = 5;
    uStack_e8 = 0x151f50;
    uStack_2e0 = 0xe00143fef;
    uVar7 = unnamed_function_7014(param2,&uStack_2e0);
    iVar5 = unnamed_function_5749(uVar7);
    if (iVar5 == 0) {
      dVar9 = unnamed_function_5753(uVar7);
    }
    else {
      lVar10 = unnamed_function_5751(uVar7);
      dVar9 = (double)lVar10;
    }
    iVar5 = unnamed_function_5280(dVar9);
    uStack_110 = 2;
    uStack_100 = 0;
    auStack_f8 = ZEXT816(0);
    uStack_300 = 0;
    auStack_2f8 = ZEXT816(0);
    dStack_308 = (double)iVar5;
    uStack_2e8 = CONCAT44(uStack_e4,uStack_e8);
    uStack_310 = CONCAT71(uStack_10f,2);
    dStack_108 = dStack_308;
    unnamed_function_7016(auStack_28,&uStack_2e8,&uStack_310);
  }
  uStack_11c = 0x11;
  uStack_120 = 0x143faa;
  uStack_318 = 0x1100143faa;
  uVar7 = unnamed_function_7014(param2,&uStack_318);
  iVar5 = unnamed_function_5749(uVar7);
  if (iVar5 == 0) {
    dVar9 = unnamed_function_5753(uVar7);
  }
  else {
    lVar10 = unnamed_function_5751(uVar7);
    dVar9 = (double)lVar10;
  }
  iVar5 = unnamed_function_5280(dVar9);
  if (0 < iVar5) {
    uStack_154 = 0x11;
    uStack_158 = 0x143faa;
    uStack_124 = 8;
    uStack_128 = 0x134c3c;
    uStack_320 = 0x1100143faa;
    uVar7 = unnamed_function_7014(param2,&uStack_320);
    iVar5 = unnamed_function_5749(uVar7);
    if (iVar5 == 0) {
      dVar9 = unnamed_function_5753(uVar7);
    }
    else {
      lVar10 = unnamed_function_5751(uVar7);
      dVar9 = (double)lVar10;
    }
    iVar5 = unnamed_function_5280(dVar9);
    uStack_150 = 2;
    uStack_140 = 0;
    auStack_138 = ZEXT816(0);
    uStack_340 = 0;
    auStack_338 = ZEXT816(0);
    dStack_348 = (double)iVar5;
    uStack_328 = CONCAT44(uStack_124,uStack_128);
    uStack_350 = CONCAT71(uStack_14f,2);
    dStack_148 = dStack_348;
    unnamed_function_7016(auStack_28,&uStack_328,&uStack_350);
  }
  uStack_15c = 0xf;
  uStack_160 = 0x143fdf;
  uStack_358 = 0xf00143fdf;
  uVar7 = unnamed_function_7014(param2,&uStack_358);
  iVar5 = unnamed_function_5749(uVar7);
  if (iVar5 == 0) {
    dVar9 = unnamed_function_5753(uVar7);
  }
  else {
    lVar10 = unnamed_function_5751(uVar7);
    dVar9 = (double)lVar10;
  }
  iVar5 = unnamed_function_5280(dVar9);
  if (0 < iVar5) {
    uStack_194 = 0xf;
    uStack_198 = 0x143fdf;
    uStack_164 = 6;
    uStack_168 = 0x151f36;
    uStack_360 = 0xf00143fdf;
    uVar7 = unnamed_function_7014(param2,&uStack_360);
    iVar5 = unnamed_function_5749(uVar7);
    if (iVar5 == 0) {
      dVar9 = unnamed_function_5753(uVar7);
    }
    else {
      lVar10 = unnamed_function_5751(uVar7);
      dVar9 = (double)lVar10;
    }
    iVar5 = unnamed_function_5280(dVar9);
    uStack_190 = 2;
    uStack_180 = 0;
    auStack_178 = ZEXT816(0);
    uStack_380 = 0;
    auStack_378 = ZEXT816(0);
    dStack_388 = (double)iVar5;
    uStack_368 = CONCAT44(uStack_164,uStack_168);
    uStack_390 = CONCAT71(uStack_18f,2);
    dStack_188 = dStack_388;
    unnamed_function_7016(auStack_28,&uStack_368,&uStack_390);
  }
  uStack_19c = 0x11;
  uStack_1a0 = 0x143fbc;
  uStack_398 = 0x1100143fbc;
  uVar7 = unnamed_function_7014(param2,&uStack_398);
  iVar5 = unnamed_function_5749(uVar7);
  if (iVar5 == 0) {
    dVar9 = unnamed_function_5753(uVar7);
  }
  else {
    lVar10 = unnamed_function_5751(uVar7);
    dVar9 = (double)lVar10;
  }
  iVar5 = unnamed_function_5280(dVar9);
  uVar7 = (undefined4)((ulonglong)dVar9 >> 0x20);
  if (0 < iVar5) {
    uStack_1d4 = 0x11;
    uStack_1d8 = 0x143fbc;
    uStack_1a4 = 8;
    uStack_1a8 = 0x13a289;
    uStack_3a0 = 0x1100143fbc;
    uVar7 = unnamed_function_7014(param2,&uStack_3a0);
    iVar5 = unnamed_function_5749(uVar7);
    if (iVar5 == 0) {
      dVar9 = unnamed_function_5753(uVar7);
    }
    else {
      lVar10 = unnamed_function_5751(uVar7);
      dVar9 = (double)lVar10;
    }
    iVar5 = unnamed_function_5280(dVar9);
    uStack_1d0 = 2;
    uStack_1c0 = 0;
    auStack_1b8 = ZEXT816(0);
    uStack_3c0 = 0;
    auStack_3b8 = ZEXT816(0);
    dStack_3c8 = (double)iVar5;
    uStack_3a8 = CONCAT44(uStack_1a4,uStack_1a8);
    uStack_3d0 = CONCAT71(uStack_1cf,2);
    uVar7 = (undefined4)((ulonglong)dVar9 >> 0x20);
    dStack_1c8 = dStack_3c8;
    unnamed_function_7016(auStack_28,&uStack_3a8,&uStack_3d0);
  }
  uStack_1e0 = 0x133f10;
  uStack_1dc = 8;
  dStack_3f8 = import::h::now();
  uStack_208 = 2;
  uStack_1f8 = 0;
  auStack_1f0 = ZEXT816(0);
  uStack_3f0 = 0;
  auStack_3e8 = ZEXT816(0);
  dStack_3f8 = dStack_3f8 / 1000.0;
  uStack_3d8 = CONCAT44(uStack_1dc,uStack_1e0);
  uStack_400 = CONCAT71(uStack_207,2);
  dStack_200 = dStack_3f8;
  unnamed_function_7016(auStack_28,&uStack_3d8,&uStack_400);
  uStack_20c = 9;
  uStack_210 = 0x1419e2;
  uStack_238 = 1;
  uStack_230 = 0x3ff0000000000000;
  uStack_228 = 0;
  auStack_220 = ZEXT816(0);
  uStack_428 = 0x3ff0000000000000;
  uStack_420 = 0;
  auStack_418 = ZEXT816(0);
  uStack_408 = 0x9001419e2;
  uStack_430 = CONCAT71(uStack_237,1);
  unnamed_function_7016(auStack_28,&uStack_408,&uStack_430);
  iVar5 = *piVar11;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uStack_258;
  _auStack_260 = auVar1 << 0x40;
  uStack_268 = 3;
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar8 + 0x17) = 7;
  *puVar8 = 0x174328;
  *(undefined8 *)(puVar8 + 1) = 0;
  *(undefined1 *)((int)puVar8 + 0x13) = 0;
  *(uint *)((int)puVar8 + 0xf) = CONCAT31(uRam00130ab9,uRam00130ab5._3_1_);
  puVar8[3] = uRam00130ab5;
  uStack_23c = 1;
  _auStack_250 = ZEXT816(0);
  uStack_258._0_4_ = puVar8 + 3;
  uStack_258._4_4_ = puVar8;
  puStack_240 = &uStack_268;
  uStack_438 = CONCAT44(1,puStack_240);
  unnamed_function_5491(iVar5,&uStack_438);
  uVar3 = auStack_24c._8_4_;
  if (((int *)auStack_24c._8_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_24c._8_4_ + 4), *(int *)(auStack_24c._8_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar4 = CONCAT44(uVar7,auStack_24c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_24c._8_4_ + 8) * 4))(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar7,uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar3 = auStack_24c._0_4_;
  if (((int *)auStack_24c._0_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_24c._0_4_ + 4), *(int *)(auStack_24c._0_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar4 = CONCAT44(uVar7,auStack_24c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_24c._0_4_ + 8) * 4))(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar7,uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar2 = uStack_258._4_4_;
  if ((uStack_258._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar4 = CONCAT44(uVar7,uStack_258._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar7,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (*(char *)(piVar11[4] + 8) == '\0') {
    uVar4 = CONCAT44(uVar7,piVar11 + 1);
    iVar5 = (**(code **)((ulonglong)(uint)piVar11[3] * 4))(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if (iVar5 != 0) {
      uStack_26c = 9;
      uStack_270 = 0x130ad7;
      _auStack_260 = ZEXT816(0);
      _auStack_250 = ZEXT816(0);
      uStack_268 = 4;
      puVar8 = (undefined4 *)export::_Znwm(0x18);
      puVar8[5] = 0;
      *puVar8 = 0x1743b8;
      *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
      auStack_24c._0_4_ = puVar8;
      auStack_250 = (undefined1  [4])(puVar8 + 3);
      uStack_440 = CONCAT44(uStack_26c,uStack_270);
      uStack_468 = CONCAT71(uStack_267,uStack_268);
      auStack_460 = _auStack_260;
      uStack_448 = auStack_24c._4_8_;
      uStack_450 = _auStack_250;
      unnamed_function_5354(iVar5,&uStack_440,&uStack_468);
    }
  }
  piVar11 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar5 = piStack_54[1], piStack_54[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar4 = CONCAT44(uVar7,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar7,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar11 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar5 = piStack_5c[1], piStack_5c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar4 = CONCAT44(uVar7,piStack_5c);
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar7,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar11 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar4 = CONCAT44(uVar7,piStack_64);
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar7,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar11 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar4 = CONCAT44(uVar7,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar7,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar11 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar4 = CONCAT44(uVar7,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar4);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(uVar7,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar4);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar3 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
              (CONCAT44(uVar7,auStack_18._4_4_));
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  return;
}



/* F5616_data_fmboost_emptyFmBoost   WASM index 5616  Address 0x8056e0c9 */

void unnamed_function_5616(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_5612(param1);
  return;
}



/* F5617_data_fmboost_fmSecondsLeft   WASM index 5617  Address 0x8056e0d1 */

void unnamed_function_5617(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double dVar4;
  
  param1_00 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(dVar4);
  dVar4 = unnamed_function_5613(param1_00,uVar1);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar4;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F5618_data_fmboost_fmIsActive   WASM index 5618  Address 0x8056e131 */

void unnamed_function_5618(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double dVar4;
  uint uVar5;
  
  param1_00 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(dVar4);
  dVar4 = unnamed_function_5613(param1_00,uVar1);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar5 = 0x3ff00000;
  if (dVar4 <= 0.0) {
    uVar5 = 0;
  }
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar5 << 0x20;
  return;
}



/* F5619_data_fmboost_fmAllActive   WASM index 5619  Address 0x8056e1af */

void unnamed_function_5619(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  double dVar1;
  uint uVar2;
  
  param1_00 = unnamed_function_7012(param3,0);
  dVar1 = unnamed_function_5613(param1_00,0);
  if (0.0 < dVar1) {
    dVar1 = unnamed_function_5613(param1_00,1);
    if (0.0 < dVar1) {
      uVar2 = 0x3ff00000;
      dVar1 = unnamed_function_5613(param1_00,2);
      if (dVar1 <= 0.0) {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar2 << 0x20;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F5620_data_fmboost_fmPct   WASM index 5620  Address 0x8056e24e */

void unnamed_function_5620(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  undefined4 *puVar1;
  double param2_00;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  param1_00 = unnamed_function_7012(param3,0);
  param2_00 = unnamed_function_5753(param1_00);
  unnamed_function_5614(&uStack_c,param2_00);
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = 0x174328;
  *(undefined8 *)(puVar1 + 1) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(puVar1 + 3) = uStack_c;
  puVar1[5] = uStack_4;
  *(undefined4 **)(param1 + 0x10) = puVar1 + 3;
  return;
}



/* F5621   WASM index 5621  Address 0x8056e2d5 */

void unnamed_function_5621(undefined1 (*param1) [16],int param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 (*param1_00) [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 auStack_b8 [2];
  undefined8 uStack_b0;
  int *piStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined1 uStack_80;
  undefined4 uStack_7f;
  undefined3 uStack_7b;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  param1_00 = (undefined1 (*) [16])(param2 + 0x5a0);
  iVar3 = unnamed_function_5754(param1_00);
  if (iVar3 == 0) {
    uStack_54 = 2;
    uStack_b0 = 0;
    auStack_b8[0] = 0x1470db;
    piStack_a8 = (int *)0x0;
    piStack_a4 = (int *)0x0;
    uStack_a0 = 0;
    piStack_9c = (int *)0x0;
    uStack_98 = 0;
    piStack_94 = (int *)0x0;
    uStack_90 = 0;
    piStack_8c = (int *)0x0;
    uStack_7f = 0;
    uStack_7b = 0;
    uStack_80 = 0;
    uStack_88 = 0x132d78;
    auStack_78 = ZEXT816(0);
    _auStack_68 = ZEXT816(0);
    puStack_58 = auStack_b8;
    uStack_c8 = CONCAT44(2,puStack_58);
    unnamed_function_5756(auStack_50,&uStack_c8);
    *(undefined1 *)(param2 + 0x598) = 1;
    uStack_8 = uStack_30;
    _auStack_18 = auStack_40;
    auStack_28 = auStack_50;
    unnamed_function_240(param1_00,auStack_28);
    piVar1 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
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
    uVar2 = auStack_78._12_4_;
    if (((int *)auStack_78._12_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_78._12_4_ + 4), *(int *)(auStack_78._12_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._12_4_ + 8) * 4))(auStack_78._12_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar3 = piStack_8c[1], piStack_8c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar3 = piStack_9c[1], piStack_9c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_b0 = 0;
    auStack_b8[0] = CONCAT31(auStack_b8[0]._1_3_,3);
    piStack_a4 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_a4 + 0x17) = 6;
    *piStack_a4 = 0x174328;
    piStack_a4[1] = 0;
    piStack_a4[2] = 0;
    *(undefined1 *)((int)piStack_a4 + 0x12) = 0;
    *(undefined2 *)(piStack_a4 + 4) = uRam00148053;
    piStack_a4[3] = iRam0014804f;
    uStack_bc = 1;
    uStack_a0 = 0;
    piStack_9c = (int *)0x0;
    uStack_98 = 0;
    piStack_94 = (int *)0x0;
    piStack_a8 = piStack_a4 + 3;
    puStack_c0 = auStack_b8;
    uStack_d0 = CONCAT44(1,puStack_c0);
    unnamed_function_5491(param2,&uStack_d0);
    piVar1 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar3 = piStack_9c[1], piStack_9c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar3 = piStack_a4[1], piStack_a4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  *param1 = *param1_00;
  *(undefined4 *)param1[1] = *(undefined4 *)(param2 + 0x5b0);
  iVar3 = *(int *)(param2 + 0x5b4);
  *(int *)(param1[1] + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param2 + 0x5b8);
  iVar3 = *(int *)(param2 + 0x5bc);
  *(int *)(param1[1] + 0xc) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)param1[2] = *(undefined4 *)(param2 + 0x5c0);
  iVar3 = *(int *)(param2 + 0x5c4);
  *(int *)(param1[2] + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  return;
}



/* F5622   WASM index 5622  Address 0x8056e91c */

/* WARNING: Removing unreachable block (ram,0x8056ebbe) */

void unnamed_function_5622(int *param1,undefined4 param2,int param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined4 ****param8;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int ****ppppiVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 (*pauVar11) [16];
  double dVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint param1_00;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  int *param1_01;
  undefined8 *puVar19;
  uint uVar20;
  uint uVar21;
  int ****ppppiVar22;
  int iVar23;
  uint uVar24;
  undefined1 auStack_268 [24];
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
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
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  int *piStack_17c;
  undefined4 uStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  int *piStack_16c;
  undefined8 *puStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [20];
  int *piStack_14c;
  int *piStack_144;
  int *piStack_13c;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  int *piStack_114;
  undefined1 *puStack_110;
  undefined4 uStack_10c;
  undefined4 ***pppuStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  int iStack_d0;
  int ***pppiStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  int ***pppiStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [12];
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
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar13 = (undefined4 *)*param1;
  uStack_4 = 0x1b;
  uStack_8 = 0x150591;
  uStack_1a8 = 0x1b00150591;
  iVar5 = unnamed_function_5523(&uStack_1a8);
  uStack_c = 0xd;
  uStack_10 = 0x13b719;
  uStack_1b0 = 0xd0013b719;
  iVar6 = unnamed_function_5523(&uStack_1b0);
  uStack_3c = 0x1b;
  uStack_40 = 0x150591;
  uStack_1b8 = 0x1b00150591;
  unnamed_function_5528(auStack_38,&uStack_1b8,param3,0);
  uStack_44 = 7;
  uStack_48 = 0x1333f4;
  uStack_1c0 = 0x7001333f4;
  uVar7 = unnamed_function_7014(auStack_38,&uStack_1c0);
  dVar12 = unnamed_function_5753(uVar7);
  if (dVar12 <= 0.0) {
    piVar17 = (int *)puVar13[1];
    iVar18 = *piVar17;
    iVar23 = iVar18;
    piVar16 = piVar17;
    if (piVar17[1] != 0) {
      iVar23 = piVar17[1] * 0xc;
      do {
        if (*(char *)(iVar23 + iVar18 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar23 + iVar18 + -0xc));
        }
        iVar23 = iVar23 + -0xc;
      } while (iVar23 != 0);
      iVar23 = *piVar17;
      piVar16 = (int *)puVar13[1];
    }
    piVar16[3] = 0;
    piVar17[1] = (iVar18 - iVar23) / 0xc;
  }
  uStack_4c = 4;
  uStack_50 = 0x132604;
  uStack_1c8 = 0x400132604;
  uVar7 = unnamed_function_7014(auStack_38,&uStack_1c8);
  dVar12 = unnamed_function_5753(uVar7);
  if (0.0 < dVar12) {
    uVar14 = 0;
    do {
      uVar20 = uVar14 + 1;
      if (*(uint *)(param3 + 8) < uVar20 * iVar6 + iVar5) break;
      uStack_54 = 0xd;
      uStack_58 = 0x13b719;
      uStack_1d0 = 0xd0013b719;
      unnamed_function_5528(auStack_160,&uStack_1d0,param3,uVar14 * iVar6 + iVar5);
      uStack_5c = 5;
      uStack_60 = 0x142dcc;
      uStack_1d8 = 0x500142dcc;
      uVar7 = unnamed_function_7014(auStack_160,&uStack_1d8);
      unnamed_function_5761(&pppiStack_c8,uVar7);
      uVar14 = (uStack_c0 & 0x7fffffff) - 1;
      uVar24 = (uint)uStack_c0._3_1_;
      bVar1 = -1 < (int)uVar24;
      uVar15 = uStack_c4;
      if (bVar1) {
        uVar14 = 10;
        uVar15 = uVar24;
      }
      if (uVar14 == uVar15) {
        if (0x7fffffed < (int)uVar14) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        uVar21 = uVar14 + 1;
        uVar15 = uVar21;
        if (uVar21 <= uVar14 << 1) {
          uVar15 = uVar14 << 1;
        }
        param1_00 = 0x7ffffff0;
        if (uVar14 < 0x3fffffe8) {
          param1_00 = (uVar15 & 0x7ffffff0) + 0x10;
        }
        ppppiVar8 = (int ****)export::_Znwm(param1_00);
        if (uVar14 != 0) {
          ppppiVar22 = (int ****)pppiStack_c8;
          if (bVar1) {
            ppppiVar22 = &pppiStack_c8;
          }
          memory_copy(0,0,uVar14,ppppiVar22,ppppiVar8);
        }
        *(undefined1 *)((int)ppppiVar8 + uVar21) = 0;
        *(undefined1 *)(uVar14 + (int)ppppiVar8) = 0x3a;
        if ((int)uVar24 < 0) {
          unnamed_function_14769(pppiStack_c8);
        }
        uStack_c0 = param1_00 | 0x80000000;
        pppiStack_c8 = (int ***)ppppiVar8;
        uStack_c4 = uVar21;
      }
      else {
        ppppiVar8 = (int ****)pppiStack_c8;
        if (bVar1) {
          ppppiVar8 = &pppiStack_c8;
        }
        *(undefined1 *)((int)ppppiVar8 + uVar15) = 0x3a;
        uVar15 = uVar15 + 1;
        uVar14 = uVar15;
        if (-1 < (int)uStack_c0) {
          uStack_c0 = CONCAT13((char)uVar15,(undefined3)uStack_c0) & 0x7fffffff;
          uVar14 = uStack_c4;
        }
        uStack_c4 = uVar14;
        *(undefined1 *)(uVar15 + (int)ppppiVar8) = 0;
      }
      uStack_64 = 3;
      uStack_68 = 0x153fd3;
      auStack_190._0_4_ = uStack_c0;
      uStack_198._0_4_ = (int ****)pppiStack_c8;
      uStack_198._4_4_ = uStack_c4;
      pppiStack_c8 = (int ***)0x0;
      uStack_c4 = 0;
      uStack_1e0 = 0x300153fd3;
      uStack_c0 = 0;
      uVar7 = unnamed_function_7014(auStack_160,&uStack_1e0);
      unnamed_function_5761(&pppuStack_108,uVar7);
      uVar14 = uStack_104;
      param8 = (undefined4 ****)pppuStack_108;
      if (-1 < uStack_100._3_1_) {
        uVar14 = (int)uStack_100._3_1_;
        param8 = &pppuStack_108;
      }
      iVar23 = (auStack_190._0_4_ & 0x7fffffff) - 1;
      uVar24 = (uint)auStack_190[3];
      uVar15 = uStack_198._4_4_;
      if (-1 < (int)uVar24) {
        iVar23 = 10;
        uVar15 = uVar24;
      }
      if (iVar23 - uVar15 < uVar14) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_198,iVar23,(uVar14 + uVar15) - iVar23,uVar15,uVar15,0,uVar14,param8);
      }
      else if (uVar14 != 0) {
        ppppiVar8 = (int ****)uStack_198;
        if (-1 < (int)uVar24) {
          ppppiVar8 = (int ****)&uStack_198;
        }
        if (uVar14 != 0) {
          memory_copy(0,0,uVar14,param8,uVar15 + (int)ppppiVar8);
        }
        uVar14 = uVar14 + uVar15;
        uVar15 = uVar14;
        if (-1 < auStack_190[3]) {
          auStack_190._0_4_ = CONCAT13((char)uVar14,auStack_190._0_3_) & 0x7fffffff;
          uVar15 = uStack_198._4_4_;
        }
        uStack_198._4_4_ = uVar15;
        *(undefined1 *)(uVar14 + (int)ppppiVar8) = 0;
      }
      uStack_98 = (int ***)auStack_190._0_4_;
      pppiStack_a0 = (int ***)(int ****)uStack_198;
      uStack_9c = uStack_198._4_4_;
      uStack_198 = 0;
      auVar2._12_4_ = 0;
      auVar2._0_12_ = auStack_190._4_12_;
      auStack_190 = auVar2 << 0x20;
      if (uStack_100 < 0) {
        unnamed_function_14769(pppuStack_108);
        if (auStack_190[3] < '\0') {
          unnamed_function_14769((int ****)uStack_198);
        }
      }
      if ((int)uStack_c0 < 0) {
        unnamed_function_14769(pppiStack_c8);
      }
      piVar16 = (int *)puVar13[1];
      piVar17 = (int *)*piVar16;
      iVar23 = piVar16[1];
      if (iVar23 != 0) {
        iVar18 = iVar23 * 0xc;
        cVar4 = uStack_98._3_1_;
        piVar3 = piVar17;
        uVar14 = uStack_9c;
        ppppiVar8 = (int ****)pppiStack_a0;
        if (-1 < uStack_98._3_1_) {
          uVar14 = (int)uStack_98._3_1_;
          ppppiVar8 = &pppiStack_a0;
        }
        do {
          uVar24 = (uint)*(char *)((int)piVar3 + 0xb);
          uVar15 = piVar3[1];
          if (-1 < (int)uVar24) {
            uVar15 = uVar24;
          }
          if (uVar14 == uVar15) {
            param1_01 = (int *)*piVar3;
            if (-1 < (int)uVar24) {
              param1_01 = piVar3;
            }
            iVar9 = unnamed_function_14743(param1_01,ppppiVar8,uVar14);
            if (iVar9 == 0) goto code_r0x8056ef69;
          }
          piVar3 = piVar3 + 3;
          iVar18 = iVar18 + -0xc;
        } while (iVar18 != 0);
      }
      pppiStack_c8 = (int ***)(piVar17 + iVar23 * 3);
      auStack_190._0_4_ = piVar16;
      uStack_198 = CONCAT44(&pppiStack_a0,&pppiStack_c8);
      if (piVar16[2] == iVar23) {
        unnamed_function_174(&uStack_198);
      }
      else {
        if ((int)uStack_98 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (pppiStack_c8,pppiStack_a0,uStack_9c);
        }
        else {
          ((int ****)pppiStack_c8)[2] = uStack_98;
          *(ulonglong *)pppiStack_c8 = CONCAT44(uStack_9c,pppiStack_a0);
        }
        pppiStack_c8 = (int ***)((int ****)pppiStack_c8 + 3);
      }
      piVar16[1] = ((int)pppiStack_c8 - *piVar16) / 0xc;
      piVar16 = (int *)puVar13[1];
      cVar4 = uStack_98._3_1_;
code_r0x8056ef69:
      piVar16[3] = piVar16[3] + 1;
      if (cVar4 < '\0') {
        unnamed_function_14769(pppiStack_a0);
      }
      piVar16 = piStack_13c;
      if ((piStack_13c != (int *)0x0) &&
         (iVar23 = piStack_13c[1], piStack_13c[1] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(piStack_13c);
        iVar23 = piVar16[2];
        if ((iVar23 == 0) || (piVar16[2] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = piStack_144;
      if ((piStack_144 != (int *)0x0) &&
         (iVar23 = piStack_144[1], piStack_144[1] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
        iVar23 = piVar16[2];
        if ((iVar23 == 0) || (piVar16[2] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = piStack_14c;
      if ((piStack_14c != (int *)0x0) &&
         (iVar23 = piStack_14c[1], piStack_14c[1] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
        iVar23 = piVar16[2];
        if ((iVar23 == 0) || (piVar16[2] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      uStack_4c = 4;
      uStack_50 = 0x132604;
      uStack_1e8 = 0x400132604;
      uVar7 = unnamed_function_7014(auStack_38,&uStack_1e8);
      dVar12 = unnamed_function_5753(uVar7);
      uVar14 = uVar20;
    } while ((double)uVar20 < dVar12);
  }
  uStack_6c = 6;
  uStack_70 = 0x13c3fe;
  iVar5 = *(int *)(puVar13[1] + 0xc);
  uStack_1f0 = 0x60013c3fe;
  uVar7 = unnamed_function_7014(auStack_38,&uStack_1f0);
  dVar12 = unnamed_function_5753(uVar7);
  if (dVar12 <= (double)iVar5) {
    uStack_74 = 0xe;
    uStack_78 = 0x130d2c;
    uStack_1f8 = 0xe00130d2c;
    iVar5 = unnamed_function_5353(*puVar13,&uStack_1f8);
    if (iVar5 != 0) {
      _auStack_88 = ZEXT816(0);
      uStack_98 = (int ***)0x0;
      uStack_94 = 0;
      uStack_90 = 0;
      piStack_8c = (int *)0x0;
      pppiStack_a0 = (int ***)CONCAT31(pppiStack_a0._1_3_,4);
      piVar16 = (int *)0x0;
      puVar10 = (undefined4 *)export::_Znwm(0x18);
      puVar10[5] = 0;
      *puVar10 = 0x1743b8;
      *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
      auStack_84._0_4_ = puVar10;
      auStack_88 = (undefined1  [4])(puVar10 + 3);
      uStack_180 = 0;
      iVar5 = ((int *)puVar13[1])[1];
      if (iVar5 != 0) {
        iVar5 = iVar5 * 0xc;
        puVar19 = *(undefined8 **)puVar13[1];
        do {
          if (*(char *)((int)puVar19 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_d8,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
          }
          else {
            iStack_d0 = *(int *)(puVar19 + 1);
            uStack_d8 = *puVar19;
          }
          uStack_c0 = 0;
          uStack_bc = 0;
          pppiStack_c8 = (int ***)CONCAT31(pppiStack_c8._1_3_,3);
          puStack_b4 = (undefined4 *)export::_Znwm(0x18);
          *puStack_b4 = 0x174328;
          *(undefined8 *)(puStack_b4 + 1) = 0;
          uStack_b0 = 0;
          uStack_a8 = 0;
          puStack_b4[5] = iStack_d0;
          *(undefined8 *)(puStack_b4 + 3) = uStack_d8;
          puStack_b8 = puStack_b4 + 3;
          uStack_d8 = 0;
          iStack_d0 = 0;
          uStack_200 = 0;
          auStack_220._4_4_ = uStack_c4;
          auStack_220._0_4_ = pppiStack_c8;
          auStack_220._8_4_ = uStack_c0;
          auStack_220._12_4_ = uStack_bc;
          auStack_210._4_4_ = puStack_b4;
          auStack_210._0_4_ = puStack_b8;
          auStack_210._8_8_ = 0;
          unnamed_function_7013(&pppiStack_a0,auStack_220);
          if (iStack_d0 < 0) {
            unnamed_function_14769((undefined4)uStack_d8);
          }
          puVar19 = (undefined8 *)((int)puVar19 + 0xc);
          iVar5 = iVar5 + -0xc;
          uStack_180 = uStack_90;
          piVar16 = piStack_8c;
        } while (iVar5 != 0);
      }
      uStack_dc = 0xe;
      uStack_e0 = 0x130d2c;
      uVar7 = *puVar13;
      uStack_198 = CONCAT44(uStack_198._4_4_,0x13359e);
      auStack_190._4_4_ = uStack_9c;
      auStack_190._0_4_ = pppiStack_a0;
      auStack_190._8_4_ = uStack_98;
      auStack_190._12_4_ = uStack_94;
      if (piVar16 != (int *)0x0) {
        piVar16[1] = piVar16[1] + 1;
      }
      uStack_178 = auStack_88;
      piStack_174 = (int *)auStack_84._0_4_;
      if ((int *)auStack_84._0_4_ != (int *)0x0) {
        *(int *)(auStack_84._0_4_ + 4) = *(int *)(auStack_84._0_4_ + 4) + 1;
      }
      uStack_170 = auStack_84._4_4_;
      piStack_16c = (int *)auStack_84._8_4_;
      if ((int *)auStack_84._8_4_ != (int *)0x0) {
        *(int *)(auStack_84._8_4_ + 4) = *(int *)(auStack_84._8_4_ + 4) + 1;
      }
      uStack_164 = 1;
      puStack_168 = &uStack_198;
      uStack_228 = CONCAT44(1,puStack_168);
      piStack_17c = piVar16;
      unnamed_function_5756(auStack_160,&uStack_228);
      uStack_19c = 6;
      uStack_1a0 = 0x13c3fe;
      uStack_230 = 0x60013c3fe;
      pauVar11 = (undefined1 (*) [16])unnamed_function_7014(auStack_38,&uStack_230);
      auStack_138 = *pauVar11;
      uStack_128 = *(undefined4 *)pauVar11[1];
      piStack_124 = *(int **)(pauVar11[1] + 4);
      if (piStack_124 != (int *)0x0) {
        piStack_124[1] = piStack_124[1] + 1;
      }
      uStack_120 = *(undefined4 *)(pauVar11[1] + 8);
      piStack_11c = *(int **)(pauVar11[1] + 0xc);
      if (piStack_11c != (int *)0x0) {
        piStack_11c[1] = piStack_11c[1] + 1;
      }
      uStack_118 = *(undefined4 *)pauVar11[2];
      piStack_114 = *(int **)(pauVar11[2] + 4);
      if (piStack_114 != (int *)0x0) {
        piStack_114[1] = piStack_114[1] + 1;
      }
      uStack_10c = 2;
      puStack_110 = auStack_160;
      uStack_238 = CONCAT44(2,puStack_110);
      unnamed_function_5755(&pppuStack_108,&uStack_238);
      uStack_240 = CONCAT44(uStack_dc,uStack_e0);
      auStack_250 = auStack_f0;
      unnamed_function_5354(uVar7,&uStack_240,auStack_268);
      piVar16 = piStack_114;
      if ((piStack_114 != (int *)0x0) &&
         (iVar5 = piStack_114[1], piStack_114[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
        iVar5 = piVar16[2];
        if ((iVar5 == 0) || (piVar16[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = piStack_11c;
      if ((piStack_11c != (int *)0x0) &&
         (iVar5 = piStack_11c[1], piStack_11c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
        iVar5 = piVar16[2];
        if ((iVar5 == 0) || (piVar16[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = piStack_124;
      if ((piStack_124 != (int *)0x0) &&
         (iVar5 = piStack_124[1], piStack_124[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
        iVar5 = piVar16[2];
        if ((iVar5 == 0) || (piVar16[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      if ((piStack_13c != (int *)0x0) &&
         (iVar5 = piStack_13c[1], piStack_13c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(piStack_13c);
        iVar5 = piStack_13c[2];
        if ((iVar5 == 0) || (piStack_13c[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_13c + 0x10) * 4))(piStack_13c);
        }
      }
      if ((piStack_144 != (int *)0x0) &&
         (iVar5 = piStack_144[1], piStack_144[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
        iVar5 = piStack_144[2];
        if ((iVar5 == 0) || (piStack_144[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_144 + 0x10) * 4))(piStack_144);
        }
      }
      if ((piStack_14c != (int *)0x0) &&
         (iVar5 = piStack_14c[1], piStack_14c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
        iVar5 = piStack_14c[2];
        if ((iVar5 == 0) || (piStack_14c[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14c + 0x10) * 4))(piStack_14c);
        }
      }
      piVar16 = piStack_16c;
      if ((piStack_16c != (int *)0x0) &&
         (iVar5 = piStack_16c[1], piStack_16c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(piStack_16c);
        iVar5 = piVar16[2];
        if ((iVar5 == 0) || (piVar16[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = piStack_174;
      if ((piStack_174 != (int *)0x0) &&
         (iVar5 = piStack_174[1], piStack_174[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(piStack_174);
        iVar5 = piVar16[2];
        if ((iVar5 == 0) || (piVar16[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = piStack_17c;
      if ((piStack_17c != (int *)0x0) &&
         (iVar5 = piStack_17c[1], piStack_17c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(piStack_17c);
        iVar5 = piVar16[2];
        if ((iVar5 == 0) || (piVar16[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      uVar7 = auStack_84._8_4_;
      if (((int *)auStack_84._8_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_84._8_4_ + 4), *(int *)(auStack_84._8_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_84._8_4_ + 8) * 4))(auStack_84._8_4_);
        iVar5 = *(int *)(uVar7 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      uVar7 = auStack_84._0_4_;
      if (((int *)auStack_84._0_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_84._0_4_ + 4), *(int *)(auStack_84._0_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_84._0_4_ + 8) * 4))(auStack_84._0_4_);
        iVar5 = *(int *)(uVar7 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      piVar16 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar5 = piStack_8c[1], piStack_8c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
        iVar5 = piVar16[2];
        if ((iVar5 == 0) || (piVar16[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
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
  if ((piStack_1c != (int *)0x0) && (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar5 = piStack_1c[2];
    if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar5 = piStack_24[2];
    if ((iVar5 == 0) || (piStack_24[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  return;
}



/* F5623   WASM index 5623  Address 0x8056fa22 */

void unnamed_function_5623(int *param1,undefined4 param2,int param3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  double dVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  undefined1 (*pauVar17) [16];
  int iVar18;
  undefined8 uStack_410;
  undefined1 auStack_408 [16];
  undefined1 auStack_3f8 [16];
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined1 auStack_3c0 [16];
  undefined1 auStack_3b0 [16];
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
  undefined1 *puStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined1 auStack_300 [16];
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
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
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  int aiStack_2a4 [5];
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [4];
  undefined1 auStack_274 [12];
  undefined4 uStack_268;
  int iStack_264;
  undefined4 uStack_260;
  undefined1 auStack_258 [16];
  undefined4 uStack_248;
  int iStack_244;
  undefined4 uStack_240;
  int iStack_23c;
  undefined4 uStack_238;
  int iStack_234;
  undefined4 uStack_230;
  undefined1 auStack_228 [16];
  undefined4 uStack_218;
  int iStack_214;
  undefined4 uStack_210;
  int iStack_20c;
  undefined4 uStack_208;
  int iStack_204;
  undefined4 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  int iStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  int iStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  undefined4 uStack_170;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  int iStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar8 = (undefined4 *)*param1;
  uStack_4 = 0x1b;
  uStack_8 = 0x150550;
  uStack_318 = 0x1b00150550;
  iVar3 = unnamed_function_5523(&uStack_318);
  uStack_c = 0xf;
  uStack_10 = 0x137821;
  uStack_320 = 0xf00137821;
  iVar4 = unnamed_function_5523(&uStack_320);
  if ((0 < iVar3) && (0 < iVar4)) {
    uStack_3c = 0x1b;
    uStack_40 = 0x150550;
    uStack_328 = 0x1b00150550;
    unnamed_function_5528(auStack_38,&uStack_328,param3,0);
    uStack_44 = 7;
    uStack_48 = 0x1333f4;
    uStack_330 = 0x7001333f4;
    uVar5 = unnamed_function_7014(auStack_38,&uStack_330);
    dVar7 = unnamed_function_5753(uVar5);
    if (dVar7 <= 0.0) {
      _auStack_278 = ZEXT816(0);
      auStack_288 = ZEXT816(0);
      uStack_290 = CONCAT31(uStack_290._1_3_,4);
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      puVar6[5] = 0;
      *puVar6 = 0x1743b8;
      *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
      auStack_274._0_4_ = puVar6;
      auStack_278 = (undefined1  [4])(puVar6 + 3);
      unnamed_function_240(puVar8[1],&uStack_290);
      uVar5 = auStack_274._8_4_;
      if (((int *)auStack_274._8_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_274._8_4_ + 4), *(int *)(auStack_274._8_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_274._8_4_ + 8) * 4))(auStack_274._8_4_);
        iVar18 = *(int *)(uVar5 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar5 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      uVar5 = auStack_274._0_4_;
      if (((int *)auStack_274._0_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_274._0_4_ + 4), *(int *)(auStack_274._0_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_274._0_4_ + 8) * 4))(auStack_274._0_4_);
        iVar18 = *(int *)(uVar5 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar5 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      uVar5 = auStack_288._12_4_;
      if (((int *)auStack_288._12_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_288._12_4_ + 4), *(int *)(auStack_288._12_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_288._12_4_ + 8) * 4))(auStack_288._12_4_);
        iVar18 = *(int *)(uVar5 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar5 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      *(undefined4 *)(puVar8[1] + 0x28) = 0;
    }
    uStack_4c = 4;
    uStack_50 = 0x132604;
    uStack_338 = 0x400132604;
    uVar5 = unnamed_function_7014(auStack_38,&uStack_338);
    dVar7 = unnamed_function_5753(uVar5);
    if (0.0 < dVar7) {
      uVar2 = 0;
      do {
        uVar15 = uVar2 + 1;
        if (*(uint *)(param3 + 8) < uVar15 * iVar4 + iVar3) break;
        uStack_7c = 0xf;
        uStack_80 = 0x137821;
        uStack_340 = 0xf00137821;
        unnamed_function_5528(auStack_78,&uStack_340,param3,uVar2 * iVar4 + iVar3);
        aiStack_2a4[4] = 3;
        aiStack_2a4[3] = 0x153fd3;
        uVar5 = puVar8[1];
        uStack_348 = 0x300153fd3;
        pauVar17 = (undefined1 (*) [16])unnamed_function_7014(auStack_78,&uStack_348);
        uStack_290 = 0x146670;
        auStack_288 = *pauVar17;
        iVar18 = *(int *)(pauVar17[1] + 4);
        _auStack_278 = *(undefined8 *)pauVar17[1];
        if (iVar18 != 0) {
          *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
        }
        auStack_274._4_4_ = *(undefined4 *)(pauVar17[1] + 8);
        auStack_274._8_4_ = *(undefined4 *)(pauVar17[1] + 0xc);
        if (auStack_274._8_4_ != 0) {
          *(int *)(auStack_274._8_4_ + 4) = *(int *)(auStack_274._8_4_ + 4) + 1;
        }
        uStack_268 = *(undefined4 *)pauVar17[2];
        iStack_264 = *(int *)(pauVar17[2] + 4);
        if (iStack_264 != 0) {
          *(int *)(iStack_264 + 4) = *(int *)(iStack_264 + 4) + 1;
        }
        aiStack_2a4[2] = 6;
        aiStack_2a4[1] = 0x13c0dd;
        uStack_350 = 0x60013c0dd;
        pauVar17 = (undefined1 (*) [16])unnamed_function_7014(auStack_78,&uStack_350);
        uStack_260 = 0x13bfeb;
        auStack_258 = *pauVar17;
        iStack_244 = *(int *)(pauVar17[1] + 4);
        uStack_248 = *(undefined4 *)pauVar17[1];
        if (iStack_244 != 0) {
          *(int *)(iStack_244 + 4) = *(int *)(iStack_244 + 4) + 1;
        }
        uStack_240 = *(undefined4 *)(pauVar17[1] + 8);
        iStack_23c = *(int *)(pauVar17[1] + 0xc);
        if (iStack_23c != 0) {
          *(int *)(iStack_23c + 4) = *(int *)(iStack_23c + 4) + 1;
        }
        uStack_238 = *(undefined4 *)pauVar17[2];
        iStack_234 = *(int *)(pauVar17[2] + 4);
        if (iStack_234 != 0) {
          *(int *)(iStack_234 + 4) = *(int *)(iStack_234 + 4) + 1;
        }
        aiStack_2a4[0] = 0xd;
        uStack_2a8 = 0x13c005;
        uStack_358 = 0xd0013c005;
        pauVar17 = (undefined1 (*) [16])unnamed_function_7014(auStack_78,&uStack_358);
        uStack_230 = 0x13bff8;
        auStack_228 = *pauVar17;
        iStack_214 = *(int *)(pauVar17[1] + 4);
        uStack_218 = *(undefined4 *)pauVar17[1];
        if (iStack_214 != 0) {
          *(int *)(iStack_214 + 4) = *(int *)(iStack_214 + 4) + 1;
        }
        uStack_210 = *(undefined4 *)(pauVar17[1] + 8);
        iStack_20c = *(int *)(pauVar17[1] + 0xc);
        if (iStack_20c != 0) {
          *(int *)(iStack_20c + 4) = *(int *)(iStack_20c + 4) + 1;
        }
        uStack_208 = *(undefined4 *)pauVar17[2];
        iStack_204 = *(int *)(pauVar17[2] + 4);
        if (iStack_204 != 0) {
          *(int *)(iStack_204 + 4) = *(int *)(iStack_204 + 4) + 1;
        }
        uStack_2ac = 7;
        uStack_2b0 = 0x13ae94;
        uStack_360 = 0x70013ae94;
        pauVar17 = (undefined1 (*) [16])unnamed_function_7014(auStack_78,&uStack_360);
        uStack_200 = 0x138e2a;
        auStack_1f8 = *pauVar17;
        iStack_1e4 = *(int *)(pauVar17[1] + 4);
        uStack_1e8 = *(undefined4 *)pauVar17[1];
        if (iStack_1e4 != 0) {
          *(int *)(iStack_1e4 + 4) = *(int *)(iStack_1e4 + 4) + 1;
        }
        uStack_1e0 = *(undefined4 *)(pauVar17[1] + 8);
        iStack_1dc = *(int *)(pauVar17[1] + 0xc);
        if (iStack_1dc != 0) {
          *(int *)(iStack_1dc + 4) = *(int *)(iStack_1dc + 4) + 1;
        }
        uStack_1d8 = *(undefined4 *)pauVar17[2];
        iStack_1d4 = *(int *)(pauVar17[2] + 4);
        if (iStack_1d4 != 0) {
          *(int *)(iStack_1d4 + 4) = *(int *)(iStack_1d4 + 4) + 1;
        }
        uStack_2b4 = 2;
        uStack_2b8 = 0x150296;
        uStack_368 = 0x200150296;
        pauVar17 = (undefined1 (*) [16])unnamed_function_7014(auStack_78,&uStack_368);
        uStack_1d0 = 0x12f853;
        auStack_1c8 = *pauVar17;
        iStack_1b4 = *(int *)(pauVar17[1] + 4);
        uStack_1b8 = *(undefined4 *)pauVar17[1];
        if (iStack_1b4 != 0) {
          *(int *)(iStack_1b4 + 4) = *(int *)(iStack_1b4 + 4) + 1;
        }
        uStack_1b0 = *(undefined4 *)(pauVar17[1] + 8);
        iStack_1ac = *(int *)(pauVar17[1] + 0xc);
        if (iStack_1ac != 0) {
          *(int *)(iStack_1ac + 4) = *(int *)(iStack_1ac + 4) + 1;
        }
        uStack_1a8 = *(undefined4 *)pauVar17[2];
        iStack_1a4 = *(int *)(pauVar17[2] + 4);
        if (iStack_1a4 != 0) {
          *(int *)(iStack_1a4 + 4) = *(int *)(iStack_1a4 + 4) + 1;
        }
        uStack_2bc = 2;
        uStack_2c0 = 0x14fec9;
        uStack_370 = 0x20014fec9;
        pauVar17 = (undefined1 (*) [16])unnamed_function_7014(auStack_78,&uStack_370);
        uStack_1a0 = 0x12f06b;
        auStack_198 = *pauVar17;
        iStack_184 = *(int *)(pauVar17[1] + 4);
        uStack_188 = *(undefined4 *)pauVar17[1];
        if (iStack_184 != 0) {
          *(int *)(iStack_184 + 4) = *(int *)(iStack_184 + 4) + 1;
        }
        uStack_180 = *(undefined4 *)(pauVar17[1] + 8);
        iStack_17c = *(int *)(pauVar17[1] + 0xc);
        if (iStack_17c != 0) {
          *(int *)(iStack_17c + 4) = *(int *)(iStack_17c + 4) + 1;
        }
        uStack_178 = *(undefined4 *)pauVar17[2];
        iStack_174 = *(int *)(pauVar17[2] + 4);
        if (iStack_174 != 0) {
          *(int *)(iStack_174 + 4) = *(int *)(iStack_174 + 4) + 1;
        }
        uStack_2c4 = 2;
        uStack_2c8 = 0x14fe05;
        uStack_378 = 0x20014fe05;
        pauVar17 = (undefined1 (*) [16])unnamed_function_7014(auStack_78,&uStack_378);
        uStack_170 = 0x12e198;
        auStack_168 = *pauVar17;
        iStack_154 = *(int *)(pauVar17[1] + 4);
        uStack_158 = *(undefined4 *)pauVar17[1];
        if (iStack_154 != 0) {
          *(int *)(iStack_154 + 4) = *(int *)(iStack_154 + 4) + 1;
        }
        uStack_150 = *(undefined4 *)(pauVar17[1] + 8);
        iStack_14c = *(int *)(pauVar17[1] + 0xc);
        if (iStack_14c != 0) {
          *(int *)(iStack_14c + 4) = *(int *)(iStack_14c + 4) + 1;
        }
        uStack_148 = *(undefined4 *)pauVar17[2];
        iStack_144 = *(int *)(pauVar17[2] + 4);
        if (iStack_144 != 0) {
          *(int *)(iStack_144 + 4) = *(int *)(iStack_144 + 4) + 1;
        }
        uStack_2cc = 0xb;
        uStack_2d0 = 0x143a51;
        uStack_380 = 0xb00143a51;
        pauVar17 = (undefined1 (*) [16])unnamed_function_7014(auStack_78,&uStack_380);
        uStack_140 = 0x130a71;
        auStack_138 = *pauVar17;
        iStack_124 = *(int *)(pauVar17[1] + 4);
        uStack_128 = *(undefined4 *)pauVar17[1];
        if (iStack_124 != 0) {
          *(int *)(iStack_124 + 4) = *(int *)(iStack_124 + 4) + 1;
        }
        uStack_120 = *(undefined4 *)(pauVar17[1] + 8);
        iStack_11c = *(int *)(pauVar17[1] + 0xc);
        if (iStack_11c != 0) {
          *(int *)(iStack_11c + 4) = *(int *)(iStack_11c + 4) + 1;
        }
        uStack_118 = *(undefined4 *)pauVar17[2];
        iStack_114 = *(int *)(pauVar17[2] + 4);
        if (iStack_114 != 0) {
          *(int *)(iStack_114 + 4) = *(int *)(iStack_114 + 4) + 1;
        }
        uStack_2d4 = 10;
        uStack_2d8 = 0x143a6f;
        uStack_388 = 0xa00143a6f;
        pauVar17 = (undefined1 (*) [16])unnamed_function_7014(auStack_78,&uStack_388);
        uStack_110 = 0x130ecb;
        auStack_108 = *pauVar17;
        iStack_f4 = *(int *)(pauVar17[1] + 4);
        uStack_f8 = *(undefined4 *)pauVar17[1];
        if (iStack_f4 != 0) {
          *(int *)(iStack_f4 + 4) = *(int *)(iStack_f4 + 4) + 1;
        }
        uStack_f0 = *(undefined4 *)(pauVar17[1] + 8);
        iStack_ec = *(int *)(pauVar17[1] + 0xc);
        if (iStack_ec != 0) {
          *(int *)(iStack_ec + 4) = *(int *)(iStack_ec + 4) + 1;
        }
        uStack_e8 = *(undefined4 *)pauVar17[2];
        iStack_e4 = *(int *)(pauVar17[2] + 4);
        if (iStack_e4 != 0) {
          *(int *)(iStack_e4 + 4) = *(int *)(iStack_e4 + 4) + 1;
        }
        uStack_2dc = 7;
        uStack_2e0 = 0x145b17;
        uStack_390 = 0x700145b17;
        pauVar17 = (undefined1 (*) [16])unnamed_function_7014(auStack_78,&uStack_390);
        uStack_e0 = 0x145b00;
        auStack_d8 = *pauVar17;
        iStack_c4 = *(int *)(pauVar17[1] + 4);
        uStack_c8 = *(undefined4 *)pauVar17[1];
        if (iStack_c4 != 0) {
          *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
        }
        uStack_c0 = *(undefined4 *)(pauVar17[1] + 8);
        iStack_bc = *(int *)(pauVar17[1] + 0xc);
        if (iStack_bc != 0) {
          *(int *)(iStack_bc + 4) = *(int *)(iStack_bc + 4) + 1;
        }
        uStack_b8 = *(undefined4 *)pauVar17[2];
        iStack_b4 = *(int *)(pauVar17[2] + 4);
        if (iStack_b4 != 0) {
          *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
        }
        uStack_ac = 10;
        puStack_b0 = &uStack_290;
        uStack_398 = CONCAT44(10,puStack_b0);
        unnamed_function_5756(auStack_a8,&uStack_398);
        uStack_3a0 = uStack_88;
        auStack_3b0 = auStack_98;
        auStack_3c0 = auStack_a8;
        unnamed_function_7013(uVar5,auStack_3c0);
        iVar18 = 0x1e0;
        do {
          piVar9 = *(int **)((int)aiStack_2a4 + iVar18 + 0x10);
          if ((piVar9 != (int *)0x0) && (iVar16 = piVar9[1], piVar9[1] = iVar16 + -1, iVar16 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
            iVar16 = piVar9[2];
            if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          piVar9 = *(int **)((int)aiStack_2a4 + iVar18 + 8);
          if ((piVar9 != (int *)0x0) && (iVar16 = piVar9[1], piVar9[1] = iVar16 + -1, iVar16 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
            iVar16 = piVar9[2];
            if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          piVar9 = *(int **)((int)aiStack_2a4 + iVar18);
          if ((piVar9 != (int *)0x0) && (iVar16 = piVar9[1], piVar9[1] = iVar16 + -1, iVar16 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
            iVar16 = piVar9[2];
            if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          piVar9 = piStack_54;
          iVar18 = iVar18 + -0x30;
        } while (iVar18 != 0);
        *(int *)(puVar8[1] + 0x28) = *(int *)(puVar8[1] + 0x28) + 1;
        if ((piStack_54 != (int *)0x0) &&
           (iVar18 = piStack_54[1], piStack_54[1] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
          iVar18 = piVar9[2];
          if ((iVar18 == 0) || (piVar9[2] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        piVar9 = piStack_5c;
        if ((piStack_5c != (int *)0x0) &&
           (iVar18 = piStack_5c[1], piStack_5c[1] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
          iVar18 = piVar9[2];
          if ((iVar18 == 0) || (piVar9[2] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        piVar9 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar18 = piStack_64[1], piStack_64[1] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
          iVar18 = piVar9[2];
          if ((iVar18 == 0) || (piVar9[2] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        uStack_4c = 4;
        uStack_50 = 0x132604;
        uStack_3c8 = 0x400132604;
        uVar5 = unnamed_function_7014(auStack_38,&uStack_3c8);
        dVar7 = unnamed_function_5753(uVar5);
        uVar2 = uVar15;
      } while ((double)uVar15 < dVar7);
    }
    uStack_2e4 = 6;
    uStack_2e8 = 0x13c3fe;
    iVar3 = *(int *)(puVar8[1] + 0x28);
    uStack_3d0 = 0x60013c3fe;
    uVar5 = unnamed_function_7014(auStack_38,&uStack_3d0);
    dVar7 = unnamed_function_5753(uVar5);
    if (dVar7 <= (double)iVar3) {
      uStack_2ec = 0xe;
      uStack_2f0 = 0x130cf8;
      uStack_3d8 = 0xe00130cf8;
      iVar3 = unnamed_function_5353(*puVar8,&uStack_3d8);
      if (iVar3 != 0) {
        pauVar17 = (undefined1 (*) [16])puVar8[1];
        auStack_300 = *pauVar17;
        uVar5 = *(undefined4 *)pauVar17[1];
        piVar9 = *(int **)(pauVar17[1] + 4);
        if (piVar9 != (int *)0x0) {
          piVar9[1] = piVar9[1] + 1;
        }
        uVar10 = *(undefined4 *)(pauVar17[1] + 8);
        piVar11 = *(int **)(pauVar17[1] + 0xc);
        if (piVar11 != (int *)0x0) {
          piVar11[1] = piVar11[1] + 1;
        }
        uVar12 = *(undefined4 *)pauVar17[2];
        piVar13 = *(int **)(pauVar17[2] + 4);
        if (piVar13 != (int *)0x0) {
          piVar13[1] = piVar13[1] + 1;
        }
        _auStack_278 = ZEXT816(0);
        auStack_288 = ZEXT816(0);
        uStack_290 = CONCAT31(uStack_290._1_3_,4);
        puVar6 = (undefined4 *)export::_Znwm(0x18);
        puVar6[5] = 0;
        *puVar6 = 0x1743b8;
        *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
        auStack_274._0_4_ = puVar6;
        auStack_278 = (undefined1  [4])(puVar6 + 3);
        unnamed_function_240(puVar8[1],&uStack_290);
        uVar14 = auStack_274._8_4_;
        if (((int *)auStack_274._8_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_274._8_4_ + 4), *(int *)(auStack_274._8_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_274._8_4_ + 8) * 4))(auStack_274._8_4_);
          iVar3 = *(int *)(uVar14 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar14 + 8) = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
          }
        }
        uVar14 = auStack_274._0_4_;
        if (((int *)auStack_274._0_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_274._0_4_ + 4), *(int *)(auStack_274._0_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_274._0_4_ + 8) * 4))(auStack_274._0_4_);
          iVar3 = *(int *)(uVar14 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar14 + 8) = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
          }
        }
        uVar14 = auStack_288._12_4_;
        if (((int *)auStack_288._12_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_288._12_4_ + 4), *(int *)(auStack_288._12_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_288._12_4_ + 8) * 4))
                    (auStack_288._12_4_);
          iVar3 = *(int *)(uVar14 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar14 + 8) = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
          }
        }
        *(undefined4 *)(puVar8[1] + 0x28) = 0;
        uStack_304 = 0xe;
        uStack_308 = 0x130cf8;
        uVar14 = *puVar8;
        auStack_78 = auStack_300;
        if (piVar9 != (int *)0x0) {
          piVar9[1] = piVar9[1] + 1;
        }
        if (piVar11 != (int *)0x0) {
          piVar11[1] = piVar11[1] + 1;
        }
        if (piVar13 != (int *)0x0) {
          piVar13[1] = piVar13[1] + 1;
        }
        uStack_30c = 1;
        puStack_310 = auStack_78;
        uStack_3e0 = CONCAT44(1,puStack_310);
        uStack_68 = uVar5;
        piStack_64 = piVar9;
        uStack_60 = uVar10;
        piStack_5c = piVar11;
        uStack_58 = uVar12;
        piStack_54 = piVar13;
        unnamed_function_5755(&uStack_290,&uStack_3e0);
        uStack_3e8 = CONCAT44(uStack_304,uStack_308);
        uStack_410 = CONCAT44(uStack_28c,uStack_290);
        auStack_408 = auStack_288;
        auStack_3f8 = _auStack_278;
        unnamed_function_5354(uVar14,&uStack_3e8,&uStack_410);
        piVar1 = piStack_54;
        if ((piStack_54 != (int *)0x0) &&
           (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
        piVar1 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        if ((piVar13 != (int *)0x0) && (iVar3 = piVar13[1], piVar13[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
          iVar3 = piVar13[2];
          if ((iVar3 == 0) || (piVar13[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        if ((piVar11 != (int *)0x0) && (iVar3 = piVar11[1], piVar11[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
          iVar3 = piVar11[2];
          if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
          }
        }
        if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar3 = piVar9[2];
          if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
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
    if ((piStack_24 != (int *)0x0) &&
       (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar3 = piStack_24[2];
      if ((iVar3 == 0) || (piStack_24[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
  }
  return;
}



/* F5624   WASM index 5624  Address 0x80570e5f */

void unnamed_function_5624(undefined1 *param1,int *param2,undefined4 param3)

{
  double dVar1;
  int iVar2;
  longlong lVar3;
  int param1_00;
  
  dVar1 = 99.0;
  if (*(char *)(*param2 + 0x478) == '\x01') {
    param1_00 = *param2 + 0x480;
    iVar2 = unnamed_function_5749(param1_00);
    if (iVar2 == 0) {
      dVar1 = unnamed_function_5753(param1_00);
    }
    else {
      lVar3 = unnamed_function_5751(param1_00);
      dVar1 = (double)lVar3;
    }
    iVar2 = unnamed_function_5280(dVar1);
    dVar1 = (double)iVar2;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar1;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F5625   WASM index 5625  Address 0x80570ed2 */

void unnamed_function_5625(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  undefined4 *puVar1;
  double dVar2;
  undefined4 param2_00;
  int iVar3;
  undefined8 uVar4;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [8];
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uStack_2c = 7;
  uStack_30 = 0x13c0a5;
  auStack_50 = ZEXT816(0);
  _auStack_40 = ZEXT816(0);
  uStack_58 = 4;
  param2_00 = *param2;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  auStack_40._4_4_ = puVar1;
  auStack_40._0_4_ = puVar1 + 3;
  uStack_60 = CONCAT44(uStack_2c,uStack_30);
  uStack_88 = CONCAT71(uStack_57,uStack_58);
  auStack_80 = auStack_50;
  uStack_68 = uStack_38;
  uStack_70 = auStack_40;
  unnamed_function_5359(auStack_28,param2_00,&uStack_60,&uStack_88);
  dVar2 = unnamed_function_5753(auStack_28);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar4 = 0x3ff0000000000000;
  if (50.0 < dVar2) {
    uVar4 = 0;
  }
  *(undefined8 *)(param1 + 8) = uVar4;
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
  return;
}



/* F5626   WASM index 5626  Address 0x80571117 */

void unnamed_function_5626(undefined1 *param1,int *param2,undefined4 param3)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 ****ppppuVar9;
  double dVar10;
  uint uVar11;
  undefined8 *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  int iStack_d0;
  undefined1 auStack_c8 [8];
  undefined8 uStack_c0;
  int *piStack_b8;
  int *piStack_b4;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [8];
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 ***pppuStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uVar16 = 0;
  uVar6 = unnamed_function_7012(param3,0);
  if ((*(char *)(*param2 + 0x24) == '\x01') && (iVar7 = unnamed_function_5754(uVar6), iVar7 != 0)) {
    uStack_2c = 7;
    uStack_30 = 0x13c0a5;
    auStack_50 = ZEXT816(0);
    _auStack_40 = ZEXT816(0);
    uStack_58 = 4;
    iVar7 = *param2;
    puVar8 = (undefined4 *)export::_Znwm(0x18);
    puVar8[5] = 0;
    *puVar8 = 0x1743b8;
    *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
    auStack_40._4_4_ = puVar8;
    auStack_40._0_4_ = puVar8 + 3;
    uStack_e0 = CONCAT44(uStack_2c,uStack_30);
    uStack_108 = CONCAT71(uStack_57,uStack_58);
    auStack_100 = auStack_50;
    uStack_e8 = uStack_38;
    uStack_f0 = auStack_40;
    unnamed_function_5359(&pppuStack_28,iVar7,&uStack_e0,&uStack_108);
    dVar10 = unnamed_function_5753(&pppuStack_28);
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (30.0 < dVar10) {
      *param1 = 1;
      *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
      *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    }
    else {
      unnamed_function_5761(&uStack_68,uVar6);
      uVar15 = (uint)uStack_60._3_1_;
      uVar11 = uStack_68._4_4_;
      if (-1 < (int)uVar15) {
        uVar11 = uVar15;
      }
      cVar5 = uStack_60._3_1_;
      if (uVar11 != 0) {
        puVar12 = (undefined8 *)uStack_68;
        if (-1 < (int)uVar15) {
          puVar12 = &uStack_68;
        }
        uVar14 = 0;
        uVar4 = uVar11;
        do {
          iVar7 = 1;
          bVar1 = *(byte *)(uVar14 + (int)puVar12);
          if ((char)bVar1 < '\0') {
            if (bVar1 < 0xe0) {
              iVar13 = 2;
            }
            else {
              iVar7 = 1;
              if (0xef < bVar1) {
                iVar7 = 2;
              }
              iVar13 = 3;
              if (0xef < bVar1) {
                iVar13 = 4;
              }
            }
          }
          else {
            iVar13 = 1;
          }
          uVar3 = uVar14;
          if (uVar4 != uVar11) {
            uVar3 = uVar4;
          }
          uVar16 = iVar7 + uVar16;
          if (uVar16 < 0x80) {
            uVar3 = uVar4;
          }
          uVar4 = uVar3;
          uVar14 = uVar14 + iVar13;
        } while (uVar14 < uVar11);
        if (0x7f < uVar16) {
          if (uVar4 <= uVar11) {
            uVar11 = uVar4;
          }
          if (0x7fffffee < uVar11) {
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          if (uVar11 < 0xb) {
            uStack_20 = CONCAT13((char)uVar11,(undefined3)uStack_20);
            ppppuVar9 = &pppuStack_28;
          }
          else {
            ppppuVar9 = (undefined4 ****)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
            uStack_20 = (uVar11 & 0x7ffffff0) + 0x80000010;
            pppuStack_28 = ppppuVar9;
            uStack_24 = uVar11;
          }
          if (uVar11 != 0) {
            puVar12 = (undefined8 *)uStack_68;
            if (-1 < (int)uVar15) {
              puVar12 = &uStack_68;
            }
            memory_copy(0,0,uVar11,puVar12,ppppuVar9);
          }
          *(undefined1 *)(uVar11 + (int)ppppuVar9) = 0;
          if ((int)uVar15 < 0) {
            unnamed_function_14769((undefined8 *)uStack_68);
          }
          uStack_60 = uStack_20;
          iVar7 = uStack_60;
          uStack_68 = CONCAT44(uStack_24,pppuStack_28);
          uStack_60._3_1_ = (char)((uint)uStack_20 >> 0x18);
          cVar5 = uStack_60._3_1_;
          uStack_60 = iVar7;
        }
      }
      uStack_6c = 8;
      uStack_70 = 0x133d63;
      iVar7 = *param2;
      if (cVar5 < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_d8,(undefined8 *)uStack_68,uStack_68._4_4_);
      }
      else {
        iStack_d0 = uStack_60;
        uStack_d8 = uStack_68;
      }
      uStack_c0 = 0;
      auStack_c8[0] = 3;
      piStack_b4 = (int *)export::_Znwm(0x18);
      *piStack_b4 = 0x174328;
      piStack_b4[1] = 0;
      piStack_b4[2] = 0;
      piStack_b4[5] = iStack_d0;
      *(undefined8 *)(piStack_b4 + 3) = uStack_d8;
      uStack_9c = 1;
      _auStack_b0 = ZEXT816(0);
      uStack_d8 = 0;
      iStack_d0 = 0;
      piStack_b8 = piStack_b4 + 3;
      puStack_a0 = auStack_c8;
      uStack_110 = CONCAT44(1,puStack_a0);
      unnamed_function_5755(&uStack_98,&uStack_110);
      uStack_118 = CONCAT44(uStack_6c,uStack_70);
      uStack_140 = uStack_98;
      auStack_138 = auStack_90;
      auStack_128 = auStack_80;
      unnamed_function_5359(&pppuStack_28,iVar7,&uStack_118,&uStack_140);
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
      if ((piStack_14 != (int *)0x0) &&
         (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar7 = piStack_14[2];
        if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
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
      if (iStack_d0 < 0) {
        unnamed_function_14769((undefined4)uStack_d8);
      }
      *(undefined8 *)(param1 + 0x10) = 0;
      *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
      *param1 = 1;
      *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
      if (uStack_60 < 0) {
        unnamed_function_14769((undefined8 *)uStack_68);
      }
    }
  }
  else {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  return;
}



/* F5627   WASM index 5627  Address 0x805718d5 */

void unnamed_function_5627(undefined4 param1,undefined4 *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  int *piStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xd;
  uStack_8 = 0x1462dd;
  uVar2 = *param2;
  uStack_58 = 0;
  auStack_60[0] = 3;
  piStack_4c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_4c + 0x17) = 9;
  *piStack_4c = 0x174328;
  piStack_4c[1] = 0;
  piStack_4c[2] = 0;
  *(undefined1 *)((int)piStack_4c + 0x15) = 0;
  *(undefined1 *)(piStack_4c + 5) = uRam001468a6;
  *(undefined8 *)(piStack_4c + 3) = uRam0014689e;
  uStack_34 = 1;
  _auStack_48 = ZEXT816(0);
  piStack_50 = piStack_4c + 3;
  puStack_38 = auStack_60;
  uStack_68 = CONCAT44(1,puStack_38);
  unnamed_function_5755(&uStack_30,&uStack_68);
  uStack_70 = CONCAT44(uStack_4,uStack_8);
  uStack_98 = uStack_30;
  auStack_90 = auStack_28;
  auStack_80 = auStack_18;
  unnamed_function_5359(param1,uVar2,&uStack_70,&uStack_98);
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
  piVar1 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5628   WASM index 5628  Address 0x80571ae3 */

void unnamed_function_5628(undefined4 param1,undefined4 *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  int *piStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xd;
  uStack_8 = 0x1462dd;
  uVar2 = *param2;
  uStack_58 = 0;
  auStack_60[0] = 3;
  piStack_4c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_4c + 0x17) = 9;
  *piStack_4c = 0x174328;
  piStack_4c[1] = 0;
  piStack_4c[2] = 0;
  *(undefined1 *)((int)piStack_4c + 0x15) = 0;
  *(undefined1 *)(piStack_4c + 5) = uRam00143307;
  *(undefined8 *)(piStack_4c + 3) = uRam001432ff;
  uStack_34 = 1;
  _auStack_48 = ZEXT816(0);
  piStack_50 = piStack_4c + 3;
  puStack_38 = auStack_60;
  uStack_68 = CONCAT44(1,puStack_38);
  unnamed_function_5755(&uStack_30,&uStack_68);
  uStack_70 = CONCAT44(uStack_4,uStack_8);
  uStack_98 = uStack_30;
  auStack_90 = auStack_28;
  auStack_80 = auStack_18;
  unnamed_function_5359(param1,uVar2,&uStack_70,&uStack_98);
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
  piVar1 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5629   WASM index 5629  Address 0x80571cf1 */

void unnamed_function_5629(undefined1 *param1,int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  longlong lVar7;
  double dVar8;
  int *piVar9;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined4 uStack_98;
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
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar9 = (int *)*param2;
  if (*(char *)(*piVar9 + 0x24) == '\0') {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uVar3 = unnamed_function_7012(param3,0);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar8 = unnamed_function_5753(uVar3);
    }
    else {
      lVar7 = unnamed_function_5751(uVar3);
      dVar8 = (double)lVar7;
    }
    uVar5 = unnamed_function_5280(dVar8);
    if ((int)uVar5 < 1) {
      *param1 = 1;
      *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    }
    else {
      uStack_4 = 7;
      uStack_8 = 0x13c0a5;
      auStack_28 = ZEXT816(0);
      _auStack_18 = ZEXT816(0);
      uStack_30 = 4;
      iVar4 = *piVar9;
      uVar3 = (undefined4)((ulonglong)dVar8 >> 0x20);
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      puVar6[5] = 0;
      *puVar6 = 0x1743b8;
      *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
      auStack_18._4_4_ = puVar6;
      auStack_18._0_4_ = puVar6 + 3;
      uStack_d0 = CONCAT44(uStack_4,uStack_8);
      uStack_f8 = CONCAT71(uStack_2f,uStack_30);
      auStack_f0 = auStack_28;
      uStack_d8 = uStack_10;
      uStack_e0 = auStack_18;
      unnamed_function_5359(auStack_c8,iVar4,&uStack_d0,&uStack_f8);
      dVar8 = unnamed_function_5753(auStack_c8);
      if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,auStack_a8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = *(int *)(auStack_a8._4_4_ + 8);
        if ((iVar4 == 0) || (*(int *)(auStack_a8._4_4_ + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_a8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((uStack_b0._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uStack_b0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = uStack_b0._4_4_[2];
        if ((iVar4 == 0) || (uStack_b0._4_4_[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,uStack_b0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((uStack_b8._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uStack_b8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = uStack_b8._4_4_[2];
        if ((iVar4 == 0) || (uStack_b8._4_4_[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,uStack_b8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if (30.0 < dVar8) {
        *param1 = 1;
        *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
      }
      else {
        uStack_64 = 2;
        uStack_34 = 0x1a;
        uStack_38 = 0x1544ae;
        puStack_68 = auStack_c8;
        iVar4 = piVar9[1];
        uStack_100 = CONCAT44(2,puStack_68);
        uStack_b0 = 0;
        uStack_b8 = (double)uVar5;
        uStack_c0 = 2;
        auStack_c8[0] = 0x154105;
        _auStack_a8 = ZEXT816(0);
        uStack_90 = 2;
        uStack_98 = 0x15415b;
        auStack_88 = ZEXT816(0);
        _auStack_78 = ZEXT816(0);
        unnamed_function_5756(auStack_60,&uStack_100);
        uStack_108 = CONCAT44(uStack_34,uStack_38);
        unnamed_function_5370(iVar4,0x13000057,&uStack_108,auStack_60);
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
        piVar9 = piStack_6c;
        if ((piStack_6c != (int *)0x0) &&
           (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_6c);
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar9[2];
          if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar1 = auStack_78._4_4_;
        if (((int *)auStack_78._4_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_78._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = *(int *)(uVar1 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,uVar1);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar1 = auStack_88._12_4_;
        if (((int *)auStack_88._12_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_88._12_4_ + 4), *(int *)(auStack_88._12_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_88._12_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._12_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = *(int *)(uVar1 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,uVar1);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar9 = piStack_9c;
        if ((piStack_9c != (int *)0x0) &&
           (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_9c);
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar9[2];
          if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar1 = auStack_a8._4_4_;
        if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_a8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = *(int *)(uVar1 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,uVar1);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar9 = uStack_b0._4_4_;
        if ((uStack_b0._4_4_ != (int *)0x0) &&
           (iVar4 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))
                    (CONCAT44(uVar3,uStack_b0._4_4_));
          iVar4 = piVar9[2];
          if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        *(undefined8 *)(param1 + 0x10) = 0;
        *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
        *param1 = 1;
      }
    }
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F5630   WASM index 5630  Address 0x805723bf */

void unnamed_function_5630(undefined1 *param1,int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  double dVar8;
  longlong lVar9;
  int *piVar10;
  int iVar11;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 auStack_f8 [2];
  undefined1 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [12];
  int *piStack_d4;
  undefined8 uStack_d0;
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
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar10 = (int *)*param2;
  if (*(char *)(*piVar10 + 0x24) == '\0') {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uVar4 = unnamed_function_7012(param3,0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar8 = unnamed_function_5753(uVar4);
    }
    else {
      lVar9 = unnamed_function_5751(uVar4);
      dVar8 = (double)lVar9;
    }
    uVar6 = unnamed_function_5280(dVar8);
    uVar4 = unnamed_function_7012(param3,1);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar8 = unnamed_function_5753(uVar4);
    }
    else {
      lVar9 = unnamed_function_5751(uVar4);
      dVar8 = (double)lVar9;
    }
    iVar5 = unnamed_function_5280(dVar8);
    if (uVar6 - 8 < 0xfffffff9) {
      *param1 = 1;
      *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    }
    else {
      uStack_4 = 7;
      uStack_8 = 0x13c0a5;
      auStack_28 = ZEXT816(0);
      _auStack_18 = ZEXT816(0);
      uStack_30 = 4;
      iVar11 = *piVar10;
      uVar4 = (undefined4)((ulonglong)dVar8 >> 0x20);
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      puVar7[5] = 0;
      *puVar7 = 0x1743b8;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
      auStack_18._4_4_ = puVar7;
      auStack_18._0_4_ = puVar7 + 3;
      uStack_100 = CONCAT44(uStack_4,uStack_8);
      uStack_128 = CONCAT71(uStack_2f,uStack_30);
      auStack_120 = auStack_28;
      uStack_108 = uStack_10;
      uStack_110 = auStack_18;
      unnamed_function_5359(auStack_f8,iVar11,&uStack_100,&uStack_128);
      dVar8 = unnamed_function_5753(auStack_f8);
      piVar2 = piStack_d4;
      if ((piStack_d4 != (int *)0x0) &&
         (iVar11 = piStack_d4[1], piStack_d4[1] = iVar11 + -1, iVar11 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar11 = piVar2[2];
        if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_e0._4_4_ + 4), *(int *)(auStack_e0._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_e0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar11 = *(int *)(auStack_e0._4_4_ + 8);
        if ((iVar11 == 0) || (*(int *)(auStack_e0._4_4_ + 8) = iVar11 + -1, iVar11 == 0)) {
          uVar3 = CONCAT44(uVar4,auStack_e0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if ((uStack_e8._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        uVar3 = CONCAT44(uVar4,uStack_e8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar11 = uStack_e8._4_4_[2];
        if ((iVar11 == 0) || (uStack_e8._4_4_[2] = iVar11 + -1, iVar11 == 0)) {
          uVar3 = CONCAT44(uVar4,uStack_e8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if (50.0 < dVar8) {
        *param1 = 1;
        *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
      }
      else {
        uStack_34 = 0x1c;
        uStack_38 = 0x153406;
        iVar11 = piVar10[1];
        auStack_f8[0] = 0x154105;
        uStack_f0 = 2;
        uStack_c0 = 2;
        uStack_c8 = 0x142e3d;
        uStack_90 = 2;
        uStack_98 = 0x1414a4;
        _auStack_e0 = ZEXT816(0);
        uStack_e8 = *(undefined8 *)(*piVar10 + 0x28);
        _auStack_78 = ZEXT816(0);
        dStack_88 = (double)iVar5;
        uStack_80 = 0;
        _auStack_a8 = ZEXT816(0);
        dStack_b8 = (double)uVar6;
        uStack_b0 = 0;
        uStack_d0 = 0;
        uStack_64 = 3;
        puStack_68 = auStack_f8;
        uStack_130 = CONCAT44(3,puStack_68);
        unnamed_function_5756(auStack_60,&uStack_130);
        uStack_138 = CONCAT44(uStack_34,uStack_38);
        unnamed_function_5370(iVar11,0x1300006b,&uStack_138,auStack_60);
        if ((piStack_3c != (int *)0x0) &&
           (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = piStack_3c[2];
          if ((iVar5 == 0) || (piStack_3c[2] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_3c);
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if ((piStack_44 != (int *)0x0) &&
           (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = piStack_44[2];
          if ((iVar5 == 0) || (piStack_44[2] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_44);
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if ((piStack_4c != (int *)0x0) &&
           (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = piStack_4c[2];
          if ((iVar5 == 0) || (piStack_4c[2] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_4c);
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar10 = piStack_6c;
        if ((piStack_6c != (int *)0x0) &&
           (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_6c);
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = piVar10[2];
          if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        uVar1 = auStack_78._4_4_;
        if (((int *)auStack_78._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,auStack_78._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = *(int *)(uVar1 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,uVar1);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar10 = uStack_80._4_4_;
        if ((uStack_80._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uStack_80._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = piVar10[2];
          if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar10 = piStack_9c;
        if ((piStack_9c != (int *)0x0) &&
           (iVar5 = piStack_9c[1], piStack_9c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_9c);
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = piVar10[2];
          if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        uVar1 = auStack_a8._4_4_;
        if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,auStack_a8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = *(int *)(uVar1 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,uVar1);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar10 = uStack_b0._4_4_;
        if ((uStack_b0._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uStack_b0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = piVar10[2];
          if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar10 = uStack_d0._4_4_;
        if ((uStack_d0._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uStack_d0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = piVar10[2];
          if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar10 = piStack_d4;
        if ((piStack_d4 != (int *)0x0) &&
           (iVar5 = piStack_d4[1], piStack_d4[1] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_d4);
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = piVar10[2];
          if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        uVar1 = auStack_e0._4_4_;
        if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_e0._4_4_ + 4), *(int *)(auStack_e0._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))
                    (CONCAT44(uVar4,auStack_e0._4_4_));
          iVar5 = *(int *)(uVar1 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        *(undefined8 *)(param1 + 0x10) = 0;
        *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
        *param1 = 1;
      }
    }
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F5631   WASM index 5631  Address 0x80572bf6 */

void unnamed_function_5631(undefined1 *param1,int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  longlong lVar7;
  double dVar8;
  int *piVar9;
  int iVar10;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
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
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar9 = (int *)*param2;
  if (*(char *)(*piVar9 + 0x24) == '\0') {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uVar4 = unnamed_function_7012(param3,0);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar8 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar8 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar8);
    if (iVar5 == 0) {
      *param1 = 1;
      *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    }
    else {
      uStack_4 = 7;
      uStack_8 = 0x13c0a5;
      auStack_28 = ZEXT816(0);
      _auStack_18 = ZEXT816(0);
      uStack_30 = 4;
      iVar10 = *piVar9;
      uVar4 = (undefined4)((ulonglong)dVar8 >> 0x20);
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      puVar6[5] = 0;
      *puVar6 = 0x1743b8;
      *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
      auStack_18._4_4_ = puVar6;
      auStack_18._0_4_ = puVar6 + 3;
      uStack_d0 = CONCAT44(uStack_4,uStack_8);
      uStack_f8 = CONCAT71(uStack_2f,uStack_30);
      auStack_f0 = auStack_28;
      uStack_d8 = uStack_10;
      uStack_e0 = auStack_18;
      unnamed_function_5359(auStack_c8,iVar10,&uStack_d0,&uStack_f8);
      dVar8 = unnamed_function_5753(auStack_c8);
      piVar2 = piStack_a4;
      if ((piStack_a4 != (int *)0x0) &&
         (iVar10 = piStack_a4[1], piStack_a4[1] = iVar10 + -1, iVar10 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar10 = piVar2[2];
        if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_b0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar10 = *(int *)(auStack_b0._4_4_ + 8);
        if ((iVar10 == 0) || (*(int *)(auStack_b0._4_4_ + 8) = iVar10 + -1, iVar10 == 0)) {
          uVar3 = CONCAT44(uVar4,auStack_b0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if ((uStack_b8._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        uVar3 = CONCAT44(uVar4,uStack_b8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar10 = uStack_b8._4_4_[2];
        if ((iVar10 == 0) || (uStack_b8._4_4_[2] = iVar10 + -1, iVar10 == 0)) {
          uVar3 = CONCAT44(uVar4,uStack_b8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if (30.0 < dVar8) {
        *param1 = 1;
        *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
      }
      else {
        uStack_34 = 0x24;
        uStack_38 = 0x152fef;
        uStack_64 = 2;
        iVar10 = piVar9[1];
        auStack_c8[0] = 0x154105;
        uStack_c0 = 2;
        uStack_90 = 2;
        uStack_98 = 0x140215;
        _auStack_b0 = ZEXT816(0);
        puStack_68 = auStack_c8;
        uStack_b8 = *(undefined8 *)(*piVar9 + 0x28);
        uStack_100 = CONCAT44(2,puStack_68);
        _auStack_78 = ZEXT816(0);
        dStack_88 = (double)iVar5;
        uStack_80 = 0;
        uStack_a0 = 0;
        unnamed_function_5756(auStack_60,&uStack_100);
        uStack_108 = CONCAT44(uStack_34,uStack_38);
        unnamed_function_5370(iVar10,0x1300006a,&uStack_108,auStack_60);
        if ((piStack_3c != (int *)0x0) &&
           (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = piStack_3c[2];
          if ((iVar5 == 0) || (piStack_3c[2] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_3c);
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if ((piStack_44 != (int *)0x0) &&
           (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = piStack_44[2];
          if ((iVar5 == 0) || (piStack_44[2] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_44);
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if ((piStack_4c != (int *)0x0) &&
           (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_4c);
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = piStack_4c[2];
          if ((iVar5 == 0) || (piStack_4c[2] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_4c);
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar9 = piStack_6c;
        if ((piStack_6c != (int *)0x0) &&
           (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_6c);
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = piVar9[2];
          if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        uVar1 = auStack_78._4_4_;
        if (((int *)auStack_78._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,auStack_78._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = *(int *)(uVar1 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,uVar1);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar9 = uStack_80._4_4_;
        if ((uStack_80._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uStack_80._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = piVar9[2];
          if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar9 = uStack_a0._4_4_;
        if ((uStack_a0._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uStack_a0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = piVar9[2];
          if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar9 = piStack_a4;
        if ((piStack_a4 != (int *)0x0) &&
           (iVar5 = piStack_a4[1], piStack_a4[1] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_a4);
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar5 = piVar9[2];
          if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        uVar1 = auStack_b0._4_4_;
        if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))
                    (CONCAT44(uVar4,auStack_b0._4_4_));
          iVar5 = *(int *)(uVar1 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        *(undefined8 *)(param1 + 0x10) = 0;
        *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
        *param1 = 1;
      }
    }
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F5632   WASM index 5632  Address 0x805732c3 */

void unnamed_function_5632(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  double dVar8;
  longlong lVar9;
  undefined4 uVar10;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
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
  undefined8 uStack_118;
  undefined8 uStack_110;
  double dStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  int *piStack_88;
  int *piStack_84;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined1 **ppuStack_70;
  undefined4 uStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [8];
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  double dStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uStack_2c = 0xd;
  uStack_30 = 0x142e3d;
  uStack_a0 = 0xd00142e3d;
  uVar2 = unnamed_function_7014(param2,&uStack_a0);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar8 = unnamed_function_5753(uVar2);
  }
  else {
    lVar9 = unnamed_function_5751(uVar2);
    dVar8 = (double)lVar9;
  }
  iVar3 = unnamed_function_5280(dVar8);
  uStack_34 = 9;
  uStack_38 = 0x1414a4;
  uStack_a8 = 0x9001414a4;
  uVar2 = unnamed_function_7014(param2,&uStack_a8);
  iVar4 = unnamed_function_5749(uVar2);
  if (iVar4 == 0) {
    dVar8 = unnamed_function_5753(uVar2);
  }
  else {
    lVar9 = unnamed_function_5751(uVar2);
    dVar8 = (double)lVar9;
  }
  iVar4 = unnamed_function_5280(dVar8);
  uVar2 = (undefined4)((ulonglong)dVar8 >> 0x20);
  if (iVar3 == 1) {
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))
              (CONCAT44(uVar2,(int *)*param1),(double)iVar4);
  }
  else if (iVar3 == 2) {
    if (*(char *)(param1[1] + 0x698) == '\x01') {
      piStack_18 = (int *)0x0;
      piStack_14 = (int *)0x0;
      auStack_28[0] = 2;
      uStack_10 = 0;
      piStack_c = (int *)0x0;
      uStack_8 = 0;
      piStack_4 = (int *)0x0;
      dStack_20 = (double)iVar4;
      unnamed_function_240(param1[1] + 0x638,auStack_28);
      piVar5 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)
         ) {
        uVar1 = CONCAT44(uVar2,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piVar5[2];
        if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar5 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)
         ) {
        uVar1 = CONCAT44(uVar2,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piVar5[2];
        if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar5 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piVar5[2];
        if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      uVar10 = param1[1];
      dStack_20 = 0.0;
      auStack_28[0] = 3;
      piStack_14 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_14 + 0x17) = 5;
      *piStack_14 = 0x174328;
      piStack_14[1] = 0;
      piStack_14[2] = 0;
      *(undefined1 *)((int)piStack_14 + 0x11) = 0;
      *(undefined1 *)(piStack_14 + 4) = uRam00134c5e;
      piStack_14[3] = iRam00134c5a;
      uStack_64 = 1;
      uStack_10 = 0;
      piStack_c = (int *)0x0;
      uStack_8 = 0;
      piStack_4 = (int *)0x0;
      piStack_18 = piStack_14 + 3;
      puStack_68 = auStack_28;
      uStack_198 = CONCAT44(1,puStack_68);
      unnamed_function_5491(uVar10,&uStack_198);
      piVar5 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)
         ) {
        uVar1 = CONCAT44(uVar2,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piVar5[2];
        if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar5 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)
         ) {
        uVar1 = CONCAT44(uVar2,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piVar5[2];
        if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar5 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
        iVar3 = piVar5[2];
        if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
    }
  }
  else if (iVar3 == 3) {
    if (*(char *)(param1[1] + 0x698) == '\x01') {
      piStack_18 = (int *)0x0;
      piStack_14 = (int *)0x0;
      auStack_28[0] = 2;
      uStack_10 = 0;
      piStack_c = (int *)0x0;
      uStack_8 = 0;
      piStack_4 = (int *)0x0;
      dStack_20 = (double)iVar4;
      unnamed_function_240(param1[1] + 0x610,auStack_28);
      piVar5 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)
         ) {
        uVar1 = CONCAT44(uVar2,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piVar5[2];
        if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar5 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)
         ) {
        uVar1 = CONCAT44(uVar2,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piVar5[2];
        if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar5 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piVar5[2];
        if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      uVar10 = param1[1];
      dStack_20 = 0.0;
      auStack_28[0] = 3;
      piStack_14 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_14 + 0x17) = 5;
      *piStack_14 = 0x174328;
      piStack_14[1] = 0;
      piStack_14[2] = 0;
      *(undefined1 *)((int)piStack_14 + 0x11) = 0;
      *(undefined1 *)(piStack_14 + 4) = uRam00134c5e;
      piStack_14[3] = iRam00134c5a;
      uStack_64 = 1;
      uStack_10 = 0;
      piStack_c = (int *)0x0;
      uStack_8 = 0;
      piStack_4 = (int *)0x0;
      piStack_18 = piStack_14 + 3;
      puStack_68 = auStack_28;
      uStack_190 = CONCAT44(1,puStack_68);
      unnamed_function_5491(uVar10,&uStack_190);
      piVar5 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)
         ) {
        uVar1 = CONCAT44(uVar2,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piVar5[2];
        if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar5 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)
         ) {
        uVar1 = CONCAT44(uVar2,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = piVar5[2];
        if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar5 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
        iVar3 = piVar5[2];
        if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
    }
  }
  else if (iVar3 == 4) {
    iVar3 = param1[1];
    *(undefined1 *)(iVar3 + 0x508) = 1;
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
    piStack_18 = (int *)0x0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    auStack_28[0] = 2;
    dStack_20 = (double)iVar4;
    unnamed_function_240(iVar3 + 0x510,auStack_28);
    piVar5 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      uVar1 = CONCAT44(uVar2,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      uVar1 = CONCAT44(uVar2,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar10 = param1[1];
    dStack_20 = 0.0;
    auStack_28[0] = 3;
    piVar5 = (int *)export::_Znwm(0x18);
    *piVar5 = 0x174328;
    piVar5[1] = 0;
    piVar5[2] = 0;
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    piVar5[4] = 0xc;
    piVar5[5] = -0x7ffffff0;
    piVar5[3] = (int)puVar6;
    *(undefined1 *)((int)puVar6 + 0xc) = 0;
    *(undefined4 *)(puVar6 + 1) = uRam00137abb;
    *puVar6 = uRam00137ab3;
    uStack_94 = 1;
    piStack_18 = piVar5 + 3;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
    puStack_98 = auStack_28;
    uStack_158 = CONCAT44(1,puStack_98);
    piStack_14 = piVar5;
    unnamed_function_5491(uVar10,&uStack_158);
    piVar5 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      uVar1 = CONCAT44(uVar2,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      uVar1 = CONCAT44(uVar2,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uStack_3c = 7;
    uStack_40 = 0x134c16;
    auStack_60 = ZEXT816(0);
    _auStack_50 = ZEXT816(0);
    puStack_68 = (undefined1 *)CONCAT31(puStack_68._1_3_,4);
    uVar2 = *param1;
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    puVar7[5] = 0;
    *puVar7 = 0x1743b8;
    *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
    auStack_50._4_4_ = puVar7;
    auStack_50._0_4_ = puVar7 + 3;
    uStack_160 = CONCAT44(uStack_3c,uStack_40);
    uStack_188 = CONCAT44(uStack_64,puStack_68);
    auStack_180 = auStack_60;
    uStack_168 = uStack_48;
    uStack_170 = auStack_50;
    unnamed_function_5354(uVar2,&uStack_160,&uStack_188);
  }
  else if (iVar3 == 5) {
    iVar3 = param1[1];
    *(undefined1 *)(iVar3 + 0x538) = 1;
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
    piStack_18 = (int *)0x0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    auStack_28[0] = 2;
    dStack_20 = (double)iVar4;
    unnamed_function_240(iVar3 + 0x540,auStack_28);
    piVar5 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      uVar1 = CONCAT44(uVar2,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      uVar1 = CONCAT44(uVar2,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar10 = param1[1];
    dStack_20 = 0.0;
    auStack_28[0] = 3;
    piStack_14 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_14 + 0x17) = 5;
    *piStack_14 = 0x174328;
    piStack_14[1] = 0;
    piStack_14[2] = 0;
    *(undefined1 *)((int)piStack_14 + 0x11) = 0;
    *(undefined1 *)(piStack_14 + 4) = uRam00134c14;
    piStack_14[3] = iRam00134c10;
    uStack_94 = 1;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
    piStack_18 = piStack_14 + 3;
    puStack_98 = auStack_28;
    uStack_120 = CONCAT44(1,puStack_98);
    unnamed_function_5491(uVar10,&uStack_120);
    piVar5 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      uVar1 = CONCAT44(uVar2,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      uVar1 = CONCAT44(uVar2,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uStack_3c = 7;
    uStack_40 = 0x134c16;
    auStack_60 = ZEXT816(0);
    _auStack_50 = ZEXT816(0);
    puStack_68 = (undefined1 *)CONCAT31(puStack_68._1_3_,4);
    uVar2 = *param1;
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    puVar7[5] = 0;
    *puVar7 = 0x1743b8;
    *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
    auStack_50._4_4_ = puVar7;
    auStack_50._0_4_ = puVar7 + 3;
    uStack_128 = CONCAT44(uStack_3c,uStack_40);
    uStack_150 = CONCAT44(uStack_64,puStack_68);
    auStack_148 = auStack_60;
    uStack_130 = uStack_48;
    uStack_138 = auStack_50;
    unnamed_function_5354(uVar2,&uStack_128,&uStack_150);
  }
  else if (iVar3 == 6) {
    unnamed_function_5621(auStack_28,param1[1]);
    uStack_40 = 0x1470db;
    puStack_68 = (undefined1 *)CONCAT31(puStack_68._1_3_,2);
    dStack_108 = (double)iVar4 * 0.01;
    auStack_60._8_8_ = 0;
    auStack_60._0_8_ = dStack_108;
    _auStack_50 = ZEXT816(0);
    uStack_100 = 0;
    auStack_f8 = ZEXT816(0);
    uStack_3c = 8;
    uStack_e8 = 0x8001470db;
    uStack_110 = CONCAT44(uStack_64,puStack_68);
    unnamed_function_7016(auStack_28,&uStack_e8,&uStack_110);
    uVar10 = param1[1];
    uStack_90 = 0;
    puStack_98 = (undefined1 *)CONCAT31(puStack_98._1_3_,3);
    piStack_84 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_84 + 0x17) = 6;
    *piStack_84 = 0x174328;
    piStack_84[1] = 0;
    piStack_84[2] = 0;
    *(undefined1 *)((int)piStack_84 + 0x12) = 0;
    *(undefined2 *)(piStack_84 + 4) = uRam00148053;
    piStack_84[3] = iRam0014804f;
    uStack_6c = 1;
    _auStack_80 = ZEXT816(0);
    piStack_88 = piStack_84 + 3;
    ppuStack_70 = &puStack_98;
    uStack_118 = CONCAT44(1,ppuStack_70);
    unnamed_function_5491(uVar10,&uStack_118);
    piVar5 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_74);
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar10 = auStack_80._4_4_;
    if (((int *)auStack_80._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,auStack_80._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = *(int *)(uVar10 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar10 + 8) = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,uVar10);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar3 = piStack_84[1], piStack_84[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_84);
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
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
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
      iVar3 = piStack_14[2];
      if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  else if (iVar3 == 7) {
    unnamed_function_5621(auStack_28,param1[1]);
    uStack_3c = 10;
    uStack_40 = 0x132d78;
    puStack_68 = (undefined1 *)CONCAT31(puStack_68._1_3_,2);
    _auStack_50 = ZEXT816(0);
    uStack_c8 = 0;
    auStack_c0 = ZEXT816(0);
    dStack_d0 = (double)(iVar4 * 100) * 0.01;
    auStack_60._8_8_ = 0;
    auStack_60._0_8_ = dStack_d0;
    uStack_b0 = 0xa00132d78;
    uStack_d8 = CONCAT44(uStack_64,puStack_68);
    unnamed_function_7016(auStack_28,&uStack_b0,&uStack_d8);
    uVar10 = param1[1];
    uStack_90 = 0;
    puStack_98 = (undefined1 *)CONCAT31(puStack_98._1_3_,3);
    piStack_84 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_84 + 0x17) = 6;
    *piStack_84 = 0x174328;
    piStack_84[1] = 0;
    piStack_84[2] = 0;
    *(undefined1 *)((int)piStack_84 + 0x12) = 0;
    *(undefined2 *)(piStack_84 + 4) = uRam00148053;
    piStack_84[3] = iRam0014804f;
    uStack_6c = 1;
    _auStack_80 = ZEXT816(0);
    piStack_88 = piStack_84 + 3;
    ppuStack_70 = &puStack_98;
    uStack_e0 = CONCAT44(1,ppuStack_70);
    unnamed_function_5491(uVar10,&uStack_e0);
    piVar5 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_74);
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    uVar10 = auStack_80._4_4_;
    if (((int *)auStack_80._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,auStack_80._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = *(int *)(uVar10 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar10 + 8) = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,uVar10);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar5 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar3 = piStack_84[1], piStack_84[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_84);
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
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
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
      iVar3 = piStack_14[2];
      if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  return;
}



/* F5633   WASM index 5633  Address 0x8057481f */

void unnamed_function_5633(undefined1 *param1,int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  double dVar8;
  longlong lVar9;
  int *piVar10;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined4 uStack_98;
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
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar10 = (int *)*param2;
  if (*(char *)(*piVar10 + 0x24) == '\0') {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uVar3 = unnamed_function_7012(param3,0);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar8 = unnamed_function_5753(uVar3);
    }
    else {
      lVar9 = unnamed_function_5751(uVar3);
      dVar8 = (double)lVar9;
    }
    uVar5 = unnamed_function_5280(dVar8);
    uVar3 = unnamed_function_7012(param3,1);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar8 = unnamed_function_5753(uVar3);
    }
    else {
      lVar9 = unnamed_function_5751(uVar3);
      dVar8 = (double)lVar9;
    }
    uVar6 = unnamed_function_5280(dVar8);
    if ((int)uVar5 < 1) {
      *param1 = 1;
      *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    }
    else {
      uStack_4 = 7;
      uStack_8 = 0x13c0a5;
      auStack_28 = ZEXT816(0);
      _auStack_18 = ZEXT816(0);
      uStack_30 = 4;
      iVar4 = *piVar10;
      uVar3 = (undefined4)((ulonglong)dVar8 >> 0x20);
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      puVar7[5] = 0;
      *puVar7 = 0x1743b8;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
      auStack_18._4_4_ = puVar7;
      auStack_18._0_4_ = puVar7 + 3;
      uStack_d0 = CONCAT44(uStack_4,uStack_8);
      uStack_f8 = CONCAT71(uStack_2f,uStack_30);
      auStack_f0 = auStack_28;
      uStack_d8 = uStack_10;
      uStack_e0 = auStack_18;
      unnamed_function_5359(auStack_c8,iVar4,&uStack_d0,&uStack_f8);
      dVar8 = unnamed_function_5753(auStack_c8);
      if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,auStack_a8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = *(int *)(auStack_a8._4_4_ + 8);
        if ((iVar4 == 0) || (*(int *)(auStack_a8._4_4_ + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_a8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((uStack_b0._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uStack_b0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = uStack_b0._4_4_[2];
        if ((iVar4 == 0) || (uStack_b0._4_4_[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,uStack_b0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((uStack_b8._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uStack_b8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = uStack_b8._4_4_[2];
        if ((iVar4 == 0) || (uStack_b8._4_4_[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,uStack_b8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if (30.0 < dVar8) {
        *param1 = 1;
        *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
      }
      else {
        uStack_64 = 2;
        uStack_34 = 0x17;
        uStack_38 = 0x151a96;
        puStack_68 = auStack_c8;
        iVar4 = piVar10[1];
        uStack_100 = CONCAT44(2,puStack_68);
        uStack_b0 = 0;
        uStack_b8 = (double)uVar5;
        uStack_c0 = 2;
        auStack_c8[0] = 0x142eeb;
        _auStack_a8 = ZEXT816(0);
        uStack_80 = 0;
        uVar5 = 1;
        if (1 < (int)uVar6) {
          uVar5 = uVar6;
        }
        uVar6 = 100;
        if ((int)uVar5 < 100) {
          uVar6 = uVar5;
        }
        dStack_88 = (double)uVar6;
        uStack_90 = 2;
        uStack_98 = 0x132658;
        _auStack_78 = ZEXT816(0);
        unnamed_function_5756(auStack_60,&uStack_100);
        uStack_108 = CONCAT44(uStack_34,uStack_38);
        unnamed_function_5370(iVar4,0x13000045,&uStack_108,auStack_60);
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
        piVar10 = piStack_6c;
        if ((piStack_6c != (int *)0x0) &&
           (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_6c);
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar10[2];
          if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar1 = auStack_78._4_4_;
        if (((int *)auStack_78._4_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_78._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = *(int *)(uVar1 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,uVar1);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar10 = uStack_80._4_4_;
        if ((uStack_80._4_4_ != (int *)0x0) &&
           (iVar4 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,uStack_80._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar10[2];
          if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar10 = piStack_9c;
        if ((piStack_9c != (int *)0x0) &&
           (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_9c);
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar10[2];
          if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar10);
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar1 = auStack_a8._4_4_;
        if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,auStack_a8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = *(int *)(uVar1 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(uVar3,uVar1);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar10 = uStack_b0._4_4_;
        if ((uStack_b0._4_4_ != (int *)0x0) &&
           (iVar4 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))
                    (CONCAT44(uVar3,uStack_b0._4_4_));
          iVar4 = piVar10[2];
          if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        *(undefined8 *)(param1 + 0x10) = 0;
        *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
        *param1 = 1;
      }
    }
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F5634   WASM index 5634  Address 0x80574f1f */

void unnamed_function_5634(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar2;
  undefined8 uVar1;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint param2_00;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  double dVar10;
  longlong lVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined4 auStack_248 [2];
  undefined1 uStack_240;
  double dStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined4 uStack_218;
  undefined1 uStack_210;
  double dStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined4 uStack_1e8;
  undefined1 uStack_1e0;
  double dStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  undefined1 uStack_1b0;
  double dStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [4];
  int *apiStack_16c [3];
  undefined8 uStack_160;
  undefined4 auStack_158 [2];
  undefined1 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined1 uStack_120;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [20];
  int *piStack_7c;
  int *piStack_74;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar9 = 0;
  piVar12 = (int *)*param2;
  if (*(char *)(*piVar12 + 0x24) == '\0') {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uVar3 = unnamed_function_7012(param3,0);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar10 = unnamed_function_5753(uVar3);
    }
    else {
      lVar11 = unnamed_function_5751(uVar3);
      dVar10 = (double)lVar11;
    }
    iVar4 = unnamed_function_5280(dVar10);
    uVar3 = unnamed_function_7012(param3,1);
    iVar5 = unnamed_function_5749(uVar3);
    if (iVar5 == 0) {
      dVar10 = unnamed_function_5753(uVar3);
    }
    else {
      lVar11 = unnamed_function_5751(uVar3);
      dVar10 = (double)lVar11;
    }
    param2_00 = unnamed_function_5280(dVar10);
    uVar3 = unnamed_function_7012(param3,2);
    iVar5 = unnamed_function_5749(uVar3);
    if (iVar5 == 0) {
      dVar10 = unnamed_function_5753(uVar3);
    }
    else {
      lVar11 = unnamed_function_5751(uVar3);
      dVar10 = (double)lVar11;
    }
    uVar6 = unnamed_function_5280(dVar10);
    if ((int)param2_00 < 1 || (int)uVar6 < 1) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      uStack_4 = 7;
      uStack_8 = 0x13c0a5;
      auStack_28 = ZEXT816(0);
      _auStack_18 = ZEXT816(0);
      uStack_30 = 4;
      iVar5 = *piVar12;
      uVar2 = (undefined4)((ulonglong)dVar10 >> 0x20);
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      puVar7[5] = 0;
      *puVar7 = 0x1743b8;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
      auStack_18._4_4_ = puVar7;
      auStack_18._0_4_ = puVar7 + 3;
      uStack_250 = CONCAT44(uStack_4,uStack_8);
      uStack_278 = CONCAT71(uStack_2f,uStack_30);
      auStack_270 = auStack_28;
      uStack_258 = uStack_10;
      uStack_260 = auStack_18;
      unnamed_function_5359(auStack_158,iVar5,&uStack_250,&uStack_278);
      dVar10 = unnamed_function_5753(auStack_158);
      uVar3 = auStack_138._4_4_;
      if (((int *)auStack_138._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_138._4_4_ + 4), *(int *)(auStack_138._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar1 = CONCAT44(uVar2,auStack_138._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar5 = *(int *)(uVar3 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar1 = CONCAT44(uVar2,uVar3);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar13 = uStack_140._4_4_;
      if ((uStack_140._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_140._4_4_[1], uStack_140._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        uVar1 = CONCAT44(uVar2,uStack_140._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar5 = piVar13[2];
        if ((iVar5 == 0) || (piVar13[2] = iVar5 + -1, iVar5 == 0)) {
          uVar1 = CONCAT44(uVar2,piVar13);
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      piVar13 = uStack_148._4_4_;
      if ((uStack_148._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_148._4_4_[1], uStack_148._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_148._4_4_ + 8) * 4))
                  (CONCAT44(uVar2,uStack_148._4_4_));
        iVar5 = piVar13[2];
        if ((iVar5 == 0) || (piVar13[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      if (dVar10 <= 50.0) {
        uVar8 = unnamed_function_4654(iVar4,param2_00);
        if (((1 < (int)uVar8) && (iVar5 = piVar12[1], *(char *)(iVar5 + 0x81c) == '\x01')) &&
           (*(int *)(iVar5 + 0x814) != 0)) {
          iVar14 = 0;
          do {
            piVar13 = (int *)(*(int *)(iVar5 + 0x810) + iVar14);
            if ((((char)piVar13[0x36] == '\x01') && (piVar13[1] == param2_00)) &&
               (*piVar13 == iVar4)) {
              iVar5 = unnamed_function_5280(*(double *)(piVar13 + 2));
              if (0 < iVar5 && iVar5 < (int)uVar8) {
                uVar15 = iVar5 + uVar6;
                uVar6 = uVar8;
                if ((int)uVar15 <= (int)uVar8) {
                  uVar6 = uVar15;
                }
                if ((char)piVar13[6] == '\x01') {
                  iVar5 = unnamed_function_5280(*(double *)(piVar13 + 4));
                  dStack_1a8 = (double)iVar5;
                }
                else {
                  dStack_1a8 = 0.0;
                }
                goto code_r0x80575523;
              }
              iVar5 = piVar12[1];
            }
            iVar14 = iVar14 + 0xe0;
            uVar9 = uVar9 + 1;
          } while (uVar9 < *(uint *)(iVar5 + 0x814));
        }
        uStack_34 = 0x10;
        uStack_38 = 0x1316a4;
        auStack_58 = ZEXT816(0);
        _auStack_48 = ZEXT816(0);
        uStack_60 = 4;
        iVar5 = *piVar12;
        puVar7 = (undefined4 *)export::_Znwm(0x18);
        puVar7[5] = 0;
        *puVar7 = 0x1743b8;
        *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
        auStack_48._4_4_ = puVar7;
        auStack_48._0_4_ = puVar7 + 3;
        uStack_280 = CONCAT44(uStack_34,uStack_38);
        uStack_2a8 = CONCAT71(uStack_5f,uStack_60);
        auStack_2a0 = auStack_58;
        uStack_288 = uStack_40;
        uStack_290 = auStack_48;
        unnamed_function_5359(auStack_158,iVar5,&uStack_280,&uStack_2a8);
        iVar5 = unnamed_function_5749(auStack_158);
        if (iVar5 == 0) {
          dVar10 = unnamed_function_5753(auStack_158);
        }
        else {
          lVar11 = unnamed_function_5751(auStack_158);
          dVar10 = (double)lVar11;
        }
        uVar9 = unnamed_function_5280(dVar10);
        uVar3 = (undefined4)((ulonglong)dVar10 >> 0x20);
        if (((int *)auStack_138._4_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_138._4_4_ + 4), *(int *)(auStack_138._4_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          uVar1 = CONCAT44(uVar3,auStack_138._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 8) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar5 = *(int *)(auStack_138._4_4_ + 8);
          if ((iVar5 == 0) || (*(int *)(auStack_138._4_4_ + 8) = iVar5 + -1, iVar5 == 0)) {
            uVar1 = CONCAT44(uVar3,auStack_138._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 0x10) * 4))(uVar1);
            uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        if ((uStack_140._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_140._4_4_[1], uStack_140._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          uVar1 = CONCAT44(uVar3,uStack_140._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 8) * 4))(uVar1);
          uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          iVar5 = uStack_140._4_4_[2];
          if ((iVar5 == 0) || (uStack_140._4_4_[2] = iVar5 + -1, iVar5 == 0)) {
            uVar1 = CONCAT44(uVar3,uStack_140._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 0x10) * 4))(uVar1);
            uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
          }
        }
        if ((uStack_148._4_4_ != (int *)0x0) &&
           (iVar5 = uStack_148._4_4_[1], uStack_148._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_148._4_4_ + 8) * 4))
                    (CONCAT44(uVar3,uStack_148._4_4_));
          iVar5 = uStack_148._4_4_[2];
          if ((iVar5 == 0) || (uStack_148._4_4_[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_148._4_4_ + 0x10) * 4))(uStack_148._4_4_);
          }
        }
        if (uVar9 != 0xffffffff) {
          dStack_1a8 = 0.0;
code_r0x80575523:
          uStack_64 = 0x19;
          uStack_68 = 0x152006;
          iVar5 = piVar12[2];
          uStack_140 = 0;
          uStack_148 = 0x3ff0000000000000;
          uStack_150 = 2;
          auStack_158[0] = 0x152138;
          auStack_138 = ZEXT816(0);
          uStack_110 = 0;
          uStack_120 = 2;
          uStack_128 = 0x13ae65;
          auStack_108 = ZEXT816(0);
          uStack_230 = 0;
          dStack_238 = (double)iVar4;
          uStack_240 = 2;
          auStack_248[0] = 0x142dcc;
          auStack_228 = ZEXT816(0);
          uStack_200 = 0;
          dStack_208 = (double)param2_00;
          uStack_210 = 2;
          uStack_218 = 0x153fd3;
          auStack_1f8 = ZEXT816(0);
          uStack_1d0 = 0;
          dStack_1d8 = (double)uVar6;
          uStack_1e0 = 2;
          uStack_1e8 = 0x131467;
          auStack_1c8 = ZEXT816(0);
          uStack_1b0 = 2;
          uStack_1b8 = 0x1328c0;
          auStack_1a0 = ZEXT816(0);
          uStack_190 = 0;
          uStack_184 = 4;
          puStack_188 = auStack_248;
          uStack_2b0 = CONCAT44(4,puStack_188);
          dStack_118 = (double)(int)uVar9;
          unnamed_function_5756(auStack_180,&uStack_2b0);
          uStack_d0 = uStack_160;
          uStack_94 = 4;
          uStack_f8 = 0x13b744;
          uStack_c0 = 2;
          uStack_c8 = 0x133300;
          auStack_b8 = ZEXT816(0);
          auStack_a8 = ZEXT816(0);
          auStack_f0 = auStack_180;
          auStack_e0 = _auStack_170;
          uStack_160 = 0;
          puStack_98 = auStack_158;
          uStack_2b8 = CONCAT44(4,puStack_98);
          _auStack_170 = ZEXT816(0);
          unnamed_function_5756(auStack_90,&uStack_2b8);
          uStack_2c0 = CONCAT44(uStack_64,uStack_68);
          unnamed_function_5370(iVar5,0x1300001a,&uStack_2c0,auStack_90);
          if ((piStack_6c != (int *)0x0) &&
             (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
            iVar4 = piStack_6c[2];
            if ((iVar4 == 0) || (piStack_6c[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
            }
          }
          if ((piStack_74 != (int *)0x0) &&
             (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
            iVar4 = piStack_74[2];
            if ((iVar4 == 0) || (piStack_74[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
            }
          }
          if ((piStack_7c != (int *)0x0) &&
             (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
            iVar4 = piStack_7c[2];
            if ((iVar4 == 0) || (piStack_7c[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
            }
          }
          iVar4 = 0xc0;
          do {
            piVar12 = *(int **)((int)auStack_158 + iVar4 + -4);
            if ((piVar12 != (int *)0x0) && (iVar5 = piVar12[1], piVar12[1] = iVar5 + -1, iVar5 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
              iVar5 = piVar12[2];
              if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
              }
            }
            piVar12 = *(int **)(auStack_170 + iVar4 + 0xc);
            if ((piVar12 != (int *)0x0) && (iVar5 = piVar12[1], piVar12[1] = iVar5 + -1, iVar5 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
              iVar5 = piVar12[2];
              if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
              }
            }
            piVar12 = *(int **)(auStack_170 + iVar4 + 4);
            if ((piVar12 != (int *)0x0) && (iVar5 = piVar12[1], piVar12[1] = iVar5 + -1, iVar5 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
              iVar5 = piVar12[2];
              if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
              }
            }
            iVar4 = iVar4 + -0x30;
          } while (iVar4 != 0);
          piVar12 = uStack_160._4_4_;
          if ((uStack_160._4_4_ != (int *)0x0) &&
             (iVar4 = uStack_160._4_4_[1], uStack_160._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_160._4_4_ + 8) * 4))(uStack_160._4_4_);
            iVar4 = piVar12[2];
            if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = apiStack_16c[2];
          if ((apiStack_16c[2] != (int *)0x0) &&
             (iVar4 = apiStack_16c[2][1], apiStack_16c[2][1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*apiStack_16c[2] + 8) * 4))(apiStack_16c[2]);
            iVar4 = piVar12[2];
            if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          piVar12 = apiStack_16c[0];
          if ((apiStack_16c[0] != (int *)0x0) &&
             (iVar4 = apiStack_16c[0][1], apiStack_16c[0][1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*apiStack_16c[0] + 8) * 4))(apiStack_16c[0]);
            iVar4 = piVar12[2];
            if ((iVar4 == 0) || (piVar12[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          iVar4 = 0xc0;
          do {
            piVar12 = *(int **)((int)auStack_248 + iVar4 + -4);
            if ((piVar12 != (int *)0x0) && (iVar5 = piVar12[1], piVar12[1] = iVar5 + -1, iVar5 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
              iVar5 = piVar12[2];
              if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
              }
            }
            piVar12 = *(int **)((int)&uStack_258 + iVar4 + 4);
            if ((piVar12 != (int *)0x0) && (iVar5 = piVar12[1], piVar12[1] = iVar5 + -1, iVar5 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
              iVar5 = piVar12[2];
              if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
              }
            }
            piVar12 = *(int **)((int)&uStack_260 + iVar4 + 4);
            if ((piVar12 != (int *)0x0) && (iVar5 = piVar12[1], piVar12[1] = iVar5 + -1, iVar5 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
              iVar5 = piVar12[2];
              if ((iVar5 == 0) || (piVar12[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
              }
            }
            iVar4 = iVar4 + -0x30;
          } while (iVar4 != 0);
          *(undefined8 *)param1[1] = 0;
          *(double *)(*param1 + 8) = (double)(int)uVar9;
          (*param1)[0] = 2;
          *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
          return;
        }
      }
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
  }
  return;
}



/* F5635   WASM index 5635  Address 0x80575c82 */

void unnamed_function_5635(undefined1 (*param1) [16],undefined4 param2,char *param3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  longlong lVar6;
  double param1_00;
  undefined4 ****param1_01;
  int iVar7;
  int iVar8;
  undefined4 ****param2_00;
  int param2_01;
  int iVar9;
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
  undefined4 ***pppuStack_20;
  int iStack_1c;
  char cStack_15;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 ***pppuStack_c;
  int iStack_8;
  char cStack_1;
  
  if (*param3 == '\0') {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    unnamed_function_5761(&pppuStack_c,param3);
    uStack_10 = 4;
    uStack_14 = 0x140d53;
    uStack_40 = 0x400140d53;
    uVar2 = unnamed_function_7014(param2,&uStack_40);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      param1_00 = unnamed_function_5753(uVar2);
    }
    else {
      lVar6 = unnamed_function_5751(uVar2);
      param1_00 = (double)lVar6;
    }
    iVar3 = unnamed_function_5280(param1_00);
    if (0 < iVar3) {
      uStack_24 = 7;
      uStack_28 = 0x1349ab;
      param2_01 = 0;
      do {
        uStack_48 = CONCAT44(uStack_24,uStack_28);
        uVar2 = unnamed_function_7014(param2,&uStack_48);
        uVar2 = unnamed_function_7012(uVar2,param2_01);
        uStack_2c = 5;
        uStack_30 = 0x14654e;
        uStack_50 = 0x50014654e;
        uVar2 = unnamed_function_7014(uVar2,&uStack_50);
        unnamed_function_5761(&pppuStack_20,uVar2);
        bVar1 = false;
        iVar7 = (int)cStack_15;
        iVar4 = iStack_1c;
        if (-1 < iVar7) {
          iVar4 = iVar7;
        }
        iVar9 = (int)cStack_1;
        iVar8 = iStack_8;
        if (-1 < iVar9) {
          iVar8 = iVar9;
        }
        if (iVar4 == iVar8) {
          param1_01 = (undefined4 ****)pppuStack_20;
          if (-1 < iVar7) {
            param1_01 = &pppuStack_20;
          }
          param2_00 = (undefined4 ****)pppuStack_c;
          if (-1 < iVar9) {
            param2_00 = &pppuStack_c;
          }
          iVar4 = unnamed_function_14743(param1_01,param2_00,iVar4);
          bVar1 = iVar4 == 0;
        }
        if (iVar7 < 0) {
          unnamed_function_14769(pppuStack_20);
        }
        if (bVar1) {
          uStack_34 = 7;
          uStack_38 = 0x1349ab;
          uStack_58 = 0x7001349ab;
          uVar2 = unnamed_function_7014(param2,&uStack_58);
          pauVar5 = (undefined1 (*) [16])unnamed_function_7012(uVar2,param2_01);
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
          goto code_r0x80575eeb;
        }
        param2_01 = param2_01 + 1;
      } while (iVar3 != param2_01);
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
code_r0x80575eeb:
    if (cStack_1 < '\0') {
      unnamed_function_14769(pppuStack_c);
    }
  }
  return;
}



/* F5636   WASM index 5636  Address 0x80575f0f */

void unnamed_function_5636(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar3;
  undefined8 uVar2;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  double dVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  double dStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar10 = 0;
  uStack_4 = 4;
  uStack_8 = 0x140d53;
  uStack_50 = 0x400140d53;
  uVar4 = unnamed_function_7014(param2,&uStack_50);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar8 = unnamed_function_5753(uVar4);
  }
  else {
    lVar9 = unnamed_function_5751(uVar4);
    dVar8 = (double)lVar9;
  }
  iVar5 = unnamed_function_5280(dVar8);
  if (0 < iVar5) {
    uStack_c = 7;
    uStack_10 = 0x1349ab;
    do {
      uStack_58 = CONCAT44(uStack_c,uStack_10);
      uVar4 = unnamed_function_7014(param2,&uStack_58);
      uVar4 = unnamed_function_7012(uVar4,iVar10);
      uStack_14 = 2;
      uStack_18 = 0x146670;
      uStack_60 = 0x200146670;
      uVar4 = unnamed_function_7014(uVar4,&uStack_60);
      iVar6 = unnamed_function_5749(param3);
      if (iVar6 == 0) {
        dVar8 = unnamed_function_5753(param3);
      }
      else {
        lVar9 = unnamed_function_5751(param3);
        dVar8 = (double)lVar9;
      }
      iVar6 = unnamed_function_5280(dVar8);
      uStack_30 = 0;
      _auStack_28 = ZEXT816(0);
      auStack_40[0] = 2;
      dStack_38 = (double)iVar6;
      uVar3 = (undefined4)((ulonglong)dVar8 >> 0x20);
      iVar6 = unnamed_function_5759(uVar4,auStack_40);
      piVar1 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar11 = piStack_1c[1], piStack_1c[1] = iVar11 + -1, iVar11 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar11 = piVar1[2];
        if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar4 = auStack_28._4_4_;
      if (((int *)auStack_28._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        uVar2 = CONCAT44(uVar3,auStack_28._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar11 = *(int *)(uVar4 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar4 + 8) = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44(uVar3,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))
                  (CONCAT44(uVar3,uStack_30._4_4_));
        iVar11 = piVar1[2];
        if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (iVar6 != 0) {
        uStack_44 = 7;
        uStack_48 = 0x1349ab;
        uStack_68 = 0x7001349ab;
        uVar4 = unnamed_function_7014(param2,&uStack_68);
        pauVar7 = (undefined1 (*) [16])unnamed_function_7012(uVar4,iVar10);
        *param1 = *pauVar7;
        *(undefined4 *)param1[1] = *(undefined4 *)pauVar7[1];
        iVar10 = *(int *)(pauVar7[1] + 4);
        *(int *)(param1[1] + 4) = iVar10;
        if (iVar10 != 0) {
          *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        }
        *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar7[1] + 8);
        iVar10 = *(int *)(pauVar7[1] + 0xc);
        *(int *)(param1[1] + 0xc) = iVar10;
        if (iVar10 != 0) {
          *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        }
        *(undefined4 *)param1[2] = *(undefined4 *)pauVar7[2];
        iVar10 = *(int *)(pauVar7[2] + 4);
        *(int *)(param1[2] + 4) = iVar10;
        if (iVar10 == 0) {
          return;
        }
        *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        return;
      }
      iVar10 = iVar10 + 1;
    } while (iVar5 != iVar10);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5637   WASM index 5637  Address 0x80576211 */

void unnamed_function_5637(undefined1 *param1,undefined4 param2,int param3)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 (*pauVar8) [16];
  longlong lVar9;
  double param1_00;
  char *param2_00;
  undefined4 ****param1_01;
  int iVar10;
  int iVar11;
  undefined8 *param2_01;
  int param2_02;
  int iVar12;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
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
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 ***pppuStack_24;
  int iStack_20;
  char cStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_5;
  
  param2_02 = 0;
  if ((param3 == 0) || (param2_00 = *(char **)(param3 + 0x1c), param2_00 == (char *)0x0)) {
    uStack_10 = uStack_10 & 0xffffffffffffff00;
    cStack_5 = '\0';
    bVar2 = false;
  }
  else if (*param2_00 == '\0') {
    cStack_5 = '\t';
    uStack_7 = 0;
    uStack_10 = uRam00146b98;
    uStack_8 = uRam00146ba0;
    bVar2 = true;
  }
  else {
    unnamed_function_5761(&uStack_10,param2_00);
    bVar2 = true;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x1743b8;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar4;
  *(undefined4 **)(param1 + 0x18) = puVar4 + 3;
  uStack_14 = 4;
  uStack_18 = 0x140d53;
  uStack_78 = 0x400140d53;
  uVar5 = unnamed_function_7014(param2,&uStack_78);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    param1_00 = unnamed_function_5753(uVar5);
  }
  else {
    lVar9 = unnamed_function_5751(uVar5);
    param1_00 = (double)lVar9;
  }
  iVar6 = unnamed_function_5280(param1_00);
  if (0 < iVar6) {
    do {
      if (bVar2) {
        uStack_28 = 7;
        uStack_2c = 0x1349ab;
        uStack_80 = 0x7001349ab;
        uVar5 = unnamed_function_7014(param2,&uStack_80);
        uVar5 = unnamed_function_7012(uVar5,param2_02);
        uStack_30 = 5;
        uStack_34 = 0x14654e;
        uStack_88 = 0x50014654e;
        uVar5 = unnamed_function_7014(uVar5,&uStack_88);
        unnamed_function_5761(&pppuStack_24,uVar5);
        bVar1 = true;
        iVar10 = (int)cStack_19;
        iVar7 = iStack_20;
        if (-1 < iVar10) {
          iVar7 = iVar10;
        }
        iVar12 = (int)cStack_5;
        iVar11 = uStack_10._4_4_;
        if (-1 < iVar12) {
          iVar11 = iVar12;
        }
        if (iVar7 == iVar11) {
          param1_01 = (undefined4 ****)pppuStack_24;
          if (-1 < iVar10) {
            param1_01 = &pppuStack_24;
          }
          param2_01 = (undefined8 *)uStack_10;
          if (-1 < iVar12) {
            param2_01 = &uStack_10;
          }
          iVar7 = unnamed_function_14743(param1_01,param2_01,iVar7);
          bVar1 = iVar7 != 0;
        }
        if (iVar10 < 0) {
          unnamed_function_14769(pppuStack_24);
        }
        if (bVar1) goto code_r0x80576432;
      }
      else {
code_r0x80576432:
        uStack_64 = 7;
        uStack_68 = 0x1349ab;
        uStack_90 = 0x7001349ab;
        uVar5 = unnamed_function_7014(param2,&uStack_90);
        uVar5 = unnamed_function_7012(uVar5,param2_02);
        uStack_6c = 2;
        uStack_70 = 0x146670;
        uStack_98 = 0x200146670;
        pauVar8 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_98);
        auStack_c0 = *pauVar8;
        uStack_50 = *(undefined4 *)pauVar8[1];
        iStack_4c = *(int *)(pauVar8[1] + 4);
        uVar3 = *(undefined8 *)pauVar8[1];
        if (iStack_4c != 0) {
          *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
        }
        uStack_48 = *(undefined4 *)(pauVar8[1] + 8);
        iStack_44 = *(int *)(pauVar8[1] + 0xc);
        if (iStack_44 != 0) {
          *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
        }
        uStack_40 = *(undefined4 *)pauVar8[2];
        iStack_3c = *(int *)(pauVar8[2] + 4);
        uStack_a0 = *(undefined8 *)pauVar8[2];
        if (iStack_3c != 0) {
          *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
        }
        auStack_b0._8_4_ = uStack_48;
        auStack_b0._0_8_ = uVar3;
        auStack_b0._12_4_ = iStack_44;
        auStack_60 = auStack_c0;
        unnamed_function_7013(param1,auStack_c0);
      }
      param2_02 = param2_02 + 1;
    } while (iVar6 != param2_02);
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return;
}



/* F5638   WASM index 5638  Address 0x80576569 */

void unnamed_function_5638(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_5657(auStack_28,*param1,param3,0x151d25,1);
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



/* F5639   WASM index 5639  Address 0x80576692 */

int unnamed_function_5639(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = *(uint *)(*(int *)(param1 + 0xbc) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0xb0));
  }
  piVar2 = *(int **)(param1 + 0xac);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0xa4);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x9c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x84);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x7c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x74);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = *(uint *)(*(int *)(param1 + 0x58) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x4c));
  }
  uVar1 = *(uint *)(*(int *)(param1 + 0x48) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x3c));
  }
  uVar1 = *(uint *)(*(int *)(param1 + 0x34) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x28));
  }
  piVar2 = *(int **)(param1 + 0x24);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x1c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x14);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return param1;
}



/* F5640   WASM index 5640  Address 0x805769f9 */

void unnamed_function_5640(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_5657(auStack_28,*param1,param3,0x154b09,0);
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



/* F5641   WASM index 5641  Address 0x80576b22 */

/* WARNING: Removing unreachable block (ram,0x80576e4f) */

void unnamed_function_5641(int *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  uint uVar2;
  undefined4 ****param8;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  longlong lVar7;
  double param1_00;
  int param2_00;
  uint uVar8;
  uint param1_01;
  undefined8 *puVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 ***pppuStack_23c;
  uint uStack_238;
  char cStack_231;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined8 uStack_228;
  undefined4 uStack_220;
  undefined8 uStack_218;
  undefined4 uStack_210;
  undefined8 uStack_208;
  uint uStack_200;
  undefined8 uStack_1f8;
  int iStack_1f0;
  undefined1 auStack_1e8 [8];
  undefined8 uStack_1e0;
  int *piStack_1d8;
  int *piStack_1d4;
  undefined1 auStack_1d0 [12];
  int *piStack_1c4;
  undefined1 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [12];
  int *piStack_19c;
  undefined8 uStack_198;
  undefined4 auStack_190 [2];
  double dStack_188;
  undefined8 uStack_180;
  undefined4 uStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  undefined1 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [12];
  int *piStack_134;
  undefined4 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [12];
  int *piStack_10c;
  undefined8 uStack_108;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [20];
  int *piStack_e4;
  int *piStack_dc;
  int *piStack_d4;
  undefined1 *puStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [20];
  int *piStack_84;
  int *piStack_7c;
  int *piStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [20];
  int *piStack_54;
  int *piStack_4c;
  int *piStack_44;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param2_00 = *param1;
  uStack_6c = 0x17;
  uStack_70 = 0x1533d6;
  uStack_250 = 0x17001533d6;
  unnamed_function_5528(auStack_68,&uStack_250,param3,0);
  uStack_9c = 0xf;
  uStack_a0 = 0x138150;
  uStack_258 = 0xf00138150;
  uVar4 = unnamed_function_7014(auStack_68,&uStack_258);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar7 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar7;
  }
  iVar5 = unnamed_function_5280(param1_00);
  uStack_180 = 0;
  auStack_190[0] = CONCAT31(auStack_190[0]._1_3_,2);
  uStack_178 = 0;
  piStack_174 = (int *)0x0;
  uStack_170 = 0;
  piStack_16c = (int *)0x0;
  dStack_188 = (double)iVar5;
  uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5636(auStack_98,param2_00,auStack_190);
  piVar11 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar5 = piStack_16c[1], piStack_16c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_16c);
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = piStack_174;
  if ((piStack_174 != (int *)0x0) &&
     (iVar5 = piStack_174[1], piStack_174[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_174);
    (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = uStack_180._4_4_;
  if ((uStack_180._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_180._4_4_[1], uStack_180._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,uStack_180._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_180._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  iVar5 = unnamed_function_5754(auStack_98);
  if (iVar5 == 0) goto code_r0x80577a14;
  uStack_178 = 0;
  piStack_174 = (int *)0x0;
  uStack_180 = 0x404f800000000000;
  dStack_188 = (double)CONCAT71(dStack_188._1_7_,2);
  auStack_190[0] = 0x146670;
  uStack_170 = 0;
  piStack_16c = (int *)0x0;
  uStack_168 = 0;
  piStack_164 = (int *)0x0;
  uStack_148 = 0;
  uStack_150 = 0x401c000000000000;
  uStack_158 = 2;
  uStack_160 = 0x142d1c;
  _auStack_140 = ZEXT816(0);
  uStack_230 = 0x143a47;
  uStack_22c = 9;
  uStack_260 = 0x900143a47;
  uVar6 = unnamed_function_7014(auStack_98,&uStack_260);
  unnamed_function_5761(&uStack_228,uVar6);
  uVar8 = (uStack_220 & 0x7fffffff) - 1;
  uVar13 = (uint)uStack_220._3_1_;
  bVar1 = -1 < (int)uVar13;
  if (bVar1) {
    uVar8 = 10;
  }
  uVar2 = uStack_228._4_4_;
  if (bVar1) {
    uVar2 = uVar13;
  }
  if (uVar8 == uVar2) {
    if (0x7fffffed < (int)uVar8) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar12 = uVar8 + 1;
    uVar2 = uVar12;
    if (uVar12 <= uVar8 << 1) {
      uVar2 = uVar8 << 1;
    }
    param1_01 = 0x7ffffff0;
    if (uVar8 < 0x3fffffe8) {
      param1_01 = (uVar2 & 0x7ffffff0) + 0x10;
    }
    iVar5 = export::_Znwm(param1_01);
    if (uVar8 != 0) {
      puVar9 = (undefined8 *)uStack_228;
      if (-1 < (int)uVar13) {
        puVar9 = &uStack_228;
      }
      memory_copy(0,0,uVar8,puVar9,iVar5);
    }
    *(undefined1 *)(iVar5 + uVar12) = 0;
    *(undefined1 *)(uVar8 + iVar5) = 0x20;
    if ((int)uVar13 < 0) {
      unnamed_function_14769((undefined8 *)uStack_228);
    }
    uStack_228 = CONCAT44(uVar12,iVar5);
    uStack_220 = param1_01 | 0x80000000;
  }
  else {
    puVar9 = (undefined8 *)uStack_228;
    if (bVar1) {
      puVar9 = &uStack_228;
    }
    *(undefined1 *)((int)puVar9 + uVar2) = 0x20;
    iVar5 = uVar2 + 1;
    if ((int)uStack_220 < 0) {
      uStack_228 = CONCAT44(iVar5,(undefined8 *)uStack_228);
    }
    else {
      uStack_220 = CONCAT13((char)iVar5,(undefined3)uStack_220) & 0x7fffffff;
    }
    *(undefined1 *)(iVar5 + (int)puVar9) = 0;
  }
  uStack_240 = 8;
  uStack_244 = 0x143a66;
  uStack_210 = uStack_220;
  uStack_218 = uStack_228;
  uStack_228 = 0;
  uStack_268 = 0x800143a66;
  uStack_220 = 0;
  uVar6 = unnamed_function_7014(auStack_98,&uStack_268);
  unnamed_function_5761(&pppuStack_23c,uVar6);
  param8 = (undefined4 ****)pppuStack_23c;
  if (-1 < cStack_231) {
    uStack_238 = (int)cStack_231;
    param8 = &pppuStack_23c;
  }
  iVar5 = (uStack_210 & 0x7fffffff) - 1;
  iVar14 = (int)uStack_210._3_1_;
  if (-1 < iVar14) {
    iVar5 = 10;
  }
  iVar10 = uStack_218._4_4_;
  if (-1 < iVar14) {
    iVar10 = iVar14;
  }
  if ((uint)(iVar5 - iVar10) < uStack_238) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_218,iVar5,(uStack_238 + iVar10) - iVar5,iVar10,iVar10,0,uStack_238,param8);
  }
  else if (uStack_238 != 0) {
    puVar9 = (undefined8 *)uStack_218;
    if (-1 < iVar14) {
      puVar9 = &uStack_218;
    }
    if (uStack_238 != 0) {
      memory_copy(0,0,uStack_238,param8,iVar10 + (int)puVar9);
    }
    iVar10 = uStack_238 + iVar10;
    if ((int)uStack_210 < 0) {
      uStack_218 = CONCAT44(iVar10,(undefined8 *)uStack_218);
    }
    else {
      uStack_210 = CONCAT13((char)iVar10,(undefined3)uStack_210) & 0x7fffffff;
    }
    *(undefined1 *)(iVar10 + (int)puVar9) = 0;
  }
  uStack_200 = uStack_210;
  uStack_208 = uStack_218;
  uStack_218 = 0;
  uStack_210 = 0;
  unnamed_function_1503(&uStack_1f8,&uStack_208);
  uStack_1e0 = 0;
  auStack_1e8[0] = 3;
  piStack_1d4 = (int *)export::_Znwm(0x18);
  *piStack_1d4 = 0x174328;
  piStack_1d4[1] = 0;
  piStack_1d4[2] = 0;
  piStack_1d4[5] = iStack_1f0;
  *(undefined8 *)(piStack_1d4 + 3) = uStack_1f8;
  uStack_1bc = 1;
  _auStack_1d0 = ZEXT816(0);
  uStack_1f8 = 0;
  iStack_1f0 = 0;
  piStack_1d8 = piStack_1d4 + 3;
  puStack_1c0 = auStack_1e8;
  uStack_270 = CONCAT44(1,puStack_1c0);
  unnamed_function_5755(auStack_1b8,&uStack_270);
  uStack_108 = uStack_198;
  uStack_fc = 3;
  uStack_130 = 0x1353f1;
  auStack_128 = auStack_1b8;
  _auStack_118 = _auStack_1a8;
  uStack_198 = 0;
  puStack_100 = auStack_190;
  uStack_278 = CONCAT44(3,puStack_100);
  _auStack_1a8 = ZEXT816(0);
  unnamed_function_5756(auStack_f8,&uStack_278);
  uStack_cc = 1;
  uStack_280 = CONCAT44(1,auStack_f8);
  puStack_d0 = auStack_f8;
  unnamed_function_5755(auStack_c8,&uStack_280);
  auStack_40 = auStack_c8;
  if (*(char *)(*(int *)(param2_00 + 0x34) + 8) == '\0') {
    uVar3 = CONCAT44(uVar4,param2_00 + 0x28);
    iVar5 = (**(code **)((ulonglong)*(uint *)(param2_00 + 0x30) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    if (iVar5 == 0) goto code_r0x80577289;
    uStack_4 = 0xd;
    uStack_8 = 0x1458be;
    piStack_c = piStack_a4;
    uStack_10 = uStack_a8;
    uStack_30 = auStack_40._0_8_;
    uStack_28 = auStack_40._8_8_;
    auStack_20 = auStack_b8;
    uStack_2b0 = auStack_40._0_8_;
    uStack_2a8 = auStack_40._8_8_;
    auStack_2a0 = auStack_b8;
    uStack_288 = 0xd001458be;
    unnamed_function_5354(iVar5,&uStack_288,&uStack_2b0);
  }
  else {
code_r0x80577289:
    if ((piStack_a4 != (int *)0x0) &&
       (iVar5 = piStack_a4[1], piStack_a4[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_a4[2];
      if ((iVar5 == 0) || (piStack_a4[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar11 = auStack_b8._12_4_;
    if ((piVar11 != (int *)0x0) && (iVar5 = piVar11[1], piVar11[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar11[2];
      if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar11 = auStack_b8._4_4_;
    if ((piVar11 != (int *)0x0) && (iVar5 = piVar11[1], piVar11[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piVar11[2];
      if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
  }
  if ((piStack_d4 != (int *)0x0) && (iVar5 = piStack_d4[1], piStack_d4[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_d4[2];
    if ((iVar5 == 0) || (piStack_d4[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_d4);
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_dc != (int *)0x0) && (iVar5 = piStack_dc[1], piStack_dc[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_dc[2];
    if ((iVar5 == 0) || (piStack_dc[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_dc);
      (**(code **)((ulonglong)*(uint *)(*piStack_dc + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_e4 != (int *)0x0) && (iVar5 = piStack_e4[1], piStack_e4[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_e4[2];
    if ((iVar5 == 0) || (piStack_e4[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = uStack_108._4_4_;
  if ((uStack_108._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,uStack_108._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = piStack_10c;
  if ((piStack_10c != (int *)0x0) &&
     (iVar5 = piStack_10c[1], piStack_10c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_10c);
    (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar6 = auStack_118._4_4_;
  if (((int *)auStack_118._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_118._4_4_ + 4), *(int *)(auStack_118._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_118._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = piStack_134;
  if ((piStack_134 != (int *)0x0) &&
     (iVar5 = piStack_134[1], piStack_134[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_134);
    (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar6 = auStack_140._4_4_;
  if (((int *)auStack_140._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_140._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = uStack_148._4_4_;
  if ((uStack_148._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_148._4_4_[1], uStack_148._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,uStack_148._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_148._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = piStack_164;
  if ((piStack_164 != (int *)0x0) &&
     (iVar5 = piStack_164[1], piStack_164[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_164);
    (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar5 = piStack_16c[1], piStack_16c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_16c);
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = piStack_174;
  if ((piStack_174 != (int *)0x0) &&
     (iVar5 = piStack_174[1], piStack_174[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_174);
    (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = uStack_198._4_4_;
  if ((uStack_198._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_198._4_4_[1], uStack_198._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,uStack_198._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_198._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = piStack_19c;
  if ((piStack_19c != (int *)0x0) &&
     (iVar5 = piStack_19c[1], piStack_19c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_19c);
    (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar6 = auStack_1a8._4_4_;
  if (((int *)auStack_1a8._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_1a8._4_4_ + 4), *(int *)(auStack_1a8._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_1a8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a8._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = piStack_1c4;
  if ((piStack_1c4 != (int *)0x0) &&
     (iVar5 = piStack_1c4[1], piStack_1c4[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_1c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar6 = auStack_1d0._4_4_;
  if (((int *)auStack_1d0._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_1d0._4_4_ + 4), *(int *)(auStack_1d0._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_1d0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d0._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = piStack_1d4;
  if ((piStack_1d4 != (int *)0x0) &&
     (iVar5 = piStack_1d4[1], piStack_1d4[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_1d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if (iStack_1f0 < 0) {
    unnamed_function_14769((undefined4)uStack_1f8);
  }
  if ((int)uStack_200 < 0) {
    unnamed_function_14769((undefined4)uStack_208);
  }
  if (cStack_231 < '\0') {
    unnamed_function_14769(pppuStack_23c);
  }
  if ((int)uStack_210 < 0) {
    unnamed_function_14769((undefined8 *)uStack_218);
  }
  if ((int)uStack_220 < 0) {
    unnamed_function_14769((undefined8 *)uStack_228);
  }
code_r0x80577a14:
  unnamed_function_5657(auStack_190,param2_00 + 0x38,param3,0x1533d6,1);
  piVar11 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar5 = piStack_16c[1], piStack_16c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_16c);
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = piStack_174;
  if ((piStack_174 != (int *)0x0) &&
     (iVar5 = piStack_174[1], piStack_174[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_174);
    (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar11 = uStack_180._4_4_;
  if ((uStack_180._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_180._4_4_[1], uStack_180._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,uStack_180._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_180._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_74 != (int *)0x0) && (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_74);
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_74[2];
    if ((iVar5 == 0) || (piStack_74[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_74);
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_7c != (int *)0x0) && (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_7c);
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_7c[2];
    if ((iVar5 == 0) || (piStack_7c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_7c);
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_84 != (int *)0x0) && (iVar5 = piStack_84[1], piStack_84[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_84);
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_84[2];
    if ((iVar5 == 0) || (piStack_84[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_84);
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_44[2];
    if ((iVar5 == 0) || (piStack_44[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_4c != (int *)0x0) && (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_4c[2];
    if ((iVar5 == 0) || (piStack_4c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_54 != (int *)0x0) && (iVar5 = piStack_54[1], piStack_54[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(CONCAT44(uVar4,piStack_54));
    iVar5 = piStack_54[2];
    if ((iVar5 == 0) || (piStack_54[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
    }
  }
  return;
}



/* F5642   WASM index 5642  Address 0x80577d42 */

void unnamed_function_5642(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_5657(auStack_28,*param1,param3,0x1518cf,0);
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



/* F5643   WASM index 5643  Address 0x80577e6a */

void unnamed_function_5643(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_5665(*param1,param3,0x154ee6);
  return;
}



/* F5644   WASM index 5644  Address 0x80577e7d */

int unnamed_function_5644(int param1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  piVar1 = *(int **)(param1 + 0xac);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0xa4);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x9c);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x84);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x7c);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x74);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = *(uint *)(*(int *)(param1 + 0x58) + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x4c));
  }
  uVar2 = *(uint *)(*(int *)(param1 + 0x48) + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x3c));
  }
  uVar2 = *(uint *)(*(int *)(param1 + 0x34) + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x28));
  }
  piVar1 = *(int **)(param1 + 0x24);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x1c);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x14);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F5645   WASM index 5645  Address 0x805781cb */

void unnamed_function_5645(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  double dVar5;
  int param1_00;
  int *piVar6;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [8];
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar5 = 0.0;
  param1_00 = *param1;
  uStack_44 = 3;
  uStack_48 = 0x147c10;
  uStack_b8 = 0x300147c10;
  uVar2 = unnamed_function_7014(param1_00,&uStack_b8);
  iVar3 = unnamed_function_5754(uVar2);
  if (iVar3 != 0) {
    uStack_4c = 3;
    uStack_50 = 0x147c10;
    uStack_c0 = 0x300147c10;
    uVar2 = unnamed_function_7014(param1_00,&uStack_c0);
    uStack_54 = 4;
    uStack_58 = 0x142bfb;
    uStack_c8 = 0x400142bfb;
    uVar2 = unnamed_function_7014(uVar2,&uStack_c8);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      dVar5 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      dVar5 = (double)lVar4;
    }
    iVar3 = unnamed_function_5280(dVar5);
    in_register_20000004 = (undefined4)((ulonglong)dVar5 >> 0x20);
    dVar5 = (double)iVar3;
  }
  unnamed_function_5665(param1_00 + 0x38,param3,0x154dbc);
  uStack_84 = 1;
  uStack_a0 = 0;
  auStack_b0[0] = 2;
  _auStack_98 = ZEXT816(0);
  puStack_88 = auStack_b0;
  uStack_d0 = CONCAT44(1,puStack_88);
  dStack_a8 = dVar5;
  unnamed_function_5755(auStack_80,&uStack_d0);
  auStack_40 = auStack_80;
  if (*(char *)(*(int *)(param1_00 + 0x34) + 8) == '\0') {
    uVar1 = CONCAT44(in_register_20000004,param1_00 + 0x28);
    iVar3 = (**(code **)((ulonglong)*(uint *)(param1_00 + 0x30) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    if (iVar3 != 0) {
      uStack_4 = 0xe;
      uStack_8 = 0x13cc59;
      piStack_c = piStack_5c;
      uStack_10 = uStack_60;
      uStack_30 = auStack_40._0_8_;
      uStack_28 = auStack_40._8_8_;
      auStack_20 = auStack_70;
      uStack_100 = auStack_40._0_8_;
      uStack_f8 = auStack_40._8_8_;
      auStack_f0 = auStack_70;
      uStack_d8 = 0xe0013cc59;
      unnamed_function_5354(iVar3,&uStack_d8,&uStack_100);
      goto code_r0x805784ae;
    }
  }
  if ((piStack_5c != (int *)0x0) && (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_5c);
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piStack_5c[2];
    if ((iVar3 == 0) || (piStack_5c[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar6 = auStack_70._12_4_;
  if ((piVar6 != (int *)0x0) && (iVar3 = piVar6[1], piVar6[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piVar6);
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar6[2];
    if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar6 = auStack_70._4_4_;
  if ((piVar6 != (int *)0x0) && (iVar3 = piVar6[1], piVar6[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piVar6);
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar6[2];
    if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
code_r0x805784ae:
  piVar6 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar3 = piStack_8c[1], piStack_8c[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_8c);
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar6[2];
    if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar2 = auStack_98._4_4_;
  if (((int *)auStack_98._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,auStack_98._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar6 = uStack_a0._4_4_;
  if ((uStack_a0._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,uStack_a0._4_4_));
    iVar3 = piVar6[2];
    if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F5646   WASM index 5646  Address 0x805785b6 */

/* WARNING: Removing unreachable block (ram,0x805789a4) */

void unnamed_function_5646(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *******param8;
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined4 uVar6;
  undefined8 *******pppppppuVar7;
  longlong lVar8;
  double param1_00;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  uint param1_01;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  undefined8 *******pppppppuVar16;
  uint uVar17;
  int aiStack_1e8 [2];
  int *piStack_1e0;
  int aiStack_1dc [2];
  undefined4 auStack_1d4 [3];
  undefined8 uStack_1c8;
  ulonglong uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 ******ppppppuStack_168;
  uint uStack_164;
  undefined8 uStack_160;
  undefined8 uStack_158;
  int *piStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  undefined1 uStack_130;
  double dStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [12];
  int *piStack_10c;
  undefined8 ******ppppppuStack_108;
  undefined4 uStack_104;
  undefined4 ******ppppppuStack_100;
  uint uStack_fc;
  char cStack_f5;
  int *piStack_ec;
  int *piStack_e4;
  int *piStack_dc;
  undefined4 ******ppppppuStack_d8;
  undefined4 uStack_d4;
  undefined8 ******ppppppuStack_d0;
  uint uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 *puStack_a4;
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
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [8];
  undefined4 uStack_58;
  int *piStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar9 = (undefined4 *)*param1;
  uStack_44 = 7;
  uStack_48 = 0x153e28;
  uStack_170 = 0x700153e28;
  uVar2 = unnamed_function_7014(param2,&uStack_170);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    param1_00 = unnamed_function_5753(uVar2);
  }
  else {
    lVar8 = unnamed_function_5751(uVar2);
    param1_00 = (double)lVar8;
  }
  iVar3 = unnamed_function_5280(param1_00);
  uVar2 = (undefined4)((ulonglong)param1_00 >> 0x20);
  iVar4 = unnamed_function_5379(0x138608);
  if ((iVar4 == 0) || (iVar4 = unnamed_function_5379(0x147ffa), iVar4 != 0)) {
    unnamed_function_5670(puVar9 + 9,iVar3);
    return;
  }
  uStack_158 = 0;
  uStack_160 = (double)iVar3;
  _ppppppuStack_168 = CONCAT71(stack0xfffffe99,2);
  piStack_150 = (int *)0x0;
  piStack_14c = (int *)0x0;
  uStack_148 = 0;
  piStack_144 = (int *)0x0;
  iVar4 = unnamed_function_5384(*puVar9,&ppppppuStack_168);
  piVar10 = piStack_144;
  if ((piStack_144 != (int *)0x0) &&
     (iVar14 = piStack_144[1], piStack_144[1] = iVar14 + -1, iVar14 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_144);
    (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar14 = piVar10[2];
    if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_14c;
  if ((piStack_14c != (int *)0x0) &&
     (iVar14 = piStack_14c[1], piStack_14c[1] = iVar14 + -1, iVar14 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_14c);
    (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar14 = piVar10[2];
    if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = uStack_158._4_4_;
  if ((uStack_158._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    uVar1 = CONCAT44(uVar2,uStack_158._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar14 = piVar10[2];
    if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if (iVar4 != 0) {
    return;
  }
  if (*(char *)(puVar9[4] + 8) == '\0') {
    uVar1 = CONCAT44(uVar2,puVar9 + 1);
    iVar4 = (**(code **)((ulonglong)(uint)puVar9[3] * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x8c) != 0)) {
      iVar14 = *(int *)(iVar4 + 0x8c) * 0x58;
      piVar10 = *(int **)(iVar4 + 0x88);
      do {
        if (iVar3 == *piVar10) {
          iVar4 = unnamed_function_5754(piVar10 + 2);
          if (iVar4 != 0) {
            uStack_74 = 7;
            uStack_78 = 0x143d99;
            uStack_178 = 0x700143d99;
            pauVar5 = (undefined1 (*) [16])unnamed_function_7014(piVar10 + 2,&uStack_178);
            auStack_70 = *pauVar5;
            iVar4 = *(int *)(pauVar5[1] + 4);
            auStack_60 = *(undefined1 (*) [8])pauVar5[1];
            if (iVar4 != 0) {
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            }
            uStack_58 = *(undefined4 *)(pauVar5[1] + 8);
            piStack_54 = *(int **)(pauVar5[1] + 0xc);
            if (piStack_54 != (int *)0x0) {
              *(int *)((int)piStack_54 + 4) = *(int *)((int)piStack_54 + 4) + 1;
            }
            iVar4 = *(int *)(pauVar5[2] + 4);
            uStack_50 = *(undefined8 *)pauVar5[2];
            if (iVar4 != 0) {
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            }
            goto code_r0x805788db;
          }
          break;
        }
        piVar10 = piVar10 + 0x16;
        iVar14 = iVar14 + -0x58;
      } while (iVar14 != 0);
    }
  }
  uStack_50 = 0;
  _auStack_60 = ZEXT816(0);
  auStack_70 = ZEXT816(0);
code_r0x805788db:
  iVar4 = unnamed_function_5754(auStack_70);
  if (iVar4 == 0) goto code_r0x805793e9;
  uStack_88 = 0xb;
  uStack_8c = 0x143a51;
  uStack_180 = 0xb00143a51;
  uVar6 = unnamed_function_7014(auStack_70,&uStack_180);
  unnamed_function_5761(&ppppppuStack_d0,uVar6);
  uVar11 = (uStack_c8 & 0x7fffffff) - 1;
  uVar17 = (uint)uStack_c8._3_1_;
  uVar12 = uStack_cc;
  if (-1 < (int)uVar17) {
    uVar11 = 10;
    uVar12 = uVar17;
  }
  if (uVar11 == uVar12) {
    if (0x7fffffed < (int)uVar11) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar15 = uVar11 + 1;
    uVar12 = uVar15;
    if (uVar15 <= uVar11 << 1) {
      uVar12 = uVar11 << 1;
    }
    param1_01 = 0x7ffffff0;
    if (uVar11 < 0x3fffffe8) {
      param1_01 = (uVar12 & 0x7ffffff0) + 0x10;
    }
    pppppppuVar7 = (undefined8 *******)export::_Znwm(param1_01);
    if (uVar11 != 0) {
      pppppppuVar16 = (undefined8 *******)ppppppuStack_d0;
      if (-1 < (int)uVar17) {
        pppppppuVar16 = &ppppppuStack_d0;
      }
      memory_copy(0,0,uVar11,pppppppuVar16,pppppppuVar7);
    }
    *(undefined1 *)((int)pppppppuVar7 + uVar15) = 0;
    *(undefined1 *)(uVar11 + (int)pppppppuVar7) = 0x20;
    if ((int)uVar17 < 0) {
      unnamed_function_14769(ppppppuStack_d0);
    }
    uStack_c8 = param1_01 | 0x80000000;
    ppppppuStack_d0 = (undefined8 ******)pppppppuVar7;
    uStack_cc = uVar15;
  }
  else {
    pppppppuVar7 = (undefined8 *******)ppppppuStack_d0;
    if (-1 < (int)uVar17) {
      pppppppuVar7 = &ppppppuStack_d0;
    }
    *(undefined1 *)((int)pppppppuVar7 + uVar12) = 0x20;
    uVar12 = uVar12 + 1;
    uVar11 = uVar12;
    if (-1 < (int)uStack_c8) {
      uStack_c8 = CONCAT13((char)uVar12,(undefined3)uStack_c8) & 0x7fffffff;
      uVar11 = uStack_cc;
    }
    uStack_cc = uVar11;
    *(undefined1 *)(uVar12 + (int)pppppppuVar7) = 0;
  }
  uStack_94 = 0x143a6f;
  uStack_28 = CONCAT44(uStack_28._4_4_,uStack_c8);
  uStack_30._0_4_ = (undefined8 *******)ppppppuStack_d0;
  uStack_30._4_4_ = uStack_cc;
  ppppppuStack_d0 = (undefined8 ******)0x0;
  uStack_cc = 0;
  uStack_90 = 10;
  uStack_188 = 0xa00143a6f;
  uStack_c8 = 0;
  uVar6 = unnamed_function_7014(auStack_70,&uStack_188);
  unnamed_function_5761(&ppppppuStack_100,uVar6);
  param8 = (undefined4 *******)ppppppuStack_100;
  if (-1 < cStack_f5) {
    uStack_fc = (int)cStack_f5;
    param8 = &ppppppuStack_100;
  }
  iVar4 = ((uint)uStack_28 & 0x7fffffff) - 1;
  uVar12 = (uint)uStack_28._3_1_;
  uVar11 = uStack_30._4_4_;
  if (-1 < (int)uVar12) {
    iVar4 = 10;
    uVar11 = uVar12;
  }
  if (iVar4 - uVar11 < uStack_fc) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_30,iVar4,(uStack_fc + uVar11) - iVar4,uVar11,uVar11,0,uStack_fc,param8);
  }
  else if (uStack_fc != 0) {
    pppppppuVar7 = (undefined8 *******)uStack_30;
    if (-1 < (int)uVar12) {
      pppppppuVar7 = (undefined8 *******)&uStack_30;
    }
    if (uStack_fc != 0) {
      memory_copy(0,0,uStack_fc,param8,uVar11 + (int)pppppppuVar7);
    }
    uStack_fc = uStack_fc + uVar11;
    uVar11 = uStack_fc;
    if (-1 < uStack_28._3_1_) {
      uStack_28 = CONCAT44(uStack_28._4_4_,CONCAT13((char)uStack_fc,(undefined3)uStack_28)) &
                  0xffffffff7fffffff;
      uVar11 = uStack_30._4_4_;
    }
    uStack_30._4_4_ = uVar11;
    *(undefined1 *)(uStack_fc + (int)pppppppuVar7) = 0;
  }
  uStack_160 = (double)CONCAT44(uStack_160._4_4_,(uint)uStack_28);
  ppppppuStack_168 = (undefined8 ******)(undefined8 *******)uStack_30;
  uStack_164 = uStack_30._4_4_;
  uStack_30 = 0;
  uStack_28 = uStack_28 & 0xffffffff00000000;
  unnamed_function_1503(&uStack_84,&ppppppuStack_168);
  if (uStack_160._3_1_ < '\0') {
    unnamed_function_14769(ppppppuStack_168);
  }
  if (cStack_f5 < '\0') {
    unnamed_function_14769(ppppppuStack_100);
  }
  if (uStack_28._3_1_ < '\0') {
    unnamed_function_14769((undefined8 *******)uStack_30);
  }
  if ((int)uStack_c8 < 0) {
    unnamed_function_14769(ppppppuStack_d0);
  }
  uVar6 = puVar9[9];
  iVar4 = puVar9[10];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar13 = puVar9[0xb];
  iVar14 = puVar9[0xc];
  if (iVar14 != 0) {
    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
  }
  uStack_98 = 0x194794;
  uStack_9c = 0x1aa5;
  puStack_a4 = (undefined4 *)export::_Znwm(0x14);
  puStack_a4[4] = iVar3;
  puStack_a4[3] = iVar14;
  puStack_a4[2] = uVar13;
  puStack_a4[1] = iVar4;
  *puStack_a4 = uVar6;
  iVar3 = iRam001de060 + 1;
  aiStack_1e8[0] = iRam001de060;
  iRam001de060 = iVar3;
  if (cRam001e4458 == '\0') {
    auRam001e4444 = ZEXT816(0);
    uRam001e4454 = 0x3f800000;
    unnamed_function_14685(0x1982);
    cRam001e4458 = '\x01';
  }
  piStack_1e0 = aiStack_1e8;
  auStack_1d4[0] = 0x1e4444;
  unnamed_function_5381(aiStack_1dc,auStack_1d4,piStack_1e0,&piStack_1e0);
  *(undefined4 *)(aiStack_1dc[0] + 0x14) = 0;
  iVar3 = *(int *)(aiStack_1dc[0] + 0x18);
  *(undefined4 *)(aiStack_1dc[0] + 0x18) = 0x1743cc;
  uVar11 = *(uint *)(iVar3 + 4);
  if (uVar11 != 0) {
    uVar1 = CONCAT44(uVar2,*(undefined4 *)(aiStack_1dc[0] + 0xc));
    (**(code **)((ulonglong)uVar11 * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  iVar3 = aiStack_1e8[0];
  *(ulonglong *)(aiStack_1dc[0] + 0xc) = CONCAT44(uStack_a0,puStack_a4);
  *(ulonglong *)(aiStack_1dc[0] + 0x14) = CONCAT44(uStack_98,uStack_9c);
  uStack_98 = 0x1743cc;
  uStack_9c = 0;
  if (uRam001743d0 != 0) {
    uVar1 = CONCAT44(uVar2,puStack_a4);
    (**(code **)((ulonglong)uRam001743d0 * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  _ppppppuStack_168 = CONCAT44(uStack_164,0x1439bf);
  if (uStack_7c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,uStack_84,uStack_80);
  }
  else {
    uStack_28 = CONCAT44(uStack_28._4_4_,uStack_7c);
    uStack_30 = CONCAT44(uStack_80,uStack_84);
  }
  uStack_158 = 0;
  uStack_160 = (double)CONCAT71(uStack_160._1_7_,3);
  piStack_14c = (int *)export::_Znwm(0x18);
  *piStack_14c = 0x174328;
  piStack_14c[1] = 0;
  piStack_14c[2] = 0;
  piStack_14c[5] = (uint)uStack_28;
  *(undefined8 *)(piStack_14c + 3) = uStack_30;
  uStack_148 = 0;
  piStack_144 = (int *)0x0;
  uStack_140 = 0;
  piStack_13c = (int *)0x0;
  piStack_150 = piStack_14c + 3;
  uStack_120 = 0;
  dStack_128 = (double)iVar3;
  uStack_130 = 2;
  uStack_138 = 0x1378a3;
  _auStack_118 = ZEXT816(0);
  uStack_104 = 2;
  ppppppuStack_108 = (undefined8 ******)&ppppppuStack_168;
  uStack_190 = CONCAT44(2,ppppppuStack_108);
  unnamed_function_5756(&ppppppuStack_100,&uStack_190);
  uStack_d4 = 1;
  uStack_198 = CONCAT44(1,&ppppppuStack_100);
  ppppppuStack_d8 = &ppppppuStack_100;
  unnamed_function_5755(&ppppppuStack_d0,&uStack_198);
  auStack_40._4_4_ = uStack_cc;
  auStack_40._0_4_ = ppppppuStack_d0;
  auStack_40._8_4_ = uStack_c8;
  auStack_40._12_4_ = uStack_c4;
  if (*(char *)(puVar9[8] + 8) == '\0') {
    uVar1 = CONCAT44(uVar2,puVar9 + 5);
    iVar3 = (**(code **)((ulonglong)(uint)puVar9[7] * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    if (iVar3 == 0) goto code_r0x80578fcf;
    uStack_4 = 0xd;
    uStack_8 = 0x14165e;
    piStack_c = piStack_ac;
    uStack_10 = uStack_b0;
    uStack_30 = auStack_40._0_8_;
    uStack_28 = auStack_40._8_8_;
    auStack_20 = auStack_c0;
    uStack_1c8 = auStack_40._0_8_;
    uStack_1c0 = auStack_40._8_8_;
    auStack_1b8 = auStack_c0;
    uStack_1a0 = 0xd0014165e;
    unnamed_function_5354(iVar3,&uStack_1a0,&uStack_1c8);
  }
  else {
code_r0x80578fcf:
    if ((piStack_ac != (int *)0x0) &&
       (iVar3 = piStack_ac[1], piStack_ac[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_ac);
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piStack_ac[2];
      if ((iVar3 == 0) || (piStack_ac[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = auStack_c0._12_4_;
    if ((piVar10 != (int *)0x0) && (iVar3 = piVar10[1], piVar10[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    piVar10 = auStack_c0._4_4_;
    if ((piVar10 != (int *)0x0) && (iVar3 = piVar10[1], piVar10[1] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = piVar10[2];
      if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44(uVar2,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
  }
  if ((piStack_dc != (int *)0x0) && (iVar3 = piStack_dc[1], piStack_dc[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piStack_dc[2];
    if ((iVar3 == 0) || (piStack_dc[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_dc);
      (**(code **)((ulonglong)*(uint *)(*piStack_dc + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_e4 != (int *)0x0) && (iVar3 = piStack_e4[1], piStack_e4[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piStack_e4[2];
    if ((iVar3 == 0) || (piStack_e4[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_ec != (int *)0x0) && (iVar3 = piStack_ec[1], piStack_ec[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piStack_ec[2];
    if ((iVar3 == 0) || (piStack_ec[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_ec);
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_10c;
  if ((piStack_10c != (int *)0x0) &&
     (iVar3 = piStack_10c[1], piStack_10c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_10c);
    (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar10[2];
    if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar6 = auStack_118._4_4_;
  if (((int *)auStack_118._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_118._4_4_ + 4), *(int *)(auStack_118._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,auStack_118._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = *(int *)(uVar6 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar6 + 8) = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = uStack_120._4_4_;
  if ((uStack_120._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_120._4_4_[1], uStack_120._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,uStack_120._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_120._4_4_ + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar10[2];
    if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_13c;
  if ((piStack_13c != (int *)0x0) &&
     (iVar3 = piStack_13c[1], piStack_13c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_13c);
    (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar10[2];
    if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_144;
  if ((piStack_144 != (int *)0x0) &&
     (iVar3 = piStack_144[1], piStack_144[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_144);
    (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar10[2];
    if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_14c;
  if ((piStack_14c != (int *)0x0) &&
     (iVar3 = piStack_14c[1], piStack_14c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_14c);
    (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar10[2];
    if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if (uStack_7c._3_1_ < '\0') {
    unnamed_function_14769(uStack_84);
  }
code_r0x805793e9:
  piVar10 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,uStack_50._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar10[2];
    if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar10[2];
    if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar6 = auStack_60._4_4_;
  if (((int *)auStack_60._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))
              (CONCAT44(uVar2,auStack_60._4_4_));
    iVar3 = *(int *)(uVar6 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar6 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  return;
}



/* F5647   WASM index 5647  Address 0x805794f8 */

void unnamed_function_5647(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 auStack_100 [2];
  undefined1 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [12];
  int *piStack_d4;
  undefined4 uStack_d0;
  undefined1 uStack_c8;
  undefined8 uStack_c0;
  int *piStack_b8;
  int *piStack_b4;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [20];
  int *piStack_84;
  int *piStack_7c;
  int *piStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = *param1;
  uStack_e8 = 0;
  uStack_f0 = 0x404d800000000000;
  uStack_f8 = 2;
  auStack_100[0] = 0x146670;
  _auStack_e0 = ZEXT816(0);
  uStack_c0 = 0;
  uStack_c8 = 3;
  uStack_d0 = 0x145ee4;
  piVar2 = (int *)export::_Znwm(0x18);
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  pauVar3 = (undefined1 (*) [16])export::_Znwm(0x20);
  piVar2[4] = 0x10;
  piVar2[5] = -0x7fffffe0;
  piVar2[3] = (int)pauVar3;
  pauVar3[1][0] = 0;
  *pauVar3 = auRam00166db4;
  uStack_9c = 2;
  piStack_b8 = piVar2 + 3;
  _auStack_b0 = ZEXT816(0);
  puStack_a0 = auStack_100;
  uStack_108 = CONCAT44(2,puStack_a0);
  piStack_b4 = piVar2;
  unnamed_function_5756(auStack_98,&uStack_108);
  uStack_6c = 1;
  uStack_110 = CONCAT44(1,auStack_98);
  puStack_70 = auStack_98;
  unnamed_function_5755(auStack_68,&uStack_110);
  auStack_40 = auStack_68;
  if ((*(char *)(*(int *)(iVar4 + 0xc) + 8) == '\0') &&
     (iVar4 = (**(code **)((ulonglong)*(uint *)(iVar4 + 8) * 4))(iVar4), iVar4 != 0)) {
    uStack_4 = 0xe;
    uStack_8 = 0x144e6a;
    piStack_c = piStack_44;
    uStack_10 = uStack_48;
    uStack_30 = auStack_40._0_8_;
    uStack_28 = auStack_40._8_8_;
    auStack_20 = auStack_58;
    uStack_140 = auStack_40._0_8_;
    uStack_138 = auStack_40._8_8_;
    auStack_130 = auStack_58;
    uStack_118 = 0xe00144e6a;
    unnamed_function_5354(iVar4,&uStack_118,&uStack_140);
  }
  else {
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar4 = piStack_44[2];
      if ((iVar4 == 0) || (piStack_44[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    piVar2 = auStack_58._12_4_;
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = auStack_58._4_4_;
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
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
  if ((piStack_7c != (int *)0x0) && (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar4 = piStack_7c[2];
    if ((iVar4 == 0) || (piStack_7c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
    }
  }
  if ((piStack_84 != (int *)0x0) && (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar4 = piStack_84[2];
    if ((iVar4 == 0) || (piStack_84[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(piStack_84);
    }
  }
  piVar2 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar4 = piStack_a4[1], piStack_a4[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_b0._4_4_;
  if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_b4;
  if ((piStack_b4 != (int *)0x0) && (iVar4 = piStack_b4[1], piStack_b4[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_d4;
  if ((piStack_d4 != (int *)0x0) && (iVar4 = piStack_d4[1], piStack_d4[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_e0._4_4_;
  if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_e0._4_4_ + 4), *(int *)(auStack_e0._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))(auStack_e0._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_e8._4_4_;
  if ((uStack_e8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(uStack_e8._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F5648   WASM index 5648  Address 0x80579b03 */

/* WARNING: Removing unreachable block (ram,0x80579e0f) */

void unnamed_function_5648(int *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  uint uVar2;
  undefined4 ****param8;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 (*pauVar7) [16];
  longlong lVar8;
  double param1_00;
  int iVar9;
  uint uVar10;
  uint param1_01;
  undefined8 *puVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 ***pppuStack_244;
  uint uStack_240;
  char cStack_239;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined8 uStack_220;
  undefined4 uStack_218;
  undefined8 uStack_210;
  uint uStack_208;
  undefined8 uStack_200;
  int iStack_1f8;
  undefined1 auStack_1f0 [8];
  undefined8 uStack_1e8;
  int *piStack_1e0;
  int *piStack_1dc;
  undefined1 auStack_1d8 [12];
  int *piStack_1cc;
  undefined1 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [4];
  int *apiStack_1ac [3];
  undefined8 uStack_1a0;
  undefined4 auStack_198 [2];
  undefined1 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  undefined1 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined1 uStack_100;
  undefined8 uStack_f8;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined1 auStack_e8 [16];
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [20];
  int *piStack_bc;
  int *piStack_b4;
  int *piStack_ac;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [8];
  undefined4 uStack_58;
  int *piStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar9 = *param1;
  if (*(char *)(*(int *)(iVar9 + 0xc) + 8) == '\0') {
    uVar3 = CONCAT44(in_register_20000004,iVar9);
    iVar4 = (**(code **)((ulonglong)*(uint *)(iVar9 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    if (iVar4 != 0) {
      uStack_44 = 6;
      uStack_48 = 0x1394b4;
      uStack_258 = 0x6001394b4;
      uVar5 = unnamed_function_7014(param2,&uStack_258);
      iVar16 = unnamed_function_5749(uVar5);
      if (iVar16 == 0) {
        param1_00 = unnamed_function_5753(uVar5);
      }
      else {
        lVar8 = unnamed_function_5751(uVar5);
        param1_00 = (double)lVar8;
      }
      iVar16 = unnamed_function_5280(param1_00);
      in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
      if (*(int *)(iVar4 + 0x8c) != 0) {
        iVar12 = *(int *)(iVar4 + 0x8c) * 0x58;
        piVar13 = *(int **)(iVar4 + 0x88);
        do {
          if (iVar16 == *piVar13) {
            iVar4 = unnamed_function_5754(piVar13 + 2);
            if (iVar4 != 0) {
              uStack_74 = 7;
              uStack_78 = 0x143d99;
              uStack_260 = 0x700143d99;
              pauVar7 = (undefined1 (*) [16])unnamed_function_7014(piVar13 + 2,&uStack_260);
              auStack_70 = *pauVar7;
              iVar4 = *(int *)(pauVar7[1] + 4);
              auStack_60 = *(undefined1 (*) [8])pauVar7[1];
              if (iVar4 != 0) {
                *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
              }
              uStack_58 = *(undefined4 *)(pauVar7[1] + 8);
              piStack_54 = *(int **)(pauVar7[1] + 0xc);
              if (piStack_54 != (int *)0x0) {
                *(int *)((int)piStack_54 + 4) = *(int *)((int)piStack_54 + 4) + 1;
              }
              iVar4 = *(int *)(pauVar7[2] + 4);
              uStack_50 = *(undefined8 *)pauVar7[2];
              if (iVar4 != 0) {
                *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
              }
              goto code_r0x80579cbc;
            }
            break;
          }
          piVar13 = piVar13 + 0x16;
          iVar12 = iVar12 + -0x58;
        } while (iVar12 != 0);
      }
    }
  }
  uStack_50 = 0;
  _auStack_60 = ZEXT816(0);
  auStack_70 = ZEXT816(0);
code_r0x80579cbc:
  iVar4 = unnamed_function_5754(auStack_70);
  if (iVar4 == 0) goto code_r0x8057a88b;
  uStack_180 = 0;
  uStack_188 = 0x404f000000000000;
  uStack_190 = 2;
  auStack_198[0] = 0x146670;
  auStack_178 = ZEXT816(0);
  uStack_150 = 0;
  uStack_158 = 0x4008000000000000;
  uStack_160 = 2;
  uStack_168 = 0x142d1c;
  auStack_148 = ZEXT816(0);
  uStack_238 = 0x143a51;
  uStack_234 = 0xb;
  uStack_268 = 0xb00143a51;
  uVar5 = unnamed_function_7014(auStack_70,&uStack_268);
  unnamed_function_5761(&uStack_230,uVar5);
  uVar10 = (uStack_228 & 0x7fffffff) - 1;
  uVar15 = (uint)uStack_228._3_1_;
  bVar1 = -1 < (int)uVar15;
  if (bVar1) {
    uVar10 = 10;
  }
  uVar2 = uStack_230._4_4_;
  if (bVar1) {
    uVar2 = uVar15;
  }
  if (uVar10 == uVar2) {
    if (0x7fffffed < (int)uVar10) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar14 = uVar10 + 1;
    uVar2 = uVar14;
    if (uVar14 <= uVar10 << 1) {
      uVar2 = uVar10 << 1;
    }
    param1_01 = 0x7ffffff0;
    if (uVar10 < 0x3fffffe8) {
      param1_01 = (uVar2 & 0x7ffffff0) + 0x10;
    }
    iVar4 = export::_Znwm(param1_01);
    if (uVar10 != 0) {
      puVar11 = (undefined8 *)uStack_230;
      if (-1 < (int)uVar15) {
        puVar11 = &uStack_230;
      }
      memory_copy(0,0,uVar10,puVar11,iVar4);
    }
    *(undefined1 *)(iVar4 + uVar14) = 0;
    *(undefined1 *)(uVar10 + iVar4) = 0x20;
    if ((int)uVar15 < 0) {
      unnamed_function_14769((undefined8 *)uStack_230);
    }
    uStack_230 = CONCAT44(uVar14,iVar4);
    uStack_228 = param1_01 | 0x80000000;
  }
  else {
    puVar11 = (undefined8 *)uStack_230;
    if (bVar1) {
      puVar11 = &uStack_230;
    }
    *(undefined1 *)((int)puVar11 + uVar2) = 0x20;
    iVar4 = uVar2 + 1;
    if ((int)uStack_228 < 0) {
      uStack_230 = CONCAT44(iVar4,(undefined8 *)uStack_230);
    }
    else {
      uStack_228 = CONCAT13((char)iVar4,(undefined3)uStack_228) & 0x7fffffff;
    }
    *(undefined1 *)(iVar4 + (int)puVar11) = 0;
  }
  uStack_24c = 0x143a6f;
  uStack_218 = uStack_228;
  uStack_220 = uStack_230;
  uStack_230 = 0;
  uStack_248 = 10;
  uStack_270 = 0xa00143a6f;
  uStack_228 = 0;
  uVar5 = unnamed_function_7014(auStack_70,&uStack_270);
  unnamed_function_5761(&pppuStack_244,uVar5);
  param8 = (undefined4 ****)pppuStack_244;
  if (-1 < cStack_239) {
    uStack_240 = (int)cStack_239;
    param8 = &pppuStack_244;
  }
  iVar4 = (uStack_218 & 0x7fffffff) - 1;
  iVar16 = (int)uStack_218._3_1_;
  if (-1 < iVar16) {
    iVar4 = 10;
  }
  iVar12 = uStack_220._4_4_;
  if (-1 < iVar16) {
    iVar12 = iVar16;
  }
  if ((uint)(iVar4 - iVar12) < uStack_240) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_220,iVar4,(uStack_240 + iVar12) - iVar4,iVar12,iVar12,0,uStack_240,param8);
  }
  else if (uStack_240 != 0) {
    puVar11 = (undefined8 *)uStack_220;
    if (-1 < iVar16) {
      puVar11 = &uStack_220;
    }
    if (uStack_240 != 0) {
      memory_copy(0,0,uStack_240,param8,iVar12 + (int)puVar11);
    }
    iVar12 = uStack_240 + iVar12;
    if ((int)uStack_218 < 0) {
      uStack_220 = CONCAT44(iVar12,(undefined8 *)uStack_220);
    }
    else {
      uStack_218 = CONCAT13((char)iVar12,(undefined3)uStack_218) & 0x7fffffff;
    }
    *(undefined1 *)(iVar12 + (int)puVar11) = 0;
  }
  uStack_208 = uStack_218;
  uStack_210 = uStack_220;
  uStack_220 = 0;
  uStack_218 = 0;
  unnamed_function_1503(&uStack_200,&uStack_210);
  uStack_1e8 = 0;
  auStack_1f0[0] = 3;
  piStack_1dc = (int *)export::_Znwm(0x18);
  *piStack_1dc = 0x174328;
  piStack_1dc[1] = 0;
  piStack_1dc[2] = 0;
  piStack_1dc[5] = iStack_1f8;
  *(undefined8 *)(piStack_1dc + 3) = uStack_200;
  uStack_1c4 = 1;
  _auStack_1d8 = ZEXT816(0);
  uStack_200 = 0;
  iStack_1f8 = 0;
  piStack_1e0 = piStack_1dc + 3;
  puStack_1c8 = auStack_1f0;
  uStack_278 = CONCAT44(1,puStack_1c8);
  unnamed_function_5755(auStack_1c0,&uStack_278);
  uStack_110 = uStack_1a0;
  uStack_138 = 0x1353f1;
  uStack_f8 = 0;
  uStack_100 = 3;
  uStack_108 = 0x145ee4;
  auStack_130 = auStack_1c0;
  auStack_120 = _auStack_1b0;
  uStack_1a0 = 0;
  _auStack_1b0 = ZEXT816(0);
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  *puVar6 = 0x174328;
  *(undefined8 *)(puVar6 + 1) = 0;
  pauVar7 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined8 *)(puVar6 + 4) = 0x8000002000000010;
  puVar6[3] = pauVar7;
  pauVar7[1][0] = 0;
  *pauVar7 = auRam00166db4;
  uStack_d4 = 4;
  puStack_f0 = puVar6 + 3;
  auStack_e8 = ZEXT816(0);
  puStack_d8 = auStack_198;
  uStack_280 = CONCAT44(4,puStack_d8);
  puStack_ec = puVar6;
  unnamed_function_5756(auStack_d0,&uStack_280);
  uStack_a4 = 1;
  uStack_288 = CONCAT44(1,auStack_d0);
  uVar3 = CONCAT44(in_register_20000004,auStack_a0);
  puStack_a8 = auStack_d0;
  unnamed_function_5755(auStack_a0,&uStack_288);
  auStack_40 = auStack_a0;
  if (*(char *)(*(int *)(iVar9 + 0x1c) + 8) == '\0') {
    uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),iVar9 + 0x10);
    iVar9 = (**(code **)((ulonglong)*(uint *)(iVar9 + 0x18) * 4))(uVar3);
    if (iVar9 == 0) goto code_r0x8057a2e0;
    uStack_4 = 0xd;
    uStack_8 = 0x1458be;
    piStack_c = piStack_7c;
    uStack_10 = uStack_80;
    uStack_30 = auStack_40._0_8_;
    uStack_28 = auStack_40._8_8_;
    auStack_20 = auStack_90;
    uStack_2b8 = auStack_40._0_8_;
    uStack_2b0 = auStack_40._8_8_;
    auStack_2a8 = auStack_90;
    uStack_290 = 0xd001458be;
    uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),iVar9);
    unnamed_function_5354(iVar9,&uStack_290,&uStack_2b8);
  }
  else {
code_r0x8057a2e0:
    if ((piStack_7c != (int *)0x0) &&
       (iVar9 = piStack_7c[1], piStack_7c[1] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_7c);
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar3);
      iVar9 = piStack_7c[2];
      if ((iVar9 == 0) || (piStack_7c[2] = iVar9 + -1, iVar9 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_7c);
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(uVar3);
      }
    }
    piVar13 = auStack_90._12_4_;
    if ((piVar13 != (int *)0x0) && (iVar9 = piVar13[1], piVar13[1] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar3);
      iVar9 = piVar13[2];
      if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar3);
      }
    }
    piVar13 = auStack_90._4_4_;
    if ((piVar13 != (int *)0x0) && (iVar9 = piVar13[1], piVar13[1] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar3);
      iVar9 = piVar13[2];
      if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar3);
      }
    }
  }
  if ((piStack_ac != (int *)0x0) && (iVar9 = piStack_ac[1], piStack_ac[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar3);
    iVar9 = piStack_ac[2];
    if ((iVar9 == 0) || (piStack_ac[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_ac);
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(uVar3);
    }
  }
  if ((piStack_b4 != (int *)0x0) && (iVar9 = piStack_b4[1], piStack_b4[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_b4);
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar3);
    iVar9 = piStack_b4[2];
    if ((iVar9 == 0) || (piStack_b4[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_b4);
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(uVar3);
    }
  }
  if ((piStack_bc != (int *)0x0) && (iVar9 = piStack_bc[1], piStack_bc[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar3);
    iVar9 = piStack_bc[2];
    if ((iVar9 == 0) || (piStack_bc[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_bc);
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(uVar3);
    }
  }
  iVar9 = 0xc0;
  do {
    piVar13 = *(int **)((int)auStack_198 + iVar9 + -4);
    if ((piVar13 != (int *)0x0) && (iVar4 = piVar13[1], piVar13[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar3);
      iVar4 = piVar13[2];
      if ((iVar4 == 0) || (piVar13[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar3);
      }
    }
    piVar13 = *(int **)(auStack_1b0 + iVar9 + 0xc);
    if ((piVar13 != (int *)0x0) && (iVar4 = piVar13[1], piVar13[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar3);
      iVar4 = piVar13[2];
      if ((iVar4 == 0) || (piVar13[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar3);
      }
    }
    piVar13 = *(int **)(auStack_1b0 + iVar9 + 4);
    if ((piVar13 != (int *)0x0) && (iVar4 = piVar13[1], piVar13[1] = iVar4 + -1, iVar4 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar3);
      iVar4 = piVar13[2];
      if ((iVar4 == 0) || (piVar13[2] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar3);
      }
    }
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = iVar9 + -0x30;
  } while (iVar9 != 0);
  piVar13 = uStack_1a0._4_4_;
  if ((uStack_1a0._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,uStack_1a0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piVar13[2];
    if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar13 = apiStack_1ac[2];
  if ((apiStack_1ac[2] != (int *)0x0) &&
     (iVar9 = apiStack_1ac[2][1], apiStack_1ac[2][1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,apiStack_1ac[2]);
    (**(code **)((ulonglong)*(uint *)(*apiStack_1ac[2] + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piVar13[2];
    if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar13 = apiStack_1ac[0];
  if ((apiStack_1ac[0] != (int *)0x0) &&
     (iVar9 = apiStack_1ac[0][1], apiStack_1ac[0][1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,apiStack_1ac[0]);
    (**(code **)((ulonglong)*(uint *)(*apiStack_1ac[0] + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piVar13[2];
    if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar13 = piStack_1cc;
  if ((piStack_1cc != (int *)0x0) &&
     (iVar9 = piStack_1cc[1], piStack_1cc[1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_1cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piVar13[2];
    if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar5 = auStack_1d8._4_4_;
  if (((int *)auStack_1d8._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_1d8._4_4_ + 4), *(int *)(auStack_1d8._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,auStack_1d8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d8._4_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = *(int *)(uVar5 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar13 = piStack_1dc;
  if ((piStack_1dc != (int *)0x0) &&
     (iVar9 = piStack_1dc[1], piStack_1dc[1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_1dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piVar13[2];
    if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if (iStack_1f8 < 0) {
    unnamed_function_14769((undefined4)uStack_200);
  }
  if ((int)uStack_208 < 0) {
    unnamed_function_14769((undefined4)uStack_210);
  }
  if (cStack_239 < '\0') {
    unnamed_function_14769(pppuStack_244);
  }
  if ((int)uStack_218 < 0) {
    unnamed_function_14769((undefined8 *)uStack_220);
  }
  if ((int)uStack_228 < 0) {
    unnamed_function_14769((undefined8 *)uStack_230);
  }
code_r0x8057a88b:
  piVar13 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,uStack_50._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piVar13[2];
    if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar13 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar9 = piStack_54[1], piStack_54[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piVar13[2];
    if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar5 = auStack_60._4_4_;
  if (((int *)auStack_60._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_60._4_4_));
    iVar9 = *(int *)(uVar5 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  return;
}



/* F5649   WASM index 5649  Address 0x8057a99c */

void unnamed_function_5649(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 auStack_100 [2];
  undefined1 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [12];
  int *piStack_d4;
  undefined4 uStack_d0;
  undefined1 uStack_c8;
  undefined8 uStack_c0;
  int *piStack_b8;
  int *piStack_b4;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [20];
  int *piStack_84;
  int *piStack_7c;
  int *piStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = *param1;
  uStack_e8 = 0;
  uStack_f0 = 0x404e000000000000;
  uStack_f8 = 2;
  auStack_100[0] = 0x146670;
  _auStack_e0 = ZEXT816(0);
  uStack_c0 = 0;
  uStack_c8 = 3;
  uStack_d0 = 0x145ee4;
  piVar2 = (int *)export::_Znwm(0x18);
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  pauVar3 = (undefined1 (*) [16])export::_Znwm(0x20);
  piVar2[4] = 0x10;
  piVar2[5] = -0x7fffffe0;
  piVar2[3] = (int)pauVar3;
  pauVar3[1][0] = 0;
  *pauVar3 = auRam00166db4;
  uStack_9c = 2;
  piStack_b8 = piVar2 + 3;
  _auStack_b0 = ZEXT816(0);
  puStack_a0 = auStack_100;
  uStack_108 = CONCAT44(2,puStack_a0);
  piStack_b4 = piVar2;
  unnamed_function_5756(auStack_98,&uStack_108);
  uStack_6c = 1;
  uStack_110 = CONCAT44(1,auStack_98);
  puStack_70 = auStack_98;
  unnamed_function_5755(auStack_68,&uStack_110);
  auStack_40 = auStack_68;
  if ((*(char *)(*(int *)(iVar4 + 0xc) + 8) == '\0') &&
     (iVar4 = (**(code **)((ulonglong)*(uint *)(iVar4 + 8) * 4))(iVar4), iVar4 != 0)) {
    uStack_4 = 0xe;
    uStack_8 = 0x144e6a;
    piStack_c = piStack_44;
    uStack_10 = uStack_48;
    uStack_30 = auStack_40._0_8_;
    uStack_28 = auStack_40._8_8_;
    auStack_20 = auStack_58;
    uStack_140 = auStack_40._0_8_;
    uStack_138 = auStack_40._8_8_;
    auStack_130 = auStack_58;
    uStack_118 = 0xe00144e6a;
    unnamed_function_5354(iVar4,&uStack_118,&uStack_140);
  }
  else {
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar4 = piStack_44[2];
      if ((iVar4 == 0) || (piStack_44[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    piVar2 = auStack_58._12_4_;
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = auStack_58._4_4_;
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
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
  if ((piStack_7c != (int *)0x0) && (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar4 = piStack_7c[2];
    if ((iVar4 == 0) || (piStack_7c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
    }
  }
  if ((piStack_84 != (int *)0x0) && (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar4 = piStack_84[2];
    if ((iVar4 == 0) || (piStack_84[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(piStack_84);
    }
  }
  piVar2 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar4 = piStack_a4[1], piStack_a4[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_b0._4_4_;
  if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_b4;
  if ((piStack_b4 != (int *)0x0) && (iVar4 = piStack_b4[1], piStack_b4[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_d4;
  if ((piStack_d4 != (int *)0x0) && (iVar4 = piStack_d4[1], piStack_d4[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_e0._4_4_;
  if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_e0._4_4_ + 4), *(int *)(auStack_e0._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))(auStack_e0._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_e8._4_4_;
  if ((uStack_e8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(uStack_e8._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F5650   WASM index 5650  Address 0x8057afa7 */

void unnamed_function_5650(int *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 (*pauVar7) [16];
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined1 auStack_3b8 [16];
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined1 auStack_388 [16];
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [16];
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined1 auStack_328 [16];
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [16];
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined1 auStack_288 [16];
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined4 uStack_218;
  int *piStack_214;
  undefined4 uStack_210;
  int *piStack_20c;
  undefined4 uStack_208;
  int *piStack_204;
  undefined1 *puStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined4 uStack_1d8;
  int *piStack_1d4;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [8];
  undefined8 uStack_180;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined1 uStack_170;
  undefined7 uStack_16f;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined8 uStack_130;
  undefined1 uStack_128;
  undefined7 uStack_127;
  undefined8 uStack_120;
  int *piStack_118;
  int *piStack_114;
  undefined1 auStack_110 [4];
  undefined1 auStack_10c [12];
  undefined4 uStack_100;
  undefined1 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [12];
  int *piStack_d4;
  undefined8 *puStack_d0;
  undefined4 uStack_cc;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  pauVar7 = (undefined1 (*) [16])*param1;
  auStack_68 = *pauVar7;
  uStack_58 = *(undefined4 *)pauVar7[1];
  piStack_54 = *(int **)(pauVar7[1] + 4);
  if (piStack_54 != (int *)0x0) {
    piStack_54[1] = piStack_54[1] + 1;
  }
  uStack_50 = *(undefined4 *)(pauVar7[1] + 8);
  piStack_4c = *(int **)(pauVar7[1] + 0xc);
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_48 = *(undefined4 *)pauVar7[2];
  piStack_44 = *(int **)(pauVar7[2] + 4);
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_6c = 0xf;
  uStack_70 = 0x1458f3;
  uStack_230 = 0xf001458f3;
  uVar3 = unnamed_function_7014(auStack_68,&uStack_230);
  iVar4 = unnamed_function_5754(uVar3);
  if (iVar4 != 0) {
    uStack_cc = 2;
    piStack_118 = (int *)0x0;
    piStack_114 = (int *)0x0;
    uStack_120 = 0x4062600000000000;
    uStack_128 = 2;
    uStack_130 = CONCAT44(uStack_130._4_4_,0x146670);
    _auStack_110 = ZEXT816(0);
    uStack_e8 = 0;
    uStack_f0 = 0x401c000000000000;
    uStack_f8 = 2;
    uStack_100 = 0x142d1c;
    _auStack_e0 = ZEXT816(0);
    puStack_d0 = &uStack_130;
    uStack_238 = CONCAT44(2,puStack_d0);
    unnamed_function_5756(&uStack_c8,&uStack_238);
    uStack_9c = 1;
    uStack_240 = CONCAT44(1,&uStack_c8);
    puStack_a0 = &uStack_c8;
    unnamed_function_5755(auStack_98,&uStack_240);
    uStack_170 = auStack_98[0];
    uStack_16f = auStack_98._1_7_;
    uStack_168 = auStack_98._8_8_;
    if ((*(char *)(*(int *)(pauVar7[3] + 4) + 8) == '\0') &&
       (iVar4 = (**(code **)((ulonglong)*(uint *)pauVar7[3] * 4))(pauVar7[2] + 8), iVar4 != 0)) {
      uStack_19c = 0xd;
      uStack_1a0 = 0x1458be;
      piStack_1c = piStack_74;
      uStack_20 = uStack_78;
      uStack_270 = CONCAT71(uStack_16f,uStack_170);
      uStack_38 = uStack_168;
      uStack_30 = auStack_88._0_8_;
      uStack_28 = auStack_88._8_8_;
      uStack_268 = uStack_168;
      auStack_260 = auStack_88;
      uStack_248 = 0xd001458be;
      uStack_40 = uStack_270;
      unnamed_function_5354(iVar4,&uStack_248,&uStack_270);
    }
    else {
      if ((piStack_74 != (int *)0x0) &&
         (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar4 = piStack_74[2];
        if ((iVar4 == 0) || (piStack_74[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
        }
      }
      piVar6 = auStack_88._12_4_;
      if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar4 = piVar6[2];
        if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = auStack_88._4_4_;
      if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar4 = piVar6[2];
        if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
    }
    piVar6 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar4 = piStack_a4[1], piStack_a4[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
      iVar4 = *(int *)(auStack_b0._4_4_ + 8);
      if ((iVar4 == 0) || (*(int *)(auStack_b0._4_4_ + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 0x10) * 4))(auStack_b0._4_4_);
      }
    }
    if (((int *)auStack_c0._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_c0._12_4_ + 4), *(int *)(auStack_c0._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._12_4_ + 8) * 4))(auStack_c0._12_4_);
      iVar4 = *(int *)(auStack_c0._12_4_ + 8);
      if ((iVar4 == 0) || (*(int *)(auStack_c0._12_4_ + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._12_4_ + 0x10) * 4))(auStack_c0._12_4_)
        ;
      }
    }
    piVar6 = piStack_d4;
    if ((piStack_d4 != (int *)0x0) &&
       (iVar4 = piStack_d4[1], piStack_d4[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar3 = auStack_e0._4_4_;
    if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_e0._4_4_ + 4), *(int *)(auStack_e0._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))(auStack_e0._4_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar6 = uStack_e8._4_4_;
    if ((uStack_e8._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(uStack_e8._4_4_);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar3 = auStack_10c._8_4_;
    if (((int *)auStack_10c._8_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_10c._8_4_ + 4), *(int *)(auStack_10c._8_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10c._8_4_ + 8) * 4))(auStack_10c._8_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    uVar3 = auStack_10c._0_4_;
    if (((int *)auStack_10c._0_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_10c._0_4_ + 4), *(int *)(auStack_10c._0_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10c._0_4_ + 8) * 4))(auStack_10c._0_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar6 = piStack_114;
    if ((piStack_114 != (int *)0x0) &&
       (iVar4 = piStack_114[1], piStack_114[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  uStack_134 = 0xf;
  uStack_138 = 0x1458f3;
  uStack_40 = CONCAT71(uStack_40._1_7_,1);
  uStack_30 = 0;
  uStack_38 = 0x3ff0000000000000;
  uStack_28 = 0;
  uStack_20 = 0;
  piStack_1c = (int *)0x0;
  uStack_298 = 0x3ff0000000000000;
  uStack_290 = 0;
  auStack_288 = ZEXT816(0);
  uStack_278 = 0xf001458f3;
  uStack_2a0 = uStack_40;
  unnamed_function_7016(auStack_68,&uStack_278,&uStack_2a0);
  uStack_13c = 4;
  uStack_140 = 0x140d53;
  uStack_c8 = 2;
  auStack_c0 = ZEXT816(0);
  _auStack_b0 = ZEXT816(0);
  auStack_2c8 = ZEXT816(0);
  auStack_2b8 = ZEXT816(0);
  uStack_2a8 = 0x400140d53;
  uStack_2d0 = CONCAT71(uStack_c7,2);
  unnamed_function_7016(auStack_68,&uStack_2a8,&uStack_2d0);
  uStack_144 = 7;
  uStack_148 = 0x140f1b;
  uStack_170 = 2;
  uStack_168 = 0;
  uStack_160 = 0;
  auStack_158 = ZEXT816(0);
  auStack_2f8 = ZEXT816(0);
  auStack_2e8 = ZEXT816(0);
  uStack_2d8 = 0x700140f1b;
  uStack_300 = CONCAT71(uStack_16f,2);
  unnamed_function_7016(auStack_68,&uStack_2d8,&uStack_300);
  uStack_174 = 7;
  uStack_178 = 0x1349ab;
  auStack_198 = ZEXT816(0);
  _auStack_188 = ZEXT816(0);
  uStack_1a0 = CONCAT31(uStack_1a0._1_3_,4);
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  puVar5[5] = 0;
  *puVar5 = 0x1743b8;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
  auStack_188._4_4_ = puVar5;
  auStack_188._0_4_ = puVar5 + 3;
  uStack_308 = CONCAT44(uStack_174,uStack_178);
  uStack_330 = CONCAT44(uStack_19c,uStack_1a0);
  auStack_328 = auStack_198;
  uStack_310 = uStack_180;
  uStack_318 = auStack_188;
  unnamed_function_7016(auStack_68,&uStack_308,&uStack_330);
  uStack_1a4 = 3;
  uStack_1a8 = 0x147c10;
  uStack_1d0 = 0;
  auStack_1c8 = ZEXT816(0);
  auStack_1b8 = ZEXT816(0);
  uStack_360 = 0;
  auStack_358 = ZEXT816(0);
  auStack_348 = ZEXT816(0);
  uStack_338 = 0x300147c10;
  unnamed_function_7016(auStack_68,&uStack_338,&uStack_360);
  unnamed_function_5659(pauVar7[3] + 8);
  piVar6 = (int *)export::_Znwm(0x18);
  piVar6[5] = 0;
  *piVar6 = 0x1743b8;
  *(undefined1 (*) [16])(piVar6 + 1) = ZEXT816(0);
  if ((*(char *)(*(int *)(pauVar7[3] + 4) + 8) == '\0') &&
     (iVar4 = (**(code **)((ulonglong)*(uint *)pauVar7[3] * 4))(pauVar7[2] + 8), iVar4 != 0)) {
    uStack_1f4 = 0x11;
    uStack_1f8 = 0x133484;
    uStack_130 = CONCAT71(uStack_130._1_7_,4);
    piStack_118 = piVar6 + 3;
    uStack_128 = 0;
    uStack_127 = 0;
    uStack_120 = 0;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = auStack_10c._4_8_;
    _auStack_110 = auVar1 << 0x40;
    auStack_388 = ZEXT816(0);
    uStack_370 = 0;
    uStack_368 = 0x1100133484;
    uStack_390 = uStack_130;
    uStack_378 = CONCAT44(piVar6,piStack_118);
    piStack_114 = piVar6;
    unnamed_function_5354(iVar4,&uStack_368,&uStack_390);
  }
  else {
    iVar4 = piVar6[1];
    piVar6[1] = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  auStack_228 = *pauVar7;
  uStack_218 = *(undefined4 *)pauVar7[1];
  piStack_214 = *(int **)(pauVar7[1] + 4);
  if (piStack_214 != (int *)0x0) {
    piStack_214[1] = piStack_214[1] + 1;
  }
  uStack_210 = *(undefined4 *)(pauVar7[1] + 8);
  piStack_20c = *(int **)(pauVar7[1] + 0xc);
  if (piStack_20c != (int *)0x0) {
    piStack_20c[1] = piStack_20c[1] + 1;
  }
  uStack_208 = *(undefined4 *)pauVar7[2];
  piStack_204 = *(int **)(pauVar7[2] + 4);
  if (piStack_204 != (int *)0x0) {
    piStack_204[1] = piStack_204[1] + 1;
  }
  uStack_1fc = 1;
  puStack_200 = auStack_228;
  uStack_398 = CONCAT44(1,puStack_200);
  unnamed_function_5755(&uStack_1f8,&uStack_398);
  piVar6 = piStack_114;
  uStack_18 = CONCAT44(uStack_1f4,uStack_1f8);
  uStack_10 = uStack_1f0;
  piStack_114 = auStack_1e8._12_4_;
  piVar2 = piStack_114;
  piStack_114 = piVar6;
  if ((*(char *)(*(int *)(pauVar7[3] + 4) + 8) == '\0') &&
     (iVar4 = (**(code **)((ulonglong)*(uint *)pauVar7[3] * 4))(pauVar7[2] + 8), iVar4 != 0)) {
    uStack_4 = 0xe;
    uStack_8 = 0x147074;
    auStack_10c._0_4_ = piStack_1d4;
    auStack_110 = (undefined1  [4])uStack_1d8;
    uStack_130 = uStack_18;
    uStack_128 = (undefined1)uStack_10;
    uStack_127 = (undefined7)((ulonglong)uStack_10 >> 8);
    uStack_120 = auStack_1e8._0_8_;
    piStack_118 = auStack_1e8._8_4_;
    uStack_3c8 = uStack_18;
    uStack_3c0 = uStack_10;
    auStack_3b8 = auStack_1e8;
    uStack_3a0 = 0xe00147074;
    uStack_3a8 = _auStack_110;
    piStack_114 = piVar2;
    unnamed_function_5354(iVar4,&uStack_3a0,&uStack_3c8);
  }
  else {
    if ((piStack_1d4 != (int *)0x0) &&
       (iVar4 = piStack_1d4[1], piStack_1d4[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(piStack_1d4);
      iVar4 = piStack_1d4[2];
      if ((iVar4 == 0) || (piStack_1d4[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 0x10) * 4))(piStack_1d4);
      }
    }
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar6 = auStack_1e8._4_4_;
    if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
  }
  piVar6 = piStack_204;
  if ((piStack_204 != (int *)0x0) &&
     (iVar4 = piStack_204[1], piStack_204[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(piStack_204);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_20c;
  if ((piStack_20c != (int *)0x0) &&
     (iVar4 = piStack_20c[1], piStack_20c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(piStack_20c);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_214;
  if ((piStack_214 != (int *)0x0) &&
     (iVar4 = piStack_214[1], piStack_214[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_214 + 8) * 4))(piStack_214);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F5651   WASM index 5651  Address 0x8057bf82 */

void unnamed_function_5651(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [8];
  undefined8 uStack_90;
  int *piStack_88;
  int *piStack_84;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = *param1;
  uStack_90 = 0;
  auStack_98[0] = 3;
  piVar2 = (int *)export::_Znwm(0x18);
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  pauVar3 = (undefined1 (*) [16])export::_Znwm(0x20);
  piVar2[4] = 0x10;
  piVar2[5] = -0x7fffffe0;
  piVar2[3] = (int)pauVar3;
  pauVar3[1][0] = 0;
  *pauVar3 = auRam00166db4;
  uStack_6c = 1;
  piStack_88 = piVar2 + 3;
  _auStack_80 = ZEXT816(0);
  puStack_70 = auStack_98;
  uStack_a0 = CONCAT44(1,puStack_70);
  piStack_84 = piVar2;
  unnamed_function_5755(auStack_68,&uStack_a0);
  auStack_40 = auStack_68;
  if ((*(char *)(*(int *)(iVar4 + 0xc) + 8) == '\0') &&
     (iVar4 = (**(code **)((ulonglong)*(uint *)(iVar4 + 8) * 4))(iVar4), iVar4 != 0)) {
    uStack_4 = 0xc;
    uStack_8 = 0x145fdb;
    piStack_c = piStack_44;
    uStack_10 = uStack_48;
    uStack_30 = auStack_40._0_8_;
    uStack_28 = auStack_40._8_8_;
    auStack_20 = auStack_58;
    uStack_d0 = auStack_40._0_8_;
    uStack_c8 = auStack_40._8_8_;
    auStack_c0 = auStack_58;
    uStack_a8 = 0xc00145fdb;
    unnamed_function_5354(iVar4,&uStack_a8,&uStack_d0);
  }
  else {
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar4 = piStack_44[2];
      if ((iVar4 == 0) || (piStack_44[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    piVar2 = auStack_58._12_4_;
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = auStack_58._4_4_;
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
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
  piVar2 = piStack_84;
  if ((piStack_84 != (int *)0x0) && (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F5652   WASM index 5652  Address 0x8057c30a */

void unnamed_function_5652(undefined4 param1,undefined4 param2,undefined4 param3)

{
  return;
}



/* F5653   WASM index 5653  Address 0x8057c30e */

void unnamed_function_5653(int *param1,int param2)

{
  undefined8 uVar1;
  int *piVar2;
  undefined1 (*pauVar3) [16];
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined1 (*pauVar6) [16];
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined4 *apuStack_12c [2];
  undefined4 uStack_124;
  int iStack_120;
  undefined8 *puStack_11c;
  longlong lStack_118;
  undefined4 *apuStack_110 [2];
  undefined4 uStack_108;
  int iStack_104;
  undefined4 *apuStack_100 [2];
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 *apuStack_f0 [2];
  undefined4 uStack_e8;
  int iStack_e4;
  undefined1 (*apauStack_e0 [2]) [16];
  undefined4 uStack_d8;
  int iStack_d4;
  undefined1 (*apauStack_d0 [2]) [16];
  undefined4 uStack_c8;
  int iStack_c4;
  undefined1 (*apauStack_c0 [2]) [16];
  undefined4 uStack_b8;
  int iStack_b4;
  undefined1 (*apauStack_b0 [2]) [16];
  undefined4 uStack_a8;
  int iStack_a4;
  undefined1 auStack_a0 [11];
  char cStack_95;
  undefined4 uStack_94;
  int *piStack_90;
  int *piStack_8c;
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  puVar5 = (undefined4 *)*param1;
  uStack_44 = 5;
  uStack_48 = 0x1385be;
  uStack_70 = SUB168(*(undefined1 (*) [16])(puVar5 + 2),0);
  uStack_68 = SUB168(*(undefined1 (*) [16])(puVar5 + 2),8);
  uStack_60 = puVar5[6];
  iStack_5c = puVar5[7];
  if (iStack_5c != 0) {
    *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
  }
  uStack_58 = puVar5[8];
  iStack_54 = puVar5[9];
  uVar1 = *(undefined8 *)(puVar5 + 8);
  if (iStack_54 != 0) {
    *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
  }
  uStack_50 = puVar5[10];
  iStack_4c = puVar5[0xb];
  if (iStack_4c != 0) {
    *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
  }
  uStack_138 = 0x5001385be;
  uStack_160 = uStack_70;
  auStack_158._8_4_ = uStack_60;
  auStack_158._0_8_ = uStack_68;
  auStack_158._12_4_ = iStack_5c;
  auStack_148._8_4_ = uStack_50;
  auStack_148._0_8_ = uVar1;
  auStack_148._12_4_ = iStack_4c;
  unnamed_function_7016(param2 + 0xe8,&uStack_138,&uStack_160);
  stack0xffffff68 = 0;
  auStack_a0[0] = 3;
  piStack_8c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_8c + 0x17) = 5;
  *piStack_8c = 0x174328;
  piStack_8c[1] = 0;
  piStack_8c[2] = 0;
  *(undefined1 *)((int)piStack_8c + 0x11) = 0;
  *(undefined1 *)(piStack_8c + 4) = uRam001385c2;
  piStack_8c[3] = iRam001385be;
  uStack_74 = 1;
  _auStack_88 = ZEXT816(0);
  piStack_90 = piStack_8c + 3;
  puStack_78 = auStack_a0;
  uStack_168 = CONCAT44(1,puStack_78);
  unnamed_function_5351(param2,&uStack_168);
  piVar2 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar8 = piStack_7c[1], piStack_7c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar7 = auStack_88._4_4_;
  if (((int *)auStack_88._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
    iVar8 = *(int *)(uVar7 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar7 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  piVar2 = piStack_8c;
  pauVar6 = (undefined1 (*) [16])(puVar5 + 2);
  if ((piStack_8c != (int *)0x0) && (iVar8 = piStack_8c[1], piStack_8c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  pauVar3 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar3[1][1] = 0;
  *pauVar3 = auRam001465f5;
  pauVar3[1][0] = uRam00146605;
  _auStack_a0 = ZEXT812(0x8000002000000011) << 0x20;
  auStack_a0._0_4_ = pauVar3;
  auStack_40 = *pauVar6;
  uVar7 = puVar5[6];
  iVar8 = puVar5[7];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  uVar9 = puVar5[8];
  iVar10 = puVar5[9];
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  uVar11 = puVar5[10];
  iVar12 = puVar5[0xb];
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  iStack_a4 = 0x194824;
  uStack_a8 = 0x1aa6;
  apauStack_b0[0] = (undefined1 (*) [16])export::_Znwm(0x28);
  *(int *)(apauStack_b0[0][2] + 4) = iVar12;
  *(undefined4 *)apauStack_b0[0][2] = uVar11;
  *(int *)(apauStack_b0[0][1] + 0xc) = iVar10;
  *(undefined4 *)(apauStack_b0[0][1] + 8) = uVar9;
  *(int *)(apauStack_b0[0][1] + 4) = iVar8;
  *(undefined4 *)apauStack_b0[0][1] = uVar7;
  *apauStack_b0[0] = auStack_40;
  unnamed_function_5356(param2,auStack_a0,apauStack_b0);
  if (*(uint *)(iStack_a4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_a4 + 4) * 4))(apauStack_b0[0]);
  }
  if (cStack_95 < '\0') {
    unnamed_function_14769(auStack_a0._0_4_);
  }
  puVar4 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar4 + 0xf) = 0;
  *puVar4 = CONCAT17(uRam00138147,uRam00138140);
  *(ulonglong *)((int)puVar4 + 7) = CONCAT71(uRam00138148,uRam00138147);
  _auStack_a0 = ZEXT812(0x800000100000000f) << 0x20;
  auStack_a0._0_4_ = puVar4;
  auStack_30 = *pauVar6;
  uVar7 = puVar5[6];
  iVar8 = puVar5[7];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  uVar9 = puVar5[8];
  iVar10 = puVar5[9];
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  uVar11 = puVar5[10];
  iVar12 = puVar5[0xb];
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  iStack_b4 = 0x194834;
  uStack_b8 = 0x1aa7;
  apauStack_c0[0] = (undefined1 (*) [16])export::_Znwm(0x28);
  *(int *)(apauStack_c0[0][2] + 4) = iVar12;
  *(undefined4 *)apauStack_c0[0][2] = uVar11;
  *(int *)(apauStack_c0[0][1] + 0xc) = iVar10;
  *(undefined4 *)(apauStack_c0[0][1] + 8) = uVar9;
  *(int *)(apauStack_c0[0][1] + 4) = iVar8;
  *(undefined4 *)apauStack_c0[0][1] = uVar7;
  *apauStack_c0[0] = auStack_30;
  unnamed_function_5356(param2,auStack_a0,apauStack_c0);
  if (*(uint *)(iStack_b4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_b4 + 4) * 4))(apauStack_c0[0]);
  }
  if (cStack_95 < '\0') {
    unnamed_function_14769(auStack_a0._0_4_);
  }
  pauVar3 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar3[1][0] = 0;
  *pauVar3 = auRam0014785f;
  _auStack_a0 = ZEXT812(0x8000002000000010) << 0x20;
  auStack_a0._0_4_ = pauVar3;
  auStack_20 = *pauVar6;
  uVar7 = puVar5[6];
  iVar8 = puVar5[7];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  uVar9 = puVar5[8];
  iVar10 = puVar5[9];
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  uVar11 = puVar5[10];
  iVar12 = puVar5[0xb];
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  iStack_c4 = 0x194844;
  uStack_c8 = 0x1aa8;
  apauStack_d0[0] = (undefined1 (*) [16])export::_Znwm(0x28);
  *(int *)(apauStack_d0[0][2] + 4) = iVar12;
  *(undefined4 *)apauStack_d0[0][2] = uVar11;
  *(int *)(apauStack_d0[0][1] + 0xc) = iVar10;
  *(undefined4 *)(apauStack_d0[0][1] + 8) = uVar9;
  *(int *)(apauStack_d0[0][1] + 4) = iVar8;
  *(undefined4 *)apauStack_d0[0][1] = uVar7;
  *apauStack_d0[0] = auStack_20;
  unnamed_function_5356(param2,auStack_a0,apauStack_d0);
  if (*(uint *)(iStack_c4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c4 + 4) * 4))(apauStack_d0[0]);
  }
  if (cStack_95 < '\0') {
    unnamed_function_14769(auStack_a0._0_4_);
  }
  puVar4 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar4 + 0xe) = 0;
  *puVar4 = CONCAT26(uRam0013610b,uRam00136105);
  *(ulonglong *)((int)puVar4 + 6) = CONCAT62(uRam0013610d,uRam0013610b);
  _auStack_a0 = ZEXT812(0x800000100000000e) << 0x20;
  auStack_a0._0_4_ = puVar4;
  auStack_10 = *pauVar6;
  uVar7 = puVar5[6];
  iVar8 = puVar5[7];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  uVar9 = puVar5[8];
  iVar10 = puVar5[9];
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  uVar11 = puVar5[10];
  iVar12 = puVar5[0xb];
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  iStack_d4 = 0x194854;
  uStack_d8 = 0x1aa9;
  apauStack_e0[0] = (undefined1 (*) [16])export::_Znwm(0x30);
  *(int *)(apauStack_e0[0][2] + 8) = param2;
  *(int *)(apauStack_e0[0][2] + 4) = iVar12;
  *(undefined4 *)apauStack_e0[0][2] = uVar11;
  *(int *)(apauStack_e0[0][1] + 0xc) = iVar10;
  *(undefined4 *)(apauStack_e0[0][1] + 8) = uVar9;
  *(int *)(apauStack_e0[0][1] + 4) = iVar8;
  *(undefined4 *)apauStack_e0[0][1] = uVar7;
  *apauStack_e0[0] = auStack_10;
  unnamed_function_5356(param2,auStack_a0,apauStack_e0);
  if (*(uint *)(iStack_d4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_d4 + 4) * 4))(apauStack_e0[0]);
  }
  if (cStack_95 < '\0') {
    unnamed_function_14769(auStack_a0._0_4_);
  }
  pauVar3 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar3[1][0] = 0;
  *pauVar3 = auRam00141625;
  _auStack_a0 = ZEXT812(0x8000002000000010) << 0x20;
  auStack_a0._0_4_ = pauVar3;
  uVar7 = *puVar5;
  iVar8 = puVar5[1];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  iStack_e4 = 0x194864;
  uStack_e8 = 0x1aaa;
  apuStack_f0[0] = (undefined4 *)export::_Znwm(8);
  apuStack_f0[0][1] = iVar8;
  *apuStack_f0[0] = uVar7;
  unnamed_function_5356(param2,auStack_a0,apuStack_f0);
  if (*(uint *)(iStack_e4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_e4 + 4) * 4))(apuStack_f0[0]);
  }
  if (cStack_95 < '\0') {
    unnamed_function_14769(auStack_a0._0_4_);
  }
  puVar4 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar4 + 0xe) = 0;
  *(ulonglong *)((int)puVar4 + 6) = CONCAT62(uRam0013a255,uRam0013a253);
  *puVar4 = CONCAT26(uRam0013a253,uRam0013a24d);
  _auStack_a0 = ZEXT812(0x800000100000000e) << 0x20;
  auStack_a0._0_4_ = puVar4;
  uVar7 = puVar5[0xe];
  iVar8 = puVar5[0xf];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  iStack_f4 = 0x194874;
  uStack_f8 = 0x1aab;
  apuStack_100[0] = (undefined4 *)export::_Znwm(8);
  apuStack_100[0][1] = iVar8;
  *apuStack_100[0] = uVar7;
  unnamed_function_5356(param2,auStack_a0,apuStack_100);
  if (*(uint *)(iStack_f4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_f4 + 4) * 4))(apuStack_100[0]);
  }
  if (cStack_95 < '\0') {
    unnamed_function_14769(auStack_a0._0_4_);
  }
  pauVar3 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar3[1][0] = 0;
  *pauVar3 = auRam0014213c;
  _auStack_a0 = ZEXT812(0x8000002000000010) << 0x20;
  auStack_a0._0_4_ = pauVar3;
  uVar7 = puVar5[0xc];
  iVar8 = puVar5[0xd];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  iStack_104 = 0x194884;
  uStack_108 = 0x1aac;
  apuStack_110[0] = (undefined4 *)export::_Znwm(8);
  apuStack_110[0][1] = iVar8;
  *apuStack_110[0] = uVar7;
  unnamed_function_5356(param2,auStack_a0,apuStack_110);
  if (*(uint *)(iStack_104 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_104 + 4) * 4))(apuStack_110[0]);
  }
  if (cStack_95 < '\0') {
    unnamed_function_14769(auStack_a0._0_4_);
  }
  puStack_11c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_11c + 0xf) = 0;
  *(ulonglong *)((int)puStack_11c + 7) = CONCAT71(uRam001412c3,uRam001412c2);
  *puStack_11c = CONCAT17(uRam001412c2,uRam001412bb);
  lStack_118 = -0x7fffffeffffffff1;
  uVar7 = *puVar5;
  iVar8 = puVar5[1];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  _auStack_a0 = *pauVar6;
  uVar9 = puVar5[6];
  iVar10 = puVar5[7];
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  uVar11 = puVar5[8];
  iVar12 = puVar5[9];
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  uVar13 = puVar5[10];
  iVar14 = puVar5[0xb];
  if (iVar14 != 0) {
    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
  }
  iStack_120 = 0x194894;
  uStack_124 = 0x1aad;
  uVar15 = puVar5[0x10];
  apuStack_12c[0] = (undefined4 *)export::_Znwm(0x38);
  apuStack_12c[0][1] = iVar8;
  *apuStack_12c[0] = uVar7;
  apuStack_12c[0][0xd] = param2;
  apuStack_12c[0][0xc] = uVar15;
  apuStack_12c[0][0xb] = iVar14;
  apuStack_12c[0][10] = uVar13;
  apuStack_12c[0][9] = iVar12;
  apuStack_12c[0][8] = uVar11;
  apuStack_12c[0][7] = iVar10;
  apuStack_12c[0][6] = uVar9;
  *(undefined1 (*) [16])(apuStack_12c[0] + 2) = _auStack_a0;
  unnamed_function_5356(param2,&puStack_11c,apuStack_12c);
  if (*(uint *)(iStack_120 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_120 + 4) * 4))(apuStack_12c[0]);
  }
  if (lStack_118 < 0) {
    unnamed_function_14769(puStack_11c);
  }
  return;
}



/* F5654   WASM index 5654  Address 0x8057ce9a */

int unnamed_function_5654(int param1)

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



/* F5655   WASM index 5655  Address 0x8057d0a0 */

undefined1 (*) [16] unnamed_function_5655(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  *param1 = *param2;
  *(undefined4 *)param1[1] = *(undefined4 *)param2[1];
  iVar3 = *(int *)(param2[1] + 4);
  *(int *)(param1[1] + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param2[1] + 8);
  iVar3 = *(int *)(param2[1] + 0xc);
  *(int *)(param1[1] + 0xc) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)param1[2] = *(undefined4 *)param2[2];
  iVar3 = *(int *)(param2[2] + 4);
  *(int *)(param1[2] + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined8 *)(param1[2] + 8) = *(undefined8 *)(param2[2] + 8);
  *(undefined4 *)param1[3] = *(undefined4 *)param2[3];
  puVar4 = *(uint **)(param2[3] + 4);
  *(uint **)(param1[3] + 4) = puVar4;
  uVar2 = *puVar4;
  if (uVar2 != 0) {
    uVar1 = (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param2[2] + 8));
    *(undefined4 *)(param1[2] + 8) = uVar1;
  }
  *(undefined4 *)(param1[3] + 8) = *(undefined4 *)(param2[3] + 8);
  *(undefined8 *)(param1[3] + 0xc) = *(undefined8 *)(param2[3] + 0xc);
  *(undefined4 *)(param1[4] + 4) = *(undefined4 *)(param2[4] + 4);
  puVar4 = *(uint **)(param2[4] + 8);
  *(uint **)(param1[4] + 8) = puVar4;
  uVar2 = *puVar4;
  if (uVar2 != 0) {
    uVar1 = (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param2[3] + 0xc));
    *(undefined4 *)(param1[3] + 0xc) = uVar1;
  }
  *(undefined8 *)(param1[4] + 0xc) = *(undefined8 *)(param2[4] + 0xc);
  *(undefined4 *)(param1[5] + 4) = *(undefined4 *)(param2[5] + 4);
  puVar4 = *(uint **)(param2[5] + 8);
  *(uint **)(param1[5] + 8) = puVar4;
  uVar2 = *puVar4;
  if (uVar2 != 0) {
    uVar1 = (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param2[4] + 0xc));
    *(undefined4 *)(param1[4] + 0xc) = uVar1;
  }
  param1[6] = param2[6];
  *(undefined4 *)param1[7] = *(undefined4 *)param2[7];
  iVar3 = *(int *)(param2[7] + 4);
  *(int *)(param1[7] + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1[7] + 8) = *(undefined4 *)(param2[7] + 8);
  iVar3 = *(int *)(param2[7] + 0xc);
  *(int *)(param1[7] + 0xc) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)param1[8] = *(undefined4 *)param2[8];
  iVar3 = *(int *)(param2[8] + 4);
  *(int *)(param1[8] + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined1 (*) [16])(param1[8] + 8) = *(undefined1 (*) [16])(param2[8] + 8);
  *(undefined4 *)(param1[9] + 8) = *(undefined4 *)(param2[9] + 8);
  iVar3 = *(int *)(param2[9] + 0xc);
  *(int *)(param1[9] + 0xc) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)param1[10] = *(undefined4 *)param2[10];
  iVar3 = *(int *)(param2[10] + 4);
  *(int *)(param1[10] + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1[10] + 8) = *(undefined4 *)(param2[10] + 8);
  iVar3 = *(int *)(param2[10] + 0xc);
  *(int *)(param1[10] + 0xc) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined8 *)param1[0xb] = *(undefined8 *)param2[0xb];
  *(undefined4 *)(param1[0xb] + 8) = *(undefined4 *)(param2[0xb] + 8);
  puVar4 = *(uint **)(param2[0xb] + 0xc);
  *(uint **)(param1[0xb] + 0xc) = puVar4;
  uVar2 = *puVar4;
  if (uVar2 != 0) {
    uVar1 = (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)param2[0xb]);
    *(undefined4 *)param1[0xb] = uVar1;
  }
  return param1;
}



/* F5656   WASM index 5656  Address 0x8057d33c */

undefined1 (*) [16] unnamed_function_5656(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  *param1 = *param2;
  *(undefined4 *)param1[1] = *(undefined4 *)param2[1];
  iVar3 = *(int *)(param2[1] + 4);
  *(int *)(param1[1] + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param2[1] + 8);
  iVar3 = *(int *)(param2[1] + 0xc);
  *(int *)(param1[1] + 0xc) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)param1[2] = *(undefined4 *)param2[2];
  iVar3 = *(int *)(param2[2] + 4);
  *(int *)(param1[2] + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined8 *)(param1[2] + 8) = *(undefined8 *)(param2[2] + 8);
  *(undefined4 *)param1[3] = *(undefined4 *)param2[3];
  puVar4 = *(uint **)(param2[3] + 4);
  *(uint **)(param1[3] + 4) = puVar4;
  uVar2 = *puVar4;
  if (uVar2 != 0) {
    uVar1 = (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param2[2] + 8));
    *(undefined4 *)(param1[2] + 8) = uVar1;
  }
  *(undefined4 *)(param1[3] + 8) = *(undefined4 *)(param2[3] + 8);
  *(undefined8 *)(param1[3] + 0xc) = *(undefined8 *)(param2[3] + 0xc);
  *(undefined4 *)(param1[4] + 4) = *(undefined4 *)(param2[4] + 4);
  puVar4 = *(uint **)(param2[4] + 8);
  *(uint **)(param1[4] + 8) = puVar4;
  uVar2 = *puVar4;
  if (uVar2 != 0) {
    uVar1 = (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param2[3] + 0xc));
    *(undefined4 *)(param1[3] + 0xc) = uVar1;
  }
  *(undefined8 *)(param1[4] + 0xc) = *(undefined8 *)(param2[4] + 0xc);
  *(undefined4 *)(param1[5] + 4) = *(undefined4 *)(param2[5] + 4);
  puVar4 = *(uint **)(param2[5] + 8);
  *(uint **)(param1[5] + 8) = puVar4;
  uVar2 = *puVar4;
  if (uVar2 != 0) {
    uVar1 = (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param2[4] + 0xc));
    *(undefined4 *)(param1[4] + 0xc) = uVar1;
  }
  param1[6] = param2[6];
  *(undefined4 *)param1[7] = *(undefined4 *)param2[7];
  iVar3 = *(int *)(param2[7] + 4);
  *(int *)(param1[7] + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1[7] + 8) = *(undefined4 *)(param2[7] + 8);
  iVar3 = *(int *)(param2[7] + 0xc);
  *(int *)(param1[7] + 0xc) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)param1[8] = *(undefined4 *)param2[8];
  iVar3 = *(int *)(param2[8] + 4);
  *(int *)(param1[8] + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined1 (*) [16])(param1[8] + 8) = *(undefined1 (*) [16])(param2[8] + 8);
  *(undefined4 *)(param1[9] + 8) = *(undefined4 *)(param2[9] + 8);
  iVar3 = *(int *)(param2[9] + 0xc);
  *(int *)(param1[9] + 0xc) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)param1[10] = *(undefined4 *)param2[10];
  iVar3 = *(int *)(param2[10] + 4);
  *(int *)(param1[10] + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1[10] + 8) = *(undefined4 *)(param2[10] + 8);
  iVar3 = *(int *)(param2[10] + 0xc);
  *(int *)(param1[10] + 0xc) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  return param1;
}



/* F5657   WASM index 5657  Address 0x8057d597 */

void unnamed_function_5657
               (undefined4 param1,undefined1 (*param2) [16],undefined4 param3,undefined4 param4,
               int param5)

{
  undefined1 auVar1 [16];
  int *piVar2;
  int *piVar3;
  undefined4 in_register_20000004;
  undefined8 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 param5_00;
  undefined1 (*pauVar7) [16];
  undefined4 uVar8;
  int iVar9;
  longlong lVar10;
  double dVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 *puStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  int *piStack_114;
  undefined1 *puStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  int *piStack_64;
  int *piStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar15 = 0;
  uStack_48 = param4;
  uStack_44 = unnamed_function_14745(param4);
  uStack_148 = CONCAT44(uStack_44,uStack_48);
  uVar5 = unnamed_function_5523(&uStack_148);
  uStack_50 = param4;
  uStack_4c = unnamed_function_14745(param4);
  uStack_150 = CONCAT44(uStack_4c,uStack_50);
  unnamed_function_5528(param1,&uStack_150,param3,0);
  if (param5 != 0) {
    piVar6 = (int *)export::_Znwm(0x18);
    piVar6[5] = 0;
    *piVar6 = 0x1743b8;
    *(undefined1 (*) [16])(piVar6 + 1) = ZEXT816(0);
    if (*(char *)(*(int *)(param2[3] + 4) + 8) == '\0') {
      uVar4 = CONCAT44(in_register_20000004,param2[2] + 8);
      iVar12 = (**(code **)((ulonglong)*(uint *)param2[3] * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      if (iVar12 != 0) {
        auStack_78._0_8_ = 0x1100000000;
        auStack_78._0_4_ = 0x133484;
        uStack_30 = CONCAT71(uStack_30._1_7_,4);
        piStack_18 = piVar6 + 3;
        uStack_28 = 0;
        uStack_20 = 0;
        uStack_10 = 0;
        auStack_178 = ZEXT816(0);
        uStack_160 = 0;
        uStack_158 = auStack_78._0_8_;
        uStack_180 = uStack_30;
        uStack_168 = CONCAT44(piVar6,piStack_18);
        piStack_14 = piVar6;
        unnamed_function_5354(iVar12,&uStack_158,&uStack_180);
        goto code_r0x8057d744;
      }
    }
    iVar12 = piVar6[1];
    piVar6[1] = iVar12 + -1;
    if (iVar12 == 0) {
      uVar4 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar12 = piVar6[2];
      if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar6);
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
  }
code_r0x8057d744:
  param5_00 = unnamed_function_5658(param2 + 6,param3,uVar5,param1);
  unnamed_function_5659(param2[3] + 8);
  if (*(char *)(*(int *)(param2[5] + 8) + 8) == '\0') {
    uVar4 = CONCAT44(in_register_20000004,param2[4] + 0xc);
    iVar12 = (**(code **)((ulonglong)*(uint *)(param2[5] + 4) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if (iVar12 != 0) {
      dVar11 = *(double *)(iVar12 + 0x28);
      iVar15 = unnamed_function_5280(dVar11);
      in_register_20000004 = (undefined4)((ulonglong)dVar11 >> 0x20);
    }
  }
  uStack_7c = 7;
  uStack_80 = 0x1349ab;
  uStack_188 = 0x7001349ab;
  pauVar7 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_188);
  auStack_78 = *pauVar7;
  uStack_68 = *(undefined4 *)pauVar7[1];
  piStack_64 = *(int **)(pauVar7[1] + 4);
  if (piStack_64 != (int *)0x0) {
    piStack_64[1] = piStack_64[1] + 1;
  }
  piStack_60 = *(int **)(pauVar7[1] + 8);
  piStack_5c = *(int **)(pauVar7[1] + 0xc);
  if (piStack_5c != (int *)0x0) {
    piStack_5c[1] = piStack_5c[1] + 1;
  }
  uStack_58 = *(undefined4 *)pauVar7[2];
  piStack_54 = *(int **)(pauVar7[2] + 4);
  if (piStack_54 != (int *)0x0) {
    piStack_54[1] = piStack_54[1] + 1;
  }
  piVar6 = (int *)0x1c0b78;
  if (auStack_78[0] == '\x04') {
    piVar6 = piStack_60;
  }
  iVar12 = piVar6[1];
  if (iVar12 != 0) {
    iVar13 = *piVar6;
    iVar14 = 0;
    do {
      uStack_84 = 2;
      uStack_88 = 0x146670;
      uStack_190 = 0x200146670;
      pauVar7 = (undefined1 (*) [16])(iVar14 + iVar13);
      uVar8 = unnamed_function_7014(pauVar7,&uStack_190);
      iVar9 = unnamed_function_5749(uVar8);
      if (iVar9 == 0) {
        dVar11 = unnamed_function_5753(uVar8);
      }
      else {
        lVar10 = unnamed_function_5751(uVar8);
        dVar11 = (double)lVar10;
      }
      iVar9 = unnamed_function_5280(dVar11);
      in_register_20000004 = (undefined4)((ulonglong)dVar11 >> 0x20);
      if (iVar9 != iVar15) {
        auStack_e0 = *pauVar7;
        uStack_d0 = *(undefined4 *)pauVar7[1];
        piStack_cc = *(int **)(pauVar7[1] + 4);
        if (piStack_cc != (int *)0x0) {
          piStack_cc[1] = piStack_cc[1] + 1;
        }
        uStack_c8 = *(undefined4 *)(pauVar7[1] + 8);
        piStack_c4 = *(int **)(pauVar7[1] + 0xc);
        if (piStack_c4 != (int *)0x0) {
          piStack_c4[1] = piStack_c4[1] + 1;
        }
        uStack_c0 = *(undefined4 *)pauVar7[2];
        piStack_bc = *(int **)(pauVar7[2] + 4);
        if (piStack_bc != (int *)0x0) {
          piStack_bc[1] = piStack_bc[1] + 1;
        }
        uStack_b4 = 1;
        puStack_b8 = auStack_e0;
        uStack_198 = CONCAT44(1,puStack_b8);
        unnamed_function_5755(auStack_b0,&uStack_198);
        piVar2 = piStack_14;
        piVar6 = piStack_8c;
        uVar8 = uStack_90;
        auVar1 = auStack_a0;
        auStack_40 = auStack_b0;
        piStack_14 = auStack_a0._12_4_;
        piVar3 = piStack_14;
        piStack_14 = piVar2;
        if (*(char *)(*(int *)(param2[3] + 4) + 8) == '\0') {
          uVar4 = CONCAT44(in_register_20000004,param2[2] + 8);
          iVar9 = (**(code **)((ulonglong)*(uint *)param2[3] * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          if (iVar9 == 0) goto code_r0x8057da6a;
          uStack_4 = 0x12;
          uStack_8 = 0x13461c;
          uStack_10 = CONCAT44(piVar6,uVar8);
          uStack_30 = auStack_40._0_8_;
          uStack_28 = auStack_40._8_8_;
          uStack_20 = auVar1._0_8_;
          piStack_18 = auVar1._8_4_;
          uStack_1c8 = auStack_40._0_8_;
          uStack_1c0 = auStack_40._8_8_;
          auStack_1b8 = auVar1;
          uStack_1a0 = 0x120013461c;
          piStack_14 = piVar3;
          unnamed_function_5354(iVar9,&uStack_1a0,&uStack_1c8);
        }
        else {
code_r0x8057da6a:
          if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,piVar6);
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
            iVar9 = piVar6[2];
            if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
              uVar4 = CONCAT44(in_register_20000004,piVar6);
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar4);
              in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
            }
          }
          if ((piVar3 != (int *)0x0) && (iVar9 = piVar3[1], piVar3[1] = iVar9 + -1, iVar9 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
            iVar9 = piVar3[2];
            if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
              uVar4 = CONCAT44(in_register_20000004,piVar3);
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
              in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
            }
          }
          piVar6 = auVar1._4_4_;
          if ((piVar6 != (int *)0x0) && (iVar9 = piVar6[1], piVar6[1] = iVar9 + -1, iVar9 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,piVar6);
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
            iVar9 = piVar6[2];
            if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
              uVar4 = CONCAT44(in_register_20000004,piVar6);
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar4);
              in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
            }
          }
        }
        piVar6 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar9 = piStack_bc[1], piStack_bc[1] = iVar9 + -1, iVar9 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piStack_bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,piVar6);
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar6 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piStack_c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,piVar6);
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar6 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar9 = piStack_cc[1], piStack_cc[1] = iVar9 + -1, iVar9 == 0)) {
          uVar4 = CONCAT44(in_register_20000004,piStack_cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar4);
          in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar9 = piVar6[2];
          if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
            uVar4 = CONCAT44(in_register_20000004,piVar6);
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar4);
            in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
      }
      iVar14 = iVar14 + 0x28;
    } while (iVar12 * 0x28 != iVar14);
  }
  unnamed_function_5660(param2[8] + 8,param3,uVar5,param1,param5_00);
  unnamed_function_5659(param2[3] + 8);
  if (*(char *)(*(int *)(param2[0xb] + 0xc) + 8) == '\0') {
    uVar4 = CONCAT44(in_register_20000004,param2 + 0xb);
    uVar5 = (**(code **)((ulonglong)*(uint *)(param2[0xb] + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
  }
  else {
    uVar5 = 0;
  }
  unnamed_function_5637(auStack_e0,param2,uVar5);
  uStack_10c = 1;
  uStack_1d0 = CONCAT44(1,auStack_e0);
  puStack_110 = auStack_e0;
  unnamed_function_5755(auStack_108,&uStack_1d0);
  piVar6 = piStack_14;
  auStack_40 = auStack_108;
  piStack_14 = auStack_f8._12_4_;
  piVar2 = piStack_14;
  piStack_14 = piVar6;
  if (*(char *)(*(int *)(param2[3] + 4) + 8) == '\0') {
    uVar4 = CONCAT44(in_register_20000004,param2[2] + 8);
    iVar15 = (**(code **)((ulonglong)*(uint *)param2[3] * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if (iVar15 == 0) goto code_r0x8057ddad;
    uStack_4 = 0xc;
    uStack_8 = 0x135a58;
    uStack_10 = CONCAT44(piStack_e4,uStack_e8);
    uStack_30 = auStack_40._0_8_;
    uStack_28 = auStack_40._8_8_;
    uStack_20 = auStack_f8._0_8_;
    piStack_18 = auStack_f8._8_4_;
    uStack_200 = auStack_40._0_8_;
    uStack_1f8 = auStack_40._8_8_;
    auStack_1f0 = auStack_f8;
    uStack_1d8 = 0xc00135a58;
    piStack_14 = piVar2;
    unnamed_function_5354(iVar15,&uStack_1d8,&uStack_200);
  }
  else {
code_r0x8057ddad:
    if ((piStack_e4 != (int *)0x0) &&
       (iVar15 = piStack_e4[1], piStack_e4[1] = iVar15 + -1, iVar15 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar15 = piStack_e4[2];
      if ((iVar15 == 0) || (piStack_e4[2] = iVar15 + -1, iVar15 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piStack_e4);
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    if ((piVar2 != (int *)0x0) && (iVar15 = piVar2[1], piVar2[1] = iVar15 + -1, iVar15 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar15 = piVar2[2];
      if ((iVar15 == 0) || (piVar2[2] = iVar15 + -1, iVar15 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar6 = auStack_f8._4_4_;
    if ((piVar6 != (int *)0x0) && (iVar15 = piVar6[1], piVar6[1] = iVar15 + -1, iVar15 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar15 = piVar6[2];
      if ((iVar15 == 0) || (piVar6[2] = iVar15 + -1, iVar15 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar6);
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
  }
  piVar6 = piStack_bc;
  if ((piStack_bc != (int *)0x0) &&
     (iVar15 = piStack_bc[1], piStack_bc[1] = iVar15 + -1, iVar15 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar15 = piVar6[2];
    if ((iVar15 == 0) || (piVar6[2] = iVar15 + -1, iVar15 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar6 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) &&
     (iVar15 = piStack_c4[1], piStack_c4[1] = iVar15 + -1, iVar15 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar15 = piVar6[2];
    if ((iVar15 == 0) || (piVar6[2] = iVar15 + -1, iVar15 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar6 = piStack_cc;
  if ((piStack_cc != (int *)0x0) &&
     (iVar15 = piStack_cc[1], piStack_cc[1] = iVar15 + -1, iVar15 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar15 = piVar6[2];
    if ((iVar15 == 0) || (piVar6[2] = iVar15 + -1, iVar15 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  auStack_e0 = *param2;
  uStack_d0 = *(undefined4 *)param2[1];
  piStack_cc = *(int **)(param2[1] + 4);
  if (piStack_cc != (int *)0x0) {
    piStack_cc[1] = piStack_cc[1] + 1;
  }
  uStack_c8 = *(undefined4 *)(param2[1] + 8);
  piStack_c4 = *(int **)(param2[1] + 0xc);
  if (piStack_c4 != (int *)0x0) {
    piStack_c4[1] = piStack_c4[1] + 1;
  }
  uStack_c0 = *(undefined4 *)param2[2];
  piStack_bc = *(int **)(param2[2] + 4);
  if (piStack_bc != (int *)0x0) {
    piStack_bc[1] = piStack_bc[1] + 1;
  }
  uStack_13c = 1;
  puStack_140 = auStack_e0;
  uStack_208 = CONCAT44(1,puStack_140);
  unnamed_function_5755(auStack_138,&uStack_208);
  piVar6 = piStack_14;
  auStack_40 = auStack_138;
  piStack_14 = auStack_128._12_4_;
  piVar2 = piStack_14;
  piStack_14 = piVar6;
  if (*(char *)(*(int *)(param2[3] + 4) + 8) == '\0') {
    uVar4 = CONCAT44(in_register_20000004,param2[2] + 8);
    iVar15 = (**(code **)((ulonglong)*(uint *)param2[3] * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if (iVar15 != 0) {
      uStack_4 = 0xe;
      uStack_8 = 0x147074;
      uStack_10 = CONCAT44(piStack_114,uStack_118);
      uStack_30 = auStack_40._0_8_;
      uStack_28 = auStack_40._8_8_;
      uStack_20 = auStack_128._0_8_;
      piStack_18 = auStack_128._8_4_;
      uStack_238 = auStack_40._0_8_;
      uStack_230 = auStack_40._8_8_;
      auStack_228 = auStack_128;
      uStack_210 = 0xe00147074;
      piStack_14 = piVar2;
      unnamed_function_5354(iVar15,&uStack_210,&uStack_238);
      goto code_r0x8057e221;
    }
  }
  if ((piStack_114 != (int *)0x0) &&
     (iVar15 = piStack_114[1], piStack_114[1] = iVar15 + -1, iVar15 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,piStack_114);
    (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar15 = piStack_114[2];
    if ((iVar15 == 0) || (piStack_114[2] = iVar15 + -1, iVar15 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_114);
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if ((piVar2 != (int *)0x0) && (iVar15 = piVar2[1], piVar2[1] = iVar15 + -1, iVar15 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,piVar2);
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar15 = piVar2[2];
    if ((iVar15 == 0) || (piVar2[2] = iVar15 + -1, iVar15 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar6 = auStack_128._4_4_;
  if ((piVar6 != (int *)0x0) && (iVar15 = piVar6[1], piVar6[1] = iVar15 + -1, iVar15 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,piVar6);
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar15 = piVar6[2];
    if ((iVar15 == 0) || (piVar6[2] = iVar15 + -1, iVar15 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
code_r0x8057e221:
  piVar6 = piStack_bc;
  if ((piStack_bc != (int *)0x0) &&
     (iVar15 = piStack_bc[1], piStack_bc[1] = iVar15 + -1, iVar15 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,piStack_bc);
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar15 = piVar6[2];
    if ((iVar15 == 0) || (piVar6[2] = iVar15 + -1, iVar15 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar6 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) &&
     (iVar15 = piStack_c4[1], piStack_c4[1] = iVar15 + -1, iVar15 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar15 = piVar6[2];
    if ((iVar15 == 0) || (piVar6[2] = iVar15 + -1, iVar15 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar6 = piStack_cc;
  if ((piStack_cc != (int *)0x0) &&
     (iVar15 = piStack_cc[1], piStack_cc[1] = iVar15 + -1, iVar15 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar15 = piVar6[2];
    if ((iVar15 == 0) || (piVar6[2] = iVar15 + -1, iVar15 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar6 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar15 = piStack_54[1], piStack_54[1] = iVar15 + -1, iVar15 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar15 = piVar6[2];
    if ((iVar15 == 0) || (piVar6[2] = iVar15 + -1, iVar15 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar6 = piStack_5c;
  if ((piStack_5c != (int *)0x0) &&
     (iVar15 = piStack_5c[1], piStack_5c[1] = iVar15 + -1, iVar15 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,piStack_5c);
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar15 = piVar6[2];
    if ((iVar15 == 0) || (piVar6[2] = iVar15 + -1, iVar15 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar6 = piStack_64;
  if ((piStack_64 != (int *)0x0) &&
     (iVar15 = piStack_64[1], piStack_64[1] = iVar15 + -1, iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_64));
    iVar15 = piVar6[2];
    if ((iVar15 == 0) || (piVar6[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F5658   WASM index 5658  Address 0x8057e42e */

int unnamed_function_5658(undefined1 (*param1) [16],int param2,int param3,undefined4 param4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 (*param1_00) [16];
  int iVar8;
  undefined1 (*pauVar9) [16];
  int *piVar10;
  undefined1 *puVar11;
  int *piVar12;
  int iVar13;
  double dVar14;
  longlong lVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  undefined8 uStack_6e0;
  double dStack_6d8;
  undefined8 uStack_6d0;
  undefined1 auStack_6c8 [16];
  undefined8 uStack_6b8;
  undefined8 uStack_6b0;
  undefined1 auStack_6a8 [16];
  undefined1 auStack_698 [16];
  undefined8 uStack_688;
  undefined1 auStack_680 [16];
  undefined1 auStack_670 [16];
  undefined8 uStack_660;
  undefined8 uStack_658;
  undefined8 uStack_650;
  undefined8 uStack_648;
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined1 uStack_598;
  undefined7 uStack_597;
  double dStack_590;
  undefined8 uStack_588;
  undefined1 auStack_580 [16];
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined4 uStack_558;
  int *piStack_554;
  undefined4 uStack_550;
  int iStack_54c;
  undefined4 uStack_548;
  int iStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined1 auStack_530 [20];
  int *piStack_51c;
  int *piStack_514;
  int *piStack_50c;
  undefined1 auStack_508 [16];
  undefined1 auStack_4f8 [16];
  undefined8 uStack_4e8;
  undefined1 uStack_4e0;
  undefined7 uStack_4df;
  undefined8 uStack_4d8;
  undefined4 uStack_4d0;
  int *piStack_4cc;
  undefined1 auStack_4c8 [4];
  undefined1 auStack_4c4 [12];
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 auStack_4a0 [2];
  undefined1 uStack_498;
  undefined1 auStack_490 [16];
  undefined1 auStack_480 [12];
  int *piStack_474;
  undefined4 uStack_470;
  undefined1 uStack_468;
  undefined1 auStack_460 [16];
  undefined1 auStack_450 [12];
  int *piStack_444;
  undefined4 uStack_440;
  undefined1 uStack_438;
  undefined1 auStack_430 [16];
  undefined1 auStack_420 [12];
  int *piStack_414;
  undefined4 *puStack_410;
  undefined4 uStack_40c;
  undefined1 auStack_408 [16];
  undefined4 uStack_3f8;
  int *piStack_3f4;
  undefined4 uStack_3f0;
  int *piStack_3ec;
  undefined4 uStack_3e8;
  int *piStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined8 uStack_390;
  int iStack_388;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined3 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined3 uStack_364;
  undefined4 uStack_360;
  int aiStack_35c [5];
  undefined1 auStack_348 [16];
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined1 auStack_328 [16];
  undefined4 uStack_318;
  undefined1 auStack_310 [16];
  undefined4 uStack_300;
  int iStack_2fc;
  undefined4 uStack_2f8;
  int iStack_2f4;
  undefined4 uStack_2f0;
  int iStack_2ec;
  undefined4 uStack_2e8;
  undefined1 uStack_2e0;
  double dStack_2d8;
  undefined8 uStack_2d0;
  undefined1 auStack_2c8 [16];
  undefined4 uStack_2b8;
  undefined1 uStack_2b0;
  undefined4 uStack_2af;
  undefined3 uStack_2ab;
  undefined8 uStack_2a8;
  int *piStack_2a0;
  int *piStack_29c;
  undefined4 uStack_298;
  int *piStack_294;
  undefined4 uStack_290;
  int *piStack_28c;
  undefined4 uStack_288;
  undefined1 uStack_280;
  undefined4 uStack_27f;
  undefined3 uStack_27b;
  undefined8 uStack_278;
  int *piStack_270;
  int *piStack_26c;
  undefined4 uStack_268;
  int *piStack_264;
  undefined4 uStack_260;
  int *piStack_25c;
  undefined4 uStack_258;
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
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined4 uStack_1c8;
  undefined1 uStack_1c0;
  double dStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined4 uStack_198;
  undefined1 uStack_190;
  double dStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  undefined1 uStack_160;
  double dStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  undefined1 uStack_130;
  double dStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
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
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined1 uStack_40;
  double dStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4ac = 0x12;
  uStack_4b0 = 0x1393aa;
  uStack_5a0 = 0x12001393aa;
  iVar3 = unnamed_function_5523(&uStack_5a0);
  uStack_4b4 = 0xc;
  uStack_4b8 = 0x132636;
  uStack_5a8 = 0xc00132636;
  uVar4 = unnamed_function_7014(param4,&uStack_5a8);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar14 = unnamed_function_5753(uVar4);
  }
  else {
    lVar15 = unnamed_function_5751(uVar4);
    dVar14 = (double)lVar15;
  }
  iVar6 = unnamed_function_5280(dVar14);
  _auStack_4c8 = ZEXT816(0);
  uStack_4d8 = 0;
  uStack_4d0 = 0;
  piStack_4cc = (int *)0x0;
  uStack_4e0 = 4;
  uVar2 = CONCAT44((int)((ulonglong)dVar14 >> 0x20),0x18);
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
  puVar7[5] = 0;
  *puVar7 = 0x1743b8;
  *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
  auStack_4c4._0_4_ = puVar7;
  auStack_4c8 = (undefined1  [4])(puVar7 + 3);
  iVar5 = 0;
  if (0 < iVar6) {
    do {
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar21 = iVar5 + 1;
      if (*(uint *)(param2 + 8) < (uint)(iVar21 * iVar3 + param3)) break;
      uStack_534 = 0x12;
      uStack_538 = 0x1393aa;
      uStack_5b0 = 0x12001393aa;
      unnamed_function_5528(auStack_530,&uStack_5b0,param2,iVar5 * iVar3 + param3);
      uStack_4 = 10;
      uStack_8 = 0x13cca7;
      uStack_5b8 = 0xa0013cca7;
      uVar4 = unnamed_function_7014(auStack_530,&uStack_5b8);
      iVar5 = unnamed_function_5749(uVar4);
      if (iVar5 == 0) {
        dVar14 = unnamed_function_5753(uVar4);
      }
      else {
        lVar15 = unnamed_function_5751(uVar4);
        dVar14 = (double)lVar15;
      }
      iVar5 = unnamed_function_5280(dVar14);
      uStack_c = 4;
      uStack_10 = 0x1391f8;
      uStack_5c0 = 0x4001391f8;
      param1_00 = (undefined1 (*) [16])unnamed_function_7014(auStack_530,&uStack_5c0);
      aiStack_35c[4] = 6;
      aiStack_35c[3] = 0x154105;
      uStack_5c8 = 0x600154105;
      uVar4 = unnamed_function_7014(auStack_530,&uStack_5c8);
      iVar8 = unnamed_function_5749(uVar4);
      if (iVar8 == 0) {
        dVar14 = unnamed_function_5753(uVar4);
      }
      else {
        lVar15 = unnamed_function_5751(uVar4);
        dVar14 = (double)lVar15;
      }
      iVar8 = unnamed_function_5280(dVar14);
      auStack_328 = ZEXT816(0);
      uStack_330 = 0;
      aiStack_35c[2] = 6;
      aiStack_35c[1] = 0x15415b;
      auStack_348[8] = 2;
      auStack_348._0_4_ = 0x146670;
      uStack_338 = (double)iVar8;
      uStack_5d0 = 0x60015415b;
      pauVar9 = (undefined1 (*) [16])unnamed_function_7014(auStack_530,&uStack_5d0);
      uStack_318 = 0x14654e;
      auStack_310 = *pauVar9;
      iStack_2fc = *(int *)(pauVar9[1] + 4);
      uStack_300 = *(undefined4 *)pauVar9[1];
      if (iStack_2fc != 0) {
        *(int *)(iStack_2fc + 4) = *(int *)(iStack_2fc + 4) + 1;
      }
      uStack_2f8 = *(undefined4 *)(pauVar9[1] + 8);
      iStack_2f4 = *(int *)(pauVar9[1] + 0xc);
      if (iStack_2f4 != 0) {
        *(int *)(iStack_2f4 + 4) = *(int *)(iStack_2f4 + 4) + 1;
      }
      uStack_2f0 = *(undefined4 *)pauVar9[2];
      iStack_2ec = *(int *)(pauVar9[2] + 4);
      if (iStack_2ec != 0) {
        *(int *)(iStack_2ec + 4) = *(int *)(iStack_2ec + 4) + 1;
      }
      aiStack_35c[0] = 10;
      uStack_360 = 0x13cca7;
      uStack_5d8 = 0xa0013cca7;
      uVar4 = unnamed_function_7014(auStack_530,&uStack_5d8);
      iVar8 = unnamed_function_5749(uVar4);
      if (iVar8 == 0) {
        dVar14 = unnamed_function_5753(uVar4);
      }
      else {
        lVar15 = unnamed_function_5751(uVar4);
        dVar14 = (double)lVar15;
      }
      iVar8 = unnamed_function_5280(dVar14);
      uStack_2d0 = 0;
      auStack_2c8 = ZEXT816(0);
      uStack_2e0 = 2;
      uStack_2e8 = 0x13cc9d;
      dStack_2d8 = (double)iVar8;
      if (iVar5 == 1) {
        uStack_36c = 0xb;
        uStack_370 = 0x143a51;
        uStack_5e0 = 0xb00143a51;
        puVar11 = (undefined1 *)unnamed_function_7014(auStack_530,&uStack_5e0);
        uStack_368._0_3_ = (undefined3)*(undefined4 *)(puVar11 + 1);
        uStack_368._3_1_ = (undefined1)*(undefined4 *)(puVar11 + 4);
        uStack_364 = (undefined3)((uint)*(undefined4 *)(puVar11 + 4) >> 8);
        piStack_2a0 = *(int **)(puVar11 + 0x10);
        uStack_2a8 = *(undefined8 *)(puVar11 + 8);
        uStack_2b0 = *puVar11;
        piVar10 = *(int **)(puVar11 + 0x14);
        if (piVar10 != (int *)0x0) {
          piVar10[1] = piVar10[1] + 1;
        }
        uStack_298 = *(undefined4 *)(puVar11 + 0x18);
        piVar16 = *(int **)(puVar11 + 0x1c);
        if (piVar16 != (int *)0x0) {
          piVar16[1] = piVar16[1] + 1;
        }
        uStack_290 = *(undefined4 *)(puVar11 + 0x20);
        piVar17 = *(int **)(puVar11 + 0x24);
        if (piVar17 == (int *)0x0) {
          piVar17 = (int *)0x0;
        }
        else {
          piVar17[1] = piVar17[1] + 1;
        }
      }
      else {
        piVar10 = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piVar10 + 0x17) = 6;
        *piVar10 = 0x174328;
        piVar10[1] = 0;
        piVar10[2] = 0;
        piVar17 = (int *)0x0;
        *(undefined1 *)((int)piVar10 + 0x12) = 0;
        piVar10[3] = iRam0013782a;
        *(undefined2 *)(piVar10 + 4) = uRam0013782e;
        piStack_2a0 = piVar10 + 3;
        uStack_2a8 = 0;
        uStack_2b0 = 3;
        uStack_290 = 0;
        piVar16 = (int *)0x0;
        uStack_298 = 0;
      }
      uStack_2af = uStack_368;
      uStack_2ab = uStack_364;
      uStack_2b8 = 0x143a47;
      if (piVar10 != (int *)0x0) {
        piVar10[1] = piVar10[1] + 1;
      }
      if (piVar16 != (int *)0x0) {
        piVar16[1] = piVar16[1] + 1;
      }
      if (piVar17 != (int *)0x0) {
        piVar17[1] = piVar17[1] + 1;
      }
      piStack_29c = piVar10;
      piStack_294 = piVar16;
      piStack_28c = piVar17;
      if (iVar5 == 1) {
        uStack_37c = 10;
        uStack_380 = 0x143a6f;
        uStack_5e8 = 0xa00143a6f;
        puVar11 = (undefined1 *)unnamed_function_7014(auStack_530,&uStack_5e8);
        uStack_378._0_3_ = (undefined3)*(undefined4 *)(puVar11 + 1);
        uStack_378._3_1_ = (undefined1)*(undefined4 *)(puVar11 + 4);
        uStack_374 = (undefined3)((uint)*(undefined4 *)(puVar11 + 4) >> 8);
        piStack_270 = *(int **)(puVar11 + 0x10);
        uStack_278 = *(undefined8 *)(puVar11 + 8);
        uStack_280 = *puVar11;
        piVar12 = *(int **)(puVar11 + 0x14);
        if (piVar12 != (int *)0x0) {
          piVar12[1] = piVar12[1] + 1;
        }
        uStack_268 = *(undefined4 *)(puVar11 + 0x18);
        piVar18 = *(int **)(puVar11 + 0x1c);
        if (piVar18 != (int *)0x0) {
          piVar18[1] = piVar18[1] + 1;
        }
        uStack_260 = *(undefined4 *)(puVar11 + 0x20);
        piVar19 = *(int **)(puVar11 + 0x24);
        if (piVar19 == (int *)0x0) {
          piVar19 = (int *)0x0;
        }
        else {
          piVar19[1] = piVar19[1] + 1;
        }
      }
      else {
        uStack_37c = 6;
        uStack_380 = 0x15415b;
        uStack_5f0 = 0x60015415b;
        uVar4 = unnamed_function_7014(auStack_530,&uStack_5f0);
        unnamed_function_5761(&uStack_390,uVar4);
        piVar12 = (int *)export::_Znwm(0x18);
        *piVar12 = 0x174328;
        piVar12[1] = 0;
        piVar12[2] = 0;
        *(undefined8 *)(piVar12 + 3) = uStack_390;
        piVar12[5] = iStack_388;
        uStack_390 = 0;
        piVar19 = (int *)0x0;
        iStack_388 = 0;
        piStack_270 = piVar12 + 3;
        uStack_280 = 3;
        uStack_278 = 0;
        uStack_260 = 0;
        piVar18 = (int *)0x0;
        uStack_268 = 0;
      }
      uStack_27f = uStack_378;
      uStack_27b = uStack_374;
      uStack_288 = 0x143a66;
      if (piVar12 != (int *)0x0) {
        piVar12[1] = piVar12[1] + 1;
      }
      if (piVar18 != (int *)0x0) {
        piVar18[1] = piVar18[1] + 1;
      }
      if (piVar19 != (int *)0x0) {
        piVar19[1] = piVar19[1] + 1;
      }
      uStack_394 = 0xd;
      uStack_398 = 0x141998;
      uStack_5f8 = 0xd00141998;
      piStack_26c = piVar12;
      piStack_264 = piVar18;
      piStack_25c = piVar19;
      uVar4 = unnamed_function_7014(auStack_530,&uStack_5f8);
      iVar8 = unnamed_function_5749(uVar4);
      if (iVar8 == 0) {
        dVar14 = unnamed_function_5753(uVar4);
      }
      else {
        lVar15 = unnamed_function_5751(uVar4);
        dVar14 = (double)lVar15;
      }
      iVar8 = unnamed_function_5280(dVar14);
      auStack_238 = ZEXT816(0);
      uStack_240 = 0;
      uStack_39c = 3;
      uStack_3a0 = 0x1305e9;
      uStack_250 = 2;
      uStack_258 = 0x14196d;
      dStack_248 = (double)iVar8;
      uStack_600 = 0x3001305e9;
      uVar4 = unnamed_function_7014(auStack_530,&uStack_600);
      iVar8 = unnamed_function_5749(uVar4);
      if (iVar8 == 0) {
        dVar14 = unnamed_function_5753(uVar4);
      }
      else {
        lVar15 = unnamed_function_5751(uVar4);
        dVar14 = (double)lVar15;
      }
      iVar8 = unnamed_function_5280(dVar14);
      auStack_208 = ZEXT816(0);
      uStack_210 = 0;
      uStack_3a4 = 3;
      uStack_3a8 = 0x1516b8;
      uStack_220 = 2;
      uStack_228 = 0x13bfeb;
      dStack_218 = (double)iVar8;
      uStack_608 = 0x3001516b8;
      uVar4 = unnamed_function_7014(auStack_530,&uStack_608);
      iVar8 = unnamed_function_5749(uVar4);
      if (iVar8 == 0) {
        dVar14 = unnamed_function_5753(uVar4);
      }
      else {
        lVar15 = unnamed_function_5751(uVar4);
        dVar14 = (double)lVar15;
      }
      iVar8 = unnamed_function_5280(dVar14);
      auStack_1d8 = ZEXT816(0);
      uStack_1e0 = 0;
      uStack_3ac = 6;
      uStack_3b0 = 0x15168b;
      uStack_1f0 = 2;
      uStack_1f8 = 0x138cca;
      dStack_1e8 = (double)iVar8;
      uStack_610 = 0x60015168b;
      uVar4 = unnamed_function_7014(auStack_530,&uStack_610);
      iVar8 = unnamed_function_5749(uVar4);
      if (iVar8 == 0) {
        dVar14 = unnamed_function_5753(uVar4);
      }
      else {
        lVar15 = unnamed_function_5751(uVar4);
        dVar14 = (double)lVar15;
      }
      iVar8 = unnamed_function_5280(dVar14);
      auStack_1a8 = ZEXT816(0);
      uStack_1b0 = 0;
      uStack_3b4 = 8;
      uStack_3b8 = 0x142d13;
      uStack_1c0 = 2;
      uStack_1c8 = 0x1390ea;
      dStack_1b8 = (double)iVar8;
      uStack_618 = 0x800142d13;
      uVar4 = unnamed_function_7014(auStack_530,&uStack_618);
      iVar8 = unnamed_function_5749(uVar4);
      if (iVar8 == 0) {
        dVar14 = unnamed_function_5753(uVar4);
      }
      else {
        lVar15 = unnamed_function_5751(uVar4);
        dVar14 = (double)lVar15;
      }
      iVar8 = unnamed_function_5280(dVar14);
      auStack_178 = ZEXT816(0);
      uStack_180 = 0;
      uStack_3bc = 7;
      uStack_3c0 = 0x13ae94;
      uStack_190 = 2;
      uStack_198 = 0x142d0b;
      dStack_188 = (double)iVar8;
      uStack_620 = 0x70013ae94;
      uVar4 = unnamed_function_7014(auStack_530,&uStack_620);
      iVar8 = unnamed_function_5749(uVar4);
      if (iVar8 == 0) {
        dVar14 = unnamed_function_5753(uVar4);
      }
      else {
        lVar15 = unnamed_function_5751(uVar4);
        dVar14 = (double)lVar15;
      }
      iVar8 = unnamed_function_5280(dVar14);
      auStack_148 = ZEXT816(0);
      uStack_150 = 0;
      uStack_3c4 = 2;
      uStack_3c8 = 0x150296;
      uStack_160 = 2;
      uStack_168 = 0x13ae84;
      dStack_158 = (double)iVar8;
      uStack_628 = 0x200150296;
      uVar4 = unnamed_function_7014(auStack_530,&uStack_628);
      iVar8 = unnamed_function_5749(uVar4);
      if (iVar8 == 0) {
        dVar14 = unnamed_function_5753(uVar4);
      }
      else {
        lVar15 = unnamed_function_5751(uVar4);
        dVar14 = (double)lVar15;
      }
      iVar8 = unnamed_function_5280(dVar14);
      auStack_118 = ZEXT816(0);
      uStack_120 = 0;
      uStack_3cc = 2;
      uStack_3d0 = 0x14fec9;
      uStack_130 = 2;
      uStack_138 = 0x12f853;
      dStack_128 = (double)iVar8;
      uStack_630 = 0x20014fec9;
      uVar4 = unnamed_function_7014(auStack_530,&uStack_630);
      iVar8 = unnamed_function_5749(uVar4);
      if (iVar8 == 0) {
        dVar14 = unnamed_function_5753(uVar4);
      }
      else {
        lVar15 = unnamed_function_5751(uVar4);
        dVar14 = (double)lVar15;
      }
      iVar8 = unnamed_function_5280(dVar14);
      auStack_e8 = ZEXT816(0);
      uStack_f0 = 0;
      uStack_3d4 = 2;
      uStack_3d8 = 0x14fe05;
      uStack_100 = 2;
      uStack_108 = 0x12f06b;
      dStack_f8 = (double)iVar8;
      uStack_638 = 0x20014fe05;
      uVar4 = unnamed_function_7014(auStack_530,&uStack_638);
      iVar8 = unnamed_function_5749(uVar4);
      if (iVar8 == 0) {
        dVar14 = unnamed_function_5753(uVar4);
      }
      else {
        lVar15 = unnamed_function_5751(uVar4);
        dVar14 = (double)lVar15;
      }
      iVar8 = unnamed_function_5280(dVar14);
      auStack_b8 = ZEXT816(0);
      uStack_c0 = 0;
      uStack_3dc = 5;
      uStack_3e0 = 0x1391f1;
      uStack_d0 = 2;
      uStack_d8 = 0x12e198;
      dStack_c8 = (double)iVar8;
      uStack_640 = 0x5001391f1;
      uVar4 = unnamed_function_7014(auStack_530,&uStack_640);
      iVar8 = unnamed_function_5749(uVar4);
      if (iVar8 == 0) {
        dVar14 = unnamed_function_5753(uVar4);
      }
      else {
        lVar15 = unnamed_function_5751(uVar4);
        dVar14 = (double)lVar15;
      }
      iVar8 = unnamed_function_5280(dVar14);
      uStack_90 = 0;
      auStack_88 = ZEXT816(0);
      uStack_a0 = 2;
      uStack_a8 = 0x1391f1;
      dStack_98 = (double)iVar8;
      iVar8 = unnamed_function_5754(param1_00);
      if (iVar8 == 0) {
        auStack_490 = ZEXT816(0);
        _auStack_480 = ZEXT816(0);
        _auStack_450 = ZEXT816(0);
        auStack_460 = ZEXT816(0);
        auStack_430 = ZEXT816(0);
        _auStack_420 = ZEXT816(0);
        uStack_40c = 3;
        uStack_498 = 2;
        auStack_4a0[0] = 0x153fd3;
        uStack_468 = 2;
        uStack_470 = 0x153f93;
        uStack_438 = 2;
        uStack_440 = 0x1483d8;
        puStack_410 = auStack_4a0;
        uStack_648 = CONCAT44(3,puStack_410);
        unnamed_function_5756(auStack_408,&uStack_648);
      }
      else {
        auStack_408 = *param1_00;
        uStack_3f8 = *(undefined4 *)param1_00[1];
        piStack_3f4 = *(int **)(param1_00[1] + 4);
        if (piStack_3f4 != (int *)0x0) {
          piStack_3f4[1] = piStack_3f4[1] + 1;
        }
        uStack_3f0 = *(undefined4 *)(param1_00[1] + 8);
        piStack_3ec = *(int **)(param1_00[1] + 0xc);
        if (piStack_3ec != (int *)0x0) {
          piStack_3ec[1] = piStack_3ec[1] + 1;
        }
        uStack_3e8 = *(undefined4 *)param1_00[2];
        piStack_3e4 = *(int **)(param1_00[2] + 4);
        if (piStack_3e4 != (int *)0x0) {
          piStack_3e4[1] = piStack_3e4[1] + 1;
        }
      }
      auStack_70 = auStack_408;
      uStack_78 = 0x139170;
      uStack_60 = uStack_3f8;
      piStack_5c = piStack_3f4;
      if (piStack_3f4 != (int *)0x0) {
        piStack_3f4[1] = piStack_3f4[1] + 1;
      }
      uStack_58 = uStack_3f0;
      piStack_54 = piStack_3ec;
      if (piStack_3ec != (int *)0x0) {
        piStack_3ec[1] = piStack_3ec[1] + 1;
      }
      uStack_50 = uStack_3e8;
      piStack_4c = piStack_3e4;
      if (piStack_3e4 != (int *)0x0) {
        piStack_3e4[1] = piStack_3e4[1] + 1;
      }
      uStack_4a4 = 0x11;
      uStack_4a8 = 0x140162;
      uStack_650 = 0x1100140162;
      uVar4 = unnamed_function_7014(auStack_530,&uStack_650);
      iVar13 = unnamed_function_5749(uVar4);
      if (iVar13 == 0) {
        dVar14 = unnamed_function_5753(uVar4);
      }
      else {
        lVar15 = unnamed_function_5751(uVar4);
        dVar14 = (double)lVar15;
      }
      iVar13 = unnamed_function_5280(dVar14);
      auStack_28 = ZEXT816(0);
      uStack_30 = 0;
      uStack_14 = 0x11;
      uStack_40 = 2;
      uStack_48 = 0x139be9;
      dStack_38 = (double)iVar13;
      puStack_18 = auStack_348;
      uStack_658 = CONCAT44(0x11,puStack_18);
      uVar2 = CONCAT44((int)((ulonglong)dVar14 >> 0x20),auStack_508);
      unnamed_function_5756(auStack_508,&uStack_658);
      iVar13 = 0x330;
      do {
        piVar20 = *(int **)(auStack_348 + iVar13 + -4);
        if ((piVar20 != (int *)0x0) && (iVar22 = piVar20[1], piVar20[1] = iVar22 + -1, iVar22 == 0))
        {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(uVar2);
          iVar22 = piVar20[2];
          if ((iVar22 == 0) || (piVar20[2] = iVar22 + -1, iVar22 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar20);
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar2);
          }
        }
        piVar20 = *(int **)((int)aiStack_35c + iVar13 + 8);
        if ((piVar20 != (int *)0x0) && (iVar22 = piVar20[1], piVar20[1] = iVar22 + -1, iVar22 == 0))
        {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(uVar2);
          iVar22 = piVar20[2];
          if ((iVar22 == 0) || (piVar20[2] = iVar22 + -1, iVar22 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar20);
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar2);
          }
        }
        piVar20 = *(int **)((int)aiStack_35c + iVar13);
        if ((piVar20 != (int *)0x0) && (iVar22 = piVar20[1], piVar20[1] = iVar22 + -1, iVar22 == 0))
        {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(uVar2);
          iVar22 = piVar20[2];
          if ((iVar22 == 0) || (piVar20[2] = iVar22 + -1, iVar22 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar20);
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar2);
          }
        }
        piVar20 = piStack_3e4;
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar13 = iVar13 + -0x30;
      } while (iVar13 != 0);
      if ((piStack_3e4 != (int *)0x0) &&
         (iVar13 = piStack_3e4[1], piStack_3e4[1] = iVar13 + -1, iVar13 == 0)) {
        uVar2 = CONCAT44(uVar4,piStack_3e4);
        (**(code **)((ulonglong)*(uint *)(*piStack_3e4 + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar13 = piVar20[2];
        if ((iVar13 == 0) || (piVar20[2] = iVar13 + -1, iVar13 == 0)) {
          uVar2 = CONCAT44(uVar4,piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar20 = piStack_3ec;
      if ((piStack_3ec != (int *)0x0) &&
         (iVar13 = piStack_3ec[1], piStack_3ec[1] = iVar13 + -1, iVar13 == 0)) {
        uVar2 = CONCAT44(uVar4,piStack_3ec);
        (**(code **)((ulonglong)*(uint *)(*piStack_3ec + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar13 = piVar20[2];
        if ((iVar13 == 0) || (piVar20[2] = iVar13 + -1, iVar13 == 0)) {
          uVar2 = CONCAT44(uVar4,piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar20 = piStack_3f4;
      if ((piStack_3f4 != (int *)0x0) &&
         (iVar13 = piStack_3f4[1], piStack_3f4[1] = iVar13 + -1, iVar13 == 0)) {
        uVar2 = CONCAT44(uVar4,piStack_3f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_3f4 + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar13 = piVar20[2];
        if ((iVar13 == 0) || (piVar20[2] = iVar13 + -1, iVar13 == 0)) {
          uVar2 = CONCAT44(uVar4,piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if (iVar8 == 0) {
        piVar20 = piStack_414;
        if ((piStack_414 != (int *)0x0) &&
           (iVar8 = piStack_414[1], piStack_414[1] = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44(uVar4,piStack_414);
          (**(code **)((ulonglong)*(uint *)(*piStack_414 + 8) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar8 = piVar20[2];
          if ((iVar8 == 0) || (piVar20[2] = iVar8 + -1, iVar8 == 0)) {
            uVar2 = CONCAT44(uVar4,piVar20);
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar2);
            uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar1 = auStack_420._4_4_;
        if (((int *)auStack_420._4_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_420._4_4_ + 4), *(int *)(auStack_420._4_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          uVar2 = CONCAT44(uVar4,auStack_420._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_420._4_4_ + 8) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar8 = *(int *)(uVar1 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
            uVar2 = CONCAT44(uVar4,uVar1);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
            uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar1 = auStack_430._12_4_;
        if (((int *)auStack_430._12_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_430._12_4_ + 4), *(int *)(auStack_430._12_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          uVar2 = CONCAT44(uVar4,auStack_430._12_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_430._12_4_ + 8) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar8 = *(int *)(uVar1 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
            uVar2 = CONCAT44(uVar4,uVar1);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
            uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar20 = piStack_444;
        if ((piStack_444 != (int *)0x0) &&
           (iVar8 = piStack_444[1], piStack_444[1] = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44(uVar4,piStack_444);
          (**(code **)((ulonglong)*(uint *)(*piStack_444 + 8) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar8 = piVar20[2];
          if ((iVar8 == 0) || (piVar20[2] = iVar8 + -1, iVar8 == 0)) {
            uVar2 = CONCAT44(uVar4,piVar20);
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar2);
            uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar1 = auStack_450._4_4_;
        if (((int *)auStack_450._4_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_450._4_4_ + 4), *(int *)(auStack_450._4_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          uVar2 = CONCAT44(uVar4,auStack_450._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_450._4_4_ + 8) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar8 = *(int *)(uVar1 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
            uVar2 = CONCAT44(uVar4,uVar1);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
            uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar1 = auStack_460._12_4_;
        if (((int *)auStack_460._12_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_460._12_4_ + 4), *(int *)(auStack_460._12_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          uVar2 = CONCAT44(uVar4,auStack_460._12_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_460._12_4_ + 8) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar8 = *(int *)(uVar1 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
            uVar2 = CONCAT44(uVar4,uVar1);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
            uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar20 = piStack_474;
        if ((piStack_474 != (int *)0x0) &&
           (iVar8 = piStack_474[1], piStack_474[1] = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44(uVar4,piStack_474);
          (**(code **)((ulonglong)*(uint *)(*piStack_474 + 8) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar8 = piVar20[2];
          if ((iVar8 == 0) || (piVar20[2] = iVar8 + -1, iVar8 == 0)) {
            uVar2 = CONCAT44(uVar4,piVar20);
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar2);
            uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar1 = auStack_480._4_4_;
        if (((int *)auStack_480._4_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_480._4_4_ + 4), *(int *)(auStack_480._4_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          uVar2 = CONCAT44(uVar4,auStack_480._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_480._4_4_ + 8) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar8 = *(int *)(uVar1 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
            uVar2 = CONCAT44(uVar4,uVar1);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
            uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar1 = auStack_490._12_4_;
        if (((int *)auStack_490._12_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_490._12_4_ + 4), *(int *)(auStack_490._12_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          uVar2 = CONCAT44(uVar4,auStack_490._12_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_490._12_4_ + 8) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar8 = *(int *)(uVar1 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
            uVar2 = CONCAT44(uVar4,uVar1);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
            uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
      }
      if ((piVar19 != (int *)0x0) && (iVar8 = piVar19[1], piVar19[1] = iVar8 + -1, iVar8 == 0)) {
        uVar2 = CONCAT44(uVar4,piVar19);
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar8 = piVar19[2];
        if ((iVar8 == 0) || (piVar19[2] = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44(uVar4,piVar19);
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piVar18 != (int *)0x0) && (iVar8 = piVar18[1], piVar18[1] = iVar8 + -1, iVar8 == 0)) {
        uVar2 = CONCAT44(uVar4,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar8 = piVar18[2];
        if ((iVar8 == 0) || (piVar18[2] = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44(uVar4,piVar18);
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piVar12 != (int *)0x0) && (iVar8 = piVar12[1], piVar12[1] = iVar8 + -1, iVar8 == 0)) {
        uVar2 = CONCAT44(uVar4,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar8 = piVar12[2];
        if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44(uVar4,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((iVar5 != 1) && (iStack_388 < 0)) {
        unnamed_function_14769((undefined4)uStack_390);
      }
      if ((piVar17 != (int *)0x0) && (iVar5 = piVar17[1], piVar17[1] = iVar5 + -1, iVar5 == 0)) {
        uVar2 = CONCAT44(uVar4,piVar17);
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar5 = piVar17[2];
        if ((iVar5 == 0) || (piVar17[2] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar4,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piVar16 != (int *)0x0) && (iVar5 = piVar16[1], piVar16[1] = iVar5 + -1, iVar5 == 0)) {
        uVar2 = CONCAT44(uVar4,piVar16);
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar5 = piVar16[2];
        if ((iVar5 == 0) || (piVar16[2] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar4,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piVar10 != (int *)0x0) && (iVar5 = piVar10[1], piVar10[1] = iVar5 + -1, iVar5 == 0)) {
        uVar2 = CONCAT44(uVar4,piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar5 = piVar10[2];
        if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar4,piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uStack_660 = uStack_4e8;
      auStack_670 = auStack_4f8;
      auStack_680 = auStack_508;
      uVar2 = CONCAT44(uVar4,&uStack_4e0);
      unnamed_function_7013(&uStack_4e0,auStack_680);
      piVar10 = piStack_50c;
      if ((piStack_50c != (int *)0x0) &&
         (iVar5 = piStack_50c[1], piStack_50c[1] = iVar5 + -1, iVar5 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_50c);
        (**(code **)((ulonglong)*(uint *)(*piStack_50c + 8) * 4))(uVar2);
        iVar5 = piVar10[2];
        if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        }
      }
      piVar10 = piStack_514;
      if ((piStack_514 != (int *)0x0) &&
         (iVar5 = piStack_514[1], piStack_514[1] = iVar5 + -1, iVar5 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_514);
        (**(code **)((ulonglong)*(uint *)(*piStack_514 + 8) * 4))(uVar2);
        iVar5 = piVar10[2];
        if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        }
      }
      piVar10 = piStack_51c;
      if ((piStack_51c != (int *)0x0) &&
         (iVar5 = piStack_51c[1], piStack_51c[1] = iVar5 + -1, iVar5 == 0)) {
        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_51c);
        (**(code **)((ulonglong)*(uint *)(*piStack_51c + 8) * 4))(uVar2);
        iVar5 = piVar10[2];
        if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar10);
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
        }
      }
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar5 = iVar21;
    } while (iVar6 != iVar21);
  }
  auStack_348 = *param1;
  iVar3 = *(int *)(param1[1] + 4);
  uStack_338 = *(double *)param1[1];
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  iVar3 = *(int *)(param1[1] + 0xc);
  uStack_330 = *(undefined8 *)(param1[1] + 8);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  iVar3 = *(int *)(param1[2] + 4);
  auStack_328._0_8_ = *(undefined8 *)param1[2];
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  uStack_53c = 7;
  uStack_540 = 0x1349ab;
  uStack_6b0 = CONCAT71(uStack_4df,uStack_4e0);
  uStack_560 = uStack_4d8;
  uStack_558 = uStack_4d0;
  piStack_554 = piStack_4cc;
  if (piStack_4cc != (int *)0x0) {
    piStack_4cc[1] = piStack_4cc[1] + 1;
  }
  uStack_550 = auStack_4c8;
  iStack_54c = auStack_4c4._0_4_;
  if (auStack_4c4._0_4_ != 0) {
    *(int *)(auStack_4c4._0_4_ + 4) = *(int *)(auStack_4c4._0_4_ + 4) + 1;
  }
  uStack_548 = auStack_4c4._4_4_;
  iStack_544 = auStack_4c4._8_4_;
  if (auStack_4c4._8_4_ != 0) {
    *(int *)(auStack_4c4._8_4_ + 4) = *(int *)(auStack_4c4._8_4_ + 4) + 1;
  }
  uStack_688 = 0x7001349ab;
  auStack_6a8._8_4_ = uStack_4d0;
  auStack_6a8._0_8_ = uStack_4d8;
  auStack_6a8._12_4_ = piStack_4cc;
  auStack_698 = _auStack_4c8;
  uStack_568 = uStack_6b0;
  unnamed_function_7016(auStack_348,&uStack_688,&uStack_6b0);
  uStack_56c = 4;
  uStack_570 = 0x140d53;
  iVar3 = unnamed_function_7011(&uStack_4e0);
  uStack_598 = 2;
  uStack_588 = 0;
  auStack_580 = ZEXT816(0);
  uStack_6d0 = 0;
  auStack_6c8 = ZEXT816(0);
  dStack_6d8 = (double)iVar3;
  uStack_6b8 = CONCAT44(uStack_56c,uStack_570);
  uStack_6e0 = CONCAT71(uStack_597,2);
  dStack_590 = dStack_6d8;
  unnamed_function_7016(auStack_348,&uStack_6b8,&uStack_6e0);
  uVar1 = auStack_328._4_4_;
  if (((int *)auStack_328._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_328._4_4_ + 4), *(int *)(auStack_328._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    uVar2 = CONCAT44(uVar4,auStack_328._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_328._4_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,uVar1);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar10 = uStack_330._4_4_;
  if ((uStack_330._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_330._4_4_[1], uStack_330._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    uVar2 = CONCAT44(uVar4,uStack_330._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_330._4_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piVar10[2];
    if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar10 = uStack_338._4_4_;
  if ((uStack_338._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_338._4_4_[1], uStack_338._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    uVar2 = CONCAT44(uVar4,uStack_338._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_338._4_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = piVar10[2];
    if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar1 = auStack_4c4._8_4_;
  if (((int *)auStack_4c4._8_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_4c4._8_4_ + 4), *(int *)(auStack_4c4._8_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    uVar2 = CONCAT44(uVar4,auStack_4c4._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c4._8_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,uVar1);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar1 = auStack_4c4._0_4_;
  if (((int *)auStack_4c4._0_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_4c4._0_4_ + 4), *(int *)(auStack_4c4._0_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    uVar2 = CONCAT44(uVar4,auStack_4c4._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c4._0_4_ + 8) * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(uVar4,uVar1);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar10 = piStack_4cc;
  if ((piStack_4cc != (int *)0x0) &&
     (iVar3 = piStack_4cc[1], piStack_4cc[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4cc + 8) * 4))(CONCAT44(uVar4,piStack_4cc));
    iVar3 = piVar10[2];
    if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  return iVar6;
}



/* F5659   WASM index 5659  Address 0x805800cc */

void unnamed_function_5659(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uVar4 = *param1;
  uStack_28 = 0;
  auStack_30[0] = 3;
  piStack_1c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_1c + 0x17) = 5;
  *piStack_1c = 0x174328;
  piStack_1c[1] = 0;
  piStack_1c[2] = 0;
  *(undefined1 *)((int)piStack_1c + 0x11) = 0;
  *(undefined1 *)(piStack_1c + 4) = uRam001385c2;
  piStack_1c[3] = iRam001385be;
  uStack_4 = 1;
  _auStack_18 = ZEXT816(0);
  piStack_20 = piStack_1c + 3;
  puStack_8 = auStack_30;
  uStack_48 = CONCAT44(1,puStack_8);
  unnamed_function_5491(uVar4,&uStack_48);
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar4 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar2 = *(int *)(uVar4 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar4 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if ((*(char *)(param1[4] + 8) == '\0') &&
     (iVar2 = (**(code **)((ulonglong)(uint)param1[3] * 4))(param1 + 1), iVar2 != 0)) {
    uStack_34 = 5;
    uStack_38 = 0x1385be;
    uStack_50 = 0x5001385be;
    iVar3 = unnamed_function_7015(iVar2 + 0xe8,&uStack_50);
    if (iVar3 != 0) {
      uStack_28 = 0;
      auStack_30[0] = 3;
      piStack_1c = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_1c + 0x17) = 5;
      *piStack_1c = 0x174328;
      piStack_1c[1] = 0;
      piStack_1c[2] = 0;
      *(undefined1 *)((int)piStack_1c + 0x11) = 0;
      *(undefined1 *)(piStack_1c + 4) = uRam001385c2;
      piStack_1c[3] = iRam001385be;
      uStack_3c = 1;
      _auStack_18 = ZEXT816(0);
      piStack_20 = piStack_1c + 3;
      puStack_40 = auStack_30;
      uStack_58 = CONCAT44(1,puStack_40);
      unnamed_function_5351(iVar2,&uStack_58);
      piVar1 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar4 = auStack_18._4_4_;
      if (((int *)auStack_18._4_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
        iVar2 = *(int *)(uVar4 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar4 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar1 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
  }
  return;
}



/* F5660   WASM index 5660  Address 0x80580461 */

void unnamed_function_5660
               (undefined1 (*param1) [16],int param2,int param3,undefined4 param4,int param5)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  double dVar6;
  longlong lVar7;
  int *piVar8;
  undefined8 uStack_3a0;
  undefined1 auStack_398 [16];
  undefined1 auStack_388 [16];
  undefined8 uStack_378;
  undefined8 auStack_370 [5];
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
  double dStack_2e0;
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined1 auStack_298 [20];
  int *piStack_284;
  int *piStack_27c;
  int *piStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined1 uStack_230;
  undefined7 uStack_22f;
  double dStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined1 auStack_200 [16];
  undefined4 uStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  int *piStack_1e4;
  undefined4 uStack_1e0;
  int *piStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  int aiStack_19c [7];
  undefined1 uStack_180;
  double dStack_178;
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
  undefined4 uStack_98;
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined1 uStack_30;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  int *piStack_8;
  undefined4 uStack_4;
  
  uStack_1cc = 0x12;
  uStack_1d0 = 0x1393aa;
  uStack_2a8 = 0x12001393aa;
  iVar2 = unnamed_function_5523(&uStack_2a8);
  uStack_1d4 = 0x13;
  uStack_1d8 = 0x1393bd;
  uStack_2b0 = 0x13001393bd;
  iVar3 = unnamed_function_5523(&uStack_2b0);
  auStack_200 = *param1;
  uStack_1f0 = *(undefined4 *)param1[1];
  piStack_1ec = *(int **)(param1[1] + 4);
  if (piStack_1ec != (int *)0x0) {
    piStack_1ec[1] = piStack_1ec[1] + 1;
  }
  uStack_1e8 = *(undefined4 *)(param1[1] + 8);
  piStack_1e4 = *(int **)(param1[1] + 0xc);
  if (piStack_1e4 != (int *)0x0) {
    piStack_1e4[1] = piStack_1e4[1] + 1;
  }
  uStack_1e0 = *(undefined4 *)param1[2];
  piStack_1dc = *(int **)(param1[2] + 4);
  if (piStack_1dc != (int *)0x0) {
    piStack_1dc[1] = piStack_1dc[1] + 1;
  }
  uStack_234 = 0xd;
  uStack_238 = 0x13264a;
  uStack_204 = 7;
  uStack_208 = 0x140f1b;
  uStack_2b8 = 0xd0013264a;
  uVar4 = unnamed_function_7014(param4,&uStack_2b8);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar6 = unnamed_function_5753(uVar4);
  }
  else {
    lVar7 = unnamed_function_5751(uVar4);
    dVar6 = (double)lVar7;
  }
  iVar5 = unnamed_function_5280(dVar6);
  uStack_230 = 2;
  uStack_220 = 0;
  auStack_218 = ZEXT816(0);
  uStack_2d8 = 0;
  auStack_2d0 = ZEXT816(0);
  dStack_2e0 = (double)iVar5;
  uStack_2c0 = CONCAT44(uStack_204,uStack_208);
  uStack_2e8 = CONCAT71(uStack_22f,2);
  dStack_228 = dStack_2e0;
  unnamed_function_7016(auStack_200,&uStack_2c0,&uStack_2e8);
  uStack_26c = 7;
  uStack_270 = 0x140f1b;
  uStack_23c = 3;
  uStack_240 = 0x147c10;
  uStack_2f0 = 0x700140f1b;
  uVar4 = unnamed_function_7014(auStack_200,&uStack_2f0);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar6 = unnamed_function_5753(uVar4);
  }
  else {
    lVar7 = unnamed_function_5751(uVar4);
    dVar6 = (double)lVar7;
  }
  iVar5 = unnamed_function_5280(dVar6);
  if ((iVar5 < 1) ||
     (iVar2 = param5 * iVar2 + param3, *(uint *)(param2 + 8) < (uint)(iVar3 + iVar2))) {
    uStack_248 = 0;
    uStack_258 = 0;
    uStack_250 = 0;
    uStack_268 = 0;
    uStack_260 = 0;
    uStack_378 = CONCAT44(uStack_23c,uStack_240);
    uStack_3a0 = 0;
    auStack_398 = ZEXT816(0);
    auStack_388 = ZEXT816(0);
    uVar4 = (undefined4)((ulonglong)dVar6 >> 0x20);
    unnamed_function_7016(auStack_200,&uStack_378,&uStack_3a0);
  }
  else {
    uStack_29c = 0x13;
    uStack_2a0 = 0x1393bd;
    uStack_2f8 = 0x13001393bd;
    unnamed_function_5528(auStack_298,&uStack_2f8,param2,iVar2);
    aiStack_19c[4] = 7;
    aiStack_19c[3] = 0x15411a;
    uStack_300 = 0x70015411a;
    uVar4 = unnamed_function_7014(auStack_298,&uStack_300);
    iVar2 = unnamed_function_5749(uVar4);
    if (iVar2 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar2 = unnamed_function_5280(dVar6);
    aiStack_19c[2] = 9;
    aiStack_19c[1] = 0x142ee1;
    uStack_170 = 0;
    uStack_180 = 2;
    aiStack_19c[5] = 0x146670;
    auStack_168 = ZEXT816(0);
    dStack_178 = (double)iVar2;
    uStack_308 = 0x900142ee1;
    uVar4 = unnamed_function_7014(auStack_298,&uStack_308);
    iVar2 = unnamed_function_5749(uVar4);
    if (iVar2 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar2 = unnamed_function_5280(dVar6);
    aiStack_19c[0] = 3;
    uStack_1a0 = 0x1516b8;
    uStack_140 = 0;
    uStack_150 = 2;
    uStack_158 = 0x142bfb;
    auStack_138 = ZEXT816(0);
    dStack_148 = (double)iVar2;
    uStack_310 = 0x3001516b8;
    uVar4 = unnamed_function_7014(auStack_298,&uStack_310);
    iVar2 = unnamed_function_5749(uVar4);
    if (iVar2 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar2 = unnamed_function_5280(dVar6);
    uStack_1a4 = 8;
    uStack_1a8 = 0x142d13;
    uStack_110 = 0;
    uStack_120 = 2;
    uStack_128 = 0x138cca;
    auStack_108 = ZEXT816(0);
    dStack_118 = (double)iVar2;
    uStack_318 = 0x800142d13;
    uVar4 = unnamed_function_7014(auStack_298,&uStack_318);
    iVar2 = unnamed_function_5749(uVar4);
    if (iVar2 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar2 = unnamed_function_5280(dVar6);
    uStack_1ac = 7;
    uStack_1b0 = 0x13ae94;
    uStack_e0 = 0;
    uStack_f0 = 2;
    uStack_f8 = 0x142d0b;
    auStack_d8 = ZEXT816(0);
    dStack_e8 = (double)iVar2;
    uStack_320 = 0x70013ae94;
    uVar4 = unnamed_function_7014(auStack_298,&uStack_320);
    iVar2 = unnamed_function_5749(uVar4);
    if (iVar2 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar2 = unnamed_function_5280(dVar6);
    uStack_1b4 = 2;
    uStack_1b8 = 0x150296;
    uStack_b0 = 0;
    uStack_c0 = 2;
    uStack_c8 = 0x13ae84;
    auStack_a8 = ZEXT816(0);
    dStack_b8 = (double)iVar2;
    uStack_328 = 0x200150296;
    uVar4 = unnamed_function_7014(auStack_298,&uStack_328);
    iVar2 = unnamed_function_5749(uVar4);
    if (iVar2 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar2 = unnamed_function_5280(dVar6);
    uStack_1bc = 2;
    uStack_1c0 = 0x14fec9;
    uStack_80 = 0;
    uStack_90 = 2;
    uStack_98 = 0x12f853;
    auStack_78 = ZEXT816(0);
    dStack_88 = (double)iVar2;
    uStack_330 = 0x20014fec9;
    uVar4 = unnamed_function_7014(auStack_298,&uStack_330);
    iVar2 = unnamed_function_5749(uVar4);
    if (iVar2 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar2 = unnamed_function_5280(dVar6);
    uStack_1c4 = 2;
    uStack_1c8 = 0x14fe05;
    uStack_50 = 0;
    uStack_60 = 2;
    uStack_68 = 0x12f06b;
    auStack_48 = ZEXT816(0);
    dStack_58 = (double)iVar2;
    uStack_338 = 0x20014fe05;
    uVar4 = unnamed_function_7014(auStack_298,&uStack_338);
    iVar2 = unnamed_function_5749(uVar4);
    if (iVar2 == 0) {
      dVar6 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar6 = (double)lVar7;
    }
    iVar2 = unnamed_function_5280(dVar6);
    uStack_4 = 8;
    uStack_20 = 0;
    uStack_30 = 2;
    uStack_38 = 0x12e198;
    auStack_18 = ZEXT816(0);
    dStack_28 = (double)iVar2;
    piStack_8 = aiStack_19c + 5;
    uStack_340 = CONCAT44(8,piStack_8);
    uVar1 = CONCAT44((int)((ulonglong)dVar6 >> 0x20),&uStack_268);
    unnamed_function_5756(&uStack_268,&uStack_340);
    iVar2 = 0x180;
    do {
      piVar8 = *(int **)((int)aiStack_19c + iVar2 + 0x10);
      if ((piVar8 != (int *)0x0) && (iVar3 = piVar8[1], piVar8[1] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar1);
        iVar3 = piVar8[2];
        if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
        }
      }
      piVar8 = *(int **)((int)aiStack_19c + iVar2 + 8);
      if ((piVar8 != (int *)0x0) && (iVar3 = piVar8[1], piVar8[1] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar1);
        iVar3 = piVar8[2];
        if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
        }
      }
      piVar8 = *(int **)((int)aiStack_19c + iVar2);
      if ((piVar8 != (int *)0x0) && (iVar3 = piVar8[1], piVar8[1] = iVar3 + -1, iVar3 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(uVar1);
        iVar3 = piVar8[2];
        if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
          uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar8);
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
        }
      }
      iVar2 = iVar2 + -0x30;
    } while (iVar2 != 0);
    uStack_348 = CONCAT44(uStack_23c,uStack_240);
    auStack_370[0] = uStack_268;
    uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
    unnamed_function_7016(auStack_200,&uStack_348,auStack_370);
    if ((piStack_274 != (int *)0x0) &&
       (iVar2 = piStack_274[1], piStack_274[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar4,piStack_274);
      (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(uVar1);
      uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piStack_274[2];
      if ((iVar2 == 0) || (piStack_274[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar4,piStack_274);
        (**(code **)((ulonglong)*(uint *)(*piStack_274 + 0x10) * 4))(uVar1);
        uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_27c != (int *)0x0) &&
       (iVar2 = piStack_27c[1], piStack_27c[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar4,piStack_27c);
      (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(uVar1);
      uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piStack_27c[2];
      if ((iVar2 == 0) || (piStack_27c[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar4,piStack_27c);
        (**(code **)((ulonglong)*(uint *)(*piStack_27c + 0x10) * 4))(uVar1);
        uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_284 != (int *)0x0) &&
       (iVar2 = piStack_284[1], piStack_284[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar4,piStack_284);
      (**(code **)((ulonglong)*(uint *)(*piStack_284 + 8) * 4))(uVar1);
      uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piStack_284[2];
      if ((iVar2 == 0) || (piStack_284[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(uVar4,piStack_284);
        (**(code **)((ulonglong)*(uint *)(*piStack_284 + 0x10) * 4))(uVar1);
        uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
  }
  piVar8 = piStack_1dc;
  if ((piStack_1dc != (int *)0x0) &&
     (iVar2 = piStack_1dc[1], piStack_1dc[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(uVar4,piStack_1dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(uVar1);
    uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar8[2];
    if ((iVar2 == 0) || (piVar8[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar4,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar8 = piStack_1e4;
  if ((piStack_1e4 != (int *)0x0) &&
     (iVar2 = piStack_1e4[1], piStack_1e4[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(uVar4,piStack_1e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(uVar1);
    uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piVar8[2];
    if ((iVar2 == 0) || (piVar8[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(uVar4,piVar8);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar1);
      uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar8 = piStack_1ec;
  if ((piStack_1ec != (int *)0x0) &&
     (iVar2 = piStack_1ec[1], piStack_1ec[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(CONCAT44(uVar4,piStack_1ec));
    iVar2 = piVar8[2];
    if ((iVar2 == 0) || (piVar8[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  return;
}



/* F5661   WASM index 5661  Address 0x80580f4a */

undefined4 unnamed_function_5661(undefined4 param1)

{
  undefined4 uVar1;
  
  uVar1 = export::_Znwm(0xc0);
  uVar1 = unnamed_function_5655(uVar1,param1);
  return uVar1;
}



/* F5662   WASM index 5662  Address 0x80580f58 */

void unnamed_function_5662(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_5639(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F5663   WASM index 5663  Address 0x80580f69 */

undefined1 (*) [16] unnamed_function_5663(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0xf8);
  *pauVar1 = *param1;
  *(undefined4 *)pauVar1[1] = *(undefined4 *)param1[1];
  iVar4 = *(int *)(param1[1] + 4);
  *(int *)(pauVar1[1] + 4) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(pauVar1[1] + 8) = *(undefined4 *)(param1[1] + 8);
  iVar4 = *(int *)(param1[1] + 0xc);
  *(int *)(pauVar1[1] + 0xc) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)pauVar1[2] = *(undefined4 *)param1[2];
  iVar4 = *(int *)(param1[2] + 4);
  *(int *)(pauVar1[2] + 4) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar6 = *(undefined8 *)(param1[2] + 8);
  *(undefined8 *)(pauVar1[2] + 8) = uVar6;
  *(undefined4 *)pauVar1[3] = *(undefined4 *)param1[3];
  puVar5 = *(uint **)(param1[3] + 4);
  *(uint **)(pauVar1[3] + 4) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)(pauVar1[2] + 8) = uVar2;
  }
  unnamed_function_5655(pauVar1[3] + 8,param1[3] + 8);
  return pauVar1;
}



/* F5664   WASM index 5664  Address 0x80581044 */

void unnamed_function_5664(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    unnamed_function_5639(param1 + 0x38);
    uVar1 = *(uint *)(*(int *)(param1 + 0x34) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x28));
    }
    piVar2 = *(int **)(param1 + 0x24);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(param1 + 0x1c);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(param1 + 0x14);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F5665   WASM index 5665  Address 0x80581173 */

void unnamed_function_5665(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 param5;
  int *piVar2;
  int iVar3;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 *puStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [20];
  int *piStack_5c;
  int *piStack_54;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_48 = param3;
  uStack_44 = unnamed_function_14745(param3);
  uStack_108 = CONCAT44(uStack_44,uStack_48);
  uVar1 = unnamed_function_5523(&uStack_108);
  uStack_78 = param3;
  uStack_74 = unnamed_function_14745(param3);
  uStack_110 = CONCAT44(uStack_74,uStack_78);
  unnamed_function_5528(auStack_70,&uStack_110,param2,0);
  param5 = unnamed_function_5658(param1 + 6,param2,uVar1,auStack_70);
  unnamed_function_5660(param1[8] + 8,param2,uVar1,auStack_70,param5);
  unnamed_function_5659(param1[3] + 8);
  if (*(char *)(*(int *)(param1[5] + 8) + 8) == '\0') {
    uVar1 = (**(code **)((ulonglong)*(uint *)(param1[5] + 4) * 4))(param1[4] + 0xc);
  }
  else {
    uVar1 = 0;
  }
  unnamed_function_5637(auStack_d0,param1,uVar1);
  uStack_a4 = 1;
  uStack_118 = CONCAT44(1,auStack_d0);
  puStack_a8 = auStack_d0;
  unnamed_function_5755(auStack_a0,&uStack_118);
  auStack_40 = auStack_a0;
  if ((*(char *)(*(int *)(param1[3] + 4) + 8) == '\0') &&
     (iVar3 = (**(code **)((ulonglong)*(uint *)param1[3] * 4))(param1[2] + 8), iVar3 != 0)) {
    uStack_4 = 0xc;
    uStack_8 = 0x135a58;
    piStack_c = piStack_7c;
    uStack_10 = uStack_80;
    uStack_30 = auStack_40._0_8_;
    uStack_28 = auStack_40._8_8_;
    auStack_20 = auStack_90;
    uStack_148 = auStack_40._0_8_;
    uStack_140 = auStack_40._8_8_;
    auStack_138 = auStack_90;
    uStack_120 = 0xc00135a58;
    unnamed_function_5354(iVar3,&uStack_120,&uStack_148);
  }
  else {
    if ((piStack_7c != (int *)0x0) &&
       (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar3 = piStack_7c[2];
      if ((iVar3 == 0) || (piStack_7c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
      }
    }
    piVar2 = auStack_90._12_4_;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = auStack_90._4_4_;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  if ((piStack_ac != (int *)0x0) && (iVar3 = piStack_ac[1], piStack_ac[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar3 = piStack_ac[2];
    if ((iVar3 == 0) || (piStack_ac[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(piStack_ac);
    }
  }
  if ((piStack_b4 != (int *)0x0) && (iVar3 = piStack_b4[1], piStack_b4[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
    iVar3 = piStack_b4[2];
    if ((iVar3 == 0) || (piStack_b4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(piStack_b4);
    }
  }
  if ((piStack_bc != (int *)0x0) && (iVar3 = piStack_bc[1], piStack_bc[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar3 = piStack_bc[2];
    if ((iVar3 == 0) || (piStack_bc[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(piStack_bc);
    }
  }
  auStack_d0 = *param1;
  uStack_c0 = *(undefined4 *)param1[1];
  piStack_bc = *(int **)(param1[1] + 4);
  if (piStack_bc != (int *)0x0) {
    piStack_bc[1] = piStack_bc[1] + 1;
  }
  uStack_b8 = *(undefined4 *)(param1[1] + 8);
  piStack_b4 = *(int **)(param1[1] + 0xc);
  if (piStack_b4 != (int *)0x0) {
    piStack_b4[1] = piStack_b4[1] + 1;
  }
  uStack_b0 = *(undefined4 *)param1[2];
  piStack_ac = *(int **)(param1[2] + 4);
  if (piStack_ac != (int *)0x0) {
    piStack_ac[1] = piStack_ac[1] + 1;
  }
  uStack_fc = 1;
  puStack_100 = auStack_d0;
  uStack_150 = CONCAT44(1,puStack_100);
  unnamed_function_5755(auStack_f8,&uStack_150);
  auStack_40 = auStack_f8;
  if ((*(char *)(*(int *)(param1[3] + 4) + 8) == '\0') &&
     (iVar3 = (**(code **)((ulonglong)*(uint *)param1[3] * 4))(param1[2] + 8), iVar3 != 0)) {
    uStack_4 = 0xe;
    uStack_8 = 0x147074;
    piStack_c = piStack_d4;
    uStack_10 = uStack_d8;
    uStack_30 = auStack_40._0_8_;
    uStack_28 = auStack_40._8_8_;
    auStack_20 = auStack_e8;
    uStack_180 = auStack_40._0_8_;
    uStack_178 = auStack_40._8_8_;
    auStack_170 = auStack_e8;
    uStack_158 = 0xe00147074;
    unnamed_function_5354(iVar3,&uStack_158,&uStack_180);
  }
  else {
    if ((piStack_d4 != (int *)0x0) &&
       (iVar3 = piStack_d4[1], piStack_d4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
      iVar3 = piStack_d4[2];
      if ((iVar3 == 0) || (piStack_d4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 0x10) * 4))(piStack_d4);
      }
    }
    piVar2 = auStack_e8._12_4_;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = auStack_e8._4_4_;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  piVar2 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar3 = piStack_ac[1], piStack_ac[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_b4;
  if ((piStack_b4 != (int *)0x0) && (iVar3 = piStack_b4[1], piStack_b4[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar3 = piStack_bc[1], piStack_bc[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
  if ((piStack_5c != (int *)0x0) && (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar3 = piStack_5c[2];
    if ((iVar3 == 0) || (piStack_5c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
    }
  }
  return;
}



/* F5666   WASM index 5666  Address 0x805819aa */

undefined4 unnamed_function_5666(undefined4 param1)

{
  undefined4 uVar1;
  
  uVar1 = export::_Znwm(0xb0);
  uVar1 = unnamed_function_5656(uVar1,param1);
  return uVar1;
}



/* F5667   WASM index 5667  Address 0x805819b8 */

void unnamed_function_5667(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_5644(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F5668   WASM index 5668  Address 0x805819c9 */

undefined1 (*) [16] unnamed_function_5668(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0xe8);
  *pauVar1 = *param1;
  *(undefined4 *)pauVar1[1] = *(undefined4 *)param1[1];
  iVar4 = *(int *)(param1[1] + 4);
  *(int *)(pauVar1[1] + 4) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(pauVar1[1] + 8) = *(undefined4 *)(param1[1] + 8);
  iVar4 = *(int *)(param1[1] + 0xc);
  *(int *)(pauVar1[1] + 0xc) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)pauVar1[2] = *(undefined4 *)param1[2];
  iVar4 = *(int *)(param1[2] + 4);
  *(int *)(pauVar1[2] + 4) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar6 = *(undefined8 *)(param1[2] + 8);
  *(undefined8 *)(pauVar1[2] + 8) = uVar6;
  *(undefined4 *)pauVar1[3] = *(undefined4 *)param1[3];
  puVar5 = *(uint **)(param1[3] + 4);
  *(uint **)(pauVar1[3] + 4) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)(pauVar1[2] + 8) = uVar2;
  }
  unnamed_function_5656(pauVar1[3] + 8,param1[3] + 8);
  return pauVar1;
}



/* F5669   WASM index 5669  Address 0x80581aa4 */

void unnamed_function_5669(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    unnamed_function_5644(param1 + 0x38);
    uVar1 = *(uint *)(*(int *)(param1 + 0x34) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x28));
    }
    piVar2 = *(int **)(param1 + 0x24);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(param1 + 0x1c);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(param1 + 0x14);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F5670   WASM index 5670  Address 0x80581bd3 */

void unnamed_function_5670(undefined4 *param1,int param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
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
  
  uStack_34 = 1;
  uStack_4 = 0x23;
  uStack_8 = 0x1536b0;
  puStack_38 = auStack_68;
  uVar2 = *param1;
  uStack_70 = CONCAT44(1,puStack_38);
  uStack_50 = 0;
  dStack_58 = (double)param2;
  uStack_60 = 2;
  auStack_68[0] = 0x13b189;
  _auStack_48 = ZEXT816(0);
  unnamed_function_5756(auStack_30,&uStack_70);
  uStack_78 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_5370(uVar2,0x1300004d,&uStack_78,auStack_30);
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
  piVar1 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5671   WASM index 5671  Address 0x80581e7b */

void unnamed_function_5671(int *param1,int param2)

{
  int param1_00;
  
  param1_00 = *param1;
  if (param2 == 0) {
    unnamed_function_5670(param1_00,*(undefined4 *)(param1_00 + 0x10));
    return;
  }
  unnamed_function_5672(param1_00 + 8,*(undefined4 *)(param1_00 + 0x10));
  return;
}



/* F5672   WASM index 5672  Address 0x80581ea3 */

void unnamed_function_5672(undefined4 *param1,int param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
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
  
  uStack_34 = 1;
  uStack_4 = 0x1a;
  uStack_8 = 0x151d0a;
  puStack_38 = auStack_68;
  uVar2 = *param1;
  uStack_70 = CONCAT44(1,puStack_38);
  uStack_50 = 0;
  dStack_58 = (double)param2;
  uStack_60 = 2;
  auStack_68[0] = 0x13b189;
  _auStack_48 = ZEXT816(0);
  unnamed_function_5756(auStack_30,&uStack_70);
  uStack_78 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_5370(uVar2,0x1300004e,&uStack_78,auStack_30);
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
  piVar1 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F5673   WASM index 5673  Address 0x8058214c */

undefined4 * unnamed_function_5673(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x34);
  *puVar1 = *param1;
  uVar6 = *(undefined8 *)(param1 + 1);
  *(undefined8 *)(puVar1 + 1) = uVar6;
  puVar1[3] = param1[3];
  puVar4 = (uint *)param1[4];
  puVar1[4] = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[1] = uVar2;
  }
  uVar6 = *(undefined8 *)(param1 + 5);
  *(undefined8 *)(puVar1 + 5) = uVar6;
  puVar1[7] = param1[7];
  puVar4 = (uint *)param1[8];
  puVar1[8] = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[5] = uVar2;
  }
  puVar1[9] = param1[9];
  iVar5 = param1[10];
  puVar1[10] = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  puVar1[0xb] = param1[0xb];
  iVar5 = param1[0xc];
  puVar1[0xc] = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  return puVar1;
}



/* F5674   WASM index 5674  Address 0x80582227 */

void unnamed_function_5674(int param1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x30);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 0x28);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = *(uint *)(*(int *)(param1 + 0x20) + 4);
    if (uVar2 != 0) {
      (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x14));
    }
    uVar2 = *(uint *)(*(int *)(param1 + 0x10) + 4);
    if (uVar2 != 0) {
      (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 4));
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F5675   WASM index 5675  Address 0x8058230f */

undefined1 (*) [16] unnamed_function_5675(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x50);
  *pauVar1 = *param1;
  *(undefined4 *)pauVar1[1] = *(undefined4 *)param1[1];
  iVar4 = *(int *)(param1[1] + 4);
  *(int *)(pauVar1[1] + 4) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(pauVar1[1] + 8) = *(undefined4 *)(param1[1] + 8);
  iVar4 = *(int *)(param1[1] + 0xc);
  *(int *)(pauVar1[1] + 0xc) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)pauVar1[2] = *(undefined4 *)param1[2];
  iVar4 = *(int *)(param1[2] + 4);
  *(int *)(pauVar1[2] + 4) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar6 = *(undefined8 *)(param1[2] + 8);
  *(undefined8 *)(pauVar1[2] + 8) = uVar6;
  *(undefined4 *)pauVar1[3] = *(undefined4 *)param1[3];
  puVar5 = *(uint **)(param1[3] + 4);
  *(uint **)(pauVar1[3] + 4) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)(pauVar1[2] + 8) = uVar2;
  }
  *(undefined4 *)(pauVar1[3] + 8) = *(undefined4 *)(param1[3] + 8);
  uVar6 = *(undefined8 *)(param1[3] + 0xc);
  *(undefined8 *)(pauVar1[3] + 0xc) = uVar6;
  *(undefined4 *)(pauVar1[4] + 4) = *(undefined4 *)(param1[4] + 4);
  puVar5 = *(uint **)(param1[4] + 8);
  *(uint **)(pauVar1[4] + 8) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)(pauVar1[3] + 0xc) = uVar2;
  }
  return pauVar1;
}



/* F5676   WASM index 5676  Address 0x8058241f */

void unnamed_function_5676(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x48) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x3c));
    }
    uVar1 = *(uint *)(*(int *)(param1 + 0x34) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x28));
    }
    piVar2 = *(int **)(param1 + 0x24);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(param1 + 0x1c);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(param1 + 0x14);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F5677   WASM index 5677  Address 0x8058255b */

void unnamed_function_5677(undefined4 param1,undefined4 *param2,undefined4 param3)

{
  undefined4 param3_00;
  undefined4 param2_00;
  
  param2_00 = *param2;
  param3_00 = unnamed_function_7012(param3,0);
  unnamed_function_5635(param1,param2_00,param3_00);
  return;
}



/* F5678   WASM index 5678  Address 0x80582570 */

void unnamed_function_5678(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  undefined4 param3_00;
  uint uVar1;
  undefined4 param2_00;
  int iVar2;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  param2_00 = *param2;
  param3_00 = unnamed_function_7012(param3,0);
  unnamed_function_5635(auStack_28,param2_00,param3_00);
  uVar1 = unnamed_function_5754(auStack_28);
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
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F5679   WASM index 5679  Address 0x805826d7 */

void unnamed_function_5679(undefined4 param1,undefined4 *param2,undefined4 param3)

{
  undefined4 param3_00;
  undefined4 param2_00;
  
  param2_00 = *param2;
  param3_00 = unnamed_function_7012(param3,0);
  unnamed_function_5636(param1,param2_00,param3_00);
  return;
}



/* F5680   WASM index 5680  Address 0x805826eb */

void unnamed_function_5680(undefined4 param1,int *param2,undefined4 param3)

{
  unnamed_function_5637(param1,*param2,*(undefined4 *)(*param2 + 0x28));
  return;
}



/* F5681   WASM index 5681  Address 0x80582700 */

void unnamed_function_5681(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  double param1_00;
  undefined4 uVar6;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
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
  
  uStack_4 = 0x1c;
  uStack_8 = 0x153486;
  uVar6 = *(undefined4 *)*param2;
  uVar3 = unnamed_function_7012(param3,0);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    param1_00 = unnamed_function_5753(uVar3);
  }
  else {
    lVar5 = unnamed_function_5751(uVar3);
    param1_00 = (double)lVar5;
  }
  iVar4 = unnamed_function_5280(param1_00);
  uStack_34 = 1;
  uStack_50 = 0;
  uStack_60 = 2;
  auStack_68[0] = 0x1394b4;
  _auStack_48 = ZEXT816(0);
  dStack_58 = (double)iVar4;
  puStack_38 = auStack_68;
  uStack_70 = CONCAT44(1,puStack_38);
  uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5756(auStack_30,&uStack_70);
  uStack_78 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_5370(uVar6,0x1300004c,&uStack_78,auStack_30);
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
  uVar6 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,auStack_48._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(CONCAT44(uVar3,uStack_50._4_4_));
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5682   WASM index 5682  Address 0x80582a06 */

void unnamed_function_5682(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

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
  unnamed_function_5672(param1_01,uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5683   WASM index 5683  Address 0x80582a6a */

void unnamed_function_5683(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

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
  unnamed_function_5670(param1_01,uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5684   WASM index 5684  Address 0x80582acf */

void unnamed_function_5684(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [8];
  undefined4 uStack_90;
  int *piStack_8c;
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  int *piStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar4 = (undefined4 *)*param2;
  uVar2 = unnamed_function_7012(param3,0);
  iVar3 = unnamed_function_5754(uVar2);
  if (iVar3 != 0) {
    auStack_a8 = *(undefined1 (*) [16])(puVar4 + 2);
    iVar3 = puVar4[7];
    auStack_98 = *(undefined1 (*) [8])(puVar4 + 6);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    uStack_90 = puVar4[8];
    piStack_8c = (int *)puVar4[9];
    if (piStack_8c != (int *)0x0) {
      *(int *)((int)piStack_8c + 4) = *(int *)((int)piStack_8c + 4) + 1;
    }
    iVar3 = puVar4[0xb];
    auStack_88._0_8_ = *(undefined8 *)(puVar4 + 10);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    uStack_4 = 0xf;
    uStack_8 = 0x1458f3;
    uStack_30 = 1;
    auStack_28 = ZEXT816(0);
    auStack_18 = ZEXT816(0);
    auStack_d0 = ZEXT816(0);
    auStack_c0 = ZEXT816(0);
    uStack_b0 = 0xf001458f3;
    uStack_d8 = CONCAT71(uStack_2f,1);
    unnamed_function_7016(auStack_a8,&uStack_b0,&uStack_d8);
    uVar2 = puVar4[0xc];
    uStack_58 = 0;
    auStack_60[0] = 3;
    piStack_4c = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_4c + 0x17) = 5;
    *piStack_4c = 0x174328;
    piStack_4c[1] = 0;
    piStack_4c[2] = 0;
    *(undefined1 *)((int)piStack_4c + 0x11) = 0;
    *(undefined1 *)(piStack_4c + 4) = uRam001385c2;
    piStack_4c[3] = iRam001385be;
    uStack_34 = 1;
    _auStack_48 = ZEXT816(0);
    piStack_50 = piStack_4c + 3;
    puStack_38 = auStack_60;
    uStack_e0 = CONCAT44(1,puStack_38);
    unnamed_function_5491(uVar2,&uStack_e0);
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
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = puVar4[0xd];
    uStack_58 = 0;
    auStack_60[0] = 3;
    piStack_4c = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_4c + 0x17) = 5;
    *piStack_4c = 0x174328;
    piStack_4c[1] = 0;
    piStack_4c[2] = 0;
    *(undefined1 *)((int)piStack_4c + 0x11) = 0;
    *(undefined1 *)(piStack_4c + 4) = uRam001385c2;
    piStack_4c[3] = iRam001385be;
    uStack_64 = 1;
    _auStack_48 = ZEXT816(0);
    piStack_50 = piStack_4c + 3;
    puStack_68 = auStack_60;
    uStack_e8 = CONCAT44(1,puStack_68);
    unnamed_function_5351(uVar2,&uStack_e8);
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
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
    piVar1 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar3 = piStack_8c[1], piStack_8c[1] = iVar3 + -1, iVar3 == 0)) {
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
  }
  uStack_74 = 1;
  uStack_6c = 0x1b;
  uStack_70 = 0x1533ba;
  puStack_78 = auStack_a8;
  uVar2 = *puVar4;
  uStack_f0 = CONCAT44(1,puStack_78);
  auStack_a8[8] = 2;
  auStack_a8._0_4_ = 0x15428d;
  _auStack_98 = ZEXT816(0);
  _auStack_88 = ZEXT816(0);
  unnamed_function_5756(auStack_60,&uStack_f0);
  uStack_f8 = CONCAT44(uStack_6c,uStack_70);
  unnamed_function_5370(uVar2,0x1300004f,&uStack_f8,auStack_60);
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
  piVar1 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  piVar1 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar3 = piStack_8c[1], piStack_8c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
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



/* F5685   WASM index 5685  Address 0x80583358 */

undefined1 (*) [16] unnamed_function_5685(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x30);
  *pauVar1 = *param1;
  *(undefined4 *)pauVar1[1] = *(undefined4 *)param1[1];
  iVar2 = *(int *)(param1[1] + 4);
  *(int *)(pauVar1[1] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(pauVar1[1] + 8) = *(undefined4 *)(param1[1] + 8);
  iVar2 = *(int *)(param1[1] + 0xc);
  *(int *)(pauVar1[1] + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)pauVar1[2] = *(undefined4 *)param1[2];
  iVar2 = *(int *)(param1[2] + 4);
  *(int *)(pauVar1[2] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(pauVar1[2] + 8) = *(undefined4 *)(param1[2] + 8);
  return pauVar1;
}



/* F5686   WASM index 5686  Address 0x805833f3 */

undefined4 * unnamed_function_5686(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x38);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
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
  *(undefined8 *)(puVar1 + 0xc) = *(undefined8 *)(param1 + 0xc);
  return puVar1;
}



/* F5687   WASM index 5687  Address 0x805834b6 */

undefined4 * unnamed_function_5687(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x48);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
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
  puVar1[0x10] = param1[0x10];
  return puVar1;
}



/* F5688   WASM index 5688  Address 0x805835c9 */

void unnamed_function_5688(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_5654(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F5689   WASM index 5689  Address 0x805835da */

/* WARNING: Removing unreachable block (ram,0x8058383c) */

void unnamed_function_5689(undefined1 (*param1) [16],char *param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined4 uVar10;
  int iVar11;
  double dVar12;
  longlong lVar13;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [16];
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  ulonglong uStack_c0;
  char cStack_b8;
  undefined7 uStack_b7;
  undefined1 uStack_b0;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*param2 == '\x05') {
    uStack_4 = 3;
    uStack_8 = 0x153fd3;
    uStack_110 = 0x300153fd3;
    uVar10 = unnamed_function_7014(param2,&uStack_110);
    iVar11 = unnamed_function_5754(uVar10);
    if (iVar11 != 0) {
      uStack_a8 = 0;
      uStack_b0 = 0;
      cStack_b8 = '\0';
      uStack_c0 = uStack_c0 & 0xffffffffffffff00;
      uStack_c8 = 0;
      uStack_28 = 0;
      uStack_20 = 0;
      uStack_18 = 0;
      uStack_10 = 0;
      uStack_c = 0;
      auStack_e0 = ZEXT816(0);
      uStack_d0 = 0;
      uStack_a0 = 0;
      uStack_98 = 0;
      uStack_90 = 0;
      uStack_88 = 0;
      uStack_84 = 0;
      uStack_80 = 0;
      uStack_58 = 0;
      uStack_78 = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_60 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_50 = 0;
      uStack_48 = 0;
      uStack_30 = 0;
      uStack_e4 = 5;
      uStack_e8 = 0x142dcc;
      uStack_118 = 0x500142dcc;
      uVar10 = unnamed_function_7014(param2,&uStack_118);
      iVar11 = unnamed_function_5749(uVar10);
      if (iVar11 == 0) {
        dVar12 = unnamed_function_5753(uVar10);
      }
      else {
        lVar13 = unnamed_function_5751(uVar10);
        dVar12 = (double)lVar13;
      }
      uVar10 = unnamed_function_5280(dVar12);
      uStack_ec = 3;
      uStack_f0 = 0x153fd3;
      auStack_e0._0_4_ = uVar10;
      uStack_120 = 0x300153fd3;
      uVar10 = unnamed_function_7014(param2,&uStack_120);
      iVar11 = unnamed_function_5749(uVar10);
      if (iVar11 == 0) {
        dVar12 = unnamed_function_5753(uVar10);
      }
      else {
        lVar13 = unnamed_function_5751(uVar10);
        dVar12 = (double)lVar13;
      }
      uVar10 = unnamed_function_5280(dVar12);
      uStack_f4 = 4;
      uStack_f8 = 0x131467;
      auStack_e0._4_4_ = uVar10;
      uStack_128 = 0x400131467;
      uVar10 = unnamed_function_7014(param2,&uStack_128);
      dVar12 = unnamed_function_5753(uVar10);
      uStack_fc = 10;
      uStack_100 = 0x1328c0;
      auStack_e0._8_8_ = dVar12;
      uStack_130 = 0xa001328c0;
      iVar11 = unnamed_function_7015(param2,&uStack_130);
      if (iVar11 != 0) {
        uStack_104 = 10;
        uStack_108 = 0x1328c0;
        uStack_138 = 0xa001328c0;
        uVar10 = unnamed_function_7014(param2,&uStack_138);
        dVar12 = unnamed_function_5753(uVar10);
        uStack_c8 = 1;
        uStack_d0 = SUB81(dVar12,0);
        uStack_cf = (undefined7)((ulonglong)dVar12 >> 8);
      }
      if (cStack_b8 == '\0') {
        cStack_b8 = '\x01';
      }
      *param1 = auStack_e0;
      auVar1._1_7_ = uStack_cf;
      auVar1[0] = uStack_d0;
      auVar1[8] = uStack_c8;
      auVar1._9_7_ = uStack_c7;
      param1[1] = auVar1;
      *(undefined8 *)param1[2] = 0;
      *(ulonglong *)(param1[2] + 8) = CONCAT71(uStack_b7,cStack_b8);
      param1[3][0] = uStack_b0;
      auVar3._8_8_ = uStack_90;
      auVar3._0_8_ = uStack_98;
      *(undefined1 (*) [16])(param1[4] + 8) = auVar3;
      *(undefined4 *)(param1[5] + 8) = uStack_88;
      auVar2._1_7_ = uStack_a7;
      auVar2[0] = uStack_a8;
      auVar2._8_8_ = uStack_a0;
      *(undefined1 (*) [16])(param1[3] + 8) = auVar2;
      uStack_c0 = 0;
      uStack_98 = 0;
      uStack_90 = 0;
      *(undefined4 *)(param1[5] + 0xc) = uStack_84;
      auVar4._1_7_ = uStack_7f;
      auVar4[0] = uStack_80;
      auVar4._8_8_ = uStack_78;
      param1[6] = auVar4;
      auVar5._8_8_ = uStack_68;
      auVar5._0_8_ = uStack_70;
      param1[7] = auVar5;
      *(undefined8 *)param1[8] = uStack_60;
      auVar6._1_7_ = uStack_57;
      auVar6[0] = uStack_58;
      auVar6._8_8_ = uStack_50;
      *(undefined1 (*) [16])(param1[8] + 8) = auVar6;
      auVar7._8_8_ = uStack_40;
      auVar7._0_8_ = uStack_48;
      *(undefined1 (*) [16])(param1[9] + 8) = auVar7;
      uStack_88 = 0;
      uStack_84 = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_60 = 0;
      uStack_48 = 0;
      uStack_40 = 0;
      *(undefined4 *)(param1[10] + 8) = uStack_38;
      *(undefined4 *)(param1[10] + 0xc) = uStack_34;
      uStack_38 = 0;
      uStack_34 = 0;
      auVar8._1_7_ = uStack_2f;
      auVar8[0] = uStack_30;
      auVar8._8_8_ = uStack_28;
      param1[0xb] = auVar8;
      auVar9._8_8_ = uStack_18;
      auVar9._0_8_ = uStack_20;
      param1[0xc] = auVar9;
      uStack_20 = 0;
      uStack_18 = 0;
      *(undefined4 *)param1[0xd] = uStack_10;
      *(undefined4 *)(param1[0xd] + 4) = uStack_c;
      uStack_10 = 0;
      uStack_c = 0;
      param1[0xd][8] = 1;
      unnamed_function_5330(auStack_e0);
      return;
    }
  }
  param1[0xd][8] = 0;
  (*param1)[0] = 0;
  return;
}



/* F5690   WASM index 5690  Address 0x80583a58 */

uint unnamed_function_5690(int param1,uint param2)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  double param1_00;
  uint uVar4;
  uint uVar5;
  int param1_01;
  
  if ((int)param2 < 0) {
    uVar5 = 0;
  }
  else {
    if (param1 == 0) {
      uVar4 = 0x32;
    }
    else {
      param1_01 = param1 + 0x8b8;
      iVar1 = unnamed_function_5749(param1_01);
      if (iVar1 == 0) {
        param1_00 = unnamed_function_5753(param1_01);
      }
      else {
        lVar3 = unnamed_function_5751(param1_01);
        param1_00 = (double)lVar3;
      }
      uVar2 = unnamed_function_5280(param1_00);
      uVar5 = 0x5a;
      if (uVar2 < 0x5a) {
        uVar5 = uVar2;
      }
      uVar4 = 0x32;
      if (0 < (int)uVar2) {
        uVar4 = uVar5;
      }
    }
    uVar5 = (uint)(param2 < uVar4);
  }
  return uVar5;
}



/* F5691   WASM index 5691  Address 0x80583aa9 */

void unnamed_function_5691(undefined1 (*param1) [16],int param2,undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 (*pauVar5) [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 ***pppuStack_e8;
  int iStack_e4;
  undefined4 ***pppuStack_e0;
  undefined4 uStack_dc;
  undefined4 ***pppuStack_d8;
  int iStack_d4;
  undefined8 uStack_d0;
  int *piStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined1 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [12];
  int *piStack_84;
  int *piStack_80;
  int *piStack_7c;
  undefined4 ***pppuStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined4 ***pppuStack_44;
  int iStack_40;
  char cStack_39;
  undefined4 ***pppuStack_38;
  int iStack_34;
  undefined4 ***pppuStack_30;
  int iStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  pauVar5 = (undefined1 (*) [16])(param2 + 0x928);
  iVar3 = unnamed_function_5754(pauVar5);
  if ((iVar3 == 0) || ((*pauVar5)[0] != '\x05')) {
    piStack_b4 = (int *)export::_Znwm(0x18);
    piStack_b4[5] = 0;
    *piStack_b4 = 0x174360;
    *(undefined1 (*) [16])(piStack_b4 + 1) = ZEXT816(0);
    *(undefined1 *)(param2 + 0x920) = 1;
    uStack_d0 = 0;
    pppuStack_d8 = (undefined4 ***)CONCAT31(pppuStack_d8._1_3_,5);
    piStack_c8 = (int *)0x0;
    piStack_c4 = (int *)0x0;
    uStack_c0 = 0;
    piStack_bc = (int *)0x0;
    piStack_b8 = piStack_b4 + 3;
    unnamed_function_240(pauVar5,&pppuStack_d8);
    piVar2 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar3 = piStack_b4[1], piStack_b4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar3 = piStack_bc[1], piStack_bc[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar3 = piStack_c4[1], piStack_c4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  auStack_28 = *pauVar5;
  uStack_18 = *(undefined4 *)(param2 + 0x938);
  piStack_14 = *(int **)(param2 + 0x93c);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(param2 + 0x940);
  piStack_c = *(int **)(param2 + 0x944);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)(param2 + 0x948);
  piStack_4 = *(int **)(param2 + 0x94c);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  export::_ZNSt3__29to_stringEi(&pppuStack_d8,param3);
  pppuStack_30 = pppuStack_d8;
  iStack_2c = iStack_d4;
  if (-1 < uStack_d0._3_1_) {
    pppuStack_30 = &pppuStack_d8;
    iStack_2c = (int)uStack_d0._3_1_;
  }
  uStack_f0 = CONCAT44(iStack_2c,pppuStack_30);
  uVar4 = unnamed_function_7014(auStack_28,&uStack_f0);
  iVar3 = unnamed_function_5754(uVar4);
  if (uStack_d0._3_1_ < '\0') {
    unnamed_function_14769(pppuStack_d8);
  }
  if (iVar3 == 0) {
    export::_ZNSt3__29to_stringEi(&pppuStack_44,param3);
    pppuStack_38 = pppuStack_44;
    iStack_34 = iStack_40;
    if (-1 < cStack_39) {
      pppuStack_38 = &pppuStack_44;
      iStack_34 = (int)cStack_39;
    }
    uStack_d0 = CONCAT71(uStack_d0._1_7_,2);
    pppuStack_d8 = (undefined4 ****)0x140ba7;
    piStack_c8 = (int *)0x0;
    piStack_c4 = (int *)0x0;
    uStack_c0 = 0;
    piStack_bc = (int *)0x0;
    piStack_b8 = (int *)0x0;
    piStack_b4 = (int *)0x0;
    uStack_b0 = 0;
    piStack_ac = (int *)0x0;
    piStack_7c = (int *)export::_Znwm(0x18);
    piStack_7c[5] = 0;
    *piStack_7c = 0x174360;
    *(undefined1 (*) [16])(piStack_7c + 1) = ZEXT816(0);
    uStack_74 = 2;
    uStack_98 = 0;
    uStack_a0 = 5;
    uStack_a8 = 0x1341f6;
    _auStack_90 = ZEXT816(0);
    piStack_80 = piStack_7c + 3;
    pppuStack_78 = &pppuStack_d8;
    uStack_f8 = CONCAT44(2,pppuStack_78);
    unnamed_function_5756(&uStack_70,&uStack_f8);
    uStack_100 = CONCAT44(iStack_34,pppuStack_38);
    uStack_128 = uStack_70;
    auStack_120 = auStack_68;
    auStack_110 = auStack_58;
    unnamed_function_7016(auStack_28,&uStack_100,&uStack_128);
    piVar2 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar3 = piStack_84[1], piStack_84[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
    piVar2 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar3 = piStack_ac[1], piStack_ac[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar3 = piStack_b4[1], piStack_b4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar3 = piStack_bc[1], piStack_bc[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (cStack_39 < '\0') {
      unnamed_function_14769(pppuStack_44);
    }
  }
  else if (!bVar1) goto code_r0x80584282;
  uStack_d0 = 0;
  pppuStack_d8 = (undefined4 ***)CONCAT31(pppuStack_d8._1_3_,3);
  piStack_c4 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_c4 + 0x17) = 7;
  *piStack_c4 = 0x174328;
  piStack_c4[1] = 0;
  piStack_c4[2] = 0;
  *(undefined1 *)((int)piStack_c4 + 0x13) = 0;
  *(uint *)((int)piStack_c4 + 0xf) = CONCAT31(uRam0012f07e,iRam0012f07a._3_1_);
  piStack_c4[3] = iRam0012f07a;
  uStack_dc = 1;
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  piStack_b8 = (int *)0x0;
  piStack_b4 = (int *)0x0;
  piStack_c8 = piStack_c4 + 3;
  pppuStack_e0 = &pppuStack_d8;
  uStack_130 = CONCAT44(1,pppuStack_e0);
  unnamed_function_5491(param2,&uStack_130);
  piVar2 = piStack_b4;
  if ((piStack_b4 != (int *)0x0) && (iVar3 = piStack_b4[1], piStack_b4[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar3 = piStack_bc[1], piStack_bc[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar3 = piStack_c4[1], piStack_c4[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
code_r0x80584282:
  export::_ZNSt3__29to_stringEi(&pppuStack_d8,param3);
  pppuStack_e8 = pppuStack_d8;
  iStack_e4 = iStack_d4;
  if (-1 < uStack_d0._3_1_) {
    pppuStack_e8 = &pppuStack_d8;
    iStack_e4 = (int)uStack_d0._3_1_;
  }
  uStack_138 = CONCAT44(iStack_e4,pppuStack_e8);
  pauVar5 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_138);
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
  if (uStack_d0._3_1_ < '\0') {
    unnamed_function_14769(pppuStack_d8);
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



/* F5692   WASM index 5692  Address 0x80584479 */

void unnamed_function_5692(undefined1 (*param1) [16],int param2,undefined4 param3,undefined4 param4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 (*param1_00) [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 ******ppppppuStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 ******ppppppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 ******ppppppuStack_8;
  int iStack_4;
  
  iVar1 = unnamed_function_5754(param2 + 0x928);
  if (iVar1 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    export::_ZNSt3__29to_stringEi(&ppppppuStack_14,param3);
    ppppppuStack_8 = ppppppuStack_14;
    iStack_4 = iStack_10;
    if (-1 < cStack_9) {
      ppppppuStack_8 = &ppppppuStack_14;
      iStack_4 = (int)cStack_9;
    }
    uStack_40 = CONCAT44(iStack_4,ppppppuStack_8);
    uVar2 = unnamed_function_7014(param2 + 0x928,&uStack_40);
    if (cStack_9 < '\0') {
      unnamed_function_14769(ppppppuStack_14);
    }
    iVar1 = unnamed_function_5754(uVar2);
    if (iVar1 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      uStack_18 = 5;
      uStack_1c = 0x1341f6;
      uStack_48 = 0x5001341f6;
      uVar2 = unnamed_function_7014(uVar2,&uStack_48);
      export::_ZNSt3__29to_stringEi(&ppppppuStack_14,param4);
      ppppppuStack_24 = ppppppuStack_14;
      iStack_20 = iStack_10;
      if (-1 < cStack_9) {
        ppppppuStack_24 = &ppppppuStack_14;
        iStack_20 = (int)cStack_9;
      }
      uStack_50 = CONCAT44(iStack_20,ppppppuStack_24);
      param1_00 = (undefined1 (*) [16])unnamed_function_7014(uVar2,&uStack_50);
      if (cStack_9 < '\0') {
        unnamed_function_14769(ppppppuStack_14);
      }
      iVar1 = unnamed_function_5754(param1_00);
      if (iVar1 != 0) {
        uStack_28 = 5;
        uStack_2c = 0x135932;
        uStack_58 = 0x500135932;
        uVar2 = unnamed_function_7014(param1_00,&uStack_58);
        iVar1 = unnamed_function_5754(uVar2);
        if (iVar1 != 0) {
          uStack_30 = 5;
          uStack_34 = 0x135932;
          uStack_60 = 0x500135932;
          uVar2 = unnamed_function_7014(param1_00,&uStack_60);
          iVar1 = unnamed_function_7011(uVar2);
          if (iVar1 != 0) {
            *param1 = *param1_00;
            *(undefined4 *)param1[1] = *(undefined4 *)param1_00[1];
            iVar1 = *(int *)(param1_00[1] + 4);
            *(int *)(param1[1] + 4) = iVar1;
            if (iVar1 != 0) {
              *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
            }
            *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param1_00[1] + 8);
            iVar1 = *(int *)(param1_00[1] + 0xc);
            *(int *)(param1[1] + 0xc) = iVar1;
            if (iVar1 != 0) {
              *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
            }
            *(undefined4 *)param1[2] = *(undefined4 *)param1_00[2];
            iVar1 = *(int *)(param1_00[2] + 4);
            *(int *)(param1[2] + 4) = iVar1;
            if (iVar1 == 0) {
              return;
            }
            *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
            return;
          }
        }
      }
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
  }
  return;
}



/* F5693   WASM index 5693  Address 0x80584724 */

void unnamed_function_5693
               (undefined1 *param1,int param2,undefined8 *param3,undefined8 *param4,int param5)

{
  uint param4_00;
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_48 = *param3;
  uStack_8 = uStack_48;
  param4_00 = unnamed_function_5523(&uStack_48);
  uVar3 = *param4;
  uStack_50 = uVar3;
  uStack_10 = uVar3;
  iVar1 = unnamed_function_5523(&uStack_50);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar2;
  *(undefined4 **)(param1 + 0x18) = puVar2 + 3;
  if (((-1 < (int)param4_00) && (0 < iVar1)) && (0 < param5)) {
    do {
      if (*(uint *)(param2 + 8) < param4_00 + iVar1) {
        return;
      }
      uStack_58 = uVar3;
      uStack_40 = uVar3;
      unnamed_function_5528(auStack_38,&uStack_58,param2,param4_00);
      uStack_60 = uStack_18;
      auStack_70 = auStack_28;
      auStack_80 = auStack_38;
      unnamed_function_7013(param1,auStack_80);
      param5 = param5 + -1;
      param4_00 = param4_00 + iVar1;
    } while (param5 != 0);
  }
  return;
}



/* F5694   WASM index 5694  Address 0x8058486e */

void unnamed_function_5694(undefined1 (*param1) [16],int param2,int param3)

{
  int iVar1;
  undefined1 (*param1_00) [16];
  undefined8 uStack_20;
  undefined4 ******ppppppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 ******ppppppuStack_8;
  int iStack_4;
  
  if (param3 != 0) {
    iVar1 = unnamed_function_5754(param2 + 0x958);
    if (iVar1 != 0) {
      export::_ZNSt3__29to_stringEi(&ppppppuStack_14,param3);
      ppppppuStack_8 = ppppppuStack_14;
      iStack_4 = iStack_10;
      if (-1 < cStack_9) {
        ppppppuStack_8 = &ppppppuStack_14;
        iStack_4 = (int)cStack_9;
      }
      uStack_20 = CONCAT44(iStack_4,ppppppuStack_8);
      param1_00 = (undefined1 (*) [16])unnamed_function_7014(param2 + 0x958,&uStack_20);
      if (cStack_9 < '\0') {
        unnamed_function_14769(ppppppuStack_14);
      }
      iVar1 = unnamed_function_5754(param1_00);
      if (iVar1 == 0) {
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
        return;
      }
      *param1 = *param1_00;
      *(undefined4 *)param1[1] = *(undefined4 *)param1_00[1];
      iVar1 = *(int *)(param1_00[1] + 4);
      *(int *)(param1[1] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param1_00[1] + 8);
      iVar1 = *(int *)(param1_00[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)param1_00[2];
      iVar1 = *(int *)(param1_00[2] + 4);
      *(int *)(param1[2] + 4) = iVar1;
      if (iVar1 == 0) {
        return;
      }
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F5695   WASM index 5695  Address 0x805849fa */

void unnamed_function_5695(undefined1 *param1,undefined4 param2)

{
  undefined4 *puVar1;
  undefined4 param1_00;
  int iVar2;
  undefined8 *puVar3;
  undefined1 (*param1_01) [16];
  longlong lVar4;
  double param1_02;
  int iVar5;
  int param2_00;
  undefined8 uVar6;
  int iVar7;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 auStack_2c [2];
  char cStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 *puStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param2_00 = 0;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar1;
  *(undefined4 **)(param1 + 0x18) = puVar1 + 3;
  uStack_4 = 4;
  uStack_8 = 0x132604;
  uStack_60 = 0x400132604;
  param1_00 = unnamed_function_7014(param2,&uStack_60);
  iVar2 = unnamed_function_5749(param1_00);
  if (iVar2 == 0) {
    param1_02 = unnamed_function_5753(param1_00);
  }
  else {
    lVar4 = unnamed_function_5751(param1_00);
    param1_02 = (double)lVar4;
  }
  iVar2 = unnamed_function_5280(param1_02);
  if (0 < iVar2) {
    iVar5 = 3;
    if (iVar2 < 3) {
      iVar5 = iVar2;
    }
    do {
      export::_ZNSt3__29to_stringEi(auStack_2c,param2_00);
      puVar3 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (auStack_2c,0,0x1433d8,6);
      iVar2 = *(int *)(puVar3 + 1);
      uVar6 = *puVar3;
      *(undefined4 *)(puVar3 + 1) = 0;
      *puVar3 = 0;
      uStack_20._4_4_ = (int)((ulonglong)uVar6 >> 0x20);
      uStack_18._3_1_ = (char)((uint)iVar2 >> 0x18);
      iVar7 = (int)uStack_18._3_1_;
      iStack_c = uStack_20._4_4_;
      if (-1 < iVar7) {
        iStack_c = iVar7;
      }
      uStack_20._0_4_ = (undefined8 *)uVar6;
      puStack_10 = (undefined8 *)uStack_20;
      if (-1 < iVar7) {
        puStack_10 = &uStack_20;
      }
      uStack_68 = CONCAT44(iStack_c,puStack_10);
      uStack_20 = uVar6;
      uStack_18 = iVar2;
      param1_01 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_68);
      if (uStack_18 < 0) {
        unnamed_function_14769((undefined8 *)uStack_20);
      }
      if (cStack_21 < '\0') {
        unnamed_function_14769(auStack_2c[0]);
      }
      iVar2 = unnamed_function_5754(param1_01);
      if (iVar2 != 0) {
        auStack_90 = *param1_01;
        uStack_48 = *(undefined4 *)param1_01[1];
        iStack_44 = *(int *)(param1_01[1] + 4);
        uVar6 = *(undefined8 *)param1_01[1];
        if (iStack_44 != 0) {
          *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
        }
        uStack_40 = *(undefined4 *)(param1_01[1] + 8);
        iStack_3c = *(int *)(param1_01[1] + 0xc);
        if (iStack_3c != 0) {
          *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
        }
        uStack_38 = *(undefined4 *)param1_01[2];
        iStack_34 = *(int *)(param1_01[2] + 4);
        uStack_70 = *(undefined8 *)param1_01[2];
        if (iStack_34 != 0) {
          *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
        }
        auStack_80._8_4_ = uStack_40;
        auStack_80._0_8_ = uVar6;
        auStack_80._12_4_ = iStack_3c;
        auStack_58 = auStack_90;
        unnamed_function_7013(param1,auStack_90);
      }
      param2_00 = param2_00 + 1;
    } while (iVar5 != param2_00);
  }
  return;
}



/* F5696   WASM index 5696  Address 0x80584c57 */

uint unnamed_function_5696(int param1)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 param1_00;
  undefined4 *puVar5;
  undefined1 (*pauVar6) [16];
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 ****ppppuVar11;
  int iVar12;
  int iVar13;
  undefined4 ****ppppuVar14;
  int iVar15;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 *puStack_118;
  undefined4 uStack_114;
  undefined4 ***pppuStack_110;
  int iStack_10c;
  char cStack_105;
  undefined4 ***pppuStack_104;
  int iStack_100;
  undefined1 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 ***pppuStack_f4;
  int iStack_f0;
  char cStack_e9;
  undefined4 ***pppuStack_e8;
  int iStack_e4;
  undefined1 auStack_e0 [16];
  int *piStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined1 *puStack_64;
  undefined4 uStack_60;
  undefined4 ***pppuStack_5c;
  int iStack_58;
  char cStack_51;
  undefined4 ***pppuStack_50;
  int iStack_4c;
  char cStack_45;
  undefined4 ***pppuStack_44;
  int iStack_40;
  undefined4 ***pppuStack_3c;
  int iStack_38;
  char cStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uVar8 = 0;
  iVar13 = 0;
  uVar7 = 0;
  unnamed_function_5691(auStack_28,param1,0);
  uStack_2c = 5;
  uStack_30 = 0x1341f6;
  uStack_120 = 0x5001341f6;
  param1_00 = unnamed_function_7014(auStack_28,&uStack_120);
  if ((*(char *)(param1 + 0x3e0) == '\x01') && (*(int *)(param1 + 900) != 0)) {
    do {
      unnamed_function_5445(auStack_e0,*(int *)(param1 + 0x380) + iVar13);
      unnamed_function_7024(&pppuStack_3c,auStack_e0);
      piVar2 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar9 = piStack_bc[1], piStack_bc[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
        iVar9 = piVar2[2];
        if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_c4;
      if ((piStack_c4 != (int *)0x0) &&
         (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
        iVar9 = piVar2[2];
        if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_cc;
      if ((piStack_cc != (int *)0x0) &&
         (iVar9 = piStack_cc[1], piStack_cc[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
        iVar9 = piVar2[2];
        if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      iVar9 = *(int *)(param1 + 0x380) + iVar13;
      iVar10 = *(int *)(iVar9 + 4);
      if (iVar10 == 0) {
        uStack_c0 = 0;
        piStack_bc = (int *)0x0;
        piStack_d0 = (int *)0x0;
        piStack_cc = (int *)0x0;
        uStack_c8 = 0;
        piStack_c4 = (int *)0x0;
        auStack_e0 = ZEXT816(0);
      }
      else {
        export::_ZNSt3__29to_stringEi(&pppuStack_50,uVar8);
        pppuStack_44 = pppuStack_50;
        iStack_40 = iStack_4c;
        if (-1 < cStack_45) {
          pppuStack_44 = &pppuStack_50;
          iStack_40 = (int)cStack_45;
        }
        uStack_128 = CONCAT44(iStack_40,pppuStack_44);
        pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_128);
        auStack_e0 = *pauVar6;
        piStack_d0 = *(int **)pauVar6[1];
        piStack_cc = *(int **)(pauVar6[1] + 4);
        if (piStack_cc != (int *)0x0) {
          piStack_cc[1] = piStack_cc[1] + 1;
        }
        uStack_c8 = *(undefined4 *)(pauVar6[1] + 8);
        piStack_c4 = *(int **)(pauVar6[1] + 0xc);
        if (piStack_c4 != (int *)0x0) {
          piStack_c4[1] = piStack_c4[1] + 1;
        }
        uStack_c0 = *(undefined4 *)pauVar6[2];
        piStack_bc = *(int **)(pauVar6[2] + 4);
        if (piStack_bc != (int *)0x0) {
          piStack_bc[1] = piStack_bc[1] + 1;
        }
      }
      uVar4 = unnamed_function_5697(iVar9,auStack_e0);
      piVar2 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar9 = piStack_bc[1], piStack_bc[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
        iVar9 = piVar2[2];
        if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_c4;
      if ((piStack_c4 != (int *)0x0) &&
         (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
        iVar9 = piVar2[2];
        if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_cc;
      if ((piStack_cc != (int *)0x0) &&
         (iVar9 = piStack_cc[1], piStack_cc[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
        iVar9 = piVar2[2];
        if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      if ((iVar10 != 0) && (cStack_45 < '\0')) {
        unnamed_function_14769(pppuStack_50);
      }
      unnamed_function_5445(auStack_e0,*(int *)(param1 + 0x380) + iVar13);
      unnamed_function_7024(&pppuStack_5c,auStack_e0);
      bVar1 = false;
      iVar10 = (int)cStack_51;
      iVar9 = iStack_58;
      if (-1 < iVar10) {
        iVar9 = iVar10;
      }
      iVar15 = (int)cStack_31;
      iVar12 = iStack_38;
      if (-1 < iVar15) {
        iVar12 = iVar15;
      }
      if (iVar9 == iVar12) {
        ppppuVar11 = (undefined4 ****)pppuStack_5c;
        if (-1 < iVar10) {
          ppppuVar11 = &pppuStack_5c;
        }
        ppppuVar14 = (undefined4 ****)pppuStack_3c;
        if (-1 < iVar15) {
          ppppuVar14 = &pppuStack_3c;
        }
        iVar9 = unnamed_function_14743(ppppuVar11,ppppuVar14,iVar9);
        bVar1 = iVar9 == 0;
      }
      if (iVar10 < 0) {
        unnamed_function_14769(pppuStack_5c);
      }
      piVar2 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar9 = piStack_bc[1], piStack_bc[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
        iVar9 = piVar2[2];
        if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_c4;
      if ((piStack_c4 != (int *)0x0) &&
         (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
        iVar9 = piVar2[2];
        if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_cc;
      if ((piStack_cc != (int *)0x0) &&
         (iVar9 = piStack_cc[1], piStack_cc[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
        iVar9 = piVar2[2];
        if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      if (!bVar1) {
        auStack_e0._8_8_ = 0;
        auStack_e0[0] = 3;
        piStack_cc = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_cc + 0x17) = 4;
        *piStack_cc = 0x174328;
        piStack_cc[1] = 0;
        piStack_cc[2] = 0;
        *(undefined1 *)(piStack_cc + 4) = 0;
        piStack_cc[3] = 0x6b6f6f6c;
        uStack_c8 = 0;
        piStack_c4 = (int *)0x0;
        uStack_c0 = 0;
        piStack_bc = (int *)0x0;
        dStack_b0 = 0.0;
        uStack_b8 = 3;
        piStack_d0 = piStack_cc + 3;
        puVar5 = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puVar5 + 0x17) = 5;
        *puVar5 = 0x174328;
        *(undefined8 *)(puVar5 + 1) = 0;
        *(undefined1 *)((int)puVar5 + 0x11) = 0;
        _auStack_a0 = ZEXT816(0);
        uStack_80 = 0;
        _auStack_78 = ZEXT816(0);
        puVar5[3] = uRam00138b82;
        *(undefined1 *)(puVar5 + 4) = uRam00138b86;
        uStack_60 = 3;
        dStack_88 = (double)(int)uVar8;
        uStack_90 = 2;
        uStack_a8 = CONCAT44(puVar5,puVar5 + 3);
        puStack_64 = auStack_e0;
        uStack_130 = CONCAT44(3,puStack_64);
        unnamed_function_5491(param1,&uStack_130);
        piVar2 = piStack_6c;
        if ((piStack_6c != (int *)0x0) &&
           (iVar9 = piStack_6c[1], piStack_6c[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        uVar3 = auStack_78._4_4_;
        if (((int *)auStack_78._4_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
          iVar9 = *(int *)(uVar3 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar3 + 8) = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar2 = uStack_80._4_4_;
        if ((uStack_80._4_4_ != (int *)0x0) &&
           (iVar9 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_94;
        if ((piStack_94 != (int *)0x0) &&
           (iVar9 = piStack_94[1], piStack_94[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        uVar3 = auStack_a0._4_4_;
        if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
          iVar9 = *(int *)(uVar3 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar3 + 8) = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar2 = uStack_a8._4_4_;
        if ((uStack_a8._4_4_ != (int *)0x0) &&
           (iVar9 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar9 = piStack_bc[1], piStack_bc[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar9 = piStack_cc[1], piStack_cc[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
      }
      if (cStack_31 < '\0') {
        unnamed_function_14769(pppuStack_3c);
      }
      uVar7 = uVar4 | uVar7;
      iVar13 = iVar13 + 0xd8;
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param1 + 900));
  }
  if ((*(char *)(param1 + 0x81c) == '\x01') && (uVar8 = *(uint *)(param1 + 0x814), uVar8 != 0)) {
    iVar13 = 0;
    uVar4 = 0;
    do {
      iVar9 = *(int *)(param1 + 0x810) + iVar13;
      if (*(char *)(iVar9 + 0xd8) == '\x01') {
        unnamed_function_5445(auStack_e0,iVar9);
        unnamed_function_7024(&pppuStack_3c,auStack_e0);
        piVar2 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar9 = piStack_bc[1], piStack_bc[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar9 = piStack_cc[1], piStack_cc[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar9 = *(int *)(param1 + 0x810) + iVar13;
        iVar10 = *(int *)(iVar9 + 4);
        if (iVar10 == 0) {
          uStack_c0 = 0;
          piStack_bc = (int *)0x0;
          piStack_d0 = (int *)0x0;
          piStack_cc = (int *)0x0;
          uStack_c8 = 0;
          piStack_c4 = (int *)0x0;
          auStack_e0 = ZEXT816(0);
        }
        else {
          iVar12 = 0xc;
          if (0x31 < (int)uVar4) {
            iVar12 = 0xd4;
          }
          export::_ZNSt3__29to_stringEi(&pppuStack_5c,iVar12 + uVar4);
          pppuStack_e8 = pppuStack_5c;
          iStack_e4 = iStack_58;
          if (-1 < cStack_51) {
            pppuStack_e8 = &pppuStack_5c;
            iStack_e4 = (int)cStack_51;
          }
          uStack_138 = CONCAT44(iStack_e4,pppuStack_e8);
          pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_138);
          auStack_e0 = *pauVar6;
          piStack_d0 = *(int **)pauVar6[1];
          piStack_cc = *(int **)(pauVar6[1] + 4);
          if (piStack_cc != (int *)0x0) {
            piStack_cc[1] = piStack_cc[1] + 1;
          }
          uStack_c8 = *(undefined4 *)(pauVar6[1] + 8);
          piStack_c4 = *(int **)(pauVar6[1] + 0xc);
          if (piStack_c4 != (int *)0x0) {
            piStack_c4[1] = piStack_c4[1] + 1;
          }
          uStack_c0 = *(undefined4 *)pauVar6[2];
          piStack_bc = *(int **)(pauVar6[2] + 4);
          if (piStack_bc != (int *)0x0) {
            piStack_bc[1] = piStack_bc[1] + 1;
          }
        }
        unnamed_function_5697(iVar9,auStack_e0);
        piVar2 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar9 = piStack_bc[1], piStack_bc[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar9 = piStack_cc[1], piStack_cc[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        if ((iVar10 != 0) && (cStack_51 < '\0')) {
          unnamed_function_14769(pppuStack_5c);
        }
        unnamed_function_5445(auStack_e0,*(int *)(param1 + 0x810) + iVar13);
        unnamed_function_7024(&pppuStack_f4,auStack_e0);
        bVar1 = false;
        iVar10 = (int)cStack_e9;
        iVar9 = iStack_f0;
        if (-1 < iVar10) {
          iVar9 = iVar10;
        }
        iVar15 = (int)cStack_31;
        iVar12 = iStack_38;
        if (-1 < iVar15) {
          iVar12 = iVar15;
        }
        if (iVar9 == iVar12) {
          ppppuVar11 = (undefined4 ****)pppuStack_f4;
          if (-1 < iVar10) {
            ppppuVar11 = &pppuStack_f4;
          }
          ppppuVar14 = (undefined4 ****)pppuStack_3c;
          if (-1 < iVar15) {
            ppppuVar14 = &pppuStack_3c;
          }
          iVar9 = unnamed_function_14743(ppppuVar11,ppppuVar14,iVar9);
          bVar1 = iVar9 == 0;
        }
        if (iVar10 < 0) {
          unnamed_function_14769(pppuStack_f4);
        }
        piVar2 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar9 = piStack_bc[1], piStack_bc[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar9 = piStack_cc[1], piStack_cc[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        if (!bVar1) {
          auStack_e0._8_8_ = 0;
          auStack_e0[0] = 3;
          piStack_cc = (int *)export::_Znwm(0x18);
          *(undefined1 *)((int)piStack_cc + 0x17) = 5;
          *piStack_cc = 0x174328;
          piStack_cc[1] = 0;
          piStack_cc[2] = 0;
          *(undefined1 *)((int)piStack_cc + 0x11) = 0;
          uStack_c8 = 0;
          piStack_c4 = (int *)0x0;
          uStack_c0 = 0;
          piStack_bc = (int *)0x0;
          uStack_a8 = 0;
          _auStack_a0 = ZEXT816(0);
          piStack_cc[3] = iRam0013a753;
          *(undefined1 *)(piStack_cc + 4) = uRam0013a757;
          uStack_f8 = 2;
          dStack_b0 = (double)(int)uVar4;
          uStack_b8 = 2;
          piStack_d0 = piStack_cc + 3;
          puStack_fc = auStack_e0;
          uStack_140 = CONCAT44(2,puStack_fc);
          unnamed_function_5491(param1,&uStack_140);
          piVar2 = piStack_94;
          if ((piStack_94 != (int *)0x0) &&
             (iVar9 = piStack_94[1], piStack_94[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
            iVar9 = piVar2[2];
            if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          uVar3 = auStack_a0._4_4_;
          if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
             (iVar9 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar9 + -1,
             iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
            iVar9 = *(int *)(uVar3 + 8);
            if ((iVar9 == 0) || (*(int *)(uVar3 + 8) = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
            }
          }
          piVar2 = uStack_a8._4_4_;
          if ((uStack_a8._4_4_ != (int *)0x0) &&
             (iVar9 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
            iVar9 = piVar2[2];
            if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = piStack_bc;
          if ((piStack_bc != (int *)0x0) &&
             (iVar9 = piStack_bc[1], piStack_bc[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
            iVar9 = piVar2[2];
            if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = piStack_c4;
          if ((piStack_c4 != (int *)0x0) &&
             (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
            iVar9 = piVar2[2];
            if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = piStack_cc;
          if ((piStack_cc != (int *)0x0) &&
             (iVar9 = piStack_cc[1], piStack_cc[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
            iVar9 = piVar2[2];
            if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
        }
        if (cStack_31 < '\0') {
          unnamed_function_14769(pppuStack_3c);
        }
        uVar8 = *(uint *)(param1 + 0x814);
      }
      iVar13 = iVar13 + 0xe0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar8);
  }
  if ((*(char *)(param1 + 0x82c) == '\x01') && (uVar8 = *(uint *)(param1 + 0x824), uVar8 != 0)) {
    iVar13 = 0;
    uVar4 = 0;
    do {
      iVar9 = *(int *)(param1 + 0x820) + iVar13;
      if (*(char *)(iVar9 + 0xd8) == '\x01') {
        unnamed_function_5445(auStack_e0,iVar9);
        unnamed_function_7024(&pppuStack_3c,auStack_e0);
        piVar2 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar9 = piStack_bc[1], piStack_bc[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar9 = piStack_cc[1], piStack_cc[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar9 = *(int *)(param1 + 0x820) + iVar13;
        iVar10 = *(int *)(iVar9 + 4);
        if (iVar10 == 0) {
          uStack_c0 = 0;
          piStack_bc = (int *)0x0;
          piStack_d0 = (int *)0x0;
          piStack_cc = (int *)0x0;
          uStack_c8 = 0;
          piStack_c4 = (int *)0x0;
          auStack_e0 = ZEXT816(0);
        }
        else {
          export::_ZNSt3__29to_stringEi(&pppuStack_f4,uVar4 + 0x3e);
          pppuStack_104 = pppuStack_f4;
          iStack_100 = iStack_f0;
          if (-1 < cStack_e9) {
            pppuStack_104 = &pppuStack_f4;
            iStack_100 = (int)cStack_e9;
          }
          uStack_148 = CONCAT44(iStack_100,pppuStack_104);
          pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_148);
          auStack_e0 = *pauVar6;
          piStack_d0 = *(int **)pauVar6[1];
          piStack_cc = *(int **)(pauVar6[1] + 4);
          if (piStack_cc != (int *)0x0) {
            piStack_cc[1] = piStack_cc[1] + 1;
          }
          uStack_c8 = *(undefined4 *)(pauVar6[1] + 8);
          piStack_c4 = *(int **)(pauVar6[1] + 0xc);
          if (piStack_c4 != (int *)0x0) {
            piStack_c4[1] = piStack_c4[1] + 1;
          }
          uStack_c0 = *(undefined4 *)pauVar6[2];
          piStack_bc = *(int **)(pauVar6[2] + 4);
          if (piStack_bc != (int *)0x0) {
            piStack_bc[1] = piStack_bc[1] + 1;
          }
        }
        unnamed_function_5697(iVar9,auStack_e0);
        piVar2 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar9 = piStack_bc[1], piStack_bc[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar9 = piStack_cc[1], piStack_cc[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        if ((iVar10 != 0) && (cStack_e9 < '\0')) {
          unnamed_function_14769(pppuStack_f4);
        }
        unnamed_function_5445(auStack_e0,*(int *)(param1 + 0x820) + iVar13);
        unnamed_function_7024(&pppuStack_110,auStack_e0);
        bVar1 = false;
        iVar10 = (int)cStack_105;
        iVar9 = iStack_10c;
        if (-1 < iVar10) {
          iVar9 = iVar10;
        }
        iVar15 = (int)cStack_31;
        iVar12 = iStack_38;
        if (-1 < iVar15) {
          iVar12 = iVar15;
        }
        if (iVar9 == iVar12) {
          ppppuVar11 = (undefined4 ****)pppuStack_110;
          if (-1 < iVar10) {
            ppppuVar11 = &pppuStack_110;
          }
          ppppuVar14 = (undefined4 ****)pppuStack_3c;
          if (-1 < iVar15) {
            ppppuVar14 = &pppuStack_3c;
          }
          iVar9 = unnamed_function_14743(ppppuVar11,ppppuVar14,iVar9);
          bVar1 = iVar9 == 0;
        }
        if (iVar10 < 0) {
          unnamed_function_14769(pppuStack_110);
        }
        piVar2 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar9 = piStack_bc[1], piStack_bc[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar9 = piStack_cc[1], piStack_cc[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        if (!bVar1) {
          auStack_e0._8_8_ = 0;
          auStack_e0[0] = 3;
          piStack_cc = (int *)export::_Znwm(0x18);
          _auStack_a0 = ZEXT816(0);
          uStack_a8 = 0;
          *(undefined1 *)((int)piStack_cc + 0x17) = 4;
          *piStack_cc = 0x174328;
          piStack_cc[1] = 0;
          piStack_cc[2] = 0;
          *(undefined1 *)(piStack_cc + 4) = 0;
          piStack_cc[3] = 0x6b6e6162;
          uStack_c8 = 0;
          piStack_c4 = (int *)0x0;
          uStack_c0 = 0;
          piStack_bc = (int *)0x0;
          uStack_114 = 2;
          dStack_b0 = (double)(int)uVar4;
          uStack_b8 = 2;
          piStack_d0 = piStack_cc + 3;
          puStack_118 = auStack_e0;
          uStack_150 = CONCAT44(2,puStack_118);
          unnamed_function_5491(param1,&uStack_150);
          piVar2 = piStack_94;
          if ((piStack_94 != (int *)0x0) &&
             (iVar9 = piStack_94[1], piStack_94[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
            iVar9 = piVar2[2];
            if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          uVar3 = auStack_a0._4_4_;
          if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
             (iVar9 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar9 + -1,
             iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
            iVar9 = *(int *)(uVar3 + 8);
            if ((iVar9 == 0) || (*(int *)(uVar3 + 8) = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
            }
          }
          piVar2 = uStack_a8._4_4_;
          if ((uStack_a8._4_4_ != (int *)0x0) &&
             (iVar9 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
            iVar9 = piVar2[2];
            if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = piStack_bc;
          if ((piStack_bc != (int *)0x0) &&
             (iVar9 = piStack_bc[1], piStack_bc[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
            iVar9 = piVar2[2];
            if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = piStack_c4;
          if ((piStack_c4 != (int *)0x0) &&
             (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
            iVar9 = piVar2[2];
            if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = piStack_cc;
          if ((piStack_cc != (int *)0x0) &&
             (iVar9 = piStack_cc[1], piStack_cc[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
            iVar9 = piVar2[2];
            if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
        }
        if (cStack_31 < '\0') {
          unnamed_function_14769(pppuStack_3c);
        }
        uVar8 = *(uint *)(param1 + 0x824);
      }
      iVar13 = iVar13 + 0xe0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar8);
  }
  if ((piStack_4 != (int *)0x0) && (iVar13 = piStack_4[1], piStack_4[1] = iVar13 + -1, iVar13 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar13 = piStack_4[2];
    if ((iVar13 == 0) || (piStack_4[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar13 = piStack_c[1], piStack_c[1] = iVar13 + -1, iVar13 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar13 = piStack_c[2];
    if ((iVar13 == 0) || (piStack_c[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) &&
     (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar13 = piStack_14[2];
    if ((iVar13 == 0) || (piStack_14[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return uVar7 & 1;
}



/* F5697   WASM index 5697  Address 0x8058681f */

uint unnamed_function_5697(int param1,undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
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
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  bVar4 = false;
  iVar5 = unnamed_function_5754(param2);
  if (iVar5 == 0) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    uStack_2c = 5;
    uStack_30 = 0x135932;
    uStack_70 = 0x500135932;
    pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_70);
    auStack_28 = *pauVar6;
    iVar5 = *(int *)(pauVar6[1] + 4);
    auStack_18 = *(undefined1 (*) [8])pauVar6[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(pauVar6[1] + 8);
    piStack_c = *(int **)(pauVar6[1] + 0xc);
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    iVar5 = *(int *)(pauVar6[2] + 4);
    uStack_8 = *(undefined8 *)pauVar6[2];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
  }
  if (*(char *)(param1 + 0x30) == '\x01') {
    iVar5 = unnamed_function_5754(param1 + 0x38);
    if (iVar5 != 0) {
      iVar5 = unnamed_function_7011(param1 + 0x38);
      bVar4 = iVar5 != 0;
    }
  }
  *(undefined1 *)(param1 + 0x30) = 1;
  unnamed_function_241(param1 + 0x38,auStack_28);
  iVar5 = unnamed_function_5754(param2);
  if (iVar5 == 0) {
    uStack_38 = 0;
    piStack_34 = (int *)0x0;
    _auStack_48 = ZEXT816(0);
    auStack_58 = ZEXT816(0);
  }
  else {
    uStack_5c = 4;
    uStack_60 = 0x133f60;
    uStack_78 = 0x400133f60;
    pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_78);
    auStack_58 = *pauVar6;
    iVar5 = *(int *)(pauVar6[1] + 4);
    auStack_48 = *(undefined1 (*) [8])pauVar6[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    uStack_40 = *(undefined4 *)(pauVar6[1] + 8);
    piStack_3c = *(int **)(pauVar6[1] + 0xc);
    if (piStack_3c != (int *)0x0) {
      *(int *)((int)piStack_3c + 4) = *(int *)((int)piStack_3c + 4) + 1;
    }
    uStack_38 = *(undefined4 *)pauVar6[2];
    piStack_34 = *(int **)(pauVar6[2] + 4);
    if (piStack_34 != (int *)0x0) {
      piStack_34[1] = piStack_34[1] + 1;
    }
  }
  unnamed_function_241(param1 + 0x60,auStack_58);
  piVar2 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
  uVar1 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  iVar5 = unnamed_function_5754(param2);
  if (iVar5 == 0) {
    uStack_38 = 0;
    piStack_34 = (int *)0x0;
    _auStack_48 = ZEXT816(0);
    auStack_58 = ZEXT816(0);
  }
  else {
    uStack_64 = 4;
    uStack_68 = 0x145116;
    uStack_80 = 0x400145116;
    pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_80);
    auStack_58 = *pauVar6;
    iVar5 = *(int *)(pauVar6[1] + 4);
    auStack_48 = *(undefined1 (*) [8])pauVar6[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    uStack_40 = *(undefined4 *)(pauVar6[1] + 8);
    piStack_3c = *(int **)(pauVar6[1] + 0xc);
    if (piStack_3c != (int *)0x0) {
      *(int *)((int)piStack_3c + 4) = *(int *)((int)piStack_3c + 4) + 1;
    }
    uStack_38 = *(undefined4 *)pauVar6[2];
    piStack_34 = *(int **)(pauVar6[2] + 4);
    if (piStack_34 != (int *)0x0) {
      piStack_34[1] = piStack_34[1] + 1;
    }
  }
  unnamed_function_241(param1 + 0x88,auStack_58);
  piVar2 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
  uVar1 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  bVar3 = false;
  iVar5 = unnamed_function_5754(auStack_28);
  if (iVar5 != 0) {
    iVar5 = unnamed_function_7011(auStack_28);
    bVar3 = iVar5 != 0;
  }
  piVar2 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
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
  return (uint)(bVar3 != bVar4);
}



/* F5698   WASM index 5698  Address 0x80586e6e */

void unnamed_function_5698
               (undefined1 (*param1) [16],undefined4 param2,int param3,int param4,char *param5)

{
  undefined4 param4_00;
  int iVar1;
  double dVar2;
  int iVar3;
  
  if (param3 == 0) {
    unnamed_function_5692(param1,param2,0,param4);
    return;
  }
  if (param3 == 1) {
    iVar1 = 0xc;
    if (0x31 < param4) {
      iVar1 = 0xd4;
    }
    unnamed_function_5692(param1,param2,0,iVar1 + param4);
    return;
  }
  if ((param3 != 2) && (param3 == 3)) {
    unnamed_function_5692(param1,param2,0,param4 + 0x3e);
    return;
  }
  if (10 < param3 - 0x13U) {
    if (param3 == 8) {
      unnamed_function_5692(param1,param2,1,param4);
      return;
    }
    if (((param3 == 9) || (param3 == 10)) || (param3 == 0xb)) {
code_r0x80586fee:
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      return;
    }
    if (param3 == 0xc) {
      unnamed_function_5692(param1,param2,6,param4);
      return;
    }
    if (param3 == 0xd) {
      unnamed_function_5692(param1,param2,1,param4 + 100);
      return;
    }
    if (param3 == 0xe) {
      unnamed_function_5692(param1,param2,3,param4);
      return;
    }
    if (param3 != 0xf) {
      if (param3 == 0x10) goto code_r0x80586fee;
      if (param3 != 0x11) {
        if (param3 == 0x12) {
          unnamed_function_5692(param1,param2,2,param4);
          return;
        }
        if ((((param3 == 0x13) || (param3 == 0x14)) ||
            ((param3 == 0x15 || ((param3 == 0x16 || (param3 == 0x17)))))) ||
           ((param3 == 0x18 ||
            (((((param3 == 0x19 || (param3 == 0x1a)) || (param3 == 0x1b)) ||
              ((param3 == 0x1c || (param3 == 0x1d)))) || ((param3 != 0x1e && (param3 != 0x1f))))))))
        goto code_r0x80586fee;
      }
    }
  }
  if ((*param5 == '\0') || (dVar2 = unnamed_function_5753(param5), dVar2 < 0.0)) {
    dVar2 = (double)param4;
  }
  else {
    dVar2 = unnamed_function_5753(param5);
  }
  if (dVar2 < 1000.0) {
    if (0.0 <= dVar2) {
      iVar3 = 0xc;
      iVar1 = unnamed_function_5280(dVar2);
      if (0x31 < iVar1) {
        iVar3 = 0xd4;
      }
      unnamed_function_5692(param1,param2,0,iVar3 + iVar1);
      return;
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  param4_00 = unnamed_function_5280(dVar2 + -1000.0);
  unnamed_function_5692(param1,param2,0,param4_00);
  return;
}



/* F5699   WASM index 5699  Address 0x80587028 */

undefined4 unnamed_function_5699(int param1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  double dVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  double dVar9;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined1 uStack_38;
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uVar8 = 0;
  uVar2 = 0;
  if ((*(char *)(param1 + 0x3e0) == '\x01') && (*(int *)(param1 + 900) != 0)) {
    do {
      iVar6 = uVar8 * 0xd8 + *(int *)(param1 + 0x380);
      if (*(int *)(iVar6 + 4) == 0) {
        iVar5 = 0;
      }
      else if (*(char *)(param1 + 0x91c) == '\x01') {
        piVar7 = *(int **)(param1 + 0x914);
        if (piVar7 == (int *)0x0) {
          iVar5 = 0;
        }
        else {
          do {
            while ((int)uVar8 < piVar7[4]) {
              piVar7 = (int *)*piVar7;
              if (piVar7 == (int *)0x0) {
                iVar5 = 0;
                goto code_r0x805870e9;
              }
            }
            if (uVar8 == piVar7[4]) {
              if (piVar7 == (int *)(param1 + 0x914)) {
                iVar5 = 0;
              }
              else {
                iVar5 = piVar7[5];
              }
              goto code_r0x805870e9;
            }
            piVar7 = (int *)piVar7[1];
          } while (piVar7 != (int *)0x0);
          iVar5 = 0;
        }
      }
      else {
        iVar5 = 0;
      }
code_r0x805870e9:
      if (*(char *)(iVar6 + 0x28) == '\x01') {
        iVar6 = unnamed_function_5280(*(double *)(iVar6 + 0x20));
      }
      else {
        iVar6 = 0;
      }
      if (iVar6 != iVar5) {
        iVar6 = *(int *)(param1 + 0x380) + uVar8 * 0xd8;
        if (*(char *)(iVar6 + 0x28) == '\0') {
          *(undefined1 *)(iVar6 + 0x28) = 1;
        }
        *(double *)(iVar6 + 0x20) = (double)iVar5;
        uStack_80 = 0;
        auStack_88[0] = 3;
        piStack_74 = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_74 + 0x17) = 4;
        *piStack_74 = 0x174328;
        piStack_74[1] = 0;
        piStack_74[2] = 0;
        *(undefined1 *)(piStack_74 + 4) = 0;
        piStack_74[3] = 0x6b6f6f6c;
        _auStack_70 = ZEXT816(0);
        dStack_58 = 0.0;
        uStack_60 = 3;
        piStack_78 = piStack_74 + 3;
        puVar4 = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puVar4 + 0x17) = 5;
        *puVar4 = 0x174328;
        *(undefined8 *)(puVar4 + 1) = 0;
        *(undefined1 *)((int)puVar4 + 0x11) = 0;
        _auStack_48 = ZEXT816(0);
        uStack_28 = 0;
        _auStack_20 = ZEXT816(0);
        puVar4[3] = uRam00138b82;
        *(undefined1 *)(puVar4 + 4) = uRam00138b86;
        uStack_c = 3;
        dStack_30 = (double)(int)uVar8;
        uStack_38 = 2;
        uStack_50 = CONCAT44(puVar4,puVar4 + 3);
        puStack_10 = auStack_88;
        uStack_90 = CONCAT44(3,puStack_10);
        unnamed_function_5491(param1,&uStack_90);
        piVar7 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar6 = piVar7[2];
          if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        uVar2 = auStack_20._4_4_;
        if (((int *)auStack_20._4_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
          iVar6 = *(int *)(uVar2 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        piVar7 = uStack_28._4_4_;
        if ((uStack_28._4_4_ != (int *)0x0) &&
           (iVar6 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
          iVar6 = piVar7[2];
          if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar6 = piVar7[2];
          if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        uVar2 = auStack_48._4_4_;
        if (((int *)auStack_48._4_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
          iVar6 = *(int *)(uVar2 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        piVar7 = uStack_50._4_4_;
        if ((uStack_50._4_4_ != (int *)0x0) &&
           (iVar6 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
          iVar6 = piVar7[2];
          if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
          iVar6 = piVar7[2];
          if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        uVar2 = auStack_70._4_4_;
        if (((int *)auStack_70._4_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
          iVar6 = *(int *)(uVar2 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        piVar7 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
          iVar6 = piVar7[2];
          if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        uVar2 = 1;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param1 + 900));
  }
  if ((*(char *)(param1 + 0x81c) == '\x01') && (*(int *)(param1 + 0x814) != 0)) {
    uVar8 = 0;
    do {
      iVar6 = *(int *)(param1 + 0x810) + uVar8 * 0xe0;
      if (*(char *)(iVar6 + 0xd8) == '\x01') {
        dVar3 = 0.0;
        if (((*(int *)(iVar6 + 4) != 0) && (*(char *)(param1 + 0x91c) == '\x01')) &&
           (piVar7 = *(int **)(param1 + 0x914), piVar7 != (int *)0x0)) {
          iVar5 = 0xc;
          if (0x31 < (int)uVar8) {
            iVar5 = 0xd4;
          }
          do {
            while (piVar7[4] <= (int)(iVar5 + uVar8)) {
              if (iVar5 + uVar8 == piVar7[4]) {
                if (piVar7 != (int *)(param1 + 0x914)) {
                  dVar3 = (double)piVar7[5];
                }
                goto code_r0x80587635;
              }
              piVar7 = (int *)piVar7[1];
              if (piVar7 == (int *)0x0) goto code_r0x80587635;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
code_r0x80587635:
        if (*(char *)(iVar6 + 0x28) == '\x01') {
          *(undefined1 *)(iVar6 + 0x28) = 1;
          dVar9 = *(double *)(iVar6 + 0x20);
          *(double *)(iVar6 + 0x20) = dVar3;
          if (dVar3 == dVar9) goto code_r0x80587934;
        }
        else {
          *(undefined1 *)(iVar6 + 0x28) = 1;
          *(double *)(iVar6 + 0x20) = dVar3;
        }
        uStack_80 = 0;
        auStack_88[0] = 3;
        piStack_74 = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_74 + 0x17) = 5;
        *piStack_74 = 0x174328;
        piStack_74[1] = 0;
        piStack_74[2] = 0;
        *(undefined1 *)((int)piStack_74 + 0x11) = 0;
        _auStack_70 = ZEXT816(0);
        uStack_50 = 0;
        _auStack_48 = ZEXT816(0);
        piStack_74[3] = iRam0013a753;
        *(undefined1 *)(piStack_74 + 4) = uRam0013a757;
        uStack_4 = 2;
        dStack_58 = (double)(int)uVar8;
        uStack_60 = 2;
        piStack_78 = piStack_74 + 3;
        puStack_8 = auStack_88;
        uStack_98 = CONCAT44(2,puStack_8);
        unnamed_function_5491(param1,&uStack_98);
        piVar7 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar6 = piVar7[2];
          if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        uVar1 = auStack_48._4_4_;
        if (((int *)auStack_48._4_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
          iVar6 = *(int *)(uVar1 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        piVar7 = uStack_50._4_4_;
        if ((uStack_50._4_4_ != (int *)0x0) &&
           (iVar6 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
          iVar6 = piVar7[2];
          if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
          iVar6 = piVar7[2];
          if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        uVar1 = auStack_70._4_4_;
        if (((int *)auStack_70._4_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
          iVar6 = *(int *)(uVar1 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        piVar7 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
          iVar6 = piVar7[2];
          if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
      }
code_r0x80587934:
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param1 + 0x814));
  }
  if ((*(char *)(param1 + 0x82c) == '\x01') && (*(int *)(param1 + 0x824) != 0)) {
    uVar8 = 0;
    do {
      iVar6 = *(int *)(param1 + 0x820) + uVar8 * 0xe0;
      if (*(char *)(iVar6 + 0xd8) == '\x01') {
        dVar3 = 0.0;
        if (((*(int *)(iVar6 + 4) != 0) && (*(char *)(param1 + 0x91c) == '\x01')) &&
           (piVar7 = *(int **)(param1 + 0x914), piVar7 != (int *)0x0)) {
          do {
            while (piVar7[4] <= (int)(uVar8 + 0x3e)) {
              if (uVar8 + 0x3e == piVar7[4]) {
                if (piVar7 != (int *)(param1 + 0x914)) {
                  dVar3 = (double)piVar7[5];
                }
                goto code_r0x80587a04;
              }
              piVar7 = (int *)piVar7[1];
              if (piVar7 == (int *)0x0) goto code_r0x80587a04;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
code_r0x80587a04:
        if (*(char *)(iVar6 + 0x28) == '\x01') {
          *(undefined1 *)(iVar6 + 0x28) = 1;
          dVar9 = *(double *)(iVar6 + 0x20);
          *(double *)(iVar6 + 0x20) = dVar3;
          if (dVar3 == dVar9) goto code_r0x80587cf3;
        }
        else {
          *(undefined1 *)(iVar6 + 0x28) = 1;
          *(double *)(iVar6 + 0x20) = dVar3;
        }
        uStack_80 = 0;
        auStack_88[0] = 3;
        piStack_74 = (int *)export::_Znwm(0x18);
        _auStack_48 = ZEXT816(0);
        uStack_50 = 0;
        *(undefined1 *)((int)piStack_74 + 0x17) = 4;
        *piStack_74 = 0x174328;
        piStack_74[1] = 0;
        piStack_74[2] = 0;
        *(undefined1 *)(piStack_74 + 4) = 0;
        piStack_74[3] = 0x6b6e6162;
        _auStack_70 = ZEXT816(0);
        uStack_4 = 2;
        dStack_58 = (double)(int)uVar8;
        uStack_60 = 2;
        piStack_78 = piStack_74 + 3;
        puStack_8 = auStack_88;
        uStack_a0 = CONCAT44(2,puStack_8);
        unnamed_function_5491(param1,&uStack_a0);
        piVar7 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar6 = piVar7[2];
          if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        uVar1 = auStack_48._4_4_;
        if (((int *)auStack_48._4_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
          iVar6 = *(int *)(uVar1 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        piVar7 = uStack_50._4_4_;
        if ((uStack_50._4_4_ != (int *)0x0) &&
           (iVar6 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
          iVar6 = piVar7[2];
          if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
          iVar6 = piVar7[2];
          if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        uVar1 = auStack_70._4_4_;
        if (((int *)auStack_70._4_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
          iVar6 = *(int *)(uVar1 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        piVar7 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
          iVar6 = piVar7[2];
          if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
      }
code_r0x80587cf3:
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param1 + 0x824));
  }
  return uVar2;
}


