
/* F3800   WASM index 3800  Address 0x803e7769 */

void unnamed_function_3800(undefined4 *param1,int *param2,char *param3)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  undefined1 auVar3 [16];
  undefined4 param3_00;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined8 uVar11;
  int iVar12;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined8 *puStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  int iStack_8c;
  char *pcStack_88;
  int *piStack_84;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  int iStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined1 auStack_2f [15];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  iVar5 = 0;
  if (*param3 == '\0') {
    puVar8 = (undefined8 *)*param2;
    if (cRam001ddf00 == '\x01') {
      unnamed_function_2529(0x1e2fb0,puVar8);
    }
    else {
      unnamed_function_2511(&iStack_40,puVar8);
      piVar4 = piStack_3c;
      iVar5 = iStack_40;
      if ((piStack_3c != (int *)0x0) &&
         (iVar12 = piStack_3c[1], piStack_3c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar12 = piVar4[2];
        if ((iVar12 == 0) || (piVar4[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      if (iVar5 == 0) {
        unnamed_function_2529(0x1e2fbc,puVar8);
        auStack_70 = ZEXT816(0);
        auStack_60 = ZEXT816(0);
        auStack_50 = ZEXT816(0);
        stack0xffffff81 = SUB1615(ZEXT816(0),1);
        auStack_80[0] = 1;
        puVar6 = (undefined4 *)export::_Znwm(0x80);
        *puVar6 = 0x18f474;
        *(undefined8 *)(puVar6 + 1) = 0;
        memory_fill(0,0x70,0,puVar6 + 4);
        *(undefined1 *)(puVar6 + 6) = 1;
        memory_fill(0,0x60,0,puVar6 + 7);
        param1[1] = puVar6;
        *param1 = puVar6 + 4;
        piStack_3c = (int *)0x0;
        uStack_38 = 0;
        iStack_40 = CONCAT31(iStack_40._1_3_,1);
        uStack_34 = 0;
        _auStack_80 = ZEXT416((uint)auStack_80);
        auStack_20 = ZEXT816(0);
        auStack_60 = ZEXT816(0);
        auStack_10 = ZEXT816(0);
        auStack_50 = ZEXT816(0);
        uStack_30 = auStack_70[0];
        auStack_2f = auStack_70._1_15_;
        unnamed_function_3813(param1,&iStack_40);
        unnamed_function_3810(&iStack_40);
        unnamed_function_3810(auStack_80);
        return;
      }
    }
    puVar6 = (undefined4 *)export::_Znwm(0x80);
    *puVar6 = 0x18f474;
    *(undefined8 *)(puVar6 + 1) = 0;
    puVar9 = puVar6 + 4;
    memory_fill(0,0x70,0,puVar9);
    *(undefined1 *)(puVar6 + 6) = 1;
    memory_fill(0,0x60,0,puVar6 + 7);
    param1[1] = puVar6;
    *param1 = puVar9;
    unnamed_function_2509(&pcStack_88,puVar8,0);
    puVar6[1] = puVar6[1] + 1;
    auStack_7c._0_4_ = puVar6;
    auStack_80 = (undefined1  [4])puVar9;
    if (*(char *)((int)puVar8 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (auStack_7c + 4,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
    }
    else {
      auStack_70._0_4_ = *(undefined4 *)(puVar8 + 1);
      auStack_7c._4_8_ = *puVar8;
    }
    auStack_70._4_8_ = *(undefined8 *)((int)puVar8 + 0xc);
    auStack_70._12_4_ = *(undefined4 *)((int)puVar8 + 0x14);
    auStack_60._0_4_ = *(uint **)(puVar8 + 3);
    uVar10 = **(uint **)(puVar8 + 3);
    if (uVar10 != 0) {
      uVar7 = (**(code **)((ulonglong)uVar10 * 4))((int)*(undefined8 *)((int)puVar8 + 0xc));
      auStack_70._4_4_ = uVar7;
    }
    iStack_8c = 0x18f5f8;
    uStack_90 = 0x12a1;
    puStack_98 = (undefined8 *)export::_Znwm(0x24);
    auVar3 = _auStack_80;
    *puStack_98 = _auStack_80;
    uVar11 = auStack_7c._4_8_;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = auStack_7c._4_8_;
    _auStack_80 = auVar1 << 0x40;
    auVar1 = _auStack_80;
    if (auStack_70[3] < '\0') {
      auStack_7c._4_4_ = auVar3._8_4_;
      uVar7 = auStack_7c._4_4_;
      auStack_7c._8_4_ = auVar3._12_4_;
      param3_00 = auStack_7c._8_4_;
      _auStack_80 = auVar1;
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_98 + 1,uVar7,param3_00);
    }
    else {
      *(undefined4 *)(puStack_98 + 2) = auStack_70._0_4_;
      puStack_98[1] = uVar11;
    }
    pcVar2 = pcStack_88;
    *(undefined8 *)((int)puStack_98 + 0x14) = auStack_70._4_8_;
    *(undefined4 *)((int)puStack_98 + 0x1c) = auStack_70._12_4_;
    *(undefined4 *)(puStack_98 + 4) = auStack_60._0_4_;
    if (*(int *)(auStack_60._0_4_ + 4) != 0) {
      auStack_70._12_4_ = 0;
      auStack_60._0_4_ = 0x1743cc;
    }
    if (*pcStack_88 == '\x01') {
      if (pcStack_88[1] == '\0') {
        (**(code **)((ulonglong)uStack_90 * 4))(&puStack_98,pcStack_88 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_88 + 0x1c) == *(int *)(pcStack_88 + 0x20)) {
        puVar8 = (undefined8 *)unnamed_function_180(pcStack_88 + 0x18,&puStack_98);
      }
      else {
        puVar8 = (undefined8 *)(*(int *)(pcStack_88 + 0x18) + *(int *)(pcStack_88 + 0x1c) * 0x10);
        *puVar8 = CONCAT44(uStack_94,puStack_98);
        *(uint *)(puVar8 + 1) = uStack_90;
        *(int *)((int)puVar8 + 0xc) = iStack_8c;
        if (*(int *)(iStack_8c + 4) != 0) {
          uStack_90 = 0;
          iStack_8c = 0x1743cc;
        }
        puVar8 = puVar8 + 2;
      }
      *(int *)(pcVar2 + 0x1c) = (int)puVar8 - *(int *)(pcVar2 + 0x18) >> 4;
    }
    puVar6[1] = puVar6[1] + 1;
    iVar5 = 0x18f608;
    iStack_9c = 0x18f608;
    uStack_a0 = 0x12a2;
    puStack_a8 = (undefined4 *)export::_Znwm(8);
    puStack_a8[1] = puVar6;
    *puStack_a8 = puVar9;
    if (*pcStack_88 == '\x01') {
      if (pcStack_88[1] == '\x01') {
        auStack_2f = SUB1615(ZEXT816(0),1);
        auStack_20 = ZEXT816(0);
        auStack_10 = ZEXT816(0);
        piStack_3c = (int *)0x0;
        iStack_40 = 1;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        unnamed_function_3813(puStack_a8,&iStack_40);
        unnamed_function_3810(&iStack_40);
      }
    }
    else {
      if (*(int *)(pcStack_88 + 0x28) == *(int *)(pcStack_88 + 0x2c)) {
        puVar8 = (undefined8 *)unnamed_function_180(pcStack_88 + 0x24,&puStack_a8);
      }
      else {
        puVar8 = (undefined8 *)(*(int *)(pcStack_88 + 0x24) + *(int *)(pcStack_88 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar8 + 0xc) = 0x18f608;
        *puVar8 = CONCAT44(uStack_a4,puStack_a8);
        *(undefined4 *)(puVar8 + 1) = 0x12a2;
        iStack_9c = 0x1743cc;
        uStack_a0 = 0;
        puVar8 = puVar8 + 2;
      }
      *(int *)(pcStack_88 + 0x28) = (int)puVar8 - *(int *)(pcStack_88 + 0x24) >> 4;
      iVar5 = iStack_9c;
    }
    if (*(uint *)(iVar5 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_a8);
    }
    if (*(uint *)(iStack_8c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))(puStack_98);
    }
    if (*(uint *)(auStack_60._0_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(auStack_60._0_4_ + 4) * 4))(auStack_70._4_4_);
    }
    if (auStack_70[3] < '\0') {
      unnamed_function_14769(auStack_7c._4_4_);
    }
    uVar7 = auStack_7c._0_4_;
    if (((int *)auStack_7c._0_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_7c._0_4_ + 4), *(int *)(auStack_7c._0_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7c._0_4_ + 8) * 4))(auStack_7c._0_4_);
      iVar5 = *(int *)(uVar7 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    if ((piStack_84 != (int *)0x0) &&
       (iVar5 = piStack_84[1], piStack_84[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar5 = piStack_84[2];
      if ((iVar5 == 0) || (piStack_84[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(piStack_84);
      }
    }
  }
  else {
    auStack_80[0] = *param3;
    puVar8 = (undefined8 *)((uint)auStack_80 | 4);
    if (param3[0xf] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar8,*(undefined4 *)(param3 + 4),*(undefined4 *)(param3 + 8));
    }
    else {
      *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(param3 + 0xc);
      *puVar8 = *(undefined8 *)(param3 + 4);
    }
    auStack_70 = *(undefined1 (*) [16])(param3 + 0x10);
    iVar12 = *(int *)(param3 + 0x24);
    auStack_60._0_8_ = *(undefined8 *)(param3 + 0x20);
    if (iVar12 != 0) {
      *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
    }
    auStack_60._8_4_ = *(undefined4 *)(param3 + 0x28);
    auStack_60._12_4_ = *(undefined4 *)(param3 + 0x2c);
    if (auStack_60._12_4_ != 0) {
      *(int *)(auStack_60._12_4_ + 4) = *(int *)(auStack_60._12_4_ + 4) + 1;
    }
    iVar12 = *(int *)(param3 + 0x34);
    auStack_50._0_8_ = *(undefined8 *)(param3 + 0x30);
    if (iVar12 != 0) {
      *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
    }
    uVar7 = *(undefined4 *)(param3 + 0x38);
    auStack_50._8_4_ = uVar7;
    auStack_50._12_4_ = *(undefined4 *)(param3 + 0x3c);
    if (auStack_50._12_4_ != 0) {
      *(int *)(auStack_50._12_4_ + 4) = *(int *)(auStack_50._12_4_ + 4) + 1;
      iVar5 = auStack_50._12_4_;
    }
    puVar6 = (undefined4 *)export::_Znwm(0x80);
    *puVar6 = 0x18f474;
    *(undefined8 *)(puVar6 + 1) = 0;
    memory_fill(0,0x70,0,puVar6 + 4);
    *(undefined1 *)(puVar6 + 6) = 1;
    memory_fill(0,0x60,0,puVar6 + 7);
    param1[1] = puVar6;
    *param1 = puVar6 + 4;
    uVar11 = *puVar8;
    *puVar8 = 0;
    uStack_34 = *(undefined4 *)(puVar8 + 1);
    *(undefined4 *)(puVar8 + 1) = 0;
    auStack_10._8_4_ = uVar7;
    auStack_10._12_4_ = iVar5;
    iStack_40 = CONCAT31(iStack_40._1_3_,auStack_80[0]);
    piStack_3c = (int *)uVar11;
    uStack_38 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uStack_30 = auStack_70[0];
    auStack_2f = auStack_70._1_15_;
    auStack_20 = auStack_60;
    auStack_10._0_8_ = auStack_50._0_8_;
    auStack_50 = ZEXT816(0);
    auStack_60 = ZEXT816(0);
    unnamed_function_3813(param1,&iStack_40);
    unnamed_function_3810(&iStack_40);
    unnamed_function_3810(auStack_80);
  }
  return;
}



/* F3801   WASM index 3801  Address 0x803e801e */

void unnamed_function_3801(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3802(*param1,param2);
  return;
}



/* F3802   WASM index 3802  Address 0x803e802c */

void unnamed_function_3802(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  int iVar5;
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
  iStack_1c = 0x18f5a8;
  uStack_20 = 0x12a5;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_3812(puStack_28,pcStack_18 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x58) == *(int *)(pcStack_18 + 0x5c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x54,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x54) + *(int *)(pcStack_18 + 0x58) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x58) = (int)puVar3 - *(int *)(pcVar1 + 0x54) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x18f5b8;
  iStack_2c = 0x18f5b8;
  uStack_30 = 0x12a6;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
  puStack_38 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x53] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0x48),*(undefined4 *)(pcStack_18 + 0x4c))
        ;
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x50);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0x48);
      }
      unnamed_function_3794(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 100) == *(int *)(pcStack_18 + 0x68)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x60,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x60) + *(int *)(pcStack_18 + 100) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18f5b8;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x12a6;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 100) = (int)puVar3 - *(int *)(pcStack_18 + 0x60) >> 4;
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



/* F3803   WASM index 3803  Address 0x803e830d */

void unnamed_function_3803(undefined4 param1,undefined4 param2,undefined8 *param3)

{
  undefined8 *param1_00;
  undefined4 uVar1;
  undefined8 uStack_30;
  int iStack_28;
  undefined8 uStack_24;
  undefined4 uStack_1c;
  uint *puStack_18;
  undefined8 *apuStack_10 [2];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_28 = *(int *)(param3 + 1);
    uStack_30 = *param3;
  }
  uStack_24 = *(undefined8 *)((int)param3 + 0xc);
  uStack_1c = *(undefined4 *)((int)param3 + 0x14);
  puStack_18 = *(uint **)(param3 + 3);
  if (*puStack_18 != 0) {
    uVar1 = (**(code **)((ulonglong)*puStack_18 * 4))((int)uStack_24);
    uStack_24 = CONCAT44(uStack_24._4_4_,uVar1);
  }
  uStack_4 = 0x18f628;
  uStack_8 = 0x12a7;
  param1_00 = (undefined8 *)export::_Znwm(0x1c);
  if (iStack_28 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,(undefined4)uStack_30,uStack_30._4_4_);
  }
  else {
    *(int *)(param1_00 + 1) = iStack_28;
    *param1_00 = uStack_30;
  }
  *(undefined8 *)((int)param1_00 + 0xc) = uStack_24;
  *(undefined4 *)((int)param1_00 + 0x14) = uStack_1c;
  *(uint **)(param1_00 + 3) = puStack_18;
  if (*puStack_18 != 0) {
    uVar1 = (**(code **)((ulonglong)*puStack_18 * 4))((int)uStack_24);
    *(undefined4 *)((int)param1_00 + 0xc) = uVar1;
  }
  apuStack_10[0] = param1_00;
  unnamed_function_3799(param1,param2,param3,0,apuStack_10);
  if (*(uint *)(*(int *)(param1_00 + 3) + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(*(int *)(param1_00 + 3) + 4) * 4))
              (*(undefined4 *)((int)param1_00 + 0xc));
  }
  if (*(char *)((int)param1_00 + 0xb) < '\0') {
    unnamed_function_14769(*(undefined4 *)param1_00);
  }
  unnamed_function_14769(param1_00);
  if (puStack_18[1] != 0) {
    (**(code **)((ulonglong)puStack_18[1] * 4))((undefined4)uStack_24);
  }
  if (iStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  return;
}



/* F3804   WASM index 3804  Address 0x803e8492 */

void unnamed_function_3804(undefined1 (*param1) [16],int *param2,int *param3)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  int *piVar4;
  int param2_00;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  undefined1 (*pauVar11) [16];
  byte *pbVar12;
  undefined8 *param1_00;
  uint uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  undefined8 *param2_01;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  int iVar23;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  char cStack_1;
  
  iVar5 = *param3;
  if (*(int *)(iVar5 + 0xc) == 0) {
    *param1 = ZEXT816(0);
    param1[1] = ZEXT816(0);
    param1[2] = ZEXT816(0);
    param1[3] = ZEXT816(0);
    *(undefined8 *)(*param1 + 4) = 0;
    (*param1)[0] = 1;
    *(undefined8 *)(*param1 + 9) = 0;
  }
  else {
    puVar6 = (undefined8 *)*param2;
    iVar3 = unnamed_function_2504(*(int *)(iVar5 + 0xc));
    if (*(int *)(iVar3 + 4) != 0) {
      uVar13 = 0;
      do {
        piVar4 = (int *)unnamed_function_2504(*(undefined4 *)(iVar5 + 0xc));
        iVar3 = *piVar4 + uVar13 * 0x28;
        if ((*(int *)(iVar3 + 0xc) == 0x31) &&
           (param2_00 = unnamed_function_2466(*(undefined4 *)(iVar5 + 0xc),iVar3), param2_00 != 0))
        {
          cStack_1 = '\0';
          unnamed_function_2503
                    (&uStack_10,param2_00,iVar3,(uint)*(byte *)(*(int *)(iVar5 + 0xc) + 4),&cStack_1
                    );
          iVar7 = (int)uStack_8._3_1_;
          if (cStack_1 == '\x01') {
            iVar8 = iStack_c;
            if (-1 < iVar7) {
              iVar8 = iVar7;
            }
            if (iVar8 != 0) {
              if (*(char *)(*(int *)(puVar6 + 3) + 8) == '\0') {
                iVar7 = (**(code **)((ulonglong)*(uint *)((int)puVar6 + 0x14) * 4))
                                  ((undefined4 *)((int)puVar6 + 0xc),&uStack_10);
                if (iVar7 != 0) goto code_r0x803e8ba9;
                bVar1 = true;
              }
              else {
                if (-1 < iVar7) {
                  uStack_28 = uStack_8;
                  uStack_30 = CONCAT44(iStack_c,uStack_10);
                }
                else {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_30,uStack_10,iStack_c);
                }
                uVar17 = (uint)uStack_28._3_1_;
                uVar9 = uStack_30._4_4_;
                if (-1 < (int)uVar17) {
                  uVar9 = uVar17;
                }
                if (uVar9 != 0) {
                  pbVar10 = (byte *)uStack_30;
                  if (-1 < (int)uVar17) {
                    pbVar10 = (byte *)&uStack_30;
                  }
                  pbVar12 = pbVar10;
                  if (0xf < uVar9) {
                    uVar18 = uVar9 & 0xfffffff0;
                    uVar17 = 0;
                    do {
                      pauVar11 = (undefined1 (*) [16])(pbVar10 + uVar17);
                      auVar14 = *pauVar11;
                      auVar16[0] = auVar14[0] + 0xbf;
                      auVar16[1] = auVar14[1] + 0xbf;
                      auVar16[2] = auVar14[2] + 0xbf;
                      auVar16[3] = auVar14[3] + 0xbf;
                      auVar16[4] = auVar14[4] + 0xbf;
                      auVar16[5] = auVar14[5] + 0xbf;
                      auVar16[6] = auVar14[6] + 0xbf;
                      auVar16[7] = auVar14[7] + 0xbf;
                      auVar16[8] = auVar14[8] + 0xbf;
                      auVar16[9] = auVar14[9] + 0xbf;
                      auVar16[10] = auVar14[10] + 0xbf;
                      auVar16[0xb] = auVar14[0xb] + 0xbf;
                      auVar16[0xc] = auVar14[0xc] + 0xbf;
                      auVar16[0xd] = auVar14[0xd] + 0xbf;
                      auVar16[0xe] = auVar14[0xe] + 0xbf;
                      auVar16[0xf] = auVar14[0xf] + 0xbf;
                      auVar21._8_8_ = 0x1a1a1a1a1a1a1a1a;
                      auVar21._0_8_ = 0x1a1a1a1a1a1a1a1a;
                      auVar16 = i8x16_lt_u(auVar21,auVar16);
                      if ((auVar16[0] & 1) != 0) {
                        (*pauVar11)[0] = auVar14[0] | 0x20;
                      }
                      if ((auVar16[1] & 1) != 0) {
                        (*pauVar11)[1] = auVar14[1] | 0x20;
                      }
                      if ((auVar16[2] & 1) != 0) {
                        (*pauVar11)[2] = auVar14[2] | 0x20;
                      }
                      if ((auVar16[3] & 1) != 0) {
                        (*pauVar11)[3] = auVar14[3] | 0x20;
                      }
                      if ((auVar16[4] & 1) != 0) {
                        (*pauVar11)[4] = auVar14[4] | 0x20;
                      }
                      if ((auVar16[5] & 1) != 0) {
                        (*pauVar11)[5] = auVar14[5] | 0x20;
                      }
                      if ((auVar16[6] & 1) != 0) {
                        (*pauVar11)[6] = auVar14[6] | 0x20;
                      }
                      if ((auVar16[7] & 1) != 0) {
                        (*pauVar11)[7] = auVar14[7] | 0x20;
                      }
                      if ((auVar16[8] & 1) != 0) {
                        (*pauVar11)[8] = auVar14[8] | 0x20;
                      }
                      if ((auVar16[9] & 1) != 0) {
                        (*pauVar11)[9] = auVar14[9] | 0x20;
                      }
                      if ((auVar16[10] & 1) != 0) {
                        (*pauVar11)[10] = auVar14[10] | 0x20;
                      }
                      if ((auVar16[0xb] & 1) != 0) {
                        (*pauVar11)[0xb] = auVar14[0xb] | 0x20;
                      }
                      if ((auVar16[0xc] & 1) != 0) {
                        (*pauVar11)[0xc] = auVar14[0xc] | 0x20;
                      }
                      if ((auVar16[0xd] & 1) != 0) {
                        (*pauVar11)[0xd] = auVar14[0xd] | 0x20;
                      }
                      if ((auVar16[0xe] & 1) != 0) {
                        (*pauVar11)[0xe] = auVar14[0xe] | 0x20;
                      }
                      if ((auVar16[0xf] & 1) != 0) {
                        (*pauVar11)[0xf] = auVar14[0xf] | 0x20;
                      }
                      uVar17 = uVar17 + 0x10;
                    } while (uVar18 != uVar17);
                    pbVar12 = pbVar10 + uVar18;
                    if (uVar9 == uVar18) goto code_r0x803e8807;
                  }
                  do {
                    if ((byte)(*pbVar12 + 0xbf) < 0x1a) {
                      *pbVar12 = *pbVar12 | 0x20;
                    }
                    pbVar12 = pbVar12 + 1;
                  } while (pbVar12 != pbVar10 + uVar9);
                }
code_r0x803e8807:
                uStack_18 = uStack_28;
                uStack_20 = uStack_30;
                uStack_30 = 0;
                uStack_28 = 0;
                if (*(char *)((int)puVar6 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_50,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
                }
                else {
                  uStack_48 = *(int *)(puVar6 + 1);
                  uStack_50 = *puVar6;
                }
                uVar17 = (uint)uStack_48._3_1_;
                uVar9 = uStack_50._4_4_;
                if (-1 < (int)uVar17) {
                  uVar9 = uVar17;
                }
                if (uVar9 != 0) {
                  pbVar10 = (byte *)uStack_50;
                  if (-1 < (int)uVar17) {
                    pbVar10 = (byte *)&uStack_50;
                  }
                  pbVar12 = pbVar10;
                  if (0xf < uVar9) {
                    uVar18 = uVar9 & 0xfffffff0;
                    uVar17 = 0;
                    do {
                      pauVar11 = (undefined1 (*) [16])(pbVar10 + uVar17);
                      auVar14 = *pauVar11;
                      auVar15[0] = auVar14[0] + 0xbf;
                      auVar15[1] = auVar14[1] + 0xbf;
                      auVar15[2] = auVar14[2] + 0xbf;
                      auVar15[3] = auVar14[3] + 0xbf;
                      auVar15[4] = auVar14[4] + 0xbf;
                      auVar15[5] = auVar14[5] + 0xbf;
                      auVar15[6] = auVar14[6] + 0xbf;
                      auVar15[7] = auVar14[7] + 0xbf;
                      auVar15[8] = auVar14[8] + 0xbf;
                      auVar15[9] = auVar14[9] + 0xbf;
                      auVar15[10] = auVar14[10] + 0xbf;
                      auVar15[0xb] = auVar14[0xb] + 0xbf;
                      auVar15[0xc] = auVar14[0xc] + 0xbf;
                      auVar15[0xd] = auVar14[0xd] + 0xbf;
                      auVar15[0xe] = auVar14[0xe] + 0xbf;
                      auVar15[0xf] = auVar14[0xf] + 0xbf;
                      auVar22._8_8_ = 0x1a1a1a1a1a1a1a1a;
                      auVar22._0_8_ = 0x1a1a1a1a1a1a1a1a;
                      auVar16 = i8x16_lt_u(auVar22,auVar15);
                      if ((auVar16[0] & 1) != 0) {
                        (*pauVar11)[0] = auVar14[0] | 0x20;
                      }
                      if ((auVar16[1] & 1) != 0) {
                        (*pauVar11)[1] = auVar14[1] | 0x20;
                      }
                      if ((auVar16[2] & 1) != 0) {
                        (*pauVar11)[2] = auVar14[2] | 0x20;
                      }
                      if ((auVar16[3] & 1) != 0) {
                        (*pauVar11)[3] = auVar14[3] | 0x20;
                      }
                      if ((auVar16[4] & 1) != 0) {
                        (*pauVar11)[4] = auVar14[4] | 0x20;
                      }
                      if ((auVar16[5] & 1) != 0) {
                        (*pauVar11)[5] = auVar14[5] | 0x20;
                      }
                      if ((auVar16[6] & 1) != 0) {
                        (*pauVar11)[6] = auVar14[6] | 0x20;
                      }
                      if ((auVar16[7] & 1) != 0) {
                        (*pauVar11)[7] = auVar14[7] | 0x20;
                      }
                      if ((auVar16[8] & 1) != 0) {
                        (*pauVar11)[8] = auVar14[8] | 0x20;
                      }
                      if ((auVar16[9] & 1) != 0) {
                        (*pauVar11)[9] = auVar14[9] | 0x20;
                      }
                      if ((auVar16[10] & 1) != 0) {
                        (*pauVar11)[10] = auVar14[10] | 0x20;
                      }
                      if ((auVar16[0xb] & 1) != 0) {
                        (*pauVar11)[0xb] = auVar14[0xb] | 0x20;
                      }
                      if ((auVar16[0xc] & 1) != 0) {
                        (*pauVar11)[0xc] = auVar14[0xc] | 0x20;
                      }
                      if ((auVar16[0xd] & 1) != 0) {
                        (*pauVar11)[0xd] = auVar14[0xd] | 0x20;
                      }
                      if ((auVar16[0xe] & 1) != 0) {
                        (*pauVar11)[0xe] = auVar14[0xe] | 0x20;
                      }
                      if ((auVar16[0xf] & 1) != 0) {
                        (*pauVar11)[0xf] = auVar14[0xf] | 0x20;
                      }
                      uVar17 = uVar17 + 0x10;
                    } while (uVar18 != uVar17);
                    pbVar12 = pbVar10 + uVar18;
                    if (uVar9 == uVar18) goto code_r0x803e8acb;
                  }
                  do {
                    if ((byte)(*pbVar12 + 0xbf) < 0x1a) {
                      *pbVar12 = *pbVar12 | 0x20;
                    }
                    pbVar12 = pbVar12 + 1;
                  } while (pbVar12 != pbVar10 + uVar9);
                }
code_r0x803e8acb:
                iVar7 = uStack_48;
                uVar2 = uStack_50;
                uStack_38 = uStack_48;
                uStack_40 = uStack_50;
                uStack_50 = 0;
                bVar1 = false;
                uStack_48 = 0;
                iVar19 = (int)uStack_18._3_1_;
                iVar8 = (int)uStack_20._4_4_;
                if (-1 < iVar19) {
                  iVar8 = iVar19;
                }
                uStack_40._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
                uStack_38._3_1_ = (char)((uint)iVar7 >> 0x18);
                iVar23 = (int)uStack_38._3_1_;
                iVar20 = uStack_40._4_4_;
                if (-1 < iVar23) {
                  iVar20 = iVar23;
                }
                uStack_40 = uVar2;
                uStack_38 = iVar7;
                if (iVar8 == iVar20) {
                  param1_00 = (undefined8 *)uStack_20;
                  if (-1 < iVar19) {
                    param1_00 = &uStack_20;
                  }
                  uStack_40._0_4_ = (undefined8 *)uVar2;
                  param2_01 = (undefined8 *)uStack_40;
                  if (-1 < iVar23) {
                    param2_01 = &uStack_40;
                  }
                  iVar7 = unnamed_function_14743(param1_00,param2_01,iVar8);
                  bVar1 = iVar7 == 0;
                }
                if (iVar23 < 0) {
                  unnamed_function_14769((undefined8 *)uStack_40);
                  if (uStack_48 < 0) {
                    unnamed_function_14769((byte *)uStack_50);
                  }
                }
                if (iVar19 < 0) {
                  unnamed_function_14769((undefined8 *)uStack_20);
                }
                if (uStack_28 < 0) {
                  unnamed_function_14769((byte *)uStack_30);
                }
                if (bVar1) {
code_r0x803e8ba9:
                  unnamed_function_2497
                            (&uStack_20,param2_00,iVar3,(uint)*(byte *)(*(int *)(iVar5 + 0xc) + 4));
                  unnamed_function_3832(param1,&uStack_20);
                  piVar4 = uStack_20._4_4_;
                  if ((uStack_20._4_4_ != (int *)0x0) &&
                     (iVar3 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
                    iVar3 = piVar4[2];
                    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                    }
                  }
                  bVar1 = false;
                }
                else {
                  bVar1 = true;
                }
              }
              if (uStack_8 < 0) {
                unnamed_function_14769(uStack_10);
              }
              if (!bVar1) {
                return;
              }
              goto code_r0x803e8c52;
            }
          }
          if (iVar7 < 0) {
            unnamed_function_14769(uStack_10);
          }
        }
code_r0x803e8c52:
        uVar13 = uVar13 + 1;
        iVar3 = unnamed_function_2504(*(undefined4 *)(iVar5 + 0xc));
      } while (uVar13 < *(uint *)(iVar3 + 4));
    }
    *param1 = ZEXT816(0);
    param1[1] = ZEXT816(0);
    param1[2] = ZEXT816(0);
    param1[3] = ZEXT816(0);
    *(undefined8 *)(*param1 + 4) = 0;
    (*param1)[0] = 1;
    *(undefined8 *)(*param1 + 9) = 0;
  }
  return;
}



/* F3805   WASM index 3805  Address 0x803e8d62 */

void unnamed_function_3805(undefined4 param1,undefined4 param2,undefined8 *param3)

{
  undefined8 *param1_00;
  undefined8 uStack_40;
  int iStack_38;
  undefined8 *apuStack_30 [2];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_c;
  int iStack_8;
  
  iStack_18 = 0;
  uStack_20 = 0;
  iStack_8 = 0x1743cc;
  uStack_c = 0x170;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (&uStack_20,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
    if (*(char *)((int)param3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_40,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
      goto code_r0x803e8df5;
    }
  }
  else {
    iStack_18 = *(int *)(param3 + 1);
    uStack_20 = *param3;
  }
  iStack_38 = *(int *)(param3 + 1);
  uStack_40 = *param3;
code_r0x803e8df5:
  uStack_24 = 0x18f638;
  uStack_28 = 0x12a8;
  param1_00 = (undefined8 *)export::_Znwm(0xc);
  if (iStack_38 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,(undefined4)uStack_40,uStack_40._4_4_);
  }
  else {
    *(int *)(param1_00 + 1) = iStack_38;
    *param1_00 = uStack_40;
  }
  apuStack_30[0] = param1_00;
  unnamed_function_3799(param1,param2,&uStack_20,1,apuStack_30);
  if (*(char *)((int)param1_00 + 0xb) < '\0') {
    unnamed_function_14769(*(undefined4 *)param1_00);
  }
  unnamed_function_14769(param1_00);
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  if (*(uint *)(iStack_8 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_8 + 4) * 4))(uStack_14);
  }
  if (iStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  return;
}



/* F3806   WASM index 3806  Address 0x803e8ecc */

void unnamed_function_3806(undefined1 (*param1) [16],undefined4 *param2,int *param3)

{
  int iVar1;
  int param2_00;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  iVar1 = unnamed_function_3833(param3,*param2);
  if ((iVar1 == 0) ||
     (param2_00 = unnamed_function_2466(*(undefined4 *)(*param3 + 0xc),iVar1), param2_00 == 0)) {
    *param1 = ZEXT816(0);
    param1[1] = ZEXT816(0);
    param1[2] = ZEXT816(0);
    param1[3] = ZEXT816(0);
    *(undefined8 *)(*param1 + 4) = 0;
    (*param1)[0] = 1;
    *(undefined8 *)(*param1 + 9) = 0;
  }
  else {
    unnamed_function_2497(auStack_8,param2_00,iVar1,(uint)*(byte *)(*(int *)(*param3 + 0xc) + 4));
    unnamed_function_3832(param1,auStack_8);
    if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar1 = piStack_4[2];
      if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  return;
}



/* F3807   WASM index 3807  Address 0x803e8ff1 */

void unnamed_function_3807(undefined4 param1,undefined4 param2,undefined8 *param3)

{
  undefined8 *param1_00;
  undefined8 uStack_40;
  int iStack_38;
  undefined8 *apuStack_30 [2];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_c;
  int iStack_8;
  
  iStack_18 = 0;
  uStack_20 = 0;
  iStack_8 = 0x1743cc;
  uStack_c = 0x170;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (&uStack_20,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
    if (*(char *)((int)param3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_40,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
      goto code_r0x803e9084;
    }
  }
  else {
    iStack_18 = *(int *)(param3 + 1);
    uStack_20 = *param3;
  }
  iStack_38 = *(int *)(param3 + 1);
  uStack_40 = *param3;
code_r0x803e9084:
  uStack_24 = 0x18f648;
  uStack_28 = 0x12a9;
  param1_00 = (undefined8 *)export::_Znwm(0xc);
  if (iStack_38 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,(undefined4)uStack_40,uStack_40._4_4_);
  }
  else {
    *(int *)(param1_00 + 1) = iStack_38;
    *param1_00 = uStack_40;
  }
  apuStack_30[0] = param1_00;
  unnamed_function_3799(param1,param2,&uStack_20,1,apuStack_30);
  if (*(char *)((int)param1_00 + 0xb) < '\0') {
    unnamed_function_14769(*(undefined4 *)param1_00);
  }
  unnamed_function_14769(param1_00);
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  if (*(uint *)(iStack_8 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_8 + 4) * 4))(uStack_14);
  }
  if (iStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  return;
}



/* F3808   WASM index 3808  Address 0x803e915b */

void unnamed_function_3808(undefined1 (*param1) [16],undefined4 *param2,int *param3)

{
  int iVar1;
  int param2_00;
  int iStack_8;
  int *piStack_4;
  
  iVar1 = unnamed_function_3833(param3,*param2);
  if ((iVar1 == 0) ||
     (param2_00 = unnamed_function_2466(*(undefined4 *)(*param3 + 0xc),iVar1), param2_00 == 0)) {
    *param1 = ZEXT816(0);
    param1[1] = ZEXT816(0);
    param1[2] = ZEXT816(0);
    param1[3] = ZEXT816(0);
    *(undefined8 *)(*param1 + 4) = 0;
    (*param1)[0] = 1;
    *(undefined8 *)(*param1 + 9) = 0;
  }
  else {
    unnamed_function_2497(&iStack_8,param2_00,iVar1,(uint)*(byte *)(*(int *)(*param3 + 0xc) + 4));
    *(undefined8 *)(*param1 + 4) = 0;
    (*param1)[0] = 1;
    *(undefined8 *)(*param1 + 9) = 0;
    *(undefined8 *)(param1[1] + 8) = 0;
    param1[2] = ZEXT816(0);
    param1[3] = ZEXT816(0);
    if (iStack_8 == 0) {
      if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar1 = piStack_4[2];
        if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
    }
    else {
      *(int **)(param1[3] + 0xc) = piStack_4;
      *(int *)(param1[3] + 8) = iStack_8;
      (*param1)[0] = 4;
    }
  }
  return;
}



/* F3809   WASM index 3809  Address 0x803e92e6 */

void unnamed_function_3809(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  puVar2 = *(undefined4 **)(param1 + 0x70);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x74);
    puVar1 = puVar2;
    if (iVar4 != 0) {
      puVar3 = puVar2 + iVar4 * 4;
      uVar5 = iVar4 * 0x10 - 0x10;
      puVar1 = puVar3;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar3 + -4;
        if (*(uint *)(puVar3[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar3[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar3 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar3);
          }
          puVar1 = puVar3;
        } while (puVar3 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x70);
    }
    *(int *)(param1 + 0x74) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 100);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x68);
    puVar1 = puVar2;
    if (iVar4 != 0) {
      puVar3 = puVar2 + iVar4 * 4;
      uVar5 = iVar4 * 0x10 - 0x10;
      puVar1 = puVar3;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar3 + -4;
        if (*(uint *)(puVar3[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar3[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar3 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar3);
          }
          puVar1 = puVar3;
        } while (puVar3 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 100);
    }
    *(int *)(param1 + 0x68) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 99) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x58));
  }
  unnamed_function_3810(param1 + 0x18);
  return;
}



/* F3810   WASM index 3810  Address 0x803e94aa */

void unnamed_function_3810(int param1)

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
  if (*(char *)(param1 + 0xf) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 4));
  }
  return;
}



/* F3811   WASM index 3811  Address 0x803e961c */

void unnamed_function_3811(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3812(*param1,param2);
  return;
}



/* F3812   WASM index 3812  Address 0x803e962a */

void unnamed_function_3812(undefined4 param1,undefined1 *param2)

{
  undefined8 *param1_00;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  auStack_40[0] = *param2;
  param1_00 = (undefined8 *)((uint)auStack_40 | 4);
  if ((char)param2[0xf] < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)(param2 + 4),*(undefined4 *)(param2 + 8));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param2 + 0xc);
    *param1_00 = *(undefined8 *)(param2 + 4);
  }
  auStack_30 = *(undefined1 (*) [16])(param2 + 0x10);
  uStack_20 = *(undefined4 *)(param2 + 0x20);
  iStack_1c = *(int *)(param2 + 0x24);
  if (iStack_1c != 0) {
    *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
  }
  uStack_18 = *(undefined4 *)(param2 + 0x28);
  iStack_14 = *(int *)(param2 + 0x2c);
  if (iStack_14 != 0) {
    *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
  }
  uStack_10 = *(undefined4 *)(param2 + 0x30);
  iStack_c = *(int *)(param2 + 0x34);
  if (iStack_c != 0) {
    *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
  }
  uStack_8 = *(undefined4 *)(param2 + 0x38);
  iStack_4 = *(int *)(param2 + 0x3c);
  if (iStack_4 != 0) {
    *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
  }
  unnamed_function_3813(param1,auStack_40);
  unnamed_function_3810(auStack_40);
  return;
}



/* F3813   WASM index 3813  Address 0x803e9741 */

void unnamed_function_3813(int *param1,char *param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  undefined4 *param1_00;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  int iVar11;
  undefined4 *puVar12;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    *pcVar2 = '\x01';
    pcVar2[8] = *param2;
    pcVar3 = pcVar2 + 0xc;
    if (pcVar2[0x17] < '\0') {
      unnamed_function_14769(*(undefined4 *)(pcVar2 + 0xc));
      pcVar2[0x14] = '\0';
      pcVar2[0x15] = '\0';
      pcVar2[0x16] = '\0';
      pcVar2[0x17] = '\0';
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
    }
    *(undefined4 *)(pcVar2 + 0x14) = *(undefined4 *)(param2 + 0xc);
    *(undefined8 *)pcVar3 = *(undefined8 *)(param2 + 4);
    param2[0xf] = '\0';
    param2[4] = '\0';
    unnamed_function_240(pcVar2 + 0x18,param2 + 0x10);
    uVar10 = *(undefined8 *)(param2 + 0x38);
    param2[0x38] = '\0';
    param2[0x39] = '\0';
    param2[0x3a] = '\0';
    param2[0x3b] = '\0';
    param2[0x3c] = '\0';
    param2[0x3d] = '\0';
    param2[0x3e] = '\0';
    param2[0x3f] = '\0';
    piVar4 = *(int **)(pcVar2 + 0x44);
    *(undefined8 *)(pcVar2 + 0x40) = uVar10;
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    iVar5 = *param1;
    param1_00 = *(undefined4 **)(iVar5 + 0x54);
    *(undefined4 *)(iVar5 + 0x54) = 0;
    iVar6 = *(int *)(iVar5 + 0x58);
    *(undefined8 *)(iVar5 + 0x58) = 0;
    puVar7 = *(undefined4 **)(iVar5 + 0x60);
    iVar11 = *(int *)(iVar5 + 100);
    puVar1 = puVar7;
    if (iVar11 != 0) {
      puVar12 = puVar7 + iVar11 * 4;
      uVar8 = iVar11 * 0x10 - 0x10;
      puVar1 = puVar12;
      if ((uVar8 & 0x10) == 0) {
        puVar1 = puVar12 + -4;
        if (*(uint *)(puVar12[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar12[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar8 != 0) {
        do {
          puVar12 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar12);
          }
          puVar1 = puVar12;
        } while (puVar12 != puVar7);
      }
      puVar1 = *(undefined4 **)(iVar5 + 0x60);
    }
    *(int *)(iVar5 + 100) = (int)puVar7 - (int)puVar1 >> 4;
    if (iVar6 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x803e9a7f:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar8 = iVar6 * 0x10 - 0x10;
      uVar9 = (uVar8 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar9 != 0) {
        iVar5 = uVar9 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 8);
          puVar1 = puVar1 + 4;
          iVar5 = iVar5 + -0x10;
        } while (iVar5 != 0);
      }
      puVar7 = param1_00 + iVar6 * 4;
      if (0x2f < uVar8) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 8);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar7);
      }
      if (param1_00 != (undefined4 *)0x0) {
        uVar8 = iVar6 * 0x10 - 0x10;
        puVar1 = puVar7;
        if ((uVar8 & 0x10) == 0) {
          puVar1 = puVar7 + -4;
          if (*(uint *)(puVar7[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar7[-1] + 4) * 4))(*puVar1);
          }
        }
        if (uVar8 != 0) {
          do {
            puVar7 = puVar1 + -8;
            if (*(uint *)(puVar1[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
            }
            if (*(uint *)(puVar1[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar7);
            }
            puVar1 = puVar7;
          } while (puVar7 != param1_00);
        }
        goto code_r0x803e9a7f;
      }
    }
  }
  return;
}



/* F3814   WASM index 3814  Address 0x803e9a87 */

void unnamed_function_3814
               (undefined4 *param1,undefined8 *param2,undefined8 *param3,undefined4 param4)

{
  int iVar1;
  undefined8 *param1_00;
  undefined8 uStack_38;
  int iStack_30;
  undefined8 uStack_2c;
  int iStack_24;
  undefined8 *apuStack_1c [2];
  undefined4 uStack_14;
  int iStack_10;
  undefined1 auStack_c [4];
  int *piStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_169(param4,param2);
  if (iVar1 == 0) {
    unnamed_function_3787(auStack_c,param2);
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_38,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      iStack_30 = *(int *)(param2 + 1);
      uStack_38 = *param2;
    }
    if (*(char *)((int)param3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_2c,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
    }
    else {
      iStack_24 = *(int *)(param3 + 1);
      uStack_2c = *param3;
    }
    iStack_10 = 0x18f4c8;
    uStack_14 = 0x12aa;
    param1_00 = (undefined8 *)export::_Znwm(0x18);
    if (iStack_30 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1_00,(undefined4)uStack_38,uStack_38._4_4_);
    }
    else {
      *(int *)(param1_00 + 1) = iStack_30;
      *param1_00 = uStack_38;
    }
    if (iStack_24 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)((int)param1_00 + 0xc),(undefined4)uStack_2c,uStack_2c._4_4_);
    }
    else {
      *(int *)((int)param1_00 + 0x14) = iStack_24;
      *(undefined8 *)((int)param1_00 + 0xc) = uStack_2c;
    }
    apuStack_1c[0] = param1_00;
    unnamed_function_2929(param1,auStack_c,apuStack_1c);
    if (*(uint *)(iStack_10 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_10 + 4) * 4))(apuStack_1c[0]);
    }
    if (iStack_24 < 0) {
      unnamed_function_14769((undefined4)uStack_2c);
    }
    if (iStack_30 < 0) {
      unnamed_function_14769((undefined4)uStack_38);
    }
    if ((piStack_8 != (int *)0x0) && (iVar1 = piStack_8[1], piStack_8[1] = iVar1 + -1, iVar1 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
      iVar1 = piStack_8[2];
      if ((iVar1 == 0) || (piStack_8[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8 + 0x10) * 4))(piStack_8);
      }
    }
    uStack_4 = param4;
    unnamed_function_1614(auStack_c,&uStack_4,param2,param2,param1);
  }
  else {
    *param1 = *(undefined4 *)(iVar1 + 0x14);
    iVar1 = *(int *)(iVar1 + 0x18);
    param1[1] = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
  }
  return;
}



/* F3815   WASM index 3815  Address 0x803e9ca4 */

void unnamed_function_3815(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 param1_00;
  undefined1 (*pauVar3) [16];
  undefined8 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 *puStack_30;
  int iStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined8 *puStack_8;
  int iStack_4;
  
  uVar11 = 0;
  puVar4 = (undefined8 *)*param2;
  iVar2 = unnamed_function_7010(param3);
  if (iVar2 == 0) goto code_r0x803ea3c3;
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
  }
  else {
    uStack_20 = *(int *)(puVar4 + 1);
    uStack_28 = *puVar4;
  }
  uVar10 = (uint)uStack_20._3_1_;
  uVar12 = uStack_28._4_4_;
  if (-1 < (int)uVar10) {
    uVar12 = uVar10;
  }
  if (uVar12 != 0) {
    pbVar5 = (byte *)uStack_28;
    if (-1 < (int)uVar10) {
      pbVar5 = (byte *)&uStack_28;
    }
    pbVar6 = pbVar5;
    if (0xf < uVar12) {
      uVar10 = uVar12 & 0xfffffff0;
      do {
        pauVar3 = (undefined1 (*) [16])(pbVar5 + uVar11);
        auVar7 = *pauVar3;
        auVar9[0] = auVar7[0] + 0xbf;
        auVar9[1] = auVar7[1] + 0xbf;
        auVar9[2] = auVar7[2] + 0xbf;
        auVar9[3] = auVar7[3] + 0xbf;
        auVar9[4] = auVar7[4] + 0xbf;
        auVar9[5] = auVar7[5] + 0xbf;
        auVar9[6] = auVar7[6] + 0xbf;
        auVar9[7] = auVar7[7] + 0xbf;
        auVar9[8] = auVar7[8] + 0xbf;
        auVar9[9] = auVar7[9] + 0xbf;
        auVar9[10] = auVar7[10] + 0xbf;
        auVar9[0xb] = auVar7[0xb] + 0xbf;
        auVar9[0xc] = auVar7[0xc] + 0xbf;
        auVar9[0xd] = auVar7[0xd] + 0xbf;
        auVar9[0xe] = auVar7[0xe] + 0xbf;
        auVar9[0xf] = auVar7[0xf] + 0xbf;
        auVar13._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar13._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar9 = i8x16_lt_u(auVar13,auVar9);
        if ((auVar9[0] & 1) != 0) {
          (*pauVar3)[0] = auVar7[0] | 0x20;
        }
        if ((auVar9[1] & 1) != 0) {
          (*pauVar3)[1] = auVar7[1] | 0x20;
        }
        if ((auVar9[2] & 1) != 0) {
          (*pauVar3)[2] = auVar7[2] | 0x20;
        }
        if ((auVar9[3] & 1) != 0) {
          (*pauVar3)[3] = auVar7[3] | 0x20;
        }
        if ((auVar9[4] & 1) != 0) {
          (*pauVar3)[4] = auVar7[4] | 0x20;
        }
        if ((auVar9[5] & 1) != 0) {
          (*pauVar3)[5] = auVar7[5] | 0x20;
        }
        if ((auVar9[6] & 1) != 0) {
          (*pauVar3)[6] = auVar7[6] | 0x20;
        }
        if ((auVar9[7] & 1) != 0) {
          (*pauVar3)[7] = auVar7[7] | 0x20;
        }
        if ((auVar9[8] & 1) != 0) {
          (*pauVar3)[8] = auVar7[8] | 0x20;
        }
        if ((auVar9[9] & 1) != 0) {
          (*pauVar3)[9] = auVar7[9] | 0x20;
        }
        if ((auVar9[10] & 1) != 0) {
          (*pauVar3)[10] = auVar7[10] | 0x20;
        }
        if ((auVar9[0xb] & 1) != 0) {
          (*pauVar3)[0xb] = auVar7[0xb] | 0x20;
        }
        if ((auVar9[0xc] & 1) != 0) {
          (*pauVar3)[0xc] = auVar7[0xc] | 0x20;
        }
        if ((auVar9[0xd] & 1) != 0) {
          (*pauVar3)[0xd] = auVar7[0xd] | 0x20;
        }
        if ((auVar9[0xe] & 1) != 0) {
          (*pauVar3)[0xe] = auVar7[0xe] | 0x20;
        }
        if ((auVar9[0xf] & 1) != 0) {
          (*pauVar3)[0xf] = auVar7[0xf] | 0x20;
        }
        uVar11 = uVar11 + 0x10;
      } while (uVar10 != uVar11);
      pbVar6 = pbVar5 + uVar10;
      if (uVar12 == uVar10) goto code_r0x803e9f6c;
    }
    do {
      if ((byte)(*pbVar6 + 0xbf) < 0x1a) {
        *pbVar6 = *pbVar6 | 0x20;
      }
      pbVar6 = pbVar6 + 1;
    } while (pbVar6 != pbVar5 + uVar12);
  }
code_r0x803e9f6c:
  iVar2 = uStack_20;
  uStack_10 = uStack_20;
  uStack_18 = uStack_28;
  uVar1 = uStack_18;
  uStack_20 = 0;
  uStack_18._4_4_ = (int)((ulonglong)uStack_28 >> 0x20);
  uStack_10._3_1_ = (char)((uint)iVar2 >> 0x18);
  puStack_8 = (undefined8 *)uStack_28;
  iStack_4 = uStack_18._4_4_;
  if (-1 < uStack_10._3_1_) {
    puStack_8 = &uStack_18;
    iStack_4 = (int)uStack_10._3_1_;
  }
  uStack_28 = 0;
  uStack_48 = CONCAT44(iStack_4,puStack_8);
  uStack_18 = uVar1;
  uStack_10 = iVar2;
  param1_00 = unnamed_function_7014(param3,&uStack_48);
  iVar2 = unnamed_function_7010(param1_00);
  if (uStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  if (uStack_20 < 0) {
    unnamed_function_14769((byte *)uStack_28);
  }
  if (iVar2 == 0) {
code_r0x803ea3c3:
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
  }
  else {
    uStack_38 = *(int *)(puVar4 + 1);
    uStack_40 = *puVar4;
  }
  uVar12 = (uint)uStack_38._3_1_;
  uVar11 = uStack_40._4_4_;
  if (-1 < (int)uVar12) {
    uVar11 = uVar12;
  }
  if (uVar11 != 0) {
    pbVar5 = (byte *)uStack_40;
    if (-1 < (int)uVar12) {
      pbVar5 = (byte *)&uStack_40;
    }
    pbVar6 = pbVar5;
    if (0xf < uVar11) {
      uVar10 = uVar11 & 0xfffffff0;
      uVar12 = 0;
      do {
        pauVar3 = (undefined1 (*) [16])(pbVar5 + uVar12);
        auVar7 = *pauVar3;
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
        auVar14._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar14._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar9 = i8x16_lt_u(auVar14,auVar8);
        if ((auVar9[0] & 1) != 0) {
          (*pauVar3)[0] = auVar7[0] | 0x20;
        }
        if ((auVar9[1] & 1) != 0) {
          (*pauVar3)[1] = auVar7[1] | 0x20;
        }
        if ((auVar9[2] & 1) != 0) {
          (*pauVar3)[2] = auVar7[2] | 0x20;
        }
        if ((auVar9[3] & 1) != 0) {
          (*pauVar3)[3] = auVar7[3] | 0x20;
        }
        if ((auVar9[4] & 1) != 0) {
          (*pauVar3)[4] = auVar7[4] | 0x20;
        }
        if ((auVar9[5] & 1) != 0) {
          (*pauVar3)[5] = auVar7[5] | 0x20;
        }
        if ((auVar9[6] & 1) != 0) {
          (*pauVar3)[6] = auVar7[6] | 0x20;
        }
        if ((auVar9[7] & 1) != 0) {
          (*pauVar3)[7] = auVar7[7] | 0x20;
        }
        if ((auVar9[8] & 1) != 0) {
          (*pauVar3)[8] = auVar7[8] | 0x20;
        }
        if ((auVar9[9] & 1) != 0) {
          (*pauVar3)[9] = auVar7[9] | 0x20;
        }
        if ((auVar9[10] & 1) != 0) {
          (*pauVar3)[10] = auVar7[10] | 0x20;
        }
        if ((auVar9[0xb] & 1) != 0) {
          (*pauVar3)[0xb] = auVar7[0xb] | 0x20;
        }
        if ((auVar9[0xc] & 1) != 0) {
          (*pauVar3)[0xc] = auVar7[0xc] | 0x20;
        }
        if ((auVar9[0xd] & 1) != 0) {
          (*pauVar3)[0xd] = auVar7[0xd] | 0x20;
        }
        if ((auVar9[0xe] & 1) != 0) {
          (*pauVar3)[0xe] = auVar7[0xe] | 0x20;
        }
        if ((auVar9[0xf] & 1) != 0) {
          (*pauVar3)[0xf] = auVar7[0xf] | 0x20;
        }
        uVar12 = uVar12 + 0x10;
      } while (uVar10 != uVar12);
      pbVar6 = pbVar5 + uVar10;
      if (uVar11 == uVar10) goto code_r0x803ea2ad;
    }
    do {
      if ((byte)(*pbVar6 + 0xbf) < 0x1a) {
        *pbVar6 = *pbVar6 | 0x20;
      }
      pbVar6 = pbVar6 + 1;
    } while (pbVar6 != pbVar5 + uVar11);
  }
code_r0x803ea2ad:
  iVar2 = uStack_38;
  uStack_10 = uStack_38;
  uStack_18 = uStack_40;
  uVar1 = uStack_18;
  uStack_38 = 0;
  uStack_18._4_4_ = (int)((ulonglong)uStack_40 >> 0x20);
  uStack_10._3_1_ = (char)((uint)iVar2 >> 0x18);
  puStack_30 = (undefined8 *)uStack_40;
  iStack_2c = uStack_18._4_4_;
  if (-1 < uStack_10._3_1_) {
    puStack_30 = &uStack_18;
    iStack_2c = (int)uStack_10._3_1_;
  }
  uStack_40 = 0;
  uStack_50 = CONCAT44(iStack_2c,puStack_30);
  uStack_18 = uVar1;
  uStack_10 = iVar2;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_50);
  *param1 = *pauVar3;
  *(undefined4 *)param1[1] = *(undefined4 *)pauVar3[1];
  iVar2 = *(int *)(pauVar3[1] + 4);
  *(int *)(param1[1] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar3[1] + 8);
  iVar2 = *(int *)(pauVar3[1] + 0xc);
  *(int *)(param1[1] + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)param1[2] = *(undefined4 *)pauVar3[2];
  iVar2 = *(int *)(pauVar3[2] + 4);
  *(int *)(param1[2] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (uStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  if (-1 < uStack_38) {
    return;
  }
  unnamed_function_14769((byte *)uStack_40);
  return;
}



/* F3816   WASM index 3816  Address 0x803ea406 */

void unnamed_function_3816(undefined4 *param1,int *param2,undefined1 (*param3) [16])

{
  undefined1 auVar1 [16];
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 *param2_00;
  undefined8 uStack_158;
  undefined8 uStack_150;
  int iStack_148;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  undefined8 *apuStack_118 [2];
  undefined4 uStack_110;
  int iStack_10c;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [4];
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [4];
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  param2_00 = (undefined8 *)*param2;
  iVar3 = unnamed_function_7010(param3);
  if (iVar3 == 0) {
    auStack_70 = ZEXT816(0);
    auStack_60 = ZEXT816(0);
    auStack_50 = ZEXT816(0);
    auStack_80._1_15_ = SUB1615(ZEXT816(0),1);
    auStack_80[0] = 1;
    puVar4 = (undefined4 *)export::_Znwm(0x80);
    *puVar4 = 0x18f474;
    *(undefined8 *)(puVar4 + 1) = 0;
    memory_fill(0,0x70,0,puVar4 + 4);
    *(undefined1 *)(puVar4 + 6) = 1;
    memory_fill(0,0x60,0,puVar4 + 7);
    param1[1] = puVar4;
    *param1 = puVar4 + 4;
    uStack_3c = 0;
    auStack_40[0] = 1;
    uStack_34 = 0;
    auStack_80 = ZEXT416((uint)auStack_80._0_4_);
    auStack_20 = ZEXT816(0);
    auStack_60 = ZEXT816(0);
    auStack_10 = ZEXT816(0);
    auStack_50 = ZEXT816(0);
    auStack_30 = auStack_70;
    unnamed_function_3813(param1,auStack_40);
    unnamed_function_3810(auStack_40);
    unnamed_function_3810(auStack_80);
  }
  else {
    iVar3 = unnamed_function_7010(param3);
    if (iVar3 != 0) {
      uStack_c4 = 2;
      uStack_c8 = 0x146670;
      uStack_158 = 0x200146670;
      iVar3 = unnamed_function_7015(param3,&uStack_158);
      if (iVar3 != 0) {
        unnamed_function_3787(auStack_c0,param2_00);
        if (*(char *)((int)param2_00 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_150,*(undefined4 *)param2_00,*(undefined4 *)((int)param2_00 + 4));
        }
        else {
          iStack_148 = *(int *)(param2_00 + 1);
          uStack_150 = *param2_00;
        }
        auStack_140 = *param3;
        uStack_130 = *(undefined4 *)param3[1];
        piStack_12c = *(int **)(param3[1] + 4);
        if (piStack_12c != (int *)0x0) {
          piStack_12c[1] = piStack_12c[1] + 1;
        }
        uStack_128 = *(undefined4 *)(param3[1] + 8);
        piStack_124 = *(int **)(param3[1] + 0xc);
        if (piStack_124 != (int *)0x0) {
          piStack_124[1] = piStack_124[1] + 1;
        }
        uStack_120 = *(undefined4 *)param3[2];
        piStack_11c = *(int **)(param3[2] + 4);
        if (piStack_11c != (int *)0x0) {
          piStack_11c[1] = piStack_11c[1] + 1;
        }
        iStack_10c = 0x18f548;
        uStack_110 = 0x12af;
        apuStack_118[0] = (undefined8 *)export::_Znwm(0x38);
        if (iStack_148 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (apuStack_118[0],(undefined4)uStack_150,uStack_150._4_4_);
        }
        else {
          *(int *)(apuStack_118[0] + 1) = iStack_148;
          *apuStack_118[0] = uStack_150;
        }
        *(undefined4 *)(apuStack_118[0] + 4) = uStack_130;
        *(int **)((int)apuStack_118[0] + 0x24) = piStack_12c;
        *(undefined1 (*) [16])(apuStack_118[0] + 2) = auStack_140;
        if (piStack_12c != (int *)0x0) {
          piStack_12c[1] = piStack_12c[1] + 1;
        }
        *(undefined4 *)(apuStack_118[0] + 5) = uStack_128;
        *(int **)((int)apuStack_118[0] + 0x2c) = piStack_124;
        if (piStack_124 != (int *)0x0) {
          piStack_124[1] = piStack_124[1] + 1;
        }
        *(undefined4 *)(apuStack_118[0] + 6) = uStack_120;
        *(int **)((int)apuStack_118[0] + 0x34) = piStack_11c;
        if (piStack_11c != (int *)0x0) {
          piStack_11c[1] = piStack_11c[1] + 1;
        }
        unnamed_function_3817(param1,auStack_c0,apuStack_118);
        if (*(uint *)(iStack_10c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_10c + 4) * 4))(apuStack_118[0]);
        }
        piVar2 = piStack_11c;
        if ((piStack_11c != (int *)0x0) &&
           (iVar3 = piStack_11c[1], piStack_11c[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
          iVar3 = piVar2[2];
          if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_124;
        if ((piStack_124 != (int *)0x0) &&
           (iVar3 = piStack_124[1], piStack_124[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
          iVar3 = piVar2[2];
          if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_12c;
        if ((piStack_12c != (int *)0x0) &&
           (iVar3 = piStack_12c[1], piStack_12c[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
          iVar3 = piVar2[2];
          if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        if (iStack_148 < 0) {
          unnamed_function_14769((undefined4)uStack_150);
        }
        if ((int *)uStack_bc == (int *)0x0) {
          return;
        }
        iVar3 = ((int *)uStack_bc)[1];
        ((int *)uStack_bc)[1] = iVar3 + -1;
        if (iVar3 != 0) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*(int *)uStack_bc + 8) * 4))((int *)uStack_bc);
        iVar3 = ((int *)uStack_bc)[2];
        if ((iVar3 != 0) && (((int *)uStack_bc)[2] = iVar3 + -1, iVar3 != 0)) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*(int *)uStack_bc + 0x10) * 4))((int *)uStack_bc);
        return;
      }
    }
    auStack_e8 = ZEXT816(0);
    auStack_d8 = ZEXT816(0);
    auStack_f8._1_15_ = SUB1615(ZEXT816(0),1);
    auVar1[0xf] = 0;
    auVar1._0_15_ = auStack_f8._1_15_;
    auStack_f8 = auVar1 << 8;
    auStack_108._1_15_ = SUB1615(ZEXT816(0),1);
    auStack_108[0] = 1;
    puVar4 = (undefined4 *)export::_Znwm(0x80);
    *puVar4 = 0x18f474;
    *(undefined8 *)(puVar4 + 1) = 0;
    memory_fill(0,0x70,0,puVar4 + 4);
    *(undefined1 *)(puVar4 + 6) = 1;
    memory_fill(0,0x60,0,puVar4 + 7);
    param1[1] = puVar4;
    *param1 = puVar4 + 4;
    uStack_bc = 0;
    auStack_c0[0] = 1;
    uStack_b4 = 0;
    auStack_108 = ZEXT416((uint)auStack_108._0_4_);
    auStack_a0 = ZEXT816(0);
    auStack_e8 = ZEXT816(0);
    auStack_90 = ZEXT816(0);
    auStack_d8 = ZEXT816(0);
    auStack_b0 = auStack_f8;
    unnamed_function_3813(param1,auStack_c0);
    unnamed_function_3810(auStack_c0);
    unnamed_function_3810(auStack_108);
  }
  return;
}



/* F3817   WASM index 3817  Address 0x803eaa70 */

void unnamed_function_3817(undefined4 *param1,undefined4 *param2,undefined4 *param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  char *pcVar10;
  uint *puVar11;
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
  
  puVar2 = (undefined4 *)export::_Znwm(0x80);
  *puVar2 = 0x18f474;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar4 = puVar2 + 4;
  memory_fill(0,0x70,0,puVar4);
  *(undefined1 *)(puVar2 + 6) = 1;
  memory_fill(0,0x60,0,puVar2 + 7);
  puVar2[1] = puVar2[1] + 1;
  param1[1] = puVar2;
  *param1 = puVar4;
  uVar5 = param3[2];
  uVar6 = *param3;
  uVar7 = param3[1];
  puVar8 = (uint *)param3[3];
  if (*puVar8 != 0) {
    uVar6 = (**(code **)((ulonglong)*puVar8 * 4))(uVar6);
  }
  iVar1 = 0x18f508;
  iStack_14 = 0x18f508;
  uStack_18 = 0x12ab;
  puStack_20 = (undefined4 *)export::_Znwm(0x18);
  puStack_20[3] = uVar7;
  puStack_20[2] = uVar6;
  puStack_20[1] = puVar2;
  *puStack_20 = puVar4;
  puStack_20[5] = puVar8;
  puStack_20[4] = uVar5;
  uVar9 = puVar8[1];
  pcVar10 = (char *)*param2;
  if (*pcVar10 == '\x01') {
    if (pcVar10[1] == '\0') {
      unnamed_function_3819(puStack_20,pcVar10 + 8);
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x40) == *(int *)(pcVar10 + 0x44)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar10 + 0x3c,&puStack_20);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar10 + 0x3c) + *(int *)(pcVar10 + 0x40) * 0x10);
      *puVar3 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar3 + 1) = uStack_18;
      *(int *)((int)puVar3 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar10 + 0x40) = (int)puVar3 - *(int *)(pcVar10 + 0x3c) >> 4;
    iVar1 = iStack_14;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_20);
  }
  puVar11 = (uint *)0x1743cc;
  if (uVar9 == 0) {
    puVar11 = puVar8;
  }
  if (puVar11[1] != 0) {
    (**(code **)((ulonglong)puVar11[1] * 4))(uVar6);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x18f518;
  iStack_24 = 0x18f518;
  uStack_28 = 0x12ac;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar2;
  *param1_00 = puVar4;
  pcVar10 = (char *)*param2;
  puStack_30 = param1_00;
  if (*pcVar10 == '\x01') {
    if (pcVar10[1] == '\x01') {
      if (pcVar10[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar10 + 0x30),*(undefined4 *)(pcVar10 + 0x34));
      }
      else {
        iStack_8 = *(int *)(pcVar10 + 0x38);
        uStack_10 = *(undefined8 *)(pcVar10 + 0x30);
      }
      unnamed_function_3794(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x4c) == *(int *)(pcVar10 + 0x50)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar10 + 0x48,&puStack_30);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar10 + 0x48) + *(int *)(pcVar10 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18f518;
      *puVar3 = CONCAT44(uStack_2c,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x12ac;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar10 + 0x4c) = (int)puVar3 - *(int *)(pcVar10 + 0x48) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  return;
}



/* F3818   WASM index 3818  Address 0x803ead7c */

void unnamed_function_3818(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3819(*param1,param2);
  return;
}



/* F3819   WASM index 3819  Address 0x803ead8a */

void unnamed_function_3819(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  int iVar5;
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
  iStack_1c = 0x18f4e8;
  uStack_20 = 0x12ad;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_3812(puStack_28,pcStack_18 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x58) == *(int *)(pcStack_18 + 0x5c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x54,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x54) + *(int *)(pcStack_18 + 0x58) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x58) = (int)puVar3 - *(int *)(pcVar1 + 0x54) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x18f4f8;
  iStack_2c = 0x18f4f8;
  uStack_30 = 0x12ae;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
  puStack_38 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x53] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0x48),*(undefined4 *)(pcStack_18 + 0x4c))
        ;
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x50);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0x48);
      }
      unnamed_function_3794(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 100) == *(int *)(pcStack_18 + 0x68)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x60,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x60) + *(int *)(pcStack_18 + 100) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18f4f8;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x12ae;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 100) = (int)puVar3 - *(int *)(pcStack_18 + 0x60) >> 4;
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



/* F3820   WASM index 3820  Address 0x803eb06b */

/* WARNING: Removing unreachable block (ram,0x803eb471) */
/* WARNING: Removing unreachable block (ram,0x803eb211) */
/* WARNING: Removing unreachable block (ram,0x803eb6bf) */

void unnamed_function_3820(undefined4 *param1,int *param2,undefined4 param3)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined2 *puVar10;
  undefined4 ******ppppppuVar11;
  undefined8 *puVar12;
  undefined1 uVar13;
  char cVar14;
  char cVar15;
  undefined1 uVar16;
  short sVar17;
  undefined2 uVar18;
  uint uVar19;
  undefined8 uStack_f8;
  ulonglong uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 auStack_b4 [2];
  char cStack_a9;
  undefined4 *****pppppuStack_a8;
  uint uStack_a4;
  char cStack_9d;
  undefined4 *****pppppuStack_9c;
  uint uStack_98;
  char cStack_91;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ulonglong uStack_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  iVar5 = *param2;
  iVar2 = unnamed_function_7010(param3);
  if (iVar2 == 0) {
code_r0x803eb0ba:
    uStack_28 = (ulonglong)(byte)uStack_28;
    puVar4 = (undefined4 *)export::_Znwm(0x68);
    *puVar4 = 0x17430c;
    *(undefined8 *)(puVar4 + 1) = 0;
    memory_fill(0,0x58,0,puVar4 + 4);
    param1[1] = puVar4;
    *param1 = puVar4 + 4;
    uStack_28 = uStack_28 & 0xffffffffffffff00;
    auStack_20 = ZEXT216(0);
    auStack_10 = ZEXT216(0);
    auStack_e8 = ZEXT216(0);
    auStack_d8 = ZEXT216(0);
    uStack_f0 = uStack_28;
    unnamed_function_178(param1,&uStack_f0);
    return;
  }
  uStack_2c = 5;
  uStack_30 = 0x13188f;
  uStack_c8 = 0x50013188f;
  uVar3 = unnamed_function_7014(param3,&uStack_c8);
  iVar2 = unnamed_function_7010(uVar3);
  if (iVar2 == 0) goto code_r0x803eb0ba;
  unnamed_function_2086(&uStack_90);
  uVar6 = (uStack_88 & 0x7fffffff) - 1;
  sVar17 = (short)(uStack_90 >> 0x30);
  cVar15 = (char)(uStack_90 >> 0x28);
  cVar14 = (char)(uStack_90 >> 0x20);
  if (-1 < (int)uStack_88) {
    uVar6 = 10;
    cVar15 = uStack_88._3_1_ >> 7;
    sVar17 = (short)(uStack_88._3_1_ >> 7);
    cVar14 = uStack_88._3_1_;
  }
  iVar2 = CONCAT22(sVar17,CONCAT11(cVar15,cVar14));
  if (uVar6 - CONCAT22(sVar17,CONCAT11(cVar15,cVar14)) < 4) {
    uVar7 = iVar2 + 4;
    if (0x7fffffee < uVar7) goto code_r0x803eb9d4;
    uVar13 = (undefined1)uVar7;
    uVar16 = (undefined1)(uVar7 >> 8);
    uVar18 = (undefined2)(uVar7 >> 0x10);
    uVar9 = uVar6 << 1;
    if (uVar7 <= uVar9) {
      uVar13 = (undefined1)uVar9;
      uVar16 = (undefined1)(uVar9 >> 8);
      uVar18 = (undefined2)(uVar9 >> 0x10);
    }
    uVar9 = 0x7ffffff0;
    if (uVar6 < 0x3fffffe8) {
      uVar9 = (CONCAT22(uVar18,CONCAT11(uVar16,uVar13)) & 0x7ffffff0) + 0x10;
    }
    iVar8 = export::_Znwm(uVar9);
    if (iVar2 != 0) {
      uVar13 = (undefined1)uStack_90;
      uVar16 = (undefined1)(uStack_90 >> 8);
      uVar18 = (undefined2)(uStack_90 >> 0x10);
      if (-1 < (int)uStack_88) {
        uVar13 = SUB41(&uStack_90,0);
        uVar16 = (undefined1)((uint)&uStack_90 >> 8);
        uVar18 = (undefined2)((uint)&uStack_90 >> 0x10);
      }
      memory_copy(0,0,iVar2,CONCAT22(uVar18,CONCAT11(uVar16,uVar13)),iVar8);
    }
    *(undefined1 *)(uVar7 + iVar8) = 0;
    *(undefined4 *)(iVar2 + iVar8) = 0x2f6c6274;
    if ((int)uStack_88 < 0) {
      unnamed_function_14769((undefined8 *)uStack_90);
    }
    uStack_90 = CONCAT44(uVar7,iVar8);
    uStack_88 = uVar9 | 0x80000000;
  }
  else {
    puVar12 = (undefined8 *)uStack_90;
    if (-1 < (int)uStack_88) {
      puVar12 = &uStack_90;
    }
    *(undefined4 *)((int)puVar12 + CONCAT22(sVar17,CONCAT11(cVar15,cVar14))) = 0x2f6c6274;
    iVar2 = iVar2 + 4;
    if ((int)uStack_88 < 0) {
      uStack_90 = CONCAT44(iVar2,(undefined8 *)uStack_90);
    }
    else {
      uStack_88 = CONCAT13((char)iVar2,(undefined3)uStack_88) & 0x7fffffff;
    }
    *(undefined1 *)(iVar2 + (int)puVar12) = 0;
  }
  uStack_78 = uStack_88;
  uStack_80 = uStack_90;
  uStack_90 = 0;
  uStack_88 = 0;
  unnamed_function_3821(&pppppuStack_9c,iVar5);
  ppppppuVar11 = (undefined4 ******)pppppuStack_9c;
  if (-1 < cStack_91) {
    ppppppuVar11 = &pppppuStack_9c;
  }
  if (-1 < cStack_91) {
    uStack_98 = CONCAT22(cStack_91 >> 7,(short)cStack_91);
  }
  iVar2 = (uStack_78 & 0x7fffffff) - 1;
  uVar13 = (undefined1)iVar2;
  uVar16 = (undefined1)((uint)iVar2 >> 8);
  uVar18 = (undefined2)((uint)iVar2 >> 0x10);
  iVar2 = (int)uStack_78._3_1_;
  if (-1 < iVar2) {
    uVar13 = 10;
    uVar16 = 0;
    uVar18 = 0;
  }
  iVar8 = uStack_80._4_4_;
  if (-1 < iVar2) {
    iVar8 = iVar2;
  }
  if ((uint)(CONCAT22(uVar18,CONCAT11(uVar16,uVar13)) - iVar8) < uStack_98) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_80,CONCAT22(uVar18,CONCAT11(uVar16,uVar13)),
               (uStack_98 + iVar8) - CONCAT22(uVar18,CONCAT11(uVar16,uVar13)),iVar8,iVar8,0,
               uStack_98,ppppppuVar11);
  }
  else if (uStack_98 != 0) {
    puVar12 = (undefined8 *)uStack_80;
    if (-1 < iVar2) {
      puVar12 = &uStack_80;
    }
    if (uStack_98 != 0) {
      memory_copy(0,0,uStack_98,ppppppuVar11,iVar8 + (int)puVar12);
    }
    iVar8 = uStack_98 + iVar8;
    if ((int)uStack_78 < 0) {
      uStack_80 = CONCAT44(iVar8,(undefined8 *)uStack_80);
    }
    else {
      uStack_78 = CONCAT13((char)iVar8,(undefined3)uStack_78) & 0x7fffffff;
    }
    *(undefined1 *)(iVar8 + (int)puVar12) = 0;
  }
  uVar7 = uStack_78;
  uVar1 = uStack_80;
  uStack_68 = uStack_78;
  uStack_70 = uStack_80;
  uStack_80 = 0;
  uStack_78 = 0;
  uVar6 = (uVar7 & 0x7fffffff) - 1;
  uStack_68._3_1_ = (char)(uVar7 >> 0x18);
  sVar17 = (short)(uVar1 >> 0x30);
  cVar15 = (char)(uVar1 >> 0x28);
  cVar14 = (char)(uVar1 >> 0x20);
  if (-1 < (int)uVar7) {
    uVar6 = 10;
    cVar15 = uStack_68._3_1_ >> 7;
    sVar17 = (short)(uStack_68._3_1_ >> 7);
    cVar14 = uStack_68._3_1_;
  }
  uStack_68 = uVar7;
  if (uVar6 == CONCAT22(sVar17,CONCAT11(cVar15,cVar14))) {
    if (0x7fffffed < (int)uVar6) goto code_r0x803eb9d4;
    uVar9 = uVar6 + 1;
    uVar13 = (undefined1)uVar9;
    uVar16 = (undefined1)(uVar9 >> 8);
    uVar18 = (undefined2)(uVar9 >> 0x10);
    uVar19 = uVar6 << 1;
    if (uVar9 <= uVar19) {
      uVar13 = (undefined1)uVar19;
      uVar16 = (undefined1)(uVar19 >> 8);
      uVar18 = (undefined2)(uVar19 >> 0x10);
    }
    uVar19 = 0x7ffffff0;
    if (uVar6 < 0x3fffffe8) {
      uVar19 = (CONCAT22(uVar18,CONCAT11(uVar16,uVar13)) & 0x7ffffff0) + 0x10;
    }
    iVar2 = export::_Znwm(uVar19);
    if (uVar6 != 0) {
      uVar13 = (undefined1)uStack_70;
      uVar16 = (undefined1)(uStack_70 >> 8);
      uVar18 = (undefined2)(uStack_70 >> 0x10);
      if (-1 < (int)uVar7) {
        uVar13 = SUB41(&uStack_70,0);
        uVar16 = (undefined1)((uint)&uStack_70 >> 8);
        uVar18 = (undefined2)((uint)&uStack_70 >> 0x10);
      }
      memory_copy(0,0,uVar6,CONCAT22(uVar18,CONCAT11(uVar16,uVar13)),iVar2);
    }
    *(undefined1 *)(iVar2 + uVar9) = 0;
    *(undefined1 *)(uVar6 + iVar2) = 0x2f;
    if ((int)uVar7 < 0) {
      unnamed_function_14769((undefined8 *)uStack_70);
    }
    uStack_70 = CONCAT44(uVar9,iVar2);
    uStack_68 = uVar19 | 0x80000000;
  }
  else {
    uStack_70._0_4_ = (undefined8 *)uVar1;
    puVar12 = (undefined8 *)uStack_70;
    if (-1 < (int)uVar7) {
      puVar12 = &uStack_70;
    }
    uStack_70 = uVar1;
    *(undefined1 *)((int)puVar12 + CONCAT22(sVar17,CONCAT11(cVar15,cVar14))) = 0x2f;
    iVar2 = CONCAT22(sVar17,CONCAT11(cVar15,cVar14)) + 1;
    if ((int)uStack_68 < 0) {
      uStack_70 = CONCAT44(iVar2,(undefined8 *)uStack_70);
    }
    else {
      uStack_68 = CONCAT13((char)iVar2,(undefined3)uStack_68) & 0x7fffffff;
    }
    *(undefined1 *)(iVar2 + (int)puVar12) = 0;
  }
  uStack_58 = uStack_68;
  uVar6 = uStack_58;
  uStack_60 = uStack_70;
  uVar1 = uStack_60;
  cVar14 = *(char *)(iVar5 + 0x17);
  iVar2 = *(int *)(iVar5 + 0xc);
  if (-1 < cVar14) {
    iVar2 = iVar5 + 0xc;
  }
  uVar7 = *(uint *)(iVar5 + 0x10);
  if (-1 < cVar14) {
    uVar7 = CONCAT22(cVar14 >> 7,(short)cVar14);
  }
  iVar5 = (uStack_68 & 0x7fffffff) - 1;
  uVar13 = (undefined1)iVar5;
  uVar16 = (undefined1)((uint)iVar5 >> 8);
  uVar18 = (undefined2)((uint)iVar5 >> 0x10);
  uStack_58._3_1_ = (char)(uStack_68 >> 0x18);
  iVar5 = (int)uStack_58._3_1_;
  if (-1 < iVar5) {
    uVar13 = 10;
    uVar16 = 0;
    uVar18 = 0;
  }
  uStack_60._4_4_ = (int)(uStack_70 >> 0x20);
  iVar8 = uStack_60._4_4_;
  if (-1 < iVar5) {
    iVar8 = iVar5;
  }
  uStack_60 = uVar1;
  uStack_58 = uVar6;
  if ((uint)(CONCAT22(uVar18,CONCAT11(uVar16,uVar13)) - iVar8) < uVar7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_60,CONCAT22(uVar18,CONCAT11(uVar16,uVar13)),
               (uVar7 + iVar8) - CONCAT22(uVar18,CONCAT11(uVar16,uVar13)),iVar8,iVar8,0,uVar7,iVar2)
    ;
  }
  else if (uVar7 != 0) {
    uStack_60._0_4_ = (undefined8 *)uStack_70;
    puVar12 = (undefined8 *)uStack_60;
    if (-1 < iVar5) {
      puVar12 = &uStack_60;
    }
    if (uVar7 != 0) {
      memory_copy(0,0,uVar7,iVar2,(int)puVar12 + iVar8);
    }
    iVar8 = uVar7 + iVar8;
    if ((int)uStack_68 < 0) {
      uStack_60 = CONCAT44(iVar8,(undefined8 *)uStack_60);
    }
    else {
      uStack_58._0_3_ = (undefined3)uStack_68;
      uStack_58 = CONCAT13((char)iVar8,(undefined3)uStack_58) & 0x7fffffff;
    }
    *(undefined1 *)(iVar8 + (int)puVar12) = 0;
  }
  uVar7 = uStack_58;
  uVar1 = uStack_60;
  uStack_48 = uStack_58;
  uStack_50 = uStack_60;
  uStack_60 = 0;
  uStack_58 = 0;
  uVar6 = (uVar7 & 0x7fffffff) - 1;
  uStack_48._3_1_ = (char)(uVar7 >> 0x18);
  sVar17 = (short)(uVar1 >> 0x30);
  cVar15 = (char)(uVar1 >> 0x28);
  cVar14 = (char)(uVar1 >> 0x20);
  if (-1 < (int)uVar7) {
    uVar6 = 10;
    cVar15 = uStack_48._3_1_ >> 7;
    sVar17 = (short)(uStack_48._3_1_ >> 7);
    cVar14 = uStack_48._3_1_;
  }
  iVar2 = CONCAT22(sVar17,CONCAT11(cVar15,cVar14));
  uStack_48 = uVar7;
  if (uVar6 - CONCAT22(sVar17,CONCAT11(cVar15,cVar14)) < 3) {
    uVar9 = iVar2 + 3;
    if (0x7fffffee < uVar9) {
code_r0x803eb9d4:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar13 = (undefined1)uVar9;
    uVar16 = (undefined1)(uVar9 >> 8);
    uVar18 = (undefined2)(uVar9 >> 0x10);
    uVar19 = uVar6 << 1;
    if (uVar9 <= uVar19) {
      uVar13 = (undefined1)uVar19;
      uVar16 = (undefined1)(uVar19 >> 8);
      uVar18 = (undefined2)(uVar19 >> 0x10);
    }
    uVar19 = 0x7ffffff0;
    if (uVar6 < 0x3fffffe8) {
      uVar19 = (CONCAT22(uVar18,CONCAT11(uVar16,uVar13)) & 0x7ffffff0) + 0x10;
    }
    iVar5 = export::_Znwm(uVar19);
    if (iVar2 != 0) {
      uVar13 = (undefined1)uStack_50;
      uVar16 = (undefined1)(uStack_50 >> 8);
      uVar18 = (undefined2)(uStack_50 >> 0x10);
      if (-1 < (int)uVar7) {
        uVar13 = SUB41(&uStack_50,0);
        uVar16 = (undefined1)((uint)&uStack_50 >> 8);
        uVar18 = (undefined2)((uint)&uStack_50 >> 0x10);
      }
      memory_copy(0,0,iVar2,CONCAT22(uVar18,CONCAT11(uVar16,uVar13)),iVar5);
    }
    *(undefined1 *)((undefined2 *)(iVar2 + iVar5) + 1) = uRam001559b2;
    *(undefined2 *)(iVar2 + iVar5) = uRam001559b0;
    *(undefined1 *)(iVar5 + uVar9) = 0;
    if ((int)uVar7 < 0) {
      unnamed_function_14769((undefined8 *)uStack_50);
    }
    uStack_50 = CONCAT44(uVar9,iVar5);
    uStack_48 = uVar19 | 0x80000000;
  }
  else {
    uStack_50._0_4_ = (undefined8 *)uVar1;
    puVar12 = (undefined8 *)uStack_50;
    if (-1 < (int)uVar7) {
      puVar12 = &uStack_50;
    }
    puVar10 = (undefined2 *)((int)puVar12 + CONCAT22(sVar17,CONCAT11(cVar15,cVar14)));
    *(undefined1 *)(puVar10 + 1) = uRam001559b2;
    uStack_50 = uVar1;
    *puVar10 = uRam001559b0;
    iVar2 = iVar2 + 3;
    if ((int)uStack_48 < 0) {
      uStack_50 = CONCAT44(iVar2,(undefined8 *)uStack_50);
    }
    else {
      uStack_48 = CONCAT13((char)iVar2,(undefined3)uStack_48) & 0x7fffffff;
    }
    *(undefined1 *)(iVar2 + (int)puVar12) = 0;
  }
  uStack_b8 = 3;
  uStack_bc = 0x13a93e;
  uStack_38 = uStack_48;
  uStack_40 = uStack_50;
  uStack_f8 = 0x30013a93e;
  uVar3 = unnamed_function_7014(param3,&uStack_f8);
  unnamed_function_3778(auStack_b4,uVar3);
  unnamed_function_3779(&pppppuStack_a8,auStack_b4);
  ppppppuVar11 = (undefined4 ******)pppppuStack_a8;
  if (-1 < cStack_9d) {
    ppppppuVar11 = &pppppuStack_a8;
  }
  if (-1 < cStack_9d) {
    uStack_a4 = CONCAT22(cStack_9d >> 7,(short)cStack_9d);
  }
  iVar2 = (uStack_38 & 0x7fffffff) - 1;
  uVar13 = (undefined1)iVar2;
  uVar16 = (undefined1)((uint)iVar2 >> 8);
  uVar18 = (undefined2)((uint)iVar2 >> 0x10);
  iVar2 = (int)uStack_38._3_1_;
  if (-1 < iVar2) {
    uVar13 = 10;
    uVar16 = 0;
    uVar18 = 0;
  }
  iVar5 = uStack_40._4_4_;
  if (-1 < iVar2) {
    iVar5 = iVar2;
  }
  if ((uint)(CONCAT22(uVar18,CONCAT11(uVar16,uVar13)) - iVar5) < uStack_a4) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_40,CONCAT22(uVar18,CONCAT11(uVar16,uVar13)),
               (uStack_a4 + iVar5) - CONCAT22(uVar18,CONCAT11(uVar16,uVar13)),iVar5,iVar5,0,
               uStack_a4,ppppppuVar11);
  }
  else if (uStack_a4 != 0) {
    puVar12 = (undefined8 *)uStack_40;
    if (-1 < iVar2) {
      puVar12 = &uStack_40;
    }
    if (uStack_a4 != 0) {
      memory_copy(0,0,uStack_a4,ppppppuVar11,iVar5 + (int)puVar12);
    }
    iVar5 = uStack_a4 + iVar5;
    if ((int)uStack_38 < 0) {
      uStack_40 = CONCAT44(iVar5,(undefined8 *)uStack_40);
    }
    else {
      uStack_38 = CONCAT13((char)iVar5,(undefined3)uStack_38) & 0x7fffffff;
    }
    *(undefined1 *)(iVar5 + (int)puVar12) = 0;
  }
  auStack_20._0_4_ = uStack_38;
  uStack_28 = uStack_40;
  uStack_40 = 0;
  uStack_38 = 0;
  if (cStack_9d < '\0') {
    unnamed_function_14769(pppppuStack_a8);
  }
  if (cStack_a9 < '\0') {
    unnamed_function_14769(auStack_b4[0]);
  }
  if ((int)uStack_38 < 0) {
    unnamed_function_14769((undefined8 *)uStack_40);
  }
  if ((int)uStack_58 < 0) {
    unnamed_function_14769((undefined8 *)uStack_60);
  }
  if (cStack_91 < '\0') {
    unnamed_function_14769(pppppuStack_9c);
  }
  if ((int)uStack_78 < 0) {
    unnamed_function_14769((undefined8 *)uStack_80);
  }
  if ((int)uStack_88 < 0) {
    unnamed_function_14769((undefined8 *)uStack_90);
  }
  unnamed_function_3780(param1,&uStack_28);
  if (-1 < auStack_20[3]) {
    return;
  }
  unnamed_function_14769((undefined4)uStack_28);
  return;
}



/* F3821   WASM index 3821  Address 0x803eb9db */

void unnamed_function_3821(int *param1,int *param2)

{
  undefined8 *param1_00;
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined2 uStack_7;
  undefined1 uStack_5;
  
  param1_00 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)param1_00 + 0xd) = 0;
  *param1_00 = CONCAT35(uRam0014444e,uRam00144449);
  *(ulonglong *)((int)param1_00 + 5) = CONCAT53(uRam00144451,uRam0014444e);
  uStack_c = 0xd;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_5 = 0x80;
  puStack_10 = param1_00;
  iVar1 = unnamed_function_3601(param2,&puStack_10);
  unnamed_function_14769(param1_00);
  if (iVar1 == 0) {
    uStack_8 = 0;
    puStack_10 = (undefined8 *)0x696e752e;
    uStack_c = 0x64337974;
    uStack_5 = 8;
    iVar1 = unnamed_function_3601(param2,&puStack_10);
    uVar5 = (uint)*(char *)((int)param2 + 0xb);
    if (iVar1 == 0) {
      if ((int)uVar5 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1,*param2,param2[1]);
      }
      else {
        param1[2] = param2[2];
        *(undefined8 *)param1 = *(undefined8 *)param2;
      }
    }
    else {
      uVar4 = param2[1];
      if (-1 < (int)uVar5) {
        uVar4 = uVar5;
      }
      if (uVar4 - 8 <= uVar4) {
        uVar4 = uVar4 - 8;
      }
      if (0x7fffffee < uVar4) goto code_r0x803ebbd6;
      piVar3 = (int *)*param2;
      if (uVar4 < 0xb) {
        *(char *)((int)param1 + 0xb) = (char)uVar4;
      }
      else {
        piVar2 = (int *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        param1[2] = (uVar4 & 0x7ffffff0) + 0x80000010;
        param1[1] = uVar4;
        *param1 = (int)piVar2;
        param1 = piVar2;
      }
      if (uVar4 != 0) {
        if (-1 < (int)uVar5) {
          piVar3 = param2;
        }
        memory_copy(0,0,uVar4,piVar3,param1);
      }
      *(undefined1 *)((int)param1 + uVar4) = 0;
    }
  }
  else {
    uVar4 = (uint)*(char *)((int)param2 + 0xb);
    uVar5 = param2[1];
    if (-1 < (int)uVar4) {
      uVar5 = uVar4;
    }
    if (uVar5 - 0xd <= uVar5) {
      uVar5 = uVar5 - 0xd;
    }
    if (0x7fffffee < uVar5) {
code_r0x803ebbd6:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    piVar3 = (int *)*param2;
    if (uVar5 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar5;
    }
    else {
      iVar1 = export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar5 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar5;
      *param1 = iVar1;
      param1 = (int *)iVar1;
    }
    if (uVar5 != 0) {
      if (-1 < (int)uVar4) {
        piVar3 = param2;
      }
      memory_copy(0,0,uVar5,piVar3,param1);
    }
    *(undefined1 *)((int)param1 + uVar5) = 0;
  }
  return;
}



/* F3822   WASM index 3822  Address 0x803ebbdd */

/* WARNING: Removing unreachable block (ram,0x803ec190) */
/* WARNING: Removing unreachable block (ram,0x803ebf2b) */
/* WARNING: Removing unreachable block (ram,0x803ec515) */

void unnamed_function_3822(undefined4 *param1,int *param2,undefined4 param3)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  int *piVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 *******pppppppuVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  ulonglong *puVar16;
  undefined8 *puVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint param1_00;
  undefined1 auVar21 [4];
  undefined4 *******pppppppuVar22;
  undefined4 *puVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 auStack_120 [2];
  char cStack_115;
  undefined4 ******ppppppuStack_114;
  uint uStack_110;
  char cStack_109;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 ******ppppppuStack_100;
  uint uStack_fc;
  char cStack_f5;
  undefined4 ******ppppppuStack_f4;
  uint uStack_f0;
  char cStack_e9;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 ******ppppppuStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined4 ******ppppppuStack_40;
  int iStack_3c;
  undefined1 uStack_38;
  undefined2 uStack_37;
  byte bStack_35;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined1 auStack_2f [15];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  bVar1 = false;
  iVar18 = *param2;
  iVar7 = unnamed_function_7010(param3);
  if (iVar7 == 0) {
    auStack_70 = ZEXT816(0);
    auStack_60 = ZEXT816(0);
    auStack_50 = ZEXT816(0);
    stack0xffffff81 = SUB1615(ZEXT816(0),1);
    auStack_80[0] = 1;
    puVar14 = (undefined4 *)export::_Znwm(0x80);
    *puVar14 = 0x18f474;
    *(undefined8 *)(puVar14 + 1) = 0;
    memory_fill(0,0x70,0,puVar14 + 4);
    *(undefined1 *)(puVar14 + 6) = 1;
    memory_fill(0,0x60,0,puVar14 + 7);
    param1[1] = puVar14;
    *param1 = puVar14 + 4;
    iStack_3c = 0;
    uStack_38 = 0;
    uStack_37 = 0;
    bStack_35 = 0;
    ppppppuStack_40 = (undefined4 ******)CONCAT31(ppppppuStack_40._1_3_,1);
    uStack_34 = 0;
    _auStack_80 = ZEXT416((uint)auStack_80);
    auStack_20 = ZEXT816(0);
    auStack_60 = ZEXT816(0);
    auStack_10 = ZEXT816(0);
    auStack_50 = ZEXT816(0);
    uStack_30 = auStack_70[0];
    auStack_2f = auStack_70._1_15_;
    unnamed_function_3813(param1,&ppppppuStack_40);
    unnamed_function_3810(&ppppppuStack_40);
    unnamed_function_3810(auStack_80);
    return;
  }
  uStack_84 = 1;
  uStack_88 = 0x13d00b;
  uStack_140 = 0x10013d00b;
  iVar7 = iVar18 + 0x10;
  pcVar8 = (char *)unnamed_function_7014(iVar7,&uStack_140);
  if (*pcVar8 == '\x03') {
    uStack_90 = 0x13d00b;
    uStack_8c = 1;
    uStack_148 = 0x10013d00b;
    pcVar9 = (char *)unnamed_function_7014(iVar7,&uStack_148);
    pcVar8 = (char *)0x1c0b90;
    if (*pcVar9 == '\x03') {
      pcVar8 = *(char **)(pcVar9 + 0x10);
    }
    iVar19 = (int)pcVar8[0xb];
    iVar25 = *(int *)(pcVar8 + 4);
    if (-1 < iVar19) {
      iVar25 = iVar19;
    }
    if (iVar25 != 1) goto code_r0x803ebdf9;
    uVar13 = 0x139936;
    pcVar9 = *(char **)pcVar8;
    if (-1 < iVar19) {
      pcVar9 = pcVar8;
    }
    bVar1 = *pcVar9 == 'j';
    if (!bVar1) {
      uVar13 = 0x1306a7;
    }
  }
  else {
code_r0x803ebdf9:
    uVar13 = 0x1306a7;
  }
  uVar10 = unnamed_function_14745(uVar13);
  if (0x7fffffee < uVar10) {
code_r0x803ecbe7:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar10 < 0xb) {
    uStack_94 = CONCAT13((char)uVar10,(undefined3)uStack_94);
    pppppppuVar11 = &ppppppuStack_9c;
  }
  else {
    pppppppuVar11 = (undefined4 *******)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
    uStack_94 = (uVar10 & 0x7ffffff0) + 0x80000010;
    ppppppuStack_9c = pppppppuVar11;
    uStack_98 = uVar10;
  }
  if (uVar10 != 0) {
    memory_copy(0,0,uVar10,uVar13,pppppppuVar11);
  }
  *(undefined1 *)(uVar10 + (int)pppppppuVar11) = 0;
  unnamed_function_2086(&uStack_e8);
  uVar10 = (uStack_e0 & 0x7fffffff) - 1;
  iVar25 = (int)uStack_e0._3_1_;
  bVar2 = -1 < iVar25;
  if (bVar2) {
    uVar10 = 10;
  }
  iVar19 = uStack_e8._4_4_;
  if (bVar2) {
    iVar19 = iVar25;
  }
  if (uVar10 - iVar19 < 4) {
    uVar20 = iVar19 + 4;
    if (0x7fffffee < uVar20) goto code_r0x803ecbe7;
    uVar26 = uVar20;
    if (uVar20 <= uVar10 << 1) {
      uVar26 = uVar10 << 1;
    }
    uVar24 = 0x7ffffff0;
    if (uVar10 < 0x3fffffe8) {
      uVar24 = (uVar26 & 0x7ffffff0) + 0x10;
    }
    iVar12 = export::_Znwm(uVar24);
    if (iVar19 != 0) {
      puVar17 = (undefined8 *)uStack_e8;
      if (-1 < iVar25) {
        puVar17 = &uStack_e8;
      }
      memory_copy(0,0,iVar19,puVar17,iVar12);
    }
    *(undefined1 *)(uVar20 + iVar12) = 0;
    *(undefined4 *)(iVar19 + iVar12) = 0x2f6c6274;
    if (iVar25 < 0) {
      unnamed_function_14769((undefined8 *)uStack_e8);
    }
    uStack_e8 = CONCAT44(uVar20,iVar12);
    uStack_e0 = uVar24 | 0x80000000;
  }
  else {
    puVar17 = (undefined8 *)uStack_e8;
    if (bVar2) {
      puVar17 = &uStack_e8;
    }
    *(undefined4 *)((int)puVar17 + iVar19) = 0x2f6c6274;
    iVar19 = iVar19 + 4;
    if ((int)uStack_e0 < 0) {
      uStack_e8 = CONCAT44(iVar19,(undefined8 *)uStack_e8);
    }
    else {
      uStack_e0 = CONCAT13((char)iVar19,(undefined3)uStack_e0) & 0x7fffffff;
    }
    *(undefined1 *)(iVar19 + (int)puVar17) = 0;
  }
  uStack_d0 = uStack_e0;
  uStack_d8 = uStack_e8;
  uStack_e8 = 0;
  uStack_e0 = 0;
  unnamed_function_3821(&ppppppuStack_f4,iVar18);
  pppppppuVar11 = (undefined4 *******)ppppppuStack_f4;
  if (-1 < cStack_e9) {
    uStack_f0 = (int)cStack_e9;
    pppppppuVar11 = &ppppppuStack_f4;
  }
  iVar18 = (uStack_d0 & 0x7fffffff) - 1;
  iVar25 = (int)uStack_d0._3_1_;
  if (-1 < iVar25) {
    iVar18 = 10;
  }
  iVar19 = uStack_d8._4_4_;
  if (-1 < iVar25) {
    iVar19 = iVar25;
  }
  if ((uint)(iVar18 - iVar19) < uStack_f0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_d8,iVar18,(uStack_f0 + iVar19) - iVar18,iVar19,iVar19,0,uStack_f0,
               pppppppuVar11);
  }
  else if (uStack_f0 != 0) {
    puVar17 = (undefined8 *)uStack_d8;
    if (-1 < iVar25) {
      puVar17 = &uStack_d8;
    }
    if (uStack_f0 != 0) {
      memory_copy(0,0,uStack_f0,pppppppuVar11,iVar19 + (int)puVar17);
    }
    iVar19 = uStack_f0 + iVar19;
    if ((int)uStack_d0 < 0) {
      uStack_d8 = CONCAT44(iVar19,(undefined8 *)uStack_d8);
    }
    else {
      uStack_d0 = CONCAT13((char)iVar19,(undefined3)uStack_d0) & 0x7fffffff;
    }
    *(undefined1 *)(iVar19 + (int)puVar17) = 0;
  }
  uVar10 = uStack_d0;
  uVar3 = uStack_d8;
  uStack_c0 = uStack_d0;
  uStack_c8 = uStack_d8;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uVar20 = (uVar10 & 0x7fffffff) - 1;
  uStack_c0._3_1_ = (char)(uVar10 >> 0x18);
  uVar26 = (uint)uStack_c0._3_1_;
  bVar2 = -1 < (int)uVar26;
  if (bVar2) {
    uVar20 = 10;
  }
  uStack_c8._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
  uVar24 = uStack_c8._4_4_;
  if (bVar2) {
    uVar24 = uVar26;
  }
  uStack_c8 = uVar3;
  uStack_c0 = uVar10;
  if (uVar20 == uVar24) {
    if (0x7fffffed < (int)uVar20) goto code_r0x803ecbe7;
    uVar24 = uVar20 + 1;
    uVar10 = uVar24;
    if (uVar24 <= uVar20 << 1) {
      uVar10 = uVar20 << 1;
    }
    param1_00 = 0x7ffffff0;
    if (uVar20 < 0x3fffffe8) {
      param1_00 = (uVar10 & 0x7ffffff0) + 0x10;
    }
    iVar18 = export::_Znwm(param1_00);
    if (uVar20 != 0) {
      puVar17 = (undefined8 *)uStack_c8;
      if (-1 < (int)uVar26) {
        puVar17 = &uStack_c8;
      }
      memory_copy(0,0,uVar20,puVar17,iVar18);
    }
    *(undefined1 *)(iVar18 + uVar24) = 0;
    *(undefined1 *)(uVar20 + iVar18) = 0x2f;
    if ((int)uVar26 < 0) {
      unnamed_function_14769((undefined8 *)uStack_c8);
    }
    uStack_c8 = CONCAT44(uVar24,iVar18);
    uStack_c0 = param1_00 | 0x80000000;
  }
  else {
    uStack_c8._0_4_ = (undefined8 *)uVar3;
    puVar17 = (undefined8 *)uStack_c8;
    if (bVar2) {
      puVar17 = &uStack_c8;
    }
    *(undefined1 *)((int)puVar17 + uVar24) = 0x2f;
    iVar18 = uVar24 + 1;
    if ((int)uStack_c0 < 0) {
      uStack_c8 = CONCAT44(iVar18,(undefined8 *)uStack_c8);
    }
    else {
      uStack_c0 = CONCAT13((char)iVar18,(undefined3)uStack_c0) & 0x7fffffff;
    }
    *(undefined1 *)(iVar18 + (int)puVar17) = 0;
  }
  uStack_104 = 2;
  uStack_108 = 0x146670;
  uStack_b0 = uStack_c0;
  uStack_b8 = uStack_c8;
  uStack_c8 = 0;
  uStack_150 = 0x200146670;
  uStack_c0 = 0;
  uVar13 = unnamed_function_7014(iVar7,&uStack_150);
  unnamed_function_3778(&ppppppuStack_100,uVar13);
  pppppppuVar11 = (undefined4 *******)ppppppuStack_100;
  if (-1 < cStack_f5) {
    uStack_fc = (int)cStack_f5;
    pppppppuVar11 = &ppppppuStack_100;
  }
  iVar7 = (uStack_b0 & 0x7fffffff) - 1;
  iVar18 = (int)uStack_b0._3_1_;
  if (-1 < iVar18) {
    iVar7 = 10;
  }
  iVar25 = (int)uStack_b8._4_4_;
  if (-1 < iVar18) {
    iVar25 = iVar18;
  }
  if ((uint)(iVar7 - iVar25) < uStack_fc) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_b8,iVar7,(uStack_fc + iVar25) - iVar7,iVar25,iVar25,0,uStack_fc,pppppppuVar11
              );
  }
  else if (uStack_fc != 0) {
    puVar17 = (undefined8 *)(char *)uStack_b8;
    if (-1 < iVar18) {
      puVar17 = &uStack_b8;
    }
    if (uStack_fc != 0) {
      memory_copy(0,0,uStack_fc,pppppppuVar11,iVar25 + (int)puVar17);
    }
    iVar25 = uStack_fc + iVar25;
    if ((int)uStack_b0 < 0) {
      uStack_b8 = CONCAT44(iVar25,(char *)uStack_b8);
    }
    else {
      uStack_b0 = CONCAT13((char)iVar25,(undefined3)uStack_b0) & 0x7fffffff;
    }
    *(undefined1 *)(iVar25 + (int)puVar17) = 0;
  }
  uVar10 = uStack_b0;
  uVar3 = uStack_b8;
  uStack_130 = uStack_b0;
  uStack_138 = uStack_b8;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uVar20 = uStack_98;
  pppppppuVar11 = (undefined4 *******)ppppppuStack_9c;
  if (-1 < uStack_94._3_1_) {
    uVar20 = (int)uStack_94._3_1_;
    pppppppuVar11 = &ppppppuStack_9c;
  }
  iVar7 = (uVar10 & 0x7fffffff) - 1;
  uStack_130._3_1_ = (char)(uVar10 >> 0x18);
  iVar18 = (int)uStack_130._3_1_;
  if (-1 < iVar18) {
    iVar7 = 10;
  }
  uStack_138._4_4_ = (int)((ulonglong)uVar3 >> 0x20);
  iVar25 = uStack_138._4_4_;
  if (-1 < iVar18) {
    iVar25 = iVar18;
  }
  uStack_138 = uVar3;
  uStack_130 = uVar10;
  if ((uint)(iVar7 - iVar25) < uVar20) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_138,iVar7,(uVar20 + iVar25) - iVar7,iVar25,iVar25,0,uVar20,pppppppuVar11);
  }
  else if (uVar20 != 0) {
    uStack_138._0_4_ = (undefined8 *)uVar3;
    puVar17 = (undefined8 *)uStack_138;
    if (-1 < iVar18) {
      puVar17 = &uStack_138;
    }
    if (uVar20 != 0) {
      memory_copy(0,0,uVar20,pppppppuVar11,iVar25 + (int)puVar17);
    }
    iVar25 = uVar20 + iVar25;
    if ((int)uVar10 < 0) {
      uStack_138 = CONCAT44(iVar25,(undefined8 *)uStack_138);
    }
    else {
      uStack_130._0_3_ = (undefined3)uVar10;
      uStack_130 = CONCAT13((char)iVar25,(undefined3)uStack_130) & 0x7fffffff;
    }
    *(undefined1 *)(iVar25 + (int)puVar17) = 0;
  }
  uVar10 = uStack_130;
  uVar3 = uStack_138;
  auStack_7c._4_4_ = uStack_130;
  _auStack_80 = uStack_138;
  auVar5 = _auStack_80;
  uStack_138 = 0;
  uStack_130 = 0;
  uVar20 = (uVar10 & 0x7fffffff) - 1;
  auStack_7c[7] = (char)(uVar10 >> 0x18);
  iVar7 = (int)auStack_7c[7];
  bVar2 = -1 < iVar7;
  if (bVar2) {
    uVar20 = 10;
  }
  auStack_7c._0_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar18 = auStack_7c._0_4_;
  if (bVar2) {
    iVar18 = iVar7;
  }
  _auStack_80 = auVar5;
  if (uVar20 - iVar18 < 3) {
    uVar10 = iVar18 + 3;
    if (0x7fffffee < uVar10) goto code_r0x803ecbe7;
    uVar26 = uVar10;
    if (uVar10 <= uVar20 << 1) {
      uVar26 = uVar20 << 1;
    }
    uVar24 = 0x7ffffff0;
    if (uVar20 < 0x3fffffe8) {
      uVar24 = (uVar26 & 0x7ffffff0) + 0x10;
    }
    iVar25 = export::_Znwm(uVar24);
    if (iVar18 != 0) {
      auVar21 = auStack_80;
      if (-1 < iVar7) {
        auVar21 = (undefined1  [4])auStack_80;
      }
      memory_copy(0,0,iVar18,auVar21,iVar25);
    }
    *(undefined1 *)((undefined2 *)(iVar18 + iVar25) + 1) = uRam001559b2;
    *(undefined2 *)(iVar18 + iVar25) = uRam001559b0;
    *(undefined1 *)(uVar10 + iVar25) = 0;
    if (iVar7 < 0) {
      unnamed_function_14769(auStack_80);
    }
    auVar5 = _auStack_80;
    auStack_7c._0_4_ = uVar10;
    auStack_80 = (undefined1  [4])iVar25;
    auVar6 = _auStack_80;
    auStack_7c._8_4_ = auVar5._12_4_;
    _auStack_80 = auVar6._0_8_;
    auStack_7c._4_4_ = uVar24 | 0x80000000;
  }
  else {
    auStack_80 = SUB84(uVar3,0);
    auVar21 = auStack_80;
    if (bVar2) {
      auVar21 = (undefined1  [4])auStack_80;
    }
    *(undefined1 *)((undefined2 *)((int)auVar21 + iVar18) + 1) = uRam001559b2;
    *(undefined2 *)((int)auVar21 + iVar18) = uRam001559b0;
    iVar18 = iVar18 + 3;
    if (auStack_7c[7] < '\0') {
      auStack_7c._0_4_ = iVar18;
    }
    else {
      auStack_7c[7] = (byte)iVar18 & 0x7f;
    }
    *(undefined1 *)((int)auVar21 + iVar18) = 0;
  }
  uStack_124 = 3;
  uStack_128 = 0x13a93e;
  uStack_38 = auStack_80[8];
  uStack_37 = auStack_80._9_2_;
  bStack_35 = auStack_80[0xb];
  ppppppuStack_40 = auStack_80;
  iStack_3c = auStack_80._4_4_;
  uStack_158 = 0x30013a93e;
  _auStack_80 = ZEXT812(0);
  uVar13 = unnamed_function_7014(param3,&uStack_158);
  unnamed_function_3778(auStack_120,uVar13);
  unnamed_function_3779(&ppppppuStack_114,auStack_120);
  pppppppuVar11 = (undefined4 *******)ppppppuStack_114;
  if (-1 < cStack_109) {
    uStack_110 = (int)cStack_109;
    pppppppuVar11 = &ppppppuStack_114;
  }
  iVar7 = (CONCAT13(bStack_35,CONCAT21(uStack_37,uStack_38)) & 0x7fffffff) - 1;
  iVar25 = (int)(char)bStack_35;
  iVar18 = iStack_3c;
  if (-1 < iVar25) {
    iVar7 = 10;
    iVar18 = iVar25;
  }
  if ((uint)(iVar7 - iVar18) < uStack_110) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&ppppppuStack_40,iVar7,(uStack_110 + iVar18) - iVar7,iVar18,iVar18,0,uStack_110,
               pppppppuVar11);
  }
  else if (uStack_110 != 0) {
    pppppppuVar22 = (undefined4 *******)ppppppuStack_40;
    if (-1 < iVar25) {
      pppppppuVar22 = &ppppppuStack_40;
    }
    if (uStack_110 != 0) {
      memory_copy(0,0,uStack_110,pppppppuVar11,iVar18 + (int)pppppppuVar22);
    }
    iVar18 = uStack_110 + iVar18;
    iVar7 = iVar18;
    if (-1 < (char)bStack_35) {
      bStack_35 = (byte)iVar18 & 0x7f;
      iVar7 = iStack_3c;
    }
    iStack_3c = iVar7;
    *(undefined1 *)(iVar18 + (int)pppppppuVar22) = 0;
  }
  uStack_a0 = CONCAT13(bStack_35,CONCAT21(uStack_37,uStack_38));
  uStack_a8 = CONCAT44(iStack_3c,ppppppuStack_40);
  ppppppuStack_40 = (undefined4 ******)0x0;
  iStack_3c = 0;
  uStack_38 = 0;
  uStack_37 = 0;
  bStack_35 = '\0';
  if (cStack_109 < '\0') {
    unnamed_function_14769(ppppppuStack_114);
  }
  if (cStack_115 < '\0') {
    unnamed_function_14769(auStack_120[0]);
  }
  if ((char)bStack_35 < '\0') {
    unnamed_function_14769(ppppppuStack_40);
  }
  if ((int)uStack_130 < 0) {
    unnamed_function_14769((undefined8 *)uStack_138);
  }
  if (cStack_f5 < '\0') {
    unnamed_function_14769(ppppppuStack_100);
  }
  if ((int)uStack_b0 < 0) {
    unnamed_function_14769((char *)uStack_b8);
  }
  if (cStack_e9 < '\0') {
    unnamed_function_14769(ppppppuStack_f4);
  }
  if ((int)uStack_d0 < 0) {
    unnamed_function_14769((undefined8 *)uStack_d8);
  }
  if ((int)uStack_e0 < 0) {
    unnamed_function_14769((undefined8 *)uStack_e8);
  }
  puVar14 = (undefined4 *)export::_Znwm(0x80);
  *puVar14 = 0x18f474;
  *(undefined8 *)(puVar14 + 1) = 0;
  puVar23 = puVar14 + 4;
  memory_fill(0,0x70,0,puVar23);
  *(undefined1 *)(puVar14 + 6) = 1;
  memory_fill(0,0x60,0,puVar14 + 7);
  param1[1] = puVar14;
  *param1 = puVar23;
  iVar18 = (int)uStack_a0._3_1_;
  iVar7 = uStack_a8._4_4_;
  if (-1 < iVar18) {
    iVar7 = iVar18;
  }
  puVar17 = (undefined8 *)uStack_a8;
  if (-1 < iVar18) {
    puVar17 = &uStack_a8;
  }
  uStack_c8 = CONCAT44(iVar7,puVar17);
  uStack_160 = uStack_c8;
  unnamed_function_7005(&uStack_b8,&uStack_160);
  puVar14[1] = puVar14[1] + 1;
  auStack_7c._4_4_ = 0x12b0;
  auStack_7c._8_4_ = 0x18f528;
  puVar15 = (undefined4 *)export::_Znwm(0xc);
  auVar5 = _auStack_80;
  *(bool *)(puVar15 + 2) = bVar1;
  puVar15[1] = puVar14;
  *puVar15 = puVar23;
  auStack_80 = (undefined1  [4])puVar15;
  auVar6 = _auStack_80;
  pcVar8 = (char *)uStack_b8;
  if (*(char *)uStack_b8 == '\x01') {
    if (((char *)uStack_b8)[1] == '\0') {
      unnamed_function_3823(auStack_80,(char *)uStack_b8 + 4);
    }
  }
  else {
    if (*(int *)((char *)uStack_b8 + 0x1c) == *(int *)((char *)uStack_b8 + 0x20)) {
      puVar16 = (ulonglong *)unnamed_function_180((char *)uStack_b8 + 0x18,auStack_80);
    }
    else {
      puVar16 = (ulonglong *)
                (*(int *)((char *)uStack_b8 + 0x18) + *(int *)((char *)uStack_b8 + 0x1c) * 0x10);
      *puVar16 = _auStack_80;
      auStack_7c._4_4_ = auVar5._8_4_;
      *(undefined4 *)(puVar16 + 1) = auStack_7c._4_4_;
      auStack_7c._8_4_ = auVar5._12_4_;
      *(undefined4 *)((int)puVar16 + 0xc) = auStack_7c._8_4_;
      if (*(int *)(auStack_7c._8_4_ + 4) != 0) {
        auStack_7c._4_4_ = 0;
        auStack_7c._8_4_ = 0x1743cc;
        auVar6 = _auStack_80;
      }
      _auStack_80 = auVar6;
      puVar16 = puVar16 + 2;
    }
    *(int *)(pcVar8 + 0x1c) = (int)puVar16 - *(int *)(pcVar8 + 0x18) >> 4;
  }
  puVar14[1] = puVar14[1] + 1;
  iVar7 = 0x18f538;
  iStack_12c = 0x18f538;
  uStack_130 = 0x12b1;
  puVar15 = (undefined4 *)export::_Znwm(8);
  puVar15[1] = puVar14;
  *puVar15 = puVar23;
  uStack_138 = CONCAT44(uStack_138._4_4_,puVar15);
  pcVar8 = (char *)uStack_b8;
  if (*(char *)uStack_b8 == '\x01') {
    if (((char *)uStack_b8)[1] == '\x01') {
      auStack_2f = SUB1615(ZEXT816(0),1);
      auStack_20 = ZEXT816(0);
      auStack_10 = ZEXT816(0);
      iStack_3c = 0;
      uStack_38 = 0;
      ppppppuStack_40 = (undefined4 ******)0x1;
      uStack_37 = 0;
      bStack_35 = '\0';
      uStack_34 = 0;
      uStack_30 = 0;
      unnamed_function_3813(puVar15,&ppppppuStack_40);
      unnamed_function_3810(&ppppppuStack_40);
    }
  }
  else {
    if (*(int *)((char *)uStack_b8 + 0x28) == *(int *)((char *)uStack_b8 + 0x2c)) {
      puVar17 = (undefined8 *)unnamed_function_180((char *)uStack_b8 + 0x24,&uStack_138);
    }
    else {
      puVar17 = (undefined8 *)
                (*(int *)((char *)uStack_b8 + 0x24) + *(int *)((char *)uStack_b8 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar17 + 0xc) = 0x18f538;
      *puVar17 = uStack_138;
      *(undefined4 *)(puVar17 + 1) = 0x12b1;
      iStack_12c = 0x1743cc;
      uStack_130 = 0;
      puVar17 = puVar17 + 2;
    }
    *(int *)(pcVar8 + 0x28) = (int)puVar17 - *(int *)(pcVar8 + 0x24) >> 4;
    iVar7 = iStack_12c;
  }
  if (*(uint *)(iVar7 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))((undefined8 *)uStack_138);
  }
  if (*(uint *)(auStack_7c._8_4_ + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(auStack_7c._8_4_ + 4) * 4))(auStack_80);
  }
  piVar4 = uStack_b8._4_4_;
  if ((uStack_b8._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
    iVar7 = piVar4[2];
    if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (uStack_a0 < 0) {
    unnamed_function_14769((undefined8 *)uStack_a8);
  }
  if (uStack_94 < 0) {
    unnamed_function_14769(ppppppuStack_9c);
  }
  return;
}



/* F3823   WASM index 3823  Address 0x803ecbee */

void unnamed_function_3823(int *param1,int *param2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *******pppppppuVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 *param1_00;
  undefined8 uStack_c8;
  undefined4 ******ppppppuStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined1 auStack_78 [20];
  int *piStack_64;
  int *piStack_5c;
  int *piStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 ******ppppppuStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  iVar4 = *param1;
  puVar5 = (undefined4 *)*param2;
  if (puVar5 == (undefined4 *)0x0) {
    uVar1 = 0;
    uVar2 = 0;
    uStack_80 = 0;
    if (*(char *)(iVar4 + 8) != '\0') {
code_r0x803ecc86:
      uStack_50 = 0;
      uStack_c8 = CONCAT44(uVar1,uStack_80);
      uStack_48 = 0;
      uStack_7c = uVar1;
      unnamed_function_7018(auStack_78,&uStack_c8,&uStack_50);
      iVar6 = uStack_50._4_4_;
      if (-1 < uStack_48._3_1_) {
        iVar6 = (int)uStack_48._3_1_;
      }
      if (iVar6 == 0) {
        iStack_34 = 0;
        uStack_30 = 0;
        ppppppuStack_3c = (undefined4 ******)0x0;
        uStack_38 = 0;
        uStack_28 = 0;
        auStack_20 = ZEXT816(0);
        auStack_10 = ZEXT816(0);
        uStack_40 = CONCAT31(uStack_40._1_3_,3);
        unnamed_function_241(&uStack_30,auStack_78);
        ppppppuStack_c0 = (undefined4 ******)CONCAT31(ppppppuStack_c0._1_3_,(undefined1)uStack_40);
        param1_00 = (undefined8 *)((uint)&ppppppuStack_c0 | 4);
        if (iStack_34 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (param1_00,ppppppuStack_3c,uStack_38);
        }
        else {
          *(undefined4 *)(param1_00 + 1) = *(undefined4 *)((undefined8 *)((uint)&uStack_40 | 4) + 1)
          ;
          *param1_00 = *(undefined8 *)((uint)&uStack_40 | 4);
        }
        uStack_a0 = auStack_20._0_4_;
        iStack_9c = auStack_20._4_4_;
        auStack_b0._1_7_ = uStack_2f;
        auStack_b0[0] = uStack_30;
        auStack_b0._8_8_ = uStack_28;
        if (auStack_20._4_4_ != 0) {
          *(int *)(auStack_20._4_4_ + 4) = *(int *)(auStack_20._4_4_ + 4) + 1;
        }
        uStack_98 = auStack_20._8_4_;
        iStack_94 = auStack_20._12_4_;
        if (auStack_20._12_4_ != 0) {
          *(int *)(auStack_20._12_4_ + 4) = *(int *)(auStack_20._12_4_ + 4) + 1;
        }
        uStack_90 = auStack_10._0_4_;
        iStack_8c = auStack_10._4_4_;
        if (auStack_10._4_4_ != 0) {
          *(int *)(auStack_10._4_4_ + 4) = *(int *)(auStack_10._4_4_ + 4) + 1;
        }
        uStack_88 = auStack_10._8_4_;
        iStack_84 = auStack_10._12_4_;
        if (auStack_10._12_4_ != 0) {
          *(int *)(auStack_10._12_4_ + 4) = *(int *)(auStack_10._12_4_ + 4) + 1;
        }
        unnamed_function_3813(iVar4,&ppppppuStack_c0);
        unnamed_function_3810(&ppppppuStack_c0);
        unnamed_function_3810(&uStack_40);
      }
      else {
        uStack_2f = 0;
        uStack_28 = 0;
        auStack_20 = ZEXT816(0);
        auStack_10 = ZEXT816(0);
        ppppppuStack_3c = (undefined4 ******)0x0;
        uStack_40 = 1;
        uStack_38 = 0;
        iStack_34 = 0;
        uStack_30 = 0;
        unnamed_function_3813(iVar4,&uStack_40);
        unnamed_function_3810(&uStack_40);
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
      if ((piStack_64 != (int *)0x0) &&
         (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar4 = piStack_64[2];
        if ((iVar4 == 0) || (piStack_64[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
        }
      }
      if (-1 < uStack_48) {
        return;
      }
      unnamed_function_14769((undefined4)uStack_50);
      return;
    }
  }
  else {
    uVar1 = puVar5[1];
    uVar2 = *puVar5;
    uStack_80 = uVar2;
    if (*(char *)(iVar4 + 8) != '\0') goto code_r0x803ecc86;
    if (0x7fffffee < uVar1) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (10 < uVar1) {
      pppppppuVar3 = (undefined4 *******)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
      uStack_b8 = (uVar1 & 0x7ffffff0) + 0x80000010;
      ppppppuStack_c0 = pppppppuVar3;
      uStack_bc = uVar1;
      goto code_r0x803ed022;
    }
  }
  uStack_b8 = CONCAT13((char)uVar1,(undefined3)uStack_b8);
  pppppppuVar3 = &ppppppuStack_c0;
code_r0x803ed022:
  if (uVar1 != 0) {
    memory_copy(0,0,uVar1,uVar2,pppppppuVar3);
  }
  *(undefined1 *)(uVar1 + (int)pppppppuVar3) = 0;
  uStack_28 = 0;
  auStack_20 = ZEXT816(0);
  auStack_10 = ZEXT816(0);
  uStack_30 = 0;
  uStack_40 = CONCAT31(uStack_40._1_3_,2);
  ppppppuStack_3c = ppppppuStack_c0;
  uStack_38 = uStack_bc;
  iStack_34 = uStack_b8;
  unnamed_function_3813(iVar4,&uStack_40);
  unnamed_function_3810(&uStack_40);
  return;
}



/* F3824   WASM index 3824  Address 0x803ed0b9 */

void unnamed_function_3824(undefined4 *param1,undefined4 param2)

{
  undefined4 uStack_40;
  undefined5 uStack_3c;
  undefined3 uStack_37;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined1 auStack_2f [15];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  auStack_2f = SUB1615(ZEXT816(0),1);
  auStack_20 = ZEXT816(0);
  auStack_10 = ZEXT816(0);
  uStack_3c = 0;
  uStack_40 = 1;
  uStack_37 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  unnamed_function_3813(*param1,&uStack_40);
  unnamed_function_3810(&uStack_40);
  return;
}



/* F3825   WASM index 3825  Address 0x803ed151 */

void unnamed_function_3825(undefined1 (*param1) [16],int *param2,char *param3)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined8 *puStack_8;
  int iStack_4;
  
  uVar15 = 0;
  puVar5 = (undefined8 *)*param2;
  iVar2 = unnamed_function_7010(param3);
  if (iVar2 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  if (*(char *)(*(int *)(puVar5 + 3) + 8) == '\0') {
    if (*param3 == '\x05') {
      iVar2 = (*(int **)(param3 + 0x20))[1];
      if (iVar2 != 0) {
        iVar6 = **(int **)(param3 + 0x20);
        iVar13 = 0;
        do {
          iVar12 = iVar13 + iVar6;
          iVar3 = (**(code **)((ulonglong)*(uint *)((int)puVar5 + 0x14) * 4))
                            ((undefined4 *)((int)puVar5 + 0xc),iVar12);
          if (iVar3 != 0) {
            *param1 = *(undefined1 (*) [16])(iVar12 + 0x10);
            *(undefined4 *)param1[1] = *(undefined4 *)(iVar12 + 0x20);
            iVar2 = *(int *)(iVar12 + 0x24);
            *(int *)(param1[1] + 4) = iVar2;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            }
            *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(iVar12 + 0x28);
            iVar2 = *(int *)(iVar12 + 0x2c);
            *(int *)(param1[1] + 0xc) = iVar2;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            }
            *(undefined4 *)param1[2] = *(undefined4 *)(iVar12 + 0x30);
            iVar2 = *(int *)(iVar12 + 0x34);
            *(int *)(param1[2] + 4) = iVar2;
            if (iVar2 == 0) {
              return;
            }
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            return;
          }
          iVar13 = iVar13 + 0x38;
        } while (iVar2 * 0x38 != iVar13);
      }
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
  }
  else {
    uStack_20 = *(int *)(puVar5 + 1);
    uStack_28 = *puVar5;
  }
  uVar14 = (uint)uStack_20._3_1_;
  uVar7 = uStack_28._4_4_;
  if (-1 < (int)uVar14) {
    uVar7 = uVar14;
  }
  if (uVar7 != 0) {
    pbVar8 = (byte *)uStack_28;
    if (-1 < (int)uVar14) {
      pbVar8 = (byte *)&uStack_28;
    }
    pbVar9 = pbVar8;
    if (0xf < uVar7) {
      uVar14 = uVar7 & 0xfffffff0;
      do {
        pauVar4 = (undefined1 (*) [16])(pbVar8 + uVar15);
        auVar10 = *pauVar4;
        auVar11[0] = auVar10[0] + 0xbf;
        auVar11[1] = auVar10[1] + 0xbf;
        auVar11[2] = auVar10[2] + 0xbf;
        auVar11[3] = auVar10[3] + 0xbf;
        auVar11[4] = auVar10[4] + 0xbf;
        auVar11[5] = auVar10[5] + 0xbf;
        auVar11[6] = auVar10[6] + 0xbf;
        auVar11[7] = auVar10[7] + 0xbf;
        auVar11[8] = auVar10[8] + 0xbf;
        auVar11[9] = auVar10[9] + 0xbf;
        auVar11[10] = auVar10[10] + 0xbf;
        auVar11[0xb] = auVar10[0xb] + 0xbf;
        auVar11[0xc] = auVar10[0xc] + 0xbf;
        auVar11[0xd] = auVar10[0xd] + 0xbf;
        auVar11[0xe] = auVar10[0xe] + 0xbf;
        auVar11[0xf] = auVar10[0xf] + 0xbf;
        auVar16._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar16._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar11 = i8x16_lt_u(auVar16,auVar11);
        if ((auVar11[0] & 1) != 0) {
          (*pauVar4)[0] = auVar10[0] | 0x20;
        }
        if ((auVar11[1] & 1) != 0) {
          (*pauVar4)[1] = auVar10[1] | 0x20;
        }
        if ((auVar11[2] & 1) != 0) {
          (*pauVar4)[2] = auVar10[2] | 0x20;
        }
        if ((auVar11[3] & 1) != 0) {
          (*pauVar4)[3] = auVar10[3] | 0x20;
        }
        if ((auVar11[4] & 1) != 0) {
          (*pauVar4)[4] = auVar10[4] | 0x20;
        }
        if ((auVar11[5] & 1) != 0) {
          (*pauVar4)[5] = auVar10[5] | 0x20;
        }
        if ((auVar11[6] & 1) != 0) {
          (*pauVar4)[6] = auVar10[6] | 0x20;
        }
        if ((auVar11[7] & 1) != 0) {
          (*pauVar4)[7] = auVar10[7] | 0x20;
        }
        if ((auVar11[8] & 1) != 0) {
          (*pauVar4)[8] = auVar10[8] | 0x20;
        }
        if ((auVar11[9] & 1) != 0) {
          (*pauVar4)[9] = auVar10[9] | 0x20;
        }
        if ((auVar11[10] & 1) != 0) {
          (*pauVar4)[10] = auVar10[10] | 0x20;
        }
        if ((auVar11[0xb] & 1) != 0) {
          (*pauVar4)[0xb] = auVar10[0xb] | 0x20;
        }
        if ((auVar11[0xc] & 1) != 0) {
          (*pauVar4)[0xc] = auVar10[0xc] | 0x20;
        }
        if ((auVar11[0xd] & 1) != 0) {
          (*pauVar4)[0xd] = auVar10[0xd] | 0x20;
        }
        if ((auVar11[0xe] & 1) != 0) {
          (*pauVar4)[0xe] = auVar10[0xe] | 0x20;
        }
        if ((auVar11[0xf] & 1) != 0) {
          (*pauVar4)[0xf] = auVar10[0xf] | 0x20;
        }
        uVar15 = uVar15 + 0x10;
      } while (uVar14 != uVar15);
      pbVar9 = pbVar8 + uVar14;
      if (uVar7 == uVar14) goto code_r0x803ed592;
    }
    do {
      if ((byte)(*pbVar9 + 0xbf) < 0x1a) {
        *pbVar9 = *pbVar9 | 0x20;
      }
      pbVar9 = pbVar9 + 1;
    } while (pbVar9 != pbVar8 + uVar7);
  }
code_r0x803ed592:
  iVar2 = uStack_20;
  uStack_10 = uStack_20;
  uStack_18 = uStack_28;
  uVar1 = uStack_18;
  uStack_20 = 0;
  uStack_18._4_4_ = (int)((ulonglong)uStack_28 >> 0x20);
  uStack_10._3_1_ = (char)((uint)iVar2 >> 0x18);
  puStack_8 = (undefined8 *)uStack_28;
  iStack_4 = uStack_18._4_4_;
  if (-1 < uStack_10._3_1_) {
    puStack_8 = &uStack_18;
    iStack_4 = (int)uStack_10._3_1_;
  }
  uStack_28 = 0;
  uStack_30 = CONCAT44(iStack_4,puStack_8);
  uStack_18 = uVar1;
  uStack_10 = iVar2;
  pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_30);
  if (uStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  if (uStack_20 < 0) {
    unnamed_function_14769((byte *)uStack_28);
  }
  iVar2 = unnamed_function_7010(pauVar4);
  if (iVar2 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    *param1 = *pauVar4;
    *(undefined4 *)param1[1] = *(undefined4 *)pauVar4[1];
    iVar2 = *(int *)(pauVar4[1] + 4);
    *(int *)(param1[1] + 4) = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar4[1] + 8);
    iVar2 = *(int *)(pauVar4[1] + 0xc);
    *(int *)(param1[1] + 0xc) = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    *(undefined4 *)param1[2] = *(undefined4 *)pauVar4[2];
    iVar2 = *(int *)(pauVar4[2] + 4);
    *(int *)(param1[2] + 4) = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
  }
  return;
}



/* F3826   WASM index 3826  Address 0x803ed6f4 */

undefined8 * unnamed_function_3826(undefined8 *param1)

{
  undefined8 *param1_00;
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  undefined8 uVar4;
  
  param1_00 = (undefined8 *)export::_Znwm(0x28);
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param1 + 1);
    *param1_00 = *param1;
  }
  if (*(char *)((int)param1 + 0x17) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 0xc),*(undefined4 *)((int)param1 + 0xc),
               *(undefined4 *)(param1 + 2));
  }
  else {
    *(undefined4 *)((int)param1_00 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
    *(undefined8 *)((int)param1_00 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
  }
  uVar4 = param1[3];
  param1_00[3] = uVar4;
  *(undefined4 *)(param1_00 + 4) = *(undefined4 *)(param1 + 4);
  puVar3 = *(uint **)((int)param1 + 0x24);
  *(uint **)((int)param1_00 + 0x24) = puVar3;
  uVar2 = *puVar3;
  if (uVar2 != 0) {
    uVar1 = (**(code **)((ulonglong)uVar2 * 4))((int)uVar4);
    *(undefined4 *)(param1_00 + 3) = uVar1;
  }
  return param1_00;
}



/* F3827   WASM index 3827  Address 0x803ed7af */

void unnamed_function_3827(undefined4 *param1)

{
  if (param1 != (undefined4 *)0x0) {
    if (*(uint *)(param1[9] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1[9] + 4) * 4))(param1[6]);
    }
    if (*(char *)((int)param1 + 0x17) < '\0') {
      unnamed_function_14769(param1[3]);
    }
    if (*(char *)((int)param1 + 0xb) < '\0') {
      unnamed_function_14769(*param1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F3828   WASM index 3828  Address 0x803ed808 */

void unnamed_function_3828(int *param1,int *param2)

{
  undefined4 *param1_00;
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined8 *param2_00;
  int iVar13;
  int iVar14;
  char *pcStack_54;
  int *piStack_50;
  undefined8 uStack_4c;
  int iStack_44;
  undefined4 *puStack_40;
  int *piStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined1 uStack_30;
  undefined1 auStack_2f [15];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  param1_00 = (undefined4 *)*param1;
  puVar1 = (undefined8 *)*param2;
  if (puVar1 == (undefined8 *)0x0) {
    auStack_2f = SUB1615(ZEXT816(0),1);
    auStack_20 = ZEXT816(0);
    auStack_10 = ZEXT816(0);
    piStack_3c = (int *)0x0;
    puStack_40 = (undefined4 *)0x1;
    uStack_38 = 0;
    iStack_34 = 0;
    uStack_30 = 0;
    unnamed_function_3813(param1_00,&puStack_40);
    unnamed_function_3810(&puStack_40);
  }
  else {
    iVar11 = (int)*(char *)((int)puVar1 + 0xb);
    iVar3 = *(int *)((int)puVar1 + 4);
    if (iVar11 >= 0) {
      iVar3 = iVar11;
    }
    if ((iVar3 == 0) && (puVar12 = (undefined8 *)(param1_00 + 2), puVar1 != puVar12)) {
      iVar3 = (int)*(char *)((int)param1_00 + 0x13);
      if (iVar11 < 0) {
        param2_00 = (undefined8 *)param1_00[2];
        if (-1 < iVar3) {
          param2_00 = puVar12;
        }
        iVar11 = param1_00[3];
        if (-1 < iVar3) {
          iVar11 = iVar3;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (puVar1,param2_00,iVar11);
      }
      else if (iVar3 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (puVar1,param1_00[2],param1_00[3]);
      }
      else {
        *(undefined4 *)(puVar1 + 1) = param1_00[4];
        *puVar1 = *puVar12;
      }
    }
    iStack_44 = 0;
    uStack_4c = 0;
    if (*(int *)(*param2 + 0xc) != 0) {
      piVar4 = (int *)unnamed_function_2504(*(int *)(*param2 + 0xc));
      if (piVar4[1] != 0) {
        iVar11 = piVar4[1] * 0x28;
        iVar3 = *piVar4;
        do {
          if ((*(int *)(iVar3 + 0xc) == 0x31) &&
             (iVar13 = unnamed_function_2514(iVar3), iVar13 != 0)) {
            unnamed_function_2515(&puStack_40,iVar3);
            if (uStack_4c._4_4_ == iStack_44) {
              puVar1 = (undefined8 *)unnamed_function_346(&uStack_4c,&puStack_40);
            }
            else {
              puVar1 = (undefined8 *)((int)uStack_4c + uStack_4c._4_4_ * 8);
              *puVar1 = CONCAT44(piStack_3c,puStack_40);
              puStack_40 = (undefined4 *)0x0;
              piStack_3c = (int *)0x0;
              puVar1 = puVar1 + 1;
            }
            piVar4 = piStack_3c;
            uStack_4c = CONCAT44((int)puVar1 - (int)uStack_4c >> 3,(int)uStack_4c);
            if ((piStack_3c != (int *)0x0) &&
               (iVar13 = piStack_3c[1], piStack_3c[1] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
              iVar13 = piVar4[2];
              if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
          }
          iVar3 = iVar3 + 0x28;
          iVar11 = iVar11 + -0x28;
        } while (iVar11 != 0);
      }
    }
    unnamed_function_6982(&pcStack_54,&uStack_4c);
    uVar2 = *param1_00;
    iVar3 = param1_00[1];
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    iVar11 = *param2;
    piVar4 = (int *)param2[1];
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
    uVar5 = param1_00[7];
    uVar6 = param1_00[5];
    uVar7 = param1_00[6];
    puVar8 = (uint *)param1_00[8];
    if (*puVar8 != 0) {
      uVar6 = (**(code **)((ulonglong)*puVar8 * 4))(uVar6);
    }
    iStack_34 = 0x18f5e8;
    uStack_38 = 0x12b2;
    puStack_40 = (undefined4 *)export::_Znwm(0x20);
    puStack_40[3] = piVar4;
    puStack_40[2] = iVar11;
    puStack_40[1] = iVar3;
    *puStack_40 = uVar2;
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
    puStack_40[5] = uVar7;
    puStack_40[4] = uVar6;
    puStack_40[7] = puVar8;
    puStack_40[6] = uVar5;
    uVar9 = puVar8[1];
    if (*pcStack_54 == '\x01') {
      if (pcStack_54[1] == '\0') {
        (**(code **)((ulonglong)uStack_38 * 4))(&puStack_40,pcStack_54 + 2);
      }
    }
    else {
      if (*(int *)(pcStack_54 + 0x14) == *(int *)(pcStack_54 + 0x18)) {
        puVar1 = (undefined8 *)unnamed_function_180(pcStack_54 + 0x10,&puStack_40);
      }
      else {
        puVar1 = (undefined8 *)(*(int *)(pcStack_54 + 0x10) + *(int *)(pcStack_54 + 0x14) * 0x10);
        *puVar1 = CONCAT44(piStack_3c,puStack_40);
        *(uint *)(puVar1 + 1) = uStack_38;
        *(int *)((int)puVar1 + 0xc) = iStack_34;
        if (*(int *)(iStack_34 + 4) != 0) {
          uStack_38 = 0;
          iStack_34 = 0x1743cc;
        }
        puVar1 = puVar1 + 2;
      }
      *(int *)(pcStack_54 + 0x14) = (int)puVar1 - *(int *)(pcStack_54 + 0x10) >> 4;
    }
    if (*(uint *)(iStack_34 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(puStack_40);
    }
    puVar10 = (uint *)0x1743cc;
    if (uVar9 == 0) {
      puVar10 = puVar8;
    }
    if (puVar10[1] != 0) {
      (**(code **)((ulonglong)puVar10[1] * 4))(uVar6);
    }
    if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    if ((piStack_50 != (int *)0x0) &&
       (iVar3 = piStack_50[1], piStack_50[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_50 + 8) * 4))(piStack_50);
      iVar3 = piStack_50[2];
      if ((iVar3 == 0) || (piStack_50[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_50 + 0x10) * 4))(piStack_50);
      }
    }
    iVar3 = (int)uStack_4c;
    if ((int)uStack_4c != 0) {
      iVar11 = (int)uStack_4c;
      if (uStack_4c._4_4_ != 0) {
        iVar13 = (int)uStack_4c + -4;
        iVar11 = uStack_4c._4_4_ << 3;
        do {
          piVar4 = *(int **)(iVar11 + iVar13);
          if ((piVar4 != (int *)0x0) && (iVar14 = piVar4[1], piVar4[1] = iVar14 + -1, iVar14 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar14 = piVar4[2];
            if ((iVar14 == 0) || (piVar4[2] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          iVar11 = iVar11 + -8;
        } while (iVar11 != 0);
        iVar11 = (int)uStack_4c;
      }
      uStack_4c = CONCAT44(iVar3 - iVar11 >> 3,(int)uStack_4c);
      unnamed_function_14769(iVar11);
    }
  }
  return;
}



/* F3829   WASM index 3829  Address 0x803edd55 */

void unnamed_function_3829(int *param1,undefined4 param2)

{
  int param1_00;
  undefined1 auStack_40 [64];
  
  param1_00 = *param1;
  (**(code **)((ulonglong)*(uint *)(param1_00 + 0x18) * 4))
            (auStack_40,param1_00 + 0x10,param1_00 + 8);
  unnamed_function_3813(param1_00,auStack_40);
  unnamed_function_3810(auStack_40);
  return;
}



/* F3830   WASM index 3830  Address 0x803edd8e */

undefined4 * unnamed_function_3830(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x20);
  *puVar1 = *param1;
  iVar4 = param1[1];
  puVar1[1] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[2] = param1[2];
  iVar4 = param1[3];
  puVar1[3] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar6 = *(undefined8 *)(param1 + 4);
  *(undefined8 *)(puVar1 + 4) = uVar6;
  puVar1[6] = param1[6];
  puVar5 = (uint *)param1[7];
  puVar1[7] = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[4] = uVar2;
  }
  return puVar1;
}



/* F3831   WASM index 3831  Address 0x803ede26 */

void unnamed_function_3831(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x1c) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x10));
    }
    piVar2 = *(int **)(param1 + 0xc);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(param1 + 4);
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



/* F3832   WASM index 3832  Address 0x803edef7 */

void unnamed_function_3832(undefined1 (*param1) [16],int *param2)

{
  char cVar1;
  bool bVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined4 *puVar5;
  undefined1 (*pauVar6) [16];
  int iVar7;
  longlong *plVar8;
  int iVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  undefined1 (*pauVar15) [16];
  uint uVar16;
  undefined1 (*pauVar17) [16];
  char *pcVar18;
  int iVar19;
  undefined1 auStack_2c [8];
  uint uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar7 = *param2;
  if (iVar7 == 0) {
    *param1 = ZEXT816(0);
    param1[1] = ZEXT816(0);
    param1[2] = ZEXT816(0);
    param1[3] = ZEXT816(0);
    *(undefined8 *)(*param1 + 4) = 0;
    (*param1)[0] = 1;
    *(undefined8 *)(*param1 + 9) = 0;
    return;
  }
  if (*(char *)(iVar7 + 0x24) == '\x04') {
    piVar12 = *(int **)(iVar7 + 0x1c);
    if (piVar12 == (int *)0x0) {
      piVar12 = (int *)0x1786ec;
    }
    if (piVar12[1] != 0) {
      iVar7 = piVar12[1] * 0x30;
      puVar5 = (undefined4 *)*piVar12;
      do {
        plVar8 = (longlong *)*puVar5;
        iVar19 = (int)*(char *)((int)plVar8 + 0xb);
        iVar9 = *(int *)((int)plVar8 + 4);
        if (-1 < iVar19) {
          iVar9 = iVar19;
        }
        if (iVar9 == 8) {
          plVar10 = *(longlong **)plVar8;
          if (-1 < iVar19) {
            plVar10 = plVar8;
          }
          if (*plVar10 == 0x7470697263535f6d) {
            puVar5 = puVar5 + 2;
            goto code_r0x803ee020;
          }
        }
        puVar5 = puVar5 + 0xc;
        iVar7 = iVar7 + -0x30;
      } while (iVar7 != 0);
    }
  }
  puVar5 = (undefined4 *)unnamed_function_2521();
code_r0x803ee020:
  cVar1 = *(char *)(puVar5 + 9);
  if (cVar1 == '\0') {
    *param1 = ZEXT816(0);
    param1[1] = ZEXT816(0);
    param1[2] = ZEXT816(0);
    param1[3] = ZEXT816(0);
    *(undefined8 *)(*param1 + 4) = 0;
    (*param1)[0] = 1;
    *(undefined8 *)(*param1 + 9) = 0;
    return;
  }
  if ((cVar1 != '\x01') && (cVar1 == '\x02')) {
    puVar11 = (undefined8 *)puVar5[5];
    if (puVar11 == (undefined8 *)0x0) {
      puVar11 = (undefined8 *)0x1786f8;
    }
    if (*(char *)((int)puVar11 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
    }
    else {
      uStack_8 = *(undefined4 *)(puVar11 + 1);
      uStack_10 = *puVar11;
    }
    *(undefined8 *)(param1[3] + 8) = 0;
    *(undefined1 (*) [16])(param1[2] + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    param1[1][0] = 0;
    (*param1)[0] = 2;
    *(undefined8 *)(*param1 + 4) = uStack_10;
    *(undefined4 *)(*param1 + 0xc) = uStack_8;
    return;
  }
  iVar7 = unnamed_function_2524(puVar5);
  if (*(byte *)(iVar7 + 0x24) < 6) {
    *param1 = ZEXT816(0);
    param1[1] = ZEXT816(0);
    param1[2] = ZEXT816(0);
    param1[3] = ZEXT816(0);
    *(undefined8 *)(*param1 + 4) = 0;
    (*param1)[0] = 1;
    *(undefined8 *)(*param1 + 9) = 0;
    return;
  }
  piVar12 = *(int **)(iVar7 + 0x18);
  if (piVar12 == (int *)0x0) {
    uStack_18 = uStack_18 & 0xffffff;
    pauVar3 = (undefined1 (*) [16])&uStack_20;
  }
  else {
    uVar13 = piVar12[2];
    uVar14 = uVar13 & 0x7fffffff;
    if (0x7fffffee < uVar14) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    pauVar15 = (undefined1 (*) [16])*piVar12;
    if (uVar14 < 0xb) {
      uStack_18 = CONCAT13((char)uVar13,(undefined3)uStack_18);
      pauVar3 = (undefined1 (*) [16])&uStack_20;
      pauVar6 = pauVar3;
      if (uVar14 == 0) goto code_r0x803ee3b5;
    }
    else {
      pauVar6 = (undefined1 (*) [16])export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
      uStack_18 = (uVar13 & 0x7ffffff0) + 0x80000010;
      uStack_20 = CONCAT44(uVar13,pauVar6) & 0x7fffffffffffffff;
    }
    pauVar4 = pauVar15;
    if ((0xf < uVar14) && ((uint)((int)pauVar15 - (int)pauVar6) < 0xfffffff1)) {
      uVar13 = uVar13 & 0x7ffffff0;
      pauVar3 = (undefined1 (*) [16])((int)*pauVar6 + uVar13);
      uVar16 = uVar13;
      do {
        *pauVar6 = *pauVar4;
        pauVar6 = pauVar6 + 1;
        pauVar4 = pauVar4 + 1;
        uVar16 = uVar16 - 0x10;
      } while (uVar16 != 0);
      pauVar6 = pauVar3;
      pauVar4 = (undefined1 (*) [16])(*pauVar15 + uVar13);
      if (uVar14 == uVar13) goto code_r0x803ee3b5;
    }
    pauVar17 = (undefined1 (*) [16])(*pauVar15 + uVar14);
    pauVar3 = pauVar6;
    pauVar15 = pauVar4;
    for (uVar13 = (int)pauVar17 - (int)pauVar4 & 7; uVar13 != 0; uVar13 = uVar13 - 1) {
      (*pauVar3)[0] = (*pauVar15)[0];
      pauVar15 = (undefined1 (*) [16])(*pauVar15 + 1);
      pauVar3 = (undefined1 (*) [16])((int)*pauVar3 + 1);
    }
    if ((uint)((int)pauVar4 - (int)pauVar17) < 0xfffffff9) {
      do {
        (*pauVar3)[0] = (*pauVar15)[0];
        *(undefined1 *)((int)*pauVar3 + 1) = (*pauVar15)[1];
        *(undefined1 *)((int)*pauVar3 + 2) = (*pauVar15)[2];
        *(undefined1 *)((int)*pauVar3 + 3) = (*pauVar15)[3];
        *(undefined1 *)((int)*pauVar3 + 4) = (*pauVar15)[4];
        *(undefined1 *)((int)*pauVar3 + 5) = (*pauVar15)[5];
        *(undefined1 *)((int)*pauVar3 + 6) = (*pauVar15)[6];
        *(undefined1 *)((int)*pauVar3 + 7) = (*pauVar15)[7];
        pauVar3 = (undefined1 (*) [16])((int)*pauVar3 + 8);
        pauVar15 = (undefined1 (*) [16])(*pauVar15 + 8);
      } while (pauVar15 != pauVar17);
    }
  }
code_r0x803ee3b5:
  (*pauVar3)[0] = 0;
  bVar2 = -1 < uStack_18._3_1_;
  uVar13 = uStack_20._4_4_;
  if (bVar2) {
    uVar13 = (int)uStack_18._3_1_;
  }
  if (2 < uVar13) {
    pcVar18 = (char *)uStack_20;
    if (bVar2) {
      pcVar18 = (char *)&uStack_20;
    }
    if (*pcVar18 == -0x11) {
      pcVar18 = (char *)uStack_20;
      if (bVar2) {
        pcVar18 = (char *)&uStack_20;
      }
      if ((pcVar18[1] == -0x45) && (pcVar18[2] == -0x41)) {
        unnamed_function_2476(auStack_2c,&uStack_20,3,0xffffffff);
        if ((int)uStack_18 < 0) {
          unnamed_function_14769((char *)uStack_20);
        }
        uStack_18 = uStack_24;
        uStack_20._0_4_ = auStack_2c._0_4_;
        uStack_20._4_4_ = auStack_2c._4_4_;
      }
    }
  }
  *(undefined8 *)(param1[1] + 8) = 0;
  param1[2] = ZEXT816(0);
  param1[3] = ZEXT816(0);
  param1[1][0] = 0;
  (*param1)[0] = 2;
  *(uint *)(*param1 + 0xc) = uStack_18;
  *(uint *)(*param1 + 8) = uStack_20._4_4_;
  *(char **)(*param1 + 4) = (char *)uStack_20;
  return;
}



/* F3833   WASM index 3833  Address 0x803ee4c4 */

undefined4 unnamed_function_3833(int *param1,undefined8 *param2)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *param2_00;
  undefined1 (*pauVar9) [16];
  byte *pbVar10;
  undefined8 *param1_00;
  undefined4 *puVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  int iVar22;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar16 = 0;
  iVar5 = *param1;
  iVar3 = unnamed_function_172(iVar5 + 0x20,param2);
  if (iVar3 != 0) {
    puVar11 = (undefined4 *)(*(int *)(iVar5 + 0x14) + *(int *)(iVar3 + 0x14) * 0x18 + 0xc);
    goto code_r0x803eeb81;
  }
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    uStack_18 = *(int *)(param2 + 1);
    uStack_20 = *param2;
  }
  uVar15 = (uint)uStack_18._3_1_;
  uVar18 = uStack_20._4_4_;
  if (-1 < (int)uVar15) {
    uVar18 = uVar15;
  }
  if (uVar18 != 0) {
    pbVar6 = (byte *)uStack_20;
    if (-1 < (int)uVar15) {
      pbVar6 = (byte *)&uStack_20;
    }
    pbVar10 = pbVar6;
    if (0xf < uVar18) {
      uVar15 = uVar18 & 0xfffffff0;
      do {
        pauVar9 = (undefined1 (*) [16])(pbVar6 + uVar16);
        auVar12 = *pauVar9;
        auVar14[0] = auVar12[0] + 0xbf;
        auVar14[1] = auVar12[1] + 0xbf;
        auVar14[2] = auVar12[2] + 0xbf;
        auVar14[3] = auVar12[3] + 0xbf;
        auVar14[4] = auVar12[4] + 0xbf;
        auVar14[5] = auVar12[5] + 0xbf;
        auVar14[6] = auVar12[6] + 0xbf;
        auVar14[7] = auVar12[7] + 0xbf;
        auVar14[8] = auVar12[8] + 0xbf;
        auVar14[9] = auVar12[9] + 0xbf;
        auVar14[10] = auVar12[10] + 0xbf;
        auVar14[0xb] = auVar12[0xb] + 0xbf;
        auVar14[0xc] = auVar12[0xc] + 0xbf;
        auVar14[0xd] = auVar12[0xd] + 0xbf;
        auVar14[0xe] = auVar12[0xe] + 0xbf;
        auVar14[0xf] = auVar12[0xf] + 0xbf;
        auVar20._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar20._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar14 = i8x16_lt_u(auVar20,auVar14);
        if ((auVar14[0] & 1) != 0) {
          (*pauVar9)[0] = auVar12[0] | 0x20;
        }
        if ((auVar14[1] & 1) != 0) {
          (*pauVar9)[1] = auVar12[1] | 0x20;
        }
        if ((auVar14[2] & 1) != 0) {
          (*pauVar9)[2] = auVar12[2] | 0x20;
        }
        if ((auVar14[3] & 1) != 0) {
          (*pauVar9)[3] = auVar12[3] | 0x20;
        }
        if ((auVar14[4] & 1) != 0) {
          (*pauVar9)[4] = auVar12[4] | 0x20;
        }
        if ((auVar14[5] & 1) != 0) {
          (*pauVar9)[5] = auVar12[5] | 0x20;
        }
        if ((auVar14[6] & 1) != 0) {
          (*pauVar9)[6] = auVar12[6] | 0x20;
        }
        if ((auVar14[7] & 1) != 0) {
          (*pauVar9)[7] = auVar12[7] | 0x20;
        }
        if ((auVar14[8] & 1) != 0) {
          (*pauVar9)[8] = auVar12[8] | 0x20;
        }
        if ((auVar14[9] & 1) != 0) {
          (*pauVar9)[9] = auVar12[9] | 0x20;
        }
        if ((auVar14[10] & 1) != 0) {
          (*pauVar9)[10] = auVar12[10] | 0x20;
        }
        if ((auVar14[0xb] & 1) != 0) {
          (*pauVar9)[0xb] = auVar12[0xb] | 0x20;
        }
        if ((auVar14[0xc] & 1) != 0) {
          (*pauVar9)[0xc] = auVar12[0xc] | 0x20;
        }
        if ((auVar14[0xd] & 1) != 0) {
          (*pauVar9)[0xd] = auVar12[0xd] | 0x20;
        }
        if ((auVar14[0xe] & 1) != 0) {
          (*pauVar9)[0xe] = auVar12[0xe] | 0x20;
        }
        if ((auVar14[0xf] & 1) != 0) {
          (*pauVar9)[0xf] = auVar12[0xf] | 0x20;
        }
        uVar16 = uVar16 + 0x10;
      } while (uVar15 != uVar16);
      pbVar10 = pbVar6 + uVar15;
      if (uVar18 == uVar15) goto code_r0x803ee7a3;
    }
    do {
      if ((byte)(*pbVar10 + 0xbf) < 0x1a) {
        *pbVar10 = *pbVar10 | 0x20;
      }
      pbVar10 = pbVar10 + 1;
    } while (pbVar10 != pbVar6 + uVar18);
  }
code_r0x803ee7a3:
  iVar3 = uStack_18;
  uVar2 = uStack_20;
  uStack_8 = uStack_18;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  iVar5 = *(int *)(*param1 + 0x18);
  uStack_8._3_1_ = (char)((uint)iVar3 >> 0x18);
  uStack_8 = iVar3;
  if (iVar5 == 0) {
    puVar11 = (undefined4 *)0x0;
  }
  else {
    puVar7 = *(undefined8 **)(*param1 + 0x14);
    puVar8 = puVar7 + iVar5 * 3;
    uStack_10._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
    iVar17 = (int)uStack_8._3_1_;
    iVar5 = uStack_10._4_4_;
    if (-1 < iVar17) {
      iVar5 = iVar17;
    }
    uStack_10._0_4_ = (undefined8 *)uVar2;
    param2_00 = (undefined8 *)uStack_10;
    if (-1 < iVar17) {
      param2_00 = &uStack_10;
    }
    do {
      uStack_10 = uVar2;
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_40,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
      }
      else {
        uStack_38 = *(int *)(puVar7 + 1);
        uStack_40 = *puVar7;
      }
      uVar18 = (uint)uStack_38._3_1_;
      uVar16 = uStack_40._4_4_;
      if (-1 < (int)uVar18) {
        uVar16 = uVar18;
      }
      if (uVar16 != 0) {
        pbVar6 = (byte *)uStack_40;
        if (-1 < (int)uVar18) {
          pbVar6 = (byte *)&uStack_40;
        }
        pbVar10 = pbVar6;
        if (0xf < uVar16) {
          uVar15 = uVar16 & 0xfffffff0;
          uVar18 = 0;
          do {
            pauVar9 = (undefined1 (*) [16])(pbVar6 + uVar18);
            auVar12 = *pauVar9;
            auVar13[0] = auVar12[0] + 0xbf;
            auVar13[1] = auVar12[1] + 0xbf;
            auVar13[2] = auVar12[2] + 0xbf;
            auVar13[3] = auVar12[3] + 0xbf;
            auVar13[4] = auVar12[4] + 0xbf;
            auVar13[5] = auVar12[5] + 0xbf;
            auVar13[6] = auVar12[6] + 0xbf;
            auVar13[7] = auVar12[7] + 0xbf;
            auVar13[8] = auVar12[8] + 0xbf;
            auVar13[9] = auVar12[9] + 0xbf;
            auVar13[10] = auVar12[10] + 0xbf;
            auVar13[0xb] = auVar12[0xb] + 0xbf;
            auVar13[0xc] = auVar12[0xc] + 0xbf;
            auVar13[0xd] = auVar12[0xd] + 0xbf;
            auVar13[0xe] = auVar12[0xe] + 0xbf;
            auVar13[0xf] = auVar12[0xf] + 0xbf;
            auVar21._8_8_ = 0x1a1a1a1a1a1a1a1a;
            auVar21._0_8_ = 0x1a1a1a1a1a1a1a1a;
            auVar14 = i8x16_lt_u(auVar21,auVar13);
            if ((auVar14[0] & 1) != 0) {
              (*pauVar9)[0] = auVar12[0] | 0x20;
            }
            if ((auVar14[1] & 1) != 0) {
              (*pauVar9)[1] = auVar12[1] | 0x20;
            }
            if ((auVar14[2] & 1) != 0) {
              (*pauVar9)[2] = auVar12[2] | 0x20;
            }
            if ((auVar14[3] & 1) != 0) {
              (*pauVar9)[3] = auVar12[3] | 0x20;
            }
            if ((auVar14[4] & 1) != 0) {
              (*pauVar9)[4] = auVar12[4] | 0x20;
            }
            if ((auVar14[5] & 1) != 0) {
              (*pauVar9)[5] = auVar12[5] | 0x20;
            }
            if ((auVar14[6] & 1) != 0) {
              (*pauVar9)[6] = auVar12[6] | 0x20;
            }
            if ((auVar14[7] & 1) != 0) {
              (*pauVar9)[7] = auVar12[7] | 0x20;
            }
            if ((auVar14[8] & 1) != 0) {
              (*pauVar9)[8] = auVar12[8] | 0x20;
            }
            if ((auVar14[9] & 1) != 0) {
              (*pauVar9)[9] = auVar12[9] | 0x20;
            }
            if ((auVar14[10] & 1) != 0) {
              (*pauVar9)[10] = auVar12[10] | 0x20;
            }
            if ((auVar14[0xb] & 1) != 0) {
              (*pauVar9)[0xb] = auVar12[0xb] | 0x20;
            }
            if ((auVar14[0xc] & 1) != 0) {
              (*pauVar9)[0xc] = auVar12[0xc] | 0x20;
            }
            if ((auVar14[0xd] & 1) != 0) {
              (*pauVar9)[0xd] = auVar12[0xd] | 0x20;
            }
            if ((auVar14[0xe] & 1) != 0) {
              (*pauVar9)[0xe] = auVar12[0xe] | 0x20;
            }
            if ((auVar14[0xf] & 1) != 0) {
              (*pauVar9)[0xf] = auVar12[0xf] | 0x20;
            }
            uVar18 = uVar18 + 0x10;
          } while (uVar15 != uVar18);
          pbVar10 = pbVar6 + uVar15;
          if (uVar16 == uVar15) goto code_r0x803eeabc;
        }
        do {
          if ((byte)(*pbVar10 + 0xbf) < 0x1a) {
            *pbVar10 = *pbVar10 | 0x20;
          }
          pbVar10 = pbVar10 + 1;
        } while (pbVar10 != pbVar6 + uVar16);
      }
code_r0x803eeabc:
      iVar17 = uStack_38;
      uVar2 = uStack_40;
      uStack_28 = uStack_38;
      uStack_30 = uStack_40;
      uStack_40 = 0;
      bVar1 = false;
      uStack_38 = 0;
      uStack_30._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
      uStack_28._3_1_ = (char)((uint)iVar17 >> 0x18);
      iVar22 = (int)uStack_28._3_1_;
      iVar19 = uStack_30._4_4_;
      if (-1 < iVar22) {
        iVar19 = iVar22;
      }
      uStack_30 = uVar2;
      uStack_28 = iVar17;
      if (iVar5 == iVar19) {
        uStack_30._0_4_ = (undefined8 *)uVar2;
        param1_00 = (undefined8 *)uStack_30;
        if (-1 < iVar22) {
          param1_00 = &uStack_30;
        }
        iVar17 = unnamed_function_14743(param1_00,param2_00,iVar5);
        bVar1 = iVar17 == 0;
      }
      if (iVar22 < 0) {
        unnamed_function_14769((undefined8 *)uStack_30);
        if (uStack_38 < 0) {
          unnamed_function_14769((byte *)uStack_40);
        }
      }
      if (bVar1) {
        puVar11 = (undefined4 *)((int)puVar7 + 0xc);
        goto code_r0x803eeb5f;
      }
      puVar7 = puVar7 + 3;
      uVar2 = uStack_10;
    } while (puVar7 != puVar8);
    puVar11 = (undefined4 *)0x0;
  }
code_r0x803eeb5f:
  if (iVar3 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  if (puVar11 == (undefined4 *)0x0) {
    return 0;
  }
code_r0x803eeb81:
  if (*(int *)(*param1 + 0xc) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = unnamed_function_1653(*(int *)(*param1 + 0xc),*(double *)(puVar11 + 1));
  }
  return uVar4;
}



/* F3834   WASM index 3834  Address 0x803eeba6 */

void unnamed_function_3834(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e2fd0;
  iVar3 = iRam001e2fc8;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001e2fc8 = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e2fc8;
  }
  iRam001e2fc8 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F3835   WASM index 3835  Address 0x803eec49 */

void unnamed_function_3835(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e2fe8;
  iVar3 = iRam001e2fe0;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001e2fe0 = iVar3;
    if ((piVar2 != (int *)0x0) &&
       ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e2fe0;
  }
  iRam001e2fe0 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F3836   WASM index 3836  Address 0x803eecc5 */

void unnamed_function_3836(undefined1 (*param1) [16],int param2)

{
  char cVar1;
  undefined4 uVar2;
  
  *param1 = *(undefined1 (*) [16])(param2 + 8);
  *(undefined8 *)param1[1] = *(undefined8 *)(param2 + 0x70);
  *(undefined8 *)(param1[1] + 8) = *(undefined8 *)(param2 + 0x18);
  param1[2] = *(undefined1 (*) [16])(param2 + 0x20);
  *(undefined8 *)param1[3] = *(undefined8 *)(param2 + 0x78);
  *(undefined8 *)(param1[3] + 8) = *(undefined8 *)(param2 + 0x30);
  *(undefined4 *)param1[4] = *(undefined4 *)(param2 + 0x80);
  cVar1 = *(char *)(param2 + 0x8c);
  param1[4][8] = cVar1;
  uVar2 = *(undefined4 *)(param2 + 0x90);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  *(undefined4 *)(param1[4] + 4) = uVar2;
  return;
}



/* F3837   WASM index 3837  Address 0x803eed33 */

double unnamed_function_3837(int param1,double param2,double param3)

{
  double dVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  if (*(int *)(param1 + 0x84) != 0) {
    dVar1 = SUB168(*(undefined1 (*) [16])(param1 + 0x18),0) + -1.0;
    auVar2[8] = SUB81(dVar1,0);
    auVar2._0_8_ = SUB168(*(undefined1 (*) [16])(param1 + 0x18),8) + -1.0;
    auVar2[9] = (char)((ulonglong)dVar1 >> 8);
    auVar2[10] = (char)((ulonglong)dVar1 >> 0x10);
    auVar2[0xb] = (char)((ulonglong)dVar1 >> 0x18);
    auVar2[0xc] = (char)((ulonglong)dVar1 >> 0x20);
    auVar2[0xd] = (char)((ulonglong)dVar1 >> 0x28);
    auVar2[0xe] = (char)((ulonglong)dVar1 >> 0x30);
    auVar2[0xf] = (char)((ulonglong)dVar1 >> 0x38);
    auVar3._0_8_ = (param2 - SUB168(*(undefined1 (*) [16])(param1 + 8),0)) /
                   SUB168(*(undefined1 (*) [16])(param1 + 0x28),0) + 0.5;
    auVar3._8_8_ = (param3 - SUB168(*(undefined1 (*) [16])(param1 + 8),8)) /
                   SUB168(*(undefined1 (*) [16])(param1 + 0x28),8) + 0.5;
    auVar3 = f64x2_floor(auVar3);
    auVar2 = f64x2_pmin(auVar3,auVar2);
    dVar1 = auVar2._0_8_;
    auVar3 = f64x2_gt(ZEXT816(0),auVar2);
    if ((auVar3._0_4_ & 1) == 0) {
      dVar1 = 0.0;
    }
    return *(double *)(param1 + 0x70) +
           (*(double *)(param1 + 0x78) *
           (double)(int)*(short *)(*(int *)(param1 + 0x80) +
                                  (int)(dVar1 * *(double *)(param1 + 0x18) + auVar2._8_8_) * 2)) /
           32766.0;
  }
  return NAN;
}



/* F3838_Height_data_adapter   WASM index 3838  Address 0x803eee32 */

double unnamed_function_3838(int param1,double param2,double param3)

{
  double dVar1;
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  char cStack_8;
  
  auStack_50 = *(undefined1 (*) [16])(param1 + 8);
  uStack_40 = *(undefined8 *)(param1 + 0x70);
  uStack_38 = *(undefined8 *)(param1 + 0x18);
  auStack_30 = *(undefined1 (*) [16])(param1 + 0x20);
  uStack_20 = *(undefined8 *)(param1 + 0x78);
  uStack_18 = *(undefined8 *)(param1 + 0x30);
  uStack_10 = *(undefined4 *)(param1 + 0x80);
  cStack_8 = *(char *)(param1 + 0x8c);
  if (cStack_8 == '\x01') {
    uStack_c = *(undefined4 *)(param1 + 0x90);
  }
  else {
    uStack_c = 0;
  }
  dVar1 = unnamed_function_2751(auStack_50,param2,param3);
  return dVar1;
}



/* F3839   WASM index 3839  Address 0x803eeec1 */

uint unnamed_function_3839(int param1,double param2,double param3,double *param4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;
  undefined1 auVar14 [16];
  byte *pbVar15;
  double dVar16;
  undefined1 auVar17 [16];
  
  bVar1 = *(byte *)(param1 + 0x40);
  if (bVar1 == 1) {
    iVar2 = *(int *)(param1 + 0x44);
    dVar9 = param3 / ((*(double *)(param1 + 0x18) + -1.0) * *(double *)(param1 + 0x30));
    if (dVar9 <= 0.0) {
      dVar9 = 0.0;
    }
    if (1.0 <= dVar9) {
      dVar9 = 1.0;
    }
    dVar9 = dVar9 * (double)*(int *)(param1 + 0x54) + -0.5;
    dVar13 = FLOOR(dVar9);
    dVar6 = (double)(*(int *)(param1 + 0x54) + -1);
    dVar12 = dVar13 + 1.0;
    if (dVar6 <= dVar13 + 1.0) {
      dVar12 = dVar6;
    }
    dVar6 = (double)*(int *)(param1 + 0x50);
    dVar7 = param2 / ((*(double *)(param1 + 0x20) + -1.0) * *(double *)(param1 + 0x28));
    if (dVar7 <= 0.0) {
      dVar7 = 0.0;
    }
    if (1.0 <= dVar7) {
      dVar7 = 1.0;
    }
    dVar7 = dVar7 * dVar6 + -0.5;
    dVar8 = FLOOR(dVar7);
    auVar10._0_8_ = dVar8 + -0.0;
    auVar10._8_8_ = dVar8 + 1.0;
    auVar11._8_8_ = 0;
    auVar11._0_8_ = auVar10._8_8_;
    dVar16 = (double)(*(int *)(param1 + 0x50) + -1);
    auVar14._8_8_ = dVar16;
    auVar14._0_8_ = dVar8;
    auVar17._8_8_ = 0;
    auVar17._0_8_ = dVar16;
    auVar17 = f64x2_lt(auVar17 << 0x40,auVar10);
    auVar11 = v128_bitselect(auVar17,auVar14,auVar11 << 0x40);
    pbVar3 = (byte *)(iVar2 + (int)((dVar12 * dVar6 + auVar11._8_8_) * 4.0));
    dVar7 = dVar7 - dVar8;
    dVar9 = dVar9 - dVar13;
    dVar8 = dVar7 * dVar9;
    pbVar4 = (byte *)(iVar2 + (int)((dVar12 * dVar6 + auVar11._0_8_) * 4.0));
    dVar16 = (1.0 - dVar7) * dVar9;
    dVar12 = 0.0;
    if (0.0 <= dVar13) {
      dVar12 = dVar13;
    }
    pbVar5 = (byte *)(iVar2 + (int)((dVar12 * dVar6 + auVar11._0_8_) * 4.0));
    dVar13 = (1.0 - dVar7) * (1.0 - dVar9);
    dVar7 = dVar7 * (1.0 - dVar9);
    pbVar15 = (byte *)(iVar2 + (int)((dVar12 * dVar6 + auVar11._8_8_) * 4.0));
    *param4 = ((double)*pbVar3 * dVar8 +
              (double)*pbVar4 * dVar16 + (double)*pbVar5 * dVar13 + dVar7 * (double)*pbVar15) /
              255.0;
    param4[1] = ((double)pbVar3[1] * dVar8 +
                (double)pbVar4[1] * dVar16 + (double)pbVar5[1] * dVar13 + dVar7 * (double)pbVar15[1]
                ) / 255.0;
    param4[2] = ((double)pbVar3[2] * dVar8 +
                (double)pbVar4[2] * dVar16 + (double)pbVar5[2] * dVar13 + dVar7 * (double)pbVar15[2]
                ) / 255.0;
  }
  return (uint)bVar1;
}



/* F3840   WASM index 3840  Address 0x803ef17b */

/* WARNING: Removing unreachable block (ram,0x803f5352) */
/* WARNING: Removing unreachable block (ram,0x803f535d) */
/* WARNING: Removing unreachable block (ram,0x803f536c) */
/* WARNING: Removing unreachable block (ram,0x803f537f) */
/* WARNING: Removing unreachable block (ram,0x803f5397) */
/* WARNING: Removing unreachable block (ram,0x803f53a3) */
/* WARNING: Removing unreachable block (ram,0x803f5395) */
/* WARNING: Removing unreachable block (ram,0x803f53a6) */
/* WARNING: Removing unreachable block (ram,0x803f537d) */
/* WARNING: Removing unreachable block (ram,0x803f536a) */
/* WARNING: Removing unreachable block (ram,0x803f53b5) */
/* WARNING: Removing unreachable block (ram,0x803f53c2) */
/* WARNING: Removing unreachable block (ram,0x803f53c0) */
/* WARNING: Removing unreachable block (ram,0x803f53d9) */
/* WARNING: Removing unreachable block (ram,0x803f53e3) */
/* WARNING: Removing unreachable block (ram,0x803f53f6) */
/* WARNING: Removing unreachable block (ram,0x803f540e) */
/* WARNING: Removing unreachable block (ram,0x803f541a) */
/* WARNING: Removing unreachable block (ram,0x803f540c) */
/* WARNING: Removing unreachable block (ram,0x803f541d) */
/* WARNING: Removing unreachable block (ram,0x803f53f4) */
/* WARNING: Removing unreachable block (ram,0x803f53e1) */
/* WARNING: Removing unreachable block (ram,0x803f542c) */
/* WARNING: Removing unreachable block (ram,0x803f543e) */
/* WARNING: Removing unreachable block (ram,0x803f543b) */

void unnamed_function_3840(undefined4 *param1,int *param2)

{
  byte bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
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
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined8 *param1_00;
  uint *puVar39;
  char cVar40;
  ushort *puVar41;
  undefined1 (*pauVar42) [16];
  undefined2 *puVar43;
  int iVar44;
  int iVar45;
  short sVar46;
  undefined4 in_register_20000004;
  ulonglong uVar47;
  undefined4 in_register_20000014;
  ulonglong uVar48;
  double *pdVar49;
  int *piVar50;
  int *piVar51;
  int iVar52;
  undefined4 *puVar53;
  int iVar54;
  int iVar55;
  undefined8 *puVar56;
  undefined4 uVar57;
  int iVar58;
  char *pcVar59;
  char *pcVar60;
  ulonglong *puVar61;
  undefined4 uVar62;
  undefined4 uVar63;
  int *piVar64;
  undefined4 *puVar65;
  byte bVar66;
  undefined2 uVar67;
  ushort uVar68;
  int *piVar69;
  longlong *plVar70;
  int *piVar71;
  int *piVar72;
  undefined4 *puVar73;
  int iVar74;
  byte *pbVar75;
  uint uVar76;
  int iVar77;
  short *psVar78;
  short *psVar79;
  int iVar80;
  int iVar81;
  int iVar82;
  int iVar83;
  int iVar84;
  int iVar85;
  int param4;
  int iVar86;
  int iVar87;
  int iVar88;
  int iVar89;
  int iVar90;
  int iVar91;
  float *pfVar92;
  int iVar93;
  byte *pbVar94;
  int iVar95;
  int iVar96;
  int iVar97;
  byte *pbVar98;
  int iVar99;
  int iVar100;
  byte *pbVar101;
  int iVar102;
  int iVar103;
  int iVar104;
  int iVar105;
  int iVar106;
  int iVar107;
  byte *pbVar108;
  int iVar109;
  int iVar110;
  int iVar111;
  int iVar112;
  uint *puVar113;
  longlong *plVar114;
  uint uVar115;
  uint uVar116;
  undefined1 *puVar117;
  undefined1 *puVar118;
  uint uVar119;
  int *piVar120;
  double dVar121;
  double dVar122;
  double dVar123;
  double dVar124;
  double dVar125;
  double dVar126;
  double dVar127;
  double dVar128;
  double dVar129;
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  char *pcVar135;
  uint uVar136;
  int iVar137;
  int iVar138;
  int iVar139;
  int iVar140;
  int iVar141;
  int iVar142;
  int iVar143;
  undefined1 (*pauVar144) [16];
  undefined1 (*pauVar145) [16];
  undefined1 *puVar146;
  undefined4 uVar147;
  int iVar148;
  double dVar149;
  undefined8 uVar157;
  undefined1 unaff_s1o [16];
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  undefined1 auVar166 [16];
  undefined1 auVar167 [16];
  undefined1 auVar168 [16];
  undefined1 auVar169 [16];
  undefined1 auVar170 [16];
  undefined1 auVar171 [16];
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  undefined8 uVar150;
  undefined1 auVar180 [16];
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  undefined1 auVar183 [16];
  double dVar151;
  undefined1 auVar185 [16];
  undefined1 auVar186 [16];
  undefined1 auVar187 [16];
  undefined1 auVar188 [16];
  double dVar152;
  double dVar153;
  undefined1 auVar189 [16];
  undefined1 auVar190 [16];
  undefined1 auVar191 [16];
  undefined1 auVar192 [16];
  undefined1 auVar193 [16];
  undefined1 auVar194 [16];
  undefined1 auVar195 [16];
  undefined1 auVar196 [16];
  double dVar154;
  double dVar155;
  undefined1 auVar197 [16];
  double dVar156;
  undefined1 auVar198 [16];
  undefined1 auVar199 [16];
  undefined1 auVar200 [16];
  undefined1 auVar201 [16];
  undefined1 uVar202;
  int iVar203;
  double dVar205;
  undefined1 auVar206 [16];
  undefined1 auVar207 [16];
  undefined1 auVar208 [16];
  undefined1 auVar209 [16];
  undefined1 auVar210 [16];
  undefined1 auVar211 [16];
  uint uVar204;
  undefined1 auVar212 [16];
  undefined1 auVar213 [16];
  undefined1 auVar214 [16];
  undefined1 auVar215 [16];
  undefined1 auVar216 [16];
  double dVar218;
  undefined1 auVar217 [16];
  undefined1 auVar219 [16];
  undefined1 auVar220 [16];
  undefined1 auVar221 [16];
  undefined1 auVar222 [16];
  undefined1 auVar223 [16];
  undefined1 auVar224 [16];
  undefined1 auVar225 [16];
  undefined1 auVar226 [16];
  undefined1 auVar227 [16];
  undefined1 auVar228 [16];
  undefined1 auVar229 [16];
  undefined1 auVar230 [16];
  undefined1 auVar231 [16];
  undefined1 auVar232 [16];
  undefined1 auVar233 [16];
  undefined1 auVar234 [16];
  undefined1 auVar235 [16];
  undefined1 auVar236 [16];
  undefined1 auVar237 [16];
  undefined1 auVar238 [16];
  undefined1 auVar239 [16];
  undefined1 auVar240 [16];
  undefined1 auVar241 [16];
  undefined1 auVar242 [16];
  undefined1 auVar243 [16];
  undefined1 auVar244 [16];
  undefined1 auVar245 [16];
  undefined1 auVar246 [16];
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
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined6 uStack_338;
  undefined2 uStack_332;
  undefined4 uStack_330;
  undefined1 uStack_32c;
  undefined1 uStack_32b;
  undefined4 uStack_328;
  undefined8 uStack_324;
  int iStack_31c;
  undefined1 auStack_318 [16];
  undefined4 uStack_308;
  undefined1 auStack_304 [10];
  undefined2 uStack_2fa;
  undefined4 uStack_2f8;
  undefined1 uStack_2f4;
  undefined1 uStack_2f3;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined8 uStack_2e8;
  undefined4 uStack_2e0;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined8 uStack_2d0;
  undefined4 uStack_2c8;
  undefined8 *puStack_2c4;
  undefined6 uStack_2c0;
  undefined2 uStack_2ba;
  undefined4 uStack_2b8;
  undefined1 uStack_2b4;
  undefined1 uStack_2b3;
  undefined8 uStack_2ac;
  int iStack_2a4;
  undefined1 auStack_2a0 [16];
  int *piStack_290;
  int *piStack_28c;
  int iStack_288;
  undefined2 uStack_284;
  undefined2 uStack_282;
  undefined4 *puStack_280;
  undefined1 uStack_27c;
  undefined1 uStack_27b;
  undefined2 uStack_27a;
  undefined4 uStack_278;
  int iStack_274;
  undefined4 *puStack_270;
  undefined1 (*pauStack_26c) [16];
  uint uStack_268;
  int iStack_264;
  undefined4 *puStack_260;
  int iStack_25c;
  int iStack_258;
  int iStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  int iStack_248;
  undefined1 uStack_244;
  undefined1 uStack_243;
  undefined2 uStack_242;
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [16];
  longlong lStack_220;
  undefined8 uStack_218;
  longlong lStack_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  longlong lStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  longlong lStack_180;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  longlong lStack_158;
  undefined1 auStack_150 [8];
  double dStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  int *piStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  int *piStack_118;
  undefined4 uStack_114;
  uint uStack_110;
  int iStack_10c;
  undefined4 *apuStack_104 [2];
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 auStack_f4 [2];
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  uint *puStack_d8;
  undefined8 uStack_d4;
  int iStack_cc;
  undefined8 uStack_c8;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined8 uStack_ac;
  int iStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  double dStack_98;
  double dStack_90;
  double dStack_88;
  int *piStack_80;
  int *piStack_7c;
  int *piStack_78;
  int *piStack_74;
  undefined1 (*pauStack_70) [16];
  int *piStack_6c;
  uint uStack_68;
  int iStack_64;
  undefined8 uStack_60;
  undefined8 *puStack_58;
  int iStack_54;
  char *pcStack_50;
  int *piStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  uint uStack_38;
  char cStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  char cStack_29;
  undefined1 uStack_28;
  undefined2 uStack_27;
  char cStack_25;
  uint uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  uint uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  undefined1 auVar160 [16];
  undefined1 auVar184 [16];
  
  uVar76 = 0;
  uVar119 = 0;
  iVar148 = 0;
  iVar77 = 0;
  sVar46 = 0;
  iVar112 = 0;
  iVar111 = 0;
  iVar109 = 0;
  iVar110 = 0;
  piVar69 = (int *)*param1;
  auVar161._4_12_ = unaff_s1o._4_12_;
  if ((char)param2[9] == '\0') {
    unnamed_function_192(piVar69 + 0x22);
    return;
  }
  uVar157 = CONCAT44(in_register_20000014,*param2 + 0xc);
  unnamed_function_2465(&piStack_80,*param2 + 0xc,param2[2]);
  if (piStack_80 != (int *)0x0) {
    if ((char)piStack_80[9] == '\x04') {
      piVar50 = (int *)piStack_80[7];
      if (piVar50 == (int *)0x0) {
        piVar50 = (int *)0x1786ec;
      }
      if (piVar50[1] != 0) {
        iVar52 = piVar50[1] * 0x30;
        piVar50 = (int *)*piVar50;
        do {
          plVar114 = (longlong *)*piVar50;
          iVar55 = (int)*(char *)((int)plVar114 + 0xb);
          iVar54 = *(int *)((int)plVar114 + 4);
          if (-1 < iVar55) {
            iVar54 = iVar55;
          }
          if (iVar54 == 0xb) {
            plVar70 = *(longlong **)plVar114;
            if (-1 < iVar55) {
              plVar70 = plVar114;
            }
            auVar201._8_8_ = auVar161._8_8_;
            auVar201._0_8_ = *(ulonglong *)((int)plVar70 + 3) ^ 0x70616d7468676965;
            auVar161._4_12_ = auVar201._4_12_;
            if (*plVar70 == 0x7468676965485f6d && auVar201._0_8_ == 0) {
              pdVar49 = (double *)(piVar50 + 2);
              goto code_r0x803ef283;
            }
          }
          piVar50 = piVar50 + 0xc;
          iVar52 = iVar52 + -0x30;
        } while (iVar52 != 0);
      }
    }
    pdVar49 = (double *)unnamed_function_2521();
code_r0x803ef283:
    uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
    cVar40 = *(char *)((int)pdVar49 + 0x24);
    if (cVar40 != '\0') {
      if (cVar40 == '\x01') {
        dVar121 = *pdVar49;
        auVar211._8_8_ = auVar161._8_8_;
        auVar211._0_8_ = dVar121;
        auVar161._4_12_ = auVar211._4_12_;
        if (0.0 < dVar121 || dVar121 < 0.0) {
code_r0x803ef2d4:
          if ((*(char *)(*piVar69 + 0x88) == '\x01') && (*(char *)(*piVar69 + 0xc0) == '\x01')) {
            piVar50 = (int *)export::_Znwm(0x38);
            *piVar50 = 0x17b58c;
            auVar213._8_8_ = 0;
            auVar213._0_8_ = auVar161._8_8_;
            piVar50[1] = 0;
            piVar50[2] = 0;
            auVar161._4_12_ = SUB1612(auVar213 << 0x40,4);
            piVar51 = piVar50 + 4;
            uVar150 = CONCAT44(in_register_20000004,piVar51);
            uVar157 = CONCAT44(uVar57,piStack_80);
            unnamed_function_3848(piVar51,piStack_80);
            if ((char)piVar50[0xd] == '\x04') {
              piVar64 = (int *)piVar50[0xb];
              if (piVar64 == (int *)0x0) {
                piVar64 = (int *)0x1786ec;
              }
              if (piVar64[1] != 0) {
                iVar52 = piVar64[1] * 0x30;
                piVar64 = (int *)*piVar64;
                do {
                  pauVar145 = (undefined1 (*) [16])*piVar64;
                  iVar55 = (int)(char)(*pauVar145)[0xb];
                  iVar54 = *(int *)(*pauVar145 + 4);
                  if (-1 < iVar55) {
                    iVar54 = iVar55;
                  }
                  auVar215._4_12_ = auVar161._4_12_;
                  auVar215._0_4_ = 0x10;
                  if (iVar54 == 0x10) {
                    pauVar144 = *(undefined1 (**) [16])*pauVar145;
                    if (-1 < iVar55) {
                      pauVar144 = pauVar145;
                    }
                    auVar215._8_8_ = 0x6573616261746144;
                    auVar215._0_8_ = 0x6c69617465445f6d;
                    auVar201 = i8x16_eq(auVar215,*pauVar144);
                    iVar54 = i8x16_all_true(auVar201);
                    if (iVar54 != 0) {
                      auVar161._4_12_ = auVar215._4_12_;
                      piVar64 = piVar64 + 2;
                      goto code_r0x803ef3b5;
                    }
                  }
                  auVar161._4_12_ = auVar215._4_12_;
                  piVar64 = piVar64 + 0xc;
                  iVar52 = iVar52 + -0x30;
                } while (iVar52 != 0);
              }
            }
            piVar64 = (int *)unnamed_function_2521();
code_r0x803ef3b5:
            in_register_20000004 = (undefined4)((ulonglong)uVar150 >> 0x20);
            if ((((piVar64 != (int *)0x0) && ((char)piVar64[9] == '\x04')) &&
                (piVar64 = (int *)piVar64[7], piVar64 != (int *)0x0)) && (piVar64[1] != 0)) {
              iVar52 = piVar64[1] * 0x30;
              piVar64 = (int *)*piVar64;
              do {
                plVar114 = (longlong *)*piVar64;
                iVar55 = (int)*(char *)((int)plVar114 + 0xb);
                iVar54 = *(int *)((int)plVar114 + 4);
                if (-1 < iVar55) {
                  iVar54 = iVar55;
                }
                if (iVar54 == 9) {
                  plVar70 = *(longlong **)plVar114;
                  if (-1 < iVar55) {
                    plVar70 = plVar114;
                  }
                  auVar216._8_8_ = auVar161._8_8_;
                  auVar216._0_8_ = (ulonglong)*(byte *)(plVar70 + 1) ^ 0x73;
                  auVar161._4_12_ = auVar216._4_12_;
                  if (*plVar70 == 0x6568637461505f6d && auVar216._0_8_ == 0) {
                    piVar120 = piVar64 + 2;
                    if ((byte)((char)piVar64[0xb] - 5U) < 0xfc) goto code_r0x803ef518;
                    piVar120 = (int *)0x0;
                    if ((((char)piVar64[0xb] != '\x04') ||
                        (piVar71 = (int *)piVar64[9], piVar120 = (int *)0x0, piVar71 == (int *)0x0))
                       || (piVar71[1] == 0)) goto code_r0x803ef50e;
                    iVar52 = piVar71[1] * 0x30;
                    piVar71 = (int *)*piVar71;
                    goto code_r0x803ef4a9;
                  }
                }
                piVar64 = piVar64 + 0xc;
                iVar52 = iVar52 + -0x30;
              } while (iVar52 != 0);
            }
            goto code_r0x803ef5f8;
          }
          goto code_r0x803ef6cd;
        }
      }
      else {
        if (cVar40 != '\x02') goto code_r0x803ef2d4;
        iVar52 = *(int *)((int)pdVar49 + 0x14);
        if (iVar52 != 0) {
          iVar54 = *(int *)(iVar52 + 4);
          if (-1 < *(char *)(iVar52 + 0xb)) {
            iVar54 = (int)*(char *)(iVar52 + 0xb);
          }
          if (iVar54 != 0) goto code_r0x803ef2d4;
        }
      }
    }
  }
  unnamed_function_192(piVar69 + 0x22);
  goto code_r0x803f5e79;
code_r0x803ef4a9:
  do {
    piVar120 = (int *)*piVar71;
    iVar55 = (int)*(char *)((int)piVar120 + 0xb);
    iVar54 = piVar120[1];
    if (-1 < iVar55) {
      iVar54 = iVar55;
    }
    if (iVar54 == 5) {
      piVar72 = (int *)*piVar120;
      if (-1 < iVar55) {
        piVar72 = piVar120;
      }
      if (*piVar72 == 0x61727241 && (char)piVar72[1] == 'y') {
        piVar120 = piVar71 + 2;
        goto code_r0x803ef50e;
      }
    }
    piVar71 = piVar71 + 0xc;
    iVar52 = iVar52 + -0x30;
  } while (iVar52 != 0);
  piVar120 = (int *)0x0;
code_r0x803ef50e:
  if (piVar120 == (int *)0x0) {
    piVar120 = piVar64 + 2;
  }
code_r0x803ef518:
  if (((char)piVar120[9] == '\x05') && (piVar64 = (int *)piVar120[8], piVar64 != (int *)0x0)) {
    uVar115 = 0xffffffff;
    iVar52 = 0;
    do {
      in_register_20000004 = (undefined4)((ulonglong)uVar150 >> 0x20);
      uVar115 = uVar115 + 1;
      if ((uint)piVar64[1] <= uVar115) break;
      pdVar49 = (double *)(*piVar64 + iVar52);
      cVar40 = *(char *)((int)pdVar49 + 0x24);
      if (cVar40 != '\0') {
        if (cVar40 == '\x01') {
          dVar121 = *pdVar49;
          auVar235._8_8_ = auVar161._8_8_;
          auVar235._0_8_ = dVar121;
          auVar161._4_12_ = auVar235._4_12_;
          if (0.0 < dVar121 || dVar121 < 0.0) {
code_r0x803ef5aa:
            uStack_244 = 0;
            uStack_243 = 0;
            uStack_242 = 0;
            uStack_24c = 0;
            iStack_248 = 0;
            uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
            unnamed_function_3198(pdVar49,0x135dfa,&uStack_24c);
            uStack_244 = 0;
            uStack_243 = 0;
            uStack_242 = 0;
            auVar17._8_8_ = 0;
            auVar17._0_8_ = auVar161._8_8_;
            uStack_24c = 0;
            iStack_248 = 0;
            auVar161._4_12_ = SUB1612(auVar17 << 0x40,4);
            uVar150 = CONCAT44(in_register_20000004,pdVar49);
            uVar157 = CONCAT44(uVar57,0x134549);
            unnamed_function_3198(pdVar49,0x134549,&uStack_24c);
            piVar64 = (int *)piVar120[8];
          }
        }
        else {
          if (cVar40 != '\x02') goto code_r0x803ef5aa;
          iVar54 = *(int *)((int)pdVar49 + 0x14);
          if (iVar54 != 0) {
            iVar55 = *(int *)(iVar54 + 4);
            if (-1 < *(char *)(iVar54 + 0xb)) {
              iVar55 = (int)*(char *)(iVar54 + 0xb);
            }
            if (iVar55 != 0) goto code_r0x803ef5aa;
          }
        }
      }
      in_register_20000004 = (undefined4)((ulonglong)uVar150 >> 0x20);
      iVar52 = iVar52 + 0x28;
    } while (piVar64 != (int *)0x0);
  }
code_r0x803ef5f8:
  piVar64 = piStack_7c;
  sVar46 = 1;
  piVar50[1] = piVar50[1] + 1;
  piStack_80 = piVar51;
  piVar51 = piVar50;
  if ((piStack_7c != (int *)0x0) &&
     (iVar52 = piStack_7c[1], piStack_7c[1] = iVar52 + -1, iVar52 == 0)) {
    iVar52 = *piStack_7c;
    uVar150 = CONCAT44(in_register_20000004,piStack_7c);
    piStack_7c = piVar50;
    (**(code **)((ulonglong)*(uint *)(iVar52 + 8) * 4))(uVar150);
    in_register_20000004 = (undefined4)((ulonglong)uVar150 >> 0x20);
    iVar52 = piVar64[2];
    if ((iVar52 == 0) || (piVar64[2] = iVar52 + -1, piVar51 = piStack_7c, iVar52 == 0)) {
      uVar150 = CONCAT44(in_register_20000004,piVar64);
      (**(code **)((ulonglong)*(uint *)(*piVar64 + 0x10) * 4))(uVar150);
      in_register_20000004 = (undefined4)((ulonglong)uVar150 >> 0x20);
      piVar51 = piStack_7c;
    }
  }
  piStack_7c = piVar51;
  iVar52 = piVar50[1];
  piVar50[1] = iVar52 + -1;
  if (iVar52 == 0) {
    uVar150 = CONCAT44(in_register_20000004,piVar50);
    (**(code **)((ulonglong)*(uint *)(*piVar50 + 8) * 4))(uVar150);
    in_register_20000004 = (undefined4)((ulonglong)uVar150 >> 0x20);
    iVar52 = piVar50[2];
    sVar46 = 1;
    if ((iVar52 == 0) || (piVar50[2] = iVar52 + -1, iVar52 == 0)) {
      uVar150 = CONCAT44(in_register_20000004,piVar50);
      (**(code **)((ulonglong)*(uint *)(*piVar50 + 0x10) * 4))(uVar150);
      in_register_20000004 = (undefined4)((ulonglong)uVar150 >> 0x20);
    }
  }
code_r0x803ef6cd:
  if ((char)piStack_80[9] == '\x04') {
    piVar50 = (int *)piStack_80[7];
    if (piVar50 == (int *)0x0) {
      piVar50 = (int *)0x1786ec;
    }
    if (piVar50[1] != 0) {
      iVar52 = piVar50[1] * 0x30;
      piVar50 = (int *)*piVar50;
      do {
        plVar114 = (longlong *)*piVar50;
        iVar55 = (int)*(char *)((int)plVar114 + 0xb);
        iVar54 = *(int *)((int)plVar114 + 4);
        if (-1 < iVar55) {
          iVar54 = iVar55;
        }
        if (iVar54 == 0xb) {
          plVar70 = *(longlong **)plVar114;
          if (-1 < iVar55) {
            plVar70 = plVar114;
          }
          auVar158._8_8_ = auVar161._8_8_;
          auVar158._0_8_ = *(ulonglong *)((int)plVar70 + 3) ^ 0x70616d7468676965;
          auVar161._4_12_ = auVar158._4_12_;
          if (*plVar70 == 0x7468676965485f6d && auVar158._0_8_ == 0) {
            piVar50 = piVar50 + 2;
            goto code_r0x803ef776;
          }
        }
        piVar50 = piVar50 + 0xc;
        iVar52 = iVar52 + -0x30;
      } while (iVar52 != 0);
    }
  }
  piVar50 = (int *)unnamed_function_2521();
code_r0x803ef776:
  auVar159._4_12_ = auVar161._4_12_;
  auVar159._0_4_ = 4;
  if ((char)piVar50[9] == '\x04') {
    piVar51 = (int *)piVar50[7];
    auVar159._0_4_ = 0x1786ec;
    if (piVar51 == (int *)0x0) {
      piVar51 = (int *)0x1786ec;
    }
    if (piVar51[1] != 0) {
      auVar159._0_4_ = 0x30;
      iVar52 = piVar51[1] * 0x30;
      piVar51 = (int *)*piVar51;
      do {
        piVar64 = (int *)*piVar51;
        iVar55 = (int)*(char *)((int)piVar64 + 0xb);
        iVar54 = piVar64[1];
        if (-1 < iVar55) {
          iVar54 = iVar55;
        }
        if (iVar54 == 7) {
          piVar120 = (int *)*piVar64;
          if (-1 < iVar55) {
            piVar120 = piVar64;
          }
          if (*piVar120 == 0x69575f6d && *(int *)((int)piVar120 + 3) == 0x68746469) {
            auVar159._0_4_ = 8;
            pdVar49 = (double *)(piVar51 + 2);
            goto code_r0x803ef80f;
          }
        }
        piVar51 = piVar51 + 0xc;
        auVar159._0_4_ = 0x30;
        iVar52 = iVar52 + -0x30;
      } while (iVar52 != 0);
    }
  }
  pdVar49 = (double *)unnamed_function_2521();
code_r0x803ef80f:
  dVar121 = *pdVar49;
  auVar160._8_8_ = auVar159._8_8_;
  if (*(char *)((int)pdVar49 + 0x24) != '\x01') {
    dVar121 = NAN;
  }
  dVar149 = -8.988465674311579e+307;
  if ((ulonglong)((longlong)dVar121 << 1) < 0xffe0000000000000) {
    if (0.0 <= dVar121) {
      dVar121 = FLOOR(dVar121);
    }
    else {
      dVar121 = CEIL(dVar121);
    }
    dVar149 = dVar121 * 2.3283064365386963e-10;
    if (0.0 <= dVar149) {
      dVar149 = FLOOR(dVar149);
    }
    else {
      dVar149 = CEIL(dVar149);
    }
    dVar149 = (double)((ulonglong)ABS(dVar121 - dVar149 * 4294967296.0) |
                      (ulonglong)dVar121 & 0x8000000000000000);
    dVar121 = dVar149 + 4294967296.0;
    if (0.0 <= dVar149) {
      dVar121 = dVar149;
    }
    uVar119 = (uint)dVar121;
  }
  auVar160._0_8_ = dVar149;
  auVar161._4_12_ = auVar160._4_12_;
  auVar161._0_4_ = 4;
  if ((char)piVar50[9] == '\x04') {
    piVar51 = (int *)piVar50[7];
    auVar161._0_4_ = 0x1786ec;
    if (piVar51 == (int *)0x0) {
      piVar51 = (int *)0x1786ec;
    }
    if (piVar51[1] != 0) {
      auVar161._0_4_ = 0x30;
      iVar52 = piVar51[1] * 0x30;
      puVar53 = (undefined4 *)*piVar51;
      do {
        plVar114 = (longlong *)*puVar53;
        iVar55 = (int)*(char *)((int)plVar114 + 0xb);
        iVar54 = *(int *)((int)plVar114 + 4);
        if (-1 < iVar55) {
          iVar54 = iVar55;
        }
        if (iVar54 == 8) {
          plVar70 = *(longlong **)plVar114;
          if (-1 < iVar55) {
            plVar70 = plVar114;
          }
          auVar162._8_8_ = auVar161._8_8_;
          auVar162._0_8_ = 0x7468676965485f6d;
          auVar161._4_12_ = auVar162._4_12_;
          if (*plVar70 == 0x7468676965485f6d) {
            auVar161._0_4_ = 8;
            pdVar49 = (double *)(puVar53 + 2);
            goto code_r0x803ef909;
          }
        }
        puVar53 = puVar53 + 0xc;
        auVar161._0_4_ = 0x30;
        iVar52 = iVar52 + -0x30;
      } while (iVar52 != 0);
    }
  }
  pdVar49 = (double *)unnamed_function_2521();
code_r0x803ef909:
  dVar121 = *pdVar49;
  auVar163._8_8_ = auVar161._8_8_;
  if (*(char *)((int)pdVar49 + 0x24) != '\x01') {
    dVar121 = NAN;
  }
  dVar149 = -8.988465674311579e+307;
  if ((ulonglong)((longlong)dVar121 << 1) < 0xffe0000000000000) {
    if (0.0 <= dVar121) {
      dVar121 = FLOOR(dVar121);
    }
    else {
      dVar121 = CEIL(dVar121);
    }
    dVar149 = dVar121 * 2.3283064365386963e-10;
    if (0.0 <= dVar149) {
      dVar149 = FLOOR(dVar149);
    }
    else {
      dVar149 = CEIL(dVar149);
    }
    dVar149 = (double)((ulonglong)ABS(dVar121 - dVar149 * 4294967296.0) |
                      (ulonglong)dVar121 & 0x8000000000000000);
    dVar121 = dVar149 + 4294967296.0;
    if (0.0 <= dVar149) {
      dVar121 = dVar149;
    }
    iVar77 = (int)dVar121;
  }
  auVar163._0_8_ = dVar149;
  auVar161._4_12_ = auVar163._4_12_;
  if ((char)piVar50[9] == '\x04') {
    piVar51 = (int *)piVar50[7];
    if (piVar51 == (int *)0x0) {
      piVar51 = (int *)0x1786ec;
    }
    if (piVar51[1] != 0) {
      iVar52 = piVar51[1] * 0x30;
      piVar51 = (int *)*piVar51;
      do {
        plVar114 = (longlong *)*piVar51;
        iVar55 = (int)*(char *)((int)plVar114 + 0xb);
        iVar54 = *(int *)((int)plVar114 + 4);
        if (-1 < iVar55) {
          iVar54 = iVar55;
        }
        if (iVar54 == 9) {
          plVar70 = *(longlong **)plVar114;
          if (-1 < iVar55) {
            plVar70 = plVar114;
          }
          auVar164._8_8_ = auVar161._8_8_;
          auVar164._0_8_ = (ulonglong)*(byte *)(plVar70 + 1) ^ 0x73;
          auVar161._4_12_ = auVar164._4_12_;
          if (*plVar70 == 0x7468676965485f6d && auVar164._0_8_ == 0) {
            piVar51 = piVar51 + 2;
            goto code_r0x803efa13;
          }
        }
        piVar51 = piVar51 + 0xc;
        iVar52 = iVar52 + -0x30;
      } while (iVar52 != 0);
    }
  }
  piVar51 = (int *)unnamed_function_2521();
code_r0x803efa13:
  iVar52 = unnamed_function_2524(piVar51);
  if ((char)piVar50[9] == '\x04') {
    piVar51 = (int *)piVar50[7];
    if (piVar51 == (int *)0x0) {
      piVar51 = (int *)0x1786ec;
    }
    if (piVar51[1] != 0) {
      iVar54 = piVar51[1] * 0x30;
      piVar51 = (int *)*piVar51;
      do {
        piVar64 = (int *)*piVar51;
        iVar74 = (int)*(char *)((int)piVar64 + 0xb);
        iVar55 = piVar64[1];
        if (-1 < iVar74) {
          iVar55 = iVar74;
        }
        if (iVar55 == 7) {
          piVar120 = (int *)*piVar64;
          if (-1 < iVar74) {
            piVar120 = piVar64;
          }
          if (*piVar120 == 0x63535f6d && *(int *)((int)piVar120 + 3) == 0x656c6163) {
            piVar51 = piVar51 + 2;
            goto code_r0x803efac9;
          }
        }
        piVar51 = piVar51 + 0xc;
        iVar54 = iVar54 + -0x30;
      } while (iVar54 != 0);
    }
  }
  piVar51 = (int *)unnamed_function_2521();
code_r0x803efac9:
  auVar165._4_12_ = auVar161._4_12_;
  auVar165._0_4_ = 4;
  if ((char)piVar51[9] == '\x04') {
    puVar53 = (undefined4 *)piVar51[7];
    auVar165._0_4_ = 0x1786ec;
    puVar73 = puVar53;
    if (puVar53 == (undefined4 *)0x0) {
      puVar73 = (undefined4 *)0x1786ec;
    }
    if (puVar73[1] != 0) {
      auVar165._0_4_ = 0x30;
      iVar54 = puVar73[1] * 0x30;
      puVar73 = (undefined4 *)*puVar73;
      do {
        pcVar135 = (char *)*puVar73;
        iVar74 = (int)pcVar135[0xb];
        iVar55 = *(int *)(pcVar135 + 4);
        if (-1 < iVar74) {
          iVar55 = iVar74;
        }
        if (iVar55 == 1) {
          pcVar60 = *(char **)pcVar135;
          if (-1 < iVar74) {
            pcVar60 = pcVar135;
          }
          if (*pcVar60 == 'x') {
            dVar121 = *(double *)(puVar73 + 2);
            auVar168._8_8_ = auVar165._8_8_;
            auVar168._0_8_ = 0x7ff8000000000000;
            auVar167._4_12_ = auVar168._4_12_;
            if (*(char *)(puVar73 + 0xb) != '\x01') {
              dVar121 = NAN;
            }
            goto code_r0x803efb90;
          }
        }
        puVar73 = puVar73 + 0xc;
        auVar165._0_4_ = 0x30;
        iVar54 = iVar54 + -0x30;
      } while (iVar54 != 0);
    }
  }
  pdVar49 = (double *)unnamed_function_2521();
  dVar121 = *pdVar49;
  auVar166._8_8_ = auVar165._8_8_;
  auVar166._0_8_ = 0x7ff8000000000000;
  if (*(char *)((int)pdVar49 + 0x24) != '\x01') {
    dVar121 = NAN;
  }
  auVar167._4_12_ = auVar166._4_12_;
  auVar167._0_4_ = 4;
  if ((char)piVar51[9] == '\x04') {
    puVar53 = (undefined4 *)piVar51[7];
code_r0x803efb90:
    auVar167._0_4_ = 0x1786ec;
    puVar73 = puVar53;
    if (puVar53 == (undefined4 *)0x0) {
      puVar73 = (undefined4 *)0x1786ec;
    }
    if (puVar73[1] != 0) {
      auVar167._0_4_ = 0x30;
      iVar54 = puVar73[1] * 0x30;
      puVar73 = (undefined4 *)*puVar73;
      do {
        pcVar135 = (char *)*puVar73;
        iVar74 = (int)pcVar135[0xb];
        iVar55 = *(int *)(pcVar135 + 4);
        if (-1 < iVar74) {
          iVar55 = iVar74;
        }
        if (iVar55 == 1) {
          pcVar60 = *(char **)pcVar135;
          if (-1 < iVar74) {
            pcVar60 = pcVar135;
          }
          if (*pcVar60 == 'y') {
            dVar149 = *(double *)(puVar73 + 2);
            auVar171._8_8_ = auVar167._8_8_;
            auVar171._0_8_ = 0x7ff8000000000000;
            auVar170._4_12_ = auVar171._4_12_;
            if (*(char *)(puVar73 + 0xb) != '\x01') {
              dVar149 = NAN;
            }
            goto code_r0x803efc48;
          }
        }
        puVar73 = puVar73 + 0xc;
        auVar167._0_4_ = 0x30;
        iVar54 = iVar54 + -0x30;
      } while (iVar54 != 0);
    }
  }
  pdVar49 = (double *)unnamed_function_2521();
  dVar149 = *pdVar49;
  auVar169._8_8_ = auVar167._8_8_;
  auVar169._0_8_ = 0x7ff8000000000000;
  if (*(char *)((int)pdVar49 + 0x24) != '\x01') {
    dVar149 = NAN;
  }
  auVar170._4_12_ = auVar169._4_12_;
  auVar170._0_4_ = 4;
  if ((char)piVar51[9] == '\x04') {
    puVar53 = (undefined4 *)piVar51[7];
code_r0x803efc48:
    auVar170._0_4_ = 0x1786ec;
    if (puVar53 == (undefined4 *)0x0) {
      puVar53 = (undefined4 *)0x1786ec;
    }
    if (puVar53[1] != 0) {
      auVar170._0_4_ = 0x30;
      iVar54 = puVar53[1] * 0x30;
      puVar53 = (undefined4 *)*puVar53;
      do {
        pcVar135 = (char *)*puVar53;
        iVar74 = (int)pcVar135[0xb];
        iVar55 = *(int *)(pcVar135 + 4);
        if (-1 < iVar74) {
          iVar55 = iVar74;
        }
        if (iVar55 == 1) {
          pcVar60 = *(char **)pcVar135;
          if (-1 < iVar74) {
            pcVar60 = pcVar135;
          }
          if (*pcVar60 == 'z') {
            auVar170._0_4_ = 8;
            pdVar49 = (double *)(puVar53 + 2);
            goto code_r0x803efcbc;
          }
        }
        puVar53 = puVar53 + 0xc;
        auVar170._0_4_ = 0x30;
        iVar54 = iVar54 + -0x30;
      } while (iVar54 != 0);
    }
  }
  pdVar49 = (double *)unnamed_function_2521();
code_r0x803efcbc:
  dVar122 = *pdVar49;
  cVar40 = *(char *)((int)pdVar49 + 0x24);
  dStack_98 = *(double *)(piVar69 + 0x1a);
  dStack_90 = *(double *)(piVar69 + 0x1c);
  dStack_88 = *(double *)(piVar69 + 0x1e);
  piStack_9c = (int *)export::_Znwm(0x188);
  *piStack_9c = 0x18f6dc;
  piStack_9c[1] = 0;
  piStack_9c[2] = 0;
  piStack_a0 = piStack_9c + 4;
  memory_fill(0,0x170,0,piStack_a0);
  piStack_9c[0x12] = 0;
  piStack_9c[0x13] = 0;
  piStack_9c[0x10] = 0;
  piStack_9c[0x11] = 0x3ff00000;
  piStack_9c[0xe] = 0;
  piStack_9c[0xf] = 0x3ff00000;
  *(undefined1 *)(piStack_9c + 0x14) = 0;
  *(undefined1 (*) [16])(piStack_9c + 0x15) = ZEXT816(0);
  *(undefined8 *)((int)piStack_9c + 0x61) = 0;
  *(undefined1 (*) [16])(piStack_9c + 0x1b) = ZEXT816(0);
  piStack_9c[0x22] = 0;
  piStack_9c[0x23] = 0x3ff00000;
  piStack_9c[4] = 0x18f698;
  *(undefined1 (*) [16])(piStack_9c + 0x32) = ZEXT816(0);
  *(undefined8 *)((int)piStack_9c + 0xd5) = 0;
  piStack_9c[0x60] = 0;
  piStack_9c[0x61] = 0;
  piStack_9c[0x24] = 0;
  piStack_9c[0x25] = 0;
  *(undefined8 *)((int)piStack_9c + 0x95) = 0;
  piStack_9c[0x2c] = 0;
  *(undefined1 (*) [16])(piStack_9c + 0x28) = ZEXT816(0);
  piStack_9c[0x44] = 0;
  piStack_9c[0x45] = 0;
  piStack_9c[0x46] = 0;
  *(undefined1 (*) [16])(piStack_9c + 0x38) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_9c + 0x3c) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_9c + 0x40) = ZEXT816(0);
  *(undefined1 *)(piStack_9c + 0x54) = 0;
  *(undefined1 (*) [16])(piStack_9c + 0x50) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_9c + 0x4c) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_9c + 0x48) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_9c + 0x55) = ZEXT816(0);
  *(undefined8 *)((int)piStack_9c + 0x171) = 0;
  *(undefined1 (*) [16])(piStack_9c + 0x59) = ZEXT816(0);
  iStack_a4 = 0;
  uStack_ac = 0;
  auVar172._8_8_ = auVar170._8_8_;
  auVar172._0_8_ = 0x7ff8000000000000;
  if (cVar40 != '\x01') {
    dVar122 = NAN;
  }
  auVar161._4_12_ = auVar172._4_12_;
  if ((char)piVar50[9] == '\x04') {
    piVar50 = (int *)piVar50[7];
    if (piVar50 == (int *)0x0) {
      piVar50 = (int *)0x1786ec;
    }
    if (piVar50[1] != 0) {
      iVar54 = piVar50[1] * 0x30;
      puVar53 = (undefined4 *)*piVar50;
      do {
        plVar114 = (longlong *)*puVar53;
        iVar74 = (int)*(char *)((int)plVar114 + 0xb);
        iVar55 = *(int *)((int)plVar114 + 4);
        if (-1 < iVar74) {
          iVar55 = iVar74;
        }
        if (iVar55 == 8) {
          plVar70 = *(longlong **)plVar114;
          if (-1 < iVar74) {
            plVar70 = plVar114;
          }
          auVar173._8_8_ = auVar161._8_8_;
          auVar173._0_8_ = 0x7374666968535f6d;
          auVar161._4_12_ = auVar173._4_12_;
          if (*plVar70 == 0x7374666968535f6d) {
            puVar53 = puVar53 + 2;
            goto code_r0x803effb9;
          }
        }
        puVar53 = puVar53 + 0xc;
        iVar54 = iVar54 + -0x30;
      } while (iVar54 != 0);
    }
  }
  puVar53 = (undefined4 *)unnamed_function_2521();
code_r0x803effb9:
  iVar54 = unnamed_function_2524(puVar53);
  while( true ) {
    uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
    bVar66 = *(byte *)(iVar54 + 0x24);
    if (bVar66 == 5) {
      if (*(int *)(iVar54 + 0x20) == 0) {
        uVar115 = 0;
      }
      else {
        uVar115 = *(uint *)(*(int *)(iVar54 + 0x20) + 4);
      }
    }
    else if (bVar66 < 6) {
      uVar115 = 0;
      if ((bVar66 == 2) && (iVar55 = *(int *)(iVar54 + 0x14), iVar55 != 0)) {
        uVar115 = *(uint *)(iVar55 + 4);
        if (-1 < *(char *)(iVar55 + 0xb)) {
          uVar115 = (int)*(char *)(iVar55 + 0xb);
        }
      }
    }
    else {
      if (*(int *)(iVar54 + 0x18) == 0) {
        uVar115 = 0;
      }
      else {
        uVar115 = *(uint *)(*(int *)(iVar54 + 0x18) + 8) & 0x7fffffff;
      }
      uVar115 = uVar115 >> (*(byte *)((char)bVar66 + 0x18f9f2) & 0x1f);
    }
    auVar180._8_8_ = auVar161._8_8_;
    if (uVar115 <= uVar76) break;
    if (((bVar66 == 5) && (piVar50 = *(int **)(iVar54 + 0x20), piVar50 != (int *)0x0)) &&
       (uVar76 < (uint)piVar50[1])) {
      iVar55 = *piVar50 + uVar76 * 0x28;
    }
    else {
      iVar55 = unnamed_function_2521();
    }
    if (*(char *)(iVar55 + 0x24) == '\x04') {
      puVar53 = *(undefined4 **)(iVar55 + 0x1c);
      if (puVar53 == (undefined4 *)0x0) {
        puVar53 = (undefined4 *)0x1786ec;
      }
      if (puVar53[1] != 0) {
        iVar55 = puVar53[1] * 0x30;
        puVar53 = (undefined4 *)*puVar53;
        do {
          pcVar135 = (char *)*puVar53;
          iVar203 = (int)pcVar135[0xb];
          iVar74 = *(int *)(pcVar135 + 4);
          if (-1 < iVar203) {
            iVar74 = iVar203;
          }
          if (iVar74 == 1) {
            pcVar60 = *(char **)pcVar135;
            if (-1 < iVar203) {
              pcVar60 = pcVar135;
            }
            if (*pcVar60 == 'x') {
              puVar56 = (undefined8 *)(puVar53 + 2);
              goto code_r0x803f045b;
            }
          }
          puVar53 = puVar53 + 0xc;
          iVar55 = iVar55 + -0x30;
        } while (iVar55 != 0);
      }
    }
    puVar56 = (undefined8 *)unnamed_function_2521();
code_r0x803f045b:
    uVar150 = *puVar56;
    if (*(char *)((int)puVar56 + 0x24) != '\x01') {
      uVar150 = 0x7ff8000000000000;
    }
    cStack_30 = (char)uVar150;
    uStack_2f = (undefined1)((ulonglong)uVar150 >> 8);
    uStack_2e = (undefined1)((ulonglong)uVar150 >> 0x10);
    uStack_2d = (undefined1)((ulonglong)uVar150 >> 0x18);
    uStack_2c = (undefined2)((ulonglong)uVar150 >> 0x20);
    uStack_2a = (undefined1)((ulonglong)uVar150 >> 0x30);
    cStack_29 = (char)((ulonglong)uVar150 >> 0x38);
    if (((*(char *)(iVar54 + 0x24) == '\x05') &&
        (piVar50 = *(int **)(iVar54 + 0x20), piVar50 != (int *)0x0)) && (uVar76 < (uint)piVar50[1]))
    {
      iVar55 = *piVar50 + uVar76 * 0x28;
    }
    else {
      iVar55 = unnamed_function_2521();
    }
    if (*(char *)(iVar55 + 0x24) == '\x04') {
      puVar53 = *(undefined4 **)(iVar55 + 0x1c);
      if (puVar53 == (undefined4 *)0x0) {
        puVar53 = (undefined4 *)0x1786ec;
      }
      if (puVar53[1] != 0) {
        iVar55 = puVar53[1] * 0x30;
        puVar53 = (undefined4 *)*puVar53;
        do {
          pcVar135 = (char *)*puVar53;
          iVar203 = (int)pcVar135[0xb];
          iVar74 = *(int *)(pcVar135 + 4);
          if (-1 < iVar203) {
            iVar74 = iVar203;
          }
          if (iVar74 == 1) {
            pcVar60 = *(char **)pcVar135;
            if (-1 < iVar203) {
              pcVar60 = pcVar135;
            }
            if (*pcVar60 == 'y') {
              puVar56 = (undefined8 *)(puVar53 + 2);
              goto code_r0x803f0535;
            }
          }
          puVar53 = puVar53 + 0xc;
          iVar55 = iVar55 + -0x30;
        } while (iVar55 != 0);
      }
    }
    puVar56 = (undefined8 *)unnamed_function_2521();
code_r0x803f0535:
    uVar150 = *puVar56;
    if (*(char *)((int)puVar56 + 0x24) != '\x01') {
      uVar150 = 0x7ff8000000000000;
    }
    uStack_28 = (undefined1)uVar150;
    uStack_27 = (undefined2)((ulonglong)uVar150 >> 8);
    cStack_25 = (char)((ulonglong)uVar150 >> 0x18);
    uStack_24 = (uint)((ulonglong)uVar150 >> 0x20);
    if (((*(char *)(iVar54 + 0x24) == '\x05') &&
        (piVar50 = *(int **)(iVar54 + 0x20), piVar50 != (int *)0x0)) && (uVar76 < (uint)piVar50[1]))
    {
      iVar55 = *piVar50 + uVar76 * 0x28;
    }
    else {
      iVar55 = unnamed_function_2521();
    }
    if (*(char *)(iVar55 + 0x24) == '\x04') {
      piVar50 = *(int **)(iVar55 + 0x1c);
      if (piVar50 == (int *)0x0) {
        piVar50 = (int *)0x1786ec;
      }
      if (piVar50[1] != 0) {
        iVar55 = piVar50[1] * 0x30;
        piVar50 = (int *)*piVar50;
        do {
          piVar51 = (int *)*piVar50;
          iVar203 = (int)*(char *)((int)piVar51 + 0xb);
          iVar74 = piVar51[1];
          if (-1 < iVar203) {
            iVar74 = iVar203;
          }
          if (iVar74 == 5) {
            piVar64 = (int *)*piVar51;
            if (-1 < iVar203) {
              piVar64 = piVar51;
            }
            if (*piVar64 == 0x67616c66 && (char)piVar64[1] == 's') {
              piVar50 = piVar50 + 2;
              goto code_r0x803f0622;
            }
          }
          piVar50 = piVar50 + 0xc;
          iVar55 = iVar55 + -0x30;
        } while (iVar55 != 0);
      }
    }
    piVar50 = (int *)unnamed_function_2521();
code_r0x803f0622:
    uVar150 = *(undefined8 *)piVar50;
    if ((char)piVar50[9] != '\x01') {
      uVar150 = 0x7ff8000000000000;
    }
    auVar180._0_8_ = uVar150;
    uStack_20 = (undefined4)uVar150;
    piStack_1c = (int *)((ulonglong)uVar150 >> 0x20);
    auVar161._4_12_ = auVar180._4_12_;
    pauStack_70 = (undefined1 (*) [16])((int)(double *)uStack_ac + uStack_ac._4_4_ * 0x18);
    puStack_58 = &uStack_ac;
    uStack_60 = CONCAT44(&cStack_30,&pauStack_70);
    if (uStack_ac._4_4_ == iStack_a4) {
      unnamed_function_631(&uStack_60);
      pauVar145 = pauStack_70;
    }
    else {
      *(undefined8 *)pauStack_70[1] = uVar150;
      auVar37[1] = uStack_2f;
      auVar37[0] = cStack_30;
      auVar37[2] = uStack_2e;
      auVar37[3] = uStack_2d;
      auVar37._4_2_ = uStack_2c;
      auVar37[6] = uStack_2a;
      auVar37[7] = cStack_29;
      auVar37[8] = uStack_28;
      auVar37._9_2_ = uStack_27;
      auVar37[0xb] = cStack_25;
      auVar37._12_4_ = uStack_24;
      *pauStack_70 = auVar37;
      pauVar145 = (undefined1 (*) [16])((int)pauStack_70[1] + 8);
    }
    uStack_ac = CONCAT44(((int)pauVar145 - (int)(double *)uStack_ac) / 0x18,(double *)uStack_ac);
    uVar76 = uVar76 + 1;
  }
  piVar50 = piStack_a0 + 0x23;
  iVar55 = 0;
  iVar54 = uStack_ac._4_4_;
  if (uStack_ac._4_4_ == 0) {
    if (piVar50 != (int *)0x0) {
      *(undefined1 *)piVar50 = 0;
    }
    uStack_28 = 0;
    uStack_27 = 0;
    cStack_25 = '\0';
    auVar18._8_8_ = 0;
    auVar18._0_8_ = auVar180._8_8_;
    auVar174 = auVar18 << 0x40;
    cStack_30 = '\0';
    uStack_2f = 0;
    uStack_2e = 0;
    uStack_2d = 0;
    uStack_2c = 0;
    uStack_2a = 0;
  }
  else {
    if (piVar50 != (int *)0x0) {
      *(undefined1 *)piVar50 = 1;
    }
    uStack_28 = 0;
    uStack_27 = 0;
    cStack_25 = '\0';
    auVar19._8_8_ = 0;
    auVar19._0_8_ = auVar180._8_8_;
    cStack_30 = '\0';
    uStack_2f = 0;
    uStack_2e = 0;
    uStack_2d = 0;
    uStack_2c = 0;
    uStack_2a = 0;
    cStack_29 = 0;
    iVar74 = uVar119 * iVar77;
    if (iVar74 != 0) {
      if (iVar74 < 0) goto code_r0x803f5ed7;
      iVar55 = export::_Znwm(iVar74);
      uStack_28 = (undefined1)iVar74;
      uStack_27 = (undefined2)((uint)iVar74 >> 8);
      cStack_25 = (char)((uint)iVar74 >> 0x18);
      cStack_30 = (char)iVar55;
      uStack_2f = (undefined1)((uint)iVar55 >> 8);
      uStack_2e = (undefined1)((uint)iVar55 >> 0x10);
      uStack_2d = (undefined1)((uint)iVar55 >> 0x18);
      if (iVar74 != 0) {
        memory_fill(0,iVar74,0,iVar55);
      }
      uStack_2c = (undefined2)iVar74;
      uStack_2a = (undefined1)((uint)iVar74 >> 0x10);
    }
    iVar74 = iVar55 + (uVar119 ^ 0xffffffff);
    auVar38._12_4_ = 0;
    auVar38._0_12_ = SUB1612(auVar19 << 0x40,4);
    auVar174 = auVar38 << 0x20;
    dVar123 = (double)(int)uVar119;
    pdVar49 = (double *)uStack_ac;
    do {
      bVar66 = 0;
      dVar124 = pdVar49[2];
      auVar175._8_8_ = auVar174._8_8_;
      if ((ulonglong)((longlong)dVar124 << 1) < 0xffe0000000000000) {
        if (0.0 <= dVar124) {
          dVar124 = FLOOR(dVar124);
        }
        else {
          dVar124 = CEIL(dVar124);
        }
        dVar151 = dVar124 * 2.3283064365386963e-10;
        if (0.0 <= dVar151) {
          dVar151 = FLOOR(dVar151);
        }
        else {
          dVar151 = CEIL(dVar151);
        }
        dVar151 = (double)((ulonglong)ABS(dVar124 - dVar151 * 4294967296.0) |
                          (ulonglong)dVar124 & 0x8000000000000000);
        dVar124 = dVar151 + 4294967296.0;
        if (0.0 <= dVar151) {
          dVar124 = dVar151;
        }
        bVar66 = (byte)(int)dVar124;
      }
      dVar124 = *pdVar49;
      auVar175._0_8_ = (double)iVar77;
      auVar161._4_12_ = auVar175._4_12_;
      if ((dVar124 < (double)iVar77) &&
         (auVar26._8_8_ = 0, auVar26._0_8_ = auVar175._8_8_,
         auVar161._4_12_ = SUB1612(auVar26 << 0x40,4), 0.0 <= dVar124)) {
        dVar151 = pdVar49[1];
        auVar20._8_8_ = 0;
        auVar20._0_8_ = auVar175._8_8_;
        auVar161._4_12_ = SUB1612(auVar20 << 0x40,4);
        if ((0.0 <= dVar151) &&
           (auVar176._8_8_ = auVar175._8_8_, auVar176._0_8_ = dVar123,
           auVar161._4_12_ = auVar176._4_12_, dVar151 < dVar123)) {
          uVar76 = 0;
          dVar126 = dVar124 + dVar151 + -1.0;
          auVar178._8_8_ = auVar175._8_8_;
          auVar178._0_8_ = 0xffdfffffffffffff;
          if ((ulonglong)((longlong)dVar126 << 1) < 0xffe0000000000000) {
            if (0.0 <= dVar126) {
              dVar126 = FLOOR(dVar126);
            }
            else {
              dVar126 = CEIL(dVar126);
            }
            dVar152 = dVar126 * 2.3283064365386963e-10;
            if (0.0 <= dVar152) {
              dVar152 = FLOOR(dVar152);
            }
            else {
              dVar152 = CEIL(dVar152);
            }
            dVar152 = (double)((ulonglong)ABS(dVar126 - dVar152 * 4294967296.0) |
                              (ulonglong)dVar126 & 0x8000000000000000);
            auVar177._8_8_ = auVar175._8_8_;
            auVar177._0_8_ = dVar152;
            dVar126 = dVar152 + 4294967296.0;
            if (0.0 <= dVar152) {
              dVar126 = dVar152;
            }
            auVar178._4_12_ = auVar177._4_12_;
            auVar178._0_4_ = 1;
            uVar76 = (int)dVar126 & 1;
          }
          uVar48 = auVar178._8_8_;
          iVar203 = (int)(dVar124 * dVar123 + dVar151);
          pbVar108 = (byte *)(iVar203 + iVar55);
          *pbVar108 = (byte)(uVar76 << 4) | bVar66 | 0x20;
          if (0.0 < dVar124) {
            pbVar75 = (byte *)(iVar55 + (iVar203 - uVar119));
            bVar66 = *pbVar75;
            *pbVar75 = bVar66 | 0x20;
            if (uVar76 == 0) {
              *pbVar75 = bVar66 | 0x30;
              auVar21._8_8_ = 0;
              auVar21._0_8_ = uVar48;
              auVar161._4_12_ = SUB1612(auVar21 << 0x40,4);
              if (0.0 < dVar151) {
                pbVar108[-1] = pbVar108[-1] | 0x30;
                pbVar108 = (byte *)(iVar203 + iVar74);
                *pbVar108 = *pbVar108 | 0x20;
              }
            }
            else {
              auVar23._8_8_ = 0;
              auVar23._0_8_ = uVar48;
              auVar161._4_12_ = SUB1612(auVar23 << 0x40,4);
              if (0.0 < dVar151) {
                pbVar108[-1] = pbVar108[-1] | 0x20;
                pbVar108 = (byte *)(iVar203 + iVar74);
                *pbVar108 = *pbVar108 | 0x30;
              }
            }
          }
          else {
            auVar22._8_8_ = 0;
            auVar22._0_8_ = uVar48;
            auVar161._4_12_ = SUB1612(auVar22 << 0x40,4);
            if (0.0 < dVar151) {
              pbVar108 = pbVar108 + -1;
              bVar66 = *pbVar108;
              *pbVar108 = bVar66 | 0x20;
              if (uVar76 == 0) {
                *pbVar108 = bVar66 | 0x30;
              }
            }
          }
        }
      }
      pdVar49 = pdVar49 + 3;
      auVar174._4_12_ = auVar161._4_12_;
      auVar174._0_4_ = (double *)uStack_ac + iVar54 * 3;
    } while (pdVar49 != (double *)uStack_ac + iVar54 * 3);
  }
  piVar50 = piStack_a0;
  cStack_29 = cStack_25;
  if (piStack_a0[0x24] != 0) {
    auVar24._12_4_ = 0;
    auVar24._0_12_ = auVar174._4_12_;
    auVar174 = auVar24 << 0x20;
    piStack_a0[0x25] = 0;
    unnamed_function_14769(piStack_a0[0x24]);
  }
  piVar50[0x24] = CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,cStack_30)));
  auVar179._8_8_ = auVar174._8_8_;
  uVar157 = CONCAT17(cStack_25,
                     CONCAT25(uStack_27,
                              CONCAT14(uStack_28,CONCAT13(cStack_29,CONCAT12(uStack_2a,uStack_2c))))
                    );
  auVar179._0_8_ = uVar157;
  auVar161._4_12_ = auVar179._4_12_;
  *(undefined8 *)(piVar50 + 0x25) = uVar157;
  if (sVar46 != 0) {
    *(undefined1 *)(piStack_a0 + 0x23) = 0;
    piStack_a0[0x25] = 0;
  }
  bVar66 = *(byte *)(iVar52 + 0x24);
  if (bVar66 == 5) {
    if (*(int *)(iVar52 + 0x20) == 0) {
      uVar76 = 0;
    }
    else {
      uVar76 = *(uint *)(*(int *)(iVar52 + 0x20) + 4);
    }
  }
  else if (bVar66 < 6) {
    uVar76 = 0;
    if ((bVar66 == 2) && (iVar54 = *(int *)(iVar52 + 0x14), iVar54 != 0)) {
      uVar76 = *(uint *)(iVar54 + 4);
      if (-1 < *(char *)(iVar54 + 0xb)) {
        uVar76 = (int)*(char *)(iVar54 + 0xb);
      }
    }
  }
  else {
    if (*(int *)(iVar52 + 0x18) == 0) {
      uVar76 = 0;
    }
    else {
      uVar76 = *(uint *)(*(int *)(iVar52 + 0x18) + 8) & 0x7fffffff;
    }
    uVar76 = uVar76 >> (*(byte *)((char)bVar66 + 0x18f9f2) & 0x1f);
  }
  dVar123 = (double)CONCAT44(in_register_20000004,piStack_a0 + 0x20);
  uVar48 = CONCAT44(uVar57,uVar76);
  unnamed_function_996(piStack_a0 + 0x20,uVar76);
  iVar54 = 0;
  uVar76 = 0;
  while( true ) {
    bVar66 = *(byte *)(iVar52 + 0x24);
    if (bVar66 == 5) {
      if (*(int *)(iVar52 + 0x20) == 0) {
        uVar115 = 0;
      }
      else {
        uVar115 = *(uint *)(*(int *)(iVar52 + 0x20) + 4);
      }
    }
    else if (bVar66 < 6) {
      uVar115 = 0;
      if ((bVar66 == 2) && (iVar55 = *(int *)(iVar52 + 0x14), iVar55 != 0)) {
        uVar115 = *(uint *)(iVar55 + 4);
        if (-1 < *(char *)(iVar55 + 0xb)) {
          uVar115 = (int)*(char *)(iVar55 + 0xb);
        }
      }
    }
    else {
      if (*(int *)(iVar52 + 0x18) == 0) {
        uVar115 = 0;
      }
      else {
        uVar115 = *(uint *)(*(int *)(iVar52 + 0x18) + 8) & 0x7fffffff;
      }
      uVar115 = uVar115 >> (*(byte *)((char)bVar66 + 0x18f9f2) & 0x1f);
    }
    uVar57 = (undefined4)(uVar48 >> 0x20);
    auVar182._8_8_ = auVar161._8_8_;
    if (uVar115 <= uVar76) break;
    uVar67 = 0;
    dVar123 = (double)CONCAT44((int)((ulonglong)dVar123 >> 0x20),iVar52);
    uVar48 = CONCAT44(uVar57,uVar76);
    dVar124 = unnamed_function_2523(iVar52,uVar76);
    dVar151 = -8.988465674311579e+307;
    if ((ulonglong)((longlong)dVar124 << 1) < 0xffe0000000000000) {
      if (0.0 <= dVar124) {
        dVar124 = FLOOR(dVar124);
      }
      else {
        dVar124 = CEIL(dVar124);
      }
      dVar151 = dVar124 * 2.3283064365386963e-10;
      if (0.0 <= dVar151) {
        dVar151 = FLOOR(dVar151);
      }
      else {
        dVar151 = CEIL(dVar151);
      }
      dVar151 = (double)((ulonglong)ABS(dVar124 - dVar151 * 4294967296.0) |
                        (ulonglong)dVar124 & 0x8000000000000000);
      dVar124 = dVar151 + 4294967296.0;
      if (0.0 <= dVar151) {
        dVar124 = dVar151;
      }
      uVar67 = (undefined2)(int)dVar124;
    }
    auVar184._8_8_ = auVar182._8_8_;
    auVar184._0_8_ = dVar151;
    auVar161._4_12_ = auVar184._4_12_;
    *(undefined2 *)(piStack_a0[0x20] + iVar54) = uVar67;
    iVar54 = iVar54 + 2;
    uVar76 = uVar76 + 1;
  }
  if (sVar46 != 0) {
    dVar123 = 0.25;
    auVar181._4_12_ = auVar161._4_12_;
    auVar181._0_4_ = 5;
    if (*(char *)(*piVar69 + 200) == '\x05') {
      uStack_b0 = 5;
      uStack_b4 = 0x13bfeb;
      uStack_130 = 0x50013bfeb;
      auVar182._0_8_ = 0x50013bfeb;
      auVar181._4_12_ = auVar182._4_12_;
      iVar52 = *piVar69 + 200;
      uVar48 = CONCAT44(uVar57,&uStack_130);
      pcVar135 = (char *)unnamed_function_7014(iVar52,&uStack_130);
      auVar181._0_4_ = 2;
      dVar123 = 0.25;
      if (*pcVar135 == '\x02') {
        uStack_b8 = 5;
        uStack_bc = 0x13bfeb;
        uStack_138 = 0x50013bfeb;
        uVar48 = CONCAT44((int)(uVar48 >> 0x20),&uStack_138);
        pcVar135 = (char *)unnamed_function_7014(iVar52,&uStack_138);
        auVar25._8_8_ = 0;
        auVar25._0_8_ = auVar182._8_8_;
        auVar181 = auVar25 << 0x40;
        dVar123 = *(double *)(pcVar135 + 8);
        if (1 < (byte)(*pcVar135 - 1U)) {
          dVar123 = 0.0;
        }
      }
    }
    piVar50 = piStack_a0;
    uVar76 = piStack_a0[0x21];
    auVar183._8_8_ = auVar181._8_8_;
    if (1.0 <= dVar123) {
      dVar123 = 1.0;
    }
    if (dVar123 <= 0.0) {
      dVar123 = 0.0;
    }
    auVar183._0_8_ = 0x40dfff8000000000;
    dVar123 = dVar123 * 32766.0;
    uVar57 = unnamed_function_14705(dVar123);
    auVar161._4_12_ = auVar183._4_12_;
    if (0 < (int)uVar76) {
      pauVar145 = (undefined1 (*) [16])piVar50[0x20];
      auVar130._0_2_ = (undefined2)uVar57;
      if (7 < uVar76) {
        uVar116 = uVar76 & 0x7ffffff8;
        puVar118 = *pauVar145;
        auVar130._2_2_ = auVar130._0_2_;
        auVar130._4_2_ = auVar130._0_2_;
        auVar130._6_2_ = auVar130._0_2_;
        auVar130._8_2_ = auVar130._0_2_;
        auVar130._10_2_ = auVar130._0_2_;
        auVar130._12_2_ = auVar130._0_2_;
        auVar130._14_2_ = auVar130._0_2_;
        auVar161._4_12_ = auVar130._4_12_;
        uVar115 = uVar116;
        do {
          *pauVar145 = auVar130;
          pauVar145 = pauVar145 + 1;
          uVar115 = uVar115 - 8;
        } while (uVar115 != 0);
        bVar2 = uVar76 == uVar116;
        uVar76 = uVar76 & 7;
        pauVar145 = (undefined1 (*) [16])(puVar118 + uVar116 * 2);
        if (bVar2) goto code_r0x803f0a21;
      }
      *(undefined2 *)*pauVar145 = auVar130._0_2_;
      if ((((1 < uVar76) && (*(undefined2 *)(*pauVar145 + 2) = auVar130._0_2_, uVar76 != 2)) &&
          (*(undefined2 *)(*pauVar145 + 4) = auVar130._0_2_, 3 < uVar76)) &&
         (((*(undefined2 *)(*pauVar145 + 6) = auVar130._0_2_, uVar76 != 4 &&
           (*(undefined2 *)(*pauVar145 + 8) = auVar130._0_2_, 5 < uVar76)) &&
          (*(undefined2 *)(*pauVar145 + 10) = auVar130._0_2_, uVar76 == 7)))) {
        *(undefined2 *)(*pauVar145 + 0xc) = auVar130._0_2_;
      }
    }
  }
code_r0x803f0a21:
  if (*(char *)(*piVar69 + 0x88) == '\x01') {
    iVar52 = *piVar69 + 0x98;
    dVar123 = (double)CONCAT44((int)((ulonglong)dVar123 >> 0x20),iVar52);
    iVar52 = unnamed_function_7010(iVar52);
    if (iVar52 != 0) {
      pcVar135 = (char *)(*piVar69 + 0x98);
      pauVar145 = (undefined1 (*) [16])piStack_a0[0x20];
      iVar52 = 0;
      if (*pcVar135 == '\x05') {
        uStack_244 = 7;
        uStack_243 = 0;
        uStack_242 = 0;
        iStack_248 = 0x13a4bb;
        auVar185._8_8_ = auVar161._8_8_;
        puStack_280 = (undefined4 *)0x13a4bb;
        uStack_27c = 7;
        uStack_27b = 0;
        uStack_27a = 0;
        dVar123 = (double)CONCAT44((int)((ulonglong)dVar123 >> 0x20),pcVar135);
        uVar48 = CONCAT44((int)(uVar48 >> 0x20),&puStack_280);
        pbVar108 = (byte *)unnamed_function_7014(pcVar135,&puStack_280);
        if ((*pbVar108 & 0xfe) == 4) {
          uStack_24c = 4;
          uStack_250 = 0x148198;
          iStack_288 = 0x148198;
          uStack_284 = 4;
          uStack_282 = 0;
          dVar123 = (double)CONCAT44((int)((ulonglong)dVar123 >> 0x20),pbVar108);
          uVar48 = CONCAT44((int)(uVar48 >> 0x20),&iStack_288);
          pcVar135 = (char *)unnamed_function_7014(pbVar108,&iStack_288);
          if (*pcVar135 == '\x03') {
            iStack_254 = 1;
            iStack_258 = 0x130162;
            piStack_290 = (int *)0x130162;
            piStack_28c = (int *)0x1;
            uVar57 = (undefined4)((ulonglong)dVar123 >> 0x20);
            uVar48 = CONCAT44((int)(uVar48 >> 0x20),&piStack_290);
            uVar147 = unnamed_function_7014(pbVar108,&piStack_290);
            dVar123 = (double)CONCAT44(uVar57,uVar147);
            dVar124 = unnamed_function_2742(uVar147);
            if ((ulonglong)((longlong)dVar124 << 1) < 0xffe0000000000000) {
              if (0.0 <= dVar124) {
                dVar124 = FLOOR(dVar124);
              }
              else {
                dVar124 = CEIL(dVar124);
              }
              dVar151 = dVar124 * 2.3283064365386963e-10;
              if (0.0 <= dVar151) {
                dVar151 = FLOOR(dVar151);
              }
              else {
                dVar151 = CEIL(dVar151);
              }
              dVar151 = (double)((ulonglong)ABS(dVar124 - dVar151 * 4294967296.0) |
                                (ulonglong)dVar124 & 0x8000000000000000);
              dVar124 = dVar151 + 4294967296.0;
              if (0.0 <= dVar151) {
                dVar124 = dVar151;
              }
              uVar76 = (uint)dVar124;
            }
            else {
              uVar76 = 0;
            }
            if (uVar76 == uVar119) {
              iStack_25c = 1;
              puStack_260 = (undefined4 *)0x13daef;
              auStack_2a0._8_8_ = 0x10013daef;
              uVar57 = (undefined4)((ulonglong)dVar123 >> 0x20);
              uVar48 = CONCAT44((int)(uVar48 >> 0x20),auStack_2a0 + 8);
              uVar147 = unnamed_function_7014(pbVar108,auStack_2a0 + 8);
              dVar123 = (double)CONCAT44(uVar57,uVar147);
              dVar124 = unnamed_function_2742(uVar147);
              if ((ulonglong)((longlong)dVar124 << 1) < 0xffe0000000000000) {
                if (0.0 <= dVar124) {
                  dVar124 = FLOOR(dVar124);
                }
                else {
                  dVar124 = CEIL(dVar124);
                }
                dVar151 = dVar124 * 2.3283064365386963e-10;
                if (0.0 <= dVar151) {
                  dVar151 = FLOOR(dVar151);
                }
                else {
                  dVar151 = CEIL(dVar151);
                }
                dVar151 = (double)((ulonglong)ABS(dVar124 - dVar151 * 4294967296.0) |
                                  (ulonglong)dVar124 & 0x8000000000000000);
                dVar124 = dVar151 + 4294967296.0;
                if (0.0 <= dVar151) {
                  dVar124 = dVar151;
                }
                iVar54 = (int)dVar124;
              }
              else {
                iVar54 = 0;
              }
              if (iVar54 == iVar77) {
                puStack_270 = (undefined4 *)0x4;
                iStack_274 = 0x148198;
                auVar185._0_8_ = 0x400148198;
                auStack_2a0._0_8_ = 0x400148198;
                auVar161._4_12_ = auVar185._4_12_;
                uVar147 = (undefined4)((ulonglong)dVar123 >> 0x20);
                uVar63 = (undefined4)(uVar48 >> 0x20);
                pcVar135 = (char *)unnamed_function_7014(pbVar108,auStack_2a0);
                uVar57 = 0x1c0b90;
                if (*pcVar135 == '\x03') {
                  uVar57 = *(undefined4 *)(pcVar135 + 0x10);
                }
                dVar123 = (double)CONCAT44(uVar147,&pauStack_26c);
                uVar48 = CONCAT44(uVar63,uVar57);
                unnamed_function_3064(&pauStack_26c,uVar57);
                uVar76 = uVar119 * iVar77;
                uVar115 = uVar76 * 2;
                if ((uStack_268 < uVar115) || ((int)uVar76 < 1)) {
                  if (pauStack_26c == (undefined1 (*) [16])0x0) goto code_r0x803f1213;
                }
                else {
                  uVar116 = 0;
                  if ((7 < uVar76) &&
                     (uVar116 = 0, iVar52 = 0,
                     (undefined1 (*) [16])(*pauVar145 + uVar115) <= pauStack_26c ||
                     (undefined1 (*) [16])(*pauStack_26c + uVar115) <= pauVar145)) {
                    uVar116 = uVar76 & 0x7ffffff8;
                    pauVar144 = pauStack_26c;
                    pauVar42 = pauVar145;
                    uVar115 = uVar116;
                    do {
                      auVar201 = *pauVar144;
                      uVar202 = auVar201[0];
                      auVar7[1] = auVar201[3];
                      auVar7[0] = auVar201[1];
                      auVar7[2] = auVar201[5];
                      auVar7[3] = auVar201[7];
                      auVar7[4] = uVar202;
                      auVar7[5] = uVar202;
                      auVar7[6] = uVar202;
                      auVar7[7] = uVar202;
                      auVar7[8] = uVar202;
                      auVar7[9] = uVar202;
                      auVar7[10] = uVar202;
                      auVar7[0xb] = uVar202;
                      auVar7[0xc] = uVar202;
                      auVar7[0xd] = uVar202;
                      auVar7[0xe] = uVar202;
                      auVar7[0xf] = uVar202;
                      auVar211 = i16x8_extend_low_i8x16_u(auVar7);
                      auVar211 = i32x4_extend_low_i16x8_u(auVar211);
                      auVar211 = i32x4_shl(8,auVar211);
                      auVar8[1] = auVar201[2];
                      auVar8[0] = uVar202;
                      auVar8[2] = auVar201[4];
                      auVar8[3] = auVar201[6];
                      auVar8[4] = uVar202;
                      auVar8[5] = uVar202;
                      auVar8[6] = uVar202;
                      auVar8[7] = uVar202;
                      auVar8[8] = uVar202;
                      auVar8[9] = uVar202;
                      auVar8[10] = uVar202;
                      auVar8[0xb] = uVar202;
                      auVar8[0xc] = uVar202;
                      auVar8[0xd] = uVar202;
                      auVar8[0xe] = uVar202;
                      auVar8[0xf] = uVar202;
                      auVar213 = i16x8_extend_low_i8x16_u(auVar8);
                      auVar213 = i32x4_extend_low_i16x8_u(auVar213);
                      auVar211 = auVar211 | auVar213;
                      auVar213 = f64x2_convert_low_i32x4_s(auVar211);
                      auVar206._0_8_ = (auVar213._0_8_ / 65535.0) * 32766.0 + 0.5;
                      auVar206._8_8_ = (auVar213._8_8_ / 65535.0) * 32766.0 + 0.5;
                      auVar213 = f64x2_floor(auVar206);
                      auVar219._0_8_ = auVar213._0_8_ * 2.3283064365386963e-10;
                      auVar219._8_8_ = auVar213._8_8_ * 2.3283064365386963e-10;
                      auVar215 = f64x2_trunc(auVar219);
                      auVar207._0_8_ = auVar213._0_8_ - auVar215._0_8_ * 4294967296.0;
                      auVar207._8_8_ = auVar213._8_8_ - auVar215._8_8_ * 4294967296.0;
                      auVar220._8_8_ = 0x7fffffffffffffff;
                      auVar220._0_8_ = 0x7fffffffffffffff;
                      auVar229._8_8_ = 0x8000000000000000;
                      auVar229._0_8_ = 0x8000000000000000;
                      auVar215 = auVar207 & auVar220 | auVar213 & auVar229;
                      auVar208._0_4_ = (int)auVar215._0_8_;
                      auVar208._4_4_ = (int)auVar215._8_8_;
                      auVar9[8] = auVar211[0];
                      auVar9._0_8_ = auVar211._8_8_;
                      auVar9[9] = auVar211[1];
                      auVar9[10] = auVar211[2];
                      auVar9[0xb] = auVar211[3];
                      auVar9[0xc] = auVar211[0];
                      auVar9[0xd] = auVar211[1];
                      auVar9[0xe] = auVar211[2];
                      auVar9[0xf] = auVar211[3];
                      auVar211 = f64x2_convert_low_i32x4_s(auVar9);
                      auVar221._0_8_ = (auVar211._0_8_ / 65535.0) * 32766.0 + 0.5;
                      auVar221._8_8_ = (auVar211._8_8_ / 65535.0) * 32766.0 + 0.5;
                      auVar211 = f64x2_floor(auVar221);
                      auVar230._0_8_ = auVar211._0_8_ * 2.3283064365386963e-10;
                      auVar230._8_8_ = auVar211._8_8_ * 2.3283064365386963e-10;
                      auVar215 = f64x2_trunc(auVar230);
                      auVar222._0_8_ = auVar211._0_8_ - auVar215._0_8_ * 4294967296.0;
                      auVar222._8_8_ = auVar211._8_8_ - auVar215._8_8_ * 4294967296.0;
                      auVar231._8_8_ = 0x7fffffffffffffff;
                      auVar231._0_8_ = 0x7fffffffffffffff;
                      auVar239._8_8_ = 0x8000000000000000;
                      auVar239._0_8_ = 0x8000000000000000;
                      auVar215 = auVar222 & auVar231 | auVar211 & auVar239;
                      auVar208._8_4_ = (int)auVar215._0_8_;
                      auVar208._12_4_ = (int)auVar215._8_8_;
                      auVar223._8_8_ = 0xffff0000ffff;
                      auVar223._0_8_ = 0xffff0000ffff;
                      auVar10[1] = auVar201[0xb];
                      auVar10[0] = auVar201[9];
                      auVar10[2] = auVar201[0xd];
                      auVar10[3] = auVar201[0xf];
                      auVar10[4] = uVar202;
                      auVar10[5] = uVar202;
                      auVar10[6] = uVar202;
                      auVar10[7] = uVar202;
                      auVar10[8] = uVar202;
                      auVar10[9] = uVar202;
                      auVar10[10] = uVar202;
                      auVar10[0xb] = uVar202;
                      auVar10[0xc] = uVar202;
                      auVar10[0xd] = uVar202;
                      auVar10[0xe] = uVar202;
                      auVar10[0xf] = uVar202;
                      auVar215 = i16x8_extend_low_i8x16_u(auVar10);
                      auVar215 = i32x4_extend_low_i16x8_u(auVar215);
                      auVar215 = i32x4_shl(8,auVar215);
                      auVar11[1] = auVar201[10];
                      auVar11[0] = auVar201[8];
                      auVar11[2] = auVar201[0xc];
                      auVar11[3] = auVar201[0xe];
                      auVar11[4] = uVar202;
                      auVar11[5] = uVar202;
                      auVar11[6] = uVar202;
                      auVar11[7] = uVar202;
                      auVar11[8] = uVar202;
                      auVar11[9] = uVar202;
                      auVar11[10] = uVar202;
                      auVar11[0xb] = uVar202;
                      auVar11[0xc] = uVar202;
                      auVar11[0xd] = uVar202;
                      auVar11[0xe] = uVar202;
                      auVar11[0xf] = uVar202;
                      auVar201 = i16x8_extend_low_i8x16_u(auVar11);
                      auVar201 = i32x4_extend_low_i16x8_u(auVar201);
                      auVar215 = auVar215 | auVar201;
                      auVar201 = f64x2_convert_low_i32x4_s(auVar215);
                      auVar224._0_8_ = (auVar201._0_8_ / 65535.0) * 32766.0 + 0.5;
                      auVar224._8_8_ = (auVar201._8_8_ / 65535.0) * 32766.0 + 0.5;
                      auVar216 = f64x2_floor(auVar224);
                      auVar232._0_8_ = auVar216._0_8_ * 2.3283064365386963e-10;
                      auVar232._8_8_ = auVar216._8_8_ * 2.3283064365386963e-10;
                      auVar201 = f64x2_trunc(auVar232);
                      auVar225._0_8_ = auVar216._0_8_ - auVar201._0_8_ * 4294967296.0;
                      auVar225._8_8_ = auVar216._8_8_ - auVar201._8_8_ * 4294967296.0;
                      auVar233._8_8_ = 0x7fffffffffffffff;
                      auVar233._0_8_ = 0x7fffffffffffffff;
                      auVar240._8_8_ = 0x8000000000000000;
                      auVar240._0_8_ = 0x8000000000000000;
                      auVar201 = auVar225 & auVar233 | auVar216 & auVar240;
                      auVar226._0_4_ = (int)auVar201._0_8_;
                      auVar226._4_4_ = (int)auVar201._8_8_;
                      auVar12[8] = auVar215[0];
                      auVar12._0_8_ = auVar215._8_8_;
                      auVar12[9] = auVar215[1];
                      auVar12[10] = auVar215[2];
                      auVar12[0xb] = auVar215[3];
                      auVar12[0xc] = auVar215[0];
                      auVar12[0xd] = auVar215[1];
                      auVar12[0xe] = auVar215[2];
                      auVar12[0xf] = auVar215[3];
                      auVar201 = f64x2_convert_low_i32x4_s(auVar12);
                      auVar234._0_8_ = (auVar201._0_8_ / 65535.0) * 32766.0 + 0.5;
                      auVar234._8_8_ = (auVar201._8_8_ / 65535.0) * 32766.0 + 0.5;
                      auVar235 = f64x2_floor(auVar234);
                      auVar241._0_8_ = auVar235._0_8_ * 2.3283064365386963e-10;
                      auVar241._8_8_ = auVar235._8_8_ * 2.3283064365386963e-10;
                      auVar201 = f64x2_trunc(auVar241);
                      auVar236._0_8_ = auVar235._0_8_ - auVar201._0_8_ * 4294967296.0;
                      auVar236._8_8_ = auVar235._8_8_ - auVar201._8_8_ * 4294967296.0;
                      auVar242._8_8_ = 0x7fffffffffffffff;
                      auVar242._0_8_ = 0x7fffffffffffffff;
                      auVar13._8_8_ = 0x8000000000000000;
                      auVar13._0_8_ = 0x8000000000000000;
                      auVar201 = auVar236 & auVar242 | auVar235 & auVar13;
                      auVar226._8_4_ = (int)auVar201._0_8_;
                      auVar226._12_4_ = (int)auVar201._8_8_;
                      auVar237._8_8_ = 0xffff0000ffff;
                      auVar237._0_8_ = 0xffff0000ffff;
                      auVar201 = i16x8_narrow_i32x4_u(auVar226 & auVar237,auVar208 & auVar223);
                      auVar238._8_8_ = 0x7ff0000000000000;
                      auVar238._0_8_ = 0x7ff0000000000000;
                      auVar215 = f64x2_gt(auVar238,auVar213);
                      auVar243._8_8_ = 0x7ff0000000000000;
                      auVar243._0_8_ = 0x7ff0000000000000;
                      auVar213 = f64x2_lt(auVar243,auVar213);
                      auVar213 = ~(auVar215 | auVar213);
                      auVar244._8_8_ = 0x7ff0000000000000;
                      auVar244._0_8_ = 0x7ff0000000000000;
                      auVar215 = f64x2_gt(auVar244,auVar211);
                      auVar14._8_8_ = 0x7ff0000000000000;
                      auVar14._0_8_ = 0x7ff0000000000000;
                      auVar211 = f64x2_lt(auVar14,auVar211);
                      auVar211 = ~(auVar215 | auVar211);
                      auVar227[2] = auVar213[8];
                      auVar227._0_2_ = auVar213._0_2_;
                      auVar227[3] = auVar213[9];
                      auVar227[4] = auVar211[0];
                      auVar227[5] = auVar211[1];
                      auVar227[6] = auVar211[8];
                      auVar227[7] = auVar211[9];
                      auVar245._8_8_ = 0x7ff0000000000000;
                      auVar245._0_8_ = 0x7ff0000000000000;
                      auVar211 = f64x2_gt(auVar245,auVar216);
                      auVar15._8_8_ = 0x7ff0000000000000;
                      auVar15._0_8_ = 0x7ff0000000000000;
                      auVar213 = f64x2_lt(auVar15,auVar216);
                      auVar227._8_2_ = SUB162(~(auVar211 | auVar213),0);
                      auVar227._10_2_ = SUB162(~(auVar211 | auVar213),8);
                      auVar246._8_8_ = 0x7ff0000000000000;
                      auVar246._0_8_ = 0x7ff0000000000000;
                      auVar211 = f64x2_gt(auVar246,auVar235);
                      auVar16._8_8_ = 0x7ff0000000000000;
                      auVar16._0_8_ = 0x7ff0000000000000;
                      auVar213 = f64x2_lt(auVar16,auVar235);
                      auVar227._12_2_ = SUB162(~(auVar211 | auVar213),0);
                      auVar227._14_2_ = SUB162(~(auVar211 | auVar213),8);
                      auVar201 = v128_bitselect(auVar227,auVar201,ZEXT816(0));
                      *pauVar42 = auVar201;
                      auVar161._4_12_ = auVar201._4_12_;
                      pauVar144 = pauVar144 + 1;
                      pauVar42 = pauVar42 + 1;
                      uVar115 = uVar115 - 8;
                    } while (uVar115 != 0);
                    iVar52 = uVar116 << 1;
                    if (uVar116 == uVar76) goto code_r0x803f11f6;
                  }
                  puVar41 = (ushort *)(*pauStack_26c + iVar52);
                  iVar52 = uVar76 - uVar116;
                  puVar43 = (undefined2 *)(*pauVar145 + uVar116 * 2);
                  do {
                    auVar186._8_8_ = auVar161._8_8_;
                    auVar186._0_8_ = FLOOR(((double)*puVar41 / 65535.0) * 32766.0 + 0.5);
                    if (INFINITY < auVar186._0_8_ || auVar186._0_8_ < INFINITY) {
                      dVar124 = auVar186._0_8_ * 2.3283064365386963e-10;
                      if (0.0 <= dVar124) {
                        dVar124 = FLOOR(dVar124);
                      }
                      else {
                        dVar124 = CEIL(dVar124);
                      }
                      auVar187._0_8_ = auVar186._0_8_ + dVar124 * -4294967296.0;
                      auVar187._8_8_ = auVar186._8_8_;
                      auVar188._4_12_ = auVar187._4_12_;
                      auVar188._0_4_ = (int)auVar187._0_8_;
                    }
                    else {
                      auVar27._12_4_ = 0;
                      auVar27._0_12_ = auVar186._4_12_;
                      auVar188 = auVar27 << 0x20;
                    }
                    *puVar43 = auVar188._0_2_;
                    auVar161._4_12_ = auVar188._4_12_;
                    puVar41 = puVar41 + 1;
                    puVar43 = puVar43 + 1;
                    iVar52 = iVar52 + -1;
                  } while (iVar52 != 0);
                }
code_r0x803f11f6:
                uStack_268 = 0;
                dVar123 = (double)CONCAT44((int)((ulonglong)dVar123 >> 0x20),pauStack_26c);
                unnamed_function_14769(pauStack_26c);
              }
            }
          }
        }
      }
    }
  }
code_r0x803f1213:
  piVar50 = piStack_a0;
  *(double *)(piStack_a0 + 2) = dStack_98;
  *(double *)(piStack_a0 + 0x1c) = dStack_90;
  *(double *)(piStack_a0 + 0x1e) = dVar149;
  *(double *)(piStack_a0 + 10) = dVar121;
  *(double *)(piStack_a0 + 4) = dStack_88;
  *(double *)(piStack_a0 + 0xc) = dVar122;
  *(double *)(piStack_a0 + 8) = (double)iVar77;
  *(double *)(piStack_a0 + 6) = (double)(int)uVar119;
  iVar52 = *param2;
  iVar54 = param2[1];
  if (iVar54 != 0) {
    *(int *)(iVar54 + 4) = *(int *)(iVar54 + 4) + 1;
  }
  piStack_a0[0x2a] = iVar52;
  piVar51 = (int *)piStack_a0[0x2b];
  piStack_a0[0x2b] = iVar54;
  if ((piVar51 != (int *)0x0) && (iVar52 = piVar51[1], piVar51[1] = iVar52 + -1, iVar52 == 0)) {
    dVar123 = (double)CONCAT44((int)((ulonglong)dVar123 >> 0x20),piVar51);
    (**(code **)((ulonglong)*(uint *)(*piVar51 + 8) * 4))(dVar123);
    iVar52 = piVar51[2];
    if ((iVar52 == 0) || (piVar51[2] = iVar52 + -1, iVar52 == 0)) {
      dVar123 = (double)CONCAT44((int)((ulonglong)dVar123 >> 0x20),piVar51);
      (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(dVar123);
    }
  }
  piVar50[0x30] = param2[6];
  *(undefined1 (*) [16])(piVar50 + 0x2c) = *(undefined1 (*) [16])(param2 + 2);
  iVar52 = param2[7];
  iVar54 = param2[8];
  if (iVar54 != 0) {
    *(int *)(iVar54 + 4) = *(int *)(iVar54 + 4) + 1;
  }
  piVar50[0x31] = iVar52;
  piVar51 = (int *)piVar50[0x32];
  piVar50[0x32] = iVar54;
  if ((piVar51 != (int *)0x0) && (iVar52 = piVar51[1], piVar51[1] = iVar52 + -1, iVar52 == 0)) {
    dVar123 = (double)CONCAT44((int)((ulonglong)dVar123 >> 0x20),piVar51);
    (**(code **)((ulonglong)*(uint *)(*piVar51 + 8) * 4))(dVar123);
    iVar52 = piVar51[2];
    if ((iVar52 == 0) || (piVar51[2] = iVar52 + -1, iVar52 == 0)) {
      dVar123 = (double)CONCAT44((int)((ulonglong)dVar123 >> 0x20),piVar51);
      (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(dVar123);
    }
  }
  *(char *)(piVar50 + 0x33) = (char)param2[9];
  iVar52 = *piVar69;
  if (*(char *)(iVar52 + 0x88) == '\0') {
    piStack_a0[0x3f] = 0;
    iVar52 = 0;
  }
  else {
    piStack_a0[0x3f] = *(int *)(iVar52 + 0x90);
    iVar52 = *(int *)(iVar52 + 0x94);
  }
  piStack_a0[0x40] = iVar52;
  piVar50 = (int *)piVar69[0x24];
  puVar53 = (undefined4 *)(*piVar50 + piVar50[1] * 8);
  uStack_60 = CONCAT44(uStack_60._4_4_,puVar53);
  uStack_28 = SUB41(piVar50,0);
  uStack_27 = (undefined2)((uint)piVar50 >> 8);
  cStack_25 = (char)((uint)piVar50 >> 0x18);
  uStack_2c = SUB42(&piStack_a0,0);
  uStack_2a = (undefined1)((uint)&piStack_a0 >> 0x10);
  cStack_29 = (char)((uint)&piStack_a0 >> 0x18);
  cStack_30 = (char)&uStack_60;
  uStack_2f = (undefined1)((uint)&uStack_60 >> 8);
  uStack_2e = (undefined1)((uint)&uStack_60 >> 0x10);
  uStack_2d = (undefined1)((uint)&uStack_60 >> 0x18);
  if (piVar50[1] == piVar50[2]) {
    dVar123 = (double)CONCAT44((int)((ulonglong)dVar123 >> 0x20),&cStack_30);
    unnamed_function_509(&cStack_30);
    puVar53 = (undefined4 *)uStack_60;
  }
  else {
    *puVar53 = piStack_a0;
    puVar53[1] = piStack_9c;
    if (piStack_9c != (int *)0x0) {
      piStack_9c[1] = piStack_9c[1] + 1;
    }
    puVar53 = puVar53 + 2;
  }
  piVar50[1] = (int)puVar53 - *piVar50 >> 3;
  iVar52 = *piVar69;
  if (piStack_9c != (int *)0x0) {
    piStack_9c[1] = piStack_9c[1] + 1;
  }
  *(int **)(iVar52 + 0x20) = piStack_a0;
  piVar50 = *(int **)(iVar52 + 0x24);
  *(int **)(iVar52 + 0x24) = piStack_9c;
  if ((piVar50 != (int *)0x0) && (iVar52 = piVar50[1], piVar50[1] = iVar52 + -1, iVar52 == 0)) {
    dVar123 = (double)CONCAT44((int)((ulonglong)dVar123 >> 0x20),piVar50);
    (**(code **)((ulonglong)*(uint *)(*piVar50 + 8) * 4))(dVar123);
    iVar52 = piVar50[2];
    if ((iVar52 == 0) || (piVar50[2] = iVar52 + -1, iVar52 == 0)) {
      dVar123 = (double)CONCAT44((int)((ulonglong)dVar123 >> 0x20),piVar50);
      (**(code **)((ulonglong)*(uint *)(*piVar50 + 0x10) * 4))(dVar123);
    }
  }
  dVar151 = dStack_88;
  dVar124 = dStack_98;
  piVar50 = piStack_a0;
  iVar52 = *piVar69;
  *(double *)(iVar52 + 0x38) = dStack_98;
  auVar36._8_8_ = dStack_88;
  auVar36._0_8_ = dStack_90;
  *(undefined1 (*) [16])(iVar52 + 0x40) = auVar36;
  *(double *)(iVar52 + 0x78) = dVar122;
  *(double *)(iVar52 + 0x70) = dVar149;
  *(double *)(iVar52 + 0x68) = dVar121;
  *(int *)(iVar52 + 0x84) = iVar77;
  *(uint *)(iVar52 + 0x80) = uVar119;
  iVar77 = *piVar69;
  *(double *)(iVar77 + 0x60) = dStack_88;
  dVar152 = dStack_90 + -0.02;
  *(double *)(iVar77 + 0x58) = dVar152;
  *(double *)(iVar77 + 0x50) = dStack_98;
  iVar77 = 0;
  puVar118 = (undefined1 *)0x0;
  dVar126 = 0.0;
  iStack_c0 = 0;
  uStack_c8 = 0;
  uVar76 = (uint)*(double *)(piStack_a0 + 6);
  iVar52 = (int)*(double *)(piStack_a0 + 8);
  if (uVar76 * iVar52 != 0) {
    iVar54 = uVar76 * iVar52 * 3;
    if (iVar54 < 0) goto code_r0x803f5ed7;
    dVar123 = (double)CONCAT44((int)((ulonglong)dVar123 >> 0x20),iVar54);
    puVar118 = (undefined1 *)export::_Znwm(iVar54);
    if (iVar54 != 0) {
      memory_fill(0,iVar54,0,puVar118);
    }
    uStack_c8 = CONCAT44(iVar54,puVar118);
    iStack_c0 = iVar54;
  }
  piVar51 = piStack_a0;
  if ((0 < iVar52) && (0 < (int)uVar76)) {
    iVar55 = uVar76 * 2;
    dVar156 = *(double *)(piVar50 + 0x1e);
    bVar66 = *(byte *)(piVar50 + 0x23);
    dVar127 = SUB168(*(undefined1 (*) [16])(piVar50 + 10),8);
    dVar205 = SUB168(*(undefined1 (*) [16])(piVar50 + 10),0);
    iVar74 = piVar50[0x20];
    iVar54 = iVar74;
    do {
      uVar115 = iVar77 + (uint)(iVar77 < iVar52 + -1);
      uVar116 = iVar77 - (uint)(iVar77 != 0);
      psVar78 = (short *)(iVar74 + uVar115 * iVar55);
      psVar79 = (short *)(iVar74 + uVar116 * iVar55);
      auVar133._0_8_ = dVar205 * dVar126;
      auVar131._0_8_ = dVar205 * (double)uVar116;
      auVar132._0_8_ = dVar205 * (double)uVar115;
      dVar125 = 0.0;
      uVar119 = 0;
      puVar117 = puVar118;
      iVar203 = iVar54;
      do {
        dVar153 = dVar127 * dVar125;
        auVar131._8_8_ = dVar153;
        auVar201 = auVar131;
        if ((bVar66 & 1) != 0) {
          auVar189._8_8_ = dVar153 - dVar127;
          auVar189._0_8_ = auVar131._0_8_ - dVar205;
          bVar1 = *(byte *)(piVar50[0x24] + uVar76 * uVar116 + uVar119);
          auVar209._1_3_ = 0;
          auVar209[0] = bVar1;
          auVar209[4] = bVar1;
          auVar209._5_3_ = 0;
          auVar209[8] = bVar1;
          auVar209._9_3_ = 0;
          auVar209[0xc] = bVar1;
          auVar209._13_3_ = 0;
          auVar201 = i32x4_eq(ZEXT816(0),auVar209 & ZEXT816(0x400000001));
          auVar201 = i64x2_extend_low_i32x4_s(auVar201);
          auVar201 = v128_bitselect(auVar201,auVar189,auVar131);
          auVar190._0_8_ = dVar205 + auVar201._0_8_;
          auVar190._8_8_ = dVar127 + auVar201._8_8_;
          auVar211 = i32x4_eq(ZEXT816(0),auVar209 & ZEXT816(0x800000002));
          auVar211 = i64x2_extend_low_i32x4_s(auVar211);
          auVar201 = v128_bitselect(auVar211,auVar190,auVar201);
        }
        auVar132._8_8_ = dVar153;
        auVar211 = auVar132;
        if ((bVar66 & 1) != 0) {
          auVar191._8_8_ = dVar153 - dVar127;
          auVar191._0_8_ = auVar132._0_8_ - dVar205;
          bVar1 = *(byte *)(piVar50[0x24] + uVar76 * uVar115 + uVar119);
          auVar210._1_3_ = 0;
          auVar210[0] = bVar1;
          auVar210[4] = bVar1;
          auVar210._5_3_ = 0;
          auVar210[8] = bVar1;
          auVar210._9_3_ = 0;
          auVar210[0xc] = bVar1;
          auVar210._13_3_ = 0;
          auVar211 = i32x4_eq(ZEXT816(0),auVar210 & ZEXT816(0x400000001));
          auVar211 = i64x2_extend_low_i32x4_s(auVar211);
          auVar211 = v128_bitselect(auVar211,auVar191,auVar132);
          auVar192._0_8_ = dVar205 + auVar211._0_8_;
          auVar192._8_8_ = dVar127 + auVar211._8_8_;
          auVar213 = i32x4_eq(ZEXT816(0),auVar210 & ZEXT816(0x800000002));
          auVar213 = i64x2_extend_low_i32x4_s(auVar213);
          auVar211 = v128_bitselect(auVar213,auVar192,auVar211);
        }
        uVar204 = uVar119 - (uVar119 != 0);
        dVar153 = dVar127 * (double)uVar204;
        auVar133._8_8_ = dVar153;
        auVar213 = auVar133;
        if ((bVar66 & 1) != 0) {
          auVar193._8_8_ = dVar153 - dVar127;
          auVar193._0_8_ = auVar133._0_8_ - dVar205;
          bVar1 = *(byte *)(piVar50[0x24] + iVar148 + uVar204);
          auVar212._1_3_ = 0;
          auVar212[0] = bVar1;
          auVar212[4] = bVar1;
          auVar212._5_3_ = 0;
          auVar212[8] = bVar1;
          auVar212._9_3_ = 0;
          auVar212[0xc] = bVar1;
          auVar212._13_3_ = 0;
          auVar213 = i32x4_eq(ZEXT816(0),auVar212 & ZEXT816(0x400000001));
          auVar213 = i64x2_extend_low_i32x4_s(auVar213);
          auVar213 = v128_bitselect(auVar213,auVar193,auVar133);
          auVar194._0_8_ = dVar205 + auVar213._0_8_;
          auVar194._8_8_ = dVar127 + auVar213._8_8_;
          auVar215 = i32x4_eq(ZEXT816(0),auVar212 & ZEXT816(0x800000002));
          auVar215 = i64x2_extend_low_i32x4_s(auVar215);
          auVar213 = v128_bitselect(auVar215,auVar194,auVar213);
        }
        uVar136 = uVar119 + 1;
        uVar204 = uVar136;
        if ((int)(uVar76 - 1) <= (int)uVar119) {
          uVar204 = uVar119;
        }
        iVar80 = iVar77 * uVar76 + uVar204;
        auVar134._8_8_ = dVar127 * (double)uVar204;
        auVar134._0_8_ = auVar133._0_8_;
        dVar153 = (dVar156 * (double)(int)*(short *)(iVar203 + (uint)(uVar119 != 0) * -2)) / 32766.0
        ;
        if ((bVar66 & 1) != 0) {
          auVar195._8_8_ = dVar127 * (double)uVar204 - dVar127;
          auVar195._0_8_ = auVar133._0_8_ - dVar205;
          bVar1 = *(byte *)(piVar50[0x24] + iVar80);
          auVar214._1_3_ = 0;
          auVar214[0] = bVar1;
          auVar214[4] = bVar1;
          auVar214._5_3_ = 0;
          auVar214[8] = bVar1;
          auVar214._9_3_ = 0;
          auVar214[0xc] = bVar1;
          auVar214._13_3_ = 0;
          auVar215 = i32x4_eq(ZEXT816(0),auVar214 & ZEXT816(0x400000001));
          auVar215 = i64x2_extend_low_i32x4_s(auVar215);
          auVar215 = v128_bitselect(auVar215,auVar195,auVar134);
          auVar196._0_8_ = dVar205 + auVar215._0_8_;
          auVar196._8_8_ = dVar127 + auVar215._8_8_;
          auVar216 = i32x4_eq(ZEXT816(0),auVar214 & ZEXT816(0x800000002));
          auVar216 = i64x2_extend_low_i32x4_s(auVar216);
          auVar134 = v128_bitselect(auVar216,auVar196,auVar215);
        }
        dVar128 = auVar134._8_8_ - auVar213._8_8_;
        dVar154 = (dVar156 * (double)(int)*psVar78) / 32766.0;
        auVar3[8] = auVar211[0];
        auVar3._0_8_ = dVar154;
        auVar3[9] = auVar211[1];
        auVar3[10] = auVar211[2];
        auVar3[0xb] = auVar211[3];
        auVar3[0xc] = auVar211[4];
        auVar3[0xd] = auVar211[5];
        auVar3[0xe] = auVar211[6];
        auVar3[0xf] = auVar211[7];
        dVar129 = (dVar156 * (double)(int)*psVar79) / 32766.0;
        auVar4[8] = auVar201[0];
        auVar4._0_8_ = dVar129;
        auVar4[9] = auVar201[1];
        auVar4[10] = auVar201[2];
        auVar4[0xb] = auVar201[3];
        auVar4[0xc] = auVar201[4];
        auVar4[0xd] = auVar201[5];
        auVar4[0xe] = auVar201[6];
        auVar4[0xf] = auVar201[7];
        dVar154 = dVar154 - dVar129;
        dVar155 = (dVar156 * (double)(int)*(short *)(iVar74 + iVar80 * 2)) / 32766.0;
        auVar5[8] = auVar134[0];
        auVar5._0_8_ = dVar155;
        auVar5[9] = auVar134[1];
        auVar5[10] = auVar134[2];
        auVar5[0xb] = auVar134[3];
        auVar5[0xc] = auVar134[4];
        auVar5[0xd] = auVar134[5];
        auVar5[0xe] = auVar134[6];
        auVar5[0xf] = auVar134[7];
        auVar6[8] = auVar213[0];
        auVar6._0_8_ = dVar153;
        auVar6[9] = auVar213[1];
        auVar6[10] = auVar213[2];
        auVar6[0xb] = auVar213[3];
        auVar6[0xc] = auVar213[4];
        auVar6[0xd] = auVar213[5];
        auVar6[0xe] = auVar213[6];
        auVar6[0xf] = auVar213[7];
        dVar155 = dVar155 - dVar153;
        dVar218 = auVar211._8_8_ - auVar201._8_8_;
        dVar153 = (auVar134._0_8_ - auVar213._0_8_) * dVar154 -
                  dVar155 * (auVar211._0_8_ - auVar201._0_8_);
        dVar129 = dVar128 * (auVar3._8_8_ - auVar4._8_8_) - (auVar5._8_8_ - auVar6._8_8_) * dVar218;
        dVar154 = dVar155 * dVar218 - dVar128 * dVar154;
        dVar128 = SQRT(dVar153 * dVar153 + dVar154 * dVar154 + dVar129 * dVar129);
        if (dVar128 < 1e-09) {
          puVar117[1] = 0x7f;
        }
        else {
          auVar197._8_8_ = 0xc05fc00000000000;
          auVar197._0_8_ = 0xc05fc00000000000;
          auVar217._8_8_ = 0x405fc00000000000;
          auVar217._0_8_ = 0x405fc00000000000;
          dVar155 = -dVar128;
          if (0.0 <= dVar129) {
            dVar155 = dVar128;
          }
          auVar228._0_8_ = (dVar153 / dVar155) * 127.0 + 0.5;
          auVar228._8_8_ = (dVar129 / dVar155) * 127.0 + 0.5;
          auVar201 = f64x2_floor(auVar228);
          auVar201 = f64x2_pmin(auVar201,auVar217);
          auVar201 = f64x2_pmax(auVar201,auVar197);
          puVar117[2] = (char)(int)auVar201._0_8_;
          puVar117[1] = (char)(int)auVar201._8_8_;
          dVar153 = FLOOR((dVar154 / dVar155) * 127.0 + 0.5);
          if (127.0 <= dVar153) {
            dVar153 = 127.0;
          }
          if (dVar153 <= -127.0) {
            dVar153 = -127.0;
          }
          *puVar117 = (char)(int)dVar153;
        }
        dVar125 = dVar125 + 1.0;
        psVar78 = psVar78 + 1;
        psVar79 = psVar79 + 1;
        iVar203 = iVar203 + 2;
        puVar117 = puVar117 + 3;
        uVar119 = uVar136;
      } while (uVar136 != uVar76);
      iVar54 = iVar54 + iVar55;
      iVar148 = uVar76 + iVar148;
      puVar118 = puVar118 + uVar76 * 3;
      dVar126 = dVar126 + 1.0;
      iVar77 = iVar77 + 1;
    } while (iVar77 != iVar52);
  }
  pbVar108 = (byte *)0x0;
  if (uRam001e5090 != 0) {
    dVar123 = (double)CONCAT44((int)((ulonglong)dVar123 >> 0x20),0x13a4b7);
    uVar48 = CONCAT44((int)(uVar48 >> 0x20),0xb);
    (**(code **)((ulonglong)uRam001e5090 * 4))(dVar123,uVar48,2);
  }
  iVar148 = (int)*(double *)(piVar51 + 6);
  iVar77 = iVar148 + -1;
  dVar156 = (double)iVar77;
  iVar52 = (int)CEIL(dVar156 * 0.25);
  iVar54 = (int)*(double *)(piVar51 + 8) + -1;
  dVar205 = (double)iVar54;
  iVar55 = (int)CEIL(dVar205 * 0.25);
  dVar126 = dVar122 * (double)iVar52;
  if (dVar122 * (double)iVar52 <= dVar121 * (double)iVar55) {
    dVar126 = dVar121 * (double)iVar55;
  }
  iVar203 = iVar55 * iVar148;
  iVar74 = iVar55;
  pbVar75 = pbVar108;
  if ((char)piVar51[0x23] == '\x01') {
    pbVar108 = (byte *)piVar51[0x24];
    pbVar75 = pbVar108;
  }
  do {
    iVar81 = iVar55 * iVar112;
    iVar80 = iVar81 + iVar55;
    if (iVar54 <= iVar81 + iVar55) {
      iVar80 = iVar54;
    }
    if (iVar81 < iVar80) {
      iVar82 = iVar74;
      if (iVar54 <= iVar74) {
        iVar82 = iVar54;
      }
      iVar82 = iVar82 + iVar111;
      iVar137 = iVar82;
      if (iVar82 < 1) {
        iVar137 = 0;
      }
      iVar83 = 1;
      if (1 < iVar82) {
        iVar83 = iVar82;
      }
      iVar105 = 1;
      iVar103 = 0;
      iVar104 = 0;
      iVar107 = 0;
      pbVar101 = pbVar108;
      iVar82 = iVar109;
      iVar106 = iVar52;
      iVar102 = iVar110;
      do {
        uVar147 = (undefined4)(uVar48 >> 0x20);
        uVar57 = (undefined4)((ulonglong)dVar123 >> 0x20);
        iVar84 = iVar52 * iVar107;
        iVar100 = iVar84 + iVar52;
        if (iVar77 <= iVar84 + iVar52) {
          iVar100 = iVar77;
        }
        if (iVar84 < iVar100) {
          iVar85 = (iVar100 - iVar84) + 1;
          param4 = iVar85 * ((iVar80 - iVar81) + 1);
          iVar97 = 0;
          if (param4 == 0) {
            uVar76 = 0;
            iVar86 = 0;
            iVar58 = 0;
            pauVar145 = (undefined1 (*) [16])0x0;
            piVar50 = (int *)0x0;
          }
          else {
            if ((undefined8 *)0x3fffffff < (undefined8 *)(param4 * 3)) goto code_r0x803f5ed7;
            pauVar145 = (undefined1 (*) [16])0x0;
            iVar86 = param4 * 0xc;
            iVar58 = export::_Znwm(iVar86);
            if (iVar86 != 0) {
              memory_fill(0,iVar86,0,iVar58);
            }
            iVar86 = iVar86 >> 2;
            uVar76 = param4 * 2;
            if (uVar76 == 0) {
              uVar76 = 0;
              piVar50 = (int *)0x0;
            }
            else {
              if (0x3fffffff < uVar76) goto code_r0x803f5ed7;
              iVar87 = param4 * 8;
              pauVar145 = (undefined1 (*) [16])export::_Znwm(iVar87);
              if (iVar87 != 0) {
                memory_fill(0,iVar87,0,pauVar145);
              }
              piVar50 = (int *)(iVar87 >> 2);
            }
          }
          iVar87 = iVar106;
          if (iVar77 <= iVar106) {
            iVar87 = iVar77;
          }
          iVar138 = iVar87 + iVar104;
          iVar88 = 1;
          if (1 < iVar138) {
            iVar88 = iVar138;
          }
          iVar89 = iVar87 + iVar105;
          piVar64 = (int *)export::_Znwm(0x90);
          *piVar64 = 0x175164;
          piVar64[1] = 0;
          piVar64[2] = 0;
          uVar63 = unnamed_function_686(piVar64 + 4,2,3,param4,1);
          iVar90 = (int)uStack_c8 + iVar102;
          iVar91 = piVar64[5];
          iVar140 = 0;
          pbVar98 = pbVar101;
          pauVar144 = pauVar145;
          iVar99 = iVar82;
          do {
            dVar123 = dVar121 * (double)(iVar140 + iVar81);
            dVar127 = (double)(iVar140 + iVar81) / dVar205;
            iVar96 = 0;
            pauVar42 = pauVar144;
            iVar93 = iVar97;
            iVar95 = iVar99;
            iVar139 = iVar103;
            pbVar94 = pbVar98;
            do {
              dVar128 = (double)iVar139 / dVar156;
              dVar129 = dVar122 * (double)iVar139;
              dVar125 = dVar127;
              dVar153 = dVar123;
              if ((pbVar75 != (byte *)0x0) && (bVar66 = *pbVar94, (bVar66 & 0xf) != 0)) {
                dVar125 = dVar123 - dVar121;
                if ((bVar66 & 1) == 0) {
                  dVar125 = dVar123;
                }
                dVar153 = dVar121 + dVar125;
                if ((bVar66 & 2) == 0) {
                  dVar153 = dVar125;
                }
                dVar154 = dVar127 - 0.5 / dVar205;
                if ((bVar66 & 1) == 0) {
                  dVar154 = dVar127;
                }
                dVar125 = 0.5 / dVar205 + dVar154;
                if ((bVar66 & 2) == 0) {
                  dVar125 = dVar154;
                }
                dVar154 = dVar128 - 0.5 / dVar156;
                if ((bVar66 & 4) == 0) {
                  dVar154 = dVar128;
                }
                dVar128 = dVar154;
                dVar154 = dVar129 - dVar122;
                if ((bVar66 & 4) == 0) {
                  dVar154 = dVar129;
                }
                dVar129 = dVar154;
                if ((bVar66 & 8) != 0) {
                  dVar128 = 0.5 / dVar156 + dVar128;
                  dVar129 = dVar122 + dVar129;
                }
              }
              pfVar92 = (float *)(iVar93 + iVar58);
              *pfVar92 = (float)dVar153;
              pfVar92[2] = (float)dVar129;
              pfVar92[1] = (float)((dVar149 * (double)(int)*(short *)(piVar51[0x20] + iVar95)) /
                                  32766.0);
              puVar118 = (undefined1 *)(iVar96 + iVar91);
              puVar117 = (undefined1 *)(iVar96 + iVar90);
              *puVar118 = *puVar117;
              puVar118[1] = puVar117[1];
              puVar118[2] = puVar117[2];
              *(float *)((int)*pauVar42 + 4) = (float)dVar128;
              *(float *)*pauVar42 = (float)dVar125;
              iVar93 = iVar93 + 0xc;
              pauVar42 = (undefined1 (*) [16])((int)*pauVar42 + 8);
              pbVar94 = pbVar94 + 1;
              iVar95 = iVar95 + 2;
              iVar96 = iVar96 + 3;
              iVar139 = iVar139 + 1;
            } while (iVar87 + 1 != iVar139);
            iVar97 = iVar97 + iVar89 * 0xc;
            iVar91 = iVar91 + iVar89 * 3;
            pauVar144 = (undefined1 (*) [16])((int)*pauVar144 + iVar89 * 2 * 4);
            pbVar98 = pbVar98 + iVar148;
            iVar99 = iVar99 + iVar148 * 2;
            iVar90 = iVar90 + iVar148 * 3;
            bVar2 = iVar140 != iVar137;
            iVar140 = iVar140 + 1;
          } while (bVar2);
          iVar87 = 0;
          iVar97 = (iVar100 - iVar84) * (iVar80 - iVar81);
          uVar119 = iVar97 * 6;
          if (uVar119 == 0) {
            iVar99 = 0;
            iVar97 = 0;
          }
          else {
            if (0x3fffffff < uVar119) goto code_r0x803f5ed7;
            iVar97 = iVar97 * 0x18;
            iVar99 = export::_Znwm(iVar97);
            if (iVar97 != 0) {
              memory_fill(0,iVar97,0,iVar99);
            }
            iVar97 = iVar97 >> 2;
          }
          iVar91 = 0;
          iVar140 = 0;
          pbVar98 = pbVar101;
          do {
            iVar95 = iVar140 << 2;
            iVar139 = 0;
            iVar90 = iVar87;
            pbVar94 = pbVar98;
            iVar93 = iVar88;
            do {
              iVar141 = iVar90 + iVar138 + 2;
              iVar142 = iVar90 + iVar138 + 1;
              iVar96 = iVar139 + iVar91 * iVar85 + 1;
              if ((pbVar75 == (byte *)0x0) ||
                 (iVar44 = iVar141, iVar45 = iVar96, iVar143 = iVar142, (*pbVar94 & 0x10) == 0)) {
                iVar143 = iVar96 + iVar85;
                iVar44 = iVar96;
                iVar96 = iVar141;
                iVar45 = iVar90;
              }
              piVar120 = (int *)(iVar95 + iVar99);
              *piVar120 = iVar90;
              piVar120[5] = iVar44;
              piVar120[4] = iVar143;
              piVar120[3] = iVar45;
              piVar120[2] = iVar96;
              piVar120[1] = iVar142;
              iVar95 = iVar95 + 0x18;
              iVar90 = iVar90 + 1;
              pbVar94 = pbVar94 + 1;
              iVar139 = iVar139 + 1;
              iVar93 = iVar93 + -1;
            } while (iVar93 != 0);
            iVar87 = iVar87 + iVar89;
            pbVar98 = pbVar98 + iVar148;
            iVar91 = iVar91 + 1;
            iVar140 = iVar140 + iVar88 * 6;
          } while (iVar83 != iVar91);
          piVar120 = (int *)export::_Znwm(0xf0);
          *piVar120 = 0x175754;
          piVar120[1] = 0;
          piVar120[2] = 0;
          memory_fill(0,0xa8,0,piVar120 + 0x12);
          iVar85 = iRam001e4880 + 1;
          auVar198._8_8_ = 0xfff0000000000000;
          auVar198._0_8_ = 0xfff0000000000000;
          iRam001e4880 = iVar85;
          *(undefined1 (*) [16])(piVar120 + 0x1c) = auVar198;
          auVar199._8_8_ = 0xfff0000000000000;
          auVar199._0_8_ = 0x7ff0000000000000;
          *(undefined1 (*) [16])(piVar120 + 0x18) = auVar199;
          auVar200._8_8_ = 0x7ff0000000000000;
          auVar200._0_8_ = 0x7ff0000000000000;
          *(undefined1 (*) [16])(piVar120 + 0x14) = auVar200;
          piVar120[4] = iVar85;
          *(undefined1 (*) [16])(piVar120 + 5) = ZEXT816(0);
          *(undefined1 (*) [16])(piVar120 + 9) = ZEXT816(0);
          *(undefined1 (*) [16])(piVar120 + 0xd) = ZEXT816(0);
          piVar120[0x20] = 0;
          piVar120[0x21] = 0;
          *(undefined2 *)(piVar120 + 0x12) = 0;
          piVar120[0x11] = -1;
          *(undefined1 (*) [16])(piVar120 + 0x22) = ZEXT816(0);
          piVar120[0x29] = 0x7fffffff;
          piVar120[0x2a] = -1;
          *(undefined1 *)(piVar120 + 0x28) = 0;
          piVar120[0x26] = 0;
          piVar120[0x27] = -0x40100000;
          piVar120[0x2f] = 0;
          piVar120[0x30] = 0x3f800000;
          *(undefined1 (*) [16])(piVar120 + 0x2b) = ZEXT816(0);
          *(undefined1 (*) [16])(piVar120 + 0x36) = ZEXT816(0);
          *(undefined1 (*) [16])(piVar120 + 0x31) = ZEXT816(0);
          piVar120[0x35] = 0x3f800000;
          piVar120[0x3a] = 0x3f800000;
          uStack_60 = CONCAT44(iVar86,iVar58);
          uStack_28 = 0;
          cStack_30 = 'p';
          uStack_2f = 0x6f;
          uStack_2e = 0x73;
          uStack_2d = 0x69;
          uStack_2c = 0x6974;
          uStack_2a = 0x6f;
          cStack_29 = 0x6e;
          cStack_25 = '\b';
          puStack_58 = (undefined8 *)(param4 * 3);
          unnamed_function_6753(&uStack_d4,&uStack_60,3);
          uStack_140 = uStack_d4;
          piVar71 = piVar120 + 4;
          unnamed_function_6758(piVar71,&cStack_30,&uStack_140);
          iVar85 = (int)(undefined4 *)uStack_60;
          if ((undefined4 *)uStack_60 != (undefined4 *)0x0) {
            uStack_60 = uStack_60 & 0xffffffff;
            unnamed_function_14769(iVar85);
          }
          if (cStack_25 < '\0') {
            unnamed_function_14769
                      (CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,cStack_30))));
          }
          piVar64[1] = piVar64[1] + 1;
          uStack_48 = (double)CONCAT44(piVar64,uVar63);
          cStack_25 = '\x06';
          uStack_2a = 0;
          cStack_30 = (char)uRam0013c477;
          uStack_2f = (undefined1)((uint)uRam0013c477 >> 8);
          uStack_2e = (undefined1)((uint)uRam0013c477 >> 0x10);
          uStack_2d = (undefined1)((uint)uRam0013c477 >> 0x18);
          uStack_2c = uRam0013c47b;
          dStack_148 = uStack_48;
          unnamed_function_6758(piVar71,&cStack_30,&dStack_148);
          if (cStack_25 < '\0') {
            unnamed_function_14769
                      (CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,cStack_30))));
          }
          uStack_2e = 0;
          cStack_30 = 'u';
          uStack_2f = 0x76;
          cStack_25 = '\x02';
          pauStack_70 = pauVar145;
          piStack_6c = piVar50;
          uStack_68 = uVar76;
          unnamed_function_6753(&pcStack_50,&pauStack_70,2);
          unnamed_function_6758(piVar71,&cStack_30,auStack_150);
          if (pauStack_70 != (undefined1 (*) [16])0x0) {
            piStack_6c = (int *)0x0;
            unnamed_function_14769(pauStack_70);
          }
          if (cStack_25 < '\0') {
            unnamed_function_14769
                      (CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,cStack_30))));
          }
          uStack_40 = CONCAT44(iVar97,iVar99);
          uVar48 = CONCAT44(uVar147,&uStack_40);
          uStack_38 = uVar119;
          unnamed_function_6755(&piStack_78,&uStack_40);
          piVar50 = (int *)piVar120[0xc];
          *(ulonglong *)(piVar120 + 0xb) = CONCAT44(piStack_74,piStack_78);
          if ((piVar50 != (int *)0x0) &&
             (iVar97 = piVar50[1], piVar50[1] = iVar97 + -1, iVar97 == 0)) {
            uVar157 = CONCAT44(uVar57,piVar50);
            (**(code **)((ulonglong)*(uint *)(*piVar50 + 8) * 4))(uVar157);
            uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
            iVar97 = piVar50[2];
            if ((iVar97 == 0) || (piVar50[2] = iVar97 + -1, iVar97 == 0)) {
              uVar157 = CONCAT44(uVar57,piVar50);
              (**(code **)((ulonglong)*(uint *)(*piVar50 + 0x10) * 4))(uVar157);
              uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
            }
          }
          iVar97 = (int)(char *)uStack_40;
          if ((char *)uStack_40 != (char *)0x0) {
            uStack_40 = uStack_40 & 0xffffffff;
            unnamed_function_14769(iVar97);
          }
          dVar123 = (double)CONCAT44(uVar57,0x38);
          piVar50 = (int *)export::_Znwm(0x38);
          piVar50[4] = 0;
          piVar50[5] = 0;
          piVar50[1] = 0;
          piVar50[2] = 0;
          piVar120[1] = piVar120[1] + 1;
          *piVar50 = 0x18f6f8;
          piVar50[0xd] = (int)piVar120;
          piVar50[0xc] = (int)piVar71;
          *(double *)(piVar50 + 10) = dVar126 * 0.5;
          piVar50[4] = 0x18f714;
          *(double *)(piVar50 + 6) = (double)(iVar80 + iVar81) * 0.5 * dVar121 + dStack_98;
          *(double *)(piVar50 + 8) = (double)(iVar84 + iVar100) * 0.5 * dVar122 + dStack_88;
          iVar100 = piVar51[0x34];
          uVar76 = piVar51[0x35];
          if (uVar76 == piVar51[0x36]) {
            uVar119 = uVar76 + 1;
            if (0x1fffffff < uVar119) goto code_r0x803f5ed7;
            uVar115 = uVar76 << 1;
            if (uVar76 << 1 <= uVar119) {
              uVar115 = uVar119;
            }
            uVar119 = 0x1fffffff;
            if (uVar76 < 0xfffffff) {
              uVar119 = uVar115;
            }
            if (0x1fffffff < uVar119) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            dVar123 = (double)CONCAT44((int)((ulonglong)dVar123 >> 0x20),uVar119 << 3);
            iVar84 = export::_Znwm(uVar119 << 3);
            iVar97 = uVar76 * 8;
            ((undefined4 *)(iVar84 + iVar97))[1] = piVar50;
            *(undefined4 *)(iVar84 + iVar97) = piVar50 + 4;
            piVar50[1] = piVar50[1] + 1;
            if (iVar97 != 0) {
              memory_copy(0,0,iVar97,iVar100,iVar84);
            }
            piVar51[0x36] = uVar119;
            piVar51[0x35] = iVar97 + 8 >> 3;
            piVar51[0x34] = iVar84;
            if (iVar100 != 0) {
              dVar123 = (double)CONCAT44((int)((ulonglong)dVar123 >> 0x20),iVar100);
              unnamed_function_14769(iVar100);
            }
          }
          else {
            puVar53 = (undefined4 *)(iVar100 + uVar76 * 8);
            puVar53[1] = piVar50;
            *puVar53 = piVar50 + 4;
            piVar50[1] = piVar50[1] + 1;
            iVar84 = iVar100;
          }
          piVar51[0x35] = (int)(((iVar84 + uVar76 * 8) - piVar51[0x34]) + 8) >> 3;
          iVar100 = piVar50[1];
          piVar50[1] = iVar100 + -1;
          if (iVar100 == 0) {
            dVar123 = (double)CONCAT44((int)((ulonglong)dVar123 >> 0x20),piVar50);
            (**(code **)((ulonglong)*(uint *)(*piVar50 + 8) * 4))(dVar123);
            iVar100 = piVar50[2];
            if ((iVar100 == 0) || (piVar50[2] = iVar100 + -1, iVar100 == 0)) {
              dVar123 = (double)CONCAT44((int)((ulonglong)dVar123 >> 0x20),piVar50);
              (**(code **)((ulonglong)*(uint *)(*piVar50 + 0x10) * 4))(dVar123);
            }
          }
          iVar100 = piVar120[1];
          piVar120[1] = iVar100 + -1;
          if (iVar100 == 0) {
            dVar123 = (double)CONCAT44((int)((ulonglong)dVar123 >> 0x20),piVar120);
            (**(code **)((ulonglong)*(uint *)(*piVar120 + 8) * 4))(dVar123);
            iVar100 = piVar120[2];
            if ((iVar100 == 0) || (piVar120[2] = iVar100 + -1, iVar100 == 0)) {
              dVar123 = (double)CONCAT44((int)((ulonglong)dVar123 >> 0x20),piVar120);
              (**(code **)((ulonglong)*(uint *)(*piVar120 + 0x10) * 4))(dVar123);
            }
          }
          iVar100 = piVar64[1];
          piVar64[1] = iVar100 + -1;
          if (iVar100 == 0) {
            dVar123 = (double)CONCAT44((int)((ulonglong)dVar123 >> 0x20),piVar64);
            (**(code **)((ulonglong)*(uint *)(*piVar64 + 8) * 4))(dVar123);
            iVar100 = piVar64[2];
            if ((iVar100 == 0) || (piVar64[2] = iVar100 + -1, iVar100 == 0)) {
              dVar123 = (double)CONCAT44((int)((ulonglong)dVar123 >> 0x20),piVar64);
              (**(code **)((ulonglong)*(uint *)(*piVar64 + 0x10) * 4))(dVar123);
            }
          }
        }
        pbVar101 = pbVar101 + iVar52;
        iVar82 = iVar82 + iVar52 * 2;
        iVar102 = iVar102 + iVar52 * 3;
        iVar103 = iVar52 + iVar103;
        iVar104 = iVar104 - iVar52;
        iVar105 = iVar105 - iVar52;
        iVar106 = iVar52 + iVar106;
        iVar107 = iVar107 + 1;
      } while (iVar107 != 4);
    }
    uVar57 = (undefined4)((ulonglong)dVar123 >> 0x20);
    pbVar108 = pbVar108 + iVar203;
    iVar109 = iVar109 + iVar203 * 2;
    iVar110 = iVar110 + iVar203 * 3;
    iVar111 = iVar111 - iVar55;
    iVar74 = iVar55 + iVar74;
    iVar112 = iVar112 + 1;
  } while (iVar112 != 4);
  if (uRam001e5090 != 0) {
    uVar47 = (ulonglong)dVar123 & 0xffffffff00000000;
    uVar48 = uVar48 & 0xffffffff00000000;
    (**(code **)((ulonglong)uRam001e5090 * 4))(uVar47,uVar48,0xffffffff);
    uVar57 = (undefined4)(uVar47 >> 0x20);
  }
  iVar148 = *(int *)(*piVar69 + 0x18);
  iVar77 = *(int *)(*piVar69 + 0x1c);
  if (iVar77 != 0) {
    *(int *)(iVar77 + 8) = *(int *)(iVar77 + 8) + 1;
  }
  piStack_a0[0x41] = iVar148;
  piVar50 = (int *)piStack_a0[0x42];
  piStack_a0[0x42] = iVar77;
  if ((piVar50 != (int *)0x0) &&
     ((iVar148 = piVar50[2], iVar148 == 0 || (piVar50[2] = iVar148 + -1, iVar148 == 0)))) {
    uVar157 = CONCAT44(uVar57,piVar50);
    (**(code **)((ulonglong)*(uint *)(*piVar50 + 0x10) * 4))(uVar157);
    uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
  }
  *(double *)(piStack_a0 + 0x48) = dStack_88;
  auVar35._8_8_ = dStack_90;
  auVar35._0_8_ = dStack_98;
  *(undefined1 (*) [16])(piStack_a0 + 0x44) = auVar35;
  *(double *)(piStack_a0 + 0x4e) = dVar151;
  *(double *)(piStack_a0 + 0x4c) = dVar152;
  *(double *)(piStack_a0 + 0x4a) = dVar124;
  if ((char)piStack_80[9] == '\x04') {
    piVar50 = (int *)piStack_80[7];
    if (piVar50 == (int *)0x0) {
      piVar50 = (int *)0x1786ec;
    }
    if (piVar50[1] != 0) {
      iVar148 = piVar50[1] * 0x30;
      piVar50 = (int *)*piVar50;
      do {
        plVar114 = (longlong *)*piVar50;
        iVar112 = (int)*(char *)((int)plVar114 + 0xb);
        iVar77 = *(int *)((int)plVar114 + 4);
        if (-1 < iVar112) {
          iVar77 = iVar112;
        }
        if (iVar77 == 0xf) {
          plVar70 = *(longlong **)plVar114;
          if (-1 < iVar112) {
            plVar70 = plVar114;
          }
          if (*plVar70 == 0x4474616c70535f6d &&
              *(longlong *)((int)plVar70 + 7) == 0x6573616261746144) {
            piVar50 = piVar50 + 2;
            goto code_r0x803f29fd;
          }
        }
        piVar50 = piVar50 + 0xc;
        iVar148 = iVar148 + -0x30;
      } while (iVar148 != 0);
    }
  }
  piVar50 = (int *)unnamed_function_2521();
code_r0x803f29fd:
  if ((char)piVar50[9] == '\x04') {
    piVar51 = (int *)piVar50[7];
    if (piVar51 == (int *)0x0) {
      piVar51 = (int *)0x1786ec;
    }
    if (piVar51[1] != 0) {
      iVar148 = piVar51[1] * 0x30;
      puVar53 = (undefined4 *)*piVar51;
      do {
        plVar114 = (longlong *)*puVar53;
        iVar112 = (int)*(char *)((int)plVar114 + 0xb);
        iVar77 = *(int *)((int)plVar114 + 4);
        if (-1 < iVar112) {
          iVar77 = iVar112;
        }
        if (iVar77 == 8) {
          plVar70 = *(longlong **)plVar114;
          if (-1 < iVar112) {
            plVar70 = plVar114;
          }
          if (*plVar70 == 0x7374616c70535f6d) {
            puVar53 = puVar53 + 2;
            goto code_r0x803f2a88;
          }
        }
        puVar53 = puVar53 + 0xc;
        iVar148 = iVar148 + -0x30;
      } while (iVar148 != 0);
    }
  }
  puVar53 = (undefined4 *)unnamed_function_2521();
code_r0x803f2a88:
  iVar77 = unnamed_function_2524(puVar53);
  iVar148 = *piVar69;
  if (*(char *)(iVar77 + 0x24) == '\x05') {
    piVar51 = *(int **)(iVar77 + 0x20);
    if (piVar51 == (int *)0x0) {
      piVar51 = (int *)0x17aed4;
    }
    if ((int *)(iVar148 + 0x28) != piVar51) {
      iVar77 = *piVar51;
      uVar48 = CONCAT44((int)(uVar48 >> 0x20),iVar77);
      unnamed_function_3293((int *)(iVar148 + 0x28),iVar77,iVar77 + piVar51[1] * 0x28,piVar51[1]);
      iVar148 = *piVar69;
    }
  }
  if ((*(char *)(iVar148 + 0x88) == '\x01') &&
     (iVar148 = unnamed_function_7010(iVar148 + 0x98), iVar148 != 0)) {
    pcVar135 = (char *)(*piVar69 + 0x98);
    iVar148 = *(int *)(*piVar69 + 0x2c);
    uVar76 = 0;
    uStack_28 = 0;
    uStack_27 = 0;
    cStack_25 = '\0';
    cStack_30 = '\0';
    uStack_2f = 0;
    uStack_2e = 0;
    uStack_2d = 0;
    uStack_2c = 0;
    uStack_2a = 0;
    cStack_29 = 0;
    if (*pcVar135 == '\x05') {
      uStack_244 = 8;
      uStack_243 = 0;
      uStack_242 = 0;
      iStack_248 = 0x14747f;
      uStack_360 = 0x80014747f;
      uVar48 = CONCAT44((int)(uVar48 >> 0x20),&uStack_360);
      pcVar135 = (char *)unnamed_function_7014(pcVar135,&uStack_360);
      if ((*pcVar135 == '\x04') && (iVar77 = unnamed_function_7011(pcVar135), iVar77 != 0)) {
        do {
          if (0x17 < CONCAT13(cStack_29,CONCAT12(uStack_2a,uStack_2c)) + iVar148) break;
          uVar48 = CONCAT44((int)(uVar48 >> 0x20),uVar76);
          pcVar60 = (char *)unnamed_function_7012(pcVar135,uVar76);
          if (*pcVar60 == '\x05') {
            uStack_250 = 0x12f4d9;
            uStack_24c = 3;
            uStack_368 = 0x30012f4d9;
            uVar48 = CONCAT44((int)(uVar48 >> 0x20),&uStack_368);
            pcVar59 = (char *)unnamed_function_7014(pcVar60,&uStack_368);
            if (*pcVar59 == '\x03') {
              iStack_258 = 0;
              puStack_260 = (undefined4 *)0x0;
              iStack_25c = 0;
              pauStack_26c = (undefined1 (*) [16])0x3;
              puStack_270 = (undefined4 *)0x12f4d9;
              uStack_268 = 0;
              iStack_264 = 0;
              uStack_370 = 0x30012f4d9;
              uVar63 = (undefined4)(uVar48 >> 0x20);
              pcVar59 = (char *)unnamed_function_7014(pcVar60,&uStack_370);
              uVar147 = 0x1c0b90;
              if (*pcVar59 == '\x03') {
                uVar147 = *(undefined4 *)(pcVar59 + 0x10);
              }
              uVar48 = CONCAT44(uVar63,&puStack_260);
              iVar77 = unnamed_function_3192(uVar147,&puStack_260,&uStack_268);
              if (iVar77 != 0) {
                uStack_278 = 0x144051;
                iStack_274 = 4;
                uStack_378 = 0x400144051;
                uVar147 = (undefined4)(uVar48 >> 0x20);
                pcVar59 = (char *)unnamed_function_7014(pcVar60,&uStack_378);
                if (*pcVar59 == '\x04') {
                  iVar77 = unnamed_function_7011(pcVar59);
                  if (iVar77 == 0) {
                    puStack_280 = (undefined4 *)0x0;
                    uStack_27c = 0;
                    uStack_27b = 0;
                    uStack_27a = 0;
                    piStack_290 = (int *)0x0;
                    piStack_28c = (int *)0x0;
                    iStack_288 = 0;
                    uStack_284 = 0;
                    uStack_282 = 0;
                    auStack_2a0 = ZEXT816(0);
                  }
                  else {
                    pauVar145 = (undefined1 (*) [16])unnamed_function_7012(pcVar59,0);
                    auStack_2a0 = *pauVar145;
                    piStack_290 = *(int **)pauVar145[1];
                    piStack_28c = *(int **)(pauVar145[1] + 4);
                    if (piStack_28c != (int *)0x0) {
                      piStack_28c[1] = piStack_28c[1] + 1;
                    }
                    iStack_288 = *(int *)(pauVar145[1] + 8);
                    iVar77 = *(int *)(pauVar145[1] + 0xc);
                    uStack_284 = (undefined2)iVar77;
                    uStack_282 = (undefined2)((uint)iVar77 >> 0x10);
                    if (iVar77 != 0) {
                      *(int *)(iVar77 + 4) = *(int *)(iVar77 + 4) + 1;
                    }
                    puStack_280 = *(undefined4 **)pauVar145[2];
                    iVar77 = *(int *)(pauVar145[2] + 4);
                    uStack_27c = (undefined1)iVar77;
                    uStack_27b = (undefined1)((uint)iVar77 >> 8);
                    uStack_27a = (undefined2)((uint)iVar77 >> 0x10);
                    if (iVar77 != 0) {
                      *(int *)(iVar77 + 4) = *(int *)(iVar77 + 4) + 1;
                    }
                  }
                  dVar121 = unnamed_function_2742(auStack_2a0);
                  piVar51 = (int *)CONCAT22(uStack_27a,CONCAT11(uStack_27b,uStack_27c));
                  if ((piVar51 != (int *)0x0) &&
                     (iVar77 = piVar51[1], piVar51[1] = iVar77 + -1, iVar77 == 0)) {
                    uVar157 = CONCAT44(uVar57,piVar51);
                    (**(code **)((ulonglong)*(uint *)(*piVar51 + 8) * 4))(uVar157);
                    uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
                    iVar77 = piVar51[2];
                    if ((iVar77 == 0) || (piVar51[2] = iVar77 + -1, iVar77 == 0)) {
                      uVar157 = CONCAT44(uVar57,piVar51);
                      (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(uVar157);
                      uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
                    }
                  }
                  piVar51 = (int *)CONCAT22(uStack_282,uStack_284);
                  if ((piVar51 != (int *)0x0) &&
                     (iVar77 = piVar51[1], piVar51[1] = iVar77 + -1, iVar77 == 0)) {
                    uVar157 = CONCAT44(uVar57,piVar51);
                    (**(code **)((ulonglong)*(uint *)(*piVar51 + 8) * 4))(uVar157);
                    uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
                    iVar77 = piVar51[2];
                    if ((iVar77 == 0) || (piVar51[2] = iVar77 + -1, iVar77 == 0)) {
                      uVar157 = CONCAT44(uVar57,piVar51);
                      (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(uVar157);
                      uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
                    }
                  }
                  piVar51 = piStack_28c;
                  if ((piStack_28c != (int *)0x0) &&
                     (iVar77 = piStack_28c[1], piStack_28c[1] = iVar77 + -1, iVar77 == 0)) {
                    uVar157 = CONCAT44(uVar57,piStack_28c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_28c + 8) * 4))(uVar157);
                    uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
                    iVar77 = piVar51[2];
                    if ((iVar77 == 0) || (piVar51[2] = iVar77 + -1, iVar77 == 0)) {
                      uVar157 = CONCAT44(uVar57,piVar51);
                      (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(uVar157);
                      uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
                    }
                  }
                }
                else {
                  dVar121 = unnamed_function_2742(pcVar59);
                }
                dVar149 = dVar121;
                if ((*pcVar59 == '\x04') && (uVar119 = unnamed_function_7011(pcVar59), 1 < uVar119))
                {
                  uVar63 = unnamed_function_7012(pcVar59,1);
                  dVar149 = unnamed_function_2742(uVar63);
                }
                puStack_280 = (undefined4 *)0x0;
                uStack_27b = 0;
                piStack_290 = (int *)0x0;
                piStack_28c = (int *)0x0;
                iStack_288 = 0;
                uStack_284 = 0;
                uStack_282 = 0;
                auStack_2a0 = ZEXT816(0);
                uStack_27c = 4;
                iStack_2a4 = 0;
                uStack_2ac = 0;
                uStack_2d4 = 1;
                uStack_2d8 = 0x12f853;
                uStack_380 = 0x10012f853;
                uVar63 = unnamed_function_6997(&uStack_380);
                uStack_2b8 = 0;
                uStack_2b3 = 0;
                uStack_2c0 = 0;
                uStack_2ba = 0;
                uStack_2d0 = 0;
                uStack_2c8 = 0;
                puStack_2c4 = (undefined8 *)0x0;
                uStack_2b4 = 1;
                if (dVar121 <= 0.0) {
                  dVar121 = 4.0;
                }
                uStack_2d8 = SUB84(dVar121,0);
                uStack_2d4 = (undefined4)((ulonglong)dVar121 >> 0x20);
                if (dVar149 <= 0.0) {
                  dVar149 = dVar121;
                }
                auStack_318._0_4_ = uVar63;
                if (uStack_2ac._4_4_ == iStack_2a4) {
                  puVar53 = (undefined4 *)unnamed_function_3193(&uStack_2ac,auStack_318,&uStack_2d8)
                  ;
                }
                else {
                  puVar53 = (undefined4 *)((int)uStack_2ac + uStack_2ac._4_4_ * 0x30);
                  *puVar53 = uVar63;
                  auVar30._8_8_ = 0;
                  auVar30._0_8_ = dVar121;
                  *(undefined1 (*) [16])(puVar53 + 2) = auVar30;
                  puVar53[6] = 0;
                  *(undefined1 (*) [16])(puVar53 + 7) = ZEXT816(0) << 0x20;
                  *(undefined1 *)((int)puVar53 + 0x2d) = 0;
                  *(undefined1 *)(puVar53 + 0xb) = 1;
                  puStack_2c4 = (undefined8 *)0x0;
                  uStack_2c0 = SUB166(ZEXT816(0),4);
                  uStack_2ba = 0;
                  uStack_2b8 = 0;
                  puVar53 = puVar53 + 0xc;
                }
                uStack_2ac._4_4_ = ((int)puVar53 - (int)uStack_2ac) / 0x30;
                unnamed_function_2145(&uStack_2d8);
                uStack_2d4 = 1;
                uStack_2d8 = 0x12f06b;
                uStack_388 = 0x10012f06b;
                auStack_318._0_4_ = unnamed_function_6997(&uStack_388);
                uStack_2b8 = 0;
                uStack_2b3 = 0;
                uStack_2c0 = 0;
                uStack_2ba = 0;
                uStack_2d0 = 0;
                uStack_2c8 = 0;
                puStack_2c4 = (undefined8 *)0x0;
                uStack_2d8 = SUB84(dVar149,0);
                uStack_2d4 = (undefined4)((ulonglong)dVar149 >> 0x20);
                uStack_2b4 = 1;
                if (uStack_2ac._4_4_ == iStack_2a4) {
                  puVar53 = (undefined4 *)unnamed_function_3193(&uStack_2ac,auStack_318,&uStack_2d8)
                  ;
                }
                else {
                  puVar53 = (undefined4 *)((int)uStack_2ac + uStack_2ac._4_4_ * 0x30);
                  *puVar53 = auStack_318._0_4_;
                  auVar31._8_8_ = 0;
                  auVar31._0_8_ = dVar149;
                  *(undefined1 (*) [16])(puVar53 + 2) = auVar31;
                  puVar53[6] = 0;
                  *(undefined1 (*) [16])(puVar53 + 7) = ZEXT816(0) << 0x20;
                  *(undefined1 *)((int)puVar53 + 0x2d) = 0;
                  *(undefined1 *)(puVar53 + 0xb) = 1;
                  puStack_2c4 = (undefined8 *)0x0;
                  uStack_2c0 = SUB166(ZEXT816(0),4);
                  uStack_2ba = 0;
                  uStack_2b8 = 0;
                  puVar53 = puVar53 + 0xc;
                }
                uStack_2ac = CONCAT44(((int)puVar53 - (int)uStack_2ac) / 0x30,(int)uStack_2ac);
                unnamed_function_2145(&uStack_2d8);
                unnamed_function_3194(&uStack_284,&uStack_2ac);
                uStack_2b8 = 0;
                uStack_2b3 = 0;
                uStack_2ec = 3;
                uStack_2f0 = 0x12f4d9;
                uStack_2c8 = 0;
                puStack_2c4 = (undefined8 *)0x0;
                uStack_2c0 = 0;
                uStack_2ba = 0;
                uStack_2d8 = 0;
                uStack_2d4 = 0;
                uStack_2d0 = 0;
                uStack_2b4 = 2;
                uStack_390 = 0x30012f4d9;
                pcVar59 = (char *)unnamed_function_7014(pcVar60,&uStack_390);
                puVar56 = (undefined8 *)0x1c0b90;
                if (*pcVar59 == '\x03') {
                  puVar56 = *(undefined8 **)(pcVar59 + 0x10);
                }
                if (*(char *)((int)puVar56 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_2e8,*(undefined4 *)puVar56,*(undefined4 *)((int)puVar56 + 4));
                }
                else {
                  uStack_2e0 = *(undefined4 *)(puVar56 + 1);
                  uStack_2e8 = *puVar56;
                }
                puVar56 = (undefined8 *)0x0;
                iVar77 = uStack_2e8._4_4_;
                if (-1 < uStack_2e0._3_1_) {
                  iVar77 = (int)uStack_2e0._3_1_;
                }
                cVar40 = uStack_2e0._3_1_;
                if (iVar77 != 0) {
                  puVar56 = (undefined8 *)export::_Znwm(0xc);
                  *(undefined4 *)(puVar56 + 1) = uStack_2e0;
                  *puVar56 = uStack_2e8;
                  uStack_2e8 = 0;
                  uStack_2e0 = 0;
                  cVar40 = '\0';
                }
                param1_00 = puStack_2c4;
                if (puStack_2c4 != (undefined8 *)0x0) {
                  if (*(char *)((int)puStack_2c4 + 0xb) < '\0') {
                    unnamed_function_14769(*(undefined4 *)puStack_2c4);
                  }
                  unnamed_function_14769(param1_00);
                  cVar40 = uStack_2e0._3_1_;
                }
                puStack_2c4 = puVar56;
                if (cVar40 < '\0') {
                  unnamed_function_14769((undefined4)uStack_2e8);
                }
                uStack_2f8 = 0;
                uStack_2f3 = 0;
                uStack_308 = 0;
                auStack_304 = SUB1610(ZEXT816(0),4);
                uStack_2fa = 0;
                auStack_318 = ZEXT816(0);
                uStack_2f4 = 4;
                iStack_31c = 0;
                uStack_324 = 0;
                uStack_350._4_4_ = 8;
                uStack_350._0_4_ = 0x140eef;
                uStack_398 = 0x800140eef;
                uStack_328 = unnamed_function_6997(&uStack_398);
                if (uStack_324._4_4_ == iStack_31c) {
                  puVar53 = (undefined4 *)unnamed_function_3193(&uStack_324,&uStack_328,auStack_2a0)
                  ;
                }
                else {
                  puVar53 = (undefined4 *)((int)uStack_324 + uStack_324._4_4_ * 0x30);
                  *puVar53 = uStack_328;
                  *(undefined1 (*) [16])(puVar53 + 2) = auStack_2a0;
                  puVar53[6] = piStack_290;
                  auVar34._4_4_ = iStack_288;
                  auVar34._0_4_ = piStack_28c;
                  auVar34._8_2_ = uStack_284;
                  auVar34._10_2_ = uStack_282;
                  auVar34._12_4_ = puStack_280;
                  *(undefined1 (*) [16])(puVar53 + 7) = auVar34;
                  *(undefined1 *)((int)puVar53 + 0x2d) = 0;
                  *(undefined1 *)(puVar53 + 0xb) = uStack_27c;
                  piStack_28c = (int *)0x0;
                  iStack_288 = 0;
                  uStack_284 = 0;
                  uStack_282 = 0;
                  puStack_280 = (undefined4 *)0x0;
                  puVar53 = puVar53 + 0xc;
                }
                uStack_324._4_4_ = ((int)puVar53 - (int)uStack_324) / 0x30;
                uStack_350._4_4_ = 4;
                uStack_350._0_4_ = 0x145107;
                uStack_3a0 = 0x400145107;
                uStack_328 = unnamed_function_6997(&uStack_3a0);
                uStack_354 = 4;
                uStack_358 = 0x145107;
                uStack_3a8 = 0x400145107;
                uVar63 = unnamed_function_7014(pcVar60,&uStack_3a8);
                uVar119 = unnamed_function_7010(uVar63);
                uStack_330 = 0;
                uStack_32b = 0;
                uStack_338 = 0;
                uStack_332 = 0;
                uStack_348 = 0;
                uStack_340 = 0;
                uStack_33c = 0;
                uStack_32c = 1;
                uStack_350 = (double)uVar119;
                if (uStack_324._4_4_ == iStack_31c) {
                  puVar53 = (undefined4 *)unnamed_function_3193(&uStack_324,&uStack_328,&uStack_350)
                  ;
                }
                else {
                  puVar53 = (undefined4 *)((int)uStack_324 + uStack_324._4_4_ * 0x30);
                  *puVar53 = uStack_328;
                  auVar28._8_8_ = 0;
                  auVar28._0_8_ = uStack_350;
                  *(undefined1 (*) [16])(puVar53 + 2) = auVar28;
                  puVar53[6] = 0;
                  *(undefined1 (*) [16])(puVar53 + 7) = ZEXT816(0) << 0x20;
                  *(undefined1 *)((int)puVar53 + 0x2d) = 0;
                  *(undefined1 *)(puVar53 + 0xb) = 1;
                  uStack_33c = 0;
                  uStack_338 = SUB166(ZEXT816(0),4);
                  uStack_332 = 0;
                  uStack_330 = 0;
                  puVar53 = puVar53 + 0xc;
                }
                uStack_324._4_4_ = ((int)puVar53 - (int)uStack_324) / 0x30;
                unnamed_function_2145(&uStack_350);
                uStack_350._4_4_ = 5;
                uStack_350._0_4_ = 0x140bc7;
                uStack_3b0 = 0x500140bc7;
                uStack_328 = unnamed_function_6997(&uStack_3b0);
                if (uStack_324._4_4_ == iStack_31c) {
                  puVar53 = (undefined4 *)unnamed_function_3193(&uStack_324,&uStack_328,&uStack_2d8)
                  ;
                }
                else {
                  puVar53 = (undefined4 *)((int)uStack_324 + uStack_324._4_4_ * 0x30);
                  *puVar53 = uStack_328;
                  auVar32._4_4_ = uStack_2d4;
                  auVar32._0_4_ = uStack_2d8;
                  auVar32._8_8_ = uStack_2d0;
                  *(undefined1 (*) [16])(puVar53 + 2) = auVar32;
                  puVar53[6] = uStack_2c8;
                  auVar33._4_6_ = uStack_2c0;
                  auVar33._0_4_ = puStack_2c4;
                  auVar33._10_2_ = uStack_2ba;
                  auVar33._12_4_ = uStack_2b8;
                  *(undefined1 (*) [16])(puVar53 + 7) = auVar33;
                  *(undefined1 *)((int)puVar53 + 0x2d) = 0;
                  *(undefined1 *)(puVar53 + 0xb) = uStack_2b4;
                  puStack_2c4 = (undefined8 *)0x0;
                  uStack_2c0 = SUB166(ZEXT816(0),4);
                  uStack_2ba = 0;
                  uStack_2b8 = 0;
                  puVar53 = puVar53 + 0xc;
                }
                uStack_324 = CONCAT44(((int)puVar53 - (int)uStack_324) / 0x30,(int)uStack_324);
                uVar48 = CONCAT44(uVar147,&uStack_324);
                unnamed_function_3194(auStack_304 + 8,&uStack_324);
                iVar77 = CONCAT13(cStack_29,CONCAT12(uStack_2a,uStack_2c));
                if (iVar77 == CONCAT13(cStack_25,CONCAT21(uStack_27,uStack_28))) {
                  uVar48 = CONCAT44((int)(uVar48 >> 0x20),auStack_318);
                  puVar118 = (undefined1 *)unnamed_function_3195(&cStack_30,auStack_318);
                }
                else {
                  pauVar145 = (undefined1 (*) [16])
                              (CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,cStack_30)))
                              + iVar77 * 0x28);
                  *pauVar145 = auStack_318;
                  *(undefined4 *)pauVar145[1] = uStack_308;
                  auVar29._10_2_ = uStack_2fa;
                  auVar29._0_10_ = auStack_304;
                  auVar29._12_4_ = uStack_2f8;
                  *(undefined1 (*) [16])(pauVar145[1] + 4) = auVar29;
                  pauVar145[2][5] = 0;
                  pauVar145[2][4] = uStack_2f4;
                  auStack_304 = SUB1610(ZEXT816(0),0);
                  uStack_2fa = 0;
                  uStack_2f8 = 0;
                  puVar118 = pauVar145[2] + 8;
                }
                iVar77 = ((int)puVar118 -
                         CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,cStack_30)))) /
                         0x28;
                uStack_2c = (undefined2)iVar77;
                uStack_2a = (undefined1)((uint)iVar77 >> 0x10);
                cStack_29 = (char)((uint)iVar77 >> 0x18);
                iVar77 = (int)uStack_324;
                if ((int)uStack_324 != 0) {
                  iVar112 = (int)uStack_324;
                  if (uStack_324._4_4_ != 0) {
                    iVar112 = (int)uStack_324 + uStack_324._4_4_ * 0x30;
                    do {
                      iVar112 = iVar112 + -0x30;
                      iVar111 = unnamed_function_3136(iVar112);
                    } while (iVar77 != iVar111);
                    iVar112 = (int)uStack_324;
                  }
                  uStack_324 = CONCAT44((iVar77 - iVar112) / 0x30,(int)uStack_324);
                  unnamed_function_14769(iVar112);
                }
                unnamed_function_2145(auStack_318);
                unnamed_function_2145(&uStack_2d8);
                iVar77 = (int)uStack_2ac;
                if ((int)uStack_2ac != 0) {
                  iVar112 = (int)uStack_2ac;
                  if (uStack_2ac._4_4_ != 0) {
                    iVar112 = (int)uStack_2ac + uStack_2ac._4_4_ * 0x30;
                    do {
                      iVar112 = iVar112 + -0x30;
                      iVar111 = unnamed_function_3136(iVar112);
                    } while (iVar77 != iVar111);
                    iVar112 = (int)uStack_2ac;
                  }
                  uStack_2ac = CONCAT44((iVar77 - iVar112) / 0x30,(int)uStack_2ac);
                  unnamed_function_14769(iVar112);
                }
                unnamed_function_2145(auStack_2a0);
              }
              if (iStack_258 < 0) {
                unnamed_function_14769(puStack_260);
              }
            }
          }
          uVar119 = unnamed_function_7011(pcVar135);
          uVar76 = uVar76 + 1;
        } while (uVar76 < uVar119);
      }
    }
    iVar148 = CONCAT13(cStack_29,CONCAT12(uStack_2a,uStack_2c));
    if (iVar148 != 0) {
      iVar148 = iVar148 * 0x28;
      pauVar145 = (undefined1 (*) [16])
                  CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,cStack_30)));
      do {
        iVar77 = *piVar69;
        if (*(int *)(iVar77 + 0x2c) == *(int *)(iVar77 + 0x30)) {
          uVar48 = CONCAT44((int)(uVar48 >> 0x20),pauVar145);
          puVar118 = (undefined1 *)unnamed_function_3195((int *)(iVar77 + 0x28),pauVar145);
        }
        else {
          pauVar144 = (undefined1 (*) [16])
                      (*(int *)(iVar77 + 0x28) + *(int *)(iVar77 + 0x2c) * 0x28);
          *(undefined4 *)pauVar144[1] = *(undefined4 *)pauVar145[1];
          *pauVar144 = *pauVar145;
          *(undefined1 (*) [16])(pauVar144[1] + 4) = *(undefined1 (*) [16])(pauVar145[1] + 4);
          pauVar144[2][5] = 0;
          pauVar144[2][4] = pauVar145[2][4];
          *(undefined1 (*) [16])(pauVar145[1] + 4) = ZEXT816(0);
          puVar118 = pauVar144[2] + 8;
        }
        *(int *)(iVar77 + 0x2c) = ((int)puVar118 - *(int *)(iVar77 + 0x28)) / 0x28;
        pauVar145 = (undefined1 (*) [16])(pauVar145[2] + 8);
        iVar148 = iVar148 + -0x28;
      } while (iVar148 != 0);
    }
    iVar148 = *piVar69;
    if (*(char *)(iVar148 + 0x98) == '\x05') {
      pauStack_26c = (undefined1 (*) [16])0x9;
      puStack_270 = (undefined4 *)0x138d47;
      uStack_278 = 0x138d47;
      iStack_274 = 9;
      uVar48 = CONCAT44((int)(uVar48 >> 0x20),&uStack_278);
      pcVar135 = (char *)unnamed_function_7014((char *)(iVar148 + 0x98),&uStack_278);
      if ((*pcVar135 == '\x04') && (iVar77 = unnamed_function_7011(pcVar135), iVar77 != 0)) {
        uVar76 = 0;
        do {
          uVar48 = CONCAT44((int)(uVar48 >> 0x20),uVar76);
          pcVar60 = (char *)unnamed_function_7012(pcVar135,uVar76);
          if ((*pcVar60 == '\x04') && (uVar119 = unnamed_function_7011(pcVar60), 1 < uVar119)) {
            uVar119 = 0;
            uVar115 = 0;
            uVar147 = (undefined4)(uVar48 >> 0x20);
            uVar63 = unnamed_function_7012(pcVar60,0);
            dVar121 = unnamed_function_2742(uVar63);
            if ((ulonglong)((longlong)dVar121 << 1) < 0xffe0000000000000) {
              if (0.0 <= dVar121) {
                dVar121 = FLOOR(dVar121);
              }
              else {
                dVar121 = CEIL(dVar121);
              }
              dVar149 = dVar121 * 2.3283064365386963e-10;
              if (0.0 <= dVar149) {
                dVar149 = FLOOR(dVar149);
              }
              else {
                dVar149 = CEIL(dVar149);
              }
              dVar149 = (double)((ulonglong)ABS(dVar121 - dVar149 * 4294967296.0) |
                                (ulonglong)dVar121 & 0x8000000000000000);
              dVar121 = dVar149 + 4294967296.0;
              if (0.0 <= dVar149) {
                dVar121 = dVar149;
              }
              uVar115 = (uint)dVar121;
            }
            uVar48 = CONCAT44(uVar147,1);
            uVar147 = unnamed_function_7012(pcVar60,1);
            dVar121 = unnamed_function_2742(uVar147);
            if ((ulonglong)((longlong)dVar121 << 1) < 0xffe0000000000000) {
              if (0.0 <= dVar121) {
                dVar121 = FLOOR(dVar121);
              }
              else {
                dVar121 = CEIL(dVar121);
              }
              dVar149 = dVar121 * 2.3283064365386963e-10;
              if (0.0 <= dVar149) {
                dVar149 = FLOOR(dVar149);
              }
              else {
                dVar149 = CEIL(dVar149);
              }
              dVar149 = (double)((ulonglong)ABS(dVar121 - dVar149 * 4294967296.0) |
                                (ulonglong)dVar121 & 0x8000000000000000);
              dVar121 = dVar149 + 4294967296.0;
              if (0.0 <= dVar149) {
                dVar121 = dVar149;
              }
              uVar119 = (uint)dVar121;
            }
            if ((((uVar119 != uVar115) && (-1 < (int)(uVar119 | uVar115))) &&
                ((int)uVar115 < *(int *)(iVar148 + 0x2c))) &&
               ((int)uVar119 < *(int *)(iVar148 + 0x2c))) {
              iVar77 = *(int *)(iVar148 + 0x28);
              pauVar145 = (undefined1 (*) [16])(iVar77 + uVar115 * 0x28);
              iStack_258 = *(int *)pauVar145[1];
              auVar201 = *pauVar145;
              uStack_268 = auVar201._0_4_;
              iStack_264 = auVar201._4_4_;
              puStack_260 = auVar201._8_4_;
              iStack_25c = auVar201._12_4_;
              auVar201 = *(undefined1 (*) [16])(pauVar145[1] + 4);
              iStack_254 = auVar201._0_4_;
              uStack_250 = auVar201._4_4_;
              uStack_24c = auVar201._8_4_;
              iStack_248 = auVar201._12_4_;
              *(undefined1 (*) [16])(pauVar145[1] + 4) = ZEXT816(0);
              uStack_243 = 0;
              uStack_244 = pauVar145[2][4];
              iVar77 = iVar77 + uVar119 * 0x28;
              uVar147 = (undefined4)(uVar48 >> 0x20);
              unnamed_function_2502(pauVar145,iVar77);
              uVar48 = CONCAT44(uVar147,&uStack_268);
              unnamed_function_2502(iVar77,&uStack_268);
              unnamed_function_2145(&uStack_268);
            }
          }
          uVar119 = unnamed_function_7011(pcVar135);
          uVar76 = uVar76 + 1;
        } while (uVar76 < uVar119);
      }
    }
    iVar148 = CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,cStack_30)));
    if (iVar148 != 0) {
      iVar77 = CONCAT13(cStack_29,CONCAT12(uStack_2a,uStack_2c));
      iVar112 = iVar148;
      if (iVar77 != 0) {
        iVar77 = iVar77 * 0x28;
        do {
          unnamed_function_3028(iVar77 + iVar148 + -0x28);
          iVar77 = iVar77 + -0x28;
        } while (iVar77 != 0);
        iVar112 = CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,cStack_30)));
      }
      iVar148 = (iVar148 - iVar112) / 0x28;
      uStack_2c = (undefined2)iVar148;
      uStack_2a = (undefined1)((uint)iVar148 >> 0x10);
      cStack_29 = (char)((uint)iVar148 >> 0x18);
      unnamed_function_14769(iVar112);
    }
  }
  if ((char)piVar50[9] == '\x04') {
    piVar50 = (int *)piVar50[7];
    if (piVar50 == (int *)0x0) {
      piVar50 = (int *)0x1786ec;
    }
    if (piVar50[1] != 0) {
      iVar148 = piVar50[1] * 0x30;
      piVar50 = (int *)*piVar50;
      do {
        plVar114 = (longlong *)*piVar50;
        iVar112 = (int)*(char *)((int)plVar114 + 0xb);
        iVar77 = *(int *)((int)plVar114 + 4);
        if (-1 < iVar112) {
          iVar77 = iVar112;
        }
        if (iVar77 == 0xf) {
          plVar70 = *(longlong **)plVar114;
          if (-1 < iVar112) {
            plVar70 = plVar114;
          }
          if (*plVar70 == 0x546168706c415f6d &&
              *(longlong *)((int)plVar70 + 7) == 0x7365727574786554) {
            piVar50 = piVar50 + 2;
            goto code_r0x803f3b2d;
          }
        }
        piVar50 = piVar50 + 0xc;
        iVar148 = iVar148 + -0x30;
      } while (iVar148 != 0);
    }
  }
  piVar50 = (int *)unnamed_function_2521();
code_r0x803f3b2d:
  uVar157 = CONCAT44(uVar57,piVar50);
  iVar77 = unnamed_function_2524(piVar50);
  iStack_cc = 0;
  uStack_d4 = 0;
  iVar148 = *piVar69;
  if (*(int *)(iVar148 + 0x2c) != 0) {
    uVar76 = 0;
    do {
      uVar147 = (undefined4)(uVar48 >> 0x20);
      uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
      iVar148 = uVar76 * 0x28 + *(int *)(iVar148 + 0x28);
      if (*(char *)(iVar148 + 0x24) == '\x04') {
        piVar50 = *(int **)(iVar148 + 0x1c);
        if (piVar50 == (int *)0x0) {
          piVar50 = (int *)0x1786ec;
        }
        if (piVar50[1] != 0) {
          iVar148 = piVar50[1] * 0x30;
          piVar50 = (int *)*piVar50;
          do {
            piVar51 = (int *)*piVar50;
            iVar111 = (int)*(char *)((int)piVar51 + 0xb);
            iVar112 = piVar51[1];
            if (-1 < iVar111) {
              iVar112 = iVar111;
            }
            if (iVar112 == 5) {
              piVar64 = (int *)*piVar51;
              if (-1 < iVar111) {
                piVar64 = piVar51;
              }
              if (*piVar64 == 0x65526666 && (char)piVar64[1] == 'f') {
                piVar50 = piVar50 + 2;
                goto code_r0x803f3c17;
              }
            }
            piVar50 = piVar50 + 0xc;
            iVar148 = iVar148 + -0x30;
          } while (iVar148 != 0);
        }
      }
      piVar50 = (int *)unnamed_function_2521();
code_r0x803f3c17:
      if ((char)piVar50[9] == '\x02') {
        iVar148 = piVar50[5];
        uStack_38 = 0;
        uStack_40 = 0;
        uStack_48 = 0.0;
        if (iVar148 == 0) {
          iVar148 = 0x1786f8;
        }
        iVar148 = unnamed_function_3192(iVar148,&uStack_40,&uStack_48);
        if (iVar148 == 0) {
          uStack_24 = 0;
          uStack_20 = 0;
          piStack_1c = (int *)0x0;
          uStack_18 = 0;
          piStack_74 = (int *)export::_Znwm(0x68);
          *piStack_74 = 0x1792e4;
          piStack_74[1] = 0;
          piStack_74[2] = 0;
          piStack_78 = piStack_74 + 4;
          memory_fill(0,0x58,0,piStack_78);
          piStack_14 = (int *)0x0;
          uStack_10 = 0;
          piStack_c = (int *)((uint)piStack_c & 0xffffff00);
          uStack_28 = 0;
          uStack_27 = 0;
          cStack_25 = '\0';
          cStack_30 = '\0';
          uStack_2f = 0;
          uStack_2e = 0;
          uStack_2d = 0;
          uStack_2c = 0;
          uStack_2a = 0;
          cStack_29 = 0;
          auStack_190._4_4_ = piStack_1c;
          auStack_190._0_4_ = uStack_20;
          auStack_190._8_4_ = uStack_18;
          auStack_190._12_4_ = 0;
          auStack_1a0._12_4_ = uStack_24;
          auStack_1a0._0_12_ = ZEXT212(0);
          lStack_180 = ZEXT48(piStack_c) << 0x20;
          uVar48 = CONCAT44(uVar147,auStack_1a0);
          unnamed_function_1796(&piStack_78,auStack_1a0);
        }
        else {
          piVar50 = (int *)export::_Znwm(0x68);
          *piVar50 = 0x1792e4;
          piVar50[1] = 0;
          piVar50[2] = 0;
          piVar51 = piVar50 + 4;
          memory_fill(0,0x58,0,piVar51);
          uVar48 = CONCAT44(uVar147,&uStack_40);
          piStack_78 = piVar51;
          piStack_74 = piVar50;
          unnamed_function_2470(&pcStack_50,&uStack_40,1);
          dVar121 = uStack_48;
          piVar50[1] = piVar50[1] + 1;
          iStack_54 = 0x18f71c;
          puStack_58 = (undefined8 *)0x12fd;
          puVar53 = (undefined4 *)export::_Znwm(0x10);
          pcVar135 = pcStack_50;
          uVar147 = (undefined4)(uVar48 >> 0x20);
          *(double *)(puVar53 + 2) = dVar121;
          puVar53[1] = piVar50;
          *puVar53 = piVar51;
          uStack_60 = CONCAT44(uStack_60._4_4_,puVar53);
          if (*pcStack_50 == '\x01') {
            if (pcStack_50[1] == '\0') {
              if ((*(int *)(pcStack_50 + 4) == 0) ||
                 (iVar148 = *(int *)(*(int *)(pcStack_50 + 4) + 0xc), iVar148 == 0)) {
code_r0x803f3e38:
                piStack_c = (int *)0x0;
                uStack_20 = 0;
                piStack_1c = (int *)0x0;
                uStack_18 = 0;
                cStack_30 = '\0';
                uStack_2f = 0;
                uStack_2e = 0;
                uStack_2d = 0;
                uStack_2c = 0;
                uStack_2a = 0;
                cStack_29 = 0;
                uStack_28 = 0;
                uStack_27 = 0;
                cStack_25 = '\0';
                uStack_24 = 0;
              }
              else {
                puVar56 = (undefined8 *)unnamed_function_1653(iVar148,dVar121);
                uVar147 = (undefined4)((ulonglong)dVar121 >> 0x20);
                if (puVar56 == (undefined8 *)0x0) goto code_r0x803f3e38;
                uVar63 = *(undefined4 *)(pcVar135 + 4);
                iVar148 = *(int *)(pcVar135 + 8);
                if (iVar148 != 0) {
                  *(int *)(iVar148 + 4) = *(int *)(iVar148 + 4) + 1;
                }
                uStack_2c = (undefined2)iVar148;
                uStack_2a = (undefined1)((uint)iVar148 >> 0x10);
                cStack_29 = (char)((uint)iVar148 >> 0x18);
                cStack_30 = (char)uVar63;
                uStack_2f = (undefined1)((uint)uVar63 >> 8);
                uStack_2e = (undefined1)((uint)uVar63 >> 0x10);
                uStack_2d = (undefined1)((uint)uVar63 >> 0x18);
                piStack_c = (int *)CONCAT31((int3)((uint)piStack_c >> 8),1);
                uStack_28 = SUB41(puVar56,0);
                uStack_27 = (undefined2)((uint)puVar56 >> 8);
                cStack_25 = (char)((uint)puVar56 >> 0x18);
                uStack_18 = *(uint *)((int)puVar56 + 0xc);
                uStack_20 = (undefined4)*puVar56;
                piStack_1c = (int *)((ulonglong)*puVar56 >> 0x20);
              }
              uStack_10 = 0;
              piStack_14 = (int *)0x0;
              lStack_1a8 = ZEXT48(piStack_c) << 0x20;
              auStack_1b8._4_4_ = piStack_1c;
              auStack_1b8._0_4_ = uStack_20;
              auStack_1b8._8_4_ = uStack_18;
              auStack_1b8._12_4_ = 0;
              auStack_1c8[1] = uStack_2f;
              auStack_1c8[0] = cStack_30;
              auStack_1c8[2] = uStack_2e;
              auStack_1c8[3] = uStack_2d;
              auStack_1c8._4_2_ = uStack_2c;
              auStack_1c8[6] = uStack_2a;
              auStack_1c8[7] = cStack_29;
              auStack_1c8[8] = uStack_28;
              auStack_1c8._9_2_ = uStack_27;
              auStack_1c8[0xb] = cStack_25;
              auStack_1c8._12_4_ = uStack_24;
              uVar48 = CONCAT44(uVar147,auStack_1c8);
              unnamed_function_1796(puVar53,auStack_1c8);
            }
          }
          else {
            if (*(int *)(pcStack_50 + 0x1c) == *(int *)(pcStack_50 + 0x20)) {
              uVar48 = CONCAT44(uVar147,&uStack_60);
              puVar61 = (ulonglong *)unnamed_function_180(pcStack_50 + 0x18,&uStack_60);
            }
            else {
              puVar61 = (ulonglong *)
                        (*(int *)(pcStack_50 + 0x18) + *(int *)(pcStack_50 + 0x1c) * 0x10);
              *puVar61 = uStack_60;
              *(undefined8 **)(puVar61 + 1) = puStack_58;
              *(int *)((int)puVar61 + 0xc) = iStack_54;
              if (*(int *)(iStack_54 + 4) != 0) {
                puStack_58 = (undefined8 *)0x0;
                iStack_54 = 0x1743cc;
              }
              puVar61 = puVar61 + 2;
            }
            *(int *)(pcVar135 + 0x1c) = (int)puVar61 - *(int *)(pcVar135 + 0x18) >> 4;
          }
          piVar50[1] = piVar50[1] + 1;
          iStack_64 = 0x18f72c;
          uStack_68 = 0x12fe;
          pauStack_70 = (undefined1 (*) [16])export::_Znwm(8);
          pcVar135 = pcStack_50;
          *(int **)((int)*pauStack_70 + 4) = piVar50;
          *(int **)*pauStack_70 = piVar51;
          uVar147 = (undefined4)(uVar48 >> 0x20);
          if (*pcStack_50 == '\x01') {
            iVar148 = 0x18f72c;
            if (pcStack_50[1] == '\x01') {
              uStack_10 = 0;
              piStack_c = (int *)0x0;
              uStack_20 = 0;
              piStack_1c = (int *)0x0;
              uStack_18 = 0;
              piStack_14 = (int *)0x0;
              cStack_30 = '\0';
              uStack_2f = 0;
              uStack_2e = 0;
              uStack_2d = 0;
              uStack_2c = 0;
              uStack_2a = 0;
              cStack_29 = 0;
              uStack_28 = 0;
              uStack_27 = 0;
              cStack_25 = '\0';
              uStack_24 = 0;
              uStack_1f0 = 0;
              auStack_1e8 = ZEXT816(0);
              auStack_1d8 = ZEXT816(0);
              uVar48 = CONCAT44(uVar147,&uStack_1f0);
              unnamed_function_1796(pauStack_70,&uStack_1f0);
            }
          }
          else {
            if (*(int *)(pcStack_50 + 0x28) == *(int *)(pcStack_50 + 0x2c)) {
              uVar48 = CONCAT44(uVar147,&pauStack_70);
              puVar56 = (undefined8 *)unnamed_function_180(pcStack_50 + 0x24,&pauStack_70);
            }
            else {
              puVar56 = (undefined8 *)
                        (*(int *)(pcStack_50 + 0x24) + *(int *)(pcStack_50 + 0x28) * 0x10);
              *(undefined4 *)((int)puVar56 + 0xc) = 0x18f72c;
              *puVar56 = CONCAT44(piStack_6c,pauStack_70);
              *(undefined4 *)(puVar56 + 1) = 0x12fe;
              iStack_64 = 0x1743cc;
              uStack_68 = 0;
              puVar56 = puVar56 + 2;
            }
            *(int *)(pcVar135 + 0x28) = (int)puVar56 - *(int *)(pcVar135 + 0x24) >> 4;
            iVar148 = iStack_64;
          }
          if (*(uint *)(iVar148 + 4) != 0) {
            uVar157 = CONCAT44(uVar57,pauStack_70);
            (**(code **)((ulonglong)*(uint *)(iVar148 + 4) * 4))(uVar157);
            uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
          }
          if (*(uint *)(iStack_54 + 4) != 0) {
            uVar157 = CONCAT44(uVar57,(undefined4 *)uStack_60);
            (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(uVar157);
            uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
          }
          piVar50 = piStack_4c;
          if ((piStack_4c != (int *)0x0) &&
             (iVar148 = piStack_4c[1], piStack_4c[1] = iVar148 + -1, iVar148 == 0)) {
            uVar157 = CONCAT44(uVar57,piStack_4c);
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar157);
            uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
            iVar148 = piVar50[2];
            if ((iVar148 == 0) || (piVar50[2] = iVar148 + -1, iVar148 == 0)) {
              uVar157 = CONCAT44(uVar57,piVar50);
              (**(code **)((ulonglong)*(uint *)(*piVar50 + 0x10) * 4))(uVar157);
              uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
            }
          }
        }
        if ((int)uStack_38 < 0) {
          unnamed_function_14769((char *)uStack_40);
        }
      }
      else {
        iVar148 = *(int *)(*piVar69 + 0x28) + uVar76 * 0x28;
        if (*(char *)(iVar148 + 0x24) == '\x04') {
          piVar50 = *(int **)(iVar148 + 0x1c);
          if (piVar50 == (int *)0x0) {
            piVar50 = (int *)0x1786ec;
          }
          if (piVar50[1] != 0) {
            iVar148 = piVar50[1] * 0x30;
            piVar50 = (int *)*piVar50;
            do {
              piVar51 = (int *)*piVar50;
              iVar111 = (int)*(char *)((int)piVar51 + 0xb);
              iVar112 = piVar51[1];
              if (-1 < iVar111) {
                iVar112 = iVar111;
              }
              if (iVar112 == 7) {
                piVar64 = (int *)*piVar51;
                if (-1 < iVar111) {
                  piVar64 = piVar51;
                }
                if (*piVar64 == 0x74786574 && *(int *)((int)piVar64 + 3) == 0x65727574) {
                  piVar50 = piVar50 + 2;
                  goto code_r0x803f41d2;
                }
              }
              piVar50 = piVar50 + 0xc;
              iVar148 = iVar148 + -0x30;
            } while (iVar148 != 0);
          }
        }
        piVar50 = (int *)unnamed_function_2521();
code_r0x803f41d2:
        if ((char)piVar50[9] == '\x03') {
          uVar48 = CONCAT44(uVar147,param2);
          unnamed_function_2483(&piStack_78,param2,piVar50 + 2);
        }
        else {
          uStack_24 = 0;
          uStack_20 = 0;
          piStack_1c = (int *)0x0;
          uStack_18 = 0;
          piStack_74 = (int *)export::_Znwm(0x68);
          *piStack_74 = 0x1792e4;
          piStack_74[1] = 0;
          piStack_74[2] = 0;
          piStack_78 = piStack_74 + 4;
          memory_fill(0,0x58,0,piStack_78);
          piStack_14 = (int *)0x0;
          uStack_10 = 0;
          piStack_c = (int *)((uint)piStack_c & 0xffffff00);
          uStack_28 = 0;
          uStack_27 = 0;
          cStack_25 = '\0';
          cStack_30 = '\0';
          uStack_2f = 0;
          uStack_2e = 0;
          uStack_2d = 0;
          uStack_2c = 0;
          uStack_2a = 0;
          cStack_29 = 0;
          auStack_168._4_4_ = piStack_1c;
          auStack_168._0_4_ = uStack_20;
          auStack_168._8_4_ = uStack_18;
          auStack_168._12_4_ = 0;
          auStack_178._12_4_ = uStack_24;
          auStack_178._0_12_ = ZEXT212(0);
          lStack_158 = ZEXT48(piStack_c) << 0x20;
          uVar48 = CONCAT44(uVar147,auStack_178);
          unnamed_function_1796(&piStack_78,auStack_178);
        }
      }
      puStack_d8 = (uint *)0x18f7e4;
      uStack_dc = 0x12ff;
      puVar53 = (undefined4 *)export::_Znwm(0x54);
      puVar39 = puStack_d8;
      uVar63 = uStack_dc;
      uVar147 = uStack_e0;
      *puVar53 = 0x18f744;
      *(undefined8 *)(puVar53 + 1) = 0;
      puVar73 = puVar53 + 3;
      memory_fill(0,0x48,0,puVar73);
      puVar53[1] = puVar53[1] + 1;
      uStack_2c = SUB42(puVar53,0);
      uStack_2a = (undefined1)((uint)puVar53 >> 0x10);
      cStack_29 = (char)((uint)puVar53 >> 0x18);
      cStack_30 = (char)puVar73;
      uStack_2f = (undefined1)((uint)puVar73 >> 8);
      uStack_2e = (undefined1)((uint)puVar73 >> 0x10);
      uStack_2d = (undefined1)((uint)puVar73 >> 0x18);
      uVar62 = uStack_e4;
      if (*puStack_d8 != 0) {
        uVar157 = CONCAT44(uVar57,uStack_e4);
        uVar62 = (**(code **)((ulonglong)*puStack_d8 * 4))(uVar157);
        uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
      }
      iVar148 = 0x18f778;
      iStack_254 = 0x18f778;
      iStack_258 = 0x1305;
      puStack_260 = (undefined4 *)export::_Znwm(0x18);
      piVar50 = piStack_78;
      puStack_260[3] = uVar147;
      puStack_260[2] = uVar62;
      puStack_260[1] = puVar53;
      *puStack_260 = puVar73;
      puStack_260[5] = puVar39;
      puStack_260[4] = uVar63;
      uVar119 = puVar39[1];
      uVar147 = (undefined4)(uVar48 >> 0x20);
      if ((char)*piStack_78 == '\x01') {
        if (*(char *)((int)piStack_78 + 1) == '\0') {
          uVar48 = CONCAT44(uVar147,piStack_78 + 2);
          unnamed_function_3858(puStack_260,piStack_78 + 2);
        }
      }
      else {
        if (piStack_78[0x10] == piStack_78[0x11]) {
          uVar48 = CONCAT44(uVar147,&puStack_260);
          puVar56 = (undefined8 *)unnamed_function_180(piStack_78 + 0xf,&puStack_260);
        }
        else {
          puVar56 = (undefined8 *)(piStack_78[0xf] + piStack_78[0x10] * 0x10);
          *puVar56 = CONCAT44(iStack_25c,puStack_260);
          *(int *)(puVar56 + 1) = iStack_258;
          *(int *)((int)puVar56 + 0xc) = iStack_254;
          if (*(int *)(iStack_254 + 4) != 0) {
            iStack_258 = 0;
            iStack_254 = 0x1743cc;
          }
          puVar56 = puVar56 + 2;
        }
        piVar50[0x10] = (int)puVar56 - piVar50[0xf] >> 4;
        iVar148 = iStack_254;
      }
      if (*(uint *)(iVar148 + 4) != 0) {
        uVar157 = CONCAT44(uVar57,puStack_260);
        (**(code **)((ulonglong)*(uint *)(iVar148 + 4) * 4))(uVar157);
        uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
      }
      puVar113 = (uint *)0x1743cc;
      if (uVar119 == 0) {
        puVar113 = puVar39;
      }
      if (puVar113[1] != 0) {
        uVar157 = CONCAT44(uVar57,uVar62);
        (**(code **)((ulonglong)puVar113[1] * 4))(uVar157);
        uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
      }
      puVar53[1] = puVar53[1] + 1;
      iVar148 = 0x18f788;
      iStack_264 = 0x18f788;
      uStack_268 = 0x1306;
      uVar157 = CONCAT44(uVar57,8);
      puVar65 = (undefined4 *)export::_Znwm(8);
      piVar50 = piStack_78;
      puVar65[1] = puVar53;
      *puVar65 = puVar73;
      uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
      uVar147 = (undefined4)(uVar48 >> 0x20);
      puStack_270 = puVar65;
      if ((char)*piStack_78 == '\x01') {
        if (*(char *)((int)piStack_78 + 1) == '\x01') {
          if (*(char *)((int)piStack_78 + 0x3b) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_250,piStack_78[0xc],piStack_78[0xd]);
          }
          else {
            iStack_248 = piStack_78[0xe];
            uStack_250 = (undefined4)*(undefined8 *)(piStack_78 + 0xc);
            uStack_24c = (undefined4)((ulonglong)*(undefined8 *)(piStack_78 + 0xc) >> 0x20);
          }
          uVar157 = CONCAT44(uVar57,puVar65);
          uVar48 = CONCAT44(uVar147,&uStack_250);
          unnamed_function_3860(puVar65,&uStack_250);
          if (iStack_248 < 0) {
            uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),uStack_250);
            unnamed_function_14769(uStack_250);
          }
        }
      }
      else {
        piVar51 = piStack_78 + 0x12;
        if (piStack_78[0x13] == piStack_78[0x14]) {
          uVar157 = CONCAT44(uVar57,piVar51);
          uVar48 = CONCAT44(uVar147,&puStack_270);
          puVar56 = (undefined8 *)unnamed_function_180(piVar51,&puStack_270);
        }
        else {
          puVar56 = (undefined8 *)(*piVar51 + piStack_78[0x13] * 0x10);
          *(undefined4 *)((int)puVar56 + 0xc) = 0x18f788;
          *puVar56 = CONCAT44(pauStack_26c,puVar65);
          *(undefined4 *)(puVar56 + 1) = 0x1306;
          iStack_264 = 0x1743cc;
          uStack_268 = 0;
          puVar56 = puVar56 + 2;
        }
        piVar50[0x13] = (int)puVar56 - piVar50[0x12] >> 4;
        iVar148 = iStack_264;
      }
      if (*(uint *)(iVar148 + 4) != 0) {
        uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),puStack_270);
        (**(code **)((ulonglong)*(uint *)(iVar148 + 4) * 4))(uVar157);
      }
      if (uStack_d4._4_4_ == iStack_cc) {
        uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),&uStack_d4);
        uVar48 = CONCAT44((int)(uVar48 >> 0x20),&cStack_30);
        puVar56 = (undefined8 *)unnamed_function_346(&uStack_d4,&cStack_30);
      }
      else {
        puVar56 = (undefined8 *)((int)uStack_d4 + uStack_d4._4_4_ * 8);
        *puVar56 = CONCAT17(cStack_29,
                            CONCAT16(uStack_2a,
                                     CONCAT24(uStack_2c,
                                              CONCAT13(uStack_2d,
                                                       CONCAT12(uStack_2e,
                                                                CONCAT11(uStack_2f,cStack_30))))));
        cStack_30 = '\0';
        uStack_2f = 0;
        uStack_2e = 0;
        uStack_2d = 0;
        uStack_2c = 0;
        uStack_2a = 0;
        cStack_29 = 0;
        puVar56 = puVar56 + 1;
      }
      uStack_d4 = CONCAT44((int)puVar56 - (int)uStack_d4 >> 3,(int)uStack_d4);
      piVar50 = (int *)CONCAT13(cStack_29,CONCAT12(uStack_2a,uStack_2c));
      if ((piVar50 != (int *)0x0) && (iVar148 = piVar50[1], piVar50[1] = iVar148 + -1, iVar148 == 0)
         ) {
        uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piVar50);
        (**(code **)((ulonglong)*(uint *)(*piVar50 + 8) * 4))(uVar157);
        iVar148 = piVar50[2];
        if ((iVar148 == 0) || (piVar50[2] = iVar148 + -1, iVar148 == 0)) {
          uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piVar50);
          (**(code **)((ulonglong)*(uint *)(*piVar50 + 0x10) * 4))(uVar157);
        }
      }
      if (puStack_d8[1] != 0) {
        uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),uStack_e4);
        (**(code **)((ulonglong)puStack_d8[1] * 4))(uVar157);
      }
      piVar50 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar148 = piStack_74[1], piStack_74[1] = iVar148 + -1, iVar148 == 0)) {
        uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piStack_74);
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar157);
        iVar148 = piVar50[2];
        if ((iVar148 == 0) || (piVar50[2] = iVar148 + -1, iVar148 == 0)) {
          uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piVar50);
          (**(code **)((ulonglong)*(uint *)(*piVar50 + 0x10) * 4))(uVar157);
        }
      }
      uVar76 = uVar76 + 1;
      iVar148 = *piVar69;
    } while (uVar76 < *(uint *)(iVar148 + 0x2c));
  }
  puStack_58 = (undefined8 *)0x0;
  uStack_60 = 0;
  iVar148 = 0;
  uVar76 = 0;
  while( true ) {
    uVar147 = (undefined4)(uVar48 >> 0x20);
    uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
    bVar66 = *(byte *)(iVar77 + 0x24);
    if (bVar66 == 5) {
      if (*(int *)(iVar77 + 0x20) == 0) {
        uVar119 = 0;
      }
      else {
        uVar119 = *(uint *)(*(int *)(iVar77 + 0x20) + 4);
      }
    }
    else if (bVar66 < 6) {
      uVar119 = 0;
      if ((bVar66 == 2) && (iVar112 = *(int *)(iVar77 + 0x14), iVar112 != 0)) {
        uVar119 = *(uint *)(iVar112 + 4);
        if (-1 < *(char *)(iVar112 + 0xb)) {
          uVar119 = (int)*(char *)(iVar112 + 0xb);
        }
      }
    }
    else {
      if (*(int *)(iVar77 + 0x18) == 0) {
        uVar119 = 0;
      }
      else {
        uVar119 = *(uint *)(*(int *)(iVar77 + 0x18) + 8) & 0x7fffffff;
      }
      uVar119 = uVar119 >> (*(byte *)((char)bVar66 + 0x18f9f2) & 0x1f);
    }
    if (uVar119 <= uVar76) break;
    if (((bVar66 == 5) && (piVar50 = *(int **)(iVar77 + 0x20), piVar50 != (int *)0x0)) &&
       (uVar76 < (uint)piVar50[1])) {
      iVar112 = *piVar50 + iVar148;
    }
    else {
      iVar112 = unnamed_function_2521();
    }
    if (*(char *)(iVar112 + 0x24) == '\x03') {
      unnamed_function_2483(&pauStack_70,param2,iVar112 + 8);
    }
    else {
      uStack_24 = 0;
      uStack_20 = 0;
      piStack_1c = (int *)0x0;
      uStack_18 = 0;
      piStack_6c = (int *)export::_Znwm(0x68);
      *piStack_6c = 0x1792e4;
      piStack_6c[1] = 0;
      piStack_6c[2] = 0;
      pauStack_70 = (undefined1 (*) [16])(piStack_6c + 4);
      memory_fill(0,0x58,0,pauStack_70);
      piStack_14 = (int *)0x0;
      uStack_10 = 0;
      piStack_c = (int *)((uint)piStack_c & 0xffffff00);
      uStack_28 = 0;
      uStack_27 = 0;
      cStack_25 = '\0';
      cStack_30 = '\0';
      uStack_2f = 0;
      uStack_2e = 0;
      uStack_2d = 0;
      uStack_2c = 0;
      uStack_2a = 0;
      cStack_29 = 0;
      auStack_230._4_4_ = piStack_1c;
      auStack_230._0_4_ = uStack_20;
      auStack_230._8_4_ = uStack_18;
      auStack_230._12_4_ = 0;
      auStack_240._12_4_ = uStack_24;
      auStack_240._0_12_ = ZEXT212(0);
      lStack_220 = ZEXT48(piStack_c) << 0x20;
      unnamed_function_1796(&pauStack_70,auStack_240);
    }
    iStack_e8 = 0x18f864;
    uStack_ec = 0x1300;
    uVar157 = CONCAT44(uVar57,&cStack_30);
    uVar48 = CONCAT44(uVar147,&pauStack_70);
    unnamed_function_3853(&cStack_30,&pauStack_70,auStack_f4);
    if (uStack_60._4_4_ == puStack_58) {
      uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),&uStack_60);
      uVar48 = CONCAT44((int)(uVar48 >> 0x20),&cStack_30);
      puVar56 = (undefined8 *)unnamed_function_346(&uStack_60,&cStack_30);
    }
    else {
      puVar56 = (undefined8 *)((int)(undefined4 *)uStack_60 + (int)uStack_60._4_4_ * 8);
      *puVar56 = CONCAT17(cStack_29,
                          CONCAT16(uStack_2a,
                                   CONCAT24(uStack_2c,
                                            CONCAT13(uStack_2d,
                                                     CONCAT12(uStack_2e,
                                                              CONCAT11(uStack_2f,cStack_30))))));
      cStack_30 = '\0';
      uStack_2f = 0;
      uStack_2e = 0;
      uStack_2d = 0;
      uStack_2c = 0;
      uStack_2a = 0;
      cStack_29 = 0;
      puVar56 = puVar56 + 1;
    }
    uStack_60 = CONCAT44((int)puVar56 - (int)(undefined4 *)uStack_60 >> 3,(undefined4 *)uStack_60);
    piVar50 = (int *)CONCAT13(cStack_29,CONCAT12(uStack_2a,uStack_2c));
    if ((piVar50 != (int *)0x0) && (iVar112 = piVar50[1], piVar50[1] = iVar112 + -1, iVar112 == 0))
    {
      uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piVar50);
      (**(code **)((ulonglong)*(uint *)(*piVar50 + 8) * 4))(uVar157);
      iVar112 = piVar50[2];
      if ((iVar112 == 0) || (piVar50[2] = iVar112 + -1, iVar112 == 0)) {
        uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piVar50);
        (**(code **)((ulonglong)*(uint *)(*piVar50 + 0x10) * 4))(uVar157);
      }
    }
    if (*(uint *)(iStack_e8 + 4) != 0) {
      uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),auStack_f4[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_e8 + 4) * 4))(uVar157);
    }
    piVar50 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar112 = piStack_6c[1], piStack_6c[1] = iVar112 + -1, iVar112 == 0)) {
      uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar157);
      iVar112 = piVar50[2];
      if ((iVar112 == 0) || (piVar50[2] = iVar112 + -1, iVar112 == 0)) {
        uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piVar50);
        (**(code **)((ulonglong)*(uint *)(*piVar50 + 0x10) * 4))(uVar157);
      }
    }
    iVar148 = iVar148 + 0x28;
    uVar76 = uVar76 + 1;
  }
  uVar68 = 1;
  if (cRam001e2c68 == '\0') {
    iVar148 = *piVar69;
    if (*(char *)(iVar148 + 0x88) == '\x01') {
      auVar201 = *(undefined1 (*) [16])(iVar148 + 0x98);
      cStack_30 = auVar201[0];
      uStack_2f = auVar201[1];
      uStack_2e = auVar201[2];
      uStack_2d = auVar201[3];
      uStack_2c = auVar201._4_2_;
      uStack_2a = auVar201[6];
      cStack_29 = auVar201[7];
      uStack_28 = auVar201[8];
      uStack_27 = auVar201._9_2_;
      cStack_25 = auVar201[0xb];
      uStack_24 = auVar201._12_4_;
      uStack_20 = *(undefined4 *)(iVar148 + 0xa8);
      piStack_1c = *(int **)(iVar148 + 0xac);
      if (piStack_1c != (int *)0x0) {
        piStack_1c[1] = piStack_1c[1] + 1;
      }
      uStack_18 = *(uint *)(iVar148 + 0xb0);
      piStack_14 = *(int **)(iVar148 + 0xb4);
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_10 = *(undefined4 *)(iVar148 + 0xb8);
      piStack_c = *(int **)(iVar148 + 0xbc);
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
    }
    else {
      uStack_10 = 0;
      piStack_c = (int *)0x0;
      uStack_20 = 0;
      piStack_1c = (int *)0x0;
      uStack_18 = 0;
      piStack_14 = (int *)0x0;
      cStack_30 = '\0';
      uStack_2f = 0;
      uStack_2e = 0;
      uStack_2d = 0;
      uStack_2c = 0;
      uStack_2a = 0;
      cStack_29 = 0;
      uStack_28 = 0;
      uStack_27 = 0;
      cStack_25 = '\0';
      uStack_24 = 0;
    }
    if (cStack_30 == '\x05') {
      uStack_244 = 3;
      uStack_243 = 0;
      uStack_242 = 0;
      iStack_248 = 0x134abb;
      uStack_278 = 0x134abb;
      iStack_274 = 3;
      pcVar135 = (char *)unnamed_function_7014(&cStack_30,&uStack_278);
      if (*pcVar135 == '\x04') {
        uStack_24c = 3;
        uStack_250 = 0x134abb;
        puStack_280 = (undefined4 *)0x134abb;
        uStack_27c = 3;
        uStack_27b = 0;
        uStack_27a = 0;
        uVar63 = unnamed_function_7014(&cStack_30,&puStack_280);
        iVar148 = unnamed_function_7011(uVar63);
        if (iVar148 != 0) {
          uVar68 = 1;
          goto code_r0x803f4c07;
        }
      }
      iStack_254 = 8;
      iStack_258 = 0x12fb5b;
      iStack_288 = 0x12fb5b;
      uStack_284 = 8;
      uStack_282 = 0;
      pcVar135 = (char *)unnamed_function_7014(&cStack_30,&iStack_288);
      if (*pcVar135 == '\x04') {
        iStack_25c = 8;
        puStack_260 = (undefined4 *)0x12fb5b;
        piStack_290 = (int *)0x12fb5b;
        piStack_28c = (int *)0x8;
        uVar63 = unnamed_function_7014(&cStack_30,&piStack_290);
        iVar148 = unnamed_function_7011(uVar63);
        if (iVar148 != 0) {
          uVar68 = 1;
          goto code_r0x803f4c07;
        }
      }
      iStack_264 = 6;
      uStack_268 = 0x133c19;
      auStack_2a0._8_8_ = 0x600133c19;
      pcVar135 = (char *)unnamed_function_7014(&cStack_30,auStack_2a0 + 8);
      if (*pcVar135 == '\x05') {
        uVar68 = 1;
      }
      else {
        pauStack_26c = (undefined1 (*) [16])0x6;
        puStack_270 = (undefined4 *)0x133c19;
        auStack_2a0._0_8_ = 0x600133c19;
        pcVar135 = (char *)unnamed_function_7014(&cStack_30,auStack_2a0);
        uVar68 = (ushort)(*pcVar135 == '\x04');
      }
    }
    else {
      uVar68 = 0;
    }
code_r0x803f4c07:
    piVar50 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar148 = piStack_c[1], piStack_c[1] = iVar148 + -1, iVar148 == 0)) {
      uVar157 = CONCAT44(uVar57,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar157);
      uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
      iVar148 = piVar50[2];
      if ((iVar148 == 0) || (piVar50[2] = iVar148 + -1, iVar148 == 0)) {
        uVar157 = CONCAT44(uVar57,piVar50);
        (**(code **)((ulonglong)*(uint *)(*piVar50 + 0x10) * 4))(uVar157);
        uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
      }
    }
    piVar50 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar148 = piStack_14[1], piStack_14[1] = iVar148 + -1, iVar148 == 0)) {
      uVar157 = CONCAT44(uVar57,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar157);
      uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
      iVar148 = piVar50[2];
      if ((iVar148 == 0) || (piVar50[2] = iVar148 + -1, iVar148 == 0)) {
        uVar157 = CONCAT44(uVar57,piVar50);
        (**(code **)((ulonglong)*(uint *)(*piVar50 + 0x10) * 4))(uVar157);
        uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
      }
    }
    piVar50 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar148 = piStack_1c[1], piStack_1c[1] = iVar148 + -1, iVar148 == 0)) {
      uVar157 = CONCAT44(uVar57,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar157);
      uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
      iVar148 = piVar50[2];
      if ((iVar148 == 0) || (piVar50[2] = iVar148 + -1, iVar148 == 0)) {
        uVar157 = CONCAT44(uVar57,piVar50);
        (**(code **)((ulonglong)*(uint *)(*piVar50 + 0x10) * 4))(uVar157);
        uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
      }
    }
  }
  if ((char)piStack_80[9] == '\x04') {
    piVar50 = (int *)piStack_80[7];
    if (piVar50 == (int *)0x0) {
      piVar50 = (int *)0x1786ec;
    }
    if (piVar50[1] != 0) {
      iVar148 = piVar50[1] * 0x30;
      piVar50 = (int *)*piVar50;
      do {
        plVar114 = (longlong *)*piVar50;
        iVar112 = (int)*(char *)((int)plVar114 + 0xb);
        iVar77 = *(int *)((int)plVar114 + 4);
        if (-1 < iVar112) {
          iVar77 = iVar112;
        }
        if (iVar77 == 10) {
          plVar70 = *(longlong **)plVar114;
          if (-1 < iVar112) {
            plVar70 = plVar114;
          }
          if (*plVar70 == 0x6d746867694c5f6d && (short)plVar70[1] == 0x7061) {
            piVar50 = piVar50 + 2;
            goto code_r0x803f4dbb;
          }
        }
        piVar50 = piVar50 + 0xc;
        iVar148 = iVar148 + -0x30;
      } while (iVar148 != 0);
    }
  }
  piVar50 = (int *)unnamed_function_2521();
code_r0x803f4dbb:
  if ((char)piVar50[9] == '\x03') {
    unnamed_function_2483(&uStack_40,param2,piVar50 + 2);
  }
  else {
    uStack_24 = 0;
    uStack_20 = 0;
    piStack_1c = (int *)0x0;
    uStack_18 = 0;
    puVar53 = (undefined4 *)export::_Znwm(0x68);
    *puVar53 = 0x1792e4;
    *(undefined8 *)(puVar53 + 1) = 0;
    memory_fill(0,0x58,0,puVar53 + 4);
    uStack_28 = 0;
    uStack_27 = 0;
    cStack_25 = '\0';
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)((uint)piStack_c & 0xffffff00);
    uStack_40 = CONCAT44(puVar53,puVar53 + 4);
    cStack_30 = '\0';
    uStack_2f = 0;
    uStack_2e = 0;
    uStack_2d = 0;
    uStack_2c = 0;
    uStack_2a = 0;
    cStack_29 = 0;
    uStack_218 = 0;
    uStack_208 = CONCAT44(piStack_1c,uStack_20);
    lStack_210 = (ulonglong)uStack_24 << 0x20;
    auStack_200._4_8_ = 0;
    auStack_200._0_4_ = uStack_18;
    auStack_200._12_4_ = piStack_c;
    unnamed_function_1796(&uStack_40,&uStack_218);
  }
  piVar51 = piStack_9c;
  piVar50 = piStack_a0;
  if (piStack_9c != (int *)0x0) {
    piStack_9c[1] = piStack_9c[1] + 1;
  }
  iStack_f8 = 0x18f894;
  uStack_fc = 0x1301;
  apuStack_104[0] = (undefined4 *)export::_Znwm(0xc);
  *(ushort *)(apuStack_104[0] + 2) = sVar46 << 8 | uVar68;
  apuStack_104[0][1] = piVar51;
  *apuStack_104[0] = piVar50;
  unnamed_function_3853(&pauStack_70,&uStack_40,apuStack_104);
  if (*(uint *)(iStack_f8 + 4) != 0) {
    uVar157 = CONCAT44(uVar57,apuStack_104[0]);
    (**(code **)((ulonglong)*(uint *)(iStack_f8 + 4) * 4))(uVar157);
    uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
  }
  piVar50 = uStack_40._4_4_;
  if ((uStack_40._4_4_ != (int *)0x0) &&
     (iVar148 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar148 + -1, iVar148 == 0)) {
    uVar157 = CONCAT44(uVar57,uStack_40._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uVar157);
    uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
    iVar148 = piVar50[2];
    if ((iVar148 == 0) || (piVar50[2] = iVar148 + -1, iVar148 == 0)) {
      uVar157 = CONCAT44(uVar57,piVar50);
      (**(code **)((ulonglong)*(uint *)(*piVar50 + 0x10) * 4))(uVar157);
      uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
    }
  }
  iVar148 = 0;
  uVar119 = 0;
  puVar53 = (undefined4 *)export::_Znwm(0x40);
  *puVar53 = 0x18f8ac;
  *(undefined8 *)(puVar53 + 1) = 0;
  *(undefined1 (*) [16])(puVar53 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar53 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar53 + 0xb) = ZEXT816(0);
  puVar53[0xf] = 0;
  puVar73 = puVar53 + 3;
  uStack_40 = CONCAT44(puVar53,puVar73);
  uVar76 = uStack_d4._4_4_;
  if (uStack_d4._4_4_ == 0) {
    iStack_254 = 0;
    iStack_25c = 0;
    iStack_258 = 0;
    unnamed_function_3863(&uStack_40,&iStack_25c);
    if (iStack_25c != 0) {
      unnamed_function_3842(&iStack_25c,iStack_25c);
      unnamed_function_14769(iStack_25c);
    }
  }
  else {
    uVar157 = CONCAT44(uVar57,0x1c);
    piVar50 = (int *)export::_Znwm(0x1c);
    *piVar50 = 0x18f8c8;
    piVar50[1] = 0;
    piVar50[2] = 0;
    *(undefined1 (*) [16])(piVar50 + 3) = ZEXT816(0);
    piVar51 = piVar50 + 3;
    uVar115 = piVar50[4];
    uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
    if (uVar115 < uVar76) {
      uVar116 = piVar50[5];
      if (uVar116 < uVar76) {
        if (0x7ffffff < uVar76) {
code_r0x803f5ed7:
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar204 = uVar116 << 1;
        if (uVar116 << 1 <= uVar76) {
          uVar204 = uVar76;
        }
        uVar136 = 0x7ffffff;
        if (uVar116 < 0x3ffffff) {
          uVar136 = uVar204;
        }
        if (0x7ffffff < uVar136) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        uVar157 = CONCAT44(uVar57,uVar136 << 5);
        piVar64 = (int *)export::_Znwm(uVar136 << 5);
        uStack_284 = (undefined2)uVar136;
        uStack_282 = (undefined2)(uVar136 >> 0x10);
        piStack_28c = piVar64 + uVar115 * 8;
        iStack_288 = (uVar76 - uVar115) * 0x20;
        if (iStack_288 != 0) {
          memory_fill(0,iStack_288,0,piStack_28c);
        }
        iStack_288 = iStack_288 >> 5;
        puVar117 = (undefined1 *)*piVar51;
        puVar146 = puVar117 + uVar115 * 0x20;
        puVar118 = puVar117;
        piVar120 = piVar64;
        if (puVar117 != puVar146) {
          do {
            *(undefined8 *)(piVar120 + 1) = *(undefined8 *)(puVar118 + 4);
            *(undefined1 *)piVar120 = *puVar118;
            *(undefined8 *)(puVar118 + 4) = 0;
            piVar120[5] = *(int *)(puVar118 + 0x14);
            *(undefined8 *)(piVar120 + 3) = *(undefined8 *)(puVar118 + 0xc);
            *(int *)(puVar118 + 0x14) = 0;
            *(undefined8 *)(puVar118 + 0xc) = 0;
            piVar120[7] = *(int *)(puVar118 + 0x1c);
            piVar120[6] = *(int *)(puVar118 + 0x18);
            *(int *)(puVar118 + 0x1c) = 0;
            *(int *)(puVar118 + 0x18) = 0;
            piVar120 = piVar120 + 8;
            puVar118 = puVar118 + 0x20;
            piStack_290 = piVar64;
          } while (puVar118 != puVar146);
          do {
            piVar120 = *(int **)(puVar117 + 0x1c);
            if ((piVar120 != (int *)0x0) &&
               (iVar77 = piVar120[1], piVar120[1] = iVar77 + -1, iVar77 == 0)) {
              uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piVar120);
              (**(code **)((ulonglong)*(uint *)(*piVar120 + 8) * 4))(uVar157);
              iVar77 = piVar120[2];
              if ((iVar77 == 0) || (piVar120[2] = iVar77 + -1, iVar77 == 0)) {
                uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piVar120);
                (**(code **)((ulonglong)*(uint *)(*piVar120 + 0x10) * 4))(uVar157);
              }
            }
            if ((char)puVar117[0x17] < '\0') {
              uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),*(undefined4 *)(puVar117 + 0xc));
              unnamed_function_14769(*(undefined4 *)(puVar117 + 0xc));
            }
            piVar120 = *(int **)(puVar117 + 8);
            if ((piVar120 != (int *)0x0) &&
               (iVar77 = piVar120[1], piVar120[1] = iVar77 + -1, iVar77 == 0)) {
              uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piVar120);
              (**(code **)((ulonglong)*(uint *)(*piVar120 + 8) * 4))(uVar157);
              iVar77 = piVar120[2];
              if ((iVar77 == 0) || (piVar120[2] = iVar77 + -1, iVar77 == 0)) {
                uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piVar120);
                (**(code **)((ulonglong)*(uint *)(*piVar120 + 0x10) * 4))(uVar157);
              }
            }
            puVar117 = puVar117 + 0x20;
          } while (puVar117 != puVar146);
        }
        piStack_290 = (int *)*piVar51;
        *piVar51 = (int)piVar64;
        iVar77 = piVar50[5];
        piVar50[5] = CONCAT22(uStack_282,uStack_284);
        piVar50[4] = (int)((int)piStack_28c + (iStack_288 * 0x20 - (int)piVar64)) >> 5;
        uStack_284 = (undefined2)iVar77;
        uStack_282 = (undefined2)((uint)iVar77 >> 0x10);
        iStack_288 = 0;
        piStack_28c = piStack_290;
        if (piStack_290 != (int *)0x0) {
          uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piStack_290);
          unnamed_function_14769(piStack_290);
        }
      }
      else {
        iVar77 = *piVar51 + uVar115 * 0x20;
        iVar112 = (uVar76 - uVar115) * 0x20;
        if (iVar112 != 0) {
          memory_fill(0,iVar112,0,iVar77);
        }
        piVar50[4] = (iVar112 + iVar77) - *piVar51 >> 5;
      }
    }
    else if (uVar76 < uVar115) {
      uVar157 = CONCAT44(uVar57,piVar51);
      unnamed_function_3842(piVar51,*piVar51 + uVar76 * 0x20);
    }
    uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
    piVar50[6] = uStack_d4._4_4_;
    if (uStack_d4._4_4_ != 0) {
      do {
        puVar53[1] = puVar53[1] + 1;
        piVar50[1] = piVar50[1] + 1;
        iStack_264 = 0x18f8dc;
        uStack_268 = 0x130c;
        iVar77 = (int)uStack_d4;
        uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
        puStack_270 = (undefined4 *)export::_Znwm(0x14);
        puStack_270[4] = uVar119;
        puStack_270[3] = piVar50;
        puStack_270[2] = piVar51;
        puStack_270[1] = puVar53;
        *puStack_270 = puVar73;
        pcVar135 = *(char **)(iVar77 + iVar148);
        if (*pcVar135 == '\x01') {
          if (pcVar135[1] == '\0') {
            unnamed_function_3865(puStack_270,pcVar135 + 4);
          }
        }
        else {
          if (*(int *)(pcVar135 + 0x34) == *(int *)(pcVar135 + 0x38)) {
            puVar56 = (undefined8 *)unnamed_function_180(pcVar135 + 0x30,&puStack_270);
          }
          else {
            puVar56 = (undefined8 *)(*(int *)(pcVar135 + 0x30) + *(int *)(pcVar135 + 0x34) * 0x10);
            *puVar56 = CONCAT44(pauStack_26c,puStack_270);
            *(uint *)(puVar56 + 1) = uStack_268;
            *(int *)((int)puVar56 + 0xc) = iStack_264;
            if (*(int *)(iStack_264 + 4) != 0) {
              uStack_268 = 0;
              iStack_264 = 0x1743cc;
            }
            puVar56 = puVar56 + 2;
          }
          *(int *)(pcVar135 + 0x34) = (int)puVar56 - *(int *)(pcVar135 + 0x30) >> 4;
        }
        if (*(uint *)(iStack_264 + 4) != 0) {
          uVar157 = CONCAT44(uVar57,puStack_270);
          (**(code **)((ulonglong)*(uint *)(iStack_264 + 4) * 4))(uVar157);
          uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
        }
        puVar53[1] = puVar53[1] + 1;
        iStack_274 = 0x18f8ec;
        uStack_278 = 0x130d;
        iVar77 = (int)uStack_d4;
        uVar157 = CONCAT44(uVar57,8);
        puVar65 = (undefined4 *)export::_Znwm(8);
        puVar65[1] = puVar53;
        *puVar65 = puVar73;
        pcVar135 = *(char **)(iVar77 + iVar148);
        uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
        puStack_280 = puVar65;
        if (*pcVar135 == '\x01') {
          if (pcVar135[1] == '\x01') {
            if (pcVar135[0x2f] < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_250,*(undefined4 *)(pcVar135 + 0x24),
                         *(undefined4 *)(pcVar135 + 0x28));
            }
            else {
              iStack_248 = *(int *)(pcVar135 + 0x2c);
              uStack_250 = (undefined4)*(undefined8 *)(pcVar135 + 0x24);
              uStack_24c = (undefined4)((ulonglong)*(undefined8 *)(pcVar135 + 0x24) >> 0x20);
            }
            uVar157 = CONCAT44(uVar57,puVar65);
            unnamed_function_255(puVar65,&uStack_250);
            if (iStack_248 < 0) {
              uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),uStack_250);
              unnamed_function_14769(uStack_250);
            }
          }
        }
        else {
          if (*(int *)(pcVar135 + 0x40) == *(int *)(pcVar135 + 0x44)) {
            uVar157 = CONCAT44(uVar57,pcVar135 + 0x3c);
            puVar56 = (undefined8 *)unnamed_function_180(pcVar135 + 0x3c,&puStack_280);
          }
          else {
            puVar56 = (undefined8 *)(*(int *)(pcVar135 + 0x3c) + *(int *)(pcVar135 + 0x40) * 0x10);
            *puVar56 = CONCAT26(uStack_27a,CONCAT15(uStack_27b,CONCAT14(uStack_27c,puVar65)));
            *(undefined4 *)(puVar56 + 1) = uStack_278;
            *(int *)((int)puVar56 + 0xc) = iStack_274;
            if (*(int *)(iStack_274 + 4) != 0) {
              uStack_278 = 0;
              iStack_274 = 0x1743cc;
            }
            puVar56 = puVar56 + 2;
          }
          *(int *)(pcVar135 + 0x40) = (int)puVar56 - *(int *)(pcVar135 + 0x3c) >> 4;
        }
        if (*(uint *)(iStack_274 + 4) != 0) {
          uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),puStack_280);
          (**(code **)((ulonglong)*(uint *)(iStack_274 + 4) * 4))(uVar157);
        }
        uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
        iVar148 = iVar148 + 8;
        uVar119 = uVar119 + 1;
      } while (uVar119 < uStack_d4._4_4_);
    }
    iVar148 = piVar50[1];
    piVar50[1] = iVar148 + -1;
    if (iVar148 == 0) {
      uVar157 = CONCAT44(uVar57,piVar50);
      (**(code **)((ulonglong)*(uint *)(*piVar50 + 8) * 4))(uVar157);
      uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
      iVar148 = piVar50[2];
      if ((iVar148 == 0) || (piVar50[2] = iVar148 + -1, iVar148 == 0)) {
        uVar157 = CONCAT44(uVar57,piVar50);
        (**(code **)((ulonglong)*(uint *)(*piVar50 + 0x10) * 4))(uVar157);
        uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
      }
    }
  }
  unnamed_function_1807(&uStack_48,&uStack_60);
  piVar64 = piStack_6c;
  pauVar145 = pauStack_70;
  piVar51 = piStack_7c;
  piVar50 = piStack_80;
  iVar148 = piVar69[0x22];
  piVar120 = (int *)piVar69[0x23];
  if (piVar120 != (int *)0x0) {
    piVar120[1] = piVar120[1] + 1;
  }
  iVar77 = *piVar69;
  iVar112 = piVar69[1];
  if (iVar112 != 0) {
    *(int *)(iVar112 + 4) = *(int *)(iVar112 + 4) + 1;
  }
  iVar111 = (int)uStack_48._4_4_;
  if (uStack_48._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_48._4_4_ + 4) = *(int *)((int)uStack_48._4_4_ + 4) + 1;
  }
  if (piStack_6c != (int *)0x0) {
    piStack_6c[1] = piStack_6c[1] + 1;
  }
  iVar109 = piVar69[0x22];
  iVar110 = piVar69[0x23];
  if (iVar110 != 0) {
    *(int *)(iVar110 + 4) = *(int *)(iVar110 + 4) + 1;
  }
  if (piVar120 != (int *)0x0) {
    piVar120[1] = piVar120[1] + 1;
  }
  iVar52 = (int)uStack_48;
  if (piStack_7c != (int *)0x0) {
    piStack_7c[1] = piStack_7c[1] + 1;
  }
  iStack_10c = 0x18f9b8;
  uStack_110 = 0x1302;
  piStack_118 = (int *)export::_Znwm(0x30);
  piStack_118[3] = iVar111;
  piStack_118[2] = iVar52;
  piStack_118[1] = iVar112;
  *piStack_118 = iVar77;
  piStack_118[7] = iVar110;
  piStack_118[6] = iVar109;
  piStack_118[5] = (int)piVar64;
  piStack_118[4] = (int)pauVar145;
  piStack_118[0xb] = (int)piVar51;
  piStack_118[10] = (int)piVar50;
  piStack_118[9] = (int)piVar120;
  piStack_118[8] = iVar148;
  cStack_30 = '\0';
  uStack_2f = 0;
  uStack_2e = 0;
  uStack_2d = 0;
  uStack_2c = 0;
  uStack_2a = 0;
  cStack_29 = 0;
  uStack_28 = 0;
  uStack_27 = 0;
  cStack_25 = '\0';
  uStack_24 = 0;
  uStack_20 = 0;
  piStack_1c = (int *)0x0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_8 = 0;
  unnamed_function_3856(&cStack_30);
  pcVar135 = (char *)uStack_40;
  if (*(char *)uStack_40 == '\x01') {
    if (((char *)uStack_40)[1] == '\0') {
      uVar157 = CONCAT44(uVar57,&piStack_118);
      (**(code **)((ulonglong)uStack_110 * 4))(uVar157,CONCAT44(uVar147,(char *)uStack_40 + 4));
      uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
    }
  }
  else {
    if (*(int *)((char *)uStack_40 + 0x20) == *(int *)((char *)uStack_40 + 0x24)) {
      puVar56 = (undefined8 *)unnamed_function_180((char *)uStack_40 + 0x1c,&piStack_118);
    }
    else {
      puVar56 = (undefined8 *)
                (*(int *)((char *)uStack_40 + 0x1c) + *(int *)((char *)uStack_40 + 0x20) * 0x10);
      *puVar56 = CONCAT44(uStack_114,piStack_118);
      *(uint *)(puVar56 + 1) = uStack_110;
      *(int *)((int)puVar56 + 0xc) = iStack_10c;
      if (*(int *)(iStack_10c + 4) != 0) {
        uStack_110 = 0;
        iStack_10c = 0x1743cc;
      }
      puVar56 = puVar56 + 2;
    }
    *(int *)(pcVar135 + 0x20) = (int)puVar56 - *(int *)(pcVar135 + 0x1c) >> 4;
  }
  if (piVar120 != (int *)0x0) {
    piVar120[1] = piVar120[1] + 1;
  }
  iStack_11c = 0x18f9c8;
  uStack_120 = 0x1303;
  uVar157 = CONCAT44(uVar57,8);
  piVar69 = (int *)export::_Znwm(8);
  piVar69[1] = (int)piVar120;
  *piVar69 = iVar148;
  pcVar135 = (char *)uStack_40;
  uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
  piStack_128 = piVar69;
  if (*(char *)uStack_40 == '\x01') {
    if (((char *)uStack_40)[1] == '\x01') {
      if (((char *)uStack_40)[0x1b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&cStack_30,*(undefined4 *)((char *)uStack_40 + 0x10),
                   *(undefined4 *)((char *)uStack_40 + 0x14));
      }
      else {
        uVar147 = *(undefined4 *)((char *)uStack_40 + 0x18);
        uStack_28 = (undefined1)uVar147;
        uStack_27 = (undefined2)((uint)uVar147 >> 8);
        cStack_25 = (char)((uint)uVar147 >> 0x18);
        uVar157 = *(undefined8 *)((char *)uStack_40 + 0x10);
        cStack_30 = (char)uVar157;
        uStack_2f = (undefined1)((ulonglong)uVar157 >> 8);
        uStack_2e = (undefined1)((ulonglong)uVar157 >> 0x10);
        uStack_2d = (undefined1)((ulonglong)uVar157 >> 0x18);
        uStack_2c = (undefined2)((ulonglong)uVar157 >> 0x20);
        uStack_2a = (undefined1)((ulonglong)uVar157 >> 0x30);
        cStack_29 = (char)((ulonglong)uVar157 >> 0x38);
      }
      uVar157 = CONCAT44(uVar57,piVar69);
      unnamed_function_193(piVar69,&cStack_30);
      if (cStack_25 < '\0') {
        uVar57 = CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,cStack_30)));
        uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),uVar57);
        unnamed_function_14769(uVar57);
      }
    }
  }
  else {
    if (*(int *)((char *)uStack_40 + 0x2c) == *(int *)((char *)uStack_40 + 0x30)) {
      uVar157 = CONCAT44(uVar57,(char *)uStack_40 + 0x28);
      puVar56 = (undefined8 *)unnamed_function_180((char *)uStack_40 + 0x28,&piStack_128);
    }
    else {
      puVar56 = (undefined8 *)
                (*(int *)((char *)uStack_40 + 0x28) + *(int *)((char *)uStack_40 + 0x2c) * 0x10);
      *puVar56 = CONCAT44(uStack_124,piVar69);
      *(undefined4 *)(puVar56 + 1) = uStack_120;
      *(int *)((int)puVar56 + 0xc) = iStack_11c;
      if (*(int *)(iStack_11c + 4) != 0) {
        uStack_120 = 0;
        iStack_11c = 0x1743cc;
      }
      puVar56 = puVar56 + 2;
    }
    *(int *)(pcVar135 + 0x2c) = (int)puVar56 - *(int *)(pcVar135 + 0x28) >> 4;
  }
  if (*(uint *)(iStack_11c + 4) != 0) {
    uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piStack_128);
    (**(code **)((ulonglong)*(uint *)(iStack_11c + 4) * 4))(uVar157);
  }
  if (*(uint *)(iStack_10c + 4) != 0) {
    uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piStack_118);
    (**(code **)((ulonglong)*(uint *)(iStack_10c + 4) * 4))(uVar157);
  }
  if ((piVar120 != (int *)0x0) && (iVar148 = piVar120[1], piVar120[1] = iVar148 + -1, iVar148 == 0))
  {
    uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piVar120);
    (**(code **)((ulonglong)*(uint *)(*piVar120 + 8) * 4))(uVar157);
    iVar148 = piVar120[2];
    if ((iVar148 == 0) || (piVar120[2] = iVar148 + -1, iVar148 == 0)) {
      uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piVar120);
      (**(code **)((ulonglong)*(uint *)(*piVar120 + 0x10) * 4))(uVar157);
    }
  }
  piVar69 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar148 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar148 + -1, iVar148 == 0)) {
    uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),uStack_48._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uVar157);
    iVar148 = piVar69[2];
    if ((iVar148 == 0) || (piVar69[2] = iVar148 + -1, iVar148 == 0)) {
      uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piVar69);
      (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar157);
    }
  }
  piVar69 = uStack_40._4_4_;
  if ((uStack_40._4_4_ != (int *)0x0) &&
     (iVar148 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar148 + -1, iVar148 == 0)) {
    uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),uStack_40._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uVar157);
    iVar148 = piVar69[2];
    if ((iVar148 == 0) || (piVar69[2] = iVar148 + -1, iVar148 == 0)) {
      uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piVar69);
      (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar157);
    }
  }
  piVar69 = piStack_6c;
  if ((piStack_6c != (int *)0x0) &&
     (iVar148 = piStack_6c[1], piStack_6c[1] = iVar148 + -1, iVar148 == 0)) {
    uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piStack_6c);
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar157);
    iVar148 = piVar69[2];
    if ((iVar148 == 0) || (piVar69[2] = iVar148 + -1, iVar148 == 0)) {
      uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piVar69);
      (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar157);
    }
  }
  uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
  iVar148 = (int)(undefined4 *)uStack_60;
  if ((undefined4 *)uStack_60 != (undefined4 *)0x0) {
    iVar77 = (int)(undefined4 *)uStack_60;
    if (uStack_60._4_4_ != (undefined8 *)0x0) {
      iVar112 = (int)(undefined4 *)uStack_60 + -4;
      iVar77 = (int)uStack_60._4_4_ << 3;
      do {
        piVar69 = *(int **)(iVar77 + iVar112);
        if ((piVar69 != (int *)0x0) &&
           (iVar111 = piVar69[1], piVar69[1] = iVar111 + -1, iVar111 == 0)) {
          uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piVar69);
          (**(code **)((ulonglong)*(uint *)(*piVar69 + 8) * 4))(uVar157);
          iVar111 = piVar69[2];
          if ((iVar111 == 0) || (piVar69[2] = iVar111 + -1, iVar111 == 0)) {
            uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piVar69);
            (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar157);
          }
        }
        uVar57 = (undefined4)((ulonglong)uVar157 >> 0x20);
        iVar77 = iVar77 + -8;
      } while (iVar77 != 0);
      iVar77 = (int)(undefined4 *)uStack_60;
    }
    uStack_60 = CONCAT44(iVar148 - iVar77 >> 3,(undefined4 *)uStack_60);
    uVar157 = CONCAT44(uVar57,iVar77);
    unnamed_function_14769(iVar77);
  }
  in_register_20000004 = (undefined4)((ulonglong)uVar157 >> 0x20);
  iVar148 = (int)uStack_d4;
  if ((int)uStack_d4 != 0) {
    iVar77 = (int)uStack_d4;
    if (uStack_d4._4_4_ != 0) {
      iVar112 = (int)uStack_d4 + -4;
      iVar77 = uStack_d4._4_4_ << 3;
      do {
        piVar69 = *(int **)(iVar77 + iVar112);
        if ((piVar69 != (int *)0x0) &&
           (iVar111 = piVar69[1], piVar69[1] = iVar111 + -1, iVar111 == 0)) {
          uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piVar69);
          (**(code **)((ulonglong)*(uint *)(*piVar69 + 8) * 4))(uVar157);
          iVar111 = piVar69[2];
          if ((iVar111 == 0) || (piVar69[2] = iVar111 + -1, iVar111 == 0)) {
            uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),piVar69);
            (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar157);
          }
        }
        in_register_20000004 = (undefined4)((ulonglong)uVar157 >> 0x20);
        iVar77 = iVar77 + -8;
      } while (iVar77 != 0);
      iVar77 = (int)uStack_d4;
    }
    uStack_d4 = CONCAT44(iVar148 - iVar77 >> 3,(int)uStack_d4);
    unnamed_function_14769(iVar77);
  }
  if ((int)uStack_c8 != 0) {
    unnamed_function_14769((int)uStack_c8);
  }
  iVar148 = (int)(double *)uStack_ac;
  if ((double *)uStack_ac != (double *)0x0) {
    uStack_ac = uStack_ac & 0xffffffff;
    unnamed_function_14769(iVar148);
  }
  piVar69 = piStack_9c;
  if ((piStack_9c != (int *)0x0) &&
     (iVar148 = piStack_9c[1], piStack_9c[1] = iVar148 + -1, iVar148 == 0)) {
    uVar157 = CONCAT44(in_register_20000004,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar157);
    in_register_20000004 = (undefined4)((ulonglong)uVar157 >> 0x20);
    iVar148 = piVar69[2];
    if ((iVar148 == 0) || (piVar69[2] = iVar148 + -1, iVar148 == 0)) {
      uVar157 = CONCAT44(in_register_20000004,piVar69);
      (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar157);
      in_register_20000004 = (undefined4)((ulonglong)uVar157 >> 0x20);
    }
  }
code_r0x803f5e79:
  piVar69 = piStack_7c;
  if ((piStack_7c != (int *)0x0) &&
     (iVar148 = piStack_7c[1], piStack_7c[1] = iVar148 + -1, iVar148 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_7c));
    iVar148 = piVar69[2];
    if ((iVar148 == 0) || (piVar69[2] = iVar148 + -1, iVar148 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(piVar69);
    }
  }
  return;
}



/* F3841   WASM index 3841  Address 0x803f5ede */

undefined4 unnamed_function_3841(undefined4 *param1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  *param1 = 0x18f698;
  if (param1[0x5b] != 0) {
    param1[0x5c] = 0;
    unnamed_function_14769(param1[0x5b]);
  }
  if (param1[0x57] != 0) {
    param1[0x58] = 0;
    unnamed_function_14769(param1[0x57]);
  }
  iVar2 = param1[0x54];
  if (iVar2 != 0) {
    iVar4 = iVar2;
    if (param1[0x55] != 0) {
      iVar4 = param1[0x55] << 3;
      do {
        piVar3 = *(int **)(iVar4 + iVar2 + -4);
        if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar5 = piVar3[2];
          if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        iVar4 = iVar4 + -8;
      } while (iVar4 != 0);
      iVar4 = param1[0x54];
    }
    param1[0x55] = iVar2 - iVar4 >> 3;
    unnamed_function_14769(iVar4);
  }
  iVar2 = param1[0x51];
  if (iVar2 != 0) {
    iVar4 = iVar2;
    if (param1[0x52] != 0) {
      iVar4 = param1[0x52] << 5;
      do {
        if (*(char *)(iVar4 + iVar2 + -0x15) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + iVar2 + -0x20));
        }
        iVar4 = iVar4 + -0x20;
      } while (iVar4 != 0);
      iVar4 = param1[0x51];
    }
    param1[0x52] = iVar2 - iVar4 >> 5;
    unnamed_function_14769(iVar4);
  }
  piVar3 = (int *)param1[0x42];
  if ((piVar3 != (int *)0x0) &&
     ((iVar2 = piVar3[2], iVar2 == 0 || (piVar3[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
  }
  piVar3 = (int *)param1[0x3e];
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (param1[0x3a] != 0) {
    unnamed_function_3842(param1 + 0x3a,param1[0x3a]);
    unnamed_function_14769(param1[0x3a]);
  }
  iVar2 = param1[0x37];
  if (iVar2 != 0) {
    iVar4 = iVar2;
    if (param1[0x38] != 0) {
      iVar4 = param1[0x38] << 3;
      do {
        piVar3 = *(int **)(iVar4 + iVar2 + -4);
        if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar5 = piVar3[2];
          if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        iVar4 = iVar4 + -8;
      } while (iVar4 != 0);
      iVar4 = param1[0x37];
    }
    param1[0x38] = iVar2 - iVar4 >> 3;
    unnamed_function_14769(iVar4);
  }
  iVar2 = param1[0x34];
  if (iVar2 != 0) {
    iVar4 = iVar2;
    if (param1[0x35] != 0) {
      iVar4 = param1[0x35] << 3;
      do {
        piVar3 = *(int **)(iVar4 + iVar2 + -4);
        if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar5 = piVar3[2];
          if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        iVar4 = iVar4 + -8;
      } while (iVar4 != 0);
      iVar4 = param1[0x34];
    }
    param1[0x35] = iVar2 - iVar4 >> 3;
    unnamed_function_14769(iVar4);
  }
  piVar3 = (int *)param1[0x32];
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = (int *)param1[0x2b];
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = (int *)param1[0x28];
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (param1[0x24] != 0) {
    param1[0x25] = 0;
    unnamed_function_14769(param1[0x24]);
  }
  if (param1[0x20] != 0) {
    param1[0x21] = 0;
    unnamed_function_14769(param1[0x20]);
  }
  uVar1 = unnamed_function_3843(param1);
  return uVar1;
}



/* F3842   WASM index 3842  Address 0x803f6392 */

void unnamed_function_3842(int *param1,int *param2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *param1;
  piVar2 = (int *)(iVar1 + param1[1] * 0x20);
  if (piVar2 != param2) {
    piVar2 = piVar2 + -6;
    do {
      piVar3 = (int *)piVar2[5];
      if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar1 = piVar3[2];
        if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      if (*(char *)((int)piVar2 + 0xf) < '\0') {
        unnamed_function_14769(piVar2[1]);
      }
      piVar3 = (int *)*piVar2;
      if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar1 = piVar3[2];
        if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piVar2 + -2;
      piVar2 = piVar2 + -8;
    } while (piVar3 != param2);
    iVar1 = *param1;
  }
  param1[1] = (int)param2 - iVar1 >> 5;
  return;
}



/* F3843   WASM index 3843  Address 0x803f64af */

undefined4 * unnamed_function_3843(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x18f6ac;
  piVar1 = (int *)param1[0x1a];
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
  if (param1[0x11] != 0) {
    param1[0x12] = 0;
    unnamed_function_14769(param1[0x11]);
  }
  piVar1 = (int *)param1[0xf];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F3844   WASM index 3844  Address 0x803f65db */

void unnamed_function_3844(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_3841(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F3845   WASM index 3845  Address 0x803f65e6 */

void unnamed_function_3845(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_3843(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F3846   WASM index 3846  Address 0x803f65f1 */

double unnamed_function_3846(undefined4 param1,double param2,double param3)

{
  return NAN;
}



/* F3847   WASM index 3847  Address 0x803f65fe */

void unnamed_function_3847(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = *(int **)(param1 + 0x13c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = *(int *)(param1 + 300);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x130) != 0) {
      iVar3 = *(int *)(param1 + 0x130) << 3;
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
      iVar3 = *(int *)(param1 + 300);
    }
    *(int *)(param1 + 0x130) = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  if (*(int *)(param1 + 0x120) != 0) {
    unnamed_function_3842(param1 + 0x120,*(int *)(param1 + 0x120));
    unnamed_function_14769(*(undefined4 *)(param1 + 0x120));
  }
  piVar1 = *(int **)(param1 + 0x11c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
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
  unnamed_function_3308(param1 + 0xa0);
  iVar2 = *(int *)(param1 + 0x38);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x3c) != 0) {
      iVar3 = *(int *)(param1 + 0x3c) * 0x28;
      do {
        unnamed_function_3028(iVar3 + iVar2 + -0x28);
        iVar3 = iVar3 + -0x28;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x38);
    }
    *(int *)(param1 + 0x3c) = (iVar2 - iVar3) / 0x28;
    unnamed_function_14769(iVar3);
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
  piVar1 = *(int **)(param1 + 0x14);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F3848   WASM index 3848  Address 0x803f6a33 */

void unnamed_function_3848(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  undefined8 *param1_00;
  undefined4 *puVar1;
  int *piVar2;
  int param1_01;
  undefined8 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  puVar6 = (undefined4 *)0x0;
  param1_00 = (undefined8 *)0x0;
  *(undefined4 *)param1[1] = *(undefined4 *)param2[1];
  *param1 = *param2;
  puVar3 = *(undefined8 **)(param2[1] + 4);
  if (puVar3 != (undefined8 *)0x0) {
    param1_00 = (undefined8 *)export::_Znwm(0xc);
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1_00,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
    }
    else {
      *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar3 + 1);
      *param1_00 = *puVar3;
    }
  }
  *(undefined8 **)(param1[1] + 4) = param1_00;
  puVar4 = *(undefined4 **)(param2[1] + 8);
  if (puVar4 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)export::_Znwm(0xc);
    *puVar6 = *puVar4;
    iVar8 = puVar4[1];
    puVar6[1] = iVar8;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    puVar6[2] = puVar4[2];
  }
  *(undefined4 **)(param1[1] + 8) = puVar6;
  piVar2 = (int *)0x0;
  piVar5 = *(int **)(param2[1] + 0xc);
  if ((piVar5 != (int *)0x0) && (uVar7 = piVar5[1], piVar2 = (int *)0x0, uVar7 != 0)) {
    piVar2 = (int *)export::_Znwm(0xc);
    piVar2[0] = 0;
    piVar2[1] = 0;
    piVar2[2] = 0;
    puVar6 = (undefined4 *)*piVar5;
    puVar4 = puVar6 + uVar7 * 0xc;
    if (uVar7 != 0) {
      if (0x5555555 < uVar7) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      puVar1 = (undefined4 *)export::_Znwm(uVar7 * 0x30);
      piVar2[2] = uVar7;
      piVar2[1] = 0;
      *piVar2 = (int)puVar1;
      for (; puVar6 != puVar4; puVar6 = puVar6 + 0xc) {
        *puVar1 = *puVar6;
        unnamed_function_3022(puVar1 + 2,puVar6 + 2);
        puVar1 = puVar1 + 0xc;
      }
      piVar2[1] = ((int)puVar1 - *piVar2) / 0x30;
    }
  }
  *(int **)(param1[1] + 0xc) = piVar2;
  piVar2 = (int *)0x0;
  piVar5 = *(int **)param2[2];
  if ((piVar5 != (int *)0x0) && (uVar7 = piVar5[1], piVar2 = (int *)0x0, uVar7 != 0)) {
    piVar2 = (int *)export::_Znwm(0xc);
    piVar2[0] = 0;
    piVar2[1] = 0;
    piVar2[2] = 0;
    iVar8 = *piVar5;
    iVar9 = iVar8 + uVar7 * 0x28;
    if (uVar7 != 0) {
      if (0x6666666 < uVar7) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      param1_01 = export::_Znwm(uVar7 * 0x28);
      piVar2[2] = uVar7;
      piVar2[1] = 0;
      *piVar2 = param1_01;
      for (; iVar8 != iVar9; iVar8 = iVar8 + 0x28) {
        unnamed_function_3848((undefined1 (*) [16])param1_01,(undefined1 (*) [16])iVar8);
        param1_01 = param1_01 + 0x28;
      }
      piVar2[1] = (param1_01 - *piVar2) / 0x28;
    }
  }
  *(int **)param1[2] = piVar2;
  param1[2][5] = 0;
  param1[2][4] = param2[2][4];
  return;
}



/* F3849   WASM index 3849  Address 0x803f6c7c */

void unnamed_function_3849(int *param1,int *param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 *puVar3;
  int param1_00;
  int iVar4;
  int iVar5;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  longlong lStack_30;
  undefined1 auStack_28 [8];
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  param1_00 = *param1;
  if (((*param2 == 0) || (iVar4 = *(int *)(*param2 + 0xc), iVar4 == 0)) ||
     (puVar3 = (undefined8 *)unnamed_function_1653(iVar4,*(double *)(param1_00 + 8)),
     auVar1 = _auStack_28, puVar3 == (undefined8 *)0x0)) {
    uStack_4 = 0;
    uStack_18 = 0;
    uStack_10 = 0;
    _auStack_28 = ZEXT816(0);
  }
  else {
    iVar4 = *param2;
    iVar5 = param2[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    auStack_28._4_4_ = iVar5;
    auStack_28._0_4_ = iVar4;
    auVar2 = _auStack_28;
    uStack_4 = CONCAT31((int3)(uStack_4 >> 8),1);
    uStack_20._4_4_ = auVar1._12_4_;
    auStack_28 = auVar2._0_8_;
    uStack_20._0_4_ = puVar3;
    uStack_10 = *(undefined4 *)((int)puVar3 + 0xc);
    uStack_18 = *puVar3;
  }
  uStack_8 = 0;
  uStack_c = 0;
  lStack_30 = (ulonglong)uStack_4 << 0x20;
  auStack_40._8_4_ = uStack_10;
  auStack_40._0_8_ = uStack_18;
  auStack_40._12_4_ = 0;
  auStack_50 = _auStack_28;
  unnamed_function_1796(param1_00,auStack_50);
  return;
}



/* F3850   WASM index 3850  Address 0x803f6d82 */

void unnamed_function_3850(undefined4 *param1,undefined4 param2)

{
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  unnamed_function_1796(*param1,&uStack_50);
  return;
}



/* F3851   WASM index 3851  Address 0x803f6e10 */

void unnamed_function_3851(undefined4 *param1,undefined4 param2,int *param3)

{
  undefined4 uVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined4 *param1_00;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined8 uStack_50;
  int iStack_48;
  undefined8 uStack_40;
  int iStack_38;
  undefined8 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint *puStack_24;
  char *pcStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  undefined8 uStack_8;
  
  if ((char)param3[9] == '\0') {
    uStack_8 = 0;
  }
  else {
    unnamed_function_2465(&uStack_8,*param3 + 0xc,param3[2]);
    if ((int)uStack_8 != 0) {
      if (*(char *)((int)uStack_8 + 0x24) == '\x04') {
        piVar5 = *(int **)((int)uStack_8 + 0x1c);
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)0x1786ec;
        }
        if (piVar5[1] != 0) {
          iVar4 = piVar5[1] * 0x30;
          piVar5 = (int *)*piVar5;
          do {
            piVar8 = (int *)*piVar5;
            iVar15 = (int)*(char *)((int)piVar8 + 0xb);
            iVar9 = piVar8[1];
            if (-1 < iVar15) {
              iVar9 = iVar15;
            }
            if (iVar9 == 6) {
              piVar10 = (int *)*piVar8;
              if (-1 < iVar15) {
                piVar10 = piVar8;
              }
              if (*piVar10 == 0x614e5f6d && (short)piVar10[1] == 0x656d) {
                piVar5 = piVar5 + 2;
                goto code_r0x803f6ef0;
              }
            }
            piVar5 = piVar5 + 0xc;
            iVar4 = iVar4 + -0x30;
          } while (iVar4 != 0);
        }
      }
      piVar5 = (int *)unnamed_function_2521();
code_r0x803f6ef0:
      if ((char)piVar5[9] == '\x02') {
        if (*(char *)((int)uStack_8 + 0x24) == '\x04') {
          piVar5 = *(int **)((int)uStack_8 + 0x1c);
          if (piVar5 == (int *)0x0) {
            piVar5 = (int *)0x1786ec;
          }
          if (piVar5[1] != 0) {
            iVar4 = piVar5[1] * 0x30;
            piVar5 = (int *)*piVar5;
            do {
              piVar8 = (int *)*piVar5;
              iVar15 = (int)*(char *)((int)piVar8 + 0xb);
              iVar9 = piVar8[1];
              if (-1 < iVar15) {
                iVar9 = iVar15;
              }
              if (iVar9 == 6) {
                piVar10 = (int *)*piVar8;
                if (-1 < iVar15) {
                  piVar10 = piVar8;
                }
                if (*piVar10 == 0x614e5f6d && (short)piVar10[1] == 0x656d) {
                  piVar5 = piVar5 + 2;
                  goto code_r0x803f6f9c;
                }
              }
              piVar5 = piVar5 + 0xc;
              iVar4 = iVar4 + -0x30;
            } while (iVar4 != 0);
          }
        }
        piVar5 = (int *)unnamed_function_2521();
code_r0x803f6f9c:
        puVar7 = (undefined8 *)piVar5[5];
        if (puVar7 == (undefined8 *)0x0) {
          puVar11 = (undefined8 *)0x0;
          puStack_30 = puVar11;
        }
        else {
          puVar11 = (undefined8 *)export::_Znwm(0xc);
          puStack_30 = puVar11;
          if (*(char *)((int)puVar7 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar11,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
          }
          else {
            *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(puVar7 + 1);
            *puVar11 = *puVar7;
          }
        }
        goto code_r0x803f6ffd;
      }
    }
  }
  piVar5 = (int *)unnamed_function_1902(&puStack_30);
  puVar11 = (undefined8 *)*piVar5;
code_r0x803f6ffd:
  puVar7 = puVar11;
  if (puVar11 == (undefined8 *)0x0) {
    puVar7 = (undefined8 *)0x1786f8;
  }
  if (*(char *)((int)puVar7 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
    puVar11 = puStack_30;
  }
  else {
    iStack_10 = *(int *)(puVar7 + 1);
    uStack_18 = *puVar7;
  }
  if (puVar11 != (undefined8 *)0x0) {
    if (*(char *)((int)puVar11 + 0xb) < '\0') {
      unnamed_function_14769(*(undefined4 *)puVar11);
    }
    unnamed_function_14769(puVar11);
  }
  unnamed_function_3985(&pcStack_20,param3,1);
  if (iStack_10 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,(undefined4)uStack_18,uStack_18._4_4_);
  }
  else {
    iStack_38 = iStack_10;
    uStack_40 = uStack_18;
  }
  puStack_24 = (uint *)0x18f7d4;
  uStack_28 = 0x1304;
  puStack_30 = (undefined8 *)export::_Znwm(0xc);
  *(int *)(puStack_30 + 1) = iStack_38;
  *puStack_30 = uStack_40;
  uStack_40 = 0;
  iStack_38 = 0;
  puVar6 = (undefined4 *)export::_Znwm(0x54);
  puVar2 = puStack_24;
  uVar1 = uStack_28;
  *puVar6 = 0x18f744;
  *(undefined8 *)(puVar6 + 1) = 0;
  puVar12 = puVar6 + 3;
  memory_fill(0,0x48,0,puVar12);
  puVar6[1] = puVar6[1] + 1;
  param1[1] = puVar6;
  *param1 = puVar12;
  puVar11 = puStack_30;
  if (*puStack_24 != 0) {
    puVar11 = (undefined8 *)(**(code **)((ulonglong)*puStack_24 * 4))(puStack_30);
  }
  iVar4 = 0x18f798;
  iStack_54 = 0x18f798;
  uStack_58 = 0x1313;
  puStack_60 = (undefined4 *)export::_Znwm(0x18);
  pcVar3 = pcStack_20;
  puStack_60[3] = uStack_2c;
  puStack_60[2] = puVar11;
  puStack_60[1] = puVar6;
  *puStack_60 = puVar12;
  puStack_60[5] = puVar2;
  puStack_60[4] = uVar1;
  uVar13 = puVar2[1];
  if (*pcStack_20 == '\x01') {
    if (pcStack_20[1] == '\0') {
      unnamed_function_3874(puStack_60,pcStack_20 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_20 + 0x1c) == *(int *)(pcStack_20 + 0x20)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_20 + 0x18,&puStack_60);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_20 + 0x18) + *(int *)(pcStack_20 + 0x1c) * 0x10);
      *puVar7 = CONCAT44(uStack_5c,puStack_60);
      *(undefined4 *)(puVar7 + 1) = uStack_58;
      *(int *)((int)puVar7 + 0xc) = iStack_54;
      if (*(int *)(iStack_54 + 4) != 0) {
        uStack_58 = 0;
        iStack_54 = 0x1743cc;
      }
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcVar3 + 0x1c) = (int)puVar7 - *(int *)(pcVar3 + 0x18) >> 4;
    iVar4 = iStack_54;
  }
  if (*(uint *)(iVar4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_60);
  }
  puVar14 = (uint *)0x1743cc;
  if (uVar13 == 0) {
    puVar14 = puVar2;
  }
  if (puVar14[1] != 0) {
    (**(code **)((ulonglong)puVar14[1] * 4))(puVar11);
  }
  puVar6[1] = puVar6[1] + 1;
  iVar4 = 0x18f7a8;
  iStack_64 = 0x18f7a8;
  uStack_68 = 0x1314;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar6;
  *param1_00 = puVar12;
  puStack_70 = param1_00;
  if (*pcStack_20 == '\x01') {
    if (pcStack_20[1] == '\x01') {
      if (pcStack_20[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_50,*(undefined4 *)(pcStack_20 + 0xc),*(undefined4 *)(pcStack_20 + 0x10));
      }
      else {
        iStack_48 = *(int *)(pcStack_20 + 0x14);
        uStack_50 = *(undefined8 *)(pcStack_20 + 0xc);
      }
      unnamed_function_3860(param1_00,&uStack_50);
      if (iStack_48 < 0) {
        unnamed_function_14769((undefined4)uStack_50);
      }
    }
  }
  else {
    if (*(int *)(pcStack_20 + 0x28) == *(int *)(pcStack_20 + 0x2c)) {
      puVar11 = (undefined8 *)unnamed_function_180(pcStack_20 + 0x24,&puStack_70);
    }
    else {
      puVar11 = (undefined8 *)(*(int *)(pcStack_20 + 0x24) + *(int *)(pcStack_20 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar11 + 0xc) = 0x18f7a8;
      *puVar11 = CONCAT44(uStack_6c,param1_00);
      *(undefined4 *)(puVar11 + 1) = 0x1314;
      iStack_64 = 0x1743cc;
      uStack_68 = 0;
      puVar11 = puVar11 + 2;
    }
    *(int *)(pcStack_20 + 0x28) = (int)puVar11 - *(int *)(pcStack_20 + 0x24) >> 4;
    iVar4 = iStack_64;
  }
  if (*(uint *)(iVar4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_70);
  }
  if (puStack_24[1] != 0) {
    (**(code **)((ulonglong)puStack_24[1] * 4))(puStack_30);
  }
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar4 = piStack_1c[2];
    if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if (iStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  piVar5 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar4 = piVar5[2];
    if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F3852   WASM index 3852  Address 0x803f74db */

void unnamed_function_3852(undefined4 param1,undefined4 param2,undefined4 *param3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *apuStack_30 [2];
  undefined4 uStack_28;
  int iStack_24;
  undefined1 auStack_20 [4];
  int *piStack_1c;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  
  unnamed_function_3985(auStack_20,param3,1);
  uVar2 = *param3;
  piVar3 = (int *)param3[1];
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
  }
  uStack_8 = param3[6];
  auStack_18 = *(undefined1 (*) [16])(param3 + 2);
  uVar4 = param3[7];
  piVar5 = (int *)param3[8];
  if (piVar5 != (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
  }
  iStack_24 = 0x18f854;
  uStack_28 = 0x1307;
  uVar1 = *(undefined1 *)(param3 + 9);
  apuStack_30[0] = (undefined4 *)export::_Znwm(0x28);
  apuStack_30[0][1] = piVar3;
  *apuStack_30[0] = uVar2;
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
  }
  apuStack_30[0][6] = uStack_8;
  *(undefined1 (*) [16])(apuStack_30[0] + 2) = auStack_18;
  apuStack_30[0][8] = piVar5;
  apuStack_30[0][7] = uVar4;
  if (piVar5 == (int *)0x0) {
    *(undefined1 *)(apuStack_30[0] + 9) = uVar1;
  }
  else {
    piVar5[1] = piVar5[1] + 1;
    *(undefined1 *)(apuStack_30[0] + 9) = uVar1;
    iVar6 = piVar5[1];
    piVar5[1] = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  if ((piVar3 != (int *)0x0) && (iVar6 = piVar3[1], piVar3[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  unnamed_function_3877(param1,auStack_20,apuStack_30);
  if (*(uint *)(iStack_24 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(apuStack_30[0]);
  }
  if ((piStack_1c != (int *)0x0) && (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar6 = piStack_1c[2];
    if ((iVar6 == 0) || (piStack_1c[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  return;
}



/* F3853   WASM index 3853  Address 0x803f76f5 */

void unnamed_function_3853(undefined4 *param1,undefined4 *param2,undefined4 *param3)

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
  *puVar2 = 0x175fb0;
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
  iVar1 = 0x18f814;
  iStack_14 = 0x18f814;
  uStack_18 = 0x1308;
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
      unnamed_function_3862(puStack_20,pcVar9 + 8);
    }
  }
  else {
    if (*(int *)(pcVar9 + 0x40) == *(int *)(pcVar9 + 0x44)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar9 + 0x3c,&puStack_20);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar9 + 0x3c) + *(int *)(pcVar9 + 0x40) * 0x10);
      *puVar3 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar3 + 1) = uStack_18;
      *(int *)((int)puVar3 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar9 + 0x40) = (int)puVar3 - *(int *)(pcVar9 + 0x3c) >> 4;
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
  iVar1 = 0x18f824;
  iStack_24 = 0x18f824;
  uStack_28 = 0x1309;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar2;
  *param1_00 = puVar11;
  pcVar9 = (char *)*param2;
  puStack_30 = param1_00;
  if (*pcVar9 == '\x01') {
    if (pcVar9[1] == '\x01') {
      if (pcVar9[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar9 + 0x30),*(undefined4 *)(pcVar9 + 0x34));
      }
      else {
        iStack_8 = *(int *)(pcVar9 + 0x38);
        uStack_10 = *(undefined8 *)(pcVar9 + 0x30);
      }
      unnamed_function_275(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar9 + 0x4c) == *(int *)(pcVar9 + 0x50)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar9 + 0x48,&puStack_30);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar9 + 0x48) + *(int *)(pcVar9 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18f824;
      *puVar3 = CONCAT44(uStack_2c,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x1309;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar9 + 0x4c) = (int)puVar3 - *(int *)(pcVar9 + 0x48) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  return;
}



/* F3854   WASM index 3854  Address 0x803f7a1e */

void unnamed_function_3854(undefined4 param1,int *param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined1 auStack_20 [4];
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined8 uStack_8;
  
  iVar6 = 0;
  piVar3 = (int *)*param2;
  if (*(char *)((int)piVar3 + 9) == '\x01') {
    unnamed_function_3982(&uStack_18,param3);
    unnamed_function_3985(auStack_20,param3,1);
    iVar2 = iStack_14;
    iVar4 = *piVar3;
    iVar5 = piVar3[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    if (iStack_10 != 0) {
      if (iStack_10 < 0) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar6 = export::_Znwm(iStack_10);
      memory_copy(0,0,iStack_10,iVar2,iVar6);
    }
    iStack_24 = 0x18f874;
    uStack_28 = 0x130a;
    piStack_30 = (int *)export::_Znwm(0x20);
    *(undefined8 *)(piStack_30 + 6) = uStack_8;
    piStack_30[5] = iStack_10;
    piStack_30[4] = iStack_10;
    piStack_30[3] = iVar6;
    *(undefined1 *)(piStack_30 + 2) = (undefined1)uStack_18;
    piStack_30[1] = iVar5;
    *piStack_30 = iVar4;
    unnamed_function_3877(param1,auStack_20,&piStack_30);
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(piStack_30);
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar6 = piStack_1c[2];
      if ((iVar6 == 0) || (piStack_1c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if (iStack_14 != 0) {
      iStack_10 = 0;
      unnamed_function_14769(iStack_14);
    }
  }
  else {
    unnamed_function_3982(&uStack_18,param3);
    iVar6 = *piVar3;
    *(undefined1 *)(iVar6 + 0x40) = (undefined1)uStack_18;
    if (*(int *)(iVar6 + 0x44) != 0) {
      *(undefined4 *)(iVar6 + 0x48) = 0;
      unnamed_function_14769(*(int *)(iVar6 + 0x44));
    }
    *(int *)(iVar6 + 0x44) = iStack_14;
    auVar1._4_4_ = iStack_c;
    auVar1._0_4_ = iStack_10;
    auVar1._8_8_ = uStack_8;
    *(undefined1 (*) [16])(iVar6 + 0x48) = auVar1;
    if ((char)piVar3[2] == '\x01') {
      unnamed_function_3985(&piStack_30,param3,1);
      iStack_c = 0x18f884;
      iStack_10 = 0x130b;
      unnamed_function_3877(param1,&piStack_30,&uStack_18);
      if (*(uint *)(iStack_c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(uStack_18);
      }
      if ((piStack_2c != (int *)0x0) &&
         (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar6 = piStack_2c[2];
        if ((iVar6 == 0) || (piStack_2c[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
        }
      }
    }
    else {
      unnamed_function_3985(param1,param3,0);
    }
  }
  return;
}



/* F3855   WASM index 3855  Address 0x803f7c90 */

void unnamed_function_3855(undefined4 *param1,int *param2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  char *pcVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined8 *puStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar6 = (undefined8 *)*param1;
  iVar7 = *(int *)((int)puVar6 + 4);
  uStack_54 = *puVar6;
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  uStack_44 = 0;
  uStack_4c = 0;
  unnamed_function_3890(&uStack_4c,*param2,*param2 + param2[1] * 0x20,param2[1]);
  iVar7 = *(int *)((int)puVar6 + 0x14);
  auStack_40._0_8_ = puVar6[2];
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  auStack_40._8_4_ = *(undefined4 *)(puVar6 + 3);
  auStack_40._12_4_ = *(int *)((int)puVar6 + 0x1c);
  if (auStack_40._12_4_ != 0) {
    *(int *)(auStack_40._12_4_ + 4) = *(int *)(auStack_40._12_4_ + 4) + 1;
  }
  iVar7 = *(int *)((int)puVar6 + 0x24);
  auStack_30._0_8_ = puVar6[4];
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  auStack_30._8_4_ = *(undefined4 *)(puVar6 + 5);
  auStack_30._12_4_ = *(int *)((int)puVar6 + 0x2c);
  if (auStack_30._12_4_ != 0) {
    *(int *)(auStack_30._12_4_ + 4) = *(int *)(auStack_30._12_4_ + 4) + 1;
  }
  iStack_14 = 0x18f9a8;
  uStack_18 = 0x130e;
  puVar2 = (undefined8 *)export::_Znwm(0x34);
  *(undefined4 *)(puVar2 + 2) = 0;
  puVar2[1] = 0;
  *puVar2 = uStack_54;
  uStack_54 = 0;
  unnamed_function_3890
            (puVar2 + 1,(int)uStack_4c,(int)uStack_4c + uStack_4c._4_4_ * 0x20,uStack_4c._4_4_);
  *(undefined1 (*) [16])((int)puVar2 + 0x14) = auStack_40;
  *(undefined1 (*) [16])((int)puVar2 + 0x24) = auStack_30;
  auStack_40 = ZEXT816(0);
  auStack_30 = ZEXT816(0);
  pcVar4 = *(char **)(puVar6 + 1);
  puStack_20 = puVar2;
  if (*pcVar4 == '\x01') {
    if (pcVar4[1] == '\0') {
      (**(code **)((ulonglong)uStack_18 * 4))(&puStack_20,pcVar4 + 4);
    }
  }
  else {
    if (*(int *)(pcVar4 + 0x20) == *(int *)(pcVar4 + 0x24)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar4 + 0x1c,&puStack_20);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar4 + 0x1c) + *(int *)(pcVar4 + 0x20) * 0x10);
      *puVar3 = CONCAT44(uStack_1c,puVar2);
      *(uint *)(puVar3 + 1) = uStack_18;
      *(int *)((int)puVar3 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar4 + 0x20) = (int)puVar3 - *(int *)(pcVar4 + 0x1c) >> 4;
  }
  uVar5 = *(undefined4 *)(puVar6 + 4);
  iVar7 = *(int *)((int)puVar6 + 0x24);
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  iVar1 = 0x18f9c8;
  iStack_5c = 0x18f9c8;
  uStack_60 = 0x1303;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar7;
  *param1_00 = uVar5;
  pcVar4 = *(char **)(puVar6 + 1);
  puStack_68 = param1_00;
  if (*pcVar4 == '\x01') {
    if (pcVar4[1] == '\x01') {
      if (pcVar4[0x1b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar4 + 0x10),*(undefined4 *)(pcVar4 + 0x14));
      }
      else {
        iStack_8 = *(int *)(pcVar4 + 0x18);
        uStack_10 = *(undefined8 *)(pcVar4 + 0x10);
      }
      unnamed_function_193(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar4 + 0x2c) == *(int *)(pcVar4 + 0x30)) {
      puVar6 = (undefined8 *)unnamed_function_180(pcVar4 + 0x28,&puStack_68);
    }
    else {
      puVar6 = (undefined8 *)(*(int *)(pcVar4 + 0x28) + *(int *)(pcVar4 + 0x2c) * 0x10);
      *(undefined4 *)((int)puVar6 + 0xc) = 0x18f9c8;
      *puVar6 = CONCAT44(uStack_64,param1_00);
      *(undefined4 *)(puVar6 + 1) = 0x1303;
      iStack_5c = 0x1743cc;
      uStack_60 = 0;
      puVar6 = puVar6 + 2;
    }
    *(int *)(pcVar4 + 0x2c) = (int)puVar6 - *(int *)(pcVar4 + 0x28) >> 4;
    iVar1 = iStack_5c;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_68);
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  unnamed_function_3892(&uStack_54);
  return;
}



/* F3856   WASM index 3856  Address 0x803f806e */

int unnamed_function_3856(int param1)

{
  int *piVar1;
  int iVar2;
  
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
  piVar1 = *(int **)(param1 + 0x14);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0xc);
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



/* F3857   WASM index 3857  Address 0x803f8273 */

void unnamed_function_3857(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3858(*param1,param2);
  return;
}



/* F3858   WASM index 3858  Address 0x803f8281 */

void unnamed_function_3858(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  int iVar5;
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
  iStack_1c = 0x18f758;
  uStack_20 = 0x130f;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_3870(puStack_28,pcStack_18 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x34) == *(int *)(pcStack_18 + 0x38)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x30,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x30) + *(int *)(pcStack_18 + 0x34) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x34) = (int)puVar3 - *(int *)(pcVar1 + 0x30) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x18f768;
  iStack_2c = 0x18f768;
  uStack_30 = 0x1310;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
  puStack_38 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x2f] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0x24),*(undefined4 *)(pcStack_18 + 0x28))
        ;
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x2c);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0x24);
      }
      unnamed_function_3860(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x40) == *(int *)(pcStack_18 + 0x44)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x3c,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x3c) + *(int *)(pcStack_18 + 0x40) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18f768;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x1310;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x40) = (int)puVar3 - *(int *)(pcStack_18 + 0x3c) >> 4;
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



/* F3859   WASM index 3859  Address 0x803f855e */

void unnamed_function_3859(undefined4 *param1,undefined8 *param2)

{
  undefined4 param1_00;
  undefined8 uStack_10;
  int iStack_8;
  
  param1_00 = *param1;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_8 = *(int *)(param2 + 1);
    uStack_10 = *param2;
  }
  unnamed_function_3860(param1_00,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F3860   WASM index 3860  Address 0x803f85ca */

void unnamed_function_3860(int *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *param1_00;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    pcVar2[0] = '\x01';
    pcVar2[1] = '\x01';
    pcVar3 = pcVar2 + 0x24;
    if (pcVar2[0x2f] < '\0') {
      unnamed_function_14769(*(undefined4 *)(pcVar2 + 0x24));
      pcVar2[0x2c] = '\0';
      pcVar2[0x2d] = '\0';
      pcVar2[0x2e] = '\0';
      pcVar2[0x2f] = '\0';
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
    }
    *(undefined4 *)(pcVar2 + 0x2c) = *(undefined4 *)(param2 + 1);
    *(undefined8 *)pcVar3 = *param2;
    *(undefined1 *)((int)param2 + 0xb) = 0;
    *(undefined1 *)param2 = 0;
    iVar4 = *param1;
    param1_00 = *(undefined4 **)(iVar4 + 0x3c);
    *(undefined4 *)(iVar4 + 0x3c) = 0;
    iVar5 = *(int *)(iVar4 + 0x40);
    *(undefined8 *)(iVar4 + 0x40) = 0;
    puVar6 = *(undefined4 **)(iVar4 + 0x30);
    iVar9 = *(int *)(iVar4 + 0x34);
    puVar1 = puVar6;
    if (iVar9 != 0) {
      puVar10 = puVar6 + iVar9 * 4;
      uVar7 = iVar9 * 0x10 - 0x10;
      puVar1 = puVar10;
      if ((uVar7 & 0x10) == 0) {
        puVar1 = puVar10 + -4;
        if (*(uint *)(puVar10[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar10[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar7 != 0) {
        do {
          puVar10 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar10);
          }
          puVar1 = puVar10;
        } while (puVar10 != puVar6);
      }
      puVar1 = *(undefined4 **)(iVar4 + 0x30);
    }
    *(int *)(iVar4 + 0x34) = (int)puVar6 - (int)puVar1 >> 4;
    if (iVar5 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x803f887f:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar7 = iVar5 * 0x10 - 0x10;
      uVar8 = (uVar7 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar8 != 0) {
        iVar4 = uVar8 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 0x24);
          puVar1 = puVar1 + 4;
          iVar4 = iVar4 + -0x10;
        } while (iVar4 != 0);
      }
      puVar6 = param1_00 + iVar5 * 4;
      if (0x2f < uVar7) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 0x24);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 0x24);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 0x24);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 0x24);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar6);
      }
      if (param1_00 != (undefined4 *)0x0) {
        uVar7 = iVar5 * 0x10 - 0x10;
        puVar1 = puVar6;
        if ((uVar7 & 0x10) == 0) {
          puVar1 = puVar6 + -4;
          if (*(uint *)(puVar6[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar6[-1] + 4) * 4))(*puVar1);
          }
        }
        if (uVar7 != 0) {
          do {
            puVar6 = puVar1 + -8;
            if (*(uint *)(puVar1[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
            }
            if (*(uint *)(puVar1[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar6);
            }
            puVar1 = puVar6;
          } while (puVar6 != param1_00);
        }
        goto code_r0x803f887f;
      }
    }
  }
  return;
}



/* F3861   WASM index 3861  Address 0x803f8886 */

void unnamed_function_3861(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3862(*param1,param2);
  return;
}



/* F3862   WASM index 3862  Address 0x803f8894 */

void unnamed_function_3862(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x18f7f4;
  uStack_20 = 0x1311;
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
  iVar2 = 0x18f804;
  iStack_2c = 0x18f804;
  uStack_30 = 0x1312;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18f804;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x1312;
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



/* F3863   WASM index 3863  Address 0x803f8ba1 */

void unnamed_function_3863(int *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *param1_00;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  
  pcVar3 = (char *)*param1;
  if (*pcVar3 == '\0') {
    *pcVar3 = '\x01';
    pcVar2 = pcVar3;
    if (*(int *)(pcVar3 + 4) != 0) {
      unnamed_function_3842(pcVar3 + 4,*(int *)(pcVar3 + 4));
      unnamed_function_14769(*(undefined4 *)(pcVar3 + 4));
      pcVar3[0xc] = '\0';
      pcVar3[0xd] = '\0';
      pcVar3[0xe] = '\0';
      pcVar3[0xf] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3[8] = '\0';
      pcVar3[9] = '\0';
      pcVar3[10] = '\0';
      pcVar3[0xb] = '\0';
      pcVar2 = (char *)*param1;
    }
    *(undefined8 *)(pcVar3 + 4) = *param2;
    *(undefined4 *)(pcVar3 + 0xc) = *(undefined4 *)(param2 + 1);
    *param2 = 0;
    *(undefined4 *)(param2 + 1) = 0;
    pcVar2[0x24] = '\0';
    pcVar2[0x25] = '\0';
    pcVar2[0x26] = '\0';
    pcVar2[0x27] = '\0';
    param1_00 = *(undefined4 **)(pcVar2 + 0x1c);
    iVar4 = *(int *)(pcVar2 + 0x20);
    pcVar2[0x1c] = '\0';
    pcVar2[0x1d] = '\0';
    pcVar2[0x1e] = '\0';
    pcVar2[0x1f] = '\0';
    pcVar2[0x20] = '\0';
    pcVar2[0x21] = '\0';
    pcVar2[0x22] = '\0';
    pcVar2[0x23] = '\0';
    puVar5 = *(undefined4 **)(pcVar2 + 0x28);
    iVar8 = *(int *)(pcVar2 + 0x2c);
    puVar1 = puVar5;
    if (iVar8 != 0) {
      puVar9 = puVar5 + iVar8 * 4;
      uVar6 = iVar8 * 0x10 - 0x10;
      puVar1 = puVar9;
      if ((uVar6 & 0x10) == 0) {
        puVar1 = puVar9 + -4;
        if (*(uint *)(puVar9[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar9[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar6 != 0) {
        do {
          puVar9 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar9);
          }
          puVar1 = puVar9;
        } while (puVar9 != puVar5);
      }
      puVar1 = *(undefined4 **)(pcVar2 + 0x28);
    }
    *(int *)(pcVar2 + 0x2c) = (int)puVar5 - (int)puVar1 >> 4;
    if (iVar4 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x803f8e5d:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar6 = iVar4 * 0x10 - 0x10;
      uVar7 = (uVar6 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar7 != 0) {
        iVar8 = uVar7 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          puVar1 = puVar1 + 4;
          iVar8 = iVar8 + -0x10;
        } while (iVar8 != 0);
      }
      puVar5 = param1_00 + iVar4 * 4;
      if (0x2f < uVar6) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 4);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar5);
      }
      if (param1_00 != (undefined4 *)0x0) {
        uVar6 = iVar4 * 0x10 - 0x10;
        puVar1 = puVar5;
        if ((uVar6 & 0x10) == 0) {
          puVar1 = puVar5 + -4;
          if (*(uint *)(puVar5[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar5[-1] + 4) * 4))(*puVar1);
          }
        }
        if (uVar6 != 0) {
          do {
            puVar5 = puVar1 + -8;
            if (*(uint *)(puVar1[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
            }
            if (*(uint *)(puVar1[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar5);
            }
            puVar1 = puVar5;
          } while (puVar5 != param1_00);
        }
        goto code_r0x803f8e5d;
      }
    }
  }
  return;
}



/* F3864   WASM index 3864  Address 0x803f8e64 */

void unnamed_function_3864(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3865(*param1,param2);
  return;
}



/* F3865   WASM index 3865  Address 0x803f8e72 */

void unnamed_function_3865(int param1,undefined4 param2)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  unnamed_function_3889(**(int **)(param1 + 8) + *(int *)(param1 + 0x10) * 0x20,param2);
  piVar1 = *(int **)(param1 + 8);
  iVar2 = piVar1[3];
  piVar1[3] = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    uStack_c = 0;
    uStack_4 = 0;
    unnamed_function_3890(&uStack_c,*piVar1,*piVar1 + piVar1[1] * 0x20,piVar1[1]);
    unnamed_function_3863(param1,&uStack_c);
    if ((int)uStack_c != 0) {
      unnamed_function_3842(&uStack_c,(int)uStack_c);
      unnamed_function_14769((int)uStack_c);
    }
  }
  return;
}



/* F3866   WASM index 3866  Address 0x803f8f0c */

undefined4 * unnamed_function_3866(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x18f714;
  piVar1 = (int *)param1[9];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F3867   WASM index 3867  Address 0x803f8f72 */

void unnamed_function_3867(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x18f714;
  piVar1 = (int *)param1[9];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_14769(param1);
  return;
}



/* F3868   WASM index 3868  Address 0x803f8fdc */

void unnamed_function_3868(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  puVar2 = *(undefined4 **)(param1 + 0x48);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x4c);
    puVar1 = puVar2;
    if (iVar4 != 0) {
      puVar5 = puVar2 + iVar4 * 4;
      uVar6 = iVar4 * 0x10 - 0x10;
      puVar1 = puVar5;
      if ((uVar6 & 0x10) == 0) {
        puVar1 = puVar5 + -4;
        if (*(uint *)(puVar5[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar5[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar6 != 0) {
        do {
          puVar5 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar5);
          }
          puVar1 = puVar5;
        } while (puVar5 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x48);
    }
    *(int *)(param1 + 0x4c) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x3c);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x40);
    puVar1 = puVar2;
    if (iVar4 != 0) {
      puVar5 = puVar2 + iVar4 * 4;
      uVar6 = iVar4 * 0x10 - 0x10;
      puVar1 = puVar5;
      if ((uVar6 & 0x10) == 0) {
        puVar1 = puVar5 + -4;
        if (*(uint *)(puVar5[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar5[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar6 != 0) {
        do {
          puVar5 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar5);
          }
          puVar1 = puVar5;
        } while (puVar5 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x3c);
    }
    *(int *)(param1 + 0x40) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x3b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x30));
  }
  piVar3 = *(int **)(param1 + 0x2c);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (*(char *)(param1 + 0x27) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
  }
  piVar3 = *(int **)(param1 + 0x18);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F3869   WASM index 3869  Address 0x803f925a */

void unnamed_function_3869(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3870(*param1,param2);
  return;
}



/* F3870   WASM index 3870  Address 0x803f9268 */

void unnamed_function_3870(undefined4 param1,undefined1 *param2)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  int *piStack_18;
  undefined8 uStack_14;
  int iStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  auStack_20[0] = *param2;
  uStack_1c = *(undefined4 *)(param2 + 4);
  piStack_18 = *(int **)(param2 + 8);
  if (piStack_18 != (int *)0x0) {
    piStack_18[1] = piStack_18[1] + 1;
  }
  if ((char)param2[0x17] < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_14,*(undefined4 *)(param2 + 0xc),*(undefined4 *)(param2 + 0x10));
  }
  else {
    iStack_c = *(int *)(param2 + 0x14);
    uStack_14 = *(undefined8 *)(param2 + 0xc);
  }
  uStack_8 = *(undefined4 *)(param2 + 0x18);
  piStack_4 = *(int **)(param2 + 0x1c);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  unnamed_function_3871(param1,auStack_20);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iStack_c < 0) {
    unnamed_function_14769((undefined4)uStack_14);
  }
  piVar1 = piStack_18;
  if ((piStack_18 != (int *)0x0) && (iVar2 = piStack_18[1], piStack_18[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F3871   WASM index 3871  Address 0x803f93e1 */

void unnamed_function_3871(int *param1,char *param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *param1_00;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  int iVar11;
  undefined4 *puVar12;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    *pcVar2 = '\x01';
    pcVar2[4] = *param2;
    uVar10 = *(undefined8 *)(param2 + 4);
    param2[4] = '\0';
    param2[5] = '\0';
    param2[6] = '\0';
    param2[7] = '\0';
    param2[8] = '\0';
    param2[9] = '\0';
    param2[10] = '\0';
    param2[0xb] = '\0';
    piVar3 = *(int **)(pcVar2 + 0xc);
    *(undefined8 *)(pcVar2 + 8) = uVar10;
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    pcVar4 = pcVar2 + 0x10;
    if (pcVar2[0x1b] < '\0') {
      unnamed_function_14769(*(undefined4 *)(pcVar2 + 0x10));
      pcVar2[0x18] = '\0';
      pcVar2[0x19] = '\0';
      pcVar2[0x1a] = '\0';
      pcVar2[0x1b] = '\0';
      pcVar4[0] = '\0';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\0';
      pcVar4[4] = '\0';
      pcVar4[5] = '\0';
      pcVar4[6] = '\0';
      pcVar4[7] = '\0';
    }
    *(undefined4 *)(pcVar2 + 0x18) = *(undefined4 *)(param2 + 0x14);
    *(undefined8 *)pcVar4 = *(undefined8 *)(param2 + 0xc);
    param2[0x17] = '\0';
    param2[0xc] = '\0';
    uVar10 = *(undefined8 *)(param2 + 0x18);
    param2[0x18] = '\0';
    param2[0x19] = '\0';
    param2[0x1a] = '\0';
    param2[0x1b] = '\0';
    param2[0x1c] = '\0';
    param2[0x1d] = '\0';
    param2[0x1e] = '\0';
    param2[0x1f] = '\0';
    piVar3 = *(int **)(pcVar2 + 0x20);
    *(undefined8 *)(pcVar2 + 0x1c) = uVar10;
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iVar5 = *param1;
    param1_00 = *(undefined4 **)(iVar5 + 0x30);
    *(undefined4 *)(iVar5 + 0x30) = 0;
    iVar6 = *(int *)(iVar5 + 0x34);
    *(undefined8 *)(iVar5 + 0x34) = 0;
    puVar7 = *(undefined4 **)(iVar5 + 0x3c);
    iVar11 = *(int *)(iVar5 + 0x40);
    puVar1 = puVar7;
    if (iVar11 != 0) {
      puVar12 = puVar7 + iVar11 * 4;
      uVar8 = iVar11 * 0x10 - 0x10;
      puVar1 = puVar12;
      if ((uVar8 & 0x10) == 0) {
        puVar1 = puVar12 + -4;
        if (*(uint *)(puVar12[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar12[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar8 != 0) {
        do {
          puVar12 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar12);
          }
          puVar1 = puVar12;
        } while (puVar12 != puVar7);
      }
      puVar1 = *(undefined4 **)(iVar5 + 0x3c);
    }
    *(int *)(iVar5 + 0x40) = (int)puVar7 - (int)puVar1 >> 4;
    if (iVar6 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x803f977e:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar8 = iVar6 * 0x10 - 0x10;
      uVar9 = (uVar8 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar9 != 0) {
        iVar5 = uVar9 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          puVar1 = puVar1 + 4;
          iVar5 = iVar5 + -0x10;
        } while (iVar5 != 0);
      }
      puVar7 = param1_00 + iVar6 * 4;
      if (0x2f < uVar8) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 4);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar7);
      }
      if (param1_00 != (undefined4 *)0x0) {
        uVar8 = iVar6 * 0x10 - 0x10;
        puVar1 = puVar7;
        if ((uVar8 & 0x10) == 0) {
          puVar1 = puVar7 + -4;
          if (*(uint *)(puVar7[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar7[-1] + 4) * 4))(*puVar1);
          }
        }
        if (uVar8 != 0) {
          do {
            puVar7 = puVar1 + -8;
            if (*(uint *)(puVar1[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
            }
            if (*(uint *)(puVar1[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar7);
            }
            puVar1 = puVar7;
          } while (puVar7 != param1_00);
        }
        goto code_r0x803f977e;
      }
    }
  }
  return;
}



/* F3872   WASM index 3872  Address 0x803f9786 */

void unnamed_function_3872(char *param1,undefined4 *param2,int *param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [4];
  undefined4 uVar8;
  double dVar9;
  undefined1 (*pauVar10) [16];
  int iVar11;
  int *piVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  double dVar16;
  undefined8 uVar17;
  int iVar18;
  int *piVar19;
  undefined8 *puVar20;
  char *pcVar21;
  uint *puVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  undefined1 *puVar29;
  int iVar30;
  int iVar31;
  int *piVar32;
  char *param1_00;
  int iVar33;
  int iVar34;
  undefined1 (*pauVar35) [16];
  uint uVar36;
  int iVar37;
  int iVar38;
  int *piVar39;
  int *piVar40;
  int iVar41;
  undefined8 uVar42;
  double dVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 uVar48;
  uint uVar49;
  int iVar50;
  byte *pbVar51;
  undefined8 *puVar52;
  char *param2_00;
  int iVar53;
  uint uVar54;
  uint uVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  uint *puVar59;
  uint uVar60;
  byte *pbVar61;
  int iVar62;
  byte *pbVar63;
  byte *pbVar64;
  undefined8 uStack_68;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [12];
  undefined4 uStack_50;
  undefined1 auStack_4c [8];
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  uint auStack_18 [2];
  undefined1 *puStack_10;
  int aiStack_c [2];
  uint *puStack_4;
  
  piVar40 = (int *)0x0;
  dVar16 = 0.0;
  uVar17 = 0;
  param1[4] = '\0';
  param1[5] = '\0';
  param1[6] = '\0';
  param1[7] = '\0';
  param1[8] = '\0';
  param1[9] = '\0';
  param1[10] = '\0';
  param1[0xb] = '\0';
  *(undefined1 (*) [16])(param1 + 0xc) = ZEXT816(0);
  param1[0x1c] = '\0';
  param1[0x1d] = '\0';
  param1[0x1e] = '\0';
  param1[0x1f] = '\0';
  *param1 = '\x01';
  pcVar21 = (char *)*param2;
  puVar59 = (uint *)*param3;
  iVar18 = iRam001e2fdc;
  if (puVar59 == (uint *)0x0) {
    iVar18 = 0;
  }
  if (iVar18 == 0) {
    uVar23 = param3[1];
    uStack_68 = (ulonglong)uVar23 << 0x20;
    if (uVar23 != 0) {
      *(int *)(uVar23 + 4) = *(int *)(uVar23 + 4) + 1;
    }
  }
  else {
    auStack_18[0] = *puVar59;
    if ((uRam001e2fcc != 0) && (iRam001e2fd4 != 0)) {
      uVar23 = uRam001e2fcc - 1 & auStack_18[0];
      uVar49 = popcnt(uRam001e2fcc);
      if ((1 < uVar49) && (uVar23 = auStack_18[0], uRam001e2fcc <= auStack_18[0])) {
        uVar23 = auStack_18[0] % uRam001e2fcc;
      }
      piVar32 = *(int **)(iRam001e2fc8 + uVar23 * 4);
      if ((piVar32 != (int *)0x0) && (piVar32 = (int *)*piVar32, piVar32 != (int *)0x0)) {
        do {
          uVar60 = piVar32[1];
          if (auStack_18[0] == uVar60) {
            if (piVar32[2] == auStack_18[0]) {
              iVar18 = piVar32[4];
              uStack_68 = *(longlong *)(piVar32 + 3);
              if (iVar18 != 0) {
                *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
              }
              goto code_r0x803fa2c2;
            }
          }
          else {
            if (uVar49 < 2) {
              uVar60 = uVar60 & uRam001e2fcc - 1;
            }
            else if (uRam001e2fcc <= uVar60) {
              uVar60 = uVar60 % uRam001e2fcc;
            }
            if (uVar60 != uVar23) break;
          }
          piVar32 = (int *)*piVar32;
        } while (piVar32 != (int *)0x0);
      }
    }
    puVar22 = (uint *)puVar59[0x55];
    if ((uint *)puVar59[0x55] == (uint *)0x0) {
      puVar22 = puVar59;
    }
    uVar23 = puVar22[6];
    if (uVar23 == 0) {
      iVar18 = param3[1];
      uStack_68 = CONCAT44(iVar18,puVar59);
      if (iVar18 != 0) {
        *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
      }
    }
    else {
      uVar49 = puVar22[8];
      uVar60 = puVar22[9];
      uVar24 = uVar49;
      if ((int)uVar49 <= (int)uVar60) {
        uVar24 = uVar60;
      }
      if (iRam001e2fdc < (int)uVar24) {
        if ((int)uVar23 < 0) {
code_r0x803fae9d:
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar24 = puVar22[5];
        iVar18 = export::_Znwm(uVar23);
        if (uVar23 != 0) {
          memory_copy(0,0,uVar23,uVar24,iVar18);
        }
        do {
          iStack_24 = 0;
          uVar23 = 1;
          if (1 < (int)uVar60 >> 1) {
            uVar23 = (int)uVar60 >> 1;
          }
          uVar24 = 1;
          if (1 < (int)uVar49 >> 1) {
            uVar24 = (int)uVar49 >> 1;
          }
          iVar25 = uVar23 * uVar24 * 4;
          if (iVar25 != 0) {
            if (iVar25 < 0) goto code_r0x803fae9d;
            iStack_24 = export::_Znwm(iVar25);
            if (iVar25 != 0) {
              memory_fill(0,iVar25,0,iStack_24);
            }
          }
          iVar30 = 0;
          iVar26 = uVar49 << 2;
          if ((int)uVar60 < 2) {
            iVar26 = 0;
          }
          iVar50 = 4;
          if ((int)uVar49 < 2) {
            iVar50 = 0;
          }
          iVar27 = iVar26 + iVar50;
          iVar28 = uVar49 * 8;
          iVar31 = 0;
          uVar60 = 0;
          uVar49 = uVar24;
          iVar41 = iVar50;
          iVar33 = iVar30;
          iVar53 = iVar26;
          iVar34 = iVar27;
          iVar62 = iVar31;
          do {
            do {
              puVar29 = (undefined1 *)(iStack_24 + iVar31);
              pbVar51 = (byte *)(iVar18 + iVar27);
              pbVar61 = (byte *)(iVar18 + iVar26);
              pbVar63 = (byte *)(iVar18 + iVar50);
              pbVar64 = (byte *)(iVar18 + iVar30);
              *puVar29 = (char)((uint)*pbVar51 + (uint)*pbVar61 + (uint)*pbVar63 + (uint)*pbVar64 >>
                               2);
              puVar29[1] = (char)((uint)pbVar51[1] +
                                  (uint)pbVar61[1] + (uint)pbVar63[1] + (uint)pbVar64[1] >> 2);
              puVar29[2] = (char)((uint)pbVar51[2] +
                                  (uint)pbVar61[2] + (uint)pbVar63[2] + (uint)pbVar64[2] >> 2);
              puVar29[3] = (char)((uint)pbVar51[3] +
                                  (uint)pbVar61[3] + (uint)pbVar63[3] + (uint)pbVar64[3] >> 2);
              iVar27 = iVar27 + 8;
              iVar30 = iVar30 + 8;
              iVar50 = iVar50 + 8;
              iVar26 = iVar26 + 8;
              iVar31 = iVar31 + 4;
              uVar49 = uVar49 - 1;
            } while (uVar49 != 0);
            iVar27 = iVar34 + iVar28;
            iVar30 = iVar33 + iVar28;
            iVar50 = iVar41 + iVar28;
            iVar26 = iVar53 + iVar28;
            iVar31 = iVar62 + uVar24 * 4;
            uVar60 = uVar60 + 1;
            uVar49 = uVar24;
            iVar41 = iVar50;
            iVar33 = iVar30;
            iVar53 = iVar26;
            iVar34 = iVar27;
            iVar62 = iVar31;
          } while (uVar60 != uVar23);
          unnamed_function_14769(iVar18);
          uVar54 = uVar24;
          if ((int)uVar24 <= (int)uVar23) {
            uVar54 = uVar23;
          }
          iVar18 = iStack_24;
          uVar60 = uVar23;
        } while (iRam001e2fdc < (int)uVar54);
        iStack_20 = iVar25;
        iStack_1c = iVar25;
        unnamed_function_6946(&uStack_68,&iStack_24,uVar24,uVar23,0x3ff,0x3f1);
        if (iStack_24 != 0) {
          iStack_20 = 0;
          unnamed_function_14769(iStack_24);
        }
        *(undefined1 *)((int)(uint *)uStack_68 + 0x60) = 1;
        iVar18 = *param3;
        *(undefined1 *)((int)(uint *)uStack_68 + 0x61) = *(undefined1 *)(iVar18 + 0x61);
        *(undefined8 *)((int)(uint *)uStack_68 + 0x3c) = *(undefined8 *)(iVar18 + 0x3c);
        *(undefined8 *)((int)(uint *)uStack_68 + 0x48) = *(undefined8 *)(iVar18 + 0x48);
        *(undefined4 *)((int)(uint *)uStack_68 + 0x5c) = *(undefined4 *)(iVar18 + 0x5c);
        if ((uint *)iVar18 != (uint *)uStack_68) {
          puVar20 = (undefined8 *)((int)(uint *)uStack_68 + 4);
          iVar25 = (int)*(char *)(iVar18 + 0xf);
          if (*(char *)((int)(uint *)uStack_68 + 0xf) < '\0') {
            puVar52 = *(undefined8 **)(iVar18 + 4);
            if (-1 < iVar25) {
              puVar52 = (undefined8 *)(iVar18 + 4);
            }
            iVar18 = *(int *)(iVar18 + 8);
            if (-1 < iVar25) {
              iVar18 = iVar25;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (puVar20,puVar52,iVar18);
          }
          else if (iVar25 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (puVar20,*(undefined4 *)(iVar18 + 4),*(undefined4 *)(iVar18 + 8));
          }
          else {
            *(undefined4 *)((int)(uint *)uStack_68 + 0xc) = *(undefined4 *)(iVar18 + 0xc);
            *puVar20 = *(undefined8 *)(iVar18 + 4);
          }
        }
        _auStack_60 = ZEXT816(0);
        uStack_50 = 0x3f800000;
        _auStack_4c = ZEXT816(0);
        uStack_3c = 0x3f800000;
        _auStack_38 = ZEXT816(0);
        uStack_28 = 0x3f800000;
        iVar18 = (int)(uint *)uStack_68;
        unnamed_function_274((int)(uint *)uStack_68 + 0x108,auStack_60);
        unnamed_function_1135((int *)(iVar18 + 0x11c));
        uVar8 = auStack_4c._0_4_;
        auVar58._12_4_ = 0;
        auVar58._0_12_ = stack0xffffffb8;
        _auStack_4c = auVar58 << 0x20;
        iVar25 = *(int *)(iVar18 + 0x11c);
        *(undefined4 *)(iVar18 + 0x11c) = uVar8;
        if (iVar25 != 0) {
          unnamed_function_14769(iVar25);
        }
        auVar58 = _auStack_4c;
        *(undefined4 *)(iVar18 + 0x120) = auStack_4c._4_4_;
        auStack_4c._4_4_ = 0;
        auVar14 = _auStack_4c;
        *(undefined4 *)(iVar18 + 300) = uStack_3c;
        iStack_44 = auVar58._8_4_;
        *(int *)(iVar18 + 0x124) = iStack_44;
        iStack_40 = auVar58._12_4_;
        *(int *)(iVar18 + 0x128) = iStack_40;
        if (iStack_40 != 0) {
          uVar23 = *(uint *)(iStack_44 + 4);
          uVar49 = *(uint *)(iVar18 + 0x120);
          if ((uVar49 & uVar49 - 1) == 0) {
            uVar23 = uVar49 - 1 & uVar23;
          }
          else if (uVar49 <= uVar23) {
            uVar23 = uVar23 % uVar49;
          }
          *(int *)(*(int *)(iVar18 + 0x11c) + uVar23 * 4) = iVar18 + 0x124;
          _iStack_44 = 0;
          auVar14 = _auStack_4c;
        }
        _auStack_4c = auVar14;
        unnamed_function_532((int *)(iVar18 + 0x130));
        uVar8 = auStack_38._0_4_;
        auVar14._12_4_ = 0;
        auVar14._0_12_ = stack0xffffffcc;
        _auStack_38 = auVar14 << 0x20;
        iVar25 = *(int *)(iVar18 + 0x130);
        *(undefined4 *)(iVar18 + 0x130) = uVar8;
        if (iVar25 != 0) {
          unnamed_function_14769(iVar25);
        }
        auVar58 = _auStack_38;
        *(undefined4 *)(iVar18 + 0x134) = auStack_38._4_4_;
        auStack_38._4_4_ = 0;
        auVar14 = _auStack_38;
        *(undefined4 *)(iVar18 + 0x140) = uStack_28;
        iStack_30 = auVar58._8_4_;
        *(int *)(iVar18 + 0x138) = iStack_30;
        iStack_2c = auVar58._12_4_;
        *(int *)(iVar18 + 0x13c) = iStack_2c;
        if (iStack_2c != 0) {
          uVar23 = *(uint *)(iStack_30 + 4);
          uVar49 = *(uint *)(iVar18 + 0x134);
          if ((uVar49 & uVar49 - 1) == 0) {
            uVar23 = uVar49 - 1 & uVar23;
          }
          else if (uVar49 <= uVar23) {
            uVar23 = uVar23 % uVar49;
          }
          *(int *)(*(int *)(iVar18 + 0x130) + uVar23 * 4) = iVar18 + 0x138;
          _iStack_30 = 0;
          auVar14 = _auStack_38;
        }
        _auStack_38 = auVar14;
        unnamed_function_154(auStack_38);
        unnamed_function_317(auStack_4c);
        piVar32 = (int *)auStack_5c._4_4_;
        while (piVar32 != (int *)0x0) {
          iVar18 = *piVar32;
          if (*(char *)((int)piVar32 + 0x13) < '\0') {
            unnamed_function_14769(piVar32[2]);
          }
          unnamed_function_14769(piVar32);
          piVar32 = (int *)iVar18;
        }
        auVar7 = auStack_60;
        auVar56._12_4_ = 0;
        auVar56._0_12_ = auStack_5c;
        _auStack_60 = auVar56 << 0x20;
        if (auVar7 != (undefined1  [4])0x0) {
          unnamed_function_14769(auVar7);
        }
        auVar58 = _auStack_60;
        auStack_5c[4] = 0;
        _auStack_60 = 0x656c646e75426666;
        auVar14 = _auStack_60;
        auStack_5c._8_4_ = auVar58._12_4_;
        _auStack_60 = auVar14._0_11_;
        auStack_5c[7] = 8;
        iVar18 = unnamed_function_169(*param3 + 0x11c,auStack_60);
        if (auStack_5c[7] < '\0') {
          unnamed_function_14769(auStack_60);
        }
        auVar58 = _auStack_60;
        if (iVar18 != 0) {
          auStack_5c[4] = 0;
          _auStack_60 = 0x656c646e75426666;
          auVar14 = _auStack_60;
          auStack_5c._8_4_ = auVar58._12_4_;
          _auStack_60 = auVar14._0_11_;
          auStack_5c[7] = 8;
          puStack_10 = auStack_60;
          puStack_4 = (uint *)((int)(uint *)uStack_68 + 0x11c);
          unnamed_function_684(aiStack_c,&puStack_4,puStack_10,&puStack_10);
          if (aiStack_c[0] != iVar18) {
            puVar20 = (undefined8 *)(aiStack_c[0] + 0x14);
            iVar25 = (int)*(char *)(iVar18 + 0x1f);
            if (*(char *)(aiStack_c[0] + 0x1f) < '\0') {
              puVar52 = *(undefined8 **)(iVar18 + 0x14);
              if (-1 < iVar25) {
                puVar52 = (undefined8 *)(iVar18 + 0x14);
              }
              iVar18 = *(int *)(iVar18 + 0x18);
              if (-1 < iVar25) {
                iVar18 = iVar25;
              }
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                        (puVar20,puVar52,iVar18);
            }
            else if (iVar25 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                        (puVar20,*(undefined4 *)(iVar18 + 0x14),*(undefined4 *)(iVar18 + 0x18));
            }
            else {
              *(undefined4 *)(aiStack_c[0] + 0x1c) = *(undefined4 *)(iVar18 + 0x1c);
              *puVar20 = *(undefined8 *)(iVar18 + 0x14);
            }
          }
          if (auStack_5c[7] < '\0') {
            unnamed_function_14769(auStack_60);
          }
        }
        auVar58 = _auStack_60;
        auStack_5c[4] = 0;
        _auStack_60 = 0x6449687461506666;
        auVar14 = _auStack_60;
        auStack_5c._8_4_ = auVar58._12_4_;
        _auStack_60 = auVar14._0_11_;
        auStack_5c[7] = 8;
        iVar18 = unnamed_function_169(*param3 + 0x108,auStack_60);
        if (auStack_5c[7] < '\0') {
          unnamed_function_14769(auStack_60);
        }
        auVar58 = _auStack_60;
        if (iVar18 != 0) {
          uVar42 = *(undefined8 *)(iVar18 + 0x18);
          auStack_5c[4] = 0;
          _auStack_60 = 0x6449687461506666;
          auVar14 = _auStack_60;
          auStack_5c._8_4_ = auVar58._12_4_;
          _auStack_60 = auVar14._0_11_;
          auStack_5c[7] = 8;
          puStack_10 = auStack_60;
          puStack_4 = (uint *)((int)(uint *)uStack_68 + 0x108);
          unnamed_function_605(aiStack_c,&puStack_4,puStack_10,&puStack_10);
          *(undefined8 *)(aiStack_c[0] + 0x18) = uVar42;
          if (auStack_5c[7] < '\0') {
            unnamed_function_14769(auStack_60);
          }
        }
        auStack_5c._6_2_ = 0xa00;
        auStack_5c._4_2_ = uRam001484d8;
        _auStack_60 = uRam001484d0;
        iVar18 = unnamed_function_169(*param3 + 0x108,auStack_60);
        if (auStack_5c[7] < '\0') {
          unnamed_function_14769(auStack_60);
        }
        if (iVar18 != 0) {
          uVar42 = *(undefined8 *)(iVar18 + 0x18);
          auStack_5c._6_2_ = 0xa00;
          auStack_5c._4_2_ = uRam001484d8;
          _auStack_60 = uRam001484d0;
          puStack_10 = auStack_60;
          puStack_4 = (uint *)((int)(uint *)uStack_68 + 0x108);
          unnamed_function_605(aiStack_c,&puStack_4,puStack_10,&puStack_10);
          *(undefined8 *)(aiStack_c[0] + 0x18) = uVar42;
          if (auStack_5c[7] < '\0') {
            unnamed_function_14769(auStack_60);
          }
        }
        *(int *)((int)(uint *)uStack_68 + 0xfc) = *(int *)((int)(uint *)uStack_68 + 0xfc) + 1;
        iVar18 = *(int *)((int)(uint *)uStack_68 + 0x154);
        if (*(int *)((int)(uint *)uStack_68 + 0x154) == 0) {
          iVar18 = (int)(uint *)uStack_68;
        }
        if (*(char *)(iVar18 + 0x174) == '\0') {
          *(int *)(iVar18 + 0x15c) = *(int *)(iVar18 + 0x15c) + 1;
        }
        puStack_4 = auStack_18;
        aiStack_c[0] = 0x1e2fc8;
        unnamed_function_516(auStack_60,aiStack_c,puStack_4,&puStack_4);
        if (uStack_68._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_68._4_4_ + 4) = *(int *)((int)uStack_68._4_4_ + 4) + 1;
        }
        *(uint **)((int)auStack_60 + 0xc) = (uint *)uStack_68;
        piVar32 = *(int **)((int)auStack_60 + 0x10);
        *(int **)((int)auStack_60 + 0x10) = uStack_68._4_4_;
        if ((piVar32 != (int *)0x0) && (iVar18 = piVar32[1], piVar32[1] = iVar18 + -1, iVar18 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar32 + 8) * 4))(piVar32);
          iVar18 = piVar32[2];
          if ((iVar18 == 0) || (piVar32[2] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
          }
        }
      }
      else {
        iVar18 = param3[1];
        uStack_68 = CONCAT44(iVar18,puVar59);
        if (iVar18 != 0) {
          *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
        }
      }
    }
code_r0x803fa2c2:
    puVar59 = (uint *)uStack_68;
  }
  *(uint **)(param1 + 4) = puVar59;
  piVar32 = *(int **)(param1 + 8);
  *(int **)(param1 + 8) = uStack_68._4_4_;
  uStack_68 = 0;
  if ((piVar32 != (int *)0x0) && (iVar18 = piVar32[1], piVar32[1] = iVar18 + -1, iVar18 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar32 + 8) * 4))(piVar32);
    iVar18 = piVar32[2];
    if ((iVar18 == 0) || (piVar32[2] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
    }
  }
  piVar32 = uStack_68._4_4_;
  if ((uStack_68._4_4_ != (int *)0x0) &&
     (iVar18 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
    iVar18 = piVar32[2];
    if ((iVar18 == 0) || (piVar32[2] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
    }
  }
  piVar32 = (int *)(param1 + 4);
  param1_00 = param1 + 0xc;
  if (param1_00 != pcVar21) {
    iVar18 = (int)pcVar21[0xb];
    if (param1[0x17] < '\0') {
      param2_00 = *(char **)pcVar21;
      if (-1 < iVar18) {
        param2_00 = pcVar21;
      }
      iVar25 = *(int *)(pcVar21 + 4);
      if (-1 < iVar18) {
        iVar25 = iVar18;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,param2_00,iVar25);
    }
    else if (iVar18 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,*(undefined4 *)pcVar21,*(undefined4 *)(pcVar21 + 4));
    }
    else {
      *(undefined4 *)(param1 + 0x14) = *(undefined4 *)(pcVar21 + 8);
      *(undefined8 *)param1_00 = *(undefined8 *)pcVar21;
    }
  }
  if ((uint *)*piVar32 == (uint *)0x0) {
    piVar19 = (int *)0x0;
  }
  else {
    piVar12 = (int *)0x0;
    if ((uRam001e2fe4 != 0) && (uRam001e2fec != 0)) {
      uVar49 = *(uint *)*piVar32;
      uVar23 = uVar49 & uRam001e2fe4 - 1;
      uVar60 = popcnt(uRam001e2fe4);
      if ((1 < uVar60) && (uVar23 = uVar49, uRam001e2fe4 <= uVar49)) {
        uVar23 = uVar49 % uRam001e2fe4;
      }
      piVar40 = *(int **)(iRam001e2fe0 + uVar23 * 4);
      if ((piVar40 != (int *)0x0) && (piVar40 = (int *)*piVar40, piVar40 != (int *)0x0)) {
        do {
          uVar24 = piVar40[1];
          if (uVar49 == uVar24) {
            if (piVar40[2] == uVar49) {
              if ((piVar40[4] != 0) &&
                 (piVar19 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar40[4]),
                 piVar19 != (int *)0x0)) {
                piVar40 = (int *)piVar40[3];
                if (piVar40 != (int *)0x0) goto code_r0x803fab43;
                iVar18 = piVar19[1];
                piVar19[1] = iVar18 + -1;
                if (iVar18 == 0) {
                  (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
                  iVar18 = piVar19[2];
                  if ((iVar18 == 0) || (piVar19[2] = iVar18 + -1, iVar18 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                  }
                }
              }
              break;
            }
          }
          else {
            if (uVar60 < 2) {
              uVar24 = uVar24 & uRam001e2fe4 - 1;
            }
            else if (uRam001e2fe4 <= uVar24) {
              uVar24 = uVar24 % uRam001e2fe4;
            }
            if (uVar24 != uVar23) break;
          }
          piVar40 = (int *)*piVar40;
        } while (piVar40 != (int *)0x0);
      }
    }
    iVar18 = *(int *)(*piVar32 + 0x154);
    if (iVar18 == 0) {
      iVar18 = *piVar32;
    }
    piVar19 = piVar12;
    if (*(uint *)(iVar18 + 0x18) == 0) {
      piVar40 = (int *)0x0;
    }
    else {
      uVar23 = *(uint *)(iVar18 + 0x20);
      if ((int)uVar23 < 1) {
        piVar40 = (int *)0x0;
      }
      else {
        uVar49 = *(uint *)(iVar18 + 0x24);
        if ((int)uVar49 < 1) {
          piVar40 = (int *)0x0;
        }
        else {
          piVar40 = (int *)0x0;
          piVar19 = (int *)0x0;
          if (uVar23 * 4 * uVar49 <= *(uint *)(iVar18 + 0x18)) {
            piVar19 = (int *)export::_Znwm(0x20);
            piVar19[5] = 0;
            piVar19[6] = 0;
            *piVar19 = 0x18f7c0;
            piVar19[1] = 0;
            piVar19[2] = 0;
            piVar19[7] = 0;
            uVar60 = 0x40;
            if (uVar49 < 0x40) {
              uVar60 = uVar49;
            }
            piVar19[4] = uVar60;
            uVar24 = 0x40;
            if (uVar23 < 0x40) {
              uVar24 = uVar23;
            }
            piVar19[3] = uVar24;
            auVar57[0xf] = 0;
            auVar57._0_15_ = stack0xffffffa1;
            _auStack_60 = auVar57 << 8;
            piVar12 = piVar19 + 5;
            unnamed_function_1114(piVar12,uVar24 * uVar60 * 4,auStack_60);
            piVar40 = piVar19 + 3;
            iVar25 = piVar19[4];
            if (0 < iVar25) {
              iVar26 = *piVar40;
              iVar30 = 0;
              do {
                iVar50 = iVar30 + 1;
                iVar41 = (int)(iVar50 * uVar49) / iVar25;
                iVar33 = (int)(iVar30 * uVar49) / iVar25;
                if (0 < iVar26) {
                  iVar25 = iVar33 + 1;
                  if (iVar33 + 1 <= iVar41) {
                    iVar25 = iVar41;
                  }
                  iVar41 = 0;
                  do {
                    iVar34 = (int)(iVar41 * uVar23) / iVar26;
                    iVar62 = iVar41 + 1;
                    iVar27 = (int)(iVar62 * uVar23) / iVar26;
                    iVar53 = iVar34 + 1;
                    if (iVar34 + 1 <= iVar27) {
                      iVar53 = iVar27;
                    }
                    uVar54 = iVar53 - iVar34;
                    uVar55 = uVar54 & 0xfffffffc;
                    pauVar35 = (undefined1 (*) [16])
                               (*(int *)(iVar18 + 0x14) + (iVar34 + iVar33 * uVar23) * 4);
                    iVar28 = 0;
                    uVar60 = 0;
                    iVar37 = 0;
                    uVar24 = 0;
                    iVar27 = iVar33;
                    iVar31 = iVar33 * uVar23;
                    do {
                      iVar11 = iVar34;
                      if (uVar54 < 4) {
code_r0x803fa8f8:
                        iVar38 = iVar53 - iVar11;
                        pbVar51 = (byte *)(*(int *)(iVar18 + 0x14) + (iVar11 + iVar31) * 4);
                        do {
                          iVar28 = iVar28 + (uint)*pbVar51;
                          uVar24 = uVar24 + pbVar51[3];
                          iVar37 = iVar37 + (uint)pbVar51[2];
                          uVar60 = uVar60 + pbVar51[1];
                          pbVar51 = pbVar51 + 4;
                          iVar38 = iVar38 + -1;
                        } while (iVar38 != 0);
                      }
                      else {
                        auVar13._4_12_ = SUB1612(ZEXT816(0),4);
                        auVar13._0_4_ = iVar37;
                        auVar15._4_12_ = SUB1612(ZEXT816(0),4);
                        auVar15._0_4_ = iVar28;
                        pauVar10 = pauVar35;
                        uVar36 = uVar55;
                        auVar58 = ZEXT416(uVar24);
                        auVar14 = ZEXT416(uVar60);
                        do {
                          auVar56 = *pauVar10;
                          uVar48 = auVar56[0];
                          auVar2[1] = auVar56[7];
                          auVar2[0] = auVar56[3];
                          auVar2[2] = auVar56[0xb];
                          auVar2[3] = auVar56[0xf];
                          auVar2[4] = uVar48;
                          auVar2[5] = uVar48;
                          auVar2[6] = uVar48;
                          auVar2[7] = uVar48;
                          auVar2[8] = uVar48;
                          auVar2[9] = uVar48;
                          auVar2[10] = uVar48;
                          auVar2[0xb] = uVar48;
                          auVar2[0xc] = uVar48;
                          auVar2[0xd] = uVar48;
                          auVar2[0xe] = uVar48;
                          auVar2[0xf] = uVar48;
                          auVar57 = i16x8_extend_low_i8x16_u(auVar2);
                          auVar57 = i32x4_extend_low_i16x8_u(auVar57);
                          auVar44._0_4_ = auVar58._0_4_ + auVar57._0_4_;
                          auVar44._4_4_ = auVar58._4_4_ + auVar57._4_4_;
                          auVar44._8_4_ = auVar58._8_4_ + auVar57._8_4_;
                          auVar44._12_4_ = auVar58._12_4_ + auVar57._12_4_;
                          auVar3[1] = auVar56[6];
                          auVar3[0] = auVar56[2];
                          auVar3[2] = auVar56[10];
                          auVar3[3] = auVar56[0xe];
                          auVar3[4] = uVar48;
                          auVar3[5] = uVar48;
                          auVar3[6] = uVar48;
                          auVar3[7] = uVar48;
                          auVar3[8] = uVar48;
                          auVar3[9] = uVar48;
                          auVar3[10] = uVar48;
                          auVar3[0xb] = uVar48;
                          auVar3[0xc] = uVar48;
                          auVar3[0xd] = uVar48;
                          auVar3[0xe] = uVar48;
                          auVar3[0xf] = uVar48;
                          auVar58 = i16x8_extend_low_i8x16_u(auVar3);
                          auVar58 = i32x4_extend_low_i16x8_u(auVar58);
                          auVar45._0_4_ = auVar13._0_4_ + auVar58._0_4_;
                          auVar45._4_4_ = auVar13._4_4_ + auVar58._4_4_;
                          auVar45._8_4_ = auVar13._8_4_ + auVar58._8_4_;
                          auVar45._12_4_ = auVar13._12_4_ + auVar58._12_4_;
                          auVar4[1] = auVar56[5];
                          auVar4[0] = auVar56[1];
                          auVar4[2] = auVar56[9];
                          auVar4[3] = auVar56[0xd];
                          auVar4[4] = uVar48;
                          auVar4[5] = uVar48;
                          auVar4[6] = uVar48;
                          auVar4[7] = uVar48;
                          auVar4[8] = uVar48;
                          auVar4[9] = uVar48;
                          auVar4[10] = uVar48;
                          auVar4[0xb] = uVar48;
                          auVar4[0xc] = uVar48;
                          auVar4[0xd] = uVar48;
                          auVar4[0xe] = uVar48;
                          auVar4[0xf] = uVar48;
                          auVar58 = i16x8_extend_low_i8x16_u(auVar4);
                          auVar58 = i32x4_extend_low_i16x8_u(auVar58);
                          auVar46._0_4_ = auVar14._0_4_ + auVar58._0_4_;
                          auVar46._4_4_ = auVar14._4_4_ + auVar58._4_4_;
                          auVar46._8_4_ = auVar14._8_4_ + auVar58._8_4_;
                          auVar46._12_4_ = auVar14._12_4_ + auVar58._12_4_;
                          auVar5[1] = auVar56[4];
                          auVar5[0] = uVar48;
                          auVar5[2] = auVar56[8];
                          auVar5[3] = auVar56[0xc];
                          auVar5[4] = uVar48;
                          auVar5[5] = uVar48;
                          auVar5[6] = uVar48;
                          auVar5[7] = uVar48;
                          auVar5[8] = uVar48;
                          auVar5[9] = uVar48;
                          auVar5[10] = uVar48;
                          auVar5[0xb] = uVar48;
                          auVar5[0xc] = uVar48;
                          auVar5[0xd] = uVar48;
                          auVar5[0xe] = uVar48;
                          auVar5[0xf] = uVar48;
                          auVar58 = i16x8_extend_low_i8x16_u(auVar5);
                          auVar58 = i32x4_extend_low_i16x8_u(auVar58);
                          auVar47._0_4_ = auVar15._0_4_ + auVar58._0_4_;
                          auVar47._4_4_ = auVar15._4_4_ + auVar58._4_4_;
                          auVar47._8_4_ = auVar15._8_4_ + auVar58._8_4_;
                          auVar47._12_4_ = auVar15._12_4_ + auVar58._12_4_;
                          pauVar10 = pauVar10 + 1;
                          uVar36 = uVar36 - 4;
                          auVar58 = auVar44;
                          auVar13 = auVar45;
                          auVar14 = auVar46;
                          auVar15 = auVar47;
                        } while (uVar36 != 0);
                        uVar24 = auVar44._0_4_ + auVar44._8_4_ +
                                 auVar44._4_4_ +
                                 (int)(CONCAT17((char)((uint)auVar44._12_4_ >> 0x18),
                                                CONCAT16((char)((uint)auVar44._12_4_ >> 0x10),
                                                         CONCAT15((char)((uint)auVar44._12_4_ >> 8),
                                                                  CONCAT14((char)auVar44._12_4_,
                                                                           auVar44._8_4_)))) >> 0x20
                                      );
                        iVar37 = auVar45._0_4_ + auVar45._8_4_ +
                                 auVar45._4_4_ +
                                 (int)(CONCAT17((char)((uint)auVar45._12_4_ >> 0x18),
                                                CONCAT16((char)((uint)auVar45._12_4_ >> 0x10),
                                                         CONCAT15((char)((uint)auVar45._12_4_ >> 8),
                                                                  CONCAT14((char)auVar45._12_4_,
                                                                           auVar45._8_4_)))) >> 0x20
                                      );
                        uVar60 = auVar46._0_4_ + auVar46._8_4_ +
                                 auVar46._4_4_ +
                                 (int)(CONCAT17((char)((uint)auVar46._12_4_ >> 0x18),
                                                CONCAT16((char)((uint)auVar46._12_4_ >> 0x10),
                                                         CONCAT15((char)((uint)auVar46._12_4_ >> 8),
                                                                  CONCAT14((char)auVar46._12_4_,
                                                                           auVar46._8_4_)))) >> 0x20
                                      );
                        iVar28 = auVar47._0_4_ + auVar47._8_4_ +
                                 auVar47._4_4_ +
                                 (int)(CONCAT17((char)((uint)auVar47._12_4_ >> 0x18),
                                                CONCAT16((char)((uint)auVar47._12_4_ >> 0x10),
                                                         CONCAT15((char)((uint)auVar47._12_4_ >> 8),
                                                                  CONCAT14((char)auVar47._12_4_,
                                                                           auVar47._8_4_)))) >> 0x20
                                      );
                        iVar11 = iVar34 + uVar55;
                        if (uVar55 != uVar54) goto code_r0x803fa8f8;
                      }
                      iVar31 = iVar31 + uVar23;
                      pauVar35 = (undefined1 (*) [16])(*pauVar35 + uVar23 * 4);
                      iVar27 = iVar27 + 1;
                    } while (iVar27 != iVar25);
                    uVar54 = uVar54 * (iVar25 - iVar33);
                    uVar55 = uVar54 >> 1;
                    *(char *)(*piVar12 + (iVar30 * iVar26 + iVar41) * 4) =
                         (char)((iVar28 + uVar55) / uVar54);
                    *(char *)(*piVar12 + (*piVar40 * iVar30 + iVar41) * 4 + 1) =
                         (char)((uVar55 + uVar60) / uVar54);
                    *(char *)(*piVar12 + (*piVar40 * iVar30 + iVar41) * 4 + 2) =
                         (char)((uVar55 + iVar37) / uVar54);
                    *(char *)(*piVar12 + (*piVar40 * iVar30 + iVar41) * 4 + 3) =
                         (char)((uVar55 + uVar24) / uVar54);
                    iVar26 = *piVar40;
                    iVar41 = iVar62;
                  } while (iVar62 < iVar26);
                  iVar25 = piVar19[4];
                }
                iVar30 = iVar50;
              } while (iVar50 < iVar25);
            }
            piVar12 = (int *)iRam001e2fe8;
            if (0x100 < uRam001e2fec) {
              while (piVar12 != (int *)0x0) {
                if ((piVar12[4] == 0) || (*(int *)(piVar12[4] + 4) == -1)) {
                  piVar39 = (int *)*piVar12;
                  unnamed_function_170(auStack_60,0x1e2fe0,piVar12);
                  auVar58 = _auStack_60;
                  auVar7 = auStack_60;
                  auVar6._12_4_ = 0;
                  auVar6._0_12_ = auStack_5c;
                  _auStack_60 = auVar6 << 0x20;
                  auVar14 = _auStack_60;
                  piVar12 = piVar39;
                  if (auVar7 != (undefined1  [4])0x0) {
                    auStack_5c[4] = auVar58[8];
                    bVar1 = auStack_5c[4] == '\x01';
                    _auStack_60 = auVar14;
                    if (((bVar1) && (piVar39 = *(int **)((int)auVar7 + 0x10), piVar39 != (int *)0x0)
                        ) && ((iVar18 = piVar39[2], iVar18 == 0 ||
                              (piVar39[2] = iVar18 + -1, iVar18 == 0)))) {
                      (**(code **)((ulonglong)*(uint *)(*piVar39 + 0x10) * 4))(piVar39);
                    }
                    unnamed_function_14769(auVar7);
                  }
                }
                else {
                  piVar12 = (int *)*piVar12;
                }
              }
            }
            aiStack_c[0] = *piVar32;
            iStack_24 = 0x1e2fe0;
            unnamed_function_516(auStack_60,&iStack_24,aiStack_c[0],aiStack_c);
            piVar19[2] = piVar19[2] + 1;
            *(int **)((int)auStack_60 + 0xc) = piVar40;
            piVar12 = *(int **)((int)auStack_60 + 0x10);
            *(int **)((int)auStack_60 + 0x10) = piVar19;
            if ((piVar12 != (int *)0x0) &&
               ((iVar18 = piVar12[2], iVar18 == 0 || (piVar12[2] = iVar18 + -1, iVar18 == 0)))) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
        }
      }
    }
  }
code_r0x803fab43:
  *(int **)(param1 + 0x18) = piVar40;
  piVar40 = *(int **)(param1 + 0x1c);
  *(int **)(param1 + 0x1c) = piVar19;
  if ((piVar40 != (int *)0x0) && (iVar18 = piVar40[1], piVar40[1] = iVar18 + -1, iVar18 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar40 + 8) * 4))(piVar40);
    iVar18 = piVar40[2];
    if ((iVar18 == 0) || (piVar40[2] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar40 + 0x10) * 4))(piVar40);
    }
  }
  if ((*param1 == '\x01') && (iVar18 = *piVar32, iVar18 != 0)) {
    puVar20 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar20 + 0xc) = 0;
    *puVar20 = uRam0012fa08;
    *(undefined4 *)(puVar20 + 1) = uRam0012fa10;
    _auStack_60 = ZEXT812(0x800000100000000c) << 0x20;
    auStack_60 = (undefined1  [4])puVar20;
    iVar25 = unnamed_function_169(iVar18 + 0x108,auStack_60);
    if (auStack_5c[7] < '\0') {
      unnamed_function_14769(auStack_60);
    }
    if (iVar25 == 0) {
      iVar25 = *(int *)(iVar18 + 0x154);
      if (*(int *)(iVar18 + 0x154) == 0) {
        iVar25 = iVar18;
      }
      if (((*(int *)(iVar25 + 0x18) != 0) && (iVar30 = *(int *)(iVar25 + 0x20), iVar30 != 0)) &&
         (0 < *(int *)(iVar25 + 0x24))) {
        iVar26 = 0;
        dVar43 = 0.0;
        iVar50 = 2;
        do {
          if (0 < iVar30) {
            pbVar51 = (byte *)(*(int *)(iVar25 + 0x14) + iVar50);
            iVar41 = 0;
            do {
              uVar23 = (uint)pbVar51[-2];
              if ((uint)pbVar51[-2] <= (uint)*pbVar51) {
                uVar23 = (uint)*pbVar51;
              }
              dVar9 = dVar16 + 1.0;
              if ((int)(pbVar51[-1] - uVar23) < 0x27) {
                dVar9 = dVar16;
              }
              dVar16 = dVar9;
              pbVar51 = pbVar51 + 0x10;
              dVar43 = dVar43 + 1.0;
              iVar41 = iVar41 + 4;
            } while (iVar41 < iVar30);
          }
          iVar50 = iVar30 * 0x10 + iVar50;
          iVar26 = iVar26 + 4;
        } while (iVar26 < *(int *)(iVar25 + 0x24));
        if (0.0 < dVar43) {
          uVar17 = 0x3ff0000000000000;
          if (dVar16 / dVar43 < 0.01) {
            uVar17 = 0;
          }
        }
      }
      puVar20 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar20 + 0xc) = 0;
      *puVar20 = uRam0012fa08;
      *(undefined4 *)(puVar20 + 1) = uRam0012fa10;
      _auStack_60 = ZEXT812(0x800000100000000c) << 0x20;
      auStack_60 = (undefined1  [4])puVar20;
      uStack_68 = CONCAT44(uStack_68._4_4_,auStack_60);
      aiStack_c[0] = iVar18 + 0x108;
      unnamed_function_605(&iStack_24,aiStack_c,auStack_60,&uStack_68);
      *(undefined8 *)(iStack_24 + 0x18) = uVar17;
      if (auStack_5c[7] < '\0') {
        unnamed_function_14769(auStack_60);
      }
    }
  }
  if ((*(int *)(param1 + 0x18) != 0) && (cRam001e2c68 == '\0')) {
    iVar18 = *piVar32;
    if (iVar18 != 0) {
      *(undefined1 *)(iVar18 + 0x68) = 0;
    }
    iVar25 = *param3;
    if ((iVar25 != 0) && (iVar18 != iVar25)) {
      iVar30 = *(int *)(iVar25 + 0x154);
      iVar18 = iVar30;
      if (iVar30 == 0) {
        iVar18 = iVar25;
      }
      iVar26 = *(int *)(iVar18 + 0x14);
      *(undefined8 *)(iVar18 + 0x14) = 0;
      *(undefined4 *)(iVar18 + 0x1c) = 0;
      if (iVar26 != 0) {
        unnamed_function_14769(iVar26);
        iVar25 = *param3;
        iVar30 = *(int *)(iVar25 + 0x154);
      }
      if (iVar30 == 0) {
        iVar30 = iVar25;
      }
      iVar25 = *(int *)(iVar30 + 0x2c);
      iVar18 = iVar25;
      if (*(int *)(iVar30 + 0x30) != 0) {
        iVar18 = *(int *)(iVar30 + 0x30) * 0x14;
        do {
          iVar26 = *(int *)(iVar18 + iVar25 + -0x14);
          if (iVar26 != 0) {
            *(undefined4 *)(iVar18 + iVar25 + -0x10) = 0;
            unnamed_function_14769(iVar26);
          }
          iVar18 = iVar18 + -0x14;
        } while (iVar18 != 0);
        iVar18 = *(int *)(iVar30 + 0x2c);
      }
      *(int *)(iVar30 + 0x30) = (iVar25 - iVar18) / 0x14;
    }
  }
  return;
}



/* F3873   WASM index 3873  Address 0x803faea3 */

void unnamed_function_3873(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3874(*param1,param2);
  return;
}



/* F3874   WASM index 3874  Address 0x803faeb1 */

void unnamed_function_3874(int param1,undefined4 param2)

{
  int iVar1;
  undefined1 auStack_20 [8];
  int *piStack_18;
  undefined4 uStack_14;
  char cStack_9;
  int *piStack_4;
  
  (**(code **)((ulonglong)*(uint *)(param1 + 0x10) * 4))(auStack_20,param1 + 8,param2);
  unnamed_function_3871(param1,auStack_20);
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (cStack_9 < '\0') {
    unnamed_function_14769(uStack_14);
  }
  if ((piStack_18 != (int *)0x0) && (iVar1 = piStack_18[1], piStack_18[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
    iVar1 = piStack_18[2];
    if ((iVar1 == 0) || (piStack_18[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18 + 0x10) * 4))(piStack_18);
    }
  }
  return;
}



/* F3875   WASM index 3875  Address 0x803fafa1 */

void unnamed_function_3875(int param1)

{
  if (*(int *)(param1 + 0x14) != 0) {
    *(undefined4 *)(param1 + 0x18) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x14));
  }
  return;
}



/* F3876   WASM index 3876  Address 0x803fafc3 */

void unnamed_function_3876(int *param1,int *param2,int *param3)

{
  char cVar1;
  double *pdVar2;
  int iVar3;
  int *piVar4;
  longlong *plVar5;
  longlong *plVar6;
  int iVar7;
  int iVar8;
  int iStack_8;
  int *piStack_4;
  
  iVar3 = *param3;
  if ((iVar3 == 0) || (piVar4 = (int *)*param2, (*(byte *)(piVar4 + 9) & 1) == 0))
  goto code_r0x803fb337;
  unnamed_function_2465(&iStack_8,*piVar4 + 0xc,piVar4[2]);
  if (iStack_8 != 0) {
    if (*(char *)(iStack_8 + 0x24) == '\x04') {
      piVar4 = *(int **)(iStack_8 + 0x1c);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x1786ec;
      }
      if (piVar4[1] != 0) {
        iVar3 = piVar4[1] * 0x30;
        piVar4 = (int *)*piVar4;
        do {
          plVar6 = (longlong *)*piVar4;
          iVar8 = (int)*(char *)((int)plVar6 + 0xb);
          iVar7 = *(int *)((int)plVar6 + 4);
          if (-1 < iVar8) {
            iVar7 = iVar8;
          }
          if (iVar7 == 0x11) {
            plVar5 = *(longlong **)plVar6;
            if (-1 < iVar8) {
              plVar5 = plVar6;
            }
            if ((*plVar5 == 0x7275747865545f6d && (char)plVar5[2] == 's') &&
                plVar5[1] == 0x676e697474655365) {
              pdVar2 = (double *)(piVar4 + 2);
              goto code_r0x803fb0c7;
            }
          }
          piVar4 = piVar4 + 0xc;
          iVar3 = iVar3 + -0x30;
        } while (iVar3 != 0);
      }
    }
    pdVar2 = (double *)unnamed_function_2521();
code_r0x803fb0c7:
    cVar1 = *(char *)((int)pdVar2 + 0x24);
    if (cVar1 != '\0') {
      if (cVar1 == '\x01') {
        if (0.0 < *pdVar2 || *pdVar2 < 0.0) {
code_r0x803fb122:
          if (*(char *)(iStack_8 + 0x24) == '\x04') {
            piVar4 = *(int **)(iStack_8 + 0x1c);
            if (piVar4 == (int *)0x0) {
              piVar4 = (int *)0x1786ec;
            }
            if (piVar4[1] != 0) {
              iVar3 = piVar4[1] * 0x30;
              piVar4 = (int *)*piVar4;
              do {
                plVar6 = (longlong *)*piVar4;
                iVar8 = (int)*(char *)((int)plVar6 + 0xb);
                iVar7 = *(int *)((int)plVar6 + 4);
                if (-1 < iVar8) {
                  iVar7 = iVar8;
                }
                if (iVar7 == 0x11) {
                  plVar5 = *(longlong **)plVar6;
                  if (-1 < iVar8) {
                    plVar5 = plVar6;
                  }
                  if ((*plVar5 == 0x7275747865545f6d && (char)plVar5[2] == 's') &&
                      plVar5[1] == 0x676e697474655365) {
                    piVar4 = piVar4 + 2;
                    goto code_r0x803fb1d4;
                  }
                }
                piVar4 = piVar4 + 0xc;
                iVar3 = iVar3 + -0x30;
              } while (iVar3 != 0);
            }
          }
          piVar4 = (int *)unnamed_function_2521();
code_r0x803fb1d4:
          if ((char)piVar4[9] == '\x04') {
            piVar4 = (int *)piVar4[7];
            if (piVar4 == (int *)0x0) {
              piVar4 = (int *)0x1786ec;
            }
            if (piVar4[1] != 0) {
              iVar3 = piVar4[1] * 0x30;
              piVar4 = (int *)*piVar4;
              do {
                plVar6 = (longlong *)*piVar4;
                iVar8 = (int)*(char *)((int)plVar6 + 0xb);
                iVar7 = *(int *)((int)plVar6 + 4);
                if (-1 < iVar8) {
                  iVar7 = iVar8;
                }
                if (iVar7 == 0xc) {
                  plVar5 = *(longlong **)plVar6;
                  if (-1 < iVar8) {
                    plVar5 = plVar6;
                  }
                  if (*plVar5 == 0x7265746c69465f6d && (int)plVar5[1] == 0x65646f4d) {
                    pdVar2 = (double *)(piVar4 + 2);
                    goto code_r0x803fb272;
                  }
                }
                piVar4 = piVar4 + 0xc;
                iVar3 = iVar3 + -0x30;
              } while (iVar3 != 0);
            }
          }
          pdVar2 = (double *)unnamed_function_2521();
code_r0x803fb272:
          if ((*(char *)((int)pdVar2 + 0x24) == '\x01') && (*pdVar2 == 0.0)) {
            iVar7 = *param3;
            *(undefined1 *)(iVar7 + 0x60) = 0;
            *(undefined8 *)(iVar7 + 0x48) = 0x3eb000003eb;
            *(int *)(iVar7 + 0xfc) = *(int *)(iVar7 + 0xfc) + 1;
            iVar3 = *(int *)(iVar7 + 0x154);
            if (*(int *)(iVar7 + 0x154) == 0) {
              iVar3 = iVar7;
            }
            if (*(char *)(iVar3 + 0x174) == '\0') {
              *(int *)(iVar3 + 0x15c) = *(int *)(iVar3 + 0x15c) + 1;
            }
          }
        }
      }
      else {
        if (cVar1 != '\x02') goto code_r0x803fb122;
        iVar3 = *(int *)((int)pdVar2 + 0x14);
        if (iVar3 != 0) {
          iVar7 = *(int *)(iVar3 + 4);
          if (-1 < *(char *)(iVar3 + 0xb)) {
            iVar7 = (int)*(char *)(iVar3 + 0xb);
          }
          if (iVar7 != 0) goto code_r0x803fb122;
        }
      }
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piStack_4[2];
    if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  iVar3 = *param3;
code_r0x803fb337:
  *param1 = iVar3;
  iVar3 = param3[1];
  param1[1] = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  return;
}



/* F3877   WASM index 3877  Address 0x803fb366 */

void unnamed_function_3877(undefined4 *param1,undefined4 *param2,undefined4 *param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  char *pcVar10;
  uint *puVar11;
  undefined4 *puVar12;
  undefined8 uStack_38;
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
  *puVar2 = 0x175fb0;
  param1[1] = puVar2;
  puVar12 = puVar2 + 3;
  *param1 = puVar12;
  uVar5 = param3[2];
  uVar6 = *param3;
  uVar7 = param3[1];
  puVar8 = (uint *)param3[3];
  if (*puVar8 != 0) {
    uVar6 = (**(code **)((ulonglong)*puVar8 * 4))(uVar6);
  }
  iStack_14 = 0x18f834;
  uStack_18 = 0x1315;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[3] = uVar7;
  puVar3[2] = uVar6;
  puVar3[1] = puVar2;
  *puVar3 = puVar12;
  puVar3[5] = puVar8;
  puVar3[4] = uVar5;
  uVar9 = puVar8[1];
  pcVar10 = (char *)*param2;
  puStack_20 = puVar3;
  if (*pcVar10 == '\x01') {
    if (pcVar10[1] == '\0') {
      (**(code **)((ulonglong)uVar5 * 4))(&uStack_10,puVar3 + 2,pcVar10 + 4);
      uStack_38 = uStack_10;
      unnamed_function_258(puVar3,&uStack_38);
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x1c) == *(int *)(pcVar10 + 0x20)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar10 + 0x18,&puStack_20);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar10 + 0x18) + *(int *)(pcVar10 + 0x1c) * 0x10);
      *puVar4 = CONCAT44(uStack_1c,puVar3);
      *(undefined4 *)(puVar4 + 1) = uStack_18;
      *(int *)((int)puVar4 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar10 + 0x1c) = (int)puVar4 - *(int *)(pcVar10 + 0x18) >> 4;
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  puVar11 = (uint *)0x1743cc;
  if (uVar9 == 0) {
    puVar11 = puVar8;
  }
  if (puVar11[1] != 0) {
    (**(code **)((ulonglong)puVar11[1] * 4))(uVar6);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x18f844;
  iStack_24 = 0x18f844;
  uStack_28 = 0x1316;
  puVar3 = (undefined4 *)export::_Znwm(8);
  puVar3[1] = puVar2;
  *puVar3 = puVar12;
  pcVar10 = (char *)*param2;
  puStack_30 = puVar3;
  if (*pcVar10 == '\x01') {
    if (pcVar10[1] == '\x01') {
      if (pcVar10[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar10 + 0xc),*(undefined4 *)(pcVar10 + 0x10));
      }
      else {
        iStack_8 = *(int *)(pcVar10 + 0x14);
        uStack_10 = *(undefined8 *)(pcVar10 + 0xc);
      }
      unnamed_function_275(puVar3,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x28) == *(int *)(pcVar10 + 0x2c)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar10 + 0x24,&puStack_30);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar10 + 0x24) + *(int *)(pcVar10 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x18f844;
      *puVar4 = CONCAT44(uStack_2c,puVar3);
      *(undefined4 *)(puVar4 + 1) = 0x1316;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar10 + 0x28) = (int)puVar4 - *(int *)(pcVar10 + 0x24) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  return;
}



/* F3878   WASM index 3878  Address 0x803fb6a4 */

void unnamed_function_3878(undefined4 param1,int *param2,int *param3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined8 **ppuVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  int iVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  byte *pbVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  undefined1 *puVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  uint uVar36;
  uint uVar37;
  int iVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined8 *puVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  int iStack_28;
  uint uStack_24;
  undefined8 uStack_20;
  uint uStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  int *piStack_c;
  undefined8 *puStack_8;
  
  piVar14 = (int *)*param2;
  iVar15 = *piVar14;
  uVar1 = 0xd8;
  if (((char)piVar14[2] == '\x01') && (0 < piVar14[6])) {
    uVar2 = 0xd8;
    uVar3 = 0xd8;
    if (0 < piVar14[7]) {
      uStack_18 = 0;
      uStack_20 = 0;
      uVar34 = piVar14[6] * piVar14[7];
      if (uVar34 == 0) {
        unnamed_function_3880(0,0,0,0,0);
      }
      else {
        if (0x1fffffff < uVar34) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iVar33 = export::_Znwm(uVar34 * 8);
        uStack_20 = CONCAT44(uStack_20._4_4_,iVar33);
        uVar36 = 0;
        iVar12 = 2;
        uVar37 = 0;
        uStack_18 = uVar34;
        do {
          pbVar16 = (byte *)(piVar14[3] + iVar12);
          iStack_28 = (uint)*pbVar16 + (uint)pbVar16[-2] + (uint)pbVar16[-1];
          puStack_14 = (undefined8 *)(iVar33 + uVar36 * 8);
          puStack_8 = &uStack_20;
          piStack_c = &iStack_28;
          ppuStack_10 = &puStack_14;
          uStack_24 = uVar37;
          if (uVar36 == uStack_18) {
            unnamed_function_853(&ppuStack_10);
            puVar46 = puStack_14;
          }
          else {
            *puStack_14 = CONCAT44(uVar37,iStack_28);
            puVar46 = puStack_14 + 1;
          }
          iVar33 = (int)uStack_20;
          uVar36 = (int)puVar46 - (int)uStack_20 >> 3;
          uStack_20 = CONCAT44(uVar36,(int)uStack_20);
          iVar12 = iVar12 + 4;
          uVar37 = uVar37 + 1;
        } while (uVar37 != uVar34);
        iVar12 = (int)uStack_20 + ((int)puVar46 - (int)uStack_20);
        uVar37 = uVar36;
        if (0 < (int)uVar36) {
          do {
            iVar35 = export::_ZnwmRKSt9nothrow_t(uVar37 << 3,0x1d7f6e);
            if (iVar35 != 0) {
              unnamed_function_3880(iVar33,iVar12,uVar36,iVar35,uVar37);
              unnamed_function_14769(iVar35);
              goto code_r0x803fb869;
            }
            uVar37 = uVar37 >> 1;
          } while (uVar37 != 0);
        }
        unnamed_function_3880(iVar33,iVar12,uVar36,0,0);
      }
code_r0x803fb869:
      iVar33 = (int)uStack_20;
      uVar36 = uVar34 - 1;
      if ((uint)(int)FLOOR((double)uVar34 * 0.8) <= uVar34 - 1) {
        uVar36 = (int)FLOOR((double)uVar34 * 0.8);
      }
      puVar17 = (undefined1 *)(piVar14[3] + *(int *)((int)uStack_20 + uVar36 * 8 + 4) * 4);
      uVar3 = puVar17[2];
      uVar2 = puVar17[1];
      uVar1 = *puVar17;
      uStack_20 = uStack_20 & 0xffffffff;
      unnamed_function_14769(iVar33);
    }
  }
  else {
    uVar2 = 0xd8;
    uVar3 = 0xd8;
    uVar1 = 0xd8;
  }
  iVar12 = export::_Znwm(0x400);
  memory_fill(0,0x400,0xff,iVar12);
  auVar48._8_8_ = 0xf0000000e;
  auVar48._0_8_ = 0xd0000000c;
  auVar6._8_8_ = 0xb0000000a;
  auVar6._0_8_ = 0x900000008;
  auVar8._8_8_ = 0x700000006;
  auVar8._0_8_ = 0x500000004;
  auVar10._8_8_ = 0x300000002;
  auVar10._0_8_ = 0x100000000;
  iVar33 = 0x100;
  do {
    auVar47 = i32x4_shl(2,auVar10);
    puVar17 = (undefined1 *)(iVar12 + auVar47._0_4_);
    *puVar17 = uVar1;
    puVar17[1] = uVar2;
    puVar18 = (undefined1 *)(iVar12 + auVar47._4_4_);
    *puVar18 = uVar1;
    puVar18[1] = uVar2;
    puVar19 = (undefined1 *)(iVar12 + auVar47._8_4_);
    *puVar19 = uVar1;
    puVar19[1] = uVar2;
    puVar20 = (undefined1 *)(iVar12 + auVar47._12_4_);
    *puVar20 = uVar1;
    puVar20[1] = uVar2;
    auVar47 = i32x4_shl(2,auVar8);
    puVar21 = (undefined1 *)(iVar12 + auVar47._0_4_);
    *puVar21 = uVar1;
    puVar21[1] = uVar2;
    puVar22 = (undefined1 *)(iVar12 + auVar47._4_4_);
    *puVar22 = uVar1;
    puVar22[1] = uVar2;
    puVar23 = (undefined1 *)(iVar12 + auVar47._8_4_);
    *puVar23 = uVar1;
    puVar23[1] = uVar2;
    puVar24 = (undefined1 *)(iVar12 + auVar47._12_4_);
    *puVar24 = uVar1;
    puVar24[1] = uVar2;
    auVar47 = i32x4_shl(2,auVar6);
    puVar25 = (undefined1 *)(iVar12 + auVar47._0_4_);
    *puVar25 = uVar1;
    puVar25[1] = uVar2;
    puVar26 = (undefined1 *)(iVar12 + auVar47._4_4_);
    *puVar26 = uVar1;
    puVar26[1] = uVar2;
    puVar27 = (undefined1 *)(iVar12 + auVar47._8_4_);
    *puVar27 = uVar1;
    puVar27[1] = uVar2;
    puVar28 = (undefined1 *)(iVar12 + auVar47._12_4_);
    *puVar28 = uVar1;
    puVar28[1] = uVar2;
    auVar47 = i32x4_shl(2,auVar48);
    puVar29 = (undefined1 *)(iVar12 + auVar47._0_4_);
    *puVar29 = uVar1;
    puVar29[1] = uVar2;
    puVar30 = (undefined1 *)(iVar12 + auVar47._4_4_);
    *puVar30 = uVar1;
    puVar30[1] = uVar2;
    puVar31 = (undefined1 *)(iVar12 + auVar47._8_4_);
    *puVar31 = uVar1;
    puVar31[1] = uVar2;
    puVar32 = (undefined1 *)(iVar12 + auVar47._12_4_);
    *puVar32 = uVar1;
    puVar32[1] = uVar2;
    puVar17[2] = uVar3;
    puVar18[2] = uVar3;
    puVar19[2] = uVar3;
    puVar20[2] = uVar3;
    puVar21[2] = uVar3;
    puVar22[2] = uVar3;
    puVar23[2] = uVar3;
    puVar24[2] = uVar3;
    puVar25[2] = uVar3;
    puVar26[2] = uVar3;
    puVar27[2] = uVar3;
    puVar28[2] = uVar3;
    puVar29[2] = uVar3;
    puVar30[2] = uVar3;
    puVar31[2] = uVar3;
    puVar32[2] = uVar3;
    auVar47._0_4_ = auVar10._0_4_ + 0x10;
    auVar47._4_4_ = auVar10._4_4_ + 0x10;
    auVar47._8_4_ = auVar10._8_4_ + 0x10;
    auVar47._12_4_ = auVar10._12_4_ + 0x10;
    auVar39._0_4_ = auVar8._0_4_ + 0x10;
    auVar39._4_4_ = auVar8._4_4_ + 0x10;
    auVar39._8_4_ = auVar8._8_4_ + 0x10;
    auVar39._12_4_ = auVar8._12_4_ + 0x10;
    auVar40._0_4_ = auVar6._0_4_ + 0x10;
    auVar40._4_4_ = auVar6._4_4_ + 0x10;
    auVar40._8_4_ = auVar6._8_4_ + 0x10;
    auVar40._12_4_ = auVar6._12_4_ + 0x10;
    auVar41._0_4_ = auVar48._0_4_ + 0x10;
    auVar41._4_4_ = auVar48._4_4_ + 0x10;
    auVar41._8_4_ = auVar48._8_4_ + 0x10;
    auVar41._12_4_ = auVar48._12_4_ + 0x10;
    iVar33 = iVar33 + -0x10;
    auVar48 = auVar41;
    auVar6 = auVar40;
    auVar8 = auVar39;
    auVar10 = auVar47;
  } while (iVar33 != 0);
  *(undefined1 *)(iVar15 + 0x40) = 1;
  uVar34 = *(uint *)(iVar15 + 0x4c);
  if (uVar34 < 0x400) {
    if (*(int *)(iVar15 + 0x44) != 0) {
      *(undefined4 *)(iVar15 + 0x48) = 0;
      unnamed_function_14769(*(int *)(iVar15 + 0x44));
      uVar34 = 0;
    }
    uVar36 = 0x400;
    if (0x400 < uVar34 << 1) {
      uVar36 = uVar34 << 1;
    }
    uVar13 = export::_Znwm(uVar36);
    *(uint *)(iVar15 + 0x4c) = uVar36;
    *(undefined4 *)(iVar15 + 0x44) = uVar13;
    memory_copy(0,0,0x400,iVar12,uVar13);
    *(undefined4 *)(iVar15 + 0x48) = 0x400;
  }
  else {
    iVar33 = *(int *)(iVar15 + 0x44);
    uVar34 = *(uint *)(iVar15 + 0x48);
    if (uVar34 < 0x400) {
      if (uVar34 != 0) {
        memory_copy(0,0,uVar34,iVar12,iVar33);
      }
      iVar33 = *(int *)(iVar15 + 0x44) + *(int *)(iVar15 + 0x48);
      iVar35 = 0x400 - uVar34;
      if (iVar35 != 0) {
        memory_copy(0,0,iVar35,uVar34 + iVar12,iVar33);
      }
      *(int *)(iVar15 + 0x48) = (iVar33 + iVar35) - *(int *)(iVar15 + 0x44);
    }
    else {
      memory_copy(0,0,0x400,iVar12,iVar33);
      *(int *)(iVar15 + 0x48) = (iVar33 - *(int *)(iVar15 + 0x44)) + 0x400;
    }
  }
  *(undefined8 *)(iVar15 + 0x50) = 0x1000000010;
  iVar15 = *param3;
  if (iVar15 == 0) {
    iVar15 = 0x100;
    iVar33 = 0x100;
  }
  else {
    iVar35 = *(int *)(iVar15 + 0x154);
    if (*(int *)(iVar15 + 0x154) == 0) {
      iVar35 = iVar15;
    }
    iVar15 = 0x100;
    if (0 < *(int *)(iVar35 + 0x24)) {
      iVar15 = *(int *)(iVar35 + 0x24);
    }
    iVar33 = 0x100;
    if (0 < *(int *)(iVar35 + 0x20)) {
      iVar33 = *(int *)(iVar35 + 0x20);
    }
  }
  uVar34 = iVar33 * iVar15;
  iVar35 = uVar34 * 4;
  if (iVar35 == 0) {
    ppuStack_10 = (undefined8 **)0x0;
  }
  else {
    if (iVar35 < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    ppuStack_10 = (undefined8 **)export::_Znwm(iVar35);
    if (iVar35 != 0) {
      memory_fill(0,iVar35,0xff,ppuStack_10);
    }
  }
  if (uVar34 != 0) {
    uVar36 = 0;
    if (0xf < uVar34) {
      auVar7._8_8_ = 0xf0000000e;
      auVar7._0_8_ = 0xd0000000c;
      auVar9._8_8_ = 0xb0000000a;
      auVar9._0_8_ = 0x900000008;
      auVar11._8_8_ = 0x700000006;
      auVar11._0_8_ = 0x500000004;
      auVar5._8_8_ = 0x300000002;
      auVar5._0_8_ = 0x100000000;
      uVar36 = uVar34 & 0xfffffff0;
      uVar37 = uVar36;
      do {
        auVar48 = i32x4_shl(2,auVar5);
        puVar17 = (undefined1 *)((int)ppuStack_10 + auVar48._0_4_);
        *puVar17 = uVar1;
        puVar17[1] = uVar2;
        puVar18 = (undefined1 *)((int)ppuStack_10 + auVar48._4_4_);
        *puVar18 = uVar1;
        puVar18[1] = uVar2;
        puVar19 = (undefined1 *)((int)ppuStack_10 + auVar48._8_4_);
        *puVar19 = uVar1;
        puVar19[1] = uVar2;
        puVar20 = (undefined1 *)((int)ppuStack_10 + auVar48._12_4_);
        *puVar20 = uVar1;
        puVar20[1] = uVar2;
        auVar48 = i32x4_shl(2,auVar11);
        puVar21 = (undefined1 *)((int)ppuStack_10 + auVar48._0_4_);
        *puVar21 = uVar1;
        puVar21[1] = uVar2;
        puVar22 = (undefined1 *)((int)ppuStack_10 + auVar48._4_4_);
        *puVar22 = uVar1;
        puVar22[1] = uVar2;
        puVar23 = (undefined1 *)((int)ppuStack_10 + auVar48._8_4_);
        *puVar23 = uVar1;
        puVar23[1] = uVar2;
        puVar24 = (undefined1 *)((int)ppuStack_10 + auVar48._12_4_);
        *puVar24 = uVar1;
        puVar24[1] = uVar2;
        auVar48 = i32x4_shl(2,auVar9);
        puVar25 = (undefined1 *)((int)ppuStack_10 + auVar48._0_4_);
        *puVar25 = uVar1;
        puVar25[1] = uVar2;
        puVar26 = (undefined1 *)((int)ppuStack_10 + auVar48._4_4_);
        *puVar26 = uVar1;
        puVar26[1] = uVar2;
        puVar27 = (undefined1 *)((int)ppuStack_10 + auVar48._8_4_);
        *puVar27 = uVar1;
        puVar27[1] = uVar2;
        puVar28 = (undefined1 *)((int)ppuStack_10 + auVar48._12_4_);
        *puVar28 = uVar1;
        puVar28[1] = uVar2;
        auVar48 = i32x4_shl(2,auVar7);
        puVar29 = (undefined1 *)((int)ppuStack_10 + auVar48._0_4_);
        *puVar29 = uVar1;
        puVar29[1] = uVar2;
        puVar30 = (undefined1 *)((int)ppuStack_10 + auVar48._4_4_);
        *puVar30 = uVar1;
        puVar30[1] = uVar2;
        puVar31 = (undefined1 *)((int)ppuStack_10 + auVar48._8_4_);
        *puVar31 = uVar1;
        puVar31[1] = uVar2;
        puVar32 = (undefined1 *)((int)ppuStack_10 + auVar48._12_4_);
        *puVar32 = uVar1;
        puVar32[1] = uVar2;
        puVar17[2] = uVar3;
        puVar18[2] = uVar3;
        puVar19[2] = uVar3;
        puVar20[2] = uVar3;
        puVar21[2] = uVar3;
        puVar22[2] = uVar3;
        puVar23[2] = uVar3;
        puVar24[2] = uVar3;
        puVar25[2] = uVar3;
        puVar26[2] = uVar3;
        puVar27[2] = uVar3;
        puVar28[2] = uVar3;
        puVar29[2] = uVar3;
        puVar30[2] = uVar3;
        puVar31[2] = uVar3;
        puVar32[2] = uVar3;
        auVar42._0_4_ = auVar5._0_4_ + 0x10;
        auVar42._4_4_ = auVar5._4_4_ + 0x10;
        auVar42._8_4_ = auVar5._8_4_ + 0x10;
        auVar42._12_4_ = auVar5._12_4_ + 0x10;
        auVar43._0_4_ = auVar11._0_4_ + 0x10;
        auVar43._4_4_ = auVar11._4_4_ + 0x10;
        auVar43._8_4_ = auVar11._8_4_ + 0x10;
        auVar43._12_4_ = auVar11._12_4_ + 0x10;
        auVar44._0_4_ = auVar9._0_4_ + 0x10;
        auVar44._4_4_ = auVar9._4_4_ + 0x10;
        auVar44._8_4_ = auVar9._8_4_ + 0x10;
        auVar44._12_4_ = auVar9._12_4_ + 0x10;
        auVar45._0_4_ = auVar7._0_4_ + 0x10;
        auVar45._4_4_ = auVar7._4_4_ + 0x10;
        auVar45._8_4_ = auVar7._8_4_ + 0x10;
        auVar45._12_4_ = auVar7._12_4_ + 0x10;
        uVar37 = uVar37 - 0x10;
        auVar5 = auVar42;
        auVar7 = auVar45;
        auVar9 = auVar44;
        auVar11 = auVar43;
      } while (uVar37 != 0);
      if (uVar34 == uVar36) goto code_r0x803fc013;
    }
    iVar38 = uVar34 - uVar36;
    ppuVar4 = ppuStack_10 + uVar36;
    do {
      *(undefined1 *)ppuVar4 = uVar1;
      *(undefined1 *)((int)ppuVar4 + 2) = uVar3;
      *(undefined1 *)((int)ppuVar4 + 1) = uVar2;
      ppuVar4 = ppuVar4 + 1;
      iVar38 = iVar38 + -1;
    } while (iVar38 != 0);
  }
code_r0x803fc013:
  piStack_c = (int *)iVar35;
  puStack_8 = (undefined8 *)iVar35;
  unnamed_function_3881(param1,&ppuStack_10,iVar33,iVar15,param3);
  if (ppuStack_10 != (undefined8 **)0x0) {
    unnamed_function_14769(ppuStack_10);
  }
  unnamed_function_14769(iVar12);
  return;
}



/* F3879   WASM index 3879  Address 0x803fc062 */

void unnamed_function_3879(int *param1,undefined4 param2,int *param3)

{
  int iVar1;
  int iVar2;
  int param3_00;
  int param4;
  undefined4 uVar3;
  undefined8 *param1_00;
  int iVar4;
  undefined8 *param2_00;
  undefined8 *puStack_2c;
  longlong lStack_28;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iVar1 = *param3;
  if (iVar1 == 0) {
    *param1 = 0;
    iVar1 = param3[1];
    param1[1] = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
  }
  else {
    iVar4 = *(int *)(iVar1 + 0x154);
    if (*(int *)(iVar1 + 0x154) == 0) {
      iVar4 = iVar1;
    }
    iVar2 = *(int *)(iVar4 + 0x18);
    if (((iVar2 == 0) || (param3_00 = *(int *)(iVar4 + 0x20), param3_00 < 1)) ||
       (param4 = *(int *)(iVar4 + 0x24), param4 < 1)) {
      *param1 = iVar1;
      iVar1 = param3[1];
      param1[1] = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
    }
    else {
      if (iVar2 < 0) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar3 = *(undefined4 *)(iVar4 + 0x14);
      iStack_20 = export::_Znwm(iVar2);
      if (iVar2 != 0) {
        memory_copy(0,0,iVar2,uVar3,iStack_20);
      }
      iStack_1c = iVar2;
      iStack_18 = iVar2;
      unnamed_function_6946
                (param1,&iStack_20,param3_00,param4,*(undefined4 *)(iVar4 + 0x50),
                 *(undefined4 *)(iVar4 + 0x54));
      if (iStack_20 != 0) {
        iStack_1c = 0;
        unnamed_function_14769(iStack_20);
      }
      iVar1 = *param1;
      *(undefined8 *)(iVar1 + 0x3c) = *(undefined8 *)(iVar4 + 0x3c);
      *(undefined8 *)(iVar1 + 0x48) = *(undefined8 *)(iVar4 + 0x48);
      *(undefined2 *)(iVar1 + 0x60) = *(undefined2 *)(iVar4 + 0x60);
      *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(iVar4 + 0x5c);
      if (iVar1 != iVar4) {
        param1_00 = (undefined8 *)(iVar1 + 4);
        iVar2 = (int)*(char *)(iVar4 + 0xf);
        if (*(char *)(iVar1 + 0xf) < '\0') {
          param2_00 = *(undefined8 **)(iVar4 + 4);
          if (-1 < iVar2) {
            param2_00 = (undefined8 *)(iVar4 + 4);
          }
          iVar1 = *(int *)(iVar4 + 8);
          if (-1 < iVar2) {
            iVar1 = iVar2;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (param1_00,param2_00,iVar1);
        }
        else if (iVar2 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (param1_00,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8));
        }
        else {
          *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
          *param1_00 = *(undefined8 *)(iVar4 + 4);
        }
      }
      iVar4 = *param1;
      *(int *)(iVar4 + 0xfc) = *(int *)(iVar4 + 0xfc) + 1;
      iVar1 = *(int *)(iVar4 + 0x154);
      if (*(int *)(iVar4 + 0x154) == 0) {
        iVar1 = iVar4;
      }
      if (*(char *)(iVar1 + 0x174) == '\0') {
        *(int *)(iVar1 + 0x15c) = *(int *)(iVar1 + 0x15c) + 1;
      }
      puStack_2c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_2c + 0xb) = 0;
      *puStack_2c = CONCAT17((undefined1)uRam00146b09,uRam00146b02);
      *(undefined4 *)((int)puStack_2c + 7) = uRam00146b09;
      lStack_28 = -0x7fffffeffffffff5;
      ppuStack_10 = &puStack_2c;
      iStack_4 = iVar4 + 0x108;
      unnamed_function_605(aiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
      *(undefined8 *)(aiStack_c[0] + 0x18) = 0x3ff0000000000000;
      if (lStack_28 < 0) {
        unnamed_function_14769(puStack_2c);
      }
    }
  }
  return;
}



/* F3880   WASM index 3880  Address 0x803fc2f0 */

void unnamed_function_3880(int *param1,int *param2,uint param3,int *param4,int param5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *param4_00;
  
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      iVar6 = param2[-2];
      iVar11 = *param1;
      if (iVar6 < iVar11) {
        *param1 = iVar6;
        iVar6 = param1[1];
        param1[1] = param2[-1];
        param2[-2] = iVar11;
        param2[-1] = iVar6;
      }
    }
    else if ((int)param3 < 1) {
      if ((param1 != param2) && (param1 + 2 != param2)) {
        iVar6 = 0;
        piVar7 = param1 + 2;
        piVar5 = param1;
        do {
          piVar4 = piVar7;
          if (piVar5[2] < *piVar5) {
            uVar9 = *(undefined8 *)(piVar5 + 2);
            piVar5[2] = *piVar5;
            piVar4[1] = piVar5[1];
            piVar7 = param1;
            if (piVar5 != param1) {
              iVar11 = iVar6;
              do {
                piVar7 = (int *)((int)param1 + iVar11);
                if (piVar7[-2] <= (int)uVar9) break;
                *piVar7 = piVar7[-2];
                piVar7[1] = piVar7[-1];
                iVar11 = iVar11 + -8;
                piVar7 = param1;
              } while (iVar11 != 0);
            }
            *(undefined8 *)piVar7 = uVar9;
          }
          iVar6 = iVar6 + 8;
          piVar7 = piVar4 + 2;
          piVar5 = piVar4;
        } while (param2 != piVar4 + 2);
      }
    }
    else {
      uVar12 = param3 >> 1;
      iVar6 = param3 - uVar12;
      piVar7 = param1 + uVar12 * 2;
      if (param5 < (int)param3) {
        unnamed_function_3880(param1,piVar7,uVar12,param4,param5);
        unnamed_function_3880(piVar7,param2,iVar6,param4,param5);
        unnamed_function_3883(param1,piVar7,param2,uVar12,iVar6,param4,param5);
        return;
      }
      unnamed_function_3882(param1,piVar7,uVar12,param4);
      param4_00 = param4 + uVar12 * 2;
      unnamed_function_3882(piVar7,param2,iVar6,param4_00);
      piVar8 = param4 + param3 * 2;
      piVar7 = param4;
      piVar5 = param1 + 2;
      piVar4 = param4_00;
      while (piVar3 = piVar5, piVar4 != piVar8) {
        iVar6 = *piVar4;
        if (iVar6 < *piVar7) {
          piVar1 = piVar4 + 2;
          piVar2 = piVar7;
        }
        else {
          iVar6 = *piVar7;
          piVar2 = piVar7 + 2;
          piVar1 = piVar4;
          piVar4 = piVar7;
        }
        piVar3[-2] = iVar6;
        piVar3[-1] = piVar4[1];
        piVar5 = piVar3 + 2;
        piVar7 = piVar2;
        piVar4 = piVar1;
        if (piVar2 == param4_00) {
          if (piVar1 == piVar8) {
            return;
          }
          iVar6 = param3 * 8 - (int)piVar1;
          uVar12 = (int)param4 + iVar6 + -8;
          if (0xd7 < uVar12) {
            uVar14 = (int)param4 + iVar6 + -8 & 0xfffffff8;
            if (((int *)((int)(piVar1 + 1) + uVar14) <= piVar3 ||
                 (int *)(uVar14 + (int)piVar5) + -1 <= piVar1) &&
               ((int *)((int)piVar1 + uVar14 + 8) <= piVar3 + 1 ||
                (int *)(uVar14 + (int)piVar5) <= piVar1 + 1)) {
              uVar14 = (uVar12 >> 3) + 1;
              uVar13 = uVar14 & 0x3ffffffc;
              piVar3 = piVar5 + uVar13 * 2 + -2;
              iVar6 = 0;
              uVar12 = uVar13;
              do {
                auVar10 = *(undefined1 (*) [16])(iVar6 + (int)piVar1);
                *(undefined1 (*) [16])((int)piVar5 + iVar6 + 8) =
                     ((undefined1 (*) [16])(iVar6 + (int)piVar1))[1];
                *(undefined1 (*) [16])((int)piVar5 + iVar6 + -8) = auVar10;
                iVar6 = iVar6 + 0x20;
                uVar12 = uVar12 - 4;
              } while (uVar12 != 0);
              piVar1 = piVar1 + uVar13 * 2;
              if (uVar13 == uVar14) {
                return;
              }
            }
          }
          do {
            *(undefined8 *)piVar3 = *(undefined8 *)piVar1;
            piVar3 = piVar3 + 2;
            piVar1 = piVar1 + 2;
          } while (piVar1 != piVar8);
          return;
        }
      }
      if (piVar7 == param4_00) {
        return;
      }
      piVar5 = piVar3 + -2;
      iVar6 = uVar12 * 8 - (int)piVar7;
      uVar12 = (int)param4 + iVar6 + -8;
      if (0xd7 < uVar12) {
        uVar14 = (int)param4 + iVar6 + -8 & 0xfffffff8;
        if (((int *)((int)(piVar7 + 1) + uVar14) <= piVar5 ||
             (int *)(uVar14 + (int)piVar3) + -1 <= piVar7) &&
           ((int *)((int)piVar7 + uVar14 + 8) <= piVar3 + -1 ||
            (int *)(uVar14 + (int)piVar3) <= piVar7 + 1)) {
          uVar14 = (uVar12 >> 3) + 1;
          uVar13 = uVar14 & 0x3ffffffc;
          piVar5 = piVar3 + uVar13 * 2 + -2;
          iVar6 = 0;
          uVar12 = uVar13;
          do {
            auVar10 = *(undefined1 (*) [16])((int)piVar7 + iVar6);
            *(undefined1 (*) [16])((int)piVar3 + iVar6 + 8) =
                 ((undefined1 (*) [16])((int)piVar7 + iVar6))[1];
            *(undefined1 (*) [16])((int)piVar3 + iVar6 + -8) = auVar10;
            iVar6 = iVar6 + 0x20;
            uVar12 = uVar12 - 4;
          } while (uVar12 != 0);
          piVar7 = piVar7 + uVar13 * 2;
          if (uVar13 == uVar14) {
            return;
          }
        }
      }
      do {
        *(undefined8 *)piVar5 = *(undefined8 *)piVar7;
        piVar5 = piVar5 + 2;
        piVar7 = piVar7 + 2;
      } while (piVar7 != param4_00);
    }
  }
  return;
}



/* F3881   WASM index 3881  Address 0x803fc70b */

void unnamed_function_3881(int *param1,int *param2,undefined4 param3,undefined4 param4,int *param5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puStack_2c;
  longlong lStack_28;
  int iStack_20;
  ulonglong uStack_1c;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  uStack_1c = *(ulonglong *)(param2 + 1);
  iStack_20 = *param2;
  param2[0] = 0;
  param2[1] = 0;
  param2[2] = 0;
  unnamed_function_6946(param1,&iStack_20,param3,param4,0x3ff,0x3f1);
  if (iStack_20 != 0) {
    uStack_1c = uStack_1c & 0xffffffff00000000;
    unnamed_function_14769(iStack_20);
  }
  iVar1 = *param1;
  iVar2 = *param5;
  if (iVar2 != 0) {
    *(undefined1 *)(iVar1 + 0x61) = *(undefined1 *)(iVar2 + 0x61);
    *(undefined8 *)(iVar1 + 0x3c) = *(undefined8 *)(iVar2 + 0x3c);
    *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(iVar2 + 0x48);
    uVar3 = 0x3eb;
    if (*(int *)(iVar2 + 0x4c) != 0x3eb) {
      uVar3 = 0x3ee;
    }
    *(undefined4 *)(iVar1 + 0x4c) = uVar3;
  }
  *(undefined1 *)(iVar1 + 0x60) = 0;
  *(int *)(iVar1 + 0xfc) = *(int *)(iVar1 + 0xfc) + 1;
  iVar2 = *(int *)(iVar1 + 0x154);
  if (*(int *)(iVar1 + 0x154) == 0) {
    iVar2 = iVar1;
  }
  if (*(char *)(iVar2 + 0x174) == '\0') {
    *(int *)(iVar2 + 0x15c) = *(int *)(iVar2 + 0x15c) + 1;
  }
  puStack_2c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_2c + 0xb) = 0;
  *puStack_2c = CONCAT17((undefined1)uRam00146b09,uRam00146b02);
  *(undefined4 *)((int)puStack_2c + 7) = uRam00146b09;
  lStack_28 = -0x7fffffeffffffff5;
  ppuStack_10 = &puStack_2c;
  iStack_4 = iVar1 + 0x108;
  unnamed_function_605(aiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
  *(undefined8 *)(aiStack_c[0] + 0x18) = 0x3ff0000000000000;
  if (lStack_28 < 0) {
    unnamed_function_14769(puStack_2c);
  }
  return;
}



/* F3882   WASM index 3882  Address 0x803fc890 */

void unnamed_function_3882(int *param1,int *param2,uint param3,int *param4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *param2_00;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  iVar4 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *(undefined8 *)param4 = *(undefined8 *)param1;
    }
    else {
      if (param3 == 2) {
        piVar6 = param2 + -2;
        if (*piVar6 < *param1) {
          *(undefined8 *)param4 = *(undefined8 *)piVar6;
          *(undefined8 *)(param4 + 2) = *(undefined8 *)param1;
          return;
        }
        *(undefined8 *)param4 = *(undefined8 *)param1;
        *(undefined8 *)(param4 + 2) = *(undefined8 *)piVar6;
        return;
      }
      if ((int)param3 < 9) {
        if (param1 != param2) {
          *(undefined8 *)param4 = *(undefined8 *)param1;
          piVar6 = param4;
          while (piVar2 = param1 + 2, piVar2 != param2) {
            if (param1[2] < *piVar6) {
              *(undefined8 *)(piVar6 + 2) = *(undefined8 *)piVar6;
              piVar5 = param4;
              iVar7 = iVar4;
              if (piVar6 != param4) {
                do {
                  piVar5 = (int *)((int)param4 + iVar7);
                  if (piVar5[-2] <= *piVar2) break;
                  *piVar5 = piVar5[-2];
                  piVar5[1] = piVar5[-1];
                  iVar7 = iVar7 + -8;
                  piVar5 = param4;
                } while (iVar7 != 0);
              }
              *piVar5 = *piVar2;
              piVar5[1] = param1[3];
            }
            else {
              *(undefined8 *)(piVar6 + 2) = *(undefined8 *)piVar2;
            }
            iVar4 = iVar4 + 8;
            param1 = piVar2;
            piVar6 = piVar6 + 2;
          }
        }
      }
      else {
        uVar10 = param3 >> 1;
        param2_00 = param1 + uVar10 * 2;
        unnamed_function_3880(param1,param2_00,uVar10,param4,uVar10);
        unnamed_function_3880(param2_00,param2,param3 - uVar10,param4 + uVar10 * 2,param3 - uVar10);
        piVar6 = param1;
        piVar2 = param4;
        piVar5 = param2_00;
        do {
          piVar3 = piVar5;
          if (piVar3 == param2) {
            if (piVar6 == param2_00) {
              return;
            }
            uVar10 = (int)param1 + (uVar10 * 8 - (int)piVar6) + -8;
            if ((0x47 < uVar10) && ((uint)((int)piVar6 - (int)piVar2) < 0xfffffff1)) {
              uVar8 = (uVar10 >> 3) + 1;
              uVar9 = uVar8 & 0x3ffffffe;
              iVar4 = 0;
              uVar10 = uVar9;
              do {
                *(undefined1 (*) [16])((int)param4 + iVar4) =
                     *(undefined1 (*) [16])((int)piVar6 + iVar4);
                iVar4 = iVar4 + 0x10;
                uVar10 = uVar10 - 2;
              } while (uVar10 != 0);
              param4 = param4 + uVar9 * 2;
              piVar6 = piVar6 + uVar9 * 2;
              if (uVar9 == uVar8) {
                return;
              }
            }
            do {
              *(undefined8 *)param4 = *(undefined8 *)piVar6;
              param4 = param4 + 2;
              piVar6 = piVar6 + 2;
            } while (piVar6 != param2_00);
            return;
          }
          bVar1 = *piVar6 <= *piVar3;
          piVar5 = piVar3;
          if (bVar1) {
            piVar5 = piVar6;
          }
          *(undefined8 *)param4 = *(undefined8 *)piVar5;
          piVar2 = piVar2 + 2;
          param4 = param4 + 2;
          iVar4 = 8;
          if (bVar1) {
            iVar4 = 0;
          }
          piVar5 = (int *)((int)piVar3 + iVar4);
          iVar7 = 0;
          if (bVar1) {
            iVar7 = 8;
          }
          piVar6 = (int *)((int)piVar6 + iVar7);
        } while (piVar6 != param2_00);
        if (param2 != piVar5) {
          iVar4 = (int)piVar3 + iVar4;
          uVar10 = (int)param2 + (-8 - iVar4);
          if ((0x57 < uVar10) && ((uint)(iVar4 - (int)piVar2) < 0xfffffff1)) {
            uVar8 = (uVar10 >> 3) + 1;
            uVar9 = uVar8 & 0x3ffffffe;
            piVar5 = piVar5 + uVar9 * 2;
            iVar7 = 0;
            uVar10 = uVar9;
            do {
              *(undefined1 (*) [16])((int)param4 + iVar7) = *(undefined1 (*) [16])(iVar7 + iVar4);
              iVar7 = iVar7 + 0x10;
              uVar10 = uVar10 - 2;
            } while (uVar10 != 0);
            param4 = param4 + uVar9 * 2;
            if (uVar9 == uVar8) {
              return;
            }
          }
          do {
            *(undefined8 *)param4 = *(undefined8 *)piVar5;
            param4 = param4 + 2;
            piVar5 = piVar5 + 2;
          } while (piVar5 != param2);
        }
      }
    }
  }
  return;
}



/* F3883   WASM index 3883  Address 0x803fcbbe */

void unnamed_function_3883
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               int param4,int param5,undefined1 (*param6) [16],int param7)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 (*pauVar17) [16];
  undefined1 auVar18 [16];
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int param4_00;
  
  if (param5 == 0) {
    return;
  }
  while ((param7 < param5 && (param7 < param4))) {
    if (param4 == 0) {
      return;
    }
    iVar13 = 0;
    iVar22 = -param4;
    iVar10 = *(int *)*param2;
    while( true ) {
      pauVar9 = (undefined1 (*) [16])(*param1 + iVar13);
      iVar19 = *(int *)*pauVar9;
      if (iVar10 < iVar19) break;
      iVar13 = iVar13 + 8;
      iVar22 = iVar22 + 1;
      if (iVar22 == 0) {
        return;
      }
    }
    if (-iVar22 < param5) {
      iVar19 = param5 / 2;
      pauVar4 = (undefined1 (*) [16])(*param2 + iVar19 * 8);
      pauVar5 = pauVar9;
      if (param2 != pauVar9) {
        uVar12 = (int)((int)param2 + (-iVar13 - (int)param1)) >> 3;
        do {
          uVar20 = uVar12 >> 1;
          bVar1 = *(int *)(*pauVar5 + uVar20 * 8) <= *(int *)*pauVar4;
          if (bVar1) {
            pauVar5 = (undefined1 (*) [16])((int)(*pauVar5 + uVar20 * 8) + 8);
          }
          uVar21 = uVar12 + (uVar20 ^ 0xffffffff);
          uVar12 = uVar20;
          if (bVar1) {
            uVar12 = uVar21;
          }
        } while (uVar12 != 0);
      }
      param4_00 = (int)pauVar5 - (int)(*param1 + iVar13) >> 3;
    }
    else {
      if (iVar22 == -1) {
        piVar14 = (int *)(*param1 + iVar13);
        *piVar14 = iVar10;
        iVar22 = piVar14[1];
        piVar14[1] = *(int *)(*param2 + 4);
        *(int *)*param2 = iVar19;
        *(int *)(*param2 + 4) = iVar22;
        return;
      }
      param4_00 = -iVar22 / 2;
      pauVar5 = (undefined1 (*) [16])(*param1 + iVar13 + param4_00 * 8);
      pauVar4 = param2;
      if (param2 != param3) {
        uVar12 = (int)param3 - (int)param2 >> 3;
        do {
          uVar20 = uVar12 >> 1;
          bVar1 = *(int *)*pauVar5 <= *(int *)(*pauVar4 + uVar20 * 8);
          pauVar3 = (undefined1 (*) [16])((int)(*pauVar4 + uVar20 * 8) + 8);
          if (bVar1) {
            pauVar3 = pauVar4;
          }
          pauVar4 = pauVar3;
          uVar12 = uVar12 + (uVar20 ^ 0xffffffff);
          if (bVar1) {
            uVar12 = uVar20;
          }
        } while (uVar12 != 0);
      }
      iVar19 = (int)pauVar4 - (int)param2 >> 3;
    }
    param1 = pauVar4;
    if ((param2 != pauVar5) && (param1 = pauVar5, param2 != pauVar4)) {
      uVar15 = *(undefined4 *)*pauVar5;
      *(int *)*pauVar5 = iVar10;
      uVar16 = *(undefined4 *)(*pauVar5 + 4);
      *(undefined4 *)(*pauVar5 + 4) = *(undefined4 *)(*param2 + 4);
      *(undefined4 *)*param2 = uVar15;
      *(undefined4 *)(*param2 + 4) = uVar16;
      pauVar3 = pauVar5;
      pauVar7 = param2;
      while( true ) {
        pauVar8 = param2;
        pauVar6 = (undefined1 (*) [16])(*pauVar7 + 8);
        param1 = (undefined1 (*) [16])(*pauVar3 + 8);
        if (pauVar4 == pauVar6) break;
        uVar15 = *(undefined4 *)*param1;
        *(undefined4 *)*param1 = *(undefined4 *)*pauVar6;
        uVar16 = *(undefined4 *)(*pauVar3 + 0xc);
        *(undefined4 *)(*pauVar3 + 0xc) = *(undefined4 *)(*pauVar7 + 0xc);
        *(undefined4 *)*pauVar6 = uVar15;
        *(undefined4 *)(*pauVar7 + 0xc) = uVar16;
        param2 = pauVar6;
        pauVar3 = param1;
        pauVar7 = pauVar6;
        if (pauVar8 != param1) {
          param2 = pauVar8;
        }
      }
      pauVar3 = param1;
      pauVar7 = pauVar8;
      if (pauVar8 != param1) {
        while( true ) {
          while( true ) {
            pauVar6 = pauVar7;
            uVar15 = *(undefined4 *)*pauVar3;
            *(undefined4 *)*pauVar3 = *(undefined4 *)*pauVar8;
            uVar16 = *(undefined4 *)(*pauVar3 + 4);
            *(undefined4 *)(*pauVar3 + 4) = *(undefined4 *)(*pauVar8 + 4);
            *(undefined4 *)*pauVar8 = uVar15;
            *(undefined4 *)(*pauVar8 + 4) = uVar16;
            pauVar3 = (undefined1 (*) [16])(*pauVar3 + 8);
            pauVar8 = (undefined1 (*) [16])(*pauVar8 + 8);
            if (pauVar4 == pauVar8) break;
            pauVar7 = pauVar8;
            if (pauVar3 != pauVar6) {
              pauVar7 = pauVar6;
            }
          }
          if (pauVar3 == pauVar6) break;
          pauVar8 = (undefined1 (*) [16])(*pauVar6 + 8);
          while( true ) {
            uVar15 = *(undefined4 *)*pauVar3;
            *(undefined4 *)*pauVar3 = *(undefined4 *)*pauVar6;
            uVar16 = *(undefined4 *)(*pauVar3 + 4);
            *(undefined4 *)(*pauVar3 + 4) = *(undefined4 *)(*pauVar6 + 4);
            *(undefined4 *)*pauVar6 = uVar15;
            *(undefined4 *)(*pauVar6 + 4) = uVar16;
            pauVar17 = (undefined1 (*) [16])(*pauVar3 + 8);
            if (pauVar8 != pauVar4) break;
            pauVar3 = pauVar17;
            if (pauVar17 == pauVar6) goto code_r0x803fd0d6;
          }
          pauVar3 = (undefined1 (*) [16])(*pauVar3 + 8);
          pauVar7 = pauVar8;
          if (pauVar6 != pauVar17) {
            pauVar7 = pauVar6;
          }
        }
      }
    }
code_r0x803fd0d6:
    iVar13 = param5 - iVar19;
    param4 = -(iVar22 + param4_00);
    if (param4_00 + iVar19 < (param5 - (param4_00 + iVar19)) - iVar22) {
      unnamed_function_3883(pauVar9,pauVar5,param1,param4_00,iVar19,param6,param7);
    }
    else {
      unnamed_function_3883(param1,pauVar4,param3,param4,iVar13,param6,param7);
      pauVar4 = pauVar5;
      param3 = param1;
      param4 = param4_00;
      iVar13 = iVar19;
      param1 = pauVar9;
    }
    param2 = pauVar4;
    param5 = iVar13;
    if (iVar13 == 0) {
      return;
    }
  }
  if (param4 <= param5) {
    if (param1 == param2) {
      return;
    }
    puVar11 = (undefined1 *)((int)param2 + (-8 - (int)param1));
    pauVar9 = param6;
    pauVar4 = param1;
    if (((undefined1 *)0x27 < puVar11) && ((uint)((int)param1 - (int)param6) < 0xfffffff1)) {
      uVar20 = ((uint)puVar11 >> 3) + 1;
      uVar21 = uVar20 & 0x3ffffffe;
      pauVar9 = (undefined1 (*) [16])(*param6 + uVar21 * 8);
      uVar12 = uVar21;
      pauVar5 = param6;
      do {
        *pauVar5 = *pauVar4;
        pauVar5 = pauVar5 + 1;
        pauVar4 = pauVar4 + 1;
        uVar12 = uVar12 - 2;
      } while (uVar12 != 0);
      pauVar4 = (undefined1 (*) [16])(*param1 + uVar21 * 8);
      if (uVar21 == uVar20) goto code_r0x803fd165;
    }
    do {
      *(undefined8 *)*pauVar9 = *(undefined8 *)*pauVar4;
      pauVar9 = (undefined1 (*) [16])(*pauVar9 + 8);
      pauVar4 = (undefined1 (*) [16])(*pauVar4 + 8);
    } while (pauVar4 != param2);
code_r0x803fd165:
    pauVar4 = param1;
    pauVar3 = param2;
    pauVar5 = param6;
    while (pauVar3 != param3) {
      iVar22 = *(int *)*pauVar3;
      puVar2 = *pauVar5;
      if (iVar22 < *(int *)puVar2) {
        pauVar7 = (undefined1 (*) [16])(*pauVar3 + 8);
      }
      else {
        pauVar7 = pauVar3;
        pauVar3 = pauVar5;
        pauVar5 = (undefined1 (*) [16])(*pauVar5 + 8);
        iVar22 = *(int *)puVar2;
      }
      *(int *)*pauVar4 = iVar22;
      *(undefined4 *)(*pauVar4 + 4) = *(undefined4 *)(*pauVar3 + 4);
      pauVar4 = (undefined1 (*) [16])(*pauVar4 + 8);
      pauVar3 = pauVar7;
      if (pauVar9 == pauVar5) {
        return;
      }
    }
    uVar12 = (int)param6 + (((uint)puVar11 & 0xfffffff8) - (int)pauVar5);
    if (0xf7 < uVar12) {
      uVar20 = (int)param6 +
               (((uint)((int)param2 + (-8 - (int)param1)) & 0xfffffff8) - (int)pauVar5) & 0xfffffff8
      ;
      if (((undefined1 (*) [16])(*pauVar5 + 4 + uVar20) <= pauVar4 ||
           (undefined1 (*) [16])(*pauVar4 + uVar20 + 4) <= pauVar5) &&
         (*pauVar5 + uVar20 + 8 <= *pauVar4 + 4 || *pauVar4 + uVar20 + 8 <= *pauVar5 + 4)) {
        uVar20 = (uVar12 >> 3) + 1;
        uVar21 = uVar20 & 0x3ffffffc;
        iVar22 = 0;
        uVar12 = uVar21;
        do {
          auVar18 = *(undefined1 (*) [16])(*pauVar5 + iVar22);
          ((undefined1 (*) [16])(*pauVar4 + iVar22))[1] =
               ((undefined1 (*) [16])(*pauVar5 + iVar22))[1];
          *(undefined1 (*) [16])(*pauVar4 + iVar22) = auVar18;
          iVar22 = iVar22 + 0x20;
          uVar12 = uVar12 - 4;
        } while (uVar12 != 0);
        pauVar4 = (undefined1 (*) [16])(*pauVar4 + uVar21 * 8);
        pauVar5 = (undefined1 (*) [16])(*pauVar5 + uVar21 * 8);
        if (uVar21 == uVar20) {
          return;
        }
      }
    }
    uVar20 = (int)(pauVar9[-1] + 8) - (int)pauVar5;
    for (uVar12 = (uVar20 >> 3) + 1 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
      *(undefined8 *)*pauVar4 = *(undefined8 *)*pauVar5;
      pauVar4 = (undefined1 (*) [16])(*pauVar4 + 8);
      pauVar5 = (undefined1 (*) [16])(*pauVar5 + 8);
    }
    if (0x17 < uVar20) {
      do {
        *(undefined8 *)*pauVar4 = *(undefined8 *)*pauVar5;
        *(undefined8 *)(*pauVar4 + 8) = *(undefined8 *)(*pauVar5 + 8);
        *(undefined8 *)pauVar4[1] = *(undefined8 *)pauVar5[1];
        pauVar3 = pauVar5 + 1;
        *(undefined8 *)(pauVar4[1] + 8) = *(undefined8 *)(*pauVar3 + 8);
        pauVar5 = pauVar5 + 2;
        pauVar4 = pauVar4 + 2;
      } while (*pauVar3 + 8 != pauVar9[-1] + 8);
      return;
    }
    return;
  }
  if (param2 == param3) {
    return;
  }
  puVar11 = (undefined1 *)((int)param3 + (-8 - (int)param2));
  pauVar9 = param6;
  pauVar4 = param2;
  if (((undefined1 *)0x27 < puVar11) && ((uint)((int)param2 - (int)param6) < 0xfffffff1)) {
    uVar20 = ((uint)puVar11 >> 3) + 1;
    uVar21 = uVar20 & 0x3ffffffe;
    pauVar9 = (undefined1 (*) [16])(*param6 + uVar21 * 8);
    uVar12 = uVar21;
    pauVar5 = param6;
    do {
      *pauVar5 = *pauVar4;
      pauVar5 = pauVar5 + 1;
      pauVar4 = pauVar4 + 1;
      uVar12 = uVar12 - 2;
    } while (uVar12 != 0);
    pauVar4 = (undefined1 (*) [16])(*param2 + uVar21 * 8);
    if (uVar21 == uVar20) goto code_r0x803fcd65;
  }
  do {
    *(undefined8 *)*pauVar9 = *(undefined8 *)*pauVar4;
    pauVar9 = (undefined1 (*) [16])(*pauVar9 + 8);
    pauVar4 = (undefined1 (*) [16])(*pauVar4 + 8);
  } while (pauVar4 != param3);
code_r0x803fcd65:
  do {
    pauVar4 = (undefined1 (*) [16])(param3[-1] + 8);
    if (param1 == param2) {
      iVar22 = 0;
      do {
        iVar13 = iVar22 + 8;
        *(undefined8 *)(*pauVar4 + iVar22) =
             *(undefined8 *)*(undefined1 (*) [16])(pauVar9[-1] + iVar13);
        iVar22 = iVar22 + -8;
      } while ((undefined1 (*) [16])(pauVar9[-1] + iVar13) != param6);
      return;
    }
    iVar13 = *(int *)*(undefined1 (*) [16])(pauVar9[-1] + 8);
    pauVar5 = (undefined1 (*) [16])(param2[-1] + 8);
    iVar22 = *(int *)*pauVar5;
    if (iVar22 <= iVar13) {
      pauVar5 = param2;
      param2 = pauVar9;
      pauVar9 = (undefined1 (*) [16])(pauVar9[-1] + 8);
      iVar22 = iVar13;
    }
    *(int *)*pauVar4 = iVar22;
    *(undefined4 *)(param3[-1] + 0xc) = *(undefined4 *)(param2[-1] + 0xc);
    param2 = pauVar5;
    param3 = pauVar4;
  } while (param6 != pauVar9);
  return;
}



/* F3884   WASM index 3884  Address 0x803fd33a */

undefined4 * unnamed_function_3884(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)export::_Znwm(0x20);
  *puVar1 = *param1;
  iVar4 = param1[1];
  puVar1[1] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[5] = 0;
  *(undefined8 *)(puVar1 + 3) = 0;
  *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(param1 + 2);
  iVar4 = param1[4];
  if (iVar4 != 0) {
    if (iVar4 < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar3 = param1[3];
    uVar2 = export::_Znwm(iVar4);
    puVar1[5] = iVar4;
    puVar1[3] = uVar2;
    if (iVar4 != 0) {
      memory_copy(0,0,iVar4,uVar3,uVar2);
    }
    puVar1[4] = iVar4;
  }
  *(undefined8 *)(puVar1 + 6) = *(undefined8 *)(param1 + 6);
  return puVar1;
}



/* F3885   WASM index 3885  Address 0x803fd3db */

void unnamed_function_3885(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(int *)(param1 + 0xc) != 0) {
      *(undefined4 *)(param1 + 0x10) = 0;
      unnamed_function_14769(*(int *)(param1 + 0xc));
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



/* F3886   WASM index 3886  Address 0x803fd45b */

undefined4 * unnamed_function_3886(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0xc);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(param1 + 2);
  return puVar1;
}



/* F3887   WASM index 3887  Address 0x803fd49a */

void unnamed_function_3887(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  puVar2 = *(undefined4 **)(param1 + 0x34);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x38);
    puVar1 = puVar2;
    if (iVar4 != 0) {
      puVar3 = puVar2 + iVar4 * 4;
      uVar5 = iVar4 * 0x10 - 0x10;
      puVar1 = puVar3;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar3 + -4;
        if (*(uint *)(puVar3[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar3[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar3 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar3);
          }
          puVar1 = puVar3;
        } while (puVar3 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x34);
    }
    *(int *)(param1 + 0x38) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x28);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x2c);
    puVar1 = puVar2;
    if (iVar4 != 0) {
      puVar3 = puVar2 + iVar4 * 4;
      uVar5 = iVar4 * 0x10 - 0x10;
      puVar1 = puVar3;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar3 + -4;
        if (*(uint *)(puVar3[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar3[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar3 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar3);
          }
          puVar1 = puVar3;
        } while (puVar3 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x28);
    }
    *(int *)(param1 + 0x2c) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x27) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
  }
  if (*(int *)(param1 + 0x10) != 0) {
    unnamed_function_3842(param1 + 0x10,*(int *)(param1 + 0x10));
    unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
  }
  return;
}



/* F3888   WASM index 3888  Address 0x803fd677 */

void unnamed_function_3888(int param1)

{
  if (*(int *)(param1 + 0xc) != 0) {
    unnamed_function_3842(param1 + 0xc,*(int *)(param1 + 0xc));
    unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
  }
  return;
}



/* F3889   WASM index 3889  Address 0x803fd69f */

void unnamed_function_3889(undefined1 *param1,undefined1 *param2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined8 *param1_00;
  undefined8 *param2_00;
  int param3;
  
  *param1 = *param2;
  uVar1 = *(undefined4 *)(param2 + 4);
  iVar2 = *(int *)(param2 + 8);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(param1 + 4) = uVar1;
  piVar3 = *(int **)(param1 + 8);
  *(int *)(param1 + 8) = iVar2;
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (param1 != param2) {
    param1_00 = (undefined8 *)(param1 + 0xc);
    iVar2 = (int)(char)param2[0x17];
    if ((char)param1[0x17] < '\0') {
      param2_00 = *(undefined8 **)(param2 + 0xc);
      if (-1 < iVar2) {
        param2_00 = (undefined8 *)(param2 + 0xc);
      }
      param3 = *(int *)(param2 + 0x10);
      if (-1 < iVar2) {
        param3 = iVar2;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,param2_00,param3);
    }
    else if (iVar2 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,*(undefined4 *)(param2 + 0xc),*(undefined4 *)(param2 + 0x10));
    }
    else {
      *(undefined4 *)(param1 + 0x14) = *(undefined4 *)(param2 + 0x14);
      *param1_00 = *(undefined8 *)(param2 + 0xc);
    }
  }
  uVar1 = *(undefined4 *)(param2 + 0x18);
  iVar2 = *(int *)(param2 + 0x1c);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x18) = uVar1;
  piVar3 = *(int **)(param1 + 0x1c);
  *(int *)(param1 + 0x1c) = iVar2;
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F3890   WASM index 3890  Address 0x803fd82e */

void unnamed_function_3890(undefined4 *param1,undefined1 *param2,undefined1 *param3,uint param4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  if (param4 != 0) {
    if (0x7ffffff < param4) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar1 = (undefined1 *)export::_Znwm(param4 << 5);
    param1[2] = param4;
    param1[1] = 0;
    *param1 = puVar1;
    puVar2 = puVar1;
    if (param2 != param3) {
      do {
        *puVar1 = *param2;
        *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param2 + 4);
        iVar3 = *(int *)(param2 + 8);
        *(int *)(puVar1 + 8) = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        if ((char)param2[0x17] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar1 + 0xc,*(undefined4 *)(param2 + 0xc),*(undefined4 *)(param2 + 0x10));
        }
        else {
          *(undefined4 *)(puVar1 + 0x14) = *(undefined4 *)(param2 + 0x14);
          *(undefined8 *)(puVar1 + 0xc) = *(undefined8 *)(param2 + 0xc);
        }
        *(undefined4 *)(puVar1 + 0x18) = *(undefined4 *)(param2 + 0x18);
        iVar3 = *(int *)(param2 + 0x1c);
        *(int *)(puVar1 + 0x1c) = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        puVar1 = puVar1 + 0x20;
        param2 = param2 + 0x20;
      } while (param2 != param3);
      puVar2 = (undefined1 *)*param1;
    }
    param1[1] = (int)puVar1 - (int)puVar2 >> 5;
  }
  return;
}



/* F3891   WASM index 3891  Address 0x803fd959 */

void unnamed_function_3891(undefined4 *param1,int *param2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined8 *puStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar11 = (undefined8 *)*param1;
  iVar12 = *(int *)((int)puVar11 + 4);
  uStack_58 = *puVar11;
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  unnamed_function_3890
            (&uStack_50,*(int *)(puVar11 + 1),
             *(int *)(puVar11 + 1) + *(int *)((int)puVar11 + 0xc) * 0x20,
             *(int *)((int)puVar11 + 0xc));
  uStack_3c = 0;
  puStack_44 = (undefined4 *)0x0;
  uStack_40 = 0;
  uVar7 = param2[1];
  if (uVar7 != 0) {
    if (0x1fffffff < uVar7) goto code_r0x803fdf47;
    puVar4 = (undefined4 *)*param2;
    puStack_44 = (undefined4 *)export::_Znwm(uVar7 * 8);
    uVar8 = uVar7 * 8 - 8;
    puVar6 = puStack_44;
    puVar1 = puVar4;
    if ((uVar8 & 8) == 0) {
      *puStack_44 = *puVar4;
      iVar12 = puVar4[1];
      puStack_44[1] = iVar12;
      if (iVar12 != 0) {
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
      }
      puVar6 = puStack_44 + 2;
      puVar1 = puVar4 + 2;
    }
    if (uVar8 != 0) {
      do {
        *puVar6 = *puVar1;
        iVar12 = puVar1[1];
        puVar6[1] = iVar12;
        if (iVar12 != 0) {
          *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        }
        puVar6[2] = puVar1[2];
        iVar12 = puVar1[3];
        puVar6[3] = iVar12;
        if (iVar12 != 0) {
          *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        }
        puVar6 = puVar6 + 4;
        puVar1 = puVar1 + 4;
      } while (puVar1 != puVar4 + uVar7 * 2);
    }
    uStack_40 = (int)puVar6 - (int)puStack_44 >> 3;
    uStack_3c = uVar7;
  }
  iVar12 = *(int *)(puVar11 + 4);
  auStack_38._0_8_ = *(undefined8 *)((int)puVar11 + 0x1c);
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  auStack_38._8_4_ = *(undefined4 *)((int)puVar11 + 0x24);
  auStack_38._12_4_ = *(undefined4 *)(puVar11 + 5);
  if (auStack_38._12_4_ != 0) {
    *(int *)(auStack_38._12_4_ + 4) = *(int *)(auStack_38._12_4_ + 4) + 1;
  }
  iVar12 = *(int *)(puVar11 + 6);
  uStack_28 = *(undefined8 *)((int)puVar11 + 0x2c);
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  iStack_14 = 0x18f998;
  uStack_18 = 0x1317;
  puVar3 = (undefined8 *)export::_Znwm(0x38);
  *(undefined4 *)(puVar3 + 2) = 0;
  puVar3[1] = 0;
  *puVar3 = uStack_58;
  uStack_58 = 0;
  unnamed_function_3890
            (puVar3 + 1,(int)uStack_50,(int)uStack_50 + uStack_50._4_4_ * 0x20,uStack_50._4_4_);
  uVar7 = uStack_40;
  puVar6 = puStack_44;
  *(undefined4 *)((int)puVar3 + 0x1c) = 0;
  *(undefined8 *)((int)puVar3 + 0x14) = 0;
  if (uStack_40 != 0) {
    if (0x1fffffff < uStack_40) {
code_r0x803fdf47:
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar12 = uStack_40 * 8;
    puVar4 = (undefined4 *)export::_Znwm(iVar12);
    *(uint *)((int)puVar3 + 0x1c) = uVar7;
    *(undefined4 *)(puVar3 + 3) = 0;
    *(undefined4 **)((int)puVar3 + 0x14) = puVar4;
    uVar8 = iVar12 - 8;
    puVar1 = puVar6;
    if ((uVar8 & 8) == 0) {
      *puVar4 = *puVar6;
      iVar12 = puVar6[1];
      puVar4[1] = iVar12;
      if (iVar12 != 0) {
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
      }
      puVar4 = puVar4 + 2;
      puVar1 = puVar6 + 2;
    }
    if (uVar8 != 0) {
      do {
        *puVar4 = *puVar1;
        iVar12 = puVar1[1];
        puVar4[1] = iVar12;
        if (iVar12 != 0) {
          *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        }
        puVar4[2] = puVar1[2];
        iVar12 = puVar1[3];
        puVar4[3] = iVar12;
        if (iVar12 != 0) {
          *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        }
        puVar4 = puVar4 + 4;
        puVar1 = puVar1 + 4;
      } while (puVar1 != puVar6 + uVar7 * 2);
    }
    *(int *)(puVar3 + 3) = (int)puVar4 - *(int *)((int)puVar3 + 0x14) >> 3;
  }
  *(undefined1 (*) [16])(puVar3 + 4) = auStack_38;
  puVar3[6] = uStack_28;
  auStack_38 = ZEXT816(0);
  uStack_28 = 0;
  pcVar9 = *(char **)((int)puVar11 + 0x14);
  puStack_20 = puVar3;
  if (*pcVar9 == '\x01') {
    if (pcVar9[1] == '\0') {
      (**(code **)((ulonglong)uStack_18 * 4))(&puStack_20,pcVar9 + 4);
    }
  }
  else {
    if (*(int *)(pcVar9 + 0x1c) == *(int *)(pcVar9 + 0x20)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcVar9 + 0x18,&puStack_20);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcVar9 + 0x18) + *(int *)(pcVar9 + 0x1c) * 0x10);
      *puVar5 = CONCAT44(uStack_1c,puVar3);
      *(uint *)(puVar5 + 1) = uStack_18;
      *(int *)((int)puVar5 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcVar9 + 0x1c) = (int)puVar5 - *(int *)(pcVar9 + 0x18) >> 4;
  }
  uVar10 = *(undefined4 *)((int)puVar11 + 0x24);
  iVar12 = *(int *)(puVar11 + 5);
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  iVar2 = 0x18f9c8;
  iStack_5c = 0x18f9c8;
  uStack_60 = 0x1303;
  puVar6 = (undefined4 *)export::_Znwm(8);
  puVar6[1] = iVar12;
  *puVar6 = uVar10;
  pcVar9 = *(char **)((int)puVar11 + 0x14);
  puStack_68 = puVar6;
  if (*pcVar9 == '\x01') {
    if (pcVar9[1] == '\x01') {
      if (pcVar9[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar9 + 0xc),*(undefined4 *)(pcVar9 + 0x10));
      }
      else {
        iStack_8 = *(int *)(pcVar9 + 0x14);
        uStack_10 = *(undefined8 *)(pcVar9 + 0xc);
      }
      unnamed_function_193(puVar6,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar9 + 0x28) == *(int *)(pcVar9 + 0x2c)) {
      puVar11 = (undefined8 *)unnamed_function_180(pcVar9 + 0x24,&puStack_68);
    }
    else {
      puVar11 = (undefined8 *)(*(int *)(pcVar9 + 0x24) + *(int *)(pcVar9 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar11 + 0xc) = 0x18f9c8;
      *puVar11 = CONCAT44(uStack_64,puVar6);
      *(undefined4 *)(puVar11 + 1) = 0x1303;
      iStack_5c = 0x1743cc;
      uStack_60 = 0;
      puVar11 = puVar11 + 2;
    }
    *(int *)(pcVar9 + 0x28) = (int)puVar11 - *(int *)(pcVar9 + 0x24) >> 4;
    iVar2 = iStack_5c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_68);
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  unnamed_function_3894(&uStack_58);
  return;
}



/* F3892   WASM index 3892  Address 0x803fdf4e */

int unnamed_function_3892(int param1)

{
  int *piVar1;
  int iVar2;
  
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
  piVar1 = *(int **)(param1 + 0x20);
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
  if (*(int *)(param1 + 8) != 0) {
    unnamed_function_3842(param1 + 8,*(int *)(param1 + 8));
    unnamed_function_14769(*(undefined4 *)(param1 + 8));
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



/* F3893   WASM index 3893  Address 0x803fe121 */

void unnamed_function_3893(undefined4 *param1,undefined4 *param2)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  undefined8 uVar5;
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
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  bool bVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  int iVar23;
  ulonglong *puVar24;
  ulonglong *puVar25;
  undefined1 (*pauVar26) [16];
  int *piVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  byte *pbVar32;
  double *pdVar33;
  undefined4 *puVar34;
  int *piVar35;
  undefined8 *puVar36;
  int *piVar37;
  int iVar38;
  int iVar39;
  uint uVar40;
  uint uVar41;
  undefined1 *puVar42;
  int *piVar43;
  int *piVar44;
  int **ppiVar45;
  int iVar46;
  int iVar47;
  undefined4 uVar48;
  int iVar49;
  undefined1 *puVar50;
  int iVar51;
  longlong *plVar52;
  longlong *plVar53;
  char *pcVar54;
  char *pcVar55;
  undefined1 (*pauVar56) [16];
  uint uVar57;
  int iVar58;
  int iVar59;
  double dVar60;
  double dVar61;
  undefined1 unaff_s0o [16];
  undefined1 auVar75 [12];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  byte bVar76;
  undefined8 *param1_00;
  ulonglong *param1_01;
  ulonglong *param1_02;
  ulonglong *puVar77;
  int *piVar78;
  undefined1 unaff_s1o [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  uint uVar95;
  uint uVar96;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  uint uStack_b0;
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
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  int **ppiStack_50;
  int iStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  undefined8 uStack_18;
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  undefined1 auVar70 [16];
  
  uVar57 = 0;
  auVar75 = unaff_s0o._4_12_;
  auVar74._4_12_ = unaff_s1o._4_12_;
  piVar37 = (int *)*param1;
  iVar38 = *piVar37;
  iVar39 = *(int *)(iVar38 + 0x20);
  if ((int *)(iVar38 + 0x110) != piVar37 + 2) {
    unnamed_function_3895
              ((int *)(iVar38 + 0x110),piVar37[2],piVar37[2] + piVar37[3] * 0x20,piVar37[3]);
    iVar38 = *piVar37;
  }
  if ((int *)(iVar38 + 0x11c) != piVar37 + 5) {
    unnamed_function_594((int *)(iVar38 + 0x11c),piVar37[5],piVar37[5] + piVar37[6] * 8,piVar37[6]);
    iVar38 = *piVar37;
  }
  auVar74._0_4_ = 1;
  if ((*(char *)(iVar38 + 0x88) == '\x01') &&
     (auVar74._0_4_ = 1, *(char *)(iVar38 + 0xc0) == '\x01')) {
    uVar96 = 0;
    if (*(char *)(iVar38 + 200) == '\x05') {
      uStack_18 = 0x50013782b;
      auVar94._8_8_ = unaff_s1o._8_8_;
      auVar94._0_8_ = 0x50013782b;
      uStack_60 = 0x50013782b;
      auVar74._4_12_ = auVar94._4_12_;
      pcVar54 = (char *)unnamed_function_7014(iVar38 + 200,&uStack_60);
      if (*pcVar54 != '\x02') goto code_r0x803fe263;
      piStack_30 = (int *)0x5;
      piStack_34 = (int *)0x13782b;
      uStack_68 = 0x50013782b;
      auVar79._8_8_ = auVar94._8_8_;
      auVar79._0_8_ = 0x50013782b;
      auVar74._4_12_ = auVar79._4_12_;
      pcVar54 = (char *)unnamed_function_7014(iVar38 + 200,&uStack_68);
      auVar62._8_8_ = unaff_s0o._8_8_;
      auVar62._0_8_ = *(double *)(pcVar54 + 8);
      auVar75 = auVar62._4_12_;
      uVar95 = (int)auVar62._0_8_;
      if (1 < (byte)(*pcVar54 - 1U)) {
        uVar95 = 0;
      }
      uVar96 = (int)auVar62._0_8_;
      if (((int)uVar95 < 0) || (uVar96 = uVar95, *(int *)(iVar38 + 0x2c) <= (int)uVar95))
      goto code_r0x803fe263;
    }
    else {
code_r0x803fe263:
      uVar95 = uVar96;
      auVar94._8_8_ = auVar74._8_8_;
      if (*(int *)(iVar38 + 0x2c) == 0) {
        uVar95 = 0;
      }
      else {
        do {
          auVar80._8_8_ = auVar74._8_8_;
          if ((uVar57 < (uint)piVar37[3]) &&
             (pcVar54 = (char *)(piVar37[2] + uVar57 * 0x20), *pcVar54 == '\x01')) {
            if (pcVar54[0x17] < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_58,*(undefined4 *)(pcVar54 + 0xc),*(undefined4 *)(pcVar54 + 0x10));
            }
            else {
              ppiStack_50 = *(int ***)(pcVar54 + 0x14);
              auVar80._0_8_ = *(ulonglong *)(pcVar54 + 0xc);
              auVar74._4_12_ = auVar80._4_12_;
              uStack_58 = auVar80._0_8_;
            }
            auVar80._8_8_ = auVar74._8_8_;
            if (-1 < (int)ppiStack_50) goto code_r0x803fe2f6;
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_28,(undefined4)uStack_58,uStack_58._4_4_);
          }
          else {
            uStack_58 = uStack_58 & 0xffffffffffffff00;
            ppiStack_50 = (int **)((uint)ppiStack_50 & 0xffffff);
code_r0x803fe2f6:
            uStack_20 = ppiStack_50;
            auVar81._8_8_ = auVar80._8_8_;
            auVar81._0_8_ = uStack_58;
            auVar74._4_12_ = auVar81._4_12_;
            uStack_28 = uStack_58;
          }
          iVar47 = (int)uStack_20._3_1_;
          iVar46 = (int)uStack_28._4_4_;
          if (-1 < iVar47) {
            iVar46 = iVar47;
          }
          if (iVar46 != 0) {
            pbVar32 = (byte *)uStack_28;
            if (-1 < iVar47) {
              pbVar32 = (byte *)&uStack_28;
            }
            do {
              bVar1 = *pbVar32;
              bVar76 = bVar1 | 0x20;
              if (0x19 < bVar1 - 0x41) {
                bVar76 = bVar1;
              }
              *pbVar32 = bVar76;
              pbVar32 = pbVar32 + 1;
              iVar46 = iVar46 + -1;
            } while (iVar46 != 0);
          }
          iVar46 = *(int *)(iVar38 + 0x28) + uVar57 * 0x28;
          if (*(char *)(iVar46 + 0x24) == '\x04') {
            piVar43 = *(int **)(iVar46 + 0x1c);
            if (piVar43 == (int *)0x0) {
              piVar43 = (int *)0x1786ec;
            }
            if (piVar43[1] != 0) {
              iVar46 = piVar43[1] * 0x30;
              puVar34 = (undefined4 *)*piVar43;
              do {
                piVar43 = (int *)*puVar34;
                iVar58 = (int)*(char *)((int)piVar43 + 0xb);
                iVar47 = piVar43[1];
                if (-1 < iVar58) {
                  iVar47 = iVar58;
                }
                if (iVar47 == 4) {
                  piVar35 = (int *)*piVar43;
                  if (-1 < iVar58) {
                    piVar35 = piVar43;
                  }
                  if (*piVar35 == 0x65646f6d) {
                    pdVar33 = (double *)(puVar34 + 2);
                    goto code_r0x803fe40f;
                  }
                }
                puVar34 = puVar34 + 0xc;
                iVar46 = iVar46 + -0x30;
              } while (iVar46 != 0);
            }
          }
          pdVar33 = (double *)unnamed_function_2521();
code_r0x803fe40f:
          bVar4 = true;
          bVar3 = true;
          iVar46 = (int)uStack_20._3_1_;
          if (*(char *)((int)pdVar33 + 0x24) == '\x01') {
            auVar63._8_8_ = auVar75._4_8_;
            auVar63._0_8_ = *pdVar33;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = auVar74._8_8_;
            auVar74._4_12_ = SUB1612(auVar7 << 0x40,4);
            auVar75 = auVar63._4_12_;
            bVar4 = bVar3;
            if (auVar63._0_8_ == 0.0) {
              iVar47 = (int)uStack_28._4_4_;
              if (-1 < iVar46) {
                iVar47 = iVar46;
              }
              if (4 < iVar47) {
                puVar36 = (undefined8 *)(byte *)uStack_28;
                if (-1 < iVar46) {
                  puVar36 = &uStack_28;
                }
                piVar43 = (int *)((int)puVar36 + iVar47);
                param1_00 = puVar36;
                while (piVar35 = (int *)unnamed_function_14742(param1_00,0x67,iVar47 + -4),
                      piVar35 != (int *)0x0) {
                  if (*piVar35 == 0x73617267 && (char)piVar35[1] == 's') {
                    bVar3 = (int)piVar35 - (int)puVar36 == -1;
                    bVar4 = piVar35 == piVar43 || bVar3;
                    if (piVar35 != piVar43 && !bVar3) {
                      uVar95 = uVar57;
                    }
                    break;
                  }
                  param1_00 = (undefined8 *)((int)piVar35 + 1);
                  iVar47 = (int)piVar43 - (int)param1_00;
                  if (iVar47 < 5) break;
                }
              }
            }
          }
          auVar94._8_8_ = auVar74._8_8_;
          if (iVar46 < 0) {
            unnamed_function_14769((byte *)uStack_28);
          }
          if ((int)ppiStack_50 < 0) {
            unnamed_function_14769((undefined4)uStack_58);
          }
          if (!bVar4) goto code_r0x803fe517;
          uVar57 = uVar57 + 1;
        } while (uVar57 < *(uint *)(iVar38 + 0x2c));
        uVar95 = 0;
      }
    }
code_r0x803fe517:
    piStack_8 = (int *)0x0;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = auVar94._8_8_;
    auVar82 = auVar8 << 0x40;
    piStack_10 = (int *)0x0;
    piStack_c = (int *)0x0;
    if (piVar37[6] != 0) {
      auVar82._0_4_ = 2;
      uVar57 = 0;
      do {
        auVar74._4_12_ = auVar82._4_12_;
        piVar43 = (int *)(piVar37[5] + uVar57 * 8);
        iVar38 = *piVar43;
        if (iVar38 == 0) {
          auVar9._8_8_ = 0;
          auVar9._0_8_ = auVar82._8_8_;
          uStack_18 = 0;
          auVar74._4_12_ = SUB1612(auVar9 << 0x40,4);
          piStack_34 = piStack_10 + (int)piStack_c * 2;
          ppiStack_50 = &piStack_10;
          uStack_58 = CONCAT44(&uStack_18,&piStack_34);
          if (piStack_c == piStack_8) {
            unnamed_function_379(&uStack_58);
            piVar43 = piStack_34;
          }
          else {
            piStack_34[0] = 0;
            piStack_34[1] = 0;
            uStack_18 = 0;
            piVar43 = piStack_34 + 2;
          }
          piStack_c = (int *)((int)piVar43 - (int)piStack_10 >> 3);
          piVar43 = uStack_18._4_4_;
          if ((uStack_18._4_4_ != (int *)0x0) &&
             (iVar38 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar38 + -1, iVar38 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
            iVar38 = piVar43[2];
            if ((iVar38 == 0) || (piVar43[2] = iVar38 + -1, iVar38 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(piVar43);
            }
          }
        }
        else {
          iVar46 = *(int *)(iVar38 + 0x154);
          if (*(int *)(iVar38 + 0x154) == 0) {
            iVar46 = iVar38;
          }
          iVar38 = *(int *)(iVar46 + 0x20);
          if ((iVar38 < 1) || (iVar46 = *(int *)(iVar46 + 0x24), iVar46 < 1)) {
            auVar10._8_8_ = 0;
            auVar10._0_8_ = auVar82._8_8_;
            uStack_18 = 0;
            auVar74._4_12_ = SUB1612(auVar10 << 0x40,4);
            piStack_34 = piStack_10 + (int)piStack_c * 2;
            ppiStack_50 = &piStack_10;
            uStack_58 = CONCAT44(&uStack_18,&piStack_34);
            if (piStack_c == piStack_8) {
              unnamed_function_379(&uStack_58);
              piVar43 = piStack_34;
            }
            else {
              piStack_34[0] = 0;
              piStack_34[1] = 0;
              uStack_18 = 0;
              piVar43 = piStack_34 + 2;
            }
            piStack_c = (int *)((int)piVar43 - (int)piStack_10 >> 3);
            piVar43 = uStack_18._4_4_;
            if ((uStack_18._4_4_ != (int *)0x0) &&
               (iVar38 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar38 + -1, iVar38 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
              iVar38 = piVar43[2];
              if ((iVar38 == 0) || (piVar43[2] = iVar38 + -1, iVar38 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(piVar43);
              }
            }
          }
          else {
            uVar96 = iVar38 * iVar46;
            ppiVar45 = (int **)(uVar96 * 4);
            if (ppiVar45 == (int **)0x0) {
              iVar47 = 0;
            }
            else {
              if ((int)ppiVar45 < 0) goto code_r0x803ffde9;
              iVar47 = export::_Znwm(ppiVar45);
              memory_fill(0,ppiVar45,0,iVar47);
            }
            if ((uVar57 == (int)uVar95 >> 2) && (uVar96 != 0)) {
              iVar58 = iVar47 + (uVar95 & 3);
              uVar40 = 0;
              if (0xf < uVar96) {
                auVar28._8_8_ = 0xf0000000e;
                auVar28._0_8_ = 0xd0000000c;
                auVar29._8_8_ = 0xb0000000a;
                auVar29._0_8_ = 0x900000008;
                auVar30._8_8_ = 0x700000006;
                auVar30._0_8_ = 0x500000004;
                auVar31._8_8_ = 0x300000002;
                auVar31._0_8_ = 0x100000000;
                uVar40 = uVar96 & 0xfffffff0;
                uVar41 = uVar40;
                do {
                  auVar74 = i32x4_shl(2,auVar31);
                  *(undefined1 *)(iVar58 + auVar74._0_4_) = 0xff;
                  *(undefined1 *)(iVar58 + auVar74._4_4_) = 0xff;
                  *(undefined1 *)(iVar58 + auVar74._8_4_) = 0xff;
                  *(undefined1 *)(iVar58 + auVar74._12_4_) = 0xff;
                  auVar74 = i32x4_shl(2,auVar30);
                  *(undefined1 *)(iVar58 + auVar74._0_4_) = 0xff;
                  *(undefined1 *)(iVar58 + auVar74._4_4_) = 0xff;
                  *(undefined1 *)(iVar58 + auVar74._8_4_) = 0xff;
                  *(undefined1 *)(iVar58 + auVar74._12_4_) = 0xff;
                  auVar74 = i32x4_shl(2,auVar29);
                  *(undefined1 *)(iVar58 + auVar74._0_4_) = 0xff;
                  *(undefined1 *)(iVar58 + auVar74._4_4_) = 0xff;
                  *(undefined1 *)(iVar58 + auVar74._8_4_) = 0xff;
                  *(undefined1 *)(iVar58 + auVar74._12_4_) = 0xff;
                  auVar74 = i32x4_shl(2,auVar28);
                  *(undefined1 *)(iVar58 + auVar74._0_4_) = 0xff;
                  *(undefined1 *)(iVar58 + auVar74._4_4_) = 0xff;
                  *(undefined1 *)(iVar58 + auVar74._8_4_) = 0xff;
                  *(undefined1 *)(iVar58 + auVar74._12_4_) = 0xff;
                  auVar64._0_4_ = auVar31._0_4_ + 0x10;
                  auVar64._4_4_ = auVar31._4_4_ + 0x10;
                  auVar64._8_4_ = auVar31._8_4_ + 0x10;
                  auVar64._12_4_ = auVar31._12_4_ + 0x10;
                  auVar65._0_4_ = auVar30._0_4_ + 0x10;
                  auVar65._4_4_ = auVar30._4_4_ + 0x10;
                  auVar65._8_4_ = auVar30._8_4_ + 0x10;
                  auVar65._12_4_ = auVar30._12_4_ + 0x10;
                  auVar66._0_4_ = auVar29._0_4_ + 0x10;
                  auVar66._4_4_ = auVar29._4_4_ + 0x10;
                  auVar66._8_4_ = auVar29._8_4_ + 0x10;
                  auVar66._12_4_ = auVar29._12_4_ + 0x10;
                  auVar83._8_8_ = 0x1000000010;
                  auVar83._0_8_ = 0x1000000010;
                  auVar67._0_4_ = auVar28._0_4_ + 0x10;
                  auVar67._4_4_ = auVar28._4_4_ + 0x10;
                  auVar67._8_4_ = auVar28._8_4_ + 0x10;
                  auVar67._12_4_ = auVar28._12_4_ + 0x10;
                  auVar75 = auVar67._4_12_;
                  auVar74._4_12_ = auVar83._4_12_;
                  uVar41 = uVar41 - 0x10;
                  auVar28 = auVar67;
                  auVar29 = auVar66;
                  auVar30 = auVar65;
                  auVar31 = auVar64;
                } while (uVar41 != 0);
                if (uVar40 == uVar96) goto code_r0x803fe973;
              }
              puVar42 = (undefined1 *)(iVar58 + uVar40 * 4);
              iVar58 = uVar96 - uVar40;
              do {
                *puVar42 = 0xff;
                puVar42 = puVar42 + 4;
                iVar58 = iVar58 + -1;
              } while (iVar58 != 0);
            }
code_r0x803fe973:
            uStack_28 = CONCAT44(ppiVar45,iVar47);
            uStack_20 = ppiVar45;
            unnamed_function_3881(&uStack_18,&uStack_28,iVar38,iVar46,piVar43);
            piStack_34 = piStack_10 + (int)piStack_c * 2;
            ppiStack_50 = &piStack_10;
            uStack_58 = CONCAT44(&uStack_18,&piStack_34);
            if (piStack_c == piStack_8) {
              unnamed_function_379(&uStack_58);
              piVar43 = piStack_34;
            }
            else {
              *(undefined8 *)piStack_34 = uStack_18;
              uStack_18 = 0;
              piVar43 = piStack_34 + 2;
            }
            piStack_c = (int *)((int)piVar43 - (int)piStack_10 >> 3);
            piVar43 = uStack_18._4_4_;
            if ((uStack_18._4_4_ != (int *)0x0) &&
               (iVar38 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar38 + -1, iVar38 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
              iVar38 = piVar43[2];
              if ((iVar38 == 0) || (piVar43[2] = iVar38 + -1, iVar38 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(piVar43);
              }
            }
            iVar38 = (int)(byte *)uStack_28;
            if ((byte *)uStack_28 != (byte *)0x0) {
              uStack_28 = uStack_28 & 0xffffffff;
              unnamed_function_14769(iVar38);
            }
          }
        }
        uVar57 = uVar57 + 1;
        auVar82._0_4_ = piVar37[6];
        auVar82._4_12_ = auVar74._4_12_;
      } while (uVar57 < auVar82._0_4_);
    }
    iVar46 = *piVar37;
    iVar47 = *(int *)(iVar46 + 0x11c);
    iVar38 = iVar46;
    if (iVar47 != 0) {
      iVar38 = iVar47;
      if (*(int *)(iVar46 + 0x120) != 0) {
        iVar38 = *(int *)(iVar46 + 0x120) << 3;
        do {
          piVar43 = *(int **)(iVar38 + iVar47 + -4);
          if ((piVar43 != (int *)0x0) &&
             (iVar58 = piVar43[1], piVar43[1] = iVar58 + -1, iVar58 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar43 + 8) * 4))(piVar43);
            iVar58 = piVar43[2];
            if ((iVar58 == 0) || (piVar43[2] = iVar58 + -1, iVar58 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(piVar43);
            }
          }
          iVar38 = iVar38 + -8;
        } while (iVar38 != 0);
        iVar38 = *(int *)(iVar46 + 0x11c);
      }
      auVar82._0_4_ = iVar47 - iVar38 >> 3;
      *(uint *)(iVar46 + 0x120) = auVar82._0_4_;
      unnamed_function_14769(iVar38);
      iVar38 = *piVar37;
    }
    *(int **)(iVar46 + 0x11c) = piStack_10;
    auVar74._8_8_ = auVar82._8_8_;
    auVar74._0_8_ = CONCAT44(piStack_8,piStack_c);
    *(ulonglong *)(iVar46 + 0x120) = CONCAT44(piStack_8,piStack_c);
  }
  piVar43 = *(int **)(iVar38 + 0x120);
  auVar84._0_4_ = (int *)((*(int *)(iVar38 + 0x2c) + 3) / 4);
  auVar94._8_8_ = auVar74._8_8_;
  if (piVar43 < auVar84._0_4_) {
    uStack_18 = 0;
    if (piVar43 == (int *)0x0) {
      piVar35 = (int *)0x0;
      piStack_8 = (int *)0x0;
      auVar13._8_8_ = 0;
      auVar13._0_8_ = auVar94._8_8_;
      auVar84._4_12_ = SUB1612(auVar13 << 0x40,4);
      piStack_10 = (int *)0x0;
      piStack_c = (int *)0x0;
      iVar38 = 0x100;
      iVar46 = 0x100;
code_r0x803feeaf:
      auVar85._4_12_ = auVar84._4_12_;
      auVar85._0_4_ = 2;
      ppiVar45 = (int **)(iVar38 * iVar46 * 4);
      do {
        uStack_20 = (int **)0x0;
        auVar14._8_8_ = 0;
        auVar14._0_8_ = auVar85._8_8_;
        auVar86 = auVar14 << 0x40;
        uStack_28 = 0;
        if (ppiVar45 != (int **)0x0) {
          if ((int)ppiVar45 < 0) {
code_r0x803ffde9:
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar48 = export::_Znwm(ppiVar45);
          if (ppiVar45 != (int **)0x0) {
            memory_fill(0,ppiVar45,0,uVar48);
          }
          auVar86._0_4_ = ppiVar45;
          uStack_28 = CONCAT44(ppiVar45,uVar48);
          uStack_20 = ppiVar45;
        }
        unnamed_function_3881(&piStack_34,&uStack_28,iVar38,iVar46,&uStack_18);
        iVar47 = (int)(byte *)uStack_28;
        if ((byte *)uStack_28 != (byte *)0x0) {
          uStack_28 = uStack_28 & 0xffffffff;
          unnamed_function_14769(iVar47);
        }
        auVar87._8_8_ = auVar86._8_8_;
        auVar87._0_8_ = 0x3ee000003ee;
        piStack_34[0x12] = 0x3ee;
        piStack_34[0x13] = 0x3ee;
        auVar84._4_12_ = auVar87._4_12_;
        piStack_34[0x3f] = piStack_34[0x3f] + 1;
        piVar43 = (int *)piStack_34[0x55];
        if ((int *)piStack_34[0x55] == (int *)0x0) {
          piVar43 = piStack_34;
        }
        if ((char)piVar43[0x5d] == '\0') {
          piVar43[0x57] = piVar43[0x57] + 1;
        }
        piStack_2c = piStack_10 + (int)piStack_c * 2;
        ppiStack_50 = &piStack_10;
        uStack_58 = CONCAT44(&piStack_34,&piStack_2c);
        if (piStack_c == piStack_8) {
          unnamed_function_509(&uStack_58);
          piVar43 = piStack_2c;
        }
        else {
          *piStack_2c = (int)piStack_34;
          piStack_2c[1] = (int)piStack_30;
          if (piStack_30 != (int *)0x0) {
            piStack_30[1] = piStack_30[1] + 1;
          }
          piVar43 = piStack_2c + 2;
        }
        piVar78 = piStack_30;
        piStack_c = (int *)((int)piVar43 - (int)piStack_10 >> 3);
        if ((piStack_30 != (int *)0x0) &&
           (iVar47 = piStack_30[1], piStack_30[1] = iVar47 + -1, iVar47 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_30 + 8) * 4))(piStack_30);
          iVar47 = piVar78[2];
          if ((iVar47 == 0) || (piVar78[2] = iVar47 + -1, iVar47 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar78 + 0x10) * 4))(piVar78);
          }
        }
        auVar85 = auVar84;
      } while (piStack_c < auVar84._0_4_);
    }
    else {
      iVar47 = (int)piVar43 << 3;
      piVar78 = *(int **)(iVar38 + 0x11c);
      iVar46 = 0;
      do {
        iVar58 = *(int *)(iVar46 + (int)piVar78);
        if (iVar58 != 0) {
          iVar49 = *(int *)(iVar58 + 0x154);
          iVar59 = iVar49;
          if (iVar49 == 0) {
            iVar59 = iVar58;
          }
          if (0 < *(int *)(iVar59 + 0x20)) {
            piVar35 = (int *)((int *)(iVar46 + (int)piVar78))[1];
            if (piVar35 != (int *)0x0) {
              piVar35[1] = piVar35[1] + 1;
              piVar43 = *(int **)(iVar38 + 0x120);
              iVar47 = (int)piVar43 << 3;
              iVar49 = *(int *)(iVar58 + 0x154);
              piVar78 = *(int **)(iVar38 + 0x11c);
            }
            uStack_18 = CONCAT44(piVar35,iVar58);
            if (iVar49 == 0) {
              iVar49 = iVar58;
            }
            iVar46 = *(int *)(iVar49 + 0x24);
            iVar38 = *(int *)(iVar49 + 0x20);
            goto code_r0x803fed6c;
          }
        }
        iVar46 = iVar46 + 8;
      } while (iVar47 != iVar46);
      piVar35 = (int *)0x0;
      iVar46 = 0x100;
      iVar38 = 0x100;
code_r0x803fed6c:
      piStack_8 = (int *)0x0;
      auVar12._8_8_ = 0;
      auVar12._0_8_ = auVar94._8_8_;
      auVar84._4_12_ = SUB1612(auVar12 << 0x40,4);
      piStack_10 = (int *)0x0;
      piStack_c = (int *)0x0;
      if (piVar43 == (int *)0x0) goto code_r0x803feeaf;
      if ((int *)0x1fffffff < piVar43) goto code_r0x803fee8d;
      piStack_10 = (int *)export::_Znwm(iVar47);
      piVar44 = piStack_10;
      piVar27 = piVar78;
      if ((iVar47 - 8U & 8) == 0) {
        *piStack_10 = *piVar78;
        iVar58 = piVar78[1];
        piStack_10[1] = iVar58;
        if (iVar58 != 0) {
          *(int *)(iVar58 + 4) = *(int *)(iVar58 + 4) + 1;
        }
        piVar44 = piStack_10 + 2;
        piVar27 = piVar78 + 2;
      }
      if (7 < iVar47 - 8U) {
        do {
          *piVar44 = *piVar27;
          iVar58 = piVar27[1];
          piVar44[1] = iVar58;
          if (iVar58 != 0) {
            *(int *)(iVar58 + 4) = *(int *)(iVar58 + 4) + 1;
          }
          piVar44[2] = piVar27[2];
          iVar58 = piVar27[3];
          piVar44[3] = iVar58;
          if (iVar58 != 0) {
            *(int *)(iVar58 + 4) = *(int *)(iVar58 + 4) + 1;
          }
          piVar44 = piVar44 + 4;
          piVar27 = piVar27 + 4;
        } while (piVar27 != (int *)((int)piVar78 + iVar47));
      }
      piStack_c = (int *)((int)piVar44 - (int)piStack_10 >> 3);
      piStack_8 = piVar43;
      if (piStack_c < auVar84._0_4_) goto code_r0x803feeaf;
    }
    if (piVar35 != (int *)0x0) {
      iVar38 = piVar35[1];
      auVar84._0_4_ = (int *)(iVar38 + -1);
      piVar35[1] = (int)auVar84._0_4_;
      if (iVar38 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
        iVar38 = piVar35[2];
        if (iVar38 != 0) {
          auVar84._0_4_ = (int *)(iVar38 + -1);
          piVar35[2] = (int)auVar84._0_4_;
          if (iVar38 != 0) goto code_r0x803ff0bb;
        }
        auVar84._0_4_ = *(int **)(*piVar35 + 0x10);
        (**(code **)(ZEXT48(auVar84._0_4_) * 4))(piVar35);
      }
    }
  }
  else {
    piStack_8 = (int *)0x0;
    auVar11._8_8_ = 0;
    auVar11._0_8_ = auVar94._8_8_;
    auVar84 = auVar11 << 0x40;
    piStack_10 = (int *)0x0;
    piStack_c = (int *)0x0;
    if (piVar43 != (int *)0x0) {
      if ((int *)0x1fffffff < piVar43) {
code_r0x803fee8d:
        piStack_8 = (int *)0x0;
        piStack_c = (int *)0x0;
        piStack_10 = (int *)0x0;
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      piVar44 = *(int **)(iVar38 + 0x11c);
      piStack_10 = (int *)export::_Znwm((int)piVar43 * 8);
      uVar57 = (int)piVar43 * 8 - 8;
      piVar35 = piStack_10;
      piVar78 = piVar44;
      if ((uVar57 & 8) == 0) {
        *piStack_10 = *piVar44;
        iVar38 = piVar44[1];
        piStack_10[1] = iVar38;
        if (iVar38 != 0) {
          *(int *)(iVar38 + 4) = *(int *)(iVar38 + 4) + 1;
        }
        piVar35 = piStack_10 + 2;
        piVar78 = piVar44 + 2;
      }
      if (uVar57 != 0) {
        do {
          *piVar35 = *piVar78;
          iVar38 = piVar78[1];
          piVar35[1] = iVar38;
          if (iVar38 != 0) {
            *(int *)(iVar38 + 4) = *(int *)(iVar38 + 4) + 1;
          }
          piVar35[2] = piVar78[2];
          iVar38 = piVar78[3];
          piVar35[3] = iVar38;
          if (iVar38 != 0) {
            *(int *)(iVar38 + 4) = *(int *)(iVar38 + 4) + 1;
          }
          piVar35 = piVar35 + 4;
          piVar78 = piVar78 + 4;
        } while (piVar78 != piVar44 + (int)piVar43 * 2);
      }
      auVar84._0_4_ = (int *)((int)piVar35 - (int)piStack_10 >> 3);
      piStack_c = auVar84._0_4_;
      piStack_8 = piVar43;
    }
  }
code_r0x803ff0bb:
  iVar46 = *piVar37;
  iVar47 = *(int *)(iVar46 + 0x11c);
  iVar38 = iVar46;
  if (iVar47 != 0) {
    iVar38 = iVar47;
    if (*(int *)(iVar46 + 0x120) != 0) {
      iVar38 = *(int *)(iVar46 + 0x120) << 3;
      do {
        piVar43 = *(int **)(iVar38 + iVar47 + -4);
        if ((piVar43 != (int *)0x0) && (iVar58 = piVar43[1], piVar43[1] = iVar58 + -1, iVar58 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar43 + 8) * 4))(piVar43);
          iVar58 = piVar43[2];
          if ((iVar58 == 0) || (piVar43[2] = iVar58 + -1, iVar58 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(piVar43);
          }
        }
        iVar38 = iVar38 + -8;
      } while (iVar38 != 0);
      iVar38 = *(int *)(iVar46 + 0x11c);
    }
    auVar84._0_4_ = (int *)(iVar47 - iVar38 >> 3);
    *(int **)(iVar46 + 0x120) = auVar84._0_4_;
    unnamed_function_14769(iVar38);
    iVar38 = *piVar37;
  }
  *(int **)(iVar46 + 0x11c) = piStack_10;
  auVar88._8_8_ = auVar84._8_8_;
  auVar88._0_8_ = CONCAT44(piStack_8,piStack_c);
  *(ulonglong *)(iVar46 + 0x120) = CONCAT44(piStack_8,piStack_c);
  uVar48 = *param2;
  iVar46 = param2[1];
  if (iVar46 != 0) {
    auVar88._0_4_ = *(int *)(iVar46 + 4) + 1;
    *(int *)(iVar46 + 4) = auVar88._0_4_;
  }
  *(undefined4 *)(iVar38 + 0x128) = uVar48;
  piVar43 = *(int **)(iVar38 + 300);
  *(int *)(iVar38 + 300) = iVar46;
  if ((piVar43 != (int *)0x0) && (iVar38 = piVar43[1], piVar43[1] = iVar38 + -1, iVar38 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar43 + 8) * 4))(piVar43);
    iVar38 = piVar43[2];
    if ((iVar38 == 0) || (piVar43[2] = iVar38 + -1, iVar38 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(piVar43);
    }
  }
  iVar38 = *piVar37;
  if (*(char *)(iVar38 + 0x88) == '\x01') {
    iVar46 = unnamed_function_7010(iVar38 + 0x98);
    iVar38 = *piVar37;
    if (iVar46 != 0) {
      iVar59 = *(int *)(iVar38 + 0x2c);
      iVar46 = 0;
      iVar58 = 0;
      iVar47 = 0;
      uVar57 = 0;
      if (*(char *)(iVar38 + 0x98) == '\x05') {
        uStack_84 = 5;
        uStack_88 = 0x133c0b;
        auVar89._8_8_ = auVar88._8_8_;
        uStack_c8 = 0x500133c0b;
        pbVar32 = (byte *)unnamed_function_7014((char *)(iVar38 + 0x98),&uStack_c8);
        if ((*pbVar32 & 0xfe) == 4) {
          uStack_8c = 4;
          uStack_90 = 0x148198;
          uStack_d0 = 0x400148198;
          pcVar54 = (char *)unnamed_function_7014(pbVar32,&uStack_d0);
          if ((*pcVar54 == '\x03') && (*(int *)(iVar38 + 0x120) != 0)) {
            uStack_94 = 1;
            uStack_98 = 0x130162;
            uStack_d8 = 0x100130162;
            uVar48 = unnamed_function_7014(pbVar32,&uStack_d8);
            dVar60 = unnamed_function_2742(uVar48);
            auVar68._8_8_ = auVar75._4_8_;
            if ((ulonglong)((longlong)dVar60 << 1) < 0xffe0000000000000) {
              if (0.0 <= dVar60) {
                dVar60 = FLOOR(dVar60);
              }
              else {
                dVar60 = CEIL(dVar60);
              }
              dVar61 = dVar60 * 2.3283064365386963e-10;
              if (0.0 <= dVar61) {
                dVar61 = FLOOR(dVar61);
              }
              else {
                dVar61 = CEIL(dVar61);
              }
              dVar61 = (double)((ulonglong)ABS(dVar60 - dVar61 * 4294967296.0) |
                               (ulonglong)dVar60 & 0x8000000000000000);
              dVar60 = dVar61 + 4294967296.0;
              if (0.0 <= dVar61) {
                dVar60 = dVar61;
              }
              iVar46 = (int)dVar60;
            }
            uStack_9c = 1;
            uStack_a0 = 0x13daef;
            uStack_e0 = 0x10013daef;
            uVar48 = unnamed_function_7014(pbVar32,&uStack_e0);
            dVar60 = unnamed_function_2742(uVar48);
            if ((ulonglong)((longlong)dVar60 << 1) < 0xffe0000000000000) {
              if (0.0 <= dVar60) {
                dVar60 = FLOOR(dVar60);
              }
              else {
                dVar60 = CEIL(dVar60);
              }
              dVar61 = dVar60 * 2.3283064365386963e-10;
              if (0.0 <= dVar61) {
                dVar61 = FLOOR(dVar61);
              }
              else {
                dVar61 = CEIL(dVar61);
              }
              dVar61 = (double)((ulonglong)ABS(dVar60 - dVar61 * 4294967296.0) |
                               (ulonglong)dVar60 & 0x8000000000000000);
              dVar60 = dVar61 + 4294967296.0;
              if (0.0 <= dVar61) {
                dVar60 = dVar61;
              }
              iVar47 = (int)dVar60;
            }
            uStack_a4 = 6;
            uStack_a8 = 0x1348bd;
            uStack_e8 = 0x6001348bd;
            uVar48 = unnamed_function_7014(pbVar32,&uStack_e8);
            dVar60 = unnamed_function_2742(uVar48);
            auVar68._0_8_ = (longlong)dVar60 << 1;
            auVar75 = auVar68._4_12_;
            if (auVar68._0_8_ < 0xffe0000000000000) {
              if (0.0 <= dVar60) {
                dVar60 = FLOOR(dVar60);
              }
              else {
                dVar60 = CEIL(dVar60);
              }
              dVar61 = dVar60 * 2.3283064365386963e-10;
              if (0.0 <= dVar61) {
                dVar61 = FLOOR(dVar61);
              }
              else {
                dVar61 = CEIL(dVar61);
              }
              dVar61 = (double)((ulonglong)ABS(dVar60 - dVar61 * 4294967296.0) |
                               (ulonglong)dVar60 & 0x8000000000000000);
              dVar60 = dVar61 + 4294967296.0;
              if (0.0 <= dVar61) {
                dVar60 = dVar61;
              }
              auVar69._8_8_ = auVar68._8_8_;
              auVar69._0_8_ = dVar60;
              auVar75 = auVar69._4_12_;
              iVar58 = (int)dVar60;
            }
            iVar49 = **(int **)(iVar38 + 0x11c);
            if (iVar49 == 0) {
              iVar49 = 0;
            }
            else {
              iVar49 = *(int *)(iVar49 + 0x20);
            }
            if ((((iVar49 == iVar46) && (iVar58 <= iVar59)) && (0 < iVar58)) && (iVar46 == iVar47))
            {
              uStack_b8 = 4;
              uStack_bc = 0x148198;
              uStack_f0 = 0x400148198;
              auVar89._0_8_ = 0x400148198;
              auVar74._4_12_ = auVar89._4_12_;
              pcVar54 = (char *)unnamed_function_7014(pbVar32,&uStack_f0);
              uVar48 = 0x1c0b90;
              if (*pcVar54 == '\x03') {
                uVar48 = *(undefined4 *)(pcVar54 + 0x10);
              }
              unnamed_function_3064(&iStack_b4,uVar48);
              if (((uint)(iVar46 * iVar46 * iVar58) <= uStack_b0) && (*(int *)(iVar38 + 0x120) != 0)
                 ) {
                iVar47 = 3;
                do {
                  piVar43 = (int *)(*(int *)(iVar38 + 0x11c) + uVar57 * 8);
                  iVar59 = *piVar43;
                  if (iVar59 != 0) {
                    if (0 < iVar46) {
                      puVar50 = *(undefined1 **)(iVar59 + 0x14);
                      iVar51 = 0;
                      uVar96 = uVar57 << 2;
                      iVar59 = iVar47;
                      iVar49 = iVar46;
                      puVar42 = puVar50;
                      iVar23 = iVar47;
                      do {
                        do {
                          if ((int)uVar96 < iVar58) {
                            auVar90._1_3_ = 0;
                            auVar90[0] = *(byte *)(iStack_b4 + iVar59 + -3);
                            auVar90._4_12_ = auVar74._4_12_;
                          }
                          else {
                            auVar15._12_4_ = 0;
                            auVar15._0_12_ = auVar74._4_12_;
                            auVar90 = auVar15 << 0x20;
                          }
                          *puVar50 = auVar90[0];
                          auVar91._4_12_ = auVar90._4_12_;
                          if ((int)(uVar96 | 1) < iVar58) {
                            auVar91._1_3_ = 0;
                            auVar91[0] = *(byte *)(iStack_b4 + iVar59 + -2);
                          }
                          else {
                            auVar16._12_4_ = 0;
                            auVar16._0_12_ = auVar91._4_12_;
                            auVar91 = auVar16 << 0x20;
                          }
                          puVar50[1] = auVar91[0];
                          auVar92._4_12_ = auVar91._4_12_;
                          if ((int)(uVar96 | 2) < iVar58) {
                            auVar92._1_3_ = 0;
                            auVar92[0] = *(byte *)(iStack_b4 + iVar59 + -1);
                          }
                          else {
                            auVar17._12_4_ = 0;
                            auVar17._0_12_ = auVar92._4_12_;
                            auVar92 = auVar17 << 0x20;
                          }
                          puVar50[2] = auVar92[0];
                          auVar93._4_12_ = auVar92._4_12_;
                          if ((int)(uVar96 | 3) < iVar58) {
                            auVar93._1_3_ = 0;
                            auVar93[0] = *(byte *)(iStack_b4 + iVar59);
                          }
                          else {
                            auVar18._12_4_ = 0;
                            auVar18._0_12_ = auVar93._4_12_;
                            auVar93 = auVar18 << 0x20;
                          }
                          puVar50[3] = auVar93[0];
                          auVar74._4_12_ = auVar93._4_12_;
                          iVar59 = iVar59 + iVar58;
                          puVar50 = puVar50 + 4;
                          iVar49 = iVar49 + -1;
                        } while (iVar49 != 0);
                        iVar59 = iVar23 + iVar46 * iVar58;
                        puVar50 = puVar42 + iVar46 * 4;
                        iVar51 = iVar51 + 1;
                        iVar49 = iVar46;
                        puVar42 = puVar50;
                        iVar23 = iVar59;
                      } while (iVar51 != iVar46);
                      iVar59 = *piVar43;
                    }
                    *(int *)(iVar59 + 0xfc) = *(int *)(iVar59 + 0xfc) + 1;
                    iVar49 = *(int *)(iVar59 + 0x154);
                    if (*(int *)(iVar59 + 0x154) == 0) {
                      iVar49 = iVar59;
                    }
                    if (*(char *)(iVar49 + 0x174) == '\0') {
                      *(int *)(iVar49 + 0x15c) = *(int *)(iVar49 + 0x15c) + 1;
                    }
                  }
                  iVar47 = iVar47 + 4;
                  uVar57 = uVar57 + 1;
                } while (uVar57 < *(uint *)(iVar38 + 0x120));
              }
              if (iStack_b4 != 0) {
                uStack_b0 = 0;
                unnamed_function_14769(iStack_b4);
              }
            }
          }
        }
      }
      iVar38 = *piVar37;
    }
  }
  if (iVar39 + 0xdc != iVar38 + 0x11c) {
    unnamed_function_594
              (iVar39 + 0xdc,*(int *)(iVar38 + 0x11c),
               *(int *)(iVar38 + 0x11c) + *(int *)(iVar38 + 0x120) * 8,*(int *)(iVar38 + 0x120));
    iVar38 = *piVar37;
  }
  if (iVar39 + 0xe8 != iVar38 + 0x110) {
    unnamed_function_3895
              (iVar39 + 0xe8,*(int *)(iVar38 + 0x110),
               *(int *)(iVar38 + 0x110) + *(int *)(iVar38 + 0x114) * 0x20,*(int *)(iVar38 + 0x114));
  }
  uVar48 = *param2;
  iVar38 = param2[1];
  if (iVar38 != 0) {
    *(int *)(iVar38 + 4) = *(int *)(iVar38 + 4) + 1;
  }
  *(undefined4 *)(iVar39 + 0x38) = uVar48;
  piVar43 = *(int **)(iVar39 + 0x3c);
  *(int *)(iVar39 + 0x3c) = iVar38;
  if ((piVar43 != (int *)0x0) && (iVar38 = piVar43[1], piVar43[1] = iVar38 + -1, iVar38 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar43 + 8) * 4))(piVar43);
    iVar38 = piVar43[2];
    if ((iVar38 == 0) || (piVar43[2] = iVar38 + -1, iVar38 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(piVar43);
    }
  }
  piVar43 = (int *)(iVar39 + 0x144);
  iVar46 = *(int *)(iVar39 + 0x144);
  iVar38 = iVar46;
  if (*(int *)(iVar39 + 0x148) != 0) {
    iVar38 = *(int *)(iVar39 + 0x148) << 5;
    do {
      if (*(char *)(iVar38 + iVar46 + -0x15) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar38 + iVar46 + -0x20));
      }
      iVar38 = iVar38 + -0x20;
    } while (iVar38 != 0);
    iVar38 = *piVar43;
  }
  *(int *)(iVar39 + 0x148) = iVar46 - iVar38 >> 5;
  iVar38 = *piVar37;
  if (*(int *)(iVar38 + 0x2c) != 0) {
    uVar57 = 0;
    do {
      ppiStack_50 = (int **)0x0;
      uStack_58 = 0;
      uStack_40 = 0;
      uStack_48 = 0x7ff8000000000000;
      if ((uVar57 < *(uint *)(iVar38 + 0x114)) &&
         (pcVar54 = (char *)(*(int *)(iVar38 + 0x110) + uVar57 * 0x20), *pcVar54 == '\x01')) {
        if (pcVar54[0x17] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_28,*(undefined4 *)(pcVar54 + 0xc),*(undefined4 *)(pcVar54 + 0x10));
          if ((int)ppiStack_50 < 0) {
            unnamed_function_14769((undefined4)uStack_58);
          }
        }
        else {
          uStack_20 = *(int ***)(pcVar54 + 0x14);
          uStack_28 = *(ulonglong *)(pcVar54 + 0xc);
        }
      }
      else {
        uStack_28 = uStack_28 & 0xffffffffffffff00;
        uStack_20 = (int **)((uint)uStack_20 & 0xffffff);
      }
      ppiStack_50 = uStack_20;
      uStack_58 = uStack_28;
      auVar19._8_8_ = 0;
      auVar19._0_8_ = auVar75._4_8_;
      auVar80._8_8_ = 0;
      auVar75 = SUB1612(auVar19 << 0x40,4);
      iVar38 = uVar57 * 0x28 + *(int *)(*piVar37 + 0x28);
      if (*(char *)(iVar38 + 0x24) == '\x04') {
        piVar78 = *(int **)(iVar38 + 0x1c);
        piVar35 = piVar78;
        if (piVar78 == (int *)0x0) {
          piVar35 = (int *)0x1786ec;
        }
        if (piVar35[1] != 0) {
          iVar38 = piVar35[1] * 0x30;
          puVar34 = (undefined4 *)*piVar35;
          do {
            piVar35 = (int *)*puVar34;
            iVar47 = (int)*(char *)((int)piVar35 + 0xb);
            iVar46 = piVar35[1];
            if (-1 < iVar47) {
              iVar46 = iVar47;
            }
            if (iVar46 == 4) {
              piVar44 = (int *)*piVar35;
              if (-1 < iVar47) {
                piVar44 = piVar35;
              }
              if (*piVar44 == 0x65646f6d) {
                uStack_48 = *(undefined8 *)(puVar34 + 2);
                if (*(char *)(puVar34 + 0xb) != '\x01') {
                  uStack_48 = 0x7ff8000000000000;
                }
                goto code_r0x803ff9ab;
              }
            }
            puVar34 = puVar34 + 0xc;
            iVar38 = iVar38 + -0x30;
          } while (iVar38 != 0);
        }
      }
      puVar36 = (undefined8 *)unnamed_function_2521();
      uStack_48 = *puVar36;
      if (*(char *)((int)puVar36 + 0x24) != '\x01') {
        uStack_48 = 0x7ff8000000000000;
      }
      iVar38 = *(int *)(*piVar37 + 0x28) + uVar57 * 0x28;
      if (*(char *)(iVar38 + 0x24) == '\x04') {
        piVar78 = *(int **)(iVar38 + 0x1c);
code_r0x803ff9ab:
        if (piVar78 == (int *)0x0) {
          piVar78 = (int *)0x1786ec;
        }
        if (piVar78[1] != 0) {
          iVar38 = piVar78[1] * 0x30;
          puVar34 = (undefined4 *)*piVar78;
          do {
            plVar52 = (longlong *)*puVar34;
            iVar47 = (int)*(char *)((int)plVar52 + 0xb);
            iVar46 = *(int *)((int)plVar52 + 4);
            if (-1 < iVar47) {
              iVar46 = iVar47;
            }
            if (iVar46 == 8) {
              plVar53 = *(longlong **)plVar52;
              if (-1 < iVar47) {
                plVar53 = plVar52;
              }
              auVar70._8_8_ = auVar75._4_8_;
              auVar70._0_8_ = *plVar53;
              auVar75 = auVar70._4_12_;
              if (auVar70._0_8_ == 0x657a6953656c6974) {
                pdVar33 = (double *)(puVar34 + 2);
                goto code_r0x803ffa27;
              }
            }
            puVar34 = puVar34 + 0xc;
            iVar38 = iVar38 + -0x30;
          } while (iVar38 != 0);
        }
      }
      pdVar33 = (double *)unnamed_function_2521();
code_r0x803ffa27:
      cVar2 = *(char *)((int)pdVar33 + 0x24);
      if (cVar2 != '\0') {
        if (cVar2 == '\x01') {
          auVar71._8_8_ = auVar75._4_8_;
          auVar71._0_8_ = *pdVar33;
          auVar75 = auVar71._4_12_;
          if (0.0 < auVar71._0_8_ || auVar71._0_8_ < 0.0) {
code_r0x803ffae6:
            uVar48 = unnamed_function_2521();
            auVar72._4_12_ = auVar75;
            auVar72._0_4_ = (undefined4 *)uVar48;
code_r0x803ffaf2:
            auVar73._8_8_ = auVar72._8_8_;
            auVar80._8_8_ = *auVar72._0_4_;
            if (*(char *)((int)auVar72._0_4_ + 0x24) != '\x01') {
              auVar80._8_8_ = 0x7ff8000000000000;
            }
            auVar73._0_8_ = auVar80._8_8_;
            auVar75 = auVar73._4_12_;
          }
        }
        else {
          if (cVar2 != '\x02') {
            if ((cVar2 != '\x03') && (cVar2 == '\x04')) {
              puVar34 = *(undefined4 **)((int)pdVar33 + 0x1c);
              if (puVar34 == (undefined4 *)0x0) {
                puVar34 = (undefined4 *)0x1786ec;
              }
              if (puVar34[1] != 0) {
                iVar38 = puVar34[1] * 0x30;
                puVar34 = (undefined4 *)*puVar34;
                do {
                  pcVar54 = (char *)*puVar34;
                  iVar47 = (int)pcVar54[0xb];
                  iVar46 = *(int *)(pcVar54 + 4);
                  if (-1 < iVar47) {
                    iVar46 = iVar47;
                  }
                  if (iVar46 == 1) {
                    pcVar55 = *(char **)pcVar54;
                    if (-1 < iVar47) {
                      pcVar55 = pcVar54;
                    }
                    if (*pcVar55 == 'x') {
                      auVar72._0_4_ = puVar34 + 2;
                      auVar72._4_12_ = auVar75;
                      goto code_r0x803ffaf2;
                    }
                  }
                  puVar34 = puVar34 + 0xc;
                  iVar38 = iVar38 + -0x30;
                } while (iVar38 != 0);
              }
            }
            goto code_r0x803ffae6;
          }
          iVar38 = *(int *)((int)pdVar33 + 0x14);
          if (iVar38 != 0) {
            iVar46 = *(int *)(iVar38 + 4);
            if (-1 < *(char *)(iVar38 + 0xb)) {
              iVar46 = (int)*(char *)(iVar38 + 0xb);
            }
            if (iVar46 != 0) goto code_r0x803ffae6;
          }
        }
      }
      uStack_40 = auVar80._8_8_;
      if (*(int *)(iVar39 + 0x148) == *(int *)(iVar39 + 0x14c)) {
        iVar38 = *(int *)(iVar39 + 0x148);
        uVar96 = iVar38 + 1;
        if (0x7ffffff < uVar96) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar95 = *(uint *)(iVar39 + 0x14c) << 1;
        if (uVar95 <= uVar96) {
          uVar95 = uVar96;
        }
        uVar96 = 0x7ffffff;
        if (*(uint *)(iVar39 + 0x14c) < 0x3ffffff) {
          uVar96 = uVar95;
        }
        if (uVar96 == 0) {
          iVar46 = 0;
        }
        else {
          if (0x7ffffff < uVar96) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          iVar46 = export::_Znwm(uVar96 << 5);
        }
        param1_01 = (ulonglong *)(iVar46 + iVar38 * 0x20);
        if ((int)ppiStack_50 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (param1_01,(undefined4)uStack_58,uStack_58._4_4_);
          iVar38 = *(int *)(iVar39 + 0x148);
        }
        else {
          *(int ***)(param1_01 + 1) = ppiStack_50;
          *param1_01 = uStack_58;
        }
        auVar22._8_8_ = uStack_40;
        auVar22._0_8_ = uStack_48;
        *(undefined1 (*) [16])(param1_01 + 2) = auVar22;
        param1_02 = (ulonglong *)*piVar43;
        iVar46 = iVar38 * 0x20;
        puVar77 = param1_01 + iVar38 * -4;
        if (iVar38 != 0) {
          puVar24 = puVar77;
          puVar25 = param1_02;
          if ((iVar46 - 0x20U & 0x20) == 0) {
            *(int *)(puVar77 + 1) = (int)param1_02[1];
            *puVar77 = *param1_02;
            *param1_02 = 0;
            *(undefined4 *)(param1_02 + 1) = 0;
            *(undefined1 (*) [16])(puVar77 + 2) = *(undefined1 (*) [16])(param1_02 + 2);
            puVar24 = puVar77 + 4;
            puVar25 = param1_02 + 4;
          }
          if (iVar46 - 0x20U != 0) {
            do {
              *(int *)(puVar24 + 1) = (int)puVar25[1];
              *puVar24 = *puVar25;
              *(undefined4 *)(puVar25 + 1) = 0;
              *puVar25 = 0;
              *(undefined1 (*) [16])(puVar24 + 2) = *(undefined1 (*) [16])(puVar25 + 2);
              *(int *)(puVar24 + 5) = (int)puVar25[5];
              puVar24[4] = puVar25[4];
              *(undefined4 *)(puVar25 + 5) = 0;
              puVar25[4] = 0;
              *(undefined1 (*) [16])(puVar24 + 6) = *(undefined1 (*) [16])(puVar25 + 6);
              puVar24 = puVar24 + 8;
              puVar25 = puVar25 + 8;
            } while (puVar25 != param1_02 + iVar38 * 4);
          }
          do {
            if (*(char *)((int)param1_02 + 0xb) < '\0') {
              unnamed_function_14769((int)*param1_02);
            }
            param1_02 = param1_02 + 4;
            iVar46 = iVar46 + -0x20;
          } while (iVar46 != 0);
          param1_02 = (ulonglong *)*piVar43;
        }
        *piVar43 = (int)puVar77;
        *(uint *)(iVar39 + 0x14c) = uVar96;
        *(int *)(iVar39 + 0x148) = iVar38 * 0x20 + 0x20 >> 5;
        if (param1_02 != (ulonglong *)0x0) {
          unnamed_function_14769(param1_02);
        }
      }
      else {
        param1_01 = (ulonglong *)(*(int *)(iVar39 + 0x144) + *(int *)(iVar39 + 0x148) * 0x20);
        if ((int)ppiStack_50 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (param1_01,(undefined4)uStack_58,uStack_58._4_4_);
        }
        else {
          *(int ***)(param1_01 + 1) = ppiStack_50;
          *param1_01 = uStack_58;
        }
        auVar21._8_8_ = uStack_40;
        auVar21._0_8_ = uStack_48;
        *(undefined1 (*) [16])(param1_01 + 2) = auVar21;
      }
      *(int *)(iVar39 + 0x148) = (int)param1_01 + (0x20 - *(int *)(iVar39 + 0x144)) >> 5;
      if ((int)ppiStack_50 < 0) {
        unnamed_function_14769((undefined4)uStack_58);
      }
      uVar57 = uVar57 + 1;
      iVar38 = *piVar37;
    } while (uVar57 < *(uint *)(iVar38 + 0x2c));
  }
  *(undefined1 *)(iVar39 + 0x140) = 1;
  piVar43 = (int *)(iVar39 + 0x150);
  iVar47 = *(int *)(iVar39 + 0x150);
  iVar46 = iVar47;
  if (*(int *)(iVar39 + 0x154) != 0) {
    iVar38 = *(int *)(iVar39 + 0x154) << 3;
    do {
      piVar35 = *(int **)(iVar38 + iVar47 + -4);
      if ((piVar35 != (int *)0x0) && (iVar46 = piVar35[1], piVar35[1] = iVar46 + -1, iVar46 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
        iVar46 = piVar35[2];
        if ((iVar46 == 0) || (piVar35[2] = iVar46 + -1, iVar46 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
        }
      }
      iVar38 = iVar38 + -8;
    } while (iVar38 != 0);
    iVar38 = *piVar37;
    iVar46 = *piVar43;
  }
  *(int *)(iVar39 + 0x154) = iVar47 - iVar46 >> 3;
  *(undefined4 *)(iVar39 + 0x160) = 0;
  if (*(int *)(iVar38 + 0x120) != 0) {
    iVar46 = *(int *)(iVar38 + 0x120) << 3;
    piVar35 = *(int **)(iVar38 + 0x11c);
    do {
      iVar38 = *piVar35;
      if (iVar38 == 0) {
        uStack_28._0_4_ = (byte *)0x0;
        uStack_28._4_4_ = (int *)0x0;
      }
      else {
        uStack_28._4_4_ = (int *)piVar35[1];
        uStack_28._0_4_ = (byte *)iVar38;
        if (uStack_28._4_4_ != (int *)0x0) {
          uStack_28._4_4_[1] = uStack_28._4_4_[1] + 1;
        }
      }
      piStack_10 = (int *)(*(int *)(iVar39 + 0x150) + *(int *)(iVar39 + 0x154) * 8);
      uStack_58 = CONCAT44(&uStack_28,&piStack_10);
      ppiStack_50 = (int **)piVar43;
      if (*(int *)(iVar39 + 0x154) == *(int *)(iVar39 + 0x158)) {
        unnamed_function_379(&uStack_58);
        piVar78 = piStack_10;
      }
      else {
        piStack_10[1] = (int)uStack_28._4_4_;
        *piStack_10 = iVar38;
        uStack_28._4_4_ = (int *)0x0;
        uStack_28._0_4_ = (byte *)0x0;
        piVar78 = piStack_10 + 2;
      }
      piVar44 = uStack_28._4_4_;
      *(int *)(iVar39 + 0x154) = (int)piVar78 - *(int *)(iVar39 + 0x150) >> 3;
      if ((uStack_28._4_4_ != (int *)0x0) &&
         (iVar38 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar38 + -1, iVar38 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
        iVar38 = piVar44[2];
        if ((iVar38 == 0) || (piVar44[2] = iVar38 + -1, iVar38 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar44 + 0x10) * 4))(piVar44);
        }
      }
      iVar38 = *piVar35;
      if (iVar38 == 0) {
        piStack_10 = (int *)0x0;
      }
      else {
        iVar47 = *(int *)(iVar38 + 0x154);
        if (*(int *)(iVar38 + 0x154) == 0) {
          iVar47 = iVar38;
        }
        piStack_10 = *(int **)(iVar47 + 0x20);
      }
      piVar78 = (int *)(*(int *)(iVar39 + 0x15c) + *(int *)(iVar39 + 0x160) * 4);
      uStack_28 = CONCAT44(uStack_28._4_4_,piVar78);
      uStack_58 = CONCAT44(&piStack_10,&uStack_28);
      ppiStack_50 = (int **)(iVar39 + 0x15c);
      if (*(int *)(iVar39 + 0x160) == *(int *)(iVar39 + 0x164)) {
        unnamed_function_350(&uStack_58);
        piVar78 = (int *)(byte *)uStack_28;
      }
      else {
        *piVar78 = (int)piStack_10;
        piVar78 = piVar78 + 1;
      }
      *(int *)(iVar39 + 0x160) = (int)piVar78 - *(int *)(iVar39 + 0x15c) >> 2;
      piVar35 = piVar35 + 2;
      iVar46 = iVar46 + -8;
    } while (iVar46 != 0);
    iVar38 = *piVar37;
  }
  iVar39 = *(int *)(iVar38 + 0x80);
  iVar46 = *(int *)(iVar38 + 0x84);
  dVar60 = *(double *)(iVar38 + 0x78);
  dVar61 = *(double *)(iVar38 + 0x68);
  piVar43 = *(int **)(iVar38 + 0xf4);
  auVar80._8_8_ = *(undefined8 *)(iVar38 + 0xf0);
  if (piVar43 != (int *)0x0) {
    piVar43[1] = piVar43[1] + 1;
  }
  if (*(int *)(iVar38 + 0x120) != 0) {
    bVar4 = false;
    pauVar56 = *(undefined1 (**) [16])(iVar38 + 0x11c);
    iVar47 = *(int *)(iVar38 + 0x120) * 8;
    uVar57 = iVar47 - 8;
    pauVar26 = pauVar56;
    if (0x1f < uVar57) {
      uVar57 = (uVar57 >> 3) + 1;
      uVar96 = uVar57 & 3;
      if (uVar96 == 0) {
        uVar96 = 4;
      }
      iVar58 = uVar57 - uVar96;
      iVar59 = iVar58 * 8;
      auVar74 = ZEXT816(0);
      do {
        auVar94 = *pauVar26;
        uVar5 = *(undefined8 *)pauVar26[1];
        uVar48 = *(undefined4 *)(pauVar26[1] + 8);
        auVar6[4] = auVar94[8];
        auVar6._0_4_ = auVar94._0_4_;
        auVar6[5] = auVar94[9];
        auVar6[6] = auVar94[10];
        auVar6[7] = auVar94[0xb];
        auVar6[8] = (char)uVar5;
        auVar6[9] = (char)((ulonglong)uVar5 >> 8);
        auVar6[10] = (char)((ulonglong)uVar5 >> 0x10);
        auVar6[0xb] = (char)((ulonglong)uVar5 >> 0x18);
        auVar6[0xc] = (char)uVar48;
        auVar6[0xd] = (char)((uint)uVar48 >> 8);
        auVar6[0xe] = (char)((uint)uVar48 >> 0x10);
        auVar6[0xf] = (char)((uint)uVar48 >> 0x18);
        auVar94 = i32x4_ne(ZEXT816(0),auVar6);
        auVar74 = auVar74 | auVar94;
        pauVar26 = pauVar26 + 2;
        iVar58 = iVar58 + -4;
      } while (iVar58 != 0);
      auVar74 = i32x4_shl(0x1f,auVar74);
      auVar74 = i32x4_shr_s(0x1f,auVar74);
      bVar4 = auVar74 != (undefined1  [16])0x0;
      pauVar26 = (undefined1 (*) [16])((int)pauVar56 + iVar59);
    }
    do {
      bVar20 = bVar4;
      bVar3 = *(int *)*pauVar26 != 0;
      pauVar26 = (undefined1 (*) [16])(*pauVar26 + 8);
      bVar4 = (bool)(bVar3 | bVar20);
    } while (pauVar26 != (undefined1 (*) [16])(*pauVar56 + iVar47));
    if ((bool)(bVar3 | bVar20)) {
      piVar35 = (int *)export::_Znwm(0x70);
      *piVar35 = 0x18f904;
      piVar35[1] = 0;
      piVar35[2] = 0;
      piVar78 = piVar35 + 4;
      memory_fill(0,0x60,0,piVar78);
      if (piVar78 != (int *)(iVar38 + 0x28)) {
        unnamed_function_3293
                  (piVar78,*(int *)(iVar38 + 0x28),
                   *(int *)(iVar38 + 0x28) + *(int *)(iVar38 + 0x2c) * 0x28,*(int *)(iVar38 + 0x2c))
        ;
      }
      if ((int *)(iVar38 + 0x110) != piVar35 + 7) {
        unnamed_function_3895
                  (piVar35 + 7,*(int *)(iVar38 + 0x110),
                   *(int *)(iVar38 + 0x110) + *(int *)(iVar38 + 0x114) * 0x20,
                   *(int *)(iVar38 + 0x114));
      }
      if ((int *)(iVar38 + 0x11c) != piVar35 + 10) {
        unnamed_function_594
                  (piVar35 + 10,*(int *)(iVar38 + 0x11c),
                   *(int *)(iVar38 + 0x11c) + *(int *)(iVar38 + 0x120) * 8,*(int *)(iVar38 + 0x120))
        ;
      }
      *(double *)(piVar35 + 0x10) = dVar60 * (double)(iVar39 + -1);
      *(double *)(piVar35 + 0xe) = dVar61 * (double)(iVar46 + -1);
      piVar35[0xd] = 0x100;
      uVar57 = piVar35[0x14];
      if (uVar57 < 0x40000) {
        if (piVar35[0x12] != 0) {
          piVar35[0x13] = 0;
          unnamed_function_14769(piVar35[0x12]);
          uVar57 = 0;
        }
        uVar96 = 0x40000;
        if (0x40000 < uVar57 << 1) {
          uVar96 = uVar57 << 1;
        }
        iVar38 = export::_Znwm(uVar96);
        piVar35[0x14] = uVar96;
        piVar35[0x12] = iVar38;
        memory_fill(0,0x40000,0,iVar38);
        piVar35[0x13] = 0x40000;
      }
      else {
        iVar38 = piVar35[0x12];
        uVar57 = piVar35[0x13];
        if (uVar57 == 0) {
          iVar39 = 0;
        }
        else {
          uVar96 = 0x40000;
          if (uVar57 < 0x40000) {
            uVar96 = uVar57;
          }
          if (uVar96 != 0) {
            memory_fill(0,uVar96,0,iVar38);
          }
          if (0x3ffff < uVar57) {
            piVar35[0x13] = 0x40000;
            goto code_r0x80400425;
          }
          iVar38 = piVar35[0x12];
          iVar39 = piVar35[0x13];
        }
        iVar46 = 0x40000 - uVar57;
        if (iVar46 != 0) {
          memory_fill(0,iVar46,0,iVar39 + iVar38);
        }
        piVar35[0x13] = (iVar46 + iVar39 + iVar38) - piVar35[0x12];
      }
code_r0x80400425:
      piVar35[1] = piVar35[1] + 1;
      iStack_4c = 0x18f918;
      ppiStack_50 = (int **)0x1318;
      puVar34 = (undefined4 *)export::_Znwm(8);
      puVar34[1] = piVar35;
      *puVar34 = piVar78;
      uStack_58 = CONCAT44(uStack_58._4_4_,puVar34);
      if (piVar43 != (int *)0x0) {
        piVar43[1] = piVar43[1] + 1;
      }
      uStack_70 = auVar80._8_8_;
      uStack_18 = auVar80._8_8_;
      unnamed_function_3517(&piStack_10,0x100,&uStack_58,&uStack_70);
      piVar35[1] = piVar35[1] + 1;
      iStack_1c = 0x18f928;
      uStack_20 = (int **)0x1319;
      puVar34 = (undefined4 *)export::_Znwm(8);
      puVar34[1] = piVar35;
      *puVar34 = piVar78;
      uStack_28 = CONCAT44(uStack_28._4_4_,puVar34);
      unnamed_function_1220(&piStack_34,&piStack_10,&uStack_28);
      if (*(uint *)(iStack_1c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))((byte *)uStack_28);
      }
      piVar78 = piStack_c;
      if ((piStack_c != (int *)0x0) &&
         (iVar38 = piStack_c[1], piStack_c[1] = iVar38 + -1, iVar38 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar38 = piVar78[2];
        if ((iVar38 == 0) || (piVar78[2] = iVar38 + -1, iVar38 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar78 + 0x10) * 4))(piVar78);
        }
      }
      if (*(uint *)(iStack_4c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))((undefined4)uStack_58);
      }
      iVar38 = piVar35[1];
      piVar35[1] = iVar38 + -1;
      if (iVar38 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
        iVar38 = piVar35[2];
        if ((iVar38 == 0) || (piVar35[2] = iVar38 + -1, iVar38 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
        }
      }
      goto code_r0x804005b8;
    }
  }
  piStack_30 = (int *)export::_Znwm(0x3c);
  *(undefined1 (*) [16])(piStack_30 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_30 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_30 + 3) = ZEXT816(0);
  *piStack_30 = 0x175fb0;
  piStack_30[1] = 0;
  piStack_30[2] = 0;
  uStack_58 = 0;
  piStack_34 = piStack_30 + 3;
  uStack_78 = 0;
  unnamed_function_258(&piStack_34,&uStack_78);
code_r0x804005b8:
  if ((piVar43 != (int *)0x0) && (iVar38 = piVar43[1], piVar43[1] = iVar38 + -1, iVar38 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar43 + 8) * 4))(piVar43);
    iVar38 = piVar43[2];
    if ((iVar38 == 0) || (piVar43[2] = iVar38 + -1, iVar38 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar43 + 0x10) * 4))(piVar43);
    }
  }
  iVar38 = *piVar37;
  iVar39 = piVar37[1];
  if (iVar39 != 0) {
    *(int *)(iVar39 + 4) = *(int *)(iVar39 + 4) + 1;
  }
  iVar46 = piVar37[8];
  iVar47 = piVar37[9];
  if (iVar47 != 0) {
    *(int *)(iVar47 + 4) = *(int *)(iVar47 + 4) + 1;
  }
  iVar58 = piVar37[0xc];
  iVar59 = piVar37[0xd];
  if (iVar59 != 0) {
    *(int *)(iVar59 + 4) = *(int *)(iVar59 + 4) + 1;
  }
  iStack_4c = 0x18f988;
  ppiStack_50 = (int **)0x131a;
  piVar35 = (int *)export::_Znwm(0x18);
  piVar43 = piStack_34;
  piVar35[5] = iVar59;
  piVar35[4] = iVar58;
  piVar35[3] = iVar47;
  piVar35[2] = iVar46;
  piVar35[1] = iVar39;
  *piVar35 = iVar38;
  uStack_58 = CONCAT44(uStack_58._4_4_,piVar35);
  if ((char)*piStack_34 == '\x01') {
    if (*(char *)((int)piStack_34 + 1) == '\0') {
      unnamed_function_3898(&uStack_58,piStack_34 + 1);
    }
  }
  else {
    if (piStack_34[7] == piStack_34[8]) {
      puVar36 = (undefined8 *)unnamed_function_180(piStack_34 + 6,&uStack_58);
    }
    else {
      puVar36 = (undefined8 *)(piStack_34[6] + piStack_34[7] * 0x10);
      *puVar36 = uStack_58;
      *(int ***)(puVar36 + 1) = ppiStack_50;
      *(int *)((int)puVar36 + 0xc) = iStack_4c;
      if (*(int *)(iStack_4c + 4) != 0) {
        ppiStack_50 = (int **)0x0;
        iStack_4c = 0x1743cc;
      }
      puVar36 = puVar36 + 2;
    }
    piVar43[7] = (int)puVar36 - piVar43[6] >> 4;
  }
  iVar38 = piVar37[10];
  iVar39 = piVar37[0xb];
  if (iVar39 != 0) {
    *(int *)(iVar39 + 4) = *(int *)(iVar39 + 4) + 1;
  }
  iVar46 = 0x18f9c8;
  iStack_1c = 0x18f9c8;
  uStack_20 = (int **)0x1303;
  piVar43 = (int *)export::_Znwm(8);
  piVar37 = piStack_34;
  piVar43[1] = iVar39;
  *piVar43 = iVar38;
  uStack_28 = CONCAT44(uStack_28._4_4_,piVar43);
  if ((char)*piStack_34 == '\x01') {
    if (*(char *)((int)piStack_34 + 1) == '\x01') {
      if (*(char *)((int)piStack_34 + 0x17) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&piStack_10,piStack_34[3],piStack_34[4]);
      }
      else {
        piStack_8 = (int *)piStack_34[5];
        piStack_10 = (int *)*(undefined8 *)(piStack_34 + 3);
        piStack_c = (int *)((ulonglong)*(undefined8 *)(piStack_34 + 3) >> 0x20);
      }
      unnamed_function_193(piVar43,&piStack_10);
      if ((int)piStack_8 < 0) {
        unnamed_function_14769(piStack_10);
      }
    }
  }
  else {
    if (piStack_34[10] == piStack_34[0xb]) {
      puVar36 = (undefined8 *)unnamed_function_180(piStack_34 + 9,&uStack_28);
    }
    else {
      puVar36 = (undefined8 *)(piStack_34[9] + piStack_34[10] * 0x10);
      *(undefined4 *)((int)puVar36 + 0xc) = 0x18f9c8;
      *puVar36 = uStack_28;
      *(undefined4 *)(puVar36 + 1) = 0x1303;
      iStack_1c = 0x1743cc;
      uStack_20 = (int **)0x0;
      puVar36 = puVar36 + 2;
    }
    piVar37[10] = (int)puVar36 - piVar37[9] >> 4;
    iVar46 = iStack_1c;
  }
  if (*(uint *)(iVar46 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar46 + 4) * 4))((byte *)uStack_28);
  }
  if (*(uint *)(iStack_4c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))((undefined4)uStack_58);
  }
  piVar37 = piStack_30;
  if ((piStack_30 != (int *)0x0) &&
     (iVar38 = piStack_30[1], piStack_30[1] = iVar38 + -1, iVar38 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_30 + 8) * 4))(piStack_30);
    iVar38 = piVar37[2];
    if ((iVar38 == 0) || (piVar37[2] = iVar38 + -1, iVar38 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar37 + 0x10) * 4))(piVar37);
    }
  }
  return;
}



/* F3894   WASM index 3894  Address 0x80400921 */

int unnamed_function_3894(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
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
  iVar2 = *(int *)(param1 + 0x14);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x18) != 0) {
      iVar3 = *(int *)(param1 + 0x18) << 3;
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
      iVar3 = *(int *)(param1 + 0x14);
    }
    *(int *)(param1 + 0x18) = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  if (*(int *)(param1 + 8) != 0) {
    unnamed_function_3842(param1 + 8,*(int *)(param1 + 8));
    unnamed_function_14769(*(undefined4 *)(param1 + 8));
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



/* F3895   WASM index 3895  Address 0x80400b44 */

void unnamed_function_3895(int *param1,undefined1 *param2,undefined1 *param3,uint param4)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  uVar2 = param1[2];
  if (param4 <= uVar2) {
    iVar9 = *param1;
    uVar2 = param1[1];
    if (uVar2 < param4) {
      if (uVar2 == 0) {
        iVar4 = 0;
        puVar3 = param2;
      }
      else {
        iVar4 = uVar2 * 0x20;
        puVar3 = param2 + iVar4;
        do {
          unnamed_function_3889(iVar9,param2);
          iVar9 = iVar9 + 0x20;
          param2 = param2 + 0x20;
          iVar4 = iVar4 + -0x20;
        } while (iVar4 != 0);
        iVar9 = *param1;
        iVar4 = param1[1];
      }
      iVar4 = iVar4 * 0x20 + iVar9;
      if (puVar3 != param3) {
        iVar9 = 0;
        do {
          puVar1 = (undefined1 *)(iVar9 + iVar4);
          puVar6 = puVar3 + iVar9;
          *puVar1 = *puVar6;
          *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(puVar6 + 4);
          iVar7 = *(int *)(puVar6 + 8);
          *(int *)(puVar1 + 8) = iVar7;
          if (iVar7 != 0) {
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          }
          if ((char)puVar6[0x17] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar1 + 0xc,*(undefined4 *)(puVar6 + 0xc),*(undefined4 *)(puVar6 + 0x10));
          }
          else {
            *(undefined4 *)(puVar1 + 0x14) = *(undefined4 *)(puVar6 + 0x14);
            *(undefined8 *)(puVar1 + 0xc) = *(undefined8 *)(puVar6 + 0xc);
          }
          *(undefined4 *)(puVar1 + 0x18) = *(undefined4 *)(puVar6 + 0x18);
          iVar7 = *(int *)(puVar6 + 0x1c);
          *(int *)(puVar1 + 0x1c) = iVar7;
          if (iVar7 != 0) {
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          }
          iVar9 = iVar9 + 0x20;
        } while (puVar6 + 0x20 != param3);
        iVar4 = iVar9 + iVar4;
        iVar9 = *param1;
      }
      param1[1] = iVar4 - iVar9 >> 5;
      return;
    }
    for (; param2 != param3; param2 = param2 + 0x20) {
      unnamed_function_3889(iVar9,param2);
      iVar9 = iVar9 + 0x20;
    }
    unnamed_function_3842(param1,iVar9);
    return;
  }
  if (*param1 != 0) {
    unnamed_function_3842(param1,*param1);
    unnamed_function_14769(*param1);
    param1[2] = 0;
    param1[0] = 0;
    param1[1] = 0;
    uVar2 = 0;
  }
  if (param4 < 0x8000000) {
    uVar8 = uVar2 << 1;
    if (uVar2 << 1 <= param4) {
      uVar8 = param4;
    }
    uVar5 = 0x7ffffff;
    if (uVar2 < 0x3ffffff) {
      uVar5 = uVar8;
    }
    if (uVar5 < 0x8000000) {
      puVar1 = (undefined1 *)export::_Znwm(uVar5 << 5);
      param1[2] = uVar5;
      param1[1] = 0;
      *param1 = (int)puVar1;
      puVar3 = puVar1;
      if (param2 != param3) {
        do {
          *puVar1 = *param2;
          *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param2 + 4);
          iVar9 = *(int *)(param2 + 8);
          *(int *)(puVar1 + 8) = iVar9;
          if (iVar9 != 0) {
            *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
          }
          if ((char)param2[0x17] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar1 + 0xc,*(undefined4 *)(param2 + 0xc),*(undefined4 *)(param2 + 0x10));
          }
          else {
            *(undefined4 *)(puVar1 + 0x14) = *(undefined4 *)(param2 + 0x14);
            *(undefined8 *)(puVar1 + 0xc) = *(undefined8 *)(param2 + 0xc);
          }
          *(undefined4 *)(puVar1 + 0x18) = *(undefined4 *)(param2 + 0x18);
          iVar9 = *(int *)(param2 + 0x1c);
          *(int *)(puVar1 + 0x1c) = iVar9;
          if (iVar9 != 0) {
            *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
          }
          puVar1 = puVar1 + 0x20;
          param2 = param2 + 0x20;
        } while (param2 != param3);
        puVar3 = (undefined1 *)*param1;
      }
      param1[1] = (int)puVar1 - (int)puVar3 >> 5;
      return;
    }
  }
  unnamed_function_201();
  do {
    halt_trap();
  } while( true );
}



/* F3896   WASM index 3896  Address 0x80400e59 */

void unnamed_function_3896(undefined4 *param1,int param2)

{
  undefined1 auVar1 [16];
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  double *pdVar12;
  double dVar13;
  int *param1_00;
  int iVar14;
  int *piVar15;
  uint uVar16;
  uint param2_00;
  int iVar17;
  int *piVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint uVar21;
  undefined1 unaff_s0o [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  int iVar26;
  int iVar27;
  double dVar28;
  undefined1 unaff_s1o [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar49 [12];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  double dVar29;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  double dVar30;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  double dVar50;
  double dVar51;
  
  uVar21 = 0;
  param1_00 = *(int **)*param1;
  auVar9._0_4_ = param1_00[9];
  if (0 < auVar9._0_4_) {
    auVar22._8_8_ = unaff_s0o._8_8_;
    auVar31._8_8_ = unaff_s1o._8_8_;
    auVar31._0_8_ = ((double)param2 + 0.5) / (double)auVar9._0_4_;
    auVar22._0_8_ = *(double *)(param1_00 + 0xc) * auVar31._0_8_;
    auVar24 = auVar22;
    auVar33 = auVar31;
    do {
      dVar30 = 0.0;
      dVar51 = 0.0;
      dVar29 = 0.0;
      auVar32._4_12_ = auVar33._4_12_;
      auVar32._0_4_ = CONCAT31(0,param1_00[1] == 0);
      if (auVar32._0_4_ == 0) {
        dVar51 = *(double *)(param1_00 + 10);
        auVar33._0_8_ = ((double)uVar21 + 0.5) / (double)auVar9._0_4_;
        uVar16 = 0;
        auVar9 = ZEXT816(0);
        auVar32 = auVar33;
        do {
          auVar34._4_12_ = auVar32._4_12_;
          iVar14 = *param1_00 + uVar16 * 0x28;
          if (*(char *)(iVar14 + 0x24) == '\x04') {
            piVar18 = *(int **)(iVar14 + 0x1c);
            if (piVar18 == (int *)0x0) {
              piVar18 = (int *)0x1786ec;
            }
            if (piVar18[1] != 0) {
              iVar14 = piVar18[1] * 0x30;
              puVar19 = (undefined4 *)*piVar18;
              do {
                piVar18 = (int *)*puVar19;
                iVar26 = (int)*(char *)((int)piVar18 + 0xb);
                iVar17 = piVar18[1];
                if (-1 < iVar26) {
                  iVar17 = iVar26;
                }
                if (iVar17 == 4) {
                  piVar15 = (int *)*piVar18;
                  if (-1 < iVar26) {
                    piVar15 = piVar18;
                  }
                  if (*piVar15 == 0x65646f6d) {
                    pdVar12 = (double *)(puVar19 + 2);
                    goto code_r0x80400f94;
                  }
                }
                puVar19 = puVar19 + 0xc;
                iVar14 = iVar14 + -0x30;
              } while (iVar14 != 0);
            }
          }
          pdVar12 = (double *)unnamed_function_2521();
code_r0x80400f94:
          auVar34._0_4_ = 1;
          auVar10 = auVar9;
          if (*(char *)((int)pdVar12 + 0x24) == '\x01') {
            auVar35._8_8_ = auVar32._8_8_;
            auVar1._8_8_ = 0;
            auVar1._0_8_ = auVar35._8_8_;
            auVar34 = auVar1 << 0x40;
            if (*pdVar12 == 0.0) {
              dVar28 = unnamed_function_3900(param1_00,uVar16,auVar33._0_8_,auVar31._0_8_);
              auVar35._0_8_ = 0x3f70624dd2f1a9fc;
              auVar34 = auVar35;
              if (0.004 <= dVar28) {
                auVar34._4_12_ = auVar35._4_12_;
                auVar34._0_4_ = uVar16;
                iVar14 = unnamed_function_3901
                                   (param1_00,uVar16,dVar51 * auVar33._0_8_,auVar22._0_8_);
                if (iVar14 != 0) {
                  auVar24 = *(undefined1 (*) [16])(param1_00 + 0x12);
                  dVar13 = *(double *)(param1_00 + 0x16);
                  iVar14 = unnamed_function_3621(param1_00[3] + uVar16 * 0x20 + 0xc);
                  dVar50 = dVar30 + dVar28;
                  if (iVar14 == 0) {
                    dVar50 = dVar30;
                  }
                  dVar30 = dVar50;
                  dVar29 = dVar13 * dVar28 + dVar29;
                  auVar10._0_8_ = auVar24._0_8_ * dVar28 + auVar9._0_8_;
                  auVar10._8_8_ = auVar24._8_8_ * dVar28 + auVar9._8_8_;
                  auVar34 = auVar9;
                }
              }
            }
          }
          auVar32._4_12_ = auVar34._4_12_;
          uVar16 = uVar16 + 1;
          auVar32._0_4_ = param1_00[1];
          auVar9 = auVar10;
        } while (uVar16 < auVar32._0_4_);
        if (auVar32._0_4_ == 0) {
          dVar51 = auVar10._0_8_;
          auVar23._8_8_ = auVar10._8_8_;
          auVar23._0_8_ = auVar23._8_8_;
        }
        else {
          uVar16 = 0;
          iVar14 = 0;
          do {
            auVar9 = ZEXT816(0);
            dVar50 = 0.0;
            bVar2 = true;
            uVar20 = 0;
            dVar28 = 0.0;
            do {
              auVar49 = auVar32._4_12_;
              param2_00 = uVar20 | uVar16;
              if (param2_00 < (uint)param1_00[1]) {
                iVar17 = *param1_00 + param2_00 * 0x28;
                if (*(char *)(iVar17 + 0x24) == '\x04') {
                  piVar18 = *(int **)(iVar17 + 0x1c);
                  if (piVar18 == (int *)0x0) {
                    piVar18 = (int *)0x1786ec;
                  }
                  if (piVar18[1] != 0) {
                    iVar17 = piVar18[1] * 0x30;
                    puVar19 = (undefined4 *)*piVar18;
                    do {
                      piVar18 = (int *)*puVar19;
                      iVar27 = (int)*(char *)((int)piVar18 + 0xb);
                      iVar26 = piVar18[1];
                      if (-1 < iVar27) {
                        iVar26 = iVar27;
                      }
                      if (iVar26 == 4) {
                        piVar15 = (int *)*piVar18;
                        if (-1 < iVar27) {
                          piVar15 = piVar18;
                        }
                        if (*piVar15 == 0x65646f6d) {
                          pdVar12 = (double *)(puVar19 + 2);
                          goto code_r0x8040111f;
                        }
                      }
                      puVar19 = puVar19 + 0xc;
                      iVar17 = iVar17 + -0x30;
                    } while (iVar17 != 0);
                  }
                }
                pdVar12 = (double *)unnamed_function_2521();
code_r0x8040111f:
                if ((*(char *)((int)pdVar12 + 0x24) != '\x01') ||
                   (auVar3._8_8_ = 0, auVar3._0_8_ = auVar32._8_8_,
                   auVar49 = SUB1612(auVar3 << 0x40,4), *pdVar12 != 0.0)) {
                  dVar13 = unnamed_function_3900(param1_00,param2_00,auVar33._0_8_,auVar31._0_8_);
                  iVar17 = unnamed_function_3901
                                     (param1_00,param2_00,dVar51 * auVar33._0_8_,auVar22._0_8_);
                  if (iVar17 != 0) {
                    dVar50 = dVar50 + dVar13;
                    auVar25._0_8_ = *(double *)(param1_00 + 0x12);
                    if (bVar2) {
                      dVar28 = *(double *)(param1_00 + 0x16);
                      auVar36._8_8_ = auVar25._0_8_;
                      auVar36._0_8_ = auVar25._0_8_;
                      auVar25._8_8_ = *(double *)(param1_00 + 0x14);
                    }
                    else {
                      dVar28 = (*(double *)(param1_00 + 0x16) - dVar28) * dVar13 + dVar28;
                      auVar25._0_8_ = (auVar25._0_8_ - auVar9._0_8_) * dVar13 + auVar9._0_8_;
                      auVar25._8_8_ =
                           (*(double *)(param1_00 + 0x14) - auVar9._8_8_) * dVar13 + auVar9._8_8_;
                      auVar36 = auVar9;
                    }
                    auVar9 = auVar25;
                    auVar49 = auVar36._4_12_;
                    bVar2 = false;
                  }
                }
              }
              uVar20 = uVar20 + 1;
              auVar32._4_12_ = auVar49;
              auVar32._0_4_ = 4;
            } while (uVar20 != 4);
            auVar11 = auVar10;
            if (!bVar2) {
              dVar13 = 1.0;
              if (dVar50 <= 1.0) {
                dVar13 = dVar50;
              }
              dVar29 = (dVar28 - dVar29) * dVar13 + dVar29;
              dVar30 = dVar30 * (1.0 - dVar13);
              auVar11._0_8_ = (auVar9._0_8_ - auVar10._0_8_) * dVar13 + auVar10._0_8_;
              auVar11._8_8_ = (auVar9._8_8_ - auVar10._8_8_) * dVar13 + auVar10._8_8_;
              auVar32 = auVar10;
            }
            iVar14 = iVar14 + 1;
            uVar16 = iVar14 * 4;
            auVar32._0_4_ = param1_00[1];
            auVar10 = auVar11;
          } while (uVar16 < auVar32._0_4_);
          dVar51 = auVar11._0_8_;
          auVar23._8_8_ = auVar11._8_8_;
          auVar23._0_8_ = auVar23._8_8_;
        }
      }
      else {
        auVar8._8_8_ = 0;
        auVar8._0_8_ = auVar24._8_8_;
        auVar23 = auVar8 << 0x40;
      }
      dVar28 = auVar23._0_8_;
      auVar24._4_12_ = auVar23._4_12_;
      auVar9._0_4_ = (param1_00[9] * param2 + uVar21) * 4;
      auVar37._8_8_ = auVar32._8_8_;
      auVar37._0_8_ = (longlong)dVar51 << 1;
      if (auVar37._0_8_ < 0xffe0000000000000) {
        if (0.0 <= dVar51) {
          dVar51 = FLOOR(dVar51);
        }
        else {
          dVar51 = CEIL(dVar51);
        }
        dVar50 = dVar51 * 2.3283064365386963e-10;
        if (0.0 <= dVar50) {
          dVar50 = FLOOR(dVar50);
        }
        else {
          dVar50 = CEIL(dVar50);
        }
        dVar50 = (double)((ulonglong)ABS(dVar51 - dVar50 * 4294967296.0) |
                         (ulonglong)dVar51 & 0x8000000000000000);
        dVar51 = dVar50 + 4294967296.0;
        if (0.0 <= dVar50) {
          dVar51 = dVar50;
        }
        auVar38._8_8_ = auVar37._8_8_;
        auVar38._0_8_ = dVar51;
        auVar39._4_12_ = auVar38._4_12_;
        auVar39._0_4_ = (int)dVar51;
      }
      else {
        auVar4._12_4_ = 0;
        auVar4._0_12_ = auVar37._4_12_;
        auVar39 = auVar4 << 0x20;
      }
      *(char *)(auVar9._0_4_ + param1_00[0xe]) = auVar39[0];
      auVar40._8_8_ = auVar39._8_8_;
      auVar40._0_8_ = (longlong)dVar28 << 1;
      if (auVar40._0_8_ < 0xffe0000000000000) {
        if (0.0 <= dVar28) {
          dVar28 = FLOOR(dVar28);
        }
        else {
          dVar28 = CEIL(dVar28);
        }
        dVar51 = dVar28 * 2.3283064365386963e-10;
        if (0.0 <= dVar51) {
          dVar51 = FLOOR(dVar51);
        }
        else {
          dVar51 = CEIL(dVar51);
        }
        dVar28 = (double)((ulonglong)ABS(dVar28 - dVar51 * 4294967296.0) |
                         (ulonglong)dVar28 & 0x8000000000000000);
        dVar51 = dVar28 + 4294967296.0;
        if (0.0 <= dVar28) {
          dVar51 = dVar28;
        }
        auVar41._8_8_ = auVar40._8_8_;
        auVar41._0_8_ = dVar51;
        auVar42._4_12_ = auVar41._4_12_;
        auVar42._0_4_ = (int)dVar51;
      }
      else {
        auVar5._12_4_ = 0;
        auVar5._0_12_ = auVar40._4_12_;
        auVar42 = auVar5 << 0x20;
      }
      *(char *)(param1_00[0xe] + auVar9._0_4_ + 1) = auVar42[0];
      auVar43._8_8_ = auVar42._8_8_;
      auVar43._0_8_ = (longlong)dVar29 << 1;
      if (auVar43._0_8_ < 0xffe0000000000000) {
        if (0.0 <= dVar29) {
          dVar29 = FLOOR(dVar29);
        }
        else {
          dVar29 = CEIL(dVar29);
        }
        dVar51 = dVar29 * 2.3283064365386963e-10;
        if (0.0 <= dVar51) {
          dVar51 = FLOOR(dVar51);
        }
        else {
          dVar51 = CEIL(dVar51);
        }
        dVar29 = (double)((ulonglong)ABS(dVar29 - dVar51 * 4294967296.0) |
                         (ulonglong)dVar29 & 0x8000000000000000);
        dVar51 = dVar29 + 4294967296.0;
        if (0.0 <= dVar29) {
          dVar51 = dVar29;
        }
        auVar44._8_8_ = auVar43._8_8_;
        auVar44._0_8_ = dVar51;
        auVar45._4_12_ = auVar44._4_12_;
        auVar45._0_4_ = (int)dVar51;
      }
      else {
        auVar6._12_4_ = 0;
        auVar6._0_12_ = auVar43._4_12_;
        auVar45 = auVar6 << 0x20;
      }
      *(char *)(param1_00[0xe] + auVar9._0_4_ + 2) = auVar45[0];
      auVar46._8_8_ = auVar45._8_8_;
      if (1.0 <= dVar30) {
        dVar30 = 1.0;
      }
      dVar30 = dVar30 * 255.0;
      auVar46._0_8_ = (longlong)dVar30 << 1;
      if (auVar46._0_8_ < 0xffe0000000000000) {
        if (0.0 <= dVar30) {
          dVar30 = FLOOR(dVar30);
        }
        else {
          dVar30 = CEIL(dVar30);
        }
        dVar51 = dVar30 * 2.3283064365386963e-10;
        if (0.0 <= dVar51) {
          dVar51 = FLOOR(dVar51);
        }
        else {
          dVar51 = CEIL(dVar51);
        }
        dVar51 = (double)((ulonglong)ABS(dVar30 - dVar51 * 4294967296.0) |
                         (ulonglong)dVar30 & 0x8000000000000000);
        dVar30 = dVar51 + 4294967296.0;
        if (0.0 <= dVar51) {
          dVar30 = dVar51;
        }
        auVar47._8_8_ = auVar46._8_8_;
        auVar47._0_8_ = dVar30;
        auVar48._4_12_ = auVar47._4_12_;
        auVar48._0_4_ = (int)dVar30;
      }
      else {
        auVar7._12_4_ = 0;
        auVar7._0_12_ = auVar46._4_12_;
        auVar48 = auVar7 << 0x20;
      }
      *(char *)(param1_00[0xe] + auVar9._0_4_ + 3) = auVar48[0];
      auVar9._4_12_ = auVar48._4_12_;
      uVar21 = uVar21 + 1;
      auVar9._0_4_ = param1_00[9];
      auVar24._0_4_ = CONCAT31(0,(int)uVar21 < auVar9._0_4_);
      auVar33 = auVar9;
    } while (auVar24._0_4_ != 0);
  }
  return;
}



/* F3897   WASM index 3897  Address 0x804013fb */

void unnamed_function_3897(int *param1,undefined4 *param2,undefined4 param3)

{
  int iVar1;
  int iVar2;
  undefined8 *puStack_2c;
  longlong lStack_28;
  int iStack_20;
  ulonglong uStack_1c;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iVar1 = *(int *)*param2;
  iStack_20 = *(int *)(iVar1 + 0x38);
  *(undefined4 *)(iVar1 + 0x38) = 0;
  uStack_1c = *(ulonglong *)(iVar1 + 0x3c);
  *(undefined8 *)(iVar1 + 0x3c) = 0;
  unnamed_function_6946
            (param1,&iStack_20,*(undefined4 *)(iVar1 + 0x24),*(undefined4 *)(iVar1 + 0x24),0x3ff,
             0x3f1);
  if (iStack_20 != 0) {
    uStack_1c = uStack_1c & 0xffffffff00000000;
    unnamed_function_14769(iStack_20);
  }
  iVar2 = *param1;
  *(undefined2 *)(iVar2 + 0x60) = 1;
  *(undefined8 *)(iVar2 + 0x48) = 0x3f0000003ee;
  *(undefined4 *)(iVar2 + 0x5c) = 4;
  *(int *)(iVar2 + 0xfc) = *(int *)(iVar2 + 0xfc) + 1;
  iVar1 = *(int *)(iVar2 + 0x154);
  if (*(int *)(iVar2 + 0x154) == 0) {
    iVar1 = iVar2;
  }
  if (*(char *)(iVar1 + 0x174) == '\0') {
    *(int *)(iVar1 + 0x15c) = *(int *)(iVar1 + 0x15c) + 1;
  }
  puStack_2c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_2c + 0xb) = 0;
  *puStack_2c = CONCAT17((undefined1)uRam00146b09,uRam00146b02);
  *(undefined4 *)((int)puStack_2c + 7) = uRam00146b09;
  lStack_28 = -0x7fffffeffffffff5;
  ppuStack_10 = &puStack_2c;
  iStack_4 = iVar2 + 0x108;
  unnamed_function_605(aiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
  *(undefined8 *)(aiStack_c[0] + 0x18) = 0x3ff0000000000000;
  if (lStack_28 < 0) {
    unnamed_function_14769(puStack_2c);
  }
  return;
}



/* F3898   WASM index 3898  Address 0x80401563 */

/* WARNING: Removing unreachable block (ram,0x80402436) */
/* WARNING: Removing unreachable block (ram,0x80404d0b) */
/* WARNING: Removing unreachable block (ram,0x80402d00) */
/* WARNING: Removing unreachable block (ram,0x80402d13) */
/* WARNING: Removing unreachable block (ram,0x80402d2b) */
/* WARNING: Removing unreachable block (ram,0x80402d37) */
/* WARNING: Removing unreachable block (ram,0x80402d29) */
/* WARNING: Removing unreachable block (ram,0x80402d3a) */
/* WARNING: Removing unreachable block (ram,0x80402d11) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_3898(undefined4 *param1,int *param2)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  undefined1 auVar5 [16];
  ulonglong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 uVar10;
  undefined2 uVar11;
  double *******pppppppdVar12;
  uint *puVar13;
  byte bVar14;
  undefined4 in_register_20000014;
  undefined8 uVar15;
  undefined4 uVar16;
  byte *param1_00;
  double *pdVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  double *pdVar20;
  int *piVar21;
  double *pdVar22;
  undefined4 *puVar23;
  undefined8 *puVar24;
  int iVar25;
  int *piVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int *piVar30;
  undefined1 (*pauVar31) [16];
  longlong *plVar32;
  int *piVar33;
  double *******pppppppdVar34;
  char *pcVar35;
  undefined4 *puVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  undefined4 param1_01;
  int iVar43;
  undefined4 uVar44;
  int *piVar45;
  uint uVar46;
  uint uVar47;
  int iVar48;
  int *piVar49;
  char *pcVar50;
  longlong *plVar51;
  int *piVar52;
  uint param1_02;
  double *******pppppppdVar53;
  double ******ppppppdVar54;
  double *****pppppdVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  int iVar59;
  undefined8 uVar60;
  double dVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  double ******ppppppdVar64;
  undefined4 *puVar65;
  int iVar66;
  int iVar67;
  undefined1 (*pauVar68) [16];
  uint uVar69;
  uint uVar70;
  double dVar71;
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  int iVar77;
  double ******ppppppdVar78;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  double dStack_180;
  undefined8 uStack_178;
  double dStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  int iStack_158;
  undefined4 *puStack_154;
  undefined4 *puStack_150;
  double ******ppppppdStack_14c;
  double *******pppppppdStack_148;
  double *******pppppppdStack_144;
  uint uStack_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  double *******pppppppdStack_128;
  double ******ppppppdStack_124;
  double ******ppppppdStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  double *****pppppdStack_108;
  undefined4 uStack_104;
  int *piStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  double ******ppppppdStack_f4;
  double *******pppppppdStack_f0;
  double ******ppppppdStack_ec;
  undefined4 uStack_e8;
  int *apiStack_e0 [4];
  int *piStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  int *piStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [2];
  undefined1 auStack_a2 [2];
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  int iStack_88;
  int iStack_84;
  int *piStack_80;
  undefined1 uStack_7c;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 *puStack_38;
  int iStack_34;
  int iStack_30;
  uint *puStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  int iStack_20;
  uint *puStack_1c;
  int *piStack_18;
  int iStack_14;
  int iStack_10;
  uint *puStack_c;
  undefined1 *puStack_4;
  
  uVar15 = CONCAT44(in_register_20000014,param2);
  pdVar20 = (double *)0x0;
  iVar43 = 0;
  iVar59 = 0;
  iVar48 = 0;
  iVar77 = 0;
  uVar46 = 0;
  iVar67 = 0;
  iVar25 = *param2;
  piVar26 = (int *)*param1;
  iVar27 = *piVar26;
  iVar28 = *(int *)(iVar27 + 0x20);
  iVar29 = param2[1];
  if (iVar29 != 0) {
    *(int *)(iVar29 + 4) = *(int *)(iVar29 + 4) + 1;
  }
  *(int *)(iVar27 + 0x108) = iVar25;
  piVar30 = *(int **)(iVar27 + 0x10c);
  *(int *)(iVar27 + 0x10c) = iVar29;
  if ((piVar30 != (int *)0x0) && (iVar25 = piVar30[1], piVar30[1] = iVar25 + -1, iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar25 = piVar30[2];
    if ((iVar25 == 0) || (piVar30[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  iVar25 = *param2;
  iVar27 = param2[1];
  if (iVar27 != 0) {
    *(int *)(iVar27 + 4) = *(int *)(iVar27 + 4) + 1;
  }
  *(int *)(iVar28 + 0xf4) = iVar25;
  piVar30 = *(int **)(iVar28 + 0xf8);
  *(int *)(iVar28 + 0xf8) = iVar27;
  if ((piVar30 != (int *)0x0) && (iVar25 = piVar30[1], piVar30[1] = iVar25 + -1, iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar25 = piVar30[2];
    if ((iVar25 == 0) || (piVar30[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  iVar25 = *piVar26;
  if (*(char *)(iVar25 + 0x88) == '\x01') {
    iVar27 = unnamed_function_7010(iVar25 + 0x98);
    iVar25 = *piVar26;
    if (iVar27 != 0) {
      if (*(char *)(piVar26[4] + 0x24) == '\x04') {
        piVar30 = *(int **)(piVar26[4] + 0x1c);
        if (piVar30 == (int *)0x0) {
          piVar30 = (int *)0x1786ec;
        }
        if (piVar30[1] != 0) {
          iVar27 = piVar30[1] * 0x30;
          piVar30 = (int *)*piVar30;
          do {
            pauVar68 = (undefined1 (*) [16])*piVar30;
            iVar42 = (int)(char)(*pauVar68)[0xb];
            iVar29 = *(int *)(*pauVar68 + 4);
            if (-1 < iVar42) {
              iVar29 = iVar42;
            }
            if (iVar29 == 0x10) {
              pauVar31 = *(undefined1 (**) [16])*pauVar68;
              if (-1 < iVar42) {
                pauVar31 = pauVar68;
              }
              auVar72._8_8_ = 0x6573616261746144;
              auVar72._0_8_ = 0x6c69617465445f6d;
              auVar72 = i8x16_eq(auVar72,*pauVar31);
              iVar29 = i8x16_all_true(auVar72);
              if (iVar29 != 0) {
                piVar30 = piVar30 + 2;
                goto code_r0x8040175f;
              }
            }
            piVar30 = piVar30 + 0xc;
            iVar27 = iVar27 + -0x30;
          } while (iVar27 != 0);
        }
      }
      piVar30 = (int *)unnamed_function_2521();
code_r0x8040175f:
      if (*(char *)(iVar25 + 0x98) == '\x05') {
        uStack_f8 = 5;
        uStack_fc = 0x1347b5;
        uStack_168 = 0x5001347b5;
        uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),&uStack_168);
        param1_00 = (byte *)unnamed_function_7014((char *)(iVar25 + 0x98),&uStack_168);
        if ((*param1_00 & 0xfe) == 4) {
          piStack_100 = (int *)0x4;
          uStack_104 = 0x148198;
          dStack_170 = 8.48864713670627e-314;
          uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),&dStack_170);
          pcVar50 = (char *)unnamed_function_7014(param1_00,&dStack_170);
          if ((piVar30 != (int *)0x0) &&
             (uStack_160 = (double)CONCAT44(uStack_160._4_4_,(double *****)uStack_160),
             *pcVar50 == '\x03')) {
            if ((char)piVar30[9] == '\x04') {
              piVar45 = (int *)piVar30[7];
              if (piVar45 == (int *)0x0) {
                piVar45 = (int *)0x1786ec;
              }
              else if (piVar45[1] != 0) {
                iVar25 = piVar45[1] * 0x30;
                piVar21 = (int *)*piVar45;
                do {
                  plVar51 = (longlong *)*piVar21;
                  iVar29 = (int)*(char *)((int)plVar51 + 0xb);
                  iVar27 = *(int *)((int)plVar51 + 4);
                  if (-1 < iVar29) {
                    iVar27 = iVar29;
                  }
                  if (iVar27 == 9) {
                    plVar32 = *(longlong **)plVar51;
                    if (-1 < iVar29) {
                      plVar32 = plVar51;
                    }
                    if (*plVar32 == 0x6568637461505f6d && (char)plVar32[1] == 's') {
                      pdVar20 = (double *)(piVar21 + 2);
                      if (0xfb < (byte)((char)piVar21[0xb] - 5U)) {
                        pdVar20 = (double *)0x0;
                        if ((((char)piVar21[0xb] != '\x04') ||
                            (piVar49 = (int *)piVar21[9], pdVar20 = (double *)0x0,
                            piVar49 == (int *)0x0)) || (piVar49[1] == 0)) goto code_r0x8040193b;
                        iVar25 = piVar49[1] * 0x30;
                        piVar49 = (int *)*piVar49;
                        goto code_r0x804018d6;
                      }
                      break;
                    }
                  }
                  piVar21 = piVar21 + 0xc;
                  iVar25 = iVar25 + -0x30;
                } while (iVar25 != 0);
              }
              goto code_r0x80401945;
            }
            goto code_r0x804019ce;
          }
        }
      }
      goto code_r0x80402598;
    }
  }
  goto code_r0x804025aa;
code_r0x804018d6:
  do {
    piVar52 = (int *)*piVar49;
    iVar29 = (int)*(char *)((int)piVar52 + 0xb);
    iVar27 = piVar52[1];
    if (-1 < iVar29) {
      iVar27 = iVar29;
    }
    if (iVar27 == 5) {
      piVar33 = (int *)*piVar52;
      if (-1 < iVar29) {
        piVar33 = piVar52;
      }
      if (*piVar33 == 0x61727241 && (char)piVar33[1] == 'y') {
        pdVar20 = (double *)(piVar49 + 2);
        goto code_r0x8040193b;
      }
    }
    piVar49 = piVar49 + 0xc;
    iVar25 = iVar25 + -0x30;
  } while (iVar25 != 0);
  pdVar20 = (double *)0x0;
code_r0x8040193b:
  if (pdVar20 == (double *)0x0) {
    pdVar20 = (double *)(piVar21 + 2);
  }
code_r0x80401945:
  if (piVar45[1] != 0) {
    iVar25 = piVar45[1] * 0x30;
    piVar45 = (int *)*piVar45;
    do {
      plVar51 = (longlong *)*piVar45;
      iVar29 = (int)*(char *)((int)plVar51 + 0xb);
      iVar27 = *(int *)((int)plVar51 + 4);
      if (-1 < iVar29) {
        iVar27 = iVar29;
      }
      if (iVar27 == 0x12) {
        plVar32 = *(longlong **)plVar51;
        if (-1 < iVar29) {
          plVar32 = plVar51;
        }
        if ((*plVar32 == 0x6c69617465445f6d && (short)plVar32[2] == 0x7365) &&
            plVar32[1] == 0x7079746f746f7250) {
          piVar45 = piVar45 + 2;
          goto code_r0x804019da;
        }
      }
      piVar45 = piVar45 + 0xc;
      iVar25 = iVar25 + -0x30;
    } while (iVar25 != 0);
  }
code_r0x804019ce:
  piVar45 = (int *)unnamed_function_2521();
code_r0x804019da:
  pdVar22 = (double *)unnamed_function_2524(piVar45);
  uVar44 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uStack_160 = (double)CONCAT44(uStack_160._4_4_,(double *****)uStack_160);
  if ((pdVar20 != (double *)0x0) &&
     (cVar1 = *(char *)((int)pdVar20 + 0x24),
     uStack_160 = (double)CONCAT44(uStack_160._4_4_,(double *****)uStack_160), cVar1 != '\0')) {
    if (cVar1 == '\x01') {
      uStack_160 = (double)CONCAT44(uStack_160._4_4_,(double *****)uStack_160);
      if (0.0 < *pdVar20 || *pdVar20 < 0.0) {
code_r0x80401a3f:
        cVar1 = *(char *)((int)pdVar22 + 0x24);
        uStack_160 = (double)CONCAT44(uStack_160._4_4_,(double *****)uStack_160);
        if (cVar1 != '\0') {
          if (cVar1 == '\x01') {
            uStack_160 = (double)CONCAT44(uStack_160._4_4_,(double *****)uStack_160);
            if (0.0 < *pdVar22 || *pdVar22 < 0.0) {
code_r0x80401a94:
              if ((char)piVar30[9] == '\x04') {
                piVar45 = (int *)piVar30[7];
                if (piVar45 == (int *)0x0) {
                  piVar45 = (int *)0x1786ec;
                }
                if (piVar45[1] != 0) {
                  iVar25 = piVar45[1] * 0x30;
                  piVar45 = (int *)*piVar45;
                  do {
                    plVar51 = (longlong *)*piVar45;
                    iVar29 = (int)*(char *)((int)plVar51 + 0xb);
                    iVar27 = *(int *)((int)plVar51 + 4);
                    if (-1 < iVar29) {
                      iVar27 = iVar29;
                    }
                    if (iVar27 == 0xc) {
                      plVar32 = *(longlong **)plVar51;
                      if (-1 < iVar29) {
                        plVar32 = plVar51;
                      }
                      if (*plVar32 == 0x4368637461505f6d && (int)plVar32[1] == 0x746e756f) {
                        pdVar17 = (double *)(piVar45 + 2);
                        goto code_r0x80401b32;
                      }
                    }
                    piVar45 = piVar45 + 0xc;
                    iVar25 = iVar25 + -0x30;
                  } while (iVar25 != 0);
                }
              }
              pdVar17 = (double *)unnamed_function_2521();
code_r0x80401b32:
              dVar61 = *pdVar17;
              if (*(char *)((int)pdVar17 + 0x24) != '\x01') {
                dVar61 = 0.0;
              }
              if ((ulonglong)((longlong)dVar61 << 1) < 0xffe0000000000000) {
                if (0.0 <= dVar61) {
                  dVar61 = FLOOR(dVar61);
                }
                else {
                  dVar61 = CEIL(dVar61);
                }
                dVar71 = dVar61 * 2.3283064365386963e-10;
                if (0.0 <= dVar71) {
                  dVar71 = FLOOR(dVar71);
                }
                else {
                  dVar71 = CEIL(dVar71);
                }
                dVar71 = (double)((ulonglong)ABS(dVar61 - dVar71 * 4294967296.0) |
                                 (ulonglong)dVar61 & 0x8000000000000000);
                dVar61 = dVar71 + 4294967296.0;
                if (0.0 <= dVar71) {
                  dVar61 = dVar71;
                }
                iVar77 = (int)dVar61;
              }
              if ((char)piVar30[9] == '\x04') {
                piVar30 = (int *)piVar30[7];
                if (piVar30 == (int *)0x0) {
                  piVar30 = (int *)0x1786ec;
                }
                if (piVar30[1] != 0) {
                  iVar25 = piVar30[1] * 0x30;
                  piVar30 = (int *)*piVar30;
                  do {
                    plVar51 = (longlong *)*piVar30;
                    iVar29 = (int)*(char *)((int)plVar51 + 0xb);
                    iVar27 = *(int *)((int)plVar51 + 4);
                    if (-1 < iVar29) {
                      iVar27 = iVar29;
                    }
                    if (iVar27 == 0xe) {
                      plVar32 = *(longlong **)plVar51;
                      if (-1 < iVar29) {
                        plVar32 = plVar51;
                      }
                      if (*plVar32 == 0x5368637461505f6d &&
                          *(longlong *)((int)plVar32 + 6) == 0x73656c706d615368) {
                        pdVar17 = (double *)(piVar30 + 2);
                        goto code_r0x80401c44;
                      }
                    }
                    piVar30 = piVar30 + 0xc;
                    iVar25 = iVar25 + -0x30;
                  } while (iVar25 != 0);
                }
              }
              pdVar17 = (double *)unnamed_function_2521();
code_r0x80401c44:
              dVar61 = *pdVar17;
              if (*(char *)((int)pdVar17 + 0x24) != '\x01') {
                dVar61 = 0.0;
              }
              if ((ulonglong)((longlong)dVar61 << 1) < 0xffe0000000000000) {
                if (0.0 <= dVar61) {
                  dVar61 = FLOOR(dVar61);
                }
                else {
                  dVar61 = CEIL(dVar61);
                }
                dVar71 = dVar61 * 2.3283064365386963e-10;
                if (0.0 <= dVar71) {
                  dVar71 = FLOOR(dVar71);
                }
                else {
                  dVar71 = CEIL(dVar71);
                }
                dVar71 = (double)((ulonglong)ABS(dVar61 - dVar71 * 4294967296.0) |
                                 (ulonglong)dVar61 & 0x8000000000000000);
                dVar61 = dVar71 + 4294967296.0;
                if (0.0 <= dVar71) {
                  dVar61 = dVar71;
                }
                iVar43 = (int)dVar61;
              }
              pppppdStack_108 = (double *****)0x1;
              uStack_10c = 0x130162;
              uStack_178 = 0x100130162;
              uVar18 = unnamed_function_7014(param1_00,&uStack_178);
              dVar61 = unnamed_function_2742(uVar18);
              if ((ulonglong)((longlong)dVar61 << 1) < 0xffe0000000000000) {
                if (0.0 <= dVar61) {
                  dVar61 = FLOOR(dVar61);
                }
                else {
                  dVar61 = CEIL(dVar61);
                }
                dVar71 = dVar61 * 2.3283064365386963e-10;
                if (0.0 <= dVar71) {
                  dVar71 = FLOOR(dVar71);
                }
                else {
                  dVar71 = CEIL(dVar71);
                }
                dVar71 = (double)((ulonglong)ABS(dVar61 - dVar71 * 4294967296.0) |
                                 (ulonglong)dVar61 & 0x8000000000000000);
                dVar61 = dVar71 + 4294967296.0;
                if (0.0 <= dVar71) {
                  dVar61 = dVar71;
                }
                iVar59 = (int)dVar61;
              }
              iStack_110 = 1;
              uStack_114 = 0x13daef;
              dStack_180 = 2.12263868449968e-314;
              iVar25 = 0;
              uVar18 = unnamed_function_7014(param1_00,&dStack_180);
              dVar61 = unnamed_function_2742(uVar18);
              if ((ulonglong)((longlong)dVar61 << 1) < 0xffe0000000000000) {
                if (0.0 <= dVar61) {
                  dVar61 = FLOOR(dVar61);
                }
                else {
                  dVar61 = CEIL(dVar61);
                }
                dVar71 = dVar61 * 2.3283064365386963e-10;
                if (0.0 <= dVar71) {
                  dVar71 = FLOOR(dVar71);
                }
                else {
                  dVar71 = CEIL(dVar71);
                }
                dVar71 = (double)((ulonglong)ABS(dVar61 - dVar71 * 4294967296.0) |
                                 (ulonglong)dVar61 & 0x8000000000000000);
                dVar61 = dVar71 + 4294967296.0;
                if (0.0 <= dVar71) {
                  dVar61 = dVar71;
                }
                iVar25 = (int)dVar61;
              }
              uStack_118 = 6;
              uStack_11c = 0x1348bd;
              uStack_188 = 0x6001348bd;
              uVar15 = CONCAT44(uVar44,&uStack_188);
              uVar44 = unnamed_function_7014(param1_00,&uStack_188);
              dVar61 = unnamed_function_2742(uVar44);
              if ((ulonglong)((longlong)dVar61 << 1) < 0xffe0000000000000) {
                if (0.0 <= dVar61) {
                  dVar61 = FLOOR(dVar61);
                }
                else {
                  dVar61 = CEIL(dVar61);
                }
                dVar71 = dVar61 * 2.3283064365386963e-10;
                if (0.0 <= dVar71) {
                  dVar71 = FLOOR(dVar71);
                }
                else {
                  dVar71 = CEIL(dVar71);
                }
                dVar71 = (double)((ulonglong)ABS(dVar61 - dVar71 * 4294967296.0) |
                                 (ulonglong)dVar61 & 0x8000000000000000);
                dVar61 = dVar71 + 4294967296.0;
                if (0.0 <= dVar71) {
                  dVar61 = dVar71;
                }
                uVar46 = (uint)dVar61;
              }
              uStack_160 = (double)CONCAT44(uStack_160._4_4_,(double *****)uStack_160);
              if ((iVar59 == iVar43 * iVar77) &&
                 (uStack_160 = (double)CONCAT44(uStack_160._4_4_,(double *****)uStack_160),
                 iVar43 * iVar77 == iVar25)) {
                bVar14 = *(byte *)((int)pdVar22 + 0x24);
                if (bVar14 == 5) {
                  if (*(int *)(pdVar22 + 4) == 0) {
                    uVar47 = 0;
                  }
                  else {
                    uVar47 = *(uint *)(*(int *)(pdVar22 + 4) + 4);
                  }
                }
                else if (bVar14 < 6) {
                  uVar47 = 0;
                  if ((bVar14 == 2) && (iVar27 = *(int *)((int)pdVar22 + 0x14), iVar27 != 0)) {
                    uVar47 = *(uint *)(iVar27 + 4);
                    if (-1 < *(char *)(iVar27 + 0xb)) {
                      uVar47 = (int)*(char *)(iVar27 + 0xb);
                    }
                  }
                }
                else {
                  if (*(int *)(pdVar22 + 3) == 0) {
                    uVar47 = 0;
                  }
                  else {
                    uVar47 = *(uint *)(*(int *)(pdVar22 + 3) + 8) & 0x7fffffff;
                  }
                  uVar47 = uVar47 >> (*(byte *)((char)bVar14 + 0x18ccce) & 0x1f);
                }
                uStack_160 = (double)CONCAT44(uStack_160._4_4_,(double *****)uStack_160);
                if (uVar47 == uVar46) {
                  uStack_12c = 4;
                  uStack_130 = (double ******)0x148198;
                  uStack_190 = 0x400148198;
                  uVar18 = (undefined4)((ulonglong)uVar15 >> 0x20);
                  pcVar50 = (char *)unnamed_function_7014(param1_00,&uStack_190);
                  uVar44 = 0x1c0b90;
                  if (*pcVar50 == '\x03') {
                    uVar44 = *(undefined4 *)(pcVar50 + 0x10);
                  }
                  unnamed_function_3064(&pppppppdStack_128,uVar44);
                  uStack_138 = 0x300147d75;
                  uStack_198 = 0x300147d75;
                  uVar15 = CONCAT44(uVar18,&uStack_198);
                  pcVar50 = (char *)unnamed_function_7014(param1_00,&uStack_198);
                  if (*pcVar50 == '\x03') {
                    uStack_13c = 3;
                    uStack_140 = 0x147d75;
                    uStack_1a0 = 0x300147d75;
                    uVar18 = (undefined4)((ulonglong)uVar15 >> 0x20);
                    pcVar50 = (char *)unnamed_function_7014(param1_00,&uStack_1a0);
                    uVar44 = 0x1c0b90;
                    if (*pcVar50 == '\x03') {
                      uVar44 = *(undefined4 *)(pcVar50 + 0x10);
                    }
                    uVar15 = CONCAT44(uVar18,0x143f5d);
                    iVar27 = unnamed_function_677(uVar44,0x143f5d);
                    if (iVar27 != 0) {
                      uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),pppppppdStack_128);
                      unnamed_function_3065
                                (&pppppppdStack_f0,pppppppdStack_128,ppppppdStack_124,
                                 iVar25 * iVar59 * uVar46);
                      if (pppppppdStack_128 != (double *******)0x0) {
                        ppppppdStack_124 = (double ******)0x0;
                        unnamed_function_14769(pppppppdStack_128);
                      }
                      pppppppdStack_128 = pppppppdStack_f0;
                      ppppppdStack_124 = ppppppdStack_ec;
                      ppppppdStack_120 = uStack_e8;
                    }
                  }
                  if (((double ******)(iVar25 * iVar59 * uVar46) <= ppppppdStack_124) &&
                     (uStack_160 = (double)CONCAT44(uStack_160._4_4_,(double *****)uStack_160),
                     0 < iVar77)) {
                    uVar57 = iVar43 * iVar43;
                    uVar47 = 1;
                    if (1 < uVar57) {
                      uVar47 = uVar57;
                    }
                    do {
                      iVar29 = 0;
                      iVar27 = iVar48;
                      do {
                        uVar44 = (undefined4)((ulonglong)uVar15 >> 0x20);
                        if (((*(char *)((int)pdVar20 + 0x24) == '\x05') &&
                            (piVar30 = *(int **)(pdVar20 + 4), piVar30 != (int *)0x0)) &&
                           (uVar58 = iVar29 + iVar77 * iVar67, uVar58 < (uint)piVar30[1])) {
                          pdVar22 = (double *)(*piVar30 + uVar58 * 0x28);
                          cVar1 = *(char *)((int)pdVar22 + 0x24);
                          if (cVar1 != '\0') {
                            if (cVar1 == '\x01') {
                              if (0.0 < *pdVar22 || *pdVar22 < 0.0) {
code_r0x8040214a:
                                piVar30 = (int *)unnamed_function_2521();
code_r0x8040214e:
                                unnamed_function_3196(&ppppppdStack_14c,piVar30);
                                if (*(char *)((int)pdVar22 + 0x24) == '\x04') {
                                  piVar30 = *(int **)((int)pdVar22 + 0x1c);
                                  if (piVar30 == (int *)0x0) {
                                    piVar30 = (int *)0x1786ec;
                                  }
                                  if (piVar30[1] != 0) {
                                    iVar42 = piVar30[1] * 0x30;
                                    piVar30 = (int *)*piVar30;
                                    do {
                                      plVar51 = (longlong *)*piVar30;
                                      iVar37 = (int)*(char *)((int)plVar51 + 0xb);
                                      iVar40 = *(int *)((int)plVar51 + 4);
                                      if (-1 < iVar37) {
                                        iVar40 = iVar37;
                                      }
                                      if (iVar40 == 0xf) {
                                        plVar32 = *(longlong **)plVar51;
                                        if (-1 < iVar37) {
                                          plVar32 = plVar51;
                                        }
                                        if (*plVar32 == 0x664f7265626d756e &&
                                            *(longlong *)((int)plVar32 + 7) == 0x737463656a624f66) {
                                          piVar30 = piVar30 + 2;
                                          goto code_r0x80402200;
                                        }
                                      }
                                      piVar30 = piVar30 + 0xc;
                                      iVar42 = iVar42 + -0x30;
                                    } while (iVar42 != 0);
                                  }
                                }
                                piVar30 = (int *)unnamed_function_2521();
code_r0x80402200:
                                unnamed_function_3196(&iStack_158,piVar30);
                                if (0 < (int)uVar46) {
                                  uVar58 = 0;
                                  iVar42 = iVar27;
                                  dVar61 = uStack_160;
                                  do {
                                    pppppppdVar12 = pppppppdStack_148;
                                    ppppppdVar64 = ppppppdStack_14c + (int)pppppppdStack_148 * 2;
                                    uStack_160 = (double)uVar58;
                                    pppppppdVar34 = (double *******)((int)pppppppdStack_148 * 8);
                                    ppppppdVar54 = ppppppdStack_14c;
                                    pppppppdVar53 = pppppppdStack_148;
                                    for (ppppppdVar78 = ppppppdStack_14c;
                                        (pppppppdVar53 != (double *******)0x0 &&
                                        (ppppppdVar54 = ppppppdVar78,
                                        *(double *)ppppppdVar78 != uStack_160));
                                        ppppppdVar78 = ppppppdVar78 + 2) {
                                      pppppppdVar34 = pppppppdVar34 + -2;
                                      ppppppdVar54 = ppppppdVar64;
                                      pppppppdVar53 = pppppppdVar34;
                                    }
                                    if (0 < iVar43) {
                                      pppppppdVar34 =
                                           (double *******)
                                           ((int)ppppppdVar54 - (int)ppppppdStack_14c >> 3);
                                      pcVar50 = (char *)((int)pppppppdStack_128 + iVar42);
                                      iVar40 = 0;
                                      do {
                                        iVar37 = 0;
                                        do {
                                          pcVar35 = pcVar50 + iVar37;
                                          if (*pcVar35 != '\0') goto code_r0x804022c3;
                                          iVar37 = iVar37 + 1;
                                        } while (iVar43 != iVar37);
                                        pcVar50 = pcVar50 + iVar59;
                                        iVar40 = iVar40 + 1;
                                      } while (iVar40 < iVar43);
code_r0x804022c3:
                                      if ((double *******)((int)pppppppdStack_148 * 8) ==
                                          (double *******)
                                          ((int)ppppppdVar54 - (int)ppppppdStack_14c) ||
                                          (int)pppppppdVar34 < 0) {
                                        if (*pcVar35 != '\0') {
                                          uStack_e8 = (double ******)&ppppppdStack_14c;
                                          ppppppdStack_ec = (double ******)&uStack_160;
                                          pppppppdStack_f0 = &ppppppdStack_f4;
                                          ppppppdStack_f4 = ppppppdVar64;
                                          if (pppppppdStack_144 == pppppppdStack_148) {
                                            unnamed_function_566(&pppppppdStack_f0);
                                            ppppppdVar64 = ppppppdStack_f4;
                                          }
                                          else {
                                            *(double *)ppppppdVar64 = uStack_160;
                                            ppppppdVar64 = ppppppdVar64 + 2;
                                          }
                                          pppppppdStack_148 =
                                               (double *******)
                                               ((int)ppppppdVar64 - (int)ppppppdStack_14c >> 3);
                                          uVar56 = uVar47;
                                          dVar61 = uStack_160;
                                          if (iVar43 != 0) {
                                            do {
                                              puVar23 = puStack_154;
                                              iVar40 = iStack_158;
                                              if (puStack_150 == puStack_154) {
                                                puVar19 = (undefined4 *)((int)puStack_154 + 1);
                                                if ((undefined4 *)0x1fffffff < puVar19) {
                                                  unnamed_function_201();
                                                  do {
                                                    halt_trap();
                                                  } while( true );
                                                }
                                                puVar65 = (undefined4 *)((int)puStack_154 << 1);
                                                if ((undefined4 *)((int)puStack_154 << 1) <= puVar19
                                                   ) {
                                                  puVar65 = puVar19;
                                                }
                                                puVar36 = (undefined4 *)0x1fffffff;
                                                if (puStack_154 < (undefined4 *)0xfffffff) {
                                                  puVar36 = puVar65;
                                                }
                                                if (puVar36 == (undefined4 *)0x0) {
                                                  iVar37 = 0;
                                                }
                                                else {
                                                  if ((undefined4 *)0x1fffffff < puVar36) {
                                                    unnamed_function_197();
                                                    do {
                                                      halt_trap();
                                                    } while( true );
                                                  }
                                                  iVar37 = export::_Znwm((int)puVar36 << 3);
                                                }
                                                iVar38 = (int)puVar23 * 8;
                                                *(undefined8 *)(iVar37 + iVar38) = 0;
                                                if (iVar38 != 0) {
                                                  memory_copy(0,0,iVar38,iVar40,iVar37);
                                                }
                                                iStack_158 = iVar37;
                                                puStack_150 = puVar36;
                                                if (iVar40 != 0) {
                                                  puStack_154 = puVar19;
                                                  unnamed_function_14769(iVar40);
                                                }
                                              }
                                              else {
                                                *(undefined8 *)(iStack_158 + (int)puStack_154 * 8) =
                                                     0;
                                                iVar37 = iStack_158;
                                              }
                                              puStack_154 = (undefined4 *)
                                                            (((iVar37 + (int)puVar23 * 8) -
                                                             iStack_158) + 8 >> 3);
                                              uVar56 = uVar56 - 1;
                                              pppppppdVar34 = pppppppdVar12;
                                              dVar61 = uStack_160;
                                            } while (uVar56 != 0);
                                            goto code_r0x80402434;
                                          }
                                        }
                                      }
                                      else {
code_r0x80402434:
                                        iVar37 = (int)pppppppdVar34 * uVar57 * 8;
                                        iVar38 = (int)pppppppdVar34 * uVar57;
                                        iVar41 = 0;
                                        iVar40 = iVar42;
                                        do {
                                          iVar66 = 0;
                                          iVar39 = iVar37;
                                          do {
                                            if (puStack_154 <= (undefined4 *)(iVar66 + iVar38)) {
                                              pppppppdStack_f0 = (double *******)0x0;
                                              ppppppdStack_ec = (double ******)0x0;
                                              uStack_160 = dVar61;
                                              unnamed_function_3197
                                                        (&iStack_158,iVar66 + iVar38 + 1,
                                                         &pppppppdStack_f0);
                                              dVar61 = uStack_160;
                                            }
                                            *(double *)(iStack_158 + iVar39) =
                                                 (double)*(byte *)((int)pppppppdStack_128 +
                                                                  iVar66 + iVar40);
                                            iVar39 = iVar39 + 8;
                                            iVar66 = iVar66 + 1;
                                          } while (iVar43 != iVar66);
                                          iVar40 = iVar40 + iVar59;
                                          iVar37 = iVar37 + iVar43 * 8;
                                          iVar38 = iVar38 + iVar43;
                                          iVar41 = iVar41 + 1;
                                        } while (iVar41 != iVar43);
                                      }
                                    }
                                    iVar42 = iVar42 + iVar25 * iVar59;
                                    uVar58 = uVar58 + 1;
                                    uStack_160 = dVar61;
                                  } while (uVar58 != uVar46);
                                }
                                unnamed_function_3198(pdVar22,0x135dfa,&ppppppdStack_14c);
                                uVar15 = CONCAT44(uVar44,0x134549);
                                unnamed_function_3198(pdVar22,0x134549,&iStack_158);
                                if (iStack_158 != 0) {
                                  puStack_154 = (undefined4 *)0x0;
                                  unnamed_function_14769(iStack_158);
                                }
                                if (ppppppdStack_14c != (double ******)0x0) {
                                  pppppppdStack_148 = (double *******)0x0;
                                  unnamed_function_14769(ppppppdStack_14c);
                                }
                              }
                            }
                            else {
                              if (cVar1 != '\x02') {
                                if (cVar1 == '\x04') {
                                  piVar30 = *(int **)((int)pdVar22 + 0x1c);
                                  if (piVar30 == (int *)0x0) {
                                    piVar30 = (int *)0x1786ec;
                                  }
                                  if (piVar30[1] != 0) {
                                    iVar42 = piVar30[1] * 0x30;
                                    piVar30 = (int *)*piVar30;
                                    do {
                                      plVar51 = (longlong *)*piVar30;
                                      iVar37 = (int)*(char *)((int)plVar51 + 0xb);
                                      iVar40 = *(int *)((int)plVar51 + 4);
                                      if (-1 < iVar37) {
                                        iVar40 = iVar37;
                                      }
                                      if (iVar40 == 0xc) {
                                        plVar32 = *(longlong **)plVar51;
                                        if (-1 < iVar37) {
                                          plVar32 = plVar51;
                                        }
                                        if (*plVar32 == 0x646e49726579616c &&
                                            (int)plVar32[1] == 0x73656369) {
                                          piVar30 = piVar30 + 2;
                                          goto code_r0x8040214e;
                                        }
                                      }
                                      piVar30 = piVar30 + 0xc;
                                      iVar42 = iVar42 + -0x30;
                                    } while (iVar42 != 0);
                                  }
                                }
                                goto code_r0x8040214a;
                              }
                              iVar42 = *(int *)((int)pdVar22 + 0x14);
                              if (iVar42 != 0) {
                                iVar40 = *(int *)(iVar42 + 4);
                                if (-1 < *(char *)(iVar42 + 0xb)) {
                                  iVar40 = (int)*(char *)(iVar42 + 0xb);
                                }
                                if (iVar40 != 0) goto code_r0x8040214a;
                              }
                            }
                          }
                        }
                        iVar27 = iVar27 + iVar43;
                        iVar29 = iVar29 + 1;
                      } while (iVar29 != iVar77);
                      iVar48 = iVar48 + iVar43 * iVar59;
                      iVar67 = iVar67 + 1;
                    } while (iVar67 != iVar77);
                  }
                  if (pppppppdStack_128 != (double *******)0x0) {
                    ppppppdStack_124 = (double ******)0x0;
                    unnamed_function_14769(pppppppdStack_128);
                  }
                }
              }
            }
          }
          else {
            if (cVar1 != '\x02') goto code_r0x80401a94;
            iVar25 = *(int *)((int)pdVar22 + 0x14);
            uStack_160 = (double)CONCAT44(uStack_160._4_4_,(double *****)uStack_160);
            if (iVar25 != 0) {
              iVar27 = *(int *)(iVar25 + 4);
              if (-1 < *(char *)(iVar25 + 0xb)) {
                iVar27 = (int)*(char *)(iVar25 + 0xb);
              }
              uStack_160 = (double)CONCAT44(uStack_160._4_4_,(double *****)uStack_160);
              if (iVar27 != 0) goto code_r0x80401a94;
            }
          }
        }
      }
    }
    else {
      if (cVar1 != '\x02') goto code_r0x80401a3f;
      iVar25 = *(int *)((int)pdVar20 + 0x14);
      uStack_160 = (double)CONCAT44(uStack_160._4_4_,(double *****)uStack_160);
      if (iVar25 != 0) {
        iVar27 = *(int *)(iVar25 + 4);
        if (-1 < *(char *)(iVar25 + 0xb)) {
          iVar27 = (int)*(char *)(iVar25 + 0xb);
        }
        uStack_160 = (double)CONCAT44(uStack_160._4_4_,(double *****)uStack_160);
        if (iVar27 != 0) goto code_r0x80401a3f;
      }
    }
  }
code_r0x80402598:
  iVar25 = *piVar26;
code_r0x804025aa:
  if (*(int *)(iVar25 + 0x120) != 0) {
    iVar43 = 0;
    uVar46 = 0;
    do {
      auVar72 = _auStack_a8;
      if (*(int *)(*(int *)(iVar25 + 0x11c) + iVar43) != 0) {
        auVar7._11_5_ = 0;
        auVar7._0_11_ = stack0xffffff5d;
        _auStack_a8 = auVar7 << 0x28;
        auStack_a8 = (undefined1  [4])0x65736162;
        auVar7 = _auStack_a8;
        uStack_a0._4_4_ = auVar72._12_4_;
        _auStack_a8 = auVar7._0_11_;
        uStack_a0._3_1_ = 4;
        uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),uVar46);
        unnamed_function_3902(iVar25,uVar46,auStack_a8);
        iVar25 = *piVar26;
      }
      iVar43 = iVar43 + 8;
      uVar46 = uVar46 + 1;
    } while (uVar46 < *(uint *)(iVar25 + 0x120));
    if (*(uint *)(iVar25 + 0x120) != 0) {
      iVar43 = 0;
      uVar46 = 0;
      do {
        if (*(int *)(*(int *)(iVar25 + 0x11c) + iVar43) != 0) {
          uStack_a0._3_1_ = 5;
          auVar8._10_6_ = 0;
          auVar8._0_10_ = _auStack_a2;
          _auStack_a8 = auVar8 << 0x30;
          auStack_a4[0] = uRam0013c620;
          auStack_a8 = (undefined1  [4])uRam0013c61c;
          uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),uVar46);
          unnamed_function_3902(iVar25,uVar46,auStack_a8);
          iVar25 = *piVar26;
        }
        iVar43 = iVar43 + 8;
        uVar46 = uVar46 + 1;
      } while (uVar46 < *(uint *)(iVar25 + 0x120));
    }
  }
  if (*(int *)(iVar25 + 0x100) == 0) {
    unnamed_function_6780(&piStack_d0);
    piStack_d0[0x48] = -0x2c2c2c2c;
    piStack_d0[0x49] = 0x3fd3d3d3;
    piStack_d0[0x46] = -0x25252525;
    piStack_d0[0x47] = 0x3fdadada;
    piStack_d0[0x44] = 0x55555555;
    piStack_d0[0x45] = 0x3fd55555;
    piStack_d0[6] = 2;
    iVar43 = *(int *)(iVar25 + 0x128);
    if (iVar43 != 0) {
      iVar59 = *(int *)(iVar25 + 300);
      if (iVar59 != 0) {
        *(int *)(iVar59 + 4) = *(int *)(iVar59 + 4) + 1;
      }
      piStack_d0[0x4a] = iVar43;
      piVar30 = (int *)piStack_d0[0x4b];
      piStack_d0[0x4b] = iVar59;
      if ((piVar30 != (int *)0x0) && (iVar43 = piVar30[1], piVar30[1] = iVar43 + -1, iVar43 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
        iVar43 = piVar30[2];
        if ((iVar43 == 0) || (piVar30[2] = iVar43 + -1, iVar43 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
        }
      }
    }
    piStack_d0[0x26] = 0;
    piStack_d0[0x27] = 0x40300000;
    piStack_d0[0x24] = 0;
    piStack_d0[0x25] = 0x3ff00000;
    *(undefined1 *)((int)piStack_d0 + 0x89) = 1;
    uVar11 = uRam00146181;
    uVar44 = uRam0014617d;
    uVar10 = uRam0013a4cb;
    uVar60 = uRam0013a4c3;
    iVar43 = iRam0013a4bb;
    iVar59 = *(int *)(*(int *)(iVar25 + 0x20) + 0xd4);
    if (iVar59 != 0) {
      iVar59 = iVar59 << 3;
      piVar30 = *(int **)(*(int *)(iVar25 + 0x20) + 0xd0);
      uVar18 = CONCAT31(uRam0013a4bf,iRam0013a4bb._3_1_);
      do {
        uVar16 = (undefined4)((ulonglong)uVar15 >> 0x20);
        iVar48 = *piVar30;
        piVar45 = (int *)export::_Znwm(0x3b8);
        *piVar45 = 0x1758f8;
        piVar45[1] = 0;
        piVar45[2] = 0;
        piVar21 = piVar45 + 4;
        unnamed_function_689(piVar21,iVar48 + 0x20,&piStack_d0);
        piVar49 = (int *)piVar45[6];
        if (piVar49 == (int *)0x0) {
          piVar45[5] = (int)piVar21;
          piVar45[1] = piVar45[1] + 1;
          piVar45[2] = piVar45[2] + 1;
          piVar45[6] = (int)piVar45;
code_r0x804028b5:
          iVar48 = piVar45[1];
          piVar45[1] = iVar48 + -1;
          if (iVar48 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar45 + 8) * 4))(piVar45);
            iVar48 = piVar45[2];
            if ((iVar48 == 0) || (piVar45[2] = iVar48 + -1, iVar48 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(piVar45);
            }
          }
        }
        else if (piVar49[1] == -1) {
          piVar45[5] = (int)piVar21;
          piVar45[1] = piVar45[1] + 1;
          piVar45[2] = piVar45[2] + 1;
          piVar45[6] = (int)piVar45;
          iVar48 = piVar49[2];
          if ((iVar48 == 0) || (piVar49[2] = iVar48 + -1, iVar48 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar49 + 0x10) * 4))(piVar49);
          }
          goto code_r0x804028b5;
        }
        uStack_a0._3_1_ = 6;
        auVar9._9_7_ = 0;
        auVar9._0_9_ = stack0xffffff5f;
        _auStack_a8 = auVar9 << 0x38;
        auStack_a4 = (undefined1  [2])uVar11;
        auStack_a8 = (undefined1  [4])uVar44;
        puStack_4 = auStack_a8;
        piStack_b0 = piVar45 + 0x8a;
        unnamed_function_684(&piStack_c0,&piStack_b0,puStack_4,&puStack_4);
        if (*(char *)((int)piStack_c0 + 0x1f) < '\0') {
          piStack_c0[6] = 7;
          piVar49 = (int *)piStack_c0[5];
        }
        else {
          *(undefined1 *)((int)piStack_c0 + 0x1f) = 7;
          piVar49 = piStack_c0 + 5;
        }
        *(undefined1 *)((int)piVar49 + 7) = 0;
        *(undefined4 *)((int)piVar49 + 3) = uVar18;
        *piVar49 = iVar43;
        if (uStack_a0._3_1_ < '\0') {
          unnamed_function_14769(auStack_a8);
        }
        auVar72 = _auStack_a8;
        uStack_a0._3_1_ = 9;
        _auStack_a8 = auVar72._0_9_;
        uStack_a0._1_1_ = 0;
        uStack_a0._0_1_ = uVar10;
        _auStack_a8 = uVar60;
        puStack_4 = auStack_a8;
        piStack_b0 = piVar45 + 0x8f;
        unnamed_function_569(&piStack_c0,&piStack_b0,puStack_4,&puStack_4);
        iVar48 = *(int *)(iVar25 + 0x20);
        iVar77 = *(int *)(iVar25 + 0x24);
        if (iVar77 != 0) {
          *(int *)(iVar77 + 4) = *(int *)(iVar77 + 4) + 1;
        }
        piStack_c0[5] = iVar48;
        piVar49 = (int *)piStack_c0[6];
        piStack_c0[6] = iVar77;
        if ((piVar49 != (int *)0x0) && (iVar48 = piVar49[1], piVar49[1] = iVar48 + -1, iVar48 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar49 + 8) * 4))(piVar49);
          iVar48 = piVar49[2];
          if ((iVar48 == 0) || (piVar49[2] = iVar48 + -1, iVar48 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar49 + 0x10) * 4))(piVar49);
          }
        }
        if (uStack_a0._3_1_ < '\0') {
          unnamed_function_14769(auStack_a8);
        }
        *(undefined8 *)(piVar45 + 0x14) = *(undefined8 *)(iVar25 + 0x60);
        *(undefined1 (*) [16])(piVar45 + 0x10) = *(undefined1 (*) [16])(iVar25 + 0x50);
        piVar45[0x82] = 0;
        piVar45[0x83] = -0x3f70c000;
        param1_01 = *(undefined4 *)(iVar25 + 0x18);
        piVar45[1] = piVar45[1] + 1;
        _auStack_a4 = piVar45;
        auStack_a8 = (undefined1  [4])piVar21;
        uVar15 = CONCAT44(uVar16,auStack_a8);
        unnamed_function_6805(param1_01,auStack_a8);
        piVar21 = _auStack_a4;
        if ((_auStack_a4 != (int *)0x0) &&
           (iVar48 = _auStack_a4[1], _auStack_a4[1] = iVar48 + -1, iVar48 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*_auStack_a4 + 8) * 4))(_auStack_a4);
          iVar48 = piVar21[2];
          if ((iVar48 == 0) || (piVar21[2] = iVar48 + -1, iVar48 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
          }
        }
        iVar48 = piVar45[1];
        piVar45[1] = iVar48 + -1;
        if (iVar48 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar45 + 8) * 4))(piVar45);
          iVar48 = piVar45[2];
          if ((iVar48 == 0) || (piVar45[2] = iVar48 + -1, iVar48 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(piVar45);
          }
        }
        piVar30 = piVar30 + 2;
        iVar59 = iVar59 + -8;
      } while (iVar59 != 0);
    }
    piVar30 = piStack_cc;
    if ((piStack_cc != (int *)0x0) &&
       (iVar43 = piStack_cc[1], piStack_cc[1] = iVar43 + -1, iVar43 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
      iVar43 = piVar30[2];
      if ((iVar43 == 0) || (piVar30[2] = iVar43 + -1, iVar43 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
      }
    }
  }
  piStack_80 = (int *)0x0;
  uStack_7c = 0;
  uStack_90 = 0;
  iStack_88 = 0;
  iStack_84 = 0;
  auStack_78 = ZEXT816(0);
  auStack_68 = ZEXT816(0);
  auStack_58 = ZEXT816(0);
  auStack_48 = ZEXT816(0);
  uStack_98 = 0;
  puStack_c = (uint *)0x1743cc;
  iStack_10 = 0xb7f;
  puStack_1c = (uint *)0x1743cc;
  iStack_20 = 0xb7f;
  puStack_2c = (uint *)0x1743cc;
  iStack_30 = 0xb80;
  iVar43 = piVar26[5];
  uVar6 = *(ulonglong *)(piVar26 + 4);
  _auStack_a4 = SUB1612(ZEXT816(0),4);
  if (iVar43 == 0) {
    auStack_a8 = (undefined1  [4])(int)*(ulonglong *)(piVar26 + 4);
  }
  else {
    *(int *)(iVar43 + 4) = *(int *)(iVar43 + 4) + 1;
    uStack_a0 = 0;
    _auStack_a8 = uVar6;
  }
  uVar44 = *(undefined4 *)(iVar28 + 0xa8);
  iVar43 = *(int *)(iVar28 + 0xac);
  if (iVar43 != 0) {
    *(int *)(iVar43 + 4) = *(int *)(iVar43 + 4) + 1;
  }
  piVar30 = uStack_a0._4_4_;
  uStack_a0._0_4_ = uVar44;
  uStack_a0._4_4_ = (int *)iVar43;
  if ((piVar30 != (int *)0x0) && (iVar43 = piVar30[1], piVar30[1] = iVar43 + -1, iVar43 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar43 = piVar30[2];
    if ((iVar43 == 0) || (piVar30[2] = iVar43 + -1, iVar43 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  piVar30 = piStack_80;
  iStack_88 = *(int *)(iVar28 + 0xc0);
  auVar72 = *(undefined1 (*) [16])(iVar28 + 0xb0);
  uStack_98 = auVar72._0_4_;
  uStack_94 = auVar72._4_4_;
  uStack_90 = auVar72._8_8_;
  iStack_84 = *(int *)(iVar28 + 0xc4);
  piVar45 = *(int **)(iVar28 + 200);
  if (piVar45 != (int *)0x0) {
    piVar45[1] = piVar45[1] + 1;
  }
  if ((piStack_80 != (int *)0x0) &&
     (iVar43 = piStack_80[1], piStack_80[1] = iVar43 + -1, iVar43 == 0)) {
    iVar43 = *piStack_80;
    piStack_80 = piVar45;
    (**(code **)((ulonglong)*(uint *)(iVar43 + 8) * 4))(piVar30);
    iVar43 = piVar30[2];
    if ((iVar43 == 0) || (piVar30[2] = iVar43 + -1, piVar45 = piStack_80, iVar43 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
      piVar45 = piStack_80;
    }
  }
  piStack_80 = piVar45;
  iVar43 = *piVar26;
  auStack_78 = *(undefined1 (*) [16])(iVar43 + 0x38);
  auStack_58 = *(undefined1 (*) [16])(iVar43 + 0x58);
  auStack_68 = *(undefined1 (*) [16])(iVar43 + 0x48);
  uStack_7c = *(undefined1 *)(iVar28 + 0xcc);
  auStack_48._8_8_ = *(double *)(iVar43 + 0x78) * (double)(*(int *)(iVar43 + 0x80) + -1);
  auStack_48._0_8_ = *(double *)(iVar43 + 0x68) * (double)(*(int *)(iVar43 + 0x84) + -1);
  uVar44 = *(undefined4 *)(iVar43 + 0x20);
  piVar30 = *(int **)(iVar43 + 0x24);
  if (piVar30 == (int *)0x0) {
    uVar60 = *(undefined8 *)(iVar43 + 0x40);
  }
  else {
    iVar43 = piVar30[1];
    piVar30[1] = iVar43 + 1;
    uVar60 = *(undefined8 *)(*piVar26 + 0x40);
    piVar30[1] = iVar43 + 2;
  }
  puVar19 = (undefined4 *)export::_Znwm(0x10);
  puVar13 = puStack_2c;
  puVar23 = puStack_38;
  *(undefined8 *)(puVar19 + 2) = uVar60;
  puVar19[1] = piVar30;
  *puVar19 = uVar44;
  iStack_30 = 0x131b;
  puStack_2c = (uint *)0x18f938;
  puStack_38 = puVar19;
  if (*(uint *)((int)puVar13 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)((int)puVar13 + 4) * 4))(puVar23);
  }
  if (piVar30 != (int *)0x0) {
    piVar30[1] = piVar30[1] + 1;
  }
  puVar19 = (undefined4 *)export::_Znwm(8);
  puVar13 = puStack_1c;
  puVar23 = puStack_28;
  puVar19[1] = piVar30;
  *puVar19 = uVar44;
  iStack_20 = 0x131c;
  puStack_1c = (uint *)0x18f948;
  puStack_28 = puVar19;
  if (*(uint *)((int)puVar13 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)((int)puVar13 + 4) * 4))(puVar23);
  }
  iVar43 = *param2;
  if (iVar43 != 0) {
    uVar62 = auStack_48._8_8_;
    uVar60 = auStack_48._0_8_;
    piVar45 = (int *)param2[1];
    if (piVar45 == (int *)0x0) {
      piVar21 = (int *)export::_Znwm(0x18);
      *(undefined8 *)(piVar21 + 4) = uVar62;
      *(undefined8 *)(piVar21 + 2) = uVar60;
      piVar21[1] = 0;
      *piVar21 = iVar43;
    }
    else {
      piVar45[1] = piVar45[1] + 2;
      piVar21 = (int *)export::_Znwm(0x18);
      piVar21[1] = (int)piVar45;
      *piVar21 = iVar43;
      piVar45[1] = piVar45[1] + 1;
      *(undefined8 *)(piVar21 + 4) = uVar62;
      *(undefined8 *)(piVar21 + 2) = uVar60;
      iVar43 = piVar45[1];
      piVar45[1] = iVar43 + -1;
      if (iVar43 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar45 + 8) * 4))(piVar45);
        iVar43 = piVar45[2];
        if ((iVar43 == 0) || (piVar45[2] = iVar43 + -1, iVar43 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(piVar45);
        }
      }
    }
    puVar13 = puStack_c;
    piVar49 = piStack_18;
    iStack_10 = 0x131d;
    puStack_c = (uint *)0x18f958;
    piStack_18 = piVar21;
    if (puVar13[1] != 0) {
      (**(code **)((ulonglong)puVar13[1] * 4))(piVar49);
    }
    if ((piVar45 != (int *)0x0) && (iVar43 = piVar45[1], piVar45[1] = iVar43 + -1, iVar43 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar45 + 8) * 4))(piVar45);
      iVar43 = piVar45[2];
      if ((iVar43 == 0) || (piVar45[2] = iVar43 + -1, iVar43 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(piVar45);
      }
    }
  }
  piVar45 = (int *)*piVar26;
  uVar46 = 0;
  uVar47 = 0;
  if (uRam001e5090 != 0) {
    uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),9);
    (**(code **)((ulonglong)uRam001e5090 * 4))(0x1347b1,uVar15,2);
  }
  if ((auStack_a8 != (undefined1  [4])0x0) && (*(char *)((int)auStack_a8 + 0x24) == '\x04')) {
    piVar21 = *(int **)((int)auStack_a8 + 0x1c);
    if (piVar21 == (int *)0x0) {
      piVar21 = (int *)0x1786ec;
    }
    if (piVar21[1] != 0) {
      iVar43 = piVar21[1] * 0x30;
      piVar21 = (int *)*piVar21;
      do {
        pauVar68 = (undefined1 (*) [16])*piVar21;
        iVar48 = (int)(char)(*pauVar68)[0xb];
        iVar59 = *(int *)(*pauVar68 + 4);
        if (-1 < iVar48) {
          iVar59 = iVar48;
        }
        if (iVar59 == 0x10) {
          pauVar31 = *(undefined1 (**) [16])*pauVar68;
          if (-1 < iVar48) {
            pauVar31 = pauVar68;
          }
          auVar73._8_8_ = 0x6573616261746144;
          auVar73._0_8_ = 0x6c69617465445f6d;
          auVar72 = i8x16_eq(auVar73,*pauVar31);
          iVar59 = i8x16_all_true(auVar72);
          if (iVar59 != 0) {
            pdVar20 = (double *)(piVar21 + 2);
            goto code_r0x80403227;
          }
        }
        piVar21 = piVar21 + 0xc;
        iVar43 = iVar43 + -0x30;
      } while (iVar43 != 0);
    }
  }
  pdVar20 = (double *)unnamed_function_2521();
code_r0x80403227:
  uVar57 = (uint)((ulonglong)uVar15 >> 0x20);
  cVar1 = *(char *)((int)pdVar20 + 0x24);
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      if (0.0 < *pdVar20 || *pdVar20 < 0.0) {
code_r0x804032ff:
        piVar21 = (int *)unnamed_function_2521();
code_r0x8040330b:
        iVar43 = unnamed_function_2524(piVar21);
        if (*(char *)((int)pdVar20 + 0x24) == '\x04') {
          piVar21 = *(int **)((int)pdVar20 + 0x1c);
          if (piVar21 == (int *)0x0) {
            piVar21 = (int *)0x1786ec;
          }
          if (piVar21[1] != 0) {
            iVar59 = piVar21[1] * 0x30;
            piVar21 = (int *)*piVar21;
            do {
              plVar51 = (longlong *)*piVar21;
              iVar77 = (int)*(char *)((int)plVar51 + 0xb);
              iVar48 = *(int *)((int)plVar51 + 4);
              if (-1 < iVar77) {
                iVar48 = iVar77;
              }
              if (iVar48 == 0x12) {
                plVar32 = *(longlong **)plVar51;
                if (-1 < iVar77) {
                  plVar32 = plVar51;
                }
                if ((*plVar32 == 0x6c69617465445f6d && (short)plVar32[2] == 0x7365) &&
                    plVar32[1] == 0x7079746f746f7250) {
                  piVar21 = piVar21 + 2;
                  goto code_r0x804033c4;
                }
              }
              piVar21 = piVar21 + 0xc;
              iVar59 = iVar59 + -0x30;
            } while (iVar59 != 0);
          }
        }
        piVar21 = (int *)unnamed_function_2521();
code_r0x804033c4:
        iVar59 = unnamed_function_2524(piVar21);
        if (*(char *)((int)pdVar20 + 0x24) == '\x04') {
          piVar21 = *(int **)((int)pdVar20 + 0x1c);
          if (piVar21 == (int *)0x0) {
            piVar21 = (int *)0x1786ec;
          }
          if (piVar21[1] != 0) {
            iVar48 = piVar21[1] * 0x30;
            piVar21 = (int *)*piVar21;
            do {
              plVar51 = (longlong *)*piVar21;
              iVar67 = (int)*(char *)((int)plVar51 + 0xb);
              iVar77 = *(int *)((int)plVar51 + 4);
              if (-1 < iVar67) {
                iVar77 = iVar67;
              }
              if (iVar77 == 0xc) {
                plVar32 = *(longlong **)plVar51;
                if (-1 < iVar67) {
                  plVar32 = plVar51;
                }
                if (*plVar32 == 0x4368637461505f6d && (int)plVar32[1] == 0x746e756f) {
                  pdVar22 = (double *)(piVar21 + 2);
                  goto code_r0x8040346d;
                }
              }
              piVar21 = piVar21 + 0xc;
              iVar48 = iVar48 + -0x30;
            } while (iVar48 != 0);
          }
        }
        pdVar22 = (double *)unnamed_function_2521();
code_r0x8040346d:
        dVar61 = *pdVar22;
        if (*(char *)((int)pdVar22 + 0x24) != '\x01') {
          dVar61 = NAN;
        }
        if ((ulonglong)((longlong)dVar61 << 1) < 0xffe0000000000000) {
          if (0.0 <= dVar61) {
            dVar61 = FLOOR(dVar61);
          }
          else {
            dVar61 = CEIL(dVar61);
          }
          dVar71 = dVar61 * 2.3283064365386963e-10;
          if (0.0 <= dVar71) {
            dVar71 = FLOOR(dVar71);
          }
          else {
            dVar71 = CEIL(dVar71);
          }
          dVar71 = (double)((ulonglong)ABS(dVar61 - dVar71 * 4294967296.0) |
                           (ulonglong)dVar61 & 0x8000000000000000);
          dVar61 = dVar71 + 4294967296.0;
          if (0.0 <= dVar71) {
            dVar61 = dVar71;
          }
          uVar46 = (uint)dVar61;
        }
        if (*(char *)((int)pdVar20 + 0x24) == '\x04') {
          piVar21 = *(int **)((int)pdVar20 + 0x1c);
          if (piVar21 == (int *)0x0) {
            piVar21 = (int *)0x1786ec;
          }
          if (piVar21[1] != 0) {
            iVar48 = piVar21[1] * 0x30;
            piVar21 = (int *)*piVar21;
            do {
              plVar51 = (longlong *)*piVar21;
              iVar67 = (int)*(char *)((int)plVar51 + 0xb);
              iVar77 = *(int *)((int)plVar51 + 4);
              if (-1 < iVar67) {
                iVar77 = iVar67;
              }
              if (iVar77 == 0xe) {
                plVar32 = *(longlong **)plVar51;
                if (-1 < iVar67) {
                  plVar32 = plVar51;
                }
                if (*plVar32 == 0x5368637461505f6d &&
                    *(longlong *)((int)plVar32 + 6) == 0x73656c706d615368) {
                  pdVar22 = (double *)(piVar21 + 2);
                  goto code_r0x8040357f;
                }
              }
              piVar21 = piVar21 + 0xc;
              iVar48 = iVar48 + -0x30;
            } while (iVar48 != 0);
          }
        }
        pdVar22 = (double *)unnamed_function_2521();
code_r0x8040357f:
        uVar57 = (uint)((ulonglong)uVar15 >> 0x20);
        dVar61 = *pdVar22;
        if (*(char *)((int)pdVar22 + 0x24) != '\x01') {
          dVar61 = NAN;
        }
        if ((ulonglong)((longlong)dVar61 << 1) < 0xffe0000000000000) {
          if (0.0 <= dVar61) {
            dVar61 = FLOOR(dVar61);
          }
          else {
            dVar61 = CEIL(dVar61);
          }
          dVar71 = dVar61 * 2.3283064365386963e-10;
          if (0.0 <= dVar71) {
            dVar71 = FLOOR(dVar71);
          }
          else {
            dVar71 = CEIL(dVar71);
          }
          dVar71 = (double)((ulonglong)ABS(dVar61 - dVar71 * 4294967296.0) |
                           (ulonglong)dVar61 & 0x8000000000000000);
          dVar61 = dVar71 + 4294967296.0;
          if (0.0 <= dVar71) {
            dVar61 = dVar71;
          }
          uVar47 = (uint)dVar61;
        }
        bVar14 = *(byte *)(iVar43 + 0x24);
        if (bVar14 == 5) {
          if (*(int *)(iVar43 + 0x20) == 0) goto code_r0x804051df;
          uVar58 = *(uint *)(*(int *)(iVar43 + 0x20) + 4);
        }
        else if (bVar14 < 6) {
          if ((bVar14 != 2) || (iVar48 = *(int *)(iVar43 + 0x14), iVar48 == 0))
          goto code_r0x804051df;
          uVar58 = *(uint *)(iVar48 + 4);
          if (-1 < *(char *)(iVar48 + 0xb)) {
            uVar58 = (int)*(char *)(iVar48 + 0xb);
          }
        }
        else {
          if (*(int *)(iVar43 + 0x18) == 0) {
            uVar58 = 0;
          }
          else {
            uVar58 = *(uint *)(*(int *)(iVar43 + 0x18) + 8) & 0x7fffffff;
          }
          uVar58 = uVar58 >> (*(byte *)((char)bVar14 + 0x18b2d6) & 0x1f);
        }
        if (uVar58 != 0) {
          bVar14 = *(byte *)(iVar59 + 0x24);
          if (bVar14 == 5) {
            if (*(int *)(iVar59 + 0x20) == 0) goto code_r0x804051df;
            uVar58 = *(uint *)(*(int *)(iVar59 + 0x20) + 4);
          }
          else if (bVar14 < 6) {
            if ((bVar14 != 2) || (iVar48 = *(int *)(iVar59 + 0x14), iVar48 == 0))
            goto code_r0x804051df;
            uVar58 = *(uint *)(iVar48 + 4);
            if (-1 < *(char *)(iVar48 + 0xb)) {
              uVar58 = (int)*(char *)(iVar48 + 0xb);
            }
          }
          else {
            if (*(int *)(iVar59 + 0x18) == 0) {
              uVar58 = 0;
            }
            else {
              uVar58 = *(uint *)(*(int *)(iVar59 + 0x18) + 8) & 0x7fffffff;
            }
            uVar58 = uVar58 >> (*(byte *)((char)bVar14 + 0x18b2d6) & 0x1f);
          }
          if (((0 < (int)uVar47) && (0 < (int)uVar46)) && (uVar58 != 0)) {
            if (*(char *)((int)pdVar20 + 0x24) == '\x04') {
              piVar49 = *(int **)((int)pdVar20 + 0x1c);
              piVar21 = piVar49;
              if (piVar49 == (int *)0x0) {
                piVar21 = (int *)0x1786ec;
              }
              if (piVar21[1] != 0) {
                iVar48 = piVar21[1] * 0x30;
                piVar21 = (int *)*piVar21;
                do {
                  plVar51 = (longlong *)*piVar21;
                  iVar67 = (int)*(char *)((int)plVar51 + 0xb);
                  iVar77 = *(int *)((int)plVar51 + 4);
                  if (-1 < iVar67) {
                    iVar77 = iVar67;
                  }
                  if (iVar77 == 0x12) {
                    plVar32 = *(longlong **)plVar51;
                    if (-1 < iVar67) {
                      plVar32 = plVar51;
                    }
                    if ((*plVar32 == 0x676e697661575f6d && (short)plVar32[2] == 0x6465) &&
                        plVar32[1] == 0x6570537373617247) {
                      uRam001dd8a0 = *(undefined8 *)(piVar21 + 2);
                      if ((char)piVar21[0xb] != '\x01') {
                        uRam001dd8a0 = 0x7ff8000000000000;
                      }
                      goto code_r0x804037f6;
                    }
                  }
                  piVar21 = piVar21 + 0xc;
                  iVar48 = iVar48 + -0x30;
                } while (iVar48 != 0);
              }
            }
            puVar24 = (undefined8 *)unnamed_function_2521();
            uRam001dd8a0 = *puVar24;
            if (*(char *)((int)puVar24 + 0x24) != '\x01') {
              uRam001dd8a0 = 0x7ff8000000000000;
            }
            if (*(char *)((int)pdVar20 + 0x24) == '\x04') {
              piVar49 = *(int **)((int)pdVar20 + 0x1c);
code_r0x804037f6:
              if (piVar49 == (int *)0x0) {
                piVar49 = (int *)0x1786ec;
              }
              if (piVar49[1] != 0) {
                iVar48 = piVar49[1] * 0x30;
                piVar49 = (int *)*piVar49;
                do {
                  plVar51 = (longlong *)*piVar49;
                  iVar67 = (int)*(char *)((int)plVar51 + 0xb);
                  iVar77 = *(int *)((int)plVar51 + 4);
                  if (-1 < iVar67) {
                    iVar77 = iVar67;
                  }
                  if (iVar77 == 0x13) {
                    plVar32 = *(longlong **)plVar51;
                    if (-1 < iVar67) {
                      plVar32 = plVar51;
                    }
                    if ((*plVar32 == 0x676e697661575f6d &&
                        *(longlong *)((int)plVar32 + 3) == 0x617247676e697661) &&
                        (plVar32[1] == 0x6f6d417373617247 &&
                        *(longlong *)((int)plVar32 + 0xb) == 0x746e756f6d417373)) {
                      pdVar22 = (double *)(piVar49 + 2);
                      bVar2 = true;
                      goto code_r0x804038bf;
                    }
                  }
                  piVar49 = piVar49 + 0xc;
                  iVar48 = iVar48 + -0x30;
                } while (iVar48 != 0);
              }
            }
            pdVar22 = (double *)unnamed_function_2521();
            bVar2 = *(char *)((int)pdVar20 + 0x24) == '\x04';
code_r0x804038bf:
            iVar48 = iRam001e2708;
            dVar61 = *pdVar22 * 0.4;
            if (*(char *)((int)pdVar22 + 0x24) != '\x01') {
              dVar61 = NAN;
            }
            *(double *)(iRam001e2708 + 0x10) = dVar61;
            if (bVar2) {
              piVar49 = *(int **)((int)pdVar20 + 0x1c);
              piVar21 = piVar49;
              if (piVar49 == (int *)0x0) {
                piVar21 = (int *)0x1786ec;
              }
              if (piVar21[1] != 0) {
                iVar77 = piVar21[1] * 0x30;
                piVar21 = (int *)*piVar21;
                do {
                  plVar51 = (longlong *)*piVar21;
                  iVar25 = (int)*(char *)((int)plVar51 + 0xb);
                  iVar67 = *(int *)((int)plVar51 + 4);
                  if (-1 < iVar25) {
                    iVar67 = iVar25;
                  }
                  if (iVar67 == 0x15) {
                    plVar32 = *(longlong **)plVar51;
                    if (-1 < iVar25) {
                      plVar32 = plVar51;
                    }
                    if ((*plVar32 == 0x676e697661575f6d &&
                        *(longlong *)((int)plVar32 + 5) == 0x7373617247676e69) &&
                        (plVar32[1] == 0x7274537373617247 &&
                        *(longlong *)((int)plVar32 + 0xd) == 0x6874676e65727453)) {
                      dVar61 = *(double *)(piVar21 + 2) * 6.0;
                      if ((char)piVar21[0xb] != '\x01') {
                        dVar61 = NAN;
                      }
                      *(double *)(iVar48 + 0x18) = dVar61;
                      goto code_r0x80403a42;
                    }
                  }
                  piVar21 = piVar21 + 0xc;
                  iVar77 = iVar77 + -0x30;
                } while (iVar77 != 0);
              }
            }
            pdVar22 = (double *)unnamed_function_2521();
            dVar61 = *pdVar22 * 6.0;
            if (*(char *)((int)pdVar22 + 0x24) != '\x01') {
              dVar61 = NAN;
            }
            *(double *)(iRam001e2708 + 0x18) = dVar61;
            if (*(char *)((int)pdVar20 + 0x24) == '\x04') {
              piVar49 = *(int **)((int)pdVar20 + 0x1c);
code_r0x80403a42:
              if (piVar49 == (int *)0x0) {
                piVar49 = (int *)0x1786ec;
              }
              if (piVar49[1] != 0) {
                iVar48 = piVar49[1] * 0x30;
                piVar49 = (int *)*piVar49;
                do {
                  plVar51 = (longlong *)*piVar49;
                  iVar67 = (int)*(char *)((int)plVar51 + 0xb);
                  iVar77 = *(int *)((int)plVar51 + 4);
                  if (-1 < iVar67) {
                    iVar77 = iVar67;
                  }
                  if (iVar77 == 0x11) {
                    plVar32 = *(longlong **)plVar51;
                    if (-1 < iVar67) {
                      plVar32 = plVar51;
                    }
                    if ((*plVar32 == 0x676e697661575f6d && (char)plVar32[2] == 't') &&
                        plVar32[1] == 0x6e69547373617247) {
                      pdVar20 = (double *)(piVar49 + 2);
                      goto code_r0x80403ae0;
                    }
                  }
                  piVar49 = piVar49 + 0xc;
                  iVar48 = iVar48 + -0x30;
                } while (iVar48 != 0);
              }
            }
            pdVar20 = (double *)unnamed_function_2521();
code_r0x80403ae0:
            iVar48 = iRam001e2710;
            cVar1 = *(char *)((int)pdVar20 + 0x24);
            if (cVar1 != '\0') {
              if (cVar1 == '\x01') {
                if (0.0 < *pdVar20 || *pdVar20 < 0.0) {
code_r0x80403bbc:
                  puVar24 = (undefined8 *)unnamed_function_2521();
                  uVar60 = *puVar24;
                  if (*(char *)((int)puVar24 + 0x24) != '\x01') {
                    uVar60 = 0x7ff8000000000000;
                  }
                  if (*(char *)((int)pdVar20 + 0x24) == '\x04') {
                    puVar23 = *(undefined4 **)((int)pdVar20 + 0x1c);
code_r0x80403c0c:
                    puVar19 = puVar23;
                    if (puVar23 == (undefined4 *)0x0) {
                      puVar19 = (undefined4 *)0x1786ec;
                    }
                    if (puVar19[1] != 0) {
                      iVar77 = puVar19[1] * 0x30;
                      puVar19 = (undefined4 *)*puVar19;
                      do {
                        pcVar50 = (char *)*puVar19;
                        iVar25 = (int)pcVar50[0xb];
                        iVar67 = *(int *)(pcVar50 + 4);
                        if (-1 < iVar25) {
                          iVar67 = iVar25;
                        }
                        if (iVar67 == 1) {
                          pcVar35 = *(char **)pcVar50;
                          if (-1 < iVar25) {
                            pcVar35 = pcVar50;
                          }
                          if (*pcVar35 == 'g') {
                            uVar62 = *(undefined8 *)(puVar19 + 2);
                            if (*(char *)(puVar19 + 0xb) != '\x01') {
                              uVar62 = 0x7ff8000000000000;
                            }
                            goto code_r0x80403cc4;
                          }
                        }
                        puVar19 = puVar19 + 0xc;
                        iVar77 = iVar77 + -0x30;
                      } while (iVar77 != 0);
                    }
                  }
                  puVar24 = (undefined8 *)unnamed_function_2521();
                  uVar62 = *puVar24;
                  if (*(char *)((int)puVar24 + 0x24) != '\x01') {
                    uVar62 = 0x7ff8000000000000;
                  }
                  if (*(char *)((int)pdVar20 + 0x24) == '\x04') {
                    puVar23 = *(undefined4 **)((int)pdVar20 + 0x1c);
code_r0x80403cc4:
                    if (puVar23 == (undefined4 *)0x0) {
                      puVar23 = (undefined4 *)0x1786ec;
                    }
                    if (puVar23[1] != 0) {
                      iVar77 = puVar23[1] * 0x30;
                      puVar23 = (undefined4 *)*puVar23;
                      do {
                        pcVar50 = (char *)*puVar23;
                        iVar25 = (int)pcVar50[0xb];
                        iVar67 = *(int *)(pcVar50 + 4);
                        if (-1 < iVar25) {
                          iVar67 = iVar25;
                        }
                        if (iVar67 == 1) {
                          pcVar35 = *(char **)pcVar50;
                          if (-1 < iVar25) {
                            pcVar35 = pcVar50;
                          }
                          if (*pcVar35 == 'b') {
                            puVar24 = (undefined8 *)(puVar23 + 2);
                            goto code_r0x80403d38;
                          }
                        }
                        puVar23 = puVar23 + 0xc;
                        iVar77 = iVar77 + -0x30;
                      } while (iVar77 != 0);
                    }
                  }
                  puVar24 = (undefined8 *)unnamed_function_2521();
code_r0x80403d38:
                  uVar63 = *puVar24;
                  *(undefined8 *)(iVar48 + 0x10) = uVar62;
                  *(undefined8 *)(iVar48 + 8) = uVar60;
                  if (*(char *)((int)puVar24 + 0x24) != '\x01') {
                    uVar63 = 0x7ff8000000000000;
                  }
                  *(undefined8 *)(iVar48 + 0x18) = uVar63;
                }
              }
              else {
                if (cVar1 != '\x02') {
                  if (cVar1 == '\x04') {
                    puVar23 = *(undefined4 **)((int)pdVar20 + 0x1c);
                    puVar19 = puVar23;
                    if (puVar23 == (undefined4 *)0x0) {
                      puVar19 = (undefined4 *)0x1786ec;
                    }
                    if (puVar19[1] != 0) {
                      iVar77 = puVar19[1] * 0x30;
                      puVar19 = (undefined4 *)*puVar19;
                      do {
                        pcVar50 = (char *)*puVar19;
                        iVar25 = (int)pcVar50[0xb];
                        iVar67 = *(int *)(pcVar50 + 4);
                        if (-1 < iVar25) {
                          iVar67 = iVar25;
                        }
                        if (iVar67 == 1) {
                          pcVar35 = *(char **)pcVar50;
                          if (-1 < iVar25) {
                            pcVar35 = pcVar50;
                          }
                          if (*pcVar35 == 'r') {
                            uVar60 = *(undefined8 *)(puVar19 + 2);
                            if (*(char *)(puVar19 + 0xb) != '\x01') {
                              uVar60 = 0x7ff8000000000000;
                            }
                            goto code_r0x80403c0c;
                          }
                        }
                        puVar19 = puVar19 + 0xc;
                        iVar77 = iVar77 + -0x30;
                      } while (iVar77 != 0);
                    }
                  }
                  goto code_r0x80403bbc;
                }
                iVar77 = *(int *)((int)pdVar20 + 0x14);
                if (iVar77 != 0) {
                  iVar67 = *(int *)(iVar77 + 4);
                  if (-1 < *(char *)(iVar77 + 0xb)) {
                    iVar67 = (int)*(char *)(iVar77 + 0xb);
                  }
                  if (iVar67 != 0) goto code_r0x80403bbc;
                }
              }
            }
            uVar58 = 0;
            bVar2 = false;
            while( true ) {
              uVar57 = (uint)((ulonglong)uVar15 >> 0x20);
              bVar14 = *(byte *)(iVar43 + 0x24);
              if (bVar14 == 5) {
                if (*(int *)(iVar43 + 0x20) == 0) {
                  uVar56 = 0;
                }
                else {
                  uVar56 = *(uint *)(*(int *)(iVar43 + 0x20) + 4);
                }
              }
              else if (bVar14 < 6) {
                uVar56 = 0;
                if ((bVar14 == 2) && (iVar48 = *(int *)(iVar43 + 0x14), iVar48 != 0)) {
                  uVar56 = *(uint *)(iVar48 + 4);
                  if (-1 < *(char *)(iVar48 + 0xb)) {
                    uVar56 = (int)*(char *)(iVar48 + 0xb);
                  }
                }
              }
              else {
                if (*(int *)(iVar43 + 0x18) == 0) {
                  uVar56 = 0;
                }
                else {
                  uVar56 = *(uint *)(*(int *)(iVar43 + 0x18) + 8) & 0x7fffffff;
                }
                uVar56 = uVar56 >> (*(byte *)((char)bVar14 + 0x18b2d6) & 0x1f);
              }
              if (!(bool)((bVar2 ^ 1U) & uVar58 < uVar56)) break;
              bVar2 = false;
              bVar4 = false;
              if (((bVar14 == 5) && (piVar21 = *(int **)(iVar43 + 0x20), piVar21 != (int *)0x0)) &&
                 (uVar58 < (uint)piVar21[1])) {
                iVar48 = *piVar21 + uVar58 * 0x28;
              }
              else {
                iVar48 = unnamed_function_2521();
              }
              if (*(char *)(iVar48 + 0x24) == '\x04') {
                piVar21 = *(int **)(iVar48 + 0x1c);
                if (piVar21 == (int *)0x0) {
                  piVar21 = (int *)0x1786ec;
                }
                if (piVar21[1] != 0) {
                  iVar48 = piVar21[1] * 0x30;
                  piVar21 = (int *)*piVar21;
                  do {
                    plVar51 = (longlong *)*piVar21;
                    iVar67 = (int)*(char *)((int)plVar51 + 0xb);
                    iVar77 = *(int *)((int)plVar51 + 4);
                    if (-1 < iVar67) {
                      iVar77 = iVar67;
                    }
                    if (iVar77 == 0xf) {
                      plVar32 = *(longlong **)plVar51;
                      if (-1 < iVar67) {
                        plVar32 = plVar51;
                      }
                      if (*plVar32 == 0x664f7265626d756e &&
                          *(longlong *)((int)plVar32 + 7) == 0x737463656a624f66) {
                        piVar21 = piVar21 + 2;
                        goto code_r0x80403efa;
                      }
                    }
                    piVar21 = piVar21 + 0xc;
                    iVar48 = iVar48 + -0x30;
                  } while (iVar48 != 0);
                }
              }
              piVar21 = (int *)unnamed_function_2521();
code_r0x80403efa:
              pdVar20 = (double *)unnamed_function_2524(piVar21);
              bVar14 = *(byte *)((int)pdVar20 + 0x24);
              if (bVar14 != 0) {
                bVar2 = bVar4;
                if (bVar14 == 1) {
                  bVar14 = 1;
                  if (0.0 < *pdVar20 || *pdVar20 < 0.0) {
code_r0x80405113:
                    uVar57 = 0;
                    while( true ) {
                      if (bVar14 == 5) {
                        if (*(int *)(pdVar20 + 4) == 0) {
                          uVar56 = 0;
                        }
                        else {
                          uVar56 = *(uint *)(*(int *)(pdVar20 + 4) + 4);
                        }
                      }
                      else if (bVar14 < 6) {
                        uVar56 = 0;
                        if ((bVar14 == 2) && (iVar48 = *(int *)((int)pdVar20 + 0x14), iVar48 != 0))
                        {
                          uVar56 = *(uint *)(iVar48 + 4);
                          if (-1 < *(char *)(iVar48 + 0xb)) {
                            uVar56 = (int)*(char *)(iVar48 + 0xb);
                          }
                        }
                      }
                      else {
                        if (*(int *)(pdVar20 + 3) == 0) {
                          uVar56 = 0;
                        }
                        else {
                          uVar56 = *(uint *)(*(int *)(pdVar20 + 3) + 8) & 0x7fffffff;
                        }
                        uVar56 = uVar56 >> (*(byte *)((char)bVar14 + 0x18b2d6) & 0x1f);
                      }
                      bVar2 = uVar57 < uVar56;
                      if (uVar56 <= uVar57) break;
                      uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),uVar57);
                      dVar61 = unnamed_function_2523(pdVar20,uVar57);
                      if (dVar61 != 0.0) break;
                      uVar57 = uVar57 + 1;
                      bVar14 = *(byte *)((int)pdVar20 + 0x24);
                    }
                  }
                }
                else {
                  if (bVar14 != 2) goto code_r0x80405113;
                  iVar48 = *(int *)((int)pdVar20 + 0x14);
                  if (iVar48 != 0) {
                    bVar14 = 2;
                    iVar77 = *(int *)(iVar48 + 4);
                    if (-1 < *(char *)(iVar48 + 0xb)) {
                      iVar77 = (int)*(char *)(iVar48 + 0xb);
                    }
                    if (iVar77 != 0) goto code_r0x80405113;
                  }
                }
              }
              uVar58 = uVar58 + 1;
            }
            if (bVar2) {
              piVar21 = (int *)export::_Znwm(0x168);
              *piVar21 = 0x18b218;
              piVar21[1] = 0;
              piVar21[2] = 0;
              piVar49 = piVar21 + 4;
              memory_fill(0,0x158,0,piVar49);
              auVar74._8_8_ = 0x3ff0000000000000;
              auVar74._0_8_ = 0x3ff0000000000000;
              *(undefined1 (*) [16])(piVar21 + 0x54) = auVar74;
              auVar75._8_8_ = 0x3ff0000000000000;
              auVar75._0_8_ = 0x3ff0000000000000;
              *(undefined1 (*) [16])(piVar21 + 0x50) = auVar75;
              auVar76._8_8_ = 0x3ff0000000000000;
              auVar76._0_8_ = 0x3ff0000000000000;
              *(undefined1 (*) [16])(piVar21 + 0x4c) = auVar76;
              piVar21[0x36] = 0;
              piVar21[0x37] = 0x3ff00000;
              piVar21[0x33] = 0x1743cc;
              piVar21[0x32] = 0xb7f;
              piVar21[0x2f] = 0x1743cc;
              piVar21[0x2e] = 0xb7f;
              piVar21[0x2b] = 0x1743cc;
              piVar21[0x2a] = 0xb80;
              *(undefined1 (*) [16])(piVar21 + 0x38) = ZEXT816(0);
              piVar21[0x3c] = 1;
              *(undefined1 (*) [16])(piVar21 + 0x3d) = ZEXT816(0);
              *(undefined1 (*) [16])(piVar21 + 0x41) = ZEXT816(0);
              *(undefined1 (*) [16])(piVar21 + 0x45) = ZEXT816(0);
              piVar21[0x49] = 0;
              piVar21[0x4a] = 0x3f800000;
              iVar43 = *piVar45;
              iVar48 = piVar45[1];
              if (iVar48 == 0) {
                piVar21[5] = 0;
                piVar21[4] = iVar43;
              }
              else {
                *(int *)(iVar48 + 4) = *(int *)(iVar48 + 4) + 1;
                piVar21[4] = iVar43;
                piVar52 = (int *)piVar21[5];
                piVar21[5] = iVar48;
                if ((piVar52 != (int *)0x0) &&
                   (iVar43 = piVar52[1], piVar52[1] = iVar43 + -1, iVar43 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar52 + 8) * 4))(piVar52);
                  iVar43 = piVar52[2];
                  if ((iVar43 == 0) || (piVar52[2] = iVar43 + -1, iVar43 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar52 + 0x10) * 4))(piVar52);
                  }
                }
              }
              iVar43 = piVar45[2];
              iVar48 = piVar45[3];
              if (iVar48 != 0) {
                *(int *)(iVar48 + 4) = *(int *)(iVar48 + 4) + 1;
              }
              piVar21[6] = iVar43;
              piVar52 = (int *)piVar21[7];
              piVar21[7] = iVar48;
              if ((piVar52 != (int *)0x0) &&
                 (iVar43 = piVar52[1], piVar52[1] = iVar43 + -1, iVar43 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar52 + 8) * 4))(piVar52);
                iVar43 = piVar52[2];
                if ((iVar43 == 0) || (piVar52[2] = iVar43 + -1, iVar43 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar52 + 0x10) * 4))(piVar52);
                }
              }
              iVar43 = piVar45[4];
              iVar48 = piVar45[5];
              if (iVar48 != 0) {
                *(int *)(iVar48 + 4) = *(int *)(iVar48 + 4) + 1;
              }
              piVar21[8] = iVar43;
              piVar52 = (int *)piVar21[9];
              piVar21[9] = iVar48;
              if ((piVar52 != (int *)0x0) &&
                 (iVar43 = piVar52[1], piVar52[1] = iVar43 + -1, iVar43 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar52 + 8) * 4))(piVar52);
                iVar43 = piVar52[2];
                if ((iVar43 == 0) || (piVar52[2] = iVar43 + -1, iVar43 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar52 + 0x10) * 4))(piVar52);
                }
              }
              iVar43 = piVar45[6];
              iVar48 = piVar45[7];
              if (iVar48 != 0) {
                *(int *)(iVar48 + 4) = *(int *)(iVar48 + 4) + 1;
              }
              piVar21[10] = iVar43;
              piVar45 = (int *)piVar21[0xb];
              piVar21[0xb] = iVar48;
              if ((piVar45 != (int *)0x0) &&
                 (iVar43 = piVar45[1], piVar45[1] = iVar43 + -1, iVar43 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar45 + 8) * 4))(piVar45);
                iVar43 = piVar45[2];
                if ((iVar43 == 0) || (piVar45[2] = iVar43 + -1, iVar43 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(piVar45);
                }
              }
              if (_auStack_a4 != (int *)0x0) {
                *(int *)((int)_auStack_a4 + 4) = *(int *)((int)_auStack_a4 + 4) + 1;
              }
              piVar21[0xc] = (int)auStack_a8;
              piVar45 = (int *)piVar21[0xd];
              piVar21[0xd] = (int)_auStack_a4;
              if ((piVar45 != (int *)0x0) &&
                 (iVar43 = piVar45[1], piVar45[1] = iVar43 + -1, iVar43 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar45 + 8) * 4))(piVar45);
                iVar43 = piVar45[2];
                if ((iVar43 == 0) || (piVar45[2] = iVar43 + -1, iVar43 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(piVar45);
                }
              }
              if (uStack_a0._4_4_ != (int *)0x0) {
                *(int *)((int)uStack_a0._4_4_ + 4) = *(int *)((int)uStack_a0._4_4_ + 4) + 1;
              }
              piVar21[0xe] = (int)uStack_a0;
              piVar45 = (int *)piVar21[0xf];
              piVar21[0xf] = (int)uStack_a0._4_4_;
              if ((piVar45 != (int *)0x0) &&
                 (iVar43 = piVar45[1], piVar45[1] = iVar43 + -1, iVar43 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar45 + 8) * 4))(piVar45);
                iVar43 = piVar45[2];
                if ((iVar43 == 0) || (piVar45[2] = iVar43 + -1, iVar43 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(piVar45);
                }
              }
              piVar21[0x14] = iStack_88;
              auVar5._4_4_ = uStack_94;
              auVar5._0_4_ = uStack_98;
              auVar5._8_8_ = uStack_90;
              *(undefined1 (*) [16])(piVar21 + 0x10) = auVar5;
              if (piStack_80 != (int *)0x0) {
                piStack_80[1] = piStack_80[1] + 1;
              }
              piVar21[0x15] = iStack_84;
              piVar45 = (int *)piVar21[0x16];
              piVar21[0x16] = (int)piStack_80;
              if ((piVar45 != (int *)0x0) &&
                 (iVar43 = piVar45[1], piVar45[1] = iVar43 + -1, iVar43 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar45 + 8) * 4))(piVar45);
                iVar43 = piVar45[2];
                if ((iVar43 == 0) || (piVar45[2] = iVar43 + -1, iVar43 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar45 + 0x10) * 4))(piVar45);
                }
              }
              puVar13 = puStack_2c;
              iVar43 = iStack_30;
              *(undefined1 *)(piVar21 + 0x17) = uStack_7c;
              *(undefined1 (*) [16])(piVar21 + 0x24) = auStack_48;
              *(undefined1 (*) [16])(piVar21 + 0x20) = auStack_58;
              *(undefined1 (*) [16])(piVar21 + 0x1c) = auStack_68;
              *(undefined1 (*) [16])(piVar21 + 0x18) = auStack_78;
              puVar23 = puStack_38;
              if (*puStack_2c != 0) {
                puVar23 = (undefined4 *)(**(code **)((ulonglong)*puStack_2c * 4))(puStack_38);
              }
              piVar21[0x2a] = iVar43;
              piVar21[0x29] = iStack_34;
              iVar43 = piVar21[0x28];
              piVar21[0x28] = (int)puVar23;
              iVar48 = piVar21[0x2b];
              piVar21[0x2b] = (int)puVar13;
              if (*(uint *)(iVar48 + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(iVar48 + 4) * 4))(iVar43);
              }
              puVar13 = puStack_1c;
              iVar43 = iStack_20;
              puVar23 = puStack_28;
              if (*puStack_1c != 0) {
                puVar23 = (undefined4 *)(**(code **)((ulonglong)*puStack_1c * 4))(puStack_28);
              }
              piVar21[0x2e] = iVar43;
              piVar21[0x2d] = iStack_24;
              iVar43 = piVar21[0x2c];
              piVar21[0x2c] = (int)puVar23;
              iVar48 = piVar21[0x2f];
              piVar21[0x2f] = (int)puVar13;
              if (*(uint *)(iVar48 + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(iVar48 + 4) * 4))(iVar43);
              }
              puVar13 = puStack_c;
              iVar43 = iStack_10;
              piVar45 = piStack_18;
              if (*puStack_c != 0) {
                piVar45 = (int *)(**(code **)((ulonglong)*puStack_c * 4))(piStack_18);
              }
              piVar21[0x32] = iVar43;
              piVar21[0x31] = iStack_14;
              iVar43 = piVar21[0x30];
              piVar21[0x30] = (int)piVar45;
              iVar48 = piVar21[0x33];
              piVar21[0x33] = (int)puVar13;
              if (*(uint *)(iVar48 + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(iVar48 + 4) * 4))(iVar43);
              }
              piVar21[0x35] = uVar47;
              piVar21[0x34] = uVar46;
              pppppdStack_108 = (double *****)0x0;
              uStack_104 = 0;
              piStack_100 = (int *)0x0;
              uStack_fc = 0;
              uStack_f8 = 0x3f800000;
              uVar58 = 0;
              while( true ) {
                uVar57 = (uint)((ulonglong)uVar15 >> 0x20);
                bVar14 = *(byte *)(iVar59 + 0x24);
                if (bVar14 == 5) {
                  if (*(int *)(iVar59 + 0x20) == 0) {
                    uVar56 = 0;
                  }
                  else {
                    uVar56 = *(uint *)(*(int *)(iVar59 + 0x20) + 4);
                  }
                }
                else if (bVar14 < 6) {
                  uVar56 = 0;
                  if ((bVar14 == 2) && (iVar43 = *(int *)(iVar59 + 0x14), iVar43 != 0)) {
                    uVar56 = *(uint *)(iVar43 + 4);
                    if (-1 < *(char *)(iVar43 + 0xb)) {
                      uVar56 = (int)*(char *)(iVar43 + 0xb);
                    }
                  }
                }
                else {
                  if (*(int *)(iVar59 + 0x18) == 0) {
                    uVar56 = 0;
                  }
                  else {
                    uVar56 = *(uint *)(*(int *)(iVar59 + 0x18) + 8) & 0x7fffffff;
                  }
                  uVar56 = uVar56 >> (*(byte *)((char)bVar14 + 0x18b2d6) & 0x1f);
                }
                if (uVar56 <= uVar58) break;
                if (((bVar14 == 5) && (piVar45 = *(int **)(iVar59 + 0x20), piVar45 != (int *)0x0))
                   && (uVar58 < (uint)piVar45[1])) {
                  iVar43 = *piVar45 + uVar58 * 0x28;
                }
                else {
                  iVar43 = unnamed_function_2521();
                }
                if (*(char *)(iVar43 + 0x24) == '\x04') {
                  piVar45 = *(int **)(iVar43 + 0x1c);
                  if (piVar45 == (int *)0x0) {
                    piVar45 = (int *)0x1786ec;
                  }
                  if (piVar45[1] != 0) {
                    iVar43 = piVar45[1] * 0x30;
                    piVar45 = (int *)*piVar45;
                    do {
                      pauVar68 = (undefined1 (*) [16])*piVar45;
                      iVar77 = (int)(char)(*pauVar68)[0xb];
                      iVar48 = *(int *)(*pauVar68 + 4);
                      if (-1 < iVar77) {
                        iVar48 = iVar77;
                      }
                      if (iVar48 == 0x10) {
                        pauVar31 = *(undefined1 (**) [16])*pauVar68;
                        if (-1 < iVar77) {
                          pauVar31 = pauVar68;
                        }
                        auVar3._8_8_ = 0x6572757478655465;
                        auVar3._0_8_ = 0x7079746f746f7270;
                        auVar72 = i8x16_eq(auVar3,*pauVar31);
                        iVar48 = i8x16_all_true(auVar72);
                        if (iVar48 != 0) {
                          piVar45 = piVar45 + 2;
                          goto code_r0x80404c4a;
                        }
                      }
                      piVar45 = piVar45 + 0xc;
                      iVar43 = iVar43 + -0x30;
                    } while (iVar43 != 0);
                  }
                }
                piVar45 = (int *)unnamed_function_2521();
code_r0x80404c4a:
                if ((char)piVar45[9] == '\x03') {
                  iStack_110 = piVar45[4];
                  uStack_118 = (undefined4)*(undefined8 *)(piVar45 + 2);
                  uStack_114 = (undefined4)((ulonglong)*(undefined8 *)(piVar45 + 2) >> 0x20);
                }
                else {
                  iStack_110 = 0;
                  uStack_118 = 0;
                  uStack_114 = 0;
                }
                export::_ZNSt3__29to_stringEi(&uStack_138,uStack_118);
                uVar57 = ((uint)uStack_130 & 0x7fffffff) - 1;
                uVar56 = (uint)uStack_130._3_1_;
                bVar2 = -1 < (int)uVar56;
                if (bVar2) {
                  uVar57 = 10;
                }
                uVar69 = uStack_138._4_4_;
                if (bVar2) {
                  uVar69 = uVar56;
                }
                if (uVar57 == uVar69) {
                  if (0x7fffffed < (int)uVar57) {
                    unnamed_function_209();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  uVar70 = uVar57 + 1;
                  uVar69 = uVar70;
                  if (uVar70 <= uVar57 << 1) {
                    uVar69 = uVar57 << 1;
                  }
                  param1_02 = 0x7ffffff0;
                  if (uVar57 < 0x3fffffe8) {
                    param1_02 = (uVar69 & 0x7ffffff0) + 0x10;
                  }
                  iVar43 = export::_Znwm(param1_02);
                  if (uVar57 != 0) {
                    ppppppdVar54 = (double ******)uStack_138;
                    if (bVar2) {
                      ppppppdVar54 = (double ******)&uStack_138;
                    }
                    memory_copy(0,0,uVar57,ppppppdVar54,iVar43);
                  }
                  *(undefined1 *)(iVar43 + uVar70) = 0;
                  *(undefined1 *)(uVar57 + iVar43) = 0x3a;
                  if ((int)uVar56 < 0) {
                    unnamed_function_14769((double ******)uStack_138);
                  }
                  uStack_138 = CONCAT44(uVar70,iVar43);
                  uStack_130 = (double ******)(param1_02 | 0x80000000);
                }
                else {
                  ppppppdVar54 = (double ******)uStack_138;
                  if (bVar2) {
                    ppppppdVar54 = (double ******)&uStack_138;
                  }
                  *(undefined1 *)((int)ppppppdVar54 + uVar69) = 0x3a;
                  iVar43 = uVar69 + 1;
                  if ((int)uStack_130 < 0) {
                    uStack_138 = CONCAT44(iVar43,(double ******)uStack_138);
                  }
                  else {
                    uStack_130 = (double ******)
                                 (CONCAT13((char)iVar43,(undefined3)uStack_130) & 0x7fffffff);
                  }
                  *(undefined1 *)(iVar43 + (int)ppppppdVar54) = 0;
                }
                uStack_e8 = uStack_130;
                pppppppdStack_f0 = (double *******)uStack_138;
                ppppppdStack_ec = (double ******)((ulonglong)uStack_138 >> 0x20);
                uStack_138 = 0;
                uStack_130 = (double ******)0x0;
                dVar61 = (double)CONCAT44(iStack_110,uStack_114);
                unnamed_function_2461(&pppppppdStack_144,dVar61);
                uVar44 = (undefined4)((ulonglong)dVar61 >> 0x20);
                uVar57 = uStack_140;
                pppppppdVar34 = pppppppdStack_144;
                if (-1 < uStack_13c._3_1_) {
                  uVar57 = (int)uStack_13c._3_1_;
                  pppppppdVar34 = (double *******)&pppppppdStack_144;
                }
                iVar43 = ((uint)uStack_e8 & 0x7fffffff) - 1;
                ppppppdVar78 = (double ******)(int)uStack_e8._3_1_;
                ppppppdVar54 = ppppppdStack_ec;
                if (-1 < (int)ppppppdVar78) {
                  iVar43 = 10;
                  ppppppdVar54 = ppppppdVar78;
                }
                if ((uint)(iVar43 - (int)ppppppdVar54) < uVar57) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                            (&pppppppdStack_f0,iVar43,(int)ppppppdVar54 + (uVar57 - iVar43),
                             ppppppdVar54,ppppppdVar54,0,uVar57,pppppppdVar34);
                }
                else if (uVar57 != 0) {
                  pppppppdVar53 = pppppppdStack_f0;
                  if (-1 < (int)ppppppdVar78) {
                    pppppppdVar53 = (double *******)&pppppppdStack_f0;
                  }
                  if (uVar57 != 0) {
                    memory_copy(0,0,uVar57,pppppppdVar34,
                                (char *)((int)ppppppdVar54 + (int)pppppppdVar53));
                  }
                  ppppppdVar54 = (double ******)(uVar57 + (int)ppppppdVar54);
                  ppppppdVar78 = ppppppdVar54;
                  if (-1 < (int)uStack_e8) {
                    uStack_e8 = (double ******)
                                (CONCAT13((char)ppppppdVar54,(undefined3)uStack_e8) & 0x7fffffff);
                    ppppppdVar78 = ppppppdStack_ec;
                  }
                  ppppppdStack_ec = ppppppdVar78;
                  *(char *)((int)ppppppdVar54 + (int)pppppppdVar53) = '\0';
                }
                ppppppdStack_120 = uStack_e8;
                pppppppdStack_128 = pppppppdStack_f0;
                ppppppdStack_124 = ppppppdStack_ec;
                pppppppdStack_f0 = (double *******)0x0;
                ppppppdStack_ec = (double ******)0x0;
                uStack_e8 = (double ******)0x0;
                if (uStack_13c < 0) {
                  unnamed_function_14769(pppppppdStack_144);
                  if ((int)uStack_e8 < 0) {
                    unnamed_function_14769(pppppppdStack_f0);
                  }
                }
                if ((int)uStack_130 < 0) {
                  unnamed_function_14769((double ******)uStack_138);
                }
                iVar43 = unnamed_function_169(&pppppdStack_108,&pppppppdStack_128);
                if (iVar43 == 0) {
                  pppppdVar55 = (double *****)piVar21[0x41];
                  uStack_138 = CONCAT44(uStack_138._4_4_,&pppppdStack_108);
                  pppppppdStack_144 = (double *******)&pppppppdStack_128;
                  unnamed_function_167
                            (&pppppppdStack_f0,&uStack_138,&pppppppdStack_128,&pppppppdStack_144);
                  pppppppdStack_f0[5] = (double ******)pppppdVar55;
                  unnamed_function_3996(&pppppppdStack_f0,&uStack_a0,&uStack_118,0,uRam001e2704);
                  if (piVar21[0x41] == piVar21[0x42]) {
                    puVar24 = (undefined8 *)unnamed_function_346(piVar21 + 0x40,&pppppppdStack_f0);
                  }
                  else {
                    puVar24 = (undefined8 *)(piVar21[0x40] + piVar21[0x41] * 8);
                    *puVar24 = CONCAT44(ppppppdStack_ec,pppppppdStack_f0);
                    pppppppdStack_f0 = (double *******)0x0;
                    ppppppdStack_ec = (double ******)0x0;
                    puVar24 = puVar24 + 1;
                  }
                  ppppppdVar54 = ppppppdStack_ec;
                  piVar21[0x41] = (int)puVar24 - piVar21[0x40] >> 3;
                  if ((ppppppdStack_ec != (double ******)0x0) &&
                     (iVar43 = (int)ppppppdStack_ec[1],
                     ppppppdStack_ec[1] = (double *****)(iVar43 + -1), iVar43 == 0)) {
                    (**(code **)((ulonglong)*(uint *)((int)*ppppppdStack_ec + 8) * 4))
                              (ppppppdStack_ec);
                    iVar43 = (int)ppppppdVar54[2];
                    if ((iVar43 == 0) ||
                       (ppppppdVar54[2] = (double *****)(iVar43 + -1), iVar43 == 0)) {
                      (**(code **)((ulonglong)*(uint *)((int)*ppppppdVar54 + 0x10) * 4))
                                (ppppppdVar54);
                    }
                  }
                }
                pppppppdStack_144 = (double *******)&pppppppdStack_128;
                uVar15 = CONCAT44(uVar44,&uStack_138);
                uStack_138._0_4_ = &pppppdStack_108;
                unnamed_function_167
                          (&pppppppdStack_f0,&uStack_138,pppppppdStack_144,&pppppppdStack_144);
                piVar45 = (int *)(piVar21[0x3d] + piVar21[0x3e] * 4);
                uStack_138 = CONCAT44(uStack_138._4_4_,piVar45);
                ppppppdStack_ec = (double ******)(pppppppdStack_f0 + 5);
                pppppppdStack_f0 = (double *******)&uStack_138;
                uStack_e8 = (double ******)(piVar21 + 0x3d);
                if (piVar21[0x3e] == piVar21[0x3f]) {
                  unnamed_function_350(&pppppppdStack_f0);
                  ppppppdVar54 = (double ******)uStack_138;
                }
                else {
                  *piVar45 = (int)*ppppppdStack_ec;
                  ppppppdVar54 = (double ******)(piVar45 + 1);
                }
                piVar21[0x3e] = (int)ppppppdVar54 - piVar21[0x3d] >> 2;
                if ((int)ppppppdStack_120 < 0) {
                  unnamed_function_14769(pppppppdStack_128);
                }
                uVar58 = uVar58 + 1;
              }
              *(undefined8 *)(piVar21 + 0x36) = uRam001dd8a8;
              uVar58 = puStack_c[2];
              piVar21[1] = piVar21[1] + 1;
              *(double *)(piVar21 + 0x38) =
                   (double)auStack_48._0_8_ / ((double)uVar46 * (double)uVar47);
              *(double *)(piVar21 + 0x3a) =
                   (double)auStack_48._8_8_ / ((double)uVar46 * (double)uVar47);
              *(byte *)(piVar21 + 0x58) = (byte)uVar58 ^ 1;
              dVar61 = CEIL((double)auStack_48._0_8_ * 0.0078125);
              if (dVar61 <= 1.0) {
                dVar61 = 1.0;
              }
              piVar21[0x3c] = (int)dVar61;
              piStack_ac = (int *)export::_Znwm(0x34);
              *piStack_ac = 0x17439c;
              *(undefined1 (*) [16])(piStack_ac + 1) = ZEXT816(0);
              *(undefined1 (*) [16])(piStack_ac + 5) = ZEXT816(0);
              *(undefined1 (*) [16])(piStack_ac + 9) = ZEXT816(0);
              piStack_b0 = piStack_ac + 3;
              piVar21[1] = piVar21[1] + 1;
              pppppppdStack_148 = (double *******)0x18b22c;
              ppppppdStack_14c = (double ******)0xb81;
              puStack_154 = (undefined4 *)export::_Znwm(8);
              puStack_154[1] = piVar21;
              *puStack_154 = piVar49;
              uStack_160._4_4_ = 0;
              iStack_158 = 0;
              uStack_188 = 0;
              unnamed_function_3517(&pppppppdStack_f0,uVar46,&puStack_154,&uStack_188);
              piVar52 = piStack_ac;
              piVar45 = piStack_b0;
              piVar21[1] = piVar21[1] + 1;
              if (piStack_ac != (int *)0x0) {
                piStack_ac[1] = piStack_ac[1] + 1;
              }
              uStack_168 = 0x18b2bc00000b82;
              puVar23 = (undefined4 *)export::_Znwm(0x10);
              pppppppdVar34 = pppppppdStack_f0;
              puVar23[3] = piVar52;
              puVar23[2] = piVar45;
              puVar23[1] = piVar21;
              *puVar23 = piVar49;
              dStack_170 = (double)CONCAT44(dStack_170._4_4_,puVar23);
              if (*(char *)pppppppdStack_f0 == '\x01') {
                if (*(char *)((int)pppppppdStack_f0 + 1) == '\0') {
                  unnamed_function_2739(&dStack_170,pppppppdStack_f0);
                }
              }
              else {
                if (pppppppdStack_f0[5] == pppppppdStack_f0[6]) {
                  ppppppdVar54 = (double ******)
                                 unnamed_function_180(pppppppdStack_f0 + 4,&dStack_170);
                }
                else {
                  ppppppdVar54 = pppppppdStack_f0[4] + (int)pppppppdStack_f0[5] * 4;
                  *(double *)ppppppdVar54 = dStack_170;
                  ppppppdVar54[2] = (double *****)uStack_168;
                  ppppppdVar54[3] = uStack_168._4_4_;
                  if (uStack_168._4_4_[1] != (double ****)0x0) {
                    uStack_168 = 0x1743cc00000000;
                  }
                  ppppppdVar54 = ppppppdVar54 + 4;
                }
                pppppppdVar34[5] = (double ******)((int)ppppppdVar54 - (int)pppppppdVar34[4] >> 4);
              }
              piVar49 = piStack_ac;
              piVar45 = piStack_b0;
              if (piStack_ac != (int *)0x0) {
                piStack_ac[1] = piStack_ac[1] + 1;
              }
              uStack_178 = 0x18b2cc00000b83;
              puVar23 = (undefined4 *)export::_Znwm(8);
              pppppppdVar34 = pppppppdStack_f0;
              puVar23[1] = piVar49;
              *puVar23 = piVar45;
              dStack_180 = (double)CONCAT44(dStack_180._4_4_,puVar23);
              if (*(char *)pppppppdStack_f0 == '\x01') {
                if (*(char *)((int)pppppppdStack_f0 + 1) == '\x01') {
                  unnamed_function_544(&dStack_180,pppppppdStack_f0 + 1);
                }
              }
              else {
                if (pppppppdStack_f0[8] == pppppppdStack_f0[9]) {
                  ppppppdVar54 = (double ******)
                                 unnamed_function_180(pppppppdStack_f0 + 7,&dStack_180);
                }
                else {
                  ppppppdVar54 = pppppppdStack_f0[7] + (int)pppppppdStack_f0[8] * 4;
                  *(double *)ppppppdVar54 = dStack_180;
                  ppppppdVar54[2] = (double *****)uStack_178;
                  ppppppdVar54[3] = uStack_178._4_4_;
                  if (uStack_178._4_4_[1] != (double ****)0x0) {
                    uStack_178 = 0x1743cc00000000;
                  }
                  ppppppdVar54 = ppppppdVar54 + 4;
                }
                pppppppdVar34[8] = (double ******)((int)ppppppdVar54 - (int)pppppppdVar34[7] >> 4);
              }
              if (*(uint *)((int)uStack_178._4_4_ + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)((int)uStack_178._4_4_ + 4) * 4))(dStack_180._0_4_)
                ;
              }
              if (*(uint *)((int)uStack_168._4_4_ + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)((int)uStack_168._4_4_ + 4) * 4))(dStack_170._0_4_)
                ;
              }
              ppppppdVar54 = ppppppdStack_ec;
              if ((ppppppdStack_ec != (double ******)0x0) &&
                 (pppppdVar55 = ppppppdStack_ec[1],
                 ppppppdStack_ec[1] = (double *****)((int)pppppdVar55 + -1),
                 pppppdVar55 == (double *****)0x0)) {
                (**(code **)(ZEXT48((*ppppppdVar54)[2]) * 4))(ppppppdVar54);
                pppppdVar55 = ppppppdVar54[2];
                if ((pppppdVar55 == (double *****)0x0) ||
                   (ppppppdVar54[2] = (double *****)((int)pppppdVar55 + -1),
                   pppppdVar55 == (double *****)0x0)) {
                  (**(code **)(ZEXT48((*ppppppdVar54)[4]) * 4))(ppppppdVar54);
                }
              }
              if (pppppppdStack_148[1] != (double ******)0x0) {
                (**(code **)(ZEXT48(pppppppdStack_148[1]) * 4))(puStack_154);
              }
              iVar43 = piVar21[1];
              piVar21[1] = iVar43 + -1;
              pppppdVar55 = pppppdStack_108;
              piVar45 = piStack_100;
              if (iVar43 == 0) {
                (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
                iVar43 = piVar21[2];
                if ((iVar43 == 0) ||
                   (piVar21[2] = iVar43 + -1, pppppdVar55 = pppppdStack_108, piVar45 = piStack_100,
                   iVar43 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
                  pppppdVar55 = pppppdStack_108;
                  piVar45 = piStack_100;
                }
              }
              while (piVar45 != (int *)0x0) {
                iVar43 = *piVar45;
                pppppdStack_108 = pppppdVar55;
                if (*(char *)((int)piVar45 + 0x13) < '\0') {
                  unnamed_function_14769(piVar45[2]);
                }
                unnamed_function_14769(piVar45);
                pppppdVar55 = pppppdStack_108;
                piVar45 = (int *)iVar43;
              }
              pppppdStack_108 = (double *****)0x0;
              if (pppppdVar55 != (double *****)0x0) {
                unnamed_function_14769(pppppdVar55);
              }
              iVar43 = piVar21[1];
              piVar21[1] = iVar43 + -1;
              if (iVar43 == 0) {
                (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
                iVar43 = piVar21[2];
                if ((iVar43 == 0) || (piVar21[2] = iVar43 + -1, iVar43 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
                }
              }
              goto code_r0x8040524d;
            }
          }
        }
      }
    }
    else {
      if (cVar1 != '\x02') {
        if ((cVar1 != '\x03') && (cVar1 == '\x04')) {
          piVar21 = *(int **)((int)pdVar20 + 0x1c);
          if (piVar21 == (int *)0x0) {
            piVar21 = (int *)0x1786ec;
          }
          if (piVar21[1] != 0) {
            iVar43 = piVar21[1] * 0x30;
            piVar21 = (int *)*piVar21;
            do {
              plVar51 = (longlong *)*piVar21;
              iVar48 = (int)*(char *)((int)plVar51 + 0xb);
              iVar59 = *(int *)((int)plVar51 + 4);
              if (-1 < iVar48) {
                iVar59 = iVar48;
              }
              if (iVar59 == 9) {
                plVar32 = *(longlong **)plVar51;
                if (-1 < iVar48) {
                  plVar32 = plVar51;
                }
                if (*plVar32 == 0x6568637461505f6d && (char)plVar32[1] == 's') {
                  piVar21 = piVar21 + 2;
                  goto code_r0x8040330b;
                }
              }
              piVar21 = piVar21 + 0xc;
              iVar43 = iVar43 + -0x30;
            } while (iVar43 != 0);
          }
        }
        goto code_r0x804032ff;
      }
      iVar43 = *(int *)((int)pdVar20 + 0x14);
      if (iVar43 != 0) {
        iVar59 = *(int *)(iVar43 + 4);
        if (-1 < *(char *)(iVar43 + 0xb)) {
          iVar59 = (int)*(char *)(iVar43 + 0xb);
        }
        if (iVar59 != 0) goto code_r0x804032ff;
      }
    }
  }
code_r0x804051df:
  piStack_ac = (int *)export::_Znwm(0x34);
  *piStack_ac = 0x17439c;
  *(undefined1 (*) [16])(piStack_ac + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_ac + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(piStack_ac + 9) = ZEXT816(0);
  piStack_b0 = piStack_ac + 3;
  unnamed_function_192(&piStack_b0);
code_r0x8040524d:
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))(0,(ulonglong)uVar57 << 0x20,0xffffffff);
  }
  iVar43 = piVar26[2];
  iVar59 = piVar26[3];
  if (iVar59 != 0) {
    *(int *)(iVar59 + 4) = *(int *)(iVar59 + 4) + 1;
  }
  iStack_b4 = 0x18f968;
  uStack_b8 = 0x131e;
  piStack_c0 = (int *)export::_Znwm(8);
  piVar45 = piStack_b0;
  piStack_c0[1] = iVar59;
  *piStack_c0 = iVar43;
  if ((char)*piStack_b0 == '\x01') {
    if (*(char *)((int)piStack_b0 + 1) == '\0') {
      unnamed_function_192(piStack_c0);
    }
  }
  else {
    if (piStack_b0[5] == piStack_b0[6]) {
      puVar24 = (undefined8 *)unnamed_function_180(piStack_b0 + 4,&piStack_c0);
    }
    else {
      puVar24 = (undefined8 *)(piStack_b0[4] + piStack_b0[5] * 0x10);
      *puVar24 = CONCAT44(uStack_bc,piStack_c0);
      *(undefined4 *)(puVar24 + 1) = uStack_b8;
      *(int *)((int)puVar24 + 0xc) = iStack_b4;
      if (*(int *)(iStack_b4 + 4) != 0) {
        uStack_b8 = 0;
        iStack_b4 = 0x1743cc;
      }
      puVar24 = puVar24 + 2;
    }
    piVar45[5] = (int)puVar24 - piVar45[4] >> 4;
  }
  iVar43 = piVar26[2];
  iVar59 = piVar26[3];
  if (iVar59 != 0) {
    *(int *)(iVar59 + 4) = *(int *)(iVar59 + 4) + 1;
  }
  iStack_c4 = 0x18f978;
  uStack_c8 = 0x131f;
  piVar45 = (int *)export::_Znwm(8);
  piVar26 = piStack_b0;
  piVar45[1] = iVar59;
  *piVar45 = iVar43;
  piStack_d0 = piVar45;
  if ((char)*piStack_b0 == '\x01') {
    if (*(char *)((int)piStack_b0 + 1) == '\x01') {
      apiStack_e0[0] = (int *)piStack_b0[1];
      if (-1 < *(char *)((int)piStack_b0 + 0xf)) {
        apiStack_e0[0] = piStack_b0 + 1;
      }
      unnamed_function_7048(2,0x136963,apiStack_e0);
      unnamed_function_192(piVar45);
    }
  }
  else {
    if (piStack_b0[8] == piStack_b0[9]) {
      puVar24 = (undefined8 *)unnamed_function_180(piStack_b0 + 7,&piStack_d0);
    }
    else {
      puVar24 = (undefined8 *)(piStack_b0[7] + piStack_b0[8] * 0x10);
      *puVar24 = CONCAT44(piStack_cc,piVar45);
      *(undefined4 *)(puVar24 + 1) = uStack_c8;
      *(int *)((int)puVar24 + 0xc) = iStack_c4;
      if (*(int *)(iStack_c4 + 4) != 0) {
        uStack_c8 = 0;
        iStack_c4 = 0x1743cc;
      }
      puVar24 = puVar24 + 2;
    }
    piVar26[8] = (int)puVar24 - piVar26[7] >> 4;
  }
  if (*(uint *)(iStack_c4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c4 + 4) * 4))(piStack_d0);
  }
  if (*(uint *)(iStack_b4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_b4 + 4) * 4))(piStack_c0);
  }
  piVar26 = piStack_ac;
  if ((piStack_ac != (int *)0x0) &&
     (iVar43 = piStack_ac[1], piStack_ac[1] = iVar43 + -1, iVar43 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar43 = piVar26[2];
    if ((iVar43 == 0) || (piVar26[2] = iVar43 + -1, iVar43 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  if ((piVar30 != (int *)0x0) && (iVar43 = piVar30[1], piVar30[1] = iVar43 + -1, iVar43 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar43 = piVar30[2];
    if ((iVar43 == 0) || (piVar30[2] = iVar43 + -1, iVar43 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  if (puStack_c[1] != 0) {
    (**(code **)((ulonglong)puStack_c[1] * 4))(piStack_18);
  }
  if (puStack_1c[1] != 0) {
    (**(code **)((ulonglong)puStack_1c[1] * 4))(puStack_28);
  }
  if (puStack_2c[1] != 0) {
    (**(code **)((ulonglong)puStack_2c[1] * 4))(puStack_38);
  }
  piVar26 = piStack_80;
  if ((piStack_80 != (int *)0x0) &&
     (iVar43 = piStack_80[1], piStack_80[1] = iVar43 + -1, iVar43 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_80 + 8) * 4))(piStack_80);
    iVar43 = piVar26[2];
    if ((iVar43 == 0) || (piVar26[2] = iVar43 + -1, iVar43 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  piVar26 = uStack_a0._4_4_;
  if ((uStack_a0._4_4_ != (int *)0x0) &&
     (iVar43 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar43 + -1, iVar43 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
    iVar43 = piVar26[2];
    if ((iVar43 == 0) || (piVar26[2] = iVar43 + -1, iVar43 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  piVar26 = _auStack_a4;
  if ((_auStack_a4 != (int *)0x0) &&
     (iVar43 = _auStack_a4[1], _auStack_a4[1] = iVar43 + -1, iVar43 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*_auStack_a4 + 8) * 4))(_auStack_a4);
    iVar43 = piVar26[2];
    if ((iVar43 == 0) || (piVar26[2] = iVar43 + -1, iVar43 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  return;
}



/* F3899   WASM index 3899  Address 0x80405684 */

void unnamed_function_3899(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param1 + 0x48) != 0) {
    *(undefined4 *)(param1 + 0x4c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x48));
  }
  iVar1 = *(int *)(param1 + 0x28);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x2c) != 0) {
      iVar3 = *(int *)(param1 + 0x2c) << 3;
      do {
        piVar2 = *(int **)(iVar3 + iVar1 + -4);
        if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar4 = piVar2[2];
          if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x28);
    }
    *(int *)(param1 + 0x2c) = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  if (*(int *)(param1 + 0x1c) != 0) {
    unnamed_function_3842(param1 + 0x1c,*(int *)(param1 + 0x1c));
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
  }
  iVar1 = *(int *)(param1 + 0x10);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x14) != 0) {
      iVar3 = *(int *)(param1 + 0x14) * 0x28;
      do {
        unnamed_function_3028(iVar3 + iVar1 + -0x28);
        iVar3 = iVar3 + -0x28;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x10);
    }
    *(int *)(param1 + 0x14) = (iVar1 - iVar3) / 0x28;
    unnamed_function_14769(iVar3);
  }
  return;
}


