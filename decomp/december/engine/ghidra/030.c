
/* F3000   WASM index 3000  Address 0x80309547 */

void unnamed_function_3000(undefined4 *param1,undefined1 *param2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [8];
  undefined4 uStack_c;
  int iStack_4;
  
  puVar2 = (undefined4 *)export::_Znwm(0x4c);
  *puVar2 = 0x18c0b0;
  *(undefined8 *)(puVar2 + 1) = 0;
  *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 0xf) = ZEXT816(0);
  param1[1] = puVar2;
  *param1 = puVar2 + 3;
  _auStack_14 = *(undefined1 (*) [16])(param2 + 4);
  *(undefined1 (*) [16])(param2 + 4) = ZEXT816(0);
  iStack_4 = *(int *)(param2 + 0x14);
  *(undefined4 *)(param2 + 0x14) = 0;
  auStack_18[0] = *param2;
  unnamed_function_2999(param1,auStack_18);
  if (iStack_4 < 0) {
    unnamed_function_14769(uStack_c);
  }
  uVar1 = auStack_14._4_4_;
  if (((int *)auStack_14._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_14._4_4_ + 4), *(int *)(auStack_14._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._4_4_ + 8) * 4))(auStack_14._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F3001   WASM index 3001  Address 0x803096a6 */

void unnamed_function_3001
               (undefined4 *param1,undefined8 *param2,undefined4 param3,undefined4 param4)

{
  int iVar1;
  uint uVar2;
  undefined4 ****ppppuVar3;
  int iVar4;
  undefined8 uStack_40;
  int iStack_38;
  undefined8 uStack_34;
  int iStack_2c;
  undefined8 *apuStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 ***pppuStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [4];
  int *piStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_169(param4,param2);
  if (iVar1 == 0) {
    uVar2 = unnamed_function_14745(param3);
    if (0x7fffffee < uVar2) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar2 < 0xb) {
      uStack_10 = CONCAT13((char)uVar2,(undefined3)uStack_10);
      ppppuVar3 = &pppuStack_18;
    }
    else {
      ppppuVar3 = (undefined4 ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      uStack_10 = (uVar2 & 0x7ffffff0) + 0x80000010;
      pppuStack_18 = ppppuVar3;
      uStack_14 = uVar2;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param3,ppppuVar3);
    }
    *(undefined1 *)(uVar2 + (int)ppppuVar3) = 0;
    unnamed_function_2980(auStack_c,param2);
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_40,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      iStack_38 = *(int *)(param2 + 1);
      uStack_40 = *param2;
    }
    iVar1 = uStack_10;
    if (uStack_10 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_34,pppuStack_18,uStack_14);
    }
    else {
      iStack_2c = uStack_10;
      uStack_34 = CONCAT44(uStack_14,pppuStack_18);
    }
    iStack_1c = 0x18c104;
    uStack_20 = 0xd1f;
    apuStack_28[0] = (undefined8 *)export::_Znwm(0x18);
    if (iStack_38 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (apuStack_28[0],(undefined4)uStack_40,uStack_40._4_4_);
    }
    else {
      *(int *)(apuStack_28[0] + 1) = iStack_38;
      *apuStack_28[0] = uStack_40;
    }
    *(int *)((int)apuStack_28[0] + 0x14) = iStack_2c;
    *(undefined8 *)((int)apuStack_28[0] + 0xc) = uStack_34;
    uStack_34 = 0;
    iStack_2c = 0;
    unnamed_function_2929(param1,auStack_c,apuStack_28);
    if (*(uint *)(iStack_1c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(apuStack_28[0]);
    }
    if (iStack_2c < 0) {
      unnamed_function_14769((undefined4)uStack_34);
    }
    if (iStack_38 < 0) {
      unnamed_function_14769((undefined4)uStack_40);
    }
    if ((piStack_8 != (int *)0x0) && (iVar4 = piStack_8[1], piStack_8[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
      iVar4 = piStack_8[2];
      if ((iVar4 == 0) || (piStack_8[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8 + 0x10) * 4))(piStack_8);
      }
    }
    uStack_4 = param4;
    unnamed_function_1614(auStack_c,&uStack_4,param2,param2,param1);
    if (iVar1 < 0) {
      unnamed_function_14769(pppuStack_18);
    }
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



/* F3002   WASM index 3002  Address 0x8030993a */

void unnamed_function_3002(undefined4 *param1,int *param2,char *param3)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  int param2_00;
  uint uVar11;
  uint *puVar12;
  undefined4 *puVar13;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined8 uStack_68;
  int *piStack_60;
  undefined4 uStack_5c;
  char cStack_51;
  undefined8 uStack_50;
  undefined8 uStack_48;
  int iStack_3c;
  int iStack_38;
  undefined4 auStack_34 [2];
  char cStack_29;
  char *pcStack_28;
  int *piStack_24;
  undefined1 auStack_20 [12];
  uint *puStack_14;
  longlong lStack_10;
  int iStack_8;
  int iStack_4;
  
  param2_00 = *param2;
  iVar6 = unnamed_function_7010(param3);
  if (iVar6 == 0) {
code_r0x80309a3f:
    iVar6 = unnamed_function_7010(param3);
    if (iVar6 != 0) {
      iVar6 = (int)*(char *)(param2_00 + 0x17);
      iStack_38 = *(int *)(param2_00 + 0x10);
      if (-1 < iVar6) {
        iStack_38 = iVar6;
      }
      iStack_3c = *(int *)(param2_00 + 0xc);
      if (-1 < iVar6) {
        iStack_3c = param2_00 + 0xc;
      }
      uStack_50 = CONCAT44(iStack_38,iStack_3c);
      param3 = (char *)unnamed_function_7014(param3,&uStack_50);
    }
    unnamed_function_3920(auStack_34,param3);
    unnamed_function_2984(&pcStack_28,param2_00,auStack_34);
    auStack_20._8_4_ = 0xd20;
    puStack_14 = (uint *)0x18c174;
    puVar7 = (undefined4 *)export::_Znwm(0x4c);
    *(undefined1 (*) [16])(puVar7 + 0xf) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar7 + 0xb) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar7 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar7 + 3) = ZEXT816(0);
    *(undefined8 *)(puVar7 + 1) = 1;
    *puVar7 = 0x18c0b0;
    param1[1] = puVar7;
    puVar13 = puVar7 + 3;
    *param1 = puVar13;
    uVar4 = auStack_20._8_4_;
    uVar3 = auStack_20._4_4_;
    puVar5 = puStack_14;
    uVar8 = auStack_20._0_4_;
    if (*puStack_14 != 0) {
      uVar8 = (**(code **)((ulonglong)*puStack_14 * 4))(auStack_20._0_4_);
    }
    iStack_6c = 0x18c154;
    uStack_70 = 0xd25;
    puVar9 = (undefined4 *)export::_Znwm(0x18);
    pcVar2 = pcStack_28;
    puVar9[3] = uVar3;
    puVar9[2] = uVar8;
    puVar9[1] = puVar7;
    *puVar9 = puVar13;
    puVar9[5] = puVar5;
    puVar9[4] = uVar4;
    uVar11 = puVar5[1];
    puStack_78 = puVar9;
    if (*pcStack_28 == '\x01') {
      if (pcStack_28[1] == '\0') {
        (**(code **)((ulonglong)(uint)uVar4 * 4))(&uStack_68,puVar9 + 2,pcStack_28 + 4);
        unnamed_function_2999(puVar9,&uStack_68);
        if (cStack_51 < '\0') {
          unnamed_function_14769(uStack_5c);
        }
        piVar1 = piStack_60;
        if ((piStack_60 != (int *)0x0) &&
           (iVar6 = piStack_60[1], piStack_60[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_60 + 8) * 4))(piStack_60);
          iVar6 = piVar1[2];
          if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
      }
    }
    else {
      if (*(int *)(pcStack_28 + 0x1c) == *(int *)(pcStack_28 + 0x20)) {
        puVar10 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x18,&puStack_78);
      }
      else {
        puVar10 = (undefined8 *)(*(int *)(pcStack_28 + 0x18) + *(int *)(pcStack_28 + 0x1c) * 0x10);
        *puVar10 = CONCAT44(uStack_74,puVar9);
        *(undefined4 *)(puVar10 + 1) = uStack_70;
        *(int *)((int)puVar10 + 0xc) = iStack_6c;
        if (*(int *)(iStack_6c + 4) != 0) {
          uStack_70 = 0;
          iStack_6c = 0x1743cc;
        }
        puVar10 = puVar10 + 2;
      }
      *(int *)(pcVar2 + 0x1c) = (int)puVar10 - *(int *)(pcVar2 + 0x18) >> 4;
    }
    if (*(uint *)(iStack_6c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(puStack_78);
    }
    puVar12 = (uint *)0x1743cc;
    if (uVar11 == 0) {
      puVar12 = puVar5;
    }
    if (puVar12[1] != 0) {
      (**(code **)((ulonglong)puVar12[1] * 4))(uVar8);
    }
    puVar7[1] = puVar7[1] + 1;
    iVar6 = 0x18c164;
    iStack_7c = 0x18c164;
    uStack_80 = 0xd26;
    puVar9 = (undefined4 *)export::_Znwm(8);
    puVar9[1] = puVar7;
    *puVar9 = puVar13;
    puStack_88 = puVar9;
    if (*pcStack_28 == '\x01') {
      if (pcStack_28[1] == '\x01') {
        if (pcStack_28[0x17] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_68,*(undefined4 *)(pcStack_28 + 0xc),*(undefined4 *)(pcStack_28 + 0x10)
                    );
        }
        else {
          piStack_60 = *(int **)(pcStack_28 + 0x14);
          uStack_68 = *(undefined8 *)(pcStack_28 + 0xc);
        }
        unnamed_function_2995(puVar9,&uStack_68);
        if ((int)piStack_60 < 0) {
          unnamed_function_14769((undefined4)uStack_68);
        }
      }
    }
    else {
      if (*(int *)(pcStack_28 + 0x28) == *(int *)(pcStack_28 + 0x2c)) {
        puVar10 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x24,&puStack_88);
      }
      else {
        puVar10 = (undefined8 *)(*(int *)(pcStack_28 + 0x24) + *(int *)(pcStack_28 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar10 + 0xc) = 0x18c164;
        *puVar10 = CONCAT44(uStack_84,puVar9);
        *(undefined4 *)(puVar10 + 1) = 0xd26;
        iStack_7c = 0x1743cc;
        uStack_80 = 0;
        puVar10 = puVar10 + 2;
      }
      *(int *)(pcStack_28 + 0x28) = (int)puVar10 - *(int *)(pcStack_28 + 0x24) >> 4;
      iVar6 = iStack_7c;
    }
    if (*(uint *)(iVar6 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(puStack_88);
    }
    if (*(uint *)((int)puStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)((int)puStack_14 + 4) * 4))(auStack_20._0_4_);
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar6 = piStack_24[2];
      if ((iVar6 == 0) || (piStack_24[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    if (cStack_29 < '\0') {
      unnamed_function_14769(auStack_34[0]);
    }
  }
  else {
    if (*param3 == '\x05') {
      iVar6 = (int)*(char *)(param2_00 + 0x17);
      iStack_4 = *(int *)(param2_00 + 0x10);
      if (-1 < iVar6) {
        iStack_4 = iVar6;
      }
      iStack_8 = *(int *)(param2_00 + 0xc);
      if (-1 < iVar6) {
        iStack_8 = param2_00 + 0xc;
      }
      uStack_48 = CONCAT44(iStack_4,iStack_8);
      iVar6 = unnamed_function_7015(param3,&uStack_48);
      if (iVar6 != 0) goto code_r0x80309a3f;
    }
    lStack_10 = 0;
    _auStack_20 = ZEXT816(0);
    unnamed_function_3000(param1,auStack_20);
    if (lStack_10 < 0) {
      unnamed_function_14769(puStack_14);
    }
    uVar3 = auStack_20._8_4_;
    if (((int *)auStack_20._8_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_20._8_4_ + 4), *(int *)(auStack_20._8_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._8_4_ + 8) * 4))(auStack_20._8_4_);
      iVar6 = *(int *)(uVar3 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
  }
  return;
}



/* F3003   WASM index 3003  Address 0x80309ef3 */

void unnamed_function_3003(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3004(*param1,param2);
  return;
}



/* F3004   WASM index 3004  Address 0x80309f01 */

void unnamed_function_3004(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x18c114;
  uStack_20 = 0xd23;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_2998(puStack_28,pcStack_18 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x2c) == *(int *)(pcStack_18 + 0x30)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x28,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x28) + *(int *)(pcStack_18 + 0x2c) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x2c) = (int)puVar3 - *(int *)(pcVar1 + 0x28) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x18c124;
  iStack_2c = 0x18c124;
  uStack_30 = 0xd24;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
  puStack_38 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x27] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0x1c),*(undefined4 *)(pcStack_18 + 0x20))
        ;
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x24);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0x1c);
      }
      unnamed_function_2995(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x38) == *(int *)(pcStack_18 + 0x3c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x34,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x34) + *(int *)(pcStack_18 + 0x38) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18c124;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xd24;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x38) = (int)puVar3 - *(int *)(pcStack_18 + 0x34) >> 4;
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



/* F3005   WASM index 3005  Address 0x8030a1df */

/* WARNING: Removing unreachable block (ram,0x8030a479) */

void unnamed_function_3005(undefined4 *param1,int *param2,undefined4 param3)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined2 *puVar10;
  undefined4 ******param8;
  undefined8 *puVar11;
  undefined1 uVar12;
  char cVar13;
  undefined1 uVar14;
  char cVar15;
  undefined2 uVar16;
  short sVar17;
  uint uVar18;
  undefined8 uStack_b8;
  ulonglong uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 auStack_78 [2];
  char cStack_6d;
  undefined4 *****pppppuStack_6c;
  uint uStack_68;
  char cStack_61;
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
  
  iVar6 = *param2;
  iVar3 = unnamed_function_7010(param3);
  if (iVar3 != 0) {
    uStack_2c = 5;
    uStack_30 = 0x13188f;
    uStack_88 = 0x50013188f;
    uVar4 = unnamed_function_7014(param3,&uStack_88);
    iVar3 = unnamed_function_7010(uVar4);
    if (iVar3 != 0) {
      unnamed_function_2990(&uStack_60,iVar6);
      cVar13 = *(char *)(iVar6 + 0x17);
      iVar3 = *(int *)(iVar6 + 0xc);
      if (-1 < cVar13) {
        iVar3 = iVar6 + 0xc;
      }
      uVar7 = *(uint *)(iVar6 + 0x10);
      if (-1 < cVar13) {
        uVar7 = CONCAT22(cVar13 >> 7,(short)cVar13);
      }
      iVar6 = (uStack_58 & 0x7fffffff) - 1;
      uVar12 = (undefined1)iVar6;
      uVar14 = (undefined1)((uint)iVar6 >> 8);
      uVar16 = (undefined2)((uint)iVar6 >> 0x10);
      iVar6 = (int)uStack_58._3_1_;
      if (-1 < iVar6) {
        uVar12 = 10;
        uVar14 = 0;
        uVar16 = 0;
      }
      iVar8 = uStack_60._4_4_;
      if (-1 < iVar6) {
        iVar8 = iVar6;
      }
      if ((uint)(CONCAT22(uVar16,CONCAT11(uVar14,uVar12)) - iVar8) < uVar7) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_60,CONCAT22(uVar16,CONCAT11(uVar14,uVar12)),
                   (uVar7 + iVar8) - CONCAT22(uVar16,CONCAT11(uVar14,uVar12)),iVar8,iVar8,0,uVar7,
                   iVar3);
      }
      else if (uVar7 != 0) {
        puVar11 = (undefined8 *)uStack_60;
        if (-1 < iVar6) {
          puVar11 = &uStack_60;
        }
        if (uVar7 != 0) {
          memory_copy(0,0,uVar7,iVar3,iVar8 + (int)puVar11);
        }
        iVar8 = uVar7 + iVar8;
        if ((int)uStack_58 < 0) {
          uStack_60 = CONCAT44(iVar8,(undefined8 *)uStack_60);
        }
        else {
          uStack_58 = CONCAT13((char)iVar8,(undefined3)uStack_58) & 0x7fffffff;
        }
        *(undefined1 *)(iVar8 + (int)puVar11) = 0;
      }
      uVar2 = uStack_58;
      uVar1 = uStack_60;
      uStack_48 = uStack_58;
      uStack_50 = uStack_60;
      uStack_60 = 0;
      uStack_58 = 0;
      uVar7 = (uVar2 & 0x7fffffff) - 1;
      uStack_48._3_1_ = (char)(uVar2 >> 0x18);
      sVar17 = (short)(uVar1 >> 0x30);
      cVar15 = (char)(uVar1 >> 0x28);
      cVar13 = (char)(uVar1 >> 0x20);
      if (-1 < (int)uVar2) {
        uVar7 = 10;
        cVar15 = uStack_48._3_1_ >> 7;
        sVar17 = (short)(uStack_48._3_1_ >> 7);
        cVar13 = uStack_48._3_1_;
      }
      iVar3 = CONCAT22(sVar17,CONCAT11(cVar15,cVar13));
      uStack_48 = uVar2;
      if (uVar7 - CONCAT22(sVar17,CONCAT11(cVar15,cVar13)) < 3) {
        uVar9 = iVar3 + 3;
        if (0x7fffffee < uVar9) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        uVar12 = (undefined1)uVar9;
        uVar14 = (undefined1)(uVar9 >> 8);
        uVar16 = (undefined2)(uVar9 >> 0x10);
        uVar18 = uVar7 << 1;
        if (uVar9 <= uVar18) {
          uVar12 = (undefined1)uVar18;
          uVar14 = (undefined1)(uVar18 >> 8);
          uVar16 = (undefined2)(uVar18 >> 0x10);
        }
        uVar18 = 0x7ffffff0;
        if (uVar7 < 0x3fffffe8) {
          uVar18 = (CONCAT22(uVar16,CONCAT11(uVar14,uVar12)) & 0x7ffffff0) + 0x10;
        }
        iVar6 = export::_Znwm(uVar18);
        if (iVar3 != 0) {
          uVar12 = (undefined1)uStack_50;
          uVar14 = (undefined1)(uStack_50 >> 8);
          uVar16 = (undefined2)(uStack_50 >> 0x10);
          if (-1 < (int)uVar2) {
            uVar12 = SUB41(&uStack_50,0);
            uVar14 = (undefined1)((uint)&uStack_50 >> 8);
            uVar16 = (undefined2)((uint)&uStack_50 >> 0x10);
          }
          memory_copy(0,0,iVar3,CONCAT22(uVar16,CONCAT11(uVar14,uVar12)),iVar6);
        }
        *(undefined1 *)((undefined2 *)(iVar3 + iVar6) + 1) = uRam001559b2;
        *(undefined2 *)(iVar3 + iVar6) = uRam001559b0;
        *(undefined1 *)(uVar9 + iVar6) = 0;
        if ((int)uVar2 < 0) {
          unnamed_function_14769((undefined8 *)uStack_50);
        }
        uStack_50 = CONCAT44(uVar9,iVar6);
        uStack_48 = uVar18 | 0x80000000;
      }
      else {
        uStack_50._0_4_ = (undefined8 *)uVar1;
        puVar11 = (undefined8 *)uStack_50;
        if (-1 < (int)uVar2) {
          puVar11 = &uStack_50;
        }
        puVar10 = (undefined2 *)((int)puVar11 + CONCAT22(sVar17,CONCAT11(cVar15,cVar13)));
        *(undefined1 *)(puVar10 + 1) = uRam001559b2;
        uStack_50 = uVar1;
        *puVar10 = uRam001559b0;
        iVar3 = iVar3 + 3;
        if ((int)uStack_48 < 0) {
          uStack_50 = CONCAT44(iVar3,(undefined8 *)uStack_50);
        }
        else {
          uStack_48 = CONCAT13((char)iVar3,(undefined3)uStack_48) & 0x7fffffff;
        }
        *(undefined1 *)(iVar3 + (int)puVar11) = 0;
      }
      uStack_7c = 3;
      uStack_80 = 0x13a93e;
      uStack_38 = uStack_48;
      uStack_40 = uStack_50;
      uStack_b8 = 0x30013a93e;
      uVar4 = unnamed_function_7014(param3,&uStack_b8);
      unnamed_function_3920(auStack_78,uVar4);
      unnamed_function_3779(&pppppuStack_6c,auStack_78);
      param8 = (undefined4 ******)pppppuStack_6c;
      if (-1 < cStack_61) {
        param8 = &pppppuStack_6c;
      }
      if (-1 < cStack_61) {
        uStack_68 = CONCAT22(cStack_61 >> 7,(short)cStack_61);
      }
      iVar3 = (uStack_38 & 0x7fffffff) - 1;
      uVar12 = (undefined1)iVar3;
      uVar14 = (undefined1)((uint)iVar3 >> 8);
      uVar16 = (undefined2)((uint)iVar3 >> 0x10);
      iVar3 = (int)uStack_38._3_1_;
      if (-1 < iVar3) {
        uVar12 = 10;
        uVar14 = 0;
        uVar16 = 0;
      }
      iVar6 = uStack_40._4_4_;
      if (-1 < iVar3) {
        iVar6 = iVar3;
      }
      if ((uint)(CONCAT22(uVar16,CONCAT11(uVar14,uVar12)) - iVar6) < uStack_68) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_40,CONCAT22(uVar16,CONCAT11(uVar14,uVar12)),
                   (uStack_68 + iVar6) - CONCAT22(uVar16,CONCAT11(uVar14,uVar12)),iVar6,iVar6,0,
                   uStack_68,param8);
      }
      else if (uStack_68 != 0) {
        puVar11 = (undefined8 *)uStack_40;
        if (-1 < iVar3) {
          puVar11 = &uStack_40;
        }
        if (uStack_68 != 0) {
          memory_copy(0,0,uStack_68,param8,iVar6 + (int)puVar11);
        }
        iVar6 = uStack_68 + iVar6;
        if ((int)uStack_38 < 0) {
          uStack_40 = CONCAT44(iVar6,(undefined8 *)uStack_40);
        }
        else {
          uStack_38 = CONCAT13((char)iVar6,(undefined3)uStack_38) & 0x7fffffff;
        }
        *(undefined1 *)(iVar6 + (int)puVar11) = 0;
      }
      auStack_20._0_4_ = uStack_38;
      uStack_28 = uStack_40;
      uStack_40 = 0;
      uStack_38 = 0;
      unnamed_function_3921(param1,&uStack_28);
      if (auStack_20[3] < '\0') {
        unnamed_function_14769((undefined4)uStack_28);
      }
      if (cStack_61 < '\0') {
        unnamed_function_14769(pppppuStack_6c);
      }
      if (cStack_6d < '\0') {
        unnamed_function_14769(auStack_78[0]);
      }
      if ((int)uStack_38 < 0) {
        unnamed_function_14769((undefined8 *)uStack_40);
      }
      if (-1 < (int)uStack_58) {
        return;
      }
      unnamed_function_14769((undefined8 *)uStack_60);
      return;
    }
  }
  uStack_28 = (ulonglong)(byte)uStack_28;
  puVar5 = (undefined4 *)export::_Znwm(0x68);
  *puVar5 = 0x17430c;
  *(undefined8 *)(puVar5 + 1) = 0;
  memory_fill(0,0x58,0,puVar5 + 4);
  param1[1] = puVar5;
  *param1 = puVar5 + 4;
  uStack_28 = uStack_28 & 0xffffffffffffff00;
  auStack_20 = ZEXT216(0);
  auStack_10 = ZEXT216(0);
  auStack_a8 = ZEXT216(0);
  auStack_98 = ZEXT216(0);
  uStack_b0 = uStack_28;
  unnamed_function_178(param1,&uStack_b0);
  return;
}



/* F3006   WASM index 3006  Address 0x8030a73a */

void unnamed_function_3006(undefined1 *param1,undefined4 param2,undefined4 *param3)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 *)(param1 + 0xc) = 0;
  *param1 = 0;
  *(undefined4 *)(param1 + 0x14) = 0;
  uVar1 = *param3;
  iVar2 = param3[1];
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(int *)(param1 + 8) = iVar2;
  *(undefined4 *)(param1 + 4) = uVar1;
  return;
}



/* F3007   WASM index 3007  Address 0x8030a77f */

void unnamed_function_3007(int *param1,undefined4 param2)

{
  int iVar1;
  undefined1 auStack_18 [8];
  int *piStack_10;
  undefined4 uStack_c;
  char cStack_1;
  
  iVar1 = *param1;
  (**(code **)((ulonglong)*(uint *)(iVar1 + 0x10) * 4))(auStack_18,iVar1 + 8,param2);
  unnamed_function_2999(iVar1,auStack_18);
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  if ((piStack_10 != (int *)0x0) && (iVar1 = piStack_10[1], piStack_10[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
    iVar1 = piStack_10[2];
    if ((iVar1 == 0) || (piStack_10[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_10 + 0x10) * 4))(piStack_10);
    }
  }
  return;
}



/* F3008   WASM index 3008  Address 0x8030a824 */

void unnamed_function_3008(undefined4 param1)

{
  unnamed_function_154(0x1e2c24);
  return;
}



/* F3009   WASM index 3009  Address 0x8030a830 */

void unnamed_function_3009(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = iRam001e2c38;
  if (iRam001e2c38 != 0) {
    if (iRam001e2c3c != 0) {
      iVar2 = iRam001e2c38 + -4;
      iVar3 = iRam001e2c3c << 3;
      do {
        piVar4 = *(int **)(iVar3 + iVar2);
        if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar5 = piVar4[2];
          if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
    }
    iRam001e2c3c = iVar1 - iRam001e2c38 >> 3;
    unnamed_function_14769(iRam001e2c38);
  }
  return;
}



/* F3010   WASM index 3010  Address 0x8030a8e9 */

void unnamed_function_3010(undefined4 param1)

{
  unnamed_function_154(0x1e2c44);
  return;
}



/* F3011   WASM index 3011  Address 0x8030a8f5 */

void unnamed_function_3011(undefined4 *param1,int *param2)

{
  byte bVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined8 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  double *pdVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined8 *puVar14;
  longlong *plVar15;
  uint uVar16;
  int *piVar17;
  longlong *plVar18;
  uint uVar19;
  uint *puVar20;
  uint uVar21;
  undefined4 uVar22;
  char *pcVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int *piVar27;
  double dVar28;
  undefined8 uStack_168;
  undefined4 *puStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  undefined4 *puStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined8 uStack_140;
  int iStack_138;
  undefined8 uStack_128;
  undefined4 *puStack_120;
  int *piStack_11c;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  longlong lStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  int iStack_c8;
  undefined8 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined8 uStack_ac;
  undefined8 uStack_a4;
  int iStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  uint *puStack_5c;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int iStack_30;
  int *piStack_2c;
  int *piStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  uint *puStack_1c;
  undefined1 auStack_18 [12];
  undefined4 uStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  uVar21 = 0;
  if (cRam001e2c58 == '\0') {
    cRam001e2c58 = '\x01';
    puStack_1c = (uint *)0x18bab0;
    uStack_20 = 0xc1b;
    piStack_28 = (int *)0xd5a;
    unnamed_function_4020(&piStack_28);
    if (puStack_1c[1] != 0) {
      (**(code **)((ulonglong)puStack_1c[1] * 4))(piStack_28);
    }
  }
  unnamed_function_2487(&uStack_74,param2);
  iVar5 = unnamed_function_169(0x1e2c24,&uStack_74);
  if (iVar5 != 0) {
    *param1 = *(undefined4 *)(iVar5 + 0x14);
    iVar5 = *(int *)(iVar5 + 0x18);
    param1[1] = iVar5;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    goto code_r0x8030c278;
  }
  puVar6 = (undefined4 *)export::_Znwm(0x3c);
  *puVar6 = 0x18c1ec;
  *(undefined8 *)(puVar6 + 1) = 0;
  *(undefined1 (*) [16])(puVar6 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar6 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar6 + 0xb) = ZEXT816(0);
  param1[1] = puVar6;
  *param1 = puVar6 + 3;
  uStack_68 = 0x1e2c24;
  unnamed_function_1614(&piStack_28,&uStack_68,&uStack_74,&uStack_74,param1);
  iStack_30 = *param2;
  piStack_2c = (int *)param2[1];
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  if (iStack_30 == 0) {
    uStack_38 = 0;
code_r0x8030bb87:
    uStack_40 = 0;
code_r0x8030bb90:
    piStack_4c = (int *)export::_Znwm(0x3c);
    *(undefined1 (*) [16])(piStack_4c + 0xb) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_4c + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_4c + 3) = ZEXT816(0);
    *piStack_4c = 0x18c1ec;
    piStack_4c[1] = 0;
    piStack_4c[2] = 0;
    piStack_28 = (int *)0x0;
    piStack_24 = (int *)0x0;
    piStack_50 = piStack_4c + 3;
    uStack_110 = 0;
    unnamed_function_258(&piStack_50,&uStack_110);
  }
  else {
    iVar5 = *(int *)(iStack_30 + 0xc);
    iVar24 = *(int *)(iStack_30 + 0x10);
    uStack_38 = *(undefined8 *)(iStack_30 + 0xc);
    if (iVar24 != 0) {
      *(int *)(iVar24 + 4) = *(int *)(iVar24 + 4) + 1;
    }
    if ((iVar5 == 0) || (param2[2] == 0)) goto code_r0x8030bb87;
    unnamed_function_2465(&uStack_40,&uStack_38,param2[2]);
    if ((int)uStack_40 == 0) goto code_r0x8030bb90;
    if (*(char *)((int)uStack_40 + 0x24) == '\x04') {
      piVar7 = *(int **)((int)uStack_40 + 0x1c);
      if (piVar7 == (int *)0x0) {
        piVar7 = (int *)0x1786ec;
      }
      if (piVar7[1] != 0) {
        iVar5 = piVar7[1] * 0x30;
        piVar7 = (int *)*piVar7;
        do {
          plVar18 = (longlong *)*piVar7;
          iVar8 = (int)*(char *)((int)plVar18 + 0xb);
          iVar24 = *(int *)((int)plVar18 + 4);
          if (-1 < iVar8) {
            iVar24 = iVar8;
          }
          if (iVar24 == 0xb) {
            plVar15 = *(longlong **)plVar18;
            if (-1 < iVar8) {
              plVar15 = plVar18;
            }
            if (*plVar15 == 0x6e6f706d6f435f6d &&
                *(longlong *)((int)plVar15 + 3) == 0x746e656e6f706d6f) {
              piVar7 = piVar7 + 2;
              goto code_r0x8030ab6f;
            }
          }
          piVar7 = piVar7 + 0xc;
          iVar5 = iVar5 + -0x30;
        } while (iVar5 != 0);
      }
    }
    piVar7 = (int *)unnamed_function_2521();
code_r0x8030ab6f:
    iVar24 = unnamed_function_2524(piVar7);
    puVar6 = (undefined4 *)export::_Znwm(0x3c);
    *(undefined1 (*) [16])(puVar6 + 0xb) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 3) = ZEXT816(0);
    *puVar6 = 0x18c208;
    *(undefined8 *)(puVar6 + 1) = 0;
    piStack_28 = (int *)0x0;
    piStack_24 = (int *)0x0;
    uStack_48 = CONCAT44(puVar6,puVar6 + 3);
    uStack_d8 = 0;
    unnamed_function_258(&uStack_48,&uStack_d8);
    iVar5 = 0;
    while( true ) {
      piVar7 = piStack_2c;
      iVar8 = iStack_30;
      bVar1 = *(byte *)(iVar24 + 0x24);
      if (bVar1 == 5) {
        if (*(int *)(iVar24 + 0x20) == 0) {
          uVar16 = 0;
        }
        else {
          uVar16 = *(uint *)(*(int *)(iVar24 + 0x20) + 4);
        }
      }
      else if (bVar1 < 6) {
        uVar16 = 0;
        if ((bVar1 == 2) && (iVar9 = *(int *)(iVar24 + 0x14), uVar16 = 0, iVar9 != 0)) {
          uVar16 = *(uint *)(iVar9 + 4);
          if (-1 < *(char *)(iVar9 + 0xb)) {
            uVar16 = (int)*(char *)(iVar9 + 0xb);
          }
        }
      }
      else {
        if (*(int *)(iVar24 + 0x18) == 0) {
          uVar16 = 0;
        }
        else {
          uVar16 = *(uint *)(*(int *)(iVar24 + 0x18) + 8) & 0x7fffffff;
        }
        uVar16 = uVar16 >> (*(byte *)((char)bVar1 + 0x18c406) & 0x1f);
      }
      iVar9 = (int)uStack_38;
      if (uVar16 <= uVar21) break;
      if (((bVar1 == 5) && (piVar7 = *(int **)(iVar24 + 0x20), piVar7 != (int *)0x0)) &&
         (uVar21 < (uint)piVar7[1])) {
        iVar8 = *piVar7 + uVar21 * 0x28;
      }
      else {
        iVar8 = unnamed_function_2521();
      }
      if (*(char *)(iVar8 + 0x24) == '\x04') {
        piVar7 = *(int **)(iVar8 + 0x1c);
        if (piVar7 == (int *)0x0) {
          piVar7 = (int *)0x1786ec;
        }
        if (piVar7[1] != 0) {
          iVar8 = piVar7[1] * 0x30;
          piVar7 = (int *)*piVar7;
          do {
            piVar17 = (int *)*piVar7;
            iVar25 = (int)*(char *)((int)piVar17 + 0xb);
            iVar26 = piVar17[1];
            if (-1 < iVar25) {
              iVar26 = iVar25;
            }
            if (iVar26 == 6) {
              piVar13 = (int *)*piVar17;
              if (-1 < iVar25) {
                piVar13 = piVar17;
              }
              if (*piVar13 == 0x6f636573 && (short)piVar13[1] == 0x646e) {
                piVar7 = piVar7 + 2;
                goto code_r0x8030ae21;
              }
            }
            piVar7 = piVar7 + 0xc;
            iVar8 = iVar8 + -0x30;
          } while (iVar8 != 0);
        }
      }
      piVar7 = (int *)unnamed_function_2521();
code_r0x8030ae21:
      dVar28 = *(double *)(piVar7 + 3);
      iVar8 = unnamed_function_1653(iVar9,dVar28);
      uVar22 = (undefined4)((ulonglong)dVar28 >> 0x20);
      if (iVar8 == 0) {
code_r0x8030b71f:
        uVar21 = uVar21 + 1;
      }
      else {
        if (((*(char *)(iVar24 + 0x24) == '\x05') &&
            (piVar7 = *(int **)(iVar24 + 0x20), piVar7 != (int *)0x0)) && (uVar21 < (uint)piVar7[1])
           ) {
          iVar9 = *piVar7 + uVar21 * 0x28;
        }
        else {
          iVar9 = unnamed_function_2521();
        }
        if (*(char *)(iVar9 + 0x24) == '\x04') {
          piVar7 = *(int **)(iVar9 + 0x1c);
          if (piVar7 == (int *)0x0) {
            piVar7 = (int *)0x1786ec;
          }
          if (piVar7[1] != 0) {
            iVar9 = piVar7[1] * 0x30;
            piVar7 = (int *)*piVar7;
            do {
              piVar17 = (int *)*piVar7;
              iVar25 = (int)*(char *)((int)piVar17 + 0xb);
              iVar26 = piVar17[1];
              if (-1 < iVar25) {
                iVar26 = iVar25;
              }
              if (iVar26 == 5) {
                piVar13 = (int *)*piVar17;
                if (-1 < iVar25) {
                  piVar13 = piVar17;
                }
                if (*piVar13 == 0x73726966 && (char)piVar13[1] == 't') {
                  pdVar10 = (double *)(piVar7 + 2);
                  goto code_r0x8030aefc;
                }
              }
              piVar7 = piVar7 + 0xc;
              iVar9 = iVar9 + -0x30;
            } while (iVar9 != 0);
          }
        }
        pdVar10 = (double *)unnamed_function_2521();
code_r0x8030aefc:
        dVar28 = *pdVar10;
        if (*(char *)((int)pdVar10 + 0x24) != '\x01') {
          dVar28 = NAN;
        }
        if (dVar28 != 4.0) {
          if (dVar28 == 111.0) {
            unnamed_function_2465(&piStack_50,&uStack_38,iVar8);
            if (piStack_50 != (int *)0x0) {
              if ((char)piStack_50[9] == '\x04') {
                piVar7 = (int *)piStack_50[7];
                if (piVar7 == (int *)0x0) {
                  piVar7 = (int *)0x1786ec;
                }
                if (piVar7[1] != 0) {
                  iVar8 = piVar7[1] * 0x30;
                  piVar7 = (int *)*piVar7;
                  do {
                    plVar18 = (longlong *)*piVar7;
                    iVar26 = (int)*(char *)((int)plVar18 + 0xb);
                    iVar9 = *(int *)((int)plVar18 + 4);
                    if (-1 < iVar26) {
                      iVar9 = iVar26;
                    }
                    if (iVar9 == 0xb) {
                      plVar15 = *(longlong **)plVar18;
                      if (-1 < iVar26) {
                        plVar15 = plVar18;
                      }
                      if (*plVar15 == 0x74616d696e415f6d &&
                          *(longlong *)((int)plVar15 + 3) == 0x6e6f6974616d696e) {
                        piVar7 = piVar7 + 2;
                        goto code_r0x8030b004;
                      }
                    }
                    piVar7 = piVar7 + 0xc;
                    iVar8 = iVar8 + -0x30;
                  } while (iVar8 != 0);
                }
              }
              piVar7 = (int *)unnamed_function_2521();
code_r0x8030b004:
              if ((char)piVar7[9] == '\x03') {
                if ((char)piStack_50[9] == '\x04') {
                  piVar7 = (int *)piStack_50[7];
                  if (piVar7 == (int *)0x0) {
                    piVar7 = (int *)0x1786ec;
                  }
                  if (piVar7[1] != 0) {
                    iVar8 = piVar7[1] * 0x30;
                    piVar7 = (int *)*piVar7;
                    do {
                      plVar18 = (longlong *)*piVar7;
                      iVar26 = (int)*(char *)((int)plVar18 + 0xb);
                      iVar9 = *(int *)((int)plVar18 + 4);
                      if (-1 < iVar26) {
                        iVar9 = iVar26;
                      }
                      if (iVar9 == 0xb) {
                        plVar15 = *(longlong **)plVar18;
                        if (-1 < iVar26) {
                          plVar15 = plVar18;
                        }
                        if (*plVar15 == 0x74616d696e415f6d &&
                            *(longlong *)((int)plVar15 + 3) == 0x6e6f6974616d696e) {
                          piVar7 = piVar7 + 2;
                          goto code_r0x8030b0bb;
                        }
                      }
                      piVar7 = piVar7 + 0xc;
                      iVar8 = iVar8 + -0x30;
                    } while (iVar8 != 0);
                  }
                }
                piVar7 = (int *)unnamed_function_2521();
code_r0x8030b0bb:
                if (*(double *)(piVar7 + 3) != 0.0) {
                  if ((char)piStack_50[9] == '\x04') {
                    piVar7 = (int *)piStack_50[7];
                    if (piVar7 == (int *)0x0) {
                      piVar7 = (int *)0x1786ec;
                    }
                    if (piVar7[1] != 0) {
                      iVar8 = piVar7[1] * 0x30;
                      piVar7 = (int *)*piVar7;
                      do {
                        plVar18 = (longlong *)*piVar7;
                        iVar26 = (int)*(char *)((int)plVar18 + 0xb);
                        iVar9 = *(int *)((int)plVar18 + 4);
                        if (-1 < iVar26) {
                          iVar9 = iVar26;
                        }
                        if (iVar9 == 0xb) {
                          plVar15 = *(longlong **)plVar18;
                          if (-1 < iVar26) {
                            plVar15 = plVar18;
                          }
                          if (*plVar15 == 0x74616d696e415f6d &&
                              *(longlong *)((int)plVar15 + 3) == 0x6e6f6974616d696e) {
                            piVar7 = piVar7 + 2;
                            goto code_r0x8030b17b;
                          }
                        }
                        piVar7 = piVar7 + 0xc;
                        iVar8 = iVar8 + -0x30;
                      } while (iVar8 != 0);
                    }
                  }
                  piVar7 = (int *)unnamed_function_2521();
code_r0x8030b17b:
                  if ((char)piVar7[9] == '\x03') {
                    unnamed_function_2483(&piStack_58,&iStack_30,piVar7 + 2);
                  }
                  else {
                    puStack_1c = (uint *)0x0;
                    auStack_18 = SUB1612(ZEXT816(0),4);
                    piStack_54 = (int *)export::_Znwm(0x68);
                    *piStack_54 = 0x1792e4;
                    piStack_54[1] = 0;
                    piStack_54[2] = 0;
                    piStack_58 = piStack_54 + 4;
                    memory_fill(0,0x58,0,piStack_58);
                    uStack_c = 0;
                    uStack_8 = 0;
                    uStack_4 = uStack_4 & 0xffffff00;
                    uStack_20 = 0;
                    piStack_28 = (int *)0x0;
                    piStack_24 = (int *)0x0;
                    auStack_f8._12_4_ = 0;
                    auStack_f8._0_12_ = auStack_18;
                    auStack_108._12_4_ = puStack_1c;
                    auStack_108._0_12_ = ZEXT812(0);
                    lStack_e8 = (ulonglong)uStack_4 << 0x20;
                    unnamed_function_1796(&piStack_58,auStack_108);
                  }
                  puStack_5c = (uint *)0x18c23c;
                  uStack_60 = 0xd5b;
                  puVar6 = (undefined4 *)export::_Znwm(0x3c);
                  puVar3 = puStack_5c;
                  uVar16 = uStack_60;
                  uVar2 = uStack_64;
                  *(undefined1 (*) [16])(puVar6 + 0xb) = ZEXT816(0);
                  *(undefined1 (*) [16])(puVar6 + 7) = ZEXT816(0);
                  *(undefined1 (*) [16])(puVar6 + 3) = ZEXT816(0);
                  *(undefined8 *)(puVar6 + 1) = 1;
                  *puVar6 = 0x18c208;
                  piVar7 = puVar6 + 3;
                  uVar11 = uStack_68;
                  piStack_28 = piVar7;
                  piStack_24 = puVar6;
                  if (*puStack_5c != 0) {
                    uVar11 = (**(code **)((ulonglong)*puStack_5c * 4))(uStack_68);
                  }
                  iStack_144 = 0x18c21c;
                  uStack_148 = 0xd60;
                  puVar12 = (undefined4 *)export::_Znwm(0x18);
                  piVar17 = piStack_58;
                  puVar12[3] = uVar2;
                  puVar12[2] = uVar11;
                  puVar12[1] = puVar6;
                  *puVar12 = piVar7;
                  puVar12[5] = puVar3;
                  puVar12[4] = uVar16;
                  uVar19 = puVar3[1];
                  puStack_150 = puVar12;
                  if ((char)*piStack_58 == '\x01') {
                    if (*(char *)((int)piStack_58 + 1) == '\0') {
                      (**(code **)((ulonglong)uVar16 * 4))
                                (&uStack_140,CONCAT44(uVar22,puVar12 + 2),piStack_58 + 2);
                      uStack_168 = uStack_140;
                      unnamed_function_258(puVar12,&uStack_168);
                    }
                  }
                  else {
                    if (piStack_58[0x10] == piStack_58[0x11]) {
                      puVar14 = (undefined8 *)unnamed_function_180(piStack_58 + 0xf,&puStack_150);
                    }
                    else {
                      puVar14 = (undefined8 *)(piStack_58[0xf] + piStack_58[0x10] * 0x10);
                      *puVar14 = CONCAT44(uStack_14c,puVar12);
                      *(undefined4 *)(puVar14 + 1) = uStack_148;
                      *(int *)((int)puVar14 + 0xc) = iStack_144;
                      if (*(int *)(iStack_144 + 4) != 0) {
                        uStack_148 = 0;
                        iStack_144 = 0x1743cc;
                      }
                      puVar14 = puVar14 + 2;
                    }
                    piVar17[0x10] = (int)puVar14 - piVar17[0xf] >> 4;
                  }
                  if (*(uint *)(iStack_144 + 4) != 0) {
                    (**(code **)((ulonglong)*(uint *)(iStack_144 + 4) * 4))(puStack_150);
                  }
                  puVar20 = (uint *)0x1743cc;
                  if (uVar19 == 0) {
                    puVar20 = puVar3;
                  }
                  if (puVar20[1] != 0) {
                    (**(code **)((ulonglong)puVar20[1] * 4))(uVar11);
                  }
                  puVar6[1] = puVar6[1] + 1;
                  iVar8 = 0x18c22c;
                  iStack_154 = 0x18c22c;
                  uStack_158 = 0xd61;
                  puVar12 = (undefined4 *)export::_Znwm(8);
                  piVar17 = piStack_58;
                  puVar12[1] = puVar6;
                  *puVar12 = piVar7;
                  puStack_160 = puVar12;
                  if ((char)*piStack_58 == '\x01') {
                    if (*(char *)((int)piStack_58 + 1) == '\x01') {
                      if (*(char *)((int)piStack_58 + 0x3b) < '\0') {
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                  (&uStack_140,piStack_58[0xc],piStack_58[0xd]);
                      }
                      else {
                        iStack_138 = piStack_58[0xe];
                        uStack_140 = *(undefined8 *)(piStack_58 + 0xc);
                      }
                      unnamed_function_275(puVar12,&uStack_140);
                      if (iStack_138 < 0) {
                        unnamed_function_14769((undefined4)uStack_140);
                      }
                    }
                  }
                  else {
                    if (piStack_58[0x13] == piStack_58[0x14]) {
                      puVar14 = (undefined8 *)unnamed_function_180(piStack_58 + 0x12,&puStack_160);
                    }
                    else {
                      puVar14 = (undefined8 *)(piStack_58[0x12] + piStack_58[0x13] * 0x10);
                      *(undefined4 *)((int)puVar14 + 0xc) = 0x18c22c;
                      *puVar14 = CONCAT44(uStack_15c,puVar12);
                      *(undefined4 *)(puVar14 + 1) = 0xd61;
                      iStack_154 = 0x1743cc;
                      uStack_158 = 0;
                      puVar14 = puVar14 + 2;
                    }
                    piVar17[0x13] = (int)puVar14 - piVar17[0x12] >> 4;
                    iVar8 = iStack_154;
                  }
                  if (*(uint *)(iVar8 + 4) != 0) {
                    (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(puStack_160);
                  }
                  uVar4 = CONCAT44(piStack_24,piStack_28);
                  piStack_28 = (int *)0x0;
                  piStack_24 = (int *)0x0;
                  piVar7 = uStack_48._4_4_;
                  if (uStack_48._4_4_ != (int *)0x0) {
                    iVar8 = uStack_48._4_4_[1];
                    uStack_48._4_4_[1] = iVar8 + -1;
                    if (iVar8 == 0) {
                      iVar8 = *uStack_48._4_4_;
                      uStack_48 = uVar4;
                      (**(code **)((ulonglong)*(uint *)(iVar8 + 8) * 4))(piVar7);
                      iVar8 = piVar7[2];
                      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, uVar4 = uStack_48, iVar8 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                        uVar4 = uStack_48;
                      }
                    }
                    uStack_48 = uVar4;
                    piVar7 = piStack_24;
                    uVar4 = uStack_48;
                    if ((piStack_24 != (int *)0x0) &&
                       (iVar8 = piStack_24[1], piStack_24[1] = iVar8 + -1, iVar8 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
                      iVar8 = piVar7[2];
                      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, uVar4 = uStack_48, iVar8 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                        uVar4 = uStack_48;
                      }
                    }
                  }
                  uStack_48 = uVar4;
                  if (puStack_5c[1] != 0) {
                    (**(code **)((ulonglong)puStack_5c[1] * 4))(uStack_68);
                  }
                  piVar7 = piStack_54;
                  if ((piStack_54 != (int *)0x0) &&
                     (iVar8 = piStack_54[1], piStack_54[1] = iVar8 + -1, iVar8 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
                    iVar8 = piVar7[2];
                    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                }
              }
            }
            piVar7 = piStack_4c;
            if ((piStack_4c != (int *)0x0) &&
               (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
              iVar8 = piVar7[2];
              if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
          }
          goto code_r0x8030b71f;
        }
        uVar21 = uVar21 + 1;
        iVar5 = iVar8;
      }
    }
    if (iVar5 == 0) {
      piStack_4c = (int *)export::_Znwm(0x3c);
      *(undefined1 (*) [16])(piStack_4c + 0xb) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_4c + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_4c + 3) = ZEXT816(0);
      *piStack_4c = 0x18c1ec;
      piStack_4c[1] = 0;
      piStack_4c[2] = 0;
      piStack_28 = (int *)0x0;
      piStack_24 = (int *)0x0;
      piStack_50 = piStack_4c + 3;
      uStack_e0 = 0;
      unnamed_function_258(&piStack_50,&uStack_e0);
    }
    else {
      if (piStack_2c != (int *)0x0) {
        piStack_2c[1] = piStack_2c[1] + 1;
      }
      iVar24 = (int)uStack_38._4_4_;
      if (uStack_38._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_38._4_4_ + 4) = *(int *)((int)uStack_38._4_4_ + 4) + 1;
      }
      iVar26 = (int)uStack_40;
      iVar25 = (int)uStack_40._4_4_;
      if (uStack_40._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_40._4_4_ + 4) = *(int *)((int)uStack_40._4_4_ + 4) + 1;
      }
      puStack_1c = (uint *)0x18c3cc;
      uStack_20 = 0xd5c;
      piStack_28 = (int *)export::_Znwm(0x1c);
      piStack_28[6] = iVar5;
      piStack_28[5] = iVar25;
      piStack_28[4] = iVar26;
      piStack_28[3] = iVar24;
      piStack_28[2] = iVar9;
      piStack_28[1] = (int)piVar7;
      *piStack_28 = iVar8;
      piVar13 = (int *)export::_Znwm(0x3c);
      puVar3 = puStack_1c;
      uVar22 = uStack_20;
      piVar7 = piStack_24;
      *(undefined1 (*) [16])(piVar13 + 0xb) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar13 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar13 + 3) = ZEXT816(0);
      piVar13[1] = 1;
      piVar13[2] = 0;
      *piVar13 = 0x18c1ec;
      piVar27 = piVar13 + 3;
      piVar17 = piStack_28;
      piStack_50 = piVar27;
      piStack_4c = piVar13;
      if (*puStack_1c != 0) {
        piVar17 = (int *)(**(code **)((ulonglong)*puStack_1c * 4))(piStack_28);
      }
      iVar5 = 0x18c26c;
      iStack_144 = 0x18c26c;
      uStack_148 = 0xd62;
      puStack_150 = (undefined4 *)export::_Znwm(0x18);
      puStack_150[3] = piVar7;
      puStack_150[2] = piVar17;
      puStack_150[1] = piVar13;
      *puStack_150 = piVar27;
      puStack_150[5] = puVar3;
      puStack_150[4] = uVar22;
      uVar21 = puVar3[1];
      pcVar23 = (char *)uStack_48;
      if (*(char *)uStack_48 == '\x01') {
        if (((char *)uStack_48)[1] == '\0') {
          unnamed_function_3018(puStack_150,(char *)uStack_48 + 4);
        }
      }
      else {
        if (*(int *)((char *)uStack_48 + 0x1c) == *(int *)((char *)uStack_48 + 0x20)) {
          puVar14 = (undefined8 *)unnamed_function_180((char *)uStack_48 + 0x18,&puStack_150);
        }
        else {
          puVar14 = (undefined8 *)
                    (*(int *)((char *)uStack_48 + 0x18) + *(int *)((char *)uStack_48 + 0x1c) * 0x10)
          ;
          *puVar14 = CONCAT44(uStack_14c,puStack_150);
          *(undefined4 *)(puVar14 + 1) = uStack_148;
          *(int *)((int)puVar14 + 0xc) = iStack_144;
          if (*(int *)(iStack_144 + 4) != 0) {
            uStack_148 = 0;
            iStack_144 = 0x1743cc;
          }
          puVar14 = puVar14 + 2;
        }
        *(int *)(pcVar23 + 0x1c) = (int)puVar14 - *(int *)(pcVar23 + 0x18) >> 4;
        iVar5 = iStack_144;
      }
      if (*(uint *)(iVar5 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_150);
      }
      puVar20 = (uint *)0x1743cc;
      if (uVar21 == 0) {
        puVar20 = puVar3;
      }
      if (puVar20[1] != 0) {
        (**(code **)((ulonglong)puVar20[1] * 4))(piVar17);
      }
      piVar13[1] = piVar13[1] + 1;
      iVar5 = 0x18c27c;
      iStack_154 = 0x18c27c;
      uStack_158 = 0xd63;
      puVar6 = (undefined4 *)export::_Znwm(8);
      puVar6[1] = piVar13;
      *puVar6 = piVar27;
      pcVar23 = (char *)uStack_48;
      puStack_160 = puVar6;
      if (*(char *)uStack_48 == '\x01') {
        if (((char *)uStack_48)[1] == '\x01') {
          if (((char *)uStack_48)[0x17] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_140,*(undefined4 *)((char *)uStack_48 + 0xc),
                       *(undefined4 *)((char *)uStack_48 + 0x10));
          }
          else {
            iStack_138 = *(int *)((char *)uStack_48 + 0x14);
            uStack_140 = *(undefined8 *)((char *)uStack_48 + 0xc);
          }
          unnamed_function_275(puVar6,&uStack_140);
          if (iStack_138 < 0) {
            unnamed_function_14769((undefined4)uStack_140);
          }
        }
      }
      else {
        if (*(int *)((char *)uStack_48 + 0x28) == *(int *)((char *)uStack_48 + 0x2c)) {
          puVar14 = (undefined8 *)unnamed_function_180((char *)uStack_48 + 0x24,&puStack_160);
        }
        else {
          puVar14 = (undefined8 *)
                    (*(int *)((char *)uStack_48 + 0x24) + *(int *)((char *)uStack_48 + 0x28) * 0x10)
          ;
          *(undefined4 *)((int)puVar14 + 0xc) = 0x18c27c;
          *puVar14 = CONCAT44(uStack_15c,puVar6);
          *(undefined4 *)(puVar14 + 1) = 0xd63;
          iStack_154 = 0x1743cc;
          uStack_158 = 0;
          puVar14 = puVar14 + 2;
        }
        *(int *)(pcVar23 + 0x28) = (int)puVar14 - *(int *)(pcVar23 + 0x24) >> 4;
        iVar5 = iStack_154;
      }
      if (*(uint *)(iVar5 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_160);
      }
      if (puStack_1c[1] != 0) {
        (**(code **)((ulonglong)puStack_1c[1] * 4))(piStack_28);
      }
    }
    piVar7 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar5 = piVar7[2];
      if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  piVar7 = uStack_40._4_4_;
  if ((uStack_40._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar22 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iStack_7c = 0x18c3dc;
  uStack_80 = 0xd5d;
  puStack_88 = (undefined4 *)export::_Znwm(8);
  piVar7 = piStack_50;
  puStack_88[1] = iVar5;
  *puStack_88 = uVar22;
  if ((char)*piStack_50 == '\x01') {
    if (*(char *)((int)piStack_50 + 1) == '\0') {
      piStack_28 = (int *)piStack_50[1];
      piStack_24 = (int *)piStack_50[2];
      uStack_118 = *(undefined8 *)(piStack_50 + 1);
      if (piStack_24 != (int *)0x0) {
        piStack_24[1] = piStack_24[1] + 1;
      }
      unnamed_function_258(puStack_88,&uStack_118);
    }
  }
  else {
    if (piStack_50[7] == piStack_50[8]) {
      puVar14 = (undefined8 *)unnamed_function_180(piStack_50 + 6,&puStack_88);
    }
    else {
      puVar14 = (undefined8 *)(piStack_50[6] + piStack_50[7] * 0x10);
      *puVar14 = CONCAT44(uStack_84,puStack_88);
      *(undefined4 *)(puVar14 + 1) = uStack_80;
      *(int *)((int)puVar14 + 0xc) = iStack_7c;
      if (*(int *)(iStack_7c + 4) != 0) {
        uStack_80 = 0;
        iStack_7c = 0x1743cc;
      }
      puVar14 = puVar14 + 2;
    }
    piVar7[7] = (int)puVar14 - piVar7[6] >> 4;
  }
  uStack_ac._0_4_ = *param1;
  uStack_ac._4_4_ = (int *)param1[1];
  if (uStack_ac._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_ac._4_4_ + 4) = *(int *)((int)uStack_ac._4_4_ + 4) + 1;
  }
  if (iStack_6c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_a4,uStack_74,uStack_70);
  }
  else {
    iStack_9c = iStack_6c;
    uStack_a4 = CONCAT44(uStack_70,uStack_74);
  }
  uVar22 = (undefined4)uStack_ac;
  iStack_8c = 0x18c3ec;
  uStack_90 = 0xd5e;
  puVar6 = (undefined4 *)export::_Znwm(0x14);
  piVar7 = piStack_50;
  iVar5 = iStack_9c;
  uVar4 = uStack_a4;
  uStack_a4 = 0;
  *(undefined8 *)(puVar6 + 2) = uVar4;
  iStack_9c = 0;
  puVar6[4] = iVar5;
  *puVar6 = uVar22;
  puVar6[1] = uStack_ac._4_4_;
  uStack_ac = 0;
  puStack_98 = puVar6;
  if ((char)*piStack_50 == '\x01') {
    if (*(char *)((int)piStack_50 + 1) == '\x01') {
      piStack_11c = (int *)piStack_50[3];
      if (-1 < *(char *)((int)piStack_50 + 0x17)) {
        piStack_11c = piStack_50 + 3;
      }
      puStack_120 = (undefined4 *)puVar6[2];
      if (-1 < *(char *)((int)puVar6 + 0x13)) {
        puStack_120 = puVar6 + 2;
      }
      unnamed_function_7048(2,0x136624,&puStack_120);
      uStack_128 = 0;
      piStack_28 = (int *)0x0;
      piStack_24 = (int *)0x0;
      unnamed_function_258(puVar6,&uStack_128);
    }
  }
  else {
    if (piStack_50[10] == piStack_50[0xb]) {
      puVar14 = (undefined8 *)unnamed_function_180(piStack_50 + 9,&puStack_98);
    }
    else {
      puVar14 = (undefined8 *)(piStack_50[9] + piStack_50[10] * 0x10);
      *puVar14 = CONCAT44(uStack_94,puVar6);
      *(undefined4 *)(puVar14 + 1) = uStack_90;
      *(int *)((int)puVar14 + 0xc) = iStack_8c;
      if (*(int *)(iStack_8c + 4) != 0) {
        uStack_90 = 0;
        iStack_8c = 0x1743cc;
      }
      puVar14 = puVar14 + 2;
    }
    piVar7[10] = (int)puVar14 - piVar7[9] >> 4;
  }
  if (*(uint *)(iStack_8c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))(puStack_98);
  }
  if (iStack_9c < 0) {
    unnamed_function_14769((undefined4)uStack_a4);
  }
  piVar7 = uStack_ac._4_4_;
  if ((uStack_ac._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_ac._4_4_[1], uStack_ac._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_ac._4_4_ + 8) * 4))(uStack_ac._4_4_);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if (*(uint *)(iStack_7c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(puStack_88);
  }
  piVar7 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if (iStack_6c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_d0,uStack_74,uStack_70);
  }
  else {
    iStack_c8 = iStack_6c;
    uStack_d0 = CONCAT44(uStack_70,uStack_74);
  }
  iVar5 = 0x18c3fc;
  iStack_b4 = 0x18c3fc;
  uStack_b8 = 0xd5f;
  puStack_c0 = (undefined8 *)export::_Znwm(0xc);
  *(int *)(puStack_c0 + 1) = iStack_c8;
  *puStack_c0 = uStack_d0;
  uStack_d0 = 0;
  iStack_c8 = 0;
  pcVar23 = (char *)*param1;
  if (*pcVar23 == '\x01') {
    if (pcVar23[1] == '\0') {
      unnamed_function_3016(&puStack_c0,pcVar23 + 4);
    }
  }
  else {
    if (*(int *)(pcVar23 + 0x1c) == *(int *)(pcVar23 + 0x20)) {
      puVar14 = (undefined8 *)unnamed_function_180(pcVar23 + 0x18,&puStack_c0);
    }
    else {
      puVar14 = (undefined8 *)(*(int *)(pcVar23 + 0x18) + *(int *)(pcVar23 + 0x1c) * 0x10);
      *(undefined4 *)((int)puVar14 + 0xc) = 0x18c3fc;
      *puVar14 = CONCAT44(uStack_bc,puStack_c0);
      *(undefined4 *)(puVar14 + 1) = 0xd5f;
      iStack_b4 = 0x1743cc;
      uStack_b8 = 0;
      puVar14 = puVar14 + 2;
    }
    *(int *)(pcVar23 + 0x1c) = (int)puVar14 - *(int *)(pcVar23 + 0x18) >> 4;
    iVar5 = iStack_b4;
  }
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_c0);
  }
  if (iStack_c8 < 0) {
    unnamed_function_14769((undefined4)uStack_d0);
  }
code_r0x8030c278:
  if (iStack_6c < 0) {
    unnamed_function_14769(uStack_74);
  }
  return;
}



/* F3012   WASM index 3012  Address 0x8030c29f */

int unnamed_function_3012(undefined4 param1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *param2;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  param2 = piRam001e2c4c;
  do {
    while( true ) {
      if (param2 == (int *)0x0) {
        return iVar6;
      }
      iVar4 = param2[5];
      if (*(int *)(iVar4 + 0x18) != 0) break;
code_r0x8030c310:
      param2 = (int *)*param2;
    }
    uVar2 = 1;
    iVar3 = 8;
    do {
      iVar4 = *(int *)(*(int *)(iVar4 + 0x14) + iVar3);
      if (iVar4 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = unnamed_function_2833(iVar4,param1);
      }
      if (iVar5 != 0) break;
      iVar3 = iVar3 + 0x50;
      iVar4 = param2[5];
      bVar1 = uVar2 < *(uint *)(iVar4 + 0x18);
      uVar2 = uVar2 + 1;
    } while (bVar1);
    if (iVar5 == 0) goto code_r0x8030c310;
    iVar4 = unnamed_function_169(0x1e2c24,param2 + 2);
    if (iVar4 != 0) {
      unnamed_function_175(0x1e2c24,iVar4);
    }
    iVar6 = iVar6 + 1;
    param2 = (int *)unnamed_function_175(0x1e2c44,param2);
  } while( true );
}



/* F3013   WASM index 3013  Address 0x8030c354 */

void unnamed_function_3013(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_2961(param1,param3);
  return;
}



/* F3014   WASM index 3014  Address 0x8030c35f */

void unnamed_function_3014(undefined4 *param1,undefined4 *param2,undefined4 *param3)

{
  byte bVar1;
  char cVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int **ppiVar9;
  undefined8 *puVar10;
  undefined1 (*pauVar11) [16];
  undefined8 *puVar12;
  undefined1 (*pauVar13) [16];
  undefined4 in_register_20000014;
  int iVar14;
  undefined4 uVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  double *pdVar20;
  uint uVar21;
  undefined4 **ppuVar22;
  undefined8 ****ppppuVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined4 **ppuVar26;
  int iVar27;
  undefined8 *****pppppuVar28;
  undefined4 *puVar29;
  longlong *plVar30;
  uint *puVar31;
  int *piVar32;
  int *piVar33;
  undefined8 *****pppppuVar34;
  longlong *plVar35;
  undefined4 *puVar36;
  undefined4 **ppuVar37;
  undefined4 **ppuVar38;
  int ****ppppiVar39;
  undefined4 **ppuVar40;
  undefined4 **ppuVar41;
  undefined4 **ppuVar42;
  int *piVar43;
  undefined8 *puVar44;
  undefined4 ***pppuVar45;
  undefined4 ***pppuVar46;
  uint uVar47;
  uint *puVar48;
  undefined4 uVar49;
  uint uVar50;
  ulonglong *puVar51;
  ulonglong *puVar52;
  int iVar56;
  undefined1 (*pauVar57) [16];
  undefined1 (*param1_00) [16];
  undefined8 ****ppppuVar58;
  int ****ppppiVar59;
  int *piVar60;
  undefined8 uVar61;
  undefined1 unaff_s1o [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  char *pcVar53;
  char *pcVar54;
  undefined8 *puVar55;
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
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
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined8 *puVar97;
  int *****pppppiVar98;
  int iVar99;
  int iVar100;
  int iVar101;
  int iVar102;
  undefined8 uStack_1c8;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  int iStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 *puStack_1a4;
  undefined8 uStack_1a0;
  undefined4 **ppuStack_198;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  longlong lStack_168;
  undefined4 **ppuStack_15c;
  undefined4 **ppuStack_158;
  undefined4 uStack_154;
  int *piStack_150;
  undefined8 uStack_14c;
  undefined8 ***pppuStack_144;
  undefined4 *puStack_140;
  undefined4 uStack_13c;
  uint uStack_138;
  uint *puStack_134;
  undefined4 **ppuStack_130;
  int **ppiStack_12c;
  undefined8 *puStack_128;
  undefined8 ***pppuStack_124;
  undefined8 uStack_120;
  uint uStack_118;
  int iStack_114;
  int iStack_110;
  int *piStack_108;
  int *piStack_104;
  undefined4 *puStack_100;
  int *piStack_fc;
  undefined8 ****ppppuStack_f8;
  undefined4 **ppuStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 **ppuStack_e8;
  undefined4 **ppuStack_e4;
  undefined4 **ppuStack_e0;
  undefined4 **ppuStack_dc;
  undefined8 ***pppuStack_d8;
  undefined8 ***pppuStack_d4;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_94;
  uint uStack_8c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int iStack_68;
  int *piStack_64;
  int iStack_60;
  int *piStack_5c;
  undefined4 ***pppuStack_58;
  int ****ppppiStack_54;
  undefined8 *puStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  undefined8 uStack_34;
  int iStack_2c;
  int iStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  int iStack_18;
  undefined4 *puStack_14;
  undefined8 uStack_10;
  undefined8 *puStack_8;
  
  uVar50 = 0;
  puVar29 = (undefined4 *)*param2;
  iStack_18 = 0;
  uStack_20 = 0;
  auVar76._0_4_ = puVar29 + 2;
  auVar90._0_8_ = (double)CONCAT44(in_register_20000014,auVar76._0_4_);
  unnamed_function_2465(&iStack_28,auVar76._0_4_,puVar29[6]);
  iStack_2c = 0;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = unaff_s1o._8_8_;
  auVar65._4_12_ = SUB1612(auVar3 << 0x40,4);
  uStack_34 = 0;
  if (iStack_28 == 0) {
    iVar14 = unnamed_function_2521();
  }
  else {
    if (*(char *)(iStack_28 + 0x24) == '\x04') {
      piVar60 = *(int **)(iStack_28 + 0x1c);
      if (piVar60 == (int *)0x0) {
        piVar60 = (int *)0x1786ec;
      }
      if (piVar60[1] != 0) {
        iVar14 = piVar60[1] * 0x30;
        piVar60 = (int *)*piVar60;
        do {
          plVar35 = (longlong *)*piVar60;
          iVar101 = (int)*(char *)((int)plVar35 + 0xb);
          iVar27 = *(int *)((int)plVar35 + 4);
          if (-1 < iVar101) {
            iVar27 = iVar101;
          }
          if (iVar27 == 10) {
            plVar30 = *(longlong **)plVar35;
            if (-1 < iVar101) {
              plVar30 = plVar35;
            }
            auVar62._8_8_ = auVar65._8_8_;
            auVar62._0_8_ = (ulonglong)*(ushort *)(plVar30 + 1) ^ 0x6e65;
            auVar65._4_12_ = auVar62._4_12_;
            if (*plVar30 == 0x72646c6968435f6d && auVar62._0_8_ == 0) {
              iVar14 = unnamed_function_2524(piVar60 + 2);
              goto code_r0x8030c482;
            }
          }
          piVar60 = piVar60 + 0xc;
          iVar14 = iVar14 + -0x30;
        } while (iVar14 != 0);
      }
    }
    uVar49 = unnamed_function_2521();
    iVar14 = unnamed_function_2524(uVar49);
  }
code_r0x8030c482:
  while( true ) {
    bVar1 = *(byte *)(iVar14 + 0x24);
    if (bVar1 == 5) {
      if (*(int *)(iVar14 + 0x20) == 0) {
        uVar47 = 0;
      }
      else {
        uVar47 = *(uint *)(*(int *)(iVar14 + 0x20) + 4);
      }
    }
    else if (bVar1 < 6) {
      uVar47 = 0;
      if ((bVar1 == 2) && (iVar27 = *(int *)(iVar14 + 0x14), uVar47 = 0, iVar27 != 0)) {
        uVar47 = *(uint *)(iVar27 + 4);
        if (-1 < *(char *)(iVar27 + 0xb)) {
          uVar47 = (int)*(char *)(iVar27 + 0xb);
        }
      }
    }
    else {
      if (*(int *)(iVar14 + 0x18) == 0) {
        uVar47 = 0;
      }
      else {
        uVar47 = *(uint *)(*(int *)(iVar14 + 0x18) + 8) & 0x7fffffff;
      }
      uVar47 = uVar47 >> (*(byte *)((char)bVar1 + 0x18c406) & 0x1f);
    }
    if (uVar47 <= uVar50) break;
    uVar49 = *auVar76._0_4_;
    if (((bVar1 == 5) && (piVar60 = *(int **)(iVar14 + 0x20), piVar60 != (int *)0x0)) &&
       (uVar50 < (uint)piVar60[1])) {
      iVar27 = *piVar60 + uVar50 * 0x28;
    }
    else {
      iVar27 = unnamed_function_2521();
    }
    auVar94._8_8_ = auVar65._8_8_;
    auVar94._0_8_ = *(double *)(iVar27 + 0xc);
    auVar65._4_12_ = auVar94._4_12_;
    pppppuVar28 = (undefined8 *****)unnamed_function_1653(uVar49,auVar94._0_8_);
    ppuVar22 = ppuStack_f4;
    if (pppppuVar28 != (undefined8 *****)0x0) {
      puStack_ec = (undefined4 *)((uint)puStack_ec & 0xffffff);
      ppuStack_e8 = (undefined4 **)0x0;
      ppuStack_e4 = (undefined4 **)0x0;
      ppuStack_e0 = (undefined4 **)0x0;
      ppuStack_f4 = (undefined4 **)((uint)ppuStack_f4 & 0xffffff00);
      auVar95._8_8_ = auVar94._8_8_;
      auVar95._0_8_ = 0xffffffff;
      ppuStack_dc = (undefined4 **)0xffffffff;
      pppuStack_d8 = (undefined8 ***)0x0;
      auVar65._4_12_ = auVar95._4_12_;
      ppuStack_130 = (undefined4 **)((int)uStack_34 + uStack_34._4_4_ * 0x24);
      puStack_50 = &uStack_34;
      ppppiStack_54 = (int ****)&ppppuStack_f8;
      pppuStack_58 = &ppuStack_130;
      ppppuStack_f8 = (undefined8 ****)pppppuVar28;
      if (iStack_2c == uStack_34._4_4_) {
        unnamed_function_3023(&pppuStack_58);
      }
      else {
        *ppuStack_130 = pppppuVar28;
        ppuStack_130[3] = puStack_ec;
        *(ulonglong *)(ppuStack_130 + 1) = CONCAT44(uStack_f0,ppuVar22) & 0xffffffffffffff00;
        puStack_ec = (undefined4 *)0x0;
        ppuStack_f4 = (undefined4 **)0x0;
        uStack_f0 = (undefined8 ****)0x0;
        ppuStack_e8 = (undefined4 **)0x0;
        ppuStack_e4 = (undefined4 **)0x0;
        ppuStack_130[4] = (undefined4 *)0x0;
        ppuStack_130[5] = (undefined4 *)0x0;
        ppuStack_e0 = (undefined4 **)0x0;
        ppuStack_130[6] = (undefined4 *)0x0;
        auVar96._8_8_ = auVar94._8_8_;
        auVar96._0_8_ = 0xffffffff;
        ppuStack_130[7] = (undefined4 *)0xffffffff;
        ppuStack_130[8] = (undefined4 *)0x0;
        auVar65._4_12_ = auVar96._4_12_;
        ppuStack_130 = ppuStack_130 + 9;
      }
      ppuVar22 = ppuStack_e8;
      uStack_34 = CONCAT44(((int)ppuStack_130 - (int)uStack_34) / 0x24,(int)uStack_34);
      if (ppuStack_e8 != (undefined4 **)0x0) {
        if (ppuStack_e4 != (undefined4 **)0x0) {
          iVar27 = (int)ppuStack_e4 * 0x60;
          do {
            if (*(char *)((int)ppuVar22 + iVar27 + -0x55) < '\0') {
              unnamed_function_14769(*(undefined4 *)((int)ppuVar22 + iVar27 + -0x60));
            }
            iVar27 = iVar27 + -0x60;
          } while (iVar27 != 0);
        }
        ppuStack_e4 = (undefined4 **)(((int)ppuVar22 - (int)ppuStack_e8) / 0x60);
        unnamed_function_14769(ppuStack_e8);
      }
      if ((int)puStack_ec < 0) {
        unnamed_function_14769(ppuStack_f4);
      }
    }
    uVar50 = uVar50 + 1;
    auVar90._0_8_ = auVar94._0_8_;
  }
  if (uStack_34._4_4_ != 0) {
code_r0x8030c547:
    iVar27 = (int)uStack_34 + uStack_34._4_4_ * 0x24;
    auVar63._8_8_ = auVar65._8_8_;
    uVar61 = *(undefined8 *)(iVar27 + -0x20);
    ppppiStack_54 = (int ****)uVar61;
    puStack_50 = (undefined8 *)((ulonglong)uVar61 >> 0x20);
    uStack_4c = *(int *)(iVar27 + -0x18);
    *(undefined4 *)(iVar27 + -0x18) = 0;
    *(undefined8 *)(iVar27 + -0x20) = 0;
    iVar14 = *(int *)(iVar27 + -0x14);
    *(int *)(iVar27 + -0x14) = 0;
    uStack_40 = *(undefined4 *)(iVar27 + -0xc);
    puVar31 = (uint *)(iVar27 + -0x10);
    uStack_44 = *puVar31;
    puVar31[0] = 0;
    puVar31[1] = 0;
    pppuVar45 = *(undefined4 ****)(iVar27 + -0x24);
    auVar63._0_8_ = *(undefined8 *)(iVar27 + -8);
    auVar65._4_12_ = auVar63._4_12_;
    uVar49 = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
    pppuStack_58 = pppuVar45;
    iStack_48 = iVar14;
    uStack_3c = auVar63._0_8_;
    unnamed_function_3019(&uStack_34,(int)uStack_34 + uStack_34._4_4_ * 0x24 + -0x24);
    auVar90._0_8_ = (double)CONCAT44(uVar49,auVar76._0_4_);
    unnamed_function_2465(&iStack_60,auVar76._0_4_,pppuVar45);
    if (iStack_60 != 0) {
      uVar49 = *auVar76._0_4_;
      if (*(char *)(iStack_60 + 0x24) == '\x04') {
        piVar60 = *(int **)(iStack_60 + 0x1c);
        if (piVar60 == (int *)0x0) {
          piVar60 = (int *)0x1786ec;
        }
        if (piVar60[1] != 0) {
          iVar27 = piVar60[1] * 0x30;
          piVar60 = (int *)*piVar60;
          do {
            puVar51 = (ulonglong *)*piVar60;
            iVar102 = (int)*(char *)((int)puVar51 + 0xb);
            iVar101 = *(int *)((int)puVar51 + 4);
            if (-1 < iVar102) {
              iVar101 = iVar102;
            }
            if (iVar101 == 0xc) {
              puVar52 = *(ulonglong **)puVar51;
              if (-1 < iVar102) {
                puVar52 = puVar51;
              }
              auVar64._8_8_ = auVar65._8_8_;
              auVar64._0_8_ =
                   *puVar52 ^ 0x624f656d61475f6d | (ulonglong)(uint)puVar52[1] ^ 0x7463656a;
              auVar65._4_12_ = auVar64._4_12_;
              if (auVar64._0_8_ == 0) {
                auVar65._0_4_ = piVar60 + 2;
                goto code_r0x8030c6bf;
              }
            }
            piVar60 = piVar60 + 0xc;
            iVar27 = iVar27 + -0x30;
          } while (iVar27 != 0);
        }
      }
      uVar15 = unnamed_function_2521();
      auVar65._0_4_ = (int *)uVar15;
code_r0x8030c6bf:
      auVar66._8_8_ = auVar65._8_8_;
      auVar66._0_8_ = *(double *)(auVar65._0_4_ + 0xc);
      auVar65._4_12_ = auVar66._4_12_;
      iVar27 = unnamed_function_1653(uVar49,auVar66._0_8_);
      auVar90._0_8_ = auVar66._0_8_;
      if (iVar27 == 0) goto code_r0x8030ee76;
      auVar90._0_8_ = (double)CONCAT44((int)((ulonglong)auVar66._0_8_ >> 0x20),auVar76._0_4_);
      unnamed_function_2465(&iStack_68,auVar76._0_4_,iVar27);
      if (iStack_68 != 0) {
        if (*(char *)(iStack_60 + 0x24) == '\x04') {
          piVar60 = *(int **)(iStack_60 + 0x1c);
          if (piVar60 == (int *)0x0) {
            piVar60 = (int *)0x1786ec;
          }
          if (piVar60[1] != 0) {
            iVar27 = piVar60[1] * 0x30;
            piVar60 = (int *)*piVar60;
            do {
              plVar35 = (longlong *)*piVar60;
              iVar102 = (int)*(char *)((int)plVar35 + 0xb);
              iVar101 = *(int *)((int)plVar35 + 4);
              if (-1 < iVar102) {
                iVar101 = iVar102;
              }
              if (iVar101 == 0xf) {
                plVar30 = *(longlong **)plVar35;
                if (-1 < iVar102) {
                  plVar30 = plVar35;
                }
                auVar67._8_8_ = auVar65._8_8_;
                auVar67._0_8_ = *(ulonglong *)((int)plVar30 + 7) ^ 0x6e6f697469736f50;
                auVar65._4_12_ = auVar67._4_12_;
                if (*plVar30 == 0x506c61636f4c5f6d && auVar67._0_8_ == 0) {
                  piVar60 = piVar60 + 2;
                  auVar75._0_8_ = auVar90._0_8_;
                  goto code_r0x8030c7b1;
                }
              }
              piVar60 = piVar60 + 0xc;
              iVar27 = iVar27 + -0x30;
            } while (iVar27 != 0);
          }
        }
        piVar60 = (int *)unnamed_function_2521();
        auVar75._0_8_ = auVar90._0_8_;
        if (*(char *)(iStack_60 + 0x24) == '\x04') {
code_r0x8030c7b1:
          piVar43 = *(int **)(iStack_60 + 0x1c);
          if (piVar43 == (int *)0x0) {
            piVar43 = (int *)0x1786ec;
          }
          if (piVar43[1] != 0) {
            iVar27 = piVar43[1] * 0x30;
            piVar43 = (int *)*piVar43;
            do {
              plVar35 = (longlong *)*piVar43;
              iVar102 = (int)*(char *)((int)plVar35 + 0xb);
              iVar101 = *(int *)((int)plVar35 + 4);
              if (-1 < iVar102) {
                iVar101 = iVar102;
              }
              if (iVar101 == 0xf) {
                plVar30 = *(longlong **)plVar35;
                if (-1 < iVar102) {
                  plVar30 = plVar35;
                }
                auVar68._8_8_ = auVar65._8_8_;
                auVar68._0_8_ = *(ulonglong *)((int)plVar30 + 7) ^ 0x6e6f697461746f52;
                auVar65._4_12_ = auVar68._4_12_;
                if (*plVar30 == 0x526c61636f4c5f6d && auVar68._0_8_ == 0) {
                  piVar43 = piVar43 + 2;
                  goto code_r0x8030c85e;
                }
              }
              piVar43 = piVar43 + 0xc;
              iVar27 = iVar27 + -0x30;
            } while (iVar27 != 0);
          }
        }
        piVar43 = (int *)unnamed_function_2521();
        if (*(char *)(iStack_60 + 0x24) == '\x04') {
code_r0x8030c85e:
          piVar16 = *(int **)(iStack_60 + 0x1c);
          if (piVar16 == (int *)0x0) {
            piVar16 = (int *)0x1786ec;
          }
          if (piVar16[1] != 0) {
            iVar27 = piVar16[1] * 0x30;
            piVar16 = (int *)*piVar16;
            do {
              plVar35 = (longlong *)*piVar16;
              iVar102 = (int)*(char *)((int)plVar35 + 0xb);
              iVar101 = *(int *)((int)plVar35 + 4);
              if (-1 < iVar102) {
                iVar101 = iVar102;
              }
              if (iVar101 == 0xc) {
                plVar30 = *(longlong **)plVar35;
                if (-1 < iVar102) {
                  plVar30 = plVar35;
                }
                auVar69._8_8_ = auVar65._8_8_;
                auVar69._0_8_ = (ulonglong)*(uint *)(plVar30 + 1) ^ 0x656c6163;
                auVar65._4_12_ = auVar69._4_12_;
                if (*plVar30 == 0x536c61636f4c5f6d && auVar69._0_8_ == 0) {
                  piVar16 = piVar16 + 2;
                  goto code_r0x8030c8f2;
                }
              }
              piVar16 = piVar16 + 0xc;
              iVar27 = iVar27 + -0x30;
            } while (iVar27 != 0);
          }
        }
        piVar16 = (int *)unnamed_function_2521();
code_r0x8030c8f2:
        if (*(char *)(iStack_68 + 0x24) == '\x04') {
          piVar17 = *(int **)(iStack_68 + 0x1c);
          if (piVar17 == (int *)0x0) {
            piVar17 = (int *)0x1786ec;
          }
          if (piVar17[1] != 0) {
            iVar27 = piVar17[1] * 0x30;
            piVar17 = (int *)*piVar17;
            do {
              piVar33 = (int *)*piVar17;
              iVar102 = (int)*(char *)((int)piVar33 + 0xb);
              iVar101 = piVar33[1];
              if (-1 < iVar102) {
                iVar101 = iVar102;
              }
              if (iVar101 == 6) {
                piVar32 = (int *)*piVar33;
                if (-1 < iVar102) {
                  piVar32 = piVar33;
                }
                if (*piVar32 == 0x614e5f6d && (short)piVar32[1] == 0x656d) {
                  piVar17 = piVar17 + 2;
                  goto code_r0x8030c999;
                }
              }
              piVar17 = piVar17 + 0xc;
              iVar27 = iVar27 + -0x30;
            } while (iVar27 != 0);
          }
        }
        piVar17 = (int *)unnamed_function_2521();
code_r0x8030c999:
        if ((char)piVar17[9] == '\x02') {
          if (*(char *)(iStack_68 + 0x24) == '\x04') {
            piVar17 = *(int **)(iStack_68 + 0x1c);
            if (piVar17 == (int *)0x0) {
              piVar17 = (int *)0x1786ec;
            }
            if (piVar17[1] != 0) {
              iVar27 = piVar17[1] * 0x30;
              piVar17 = (int *)*piVar17;
              do {
                piVar33 = (int *)*piVar17;
                iVar102 = (int)*(char *)((int)piVar33 + 0xb);
                iVar101 = piVar33[1];
                if (-1 < iVar102) {
                  iVar101 = iVar102;
                }
                if (iVar101 == 6) {
                  piVar32 = (int *)*piVar33;
                  if (-1 < iVar102) {
                    piVar32 = piVar33;
                  }
                  if (*piVar32 == 0x614e5f6d && (short)piVar32[1] == 0x656d) {
                    piVar17 = piVar17 + 2;
                    goto code_r0x8030ca44;
                  }
                }
                piVar17 = piVar17 + 0xc;
                iVar27 = iVar27 + -0x30;
              } while (iVar27 != 0);
            }
          }
          piVar17 = (int *)unnamed_function_2521();
code_r0x8030ca44:
          puVar44 = (undefined8 *)piVar17[5];
          if (puVar44 == (undefined8 *)0x0) {
            pppppuVar28 = (undefined8 *****)0x0;
            ppppuStack_f8 = (undefined8 ****)0x0;
          }
          else {
            pppppuVar28 = (undefined8 *****)export::_Znwm(0xc);
            if (*(char *)((int)puVar44 + 0xb) < '\0') {
              auVar75._0_8_ =
                   (double)CONCAT44((int)((ulonglong)auVar75._0_8_ >> 0x20),*(undefined4 *)puVar44);
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (pppppuVar28,*(undefined4 *)puVar44,*(undefined4 *)((int)puVar44 + 4));
              ppppuStack_f8 = (undefined8 ****)pppppuVar28;
            }
            else {
              pppppuVar28[2] = *(undefined8 *****)(puVar44 + 1);
              auVar70._8_8_ = auVar65._8_8_;
              auVar70._0_8_ = *puVar44;
              *(undefined8 *)pppppuVar28 = auVar70._0_8_;
              auVar65._4_12_ = auVar70._4_12_;
              ppppuStack_f8 = (undefined8 ****)pppppuVar28;
            }
          }
        }
        else {
          puVar24 = (undefined4 *)unnamed_function_1902(&ppppuStack_f8);
          pppppuVar28 = (undefined8 *****)*puVar24;
        }
        pppppuVar34 = pppppuVar28;
        if (pppppuVar28 == (undefined8 *****)0x0) {
          pppppuVar34 = (undefined8 *****)0x1786f8;
        }
        if (*(char *)((int)pppppuVar34 + 0xb) < '\0') {
          auVar71._0_4_ = *pppppuVar34;
          auVar71._4_12_ = auVar65._4_12_;
          auVar75._0_8_ = (double)CONCAT44((int)((ulonglong)auVar75._0_8_ >> 0x20),auVar71._0_4_);
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_78,auVar71._0_4_,pppppuVar34[1]);
          pppppuVar28 = (undefined8 *****)ppppuStack_f8;
        }
        else {
          uStack_70 = pppppuVar34[2];
          auVar71._8_8_ = auVar65._8_8_;
          auVar71._0_8_ = *(undefined8 *)pppppuVar34;
          uStack_78 = auVar71._0_8_;
        }
        if (pppppuVar28 != (undefined8 *****)0x0) {
          auVar4._12_4_ = 0;
          auVar4._0_12_ = auVar71._4_12_;
          auVar71 = auVar4 << 0x20;
          if (*(char *)((int)pppppuVar28 + 0xb) < '\0') {
            unnamed_function_14769(*pppppuVar28);
          }
          unnamed_function_14769(pppppuVar28);
        }
        pppppiVar98 = (int *****)ppppiStack_54;
        puVar97 = (undefined8 *)(int)uStack_4c._3_1_;
        puVar44 = puStack_50;
        if (-1 < (int)puVar97) {
          puVar44 = puVar97;
        }
        if (puVar44 == (undefined8 *)0x0) {
          if ((int)uStack_70 < 0) {
            auVar75._0_8_ =
                 (double)CONCAT44((int)((ulonglong)auVar75._0_8_ >> 0x20),(char *)uStack_78);
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_88,(char *)uStack_78,uStack_78._4_4_);
          }
          else {
            uStack_80 = uStack_70;
            uStack_88 = uStack_78;
          }
        }
        else {
          ppuVar22 = (undefined4 **)((int)puVar44 + 1);
          if ((undefined4 **)0x7fffffee < ppuVar22) {
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          if (ppuVar22 < (undefined4 **)0xb) {
            uStack_f0 = (undefined8 ****)CONCAT13((char)ppuVar22,(undefined3)uStack_f0);
            pppppuVar28 = &ppppuStack_f8;
          }
          else {
            pppppuVar28 = (undefined8 *****)export::_Znwm(((uint)ppuVar22 & 0x7ffffff0) + 0x10);
            uStack_f0 = (undefined8 ****)(((uint)ppuVar22 & 0x7ffffff0) + 0x80000010);
            ppppuStack_f8 = (undefined8 ****)pppppuVar28;
            ppuStack_f4 = ppuVar22;
          }
          if (puVar44 != (undefined8 *)0x0) {
            if (-1 < (int)puVar97) {
              pppppiVar98 = &ppppiStack_54;
            }
            memory_copy(0,0,puVar44,pppppiVar98,pppppuVar28);
          }
          *(undefined2 *)((int)puVar44 + (int)pppppuVar28) = 0x2f;
          uVar50 = (uint)uStack_70._3_1_;
          puVar44 = (undefined8 *)(char *)uStack_78;
          if (-1 < (int)uVar50) {
            puVar44 = &uStack_78;
          }
          uVar47 = (uint)uStack_78._4_4_;
          if (-1 < (int)uVar50) {
            uVar47 = uVar50;
          }
          iVar27 = ((uint)uStack_f0 & 0x7fffffff) - 1;
          ppuVar26 = (undefined4 **)(int)uStack_f0._3_1_;
          ppuVar22 = ppuStack_f4;
          if (-1 < (int)ppuVar26) {
            iVar27 = 10;
            ppuVar22 = ppuVar26;
          }
          if ((uint)(iVar27 - (int)ppuVar22) < uVar47) {
            auVar75._0_8_ = (double)CONCAT44((int)((ulonglong)auVar75._0_8_ >> 0x20),iVar27);
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&ppppuStack_f8,iVar27,(int)ppuVar22 + (uVar47 - iVar27),ppuVar22,ppuVar22,0,
                       uVar47,puVar44);
          }
          else if (uVar47 != 0) {
            pppppuVar28 = (undefined8 *****)ppppuStack_f8;
            if (-1 < (int)ppuVar26) {
              pppppuVar28 = &ppppuStack_f8;
            }
            if (uVar47 != 0) {
              memory_copy(0,0,uVar47,puVar44,(int)ppuVar22 + (int)pppppuVar28);
            }
            ppuVar22 = (undefined4 **)(uVar47 + (int)ppuVar22);
            ppuVar26 = ppuVar22;
            if (-1 < (int)uStack_f0) {
              uStack_f0 = (undefined8 ****)
                          (CONCAT13((char)ppuVar22,(undefined3)uStack_f0) & 0x7fffffff);
              ppuVar26 = ppuStack_f4;
            }
            ppuStack_f4 = ppuVar26;
            *(undefined1 *)((int)ppuVar22 + (int)pppppuVar28) = 0;
          }
          uStack_80 = uStack_f0;
          uStack_88 = CONCAT44(ppuStack_f4,ppppuStack_f8);
        }
        uVar50 = uStack_44;
        uStack_8c = 0;
        uStack_94 = 0;
        if (uStack_44 != 0) {
          if (0x2aaaaaa < uStack_44) {
code_r0x8030ee1b:
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          iVar101 = uStack_44 * 0x60;
          uVar47 = export::_Znwm(iVar101);
          uStack_8c = uVar50;
          iVar27 = 0;
          uStack_94 = (ulonglong)uVar47;
          do {
            puVar44 = (undefined8 *)(iVar27 + uVar47);
            puVar97 = (undefined8 *)(iVar27 + iVar14);
            if (*(char *)((int)puVar97 + 0xb) < '\0') {
              auVar75._0_8_ =
                   (double)CONCAT44((int)((ulonglong)auVar75._0_8_ >> 0x20),*(undefined4 *)puVar97);
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puVar44,*(undefined4 *)puVar97,*(undefined4 *)((int)puVar97 + 4));
            }
            else {
              *(undefined4 *)(puVar44 + 1) = *(undefined4 *)(puVar97 + 1);
              *puVar44 = *puVar97;
            }
            memory_copy(0,0,0x50,puVar97 + 2,puVar44 + 2);
            iVar27 = iVar27 + 0x60;
          } while (iVar101 != iVar27);
          uStack_94 = CONCAT44((int)((uVar47 - (int)(undefined8 *)uStack_94) + iVar27) / 0x60,
                               (undefined8 *)uStack_94);
        }
        ppuStack_e8 = (undefined4 **)0x0;
        ppuStack_e4 = (undefined4 **)0x0;
        ppuStack_e0 = (undefined4 **)0x0;
        ppuStack_dc = (undefined4 **)0x0;
        pppuStack_d8 = (undefined8 ***)0x0;
        pppuStack_d4 = (undefined8 ***)0x0;
        uStack_f0 = (undefined8 ****)0x0;
        auStack_d0 = auRam0018c290;
        auStack_c0 = auRam0018c2a0;
        uStack_b0 = uRam0018c2b0;
        auStack_a8 = auRam0018c2b8;
        ppppuStack_f8 = (undefined8 ****)0x0;
        ppuStack_f4 = (undefined4 **)0x0;
        if ((int)uStack_80 < 0) {
          auVar75._0_8_ =
               (double)CONCAT44((int)((ulonglong)auVar75._0_8_ >> 0x20),(undefined8 *****)uStack_88)
          ;
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (&ppppuStack_f8,(undefined8 *****)uStack_88,uStack_88._4_4_);
        }
        else {
          uStack_f0 = uStack_80;
          ppppuStack_f8 = (undefined8 ****)(undefined8 *****)uStack_88;
          ppuStack_f4 = uStack_88._4_4_;
        }
        if ((char)piVar60[9] == '\x04') {
          puVar24 = (undefined4 *)piVar60[7];
          if (puVar24 == (undefined4 *)0x0) {
            puVar24 = (undefined4 *)0x1786ec;
          }
          if (puVar24[1] != 0) {
            iVar14 = puVar24[1] * 0x30;
            puVar24 = (undefined4 *)*puVar24;
            do {
              pcVar54 = (char *)*puVar24;
              iVar101 = (int)pcVar54[0xb];
              iVar27 = *(int *)(pcVar54 + 4);
              if (-1 < iVar101) {
                iVar27 = iVar101;
              }
              if (iVar27 == 1) {
                pcVar53 = *(char **)pcVar54;
                if (-1 < iVar101) {
                  pcVar53 = pcVar54;
                }
                if (*pcVar53 == 'x') {
                  uVar61 = *(undefined8 *)(puVar24 + 2);
                  if (*(char *)(puVar24 + 0xb) != '\x01') {
                    uVar61 = 0x7ff8000000000000;
                  }
                  ppuStack_e8 = (undefined4 **)uVar61;
                  ppuStack_e4 = (undefined4 **)((ulonglong)uVar61 >> 0x20);
                  goto code_r0x8030cf4f;
                }
              }
              puVar24 = puVar24 + 0xc;
              iVar14 = iVar14 + -0x30;
            } while (iVar14 != 0);
          }
        }
        puVar44 = (undefined8 *)unnamed_function_2521();
        uVar61 = *puVar44;
        if (*(char *)((int)puVar44 + 0x24) != '\x01') {
          uVar61 = 0x7ff8000000000000;
        }
        ppuStack_e8 = (undefined4 **)uVar61;
        ppuStack_e4 = (undefined4 **)((ulonglong)uVar61 >> 0x20);
        if ((char)piVar60[9] == '\x04') {
code_r0x8030cf4f:
          puVar24 = (undefined4 *)piVar60[7];
          if (puVar24 == (undefined4 *)0x0) {
            puVar24 = (undefined4 *)0x1786ec;
          }
          if (puVar24[1] != 0) {
            iVar14 = puVar24[1] * 0x30;
            puVar24 = (undefined4 *)*puVar24;
            do {
              pcVar54 = (char *)*puVar24;
              iVar101 = (int)pcVar54[0xb];
              iVar27 = *(int *)(pcVar54 + 4);
              if (-1 < iVar101) {
                iVar27 = iVar101;
              }
              if (iVar27 == 1) {
                pcVar53 = *(char **)pcVar54;
                if (-1 < iVar101) {
                  pcVar53 = pcVar54;
                }
                if (*pcVar53 == 'y') {
                  uVar61 = *(undefined8 *)(puVar24 + 2);
                  if (*(char *)(puVar24 + 0xb) != '\x01') {
                    uVar61 = 0x7ff8000000000000;
                  }
                  ppuStack_e0 = (undefined4 **)uVar61;
                  ppuStack_dc = (undefined4 **)((ulonglong)uVar61 >> 0x20);
                  goto code_r0x8030d00d;
                }
              }
              puVar24 = puVar24 + 0xc;
              iVar14 = iVar14 + -0x30;
            } while (iVar14 != 0);
          }
        }
        puVar44 = (undefined8 *)unnamed_function_2521();
        uVar61 = *puVar44;
        if (*(char *)((int)puVar44 + 0x24) != '\x01') {
          uVar61 = 0x7ff8000000000000;
        }
        ppuStack_e0 = (undefined4 **)uVar61;
        ppuStack_dc = (undefined4 **)((ulonglong)uVar61 >> 0x20);
        if ((char)piVar60[9] == '\x04') {
code_r0x8030d00d:
          puVar24 = (undefined4 *)piVar60[7];
          if (puVar24 == (undefined4 *)0x0) {
            puVar24 = (undefined4 *)0x1786ec;
          }
          if (puVar24[1] != 0) {
            iVar14 = puVar24[1] * 0x30;
            puVar24 = (undefined4 *)*puVar24;
            do {
              pcVar54 = (char *)*puVar24;
              iVar101 = (int)pcVar54[0xb];
              iVar27 = *(int *)(pcVar54 + 4);
              if (-1 < iVar101) {
                iVar27 = iVar101;
              }
              if (iVar27 == 1) {
                pcVar53 = *(char **)pcVar54;
                if (-1 < iVar101) {
                  pcVar53 = pcVar54;
                }
                if (*pcVar53 == 'z') {
                  puVar44 = (undefined8 *)(puVar24 + 2);
                  goto code_r0x8030d086;
                }
              }
              puVar24 = puVar24 + 0xc;
              iVar14 = iVar14 + -0x30;
            } while (iVar14 != 0);
          }
        }
        puVar44 = (undefined8 *)unnamed_function_2521();
code_r0x8030d086:
        auVar72._8_8_ = auVar71._8_8_;
        uVar61 = *puVar44;
        if (*(char *)((int)puVar44 + 0x24) != '\x01') {
          uVar61 = 0x7ff8000000000000;
        }
        pppuStack_d8 = (undefined8 ***)uVar61;
        pppuStack_d4 = (undefined8 ***)((ulonglong)uVar61 >> 0x20);
        if ((char)piVar43[9] == '\x04') {
          puVar24 = (undefined4 *)piVar43[7];
          if (puVar24 == (undefined4 *)0x0) {
            puVar24 = (undefined4 *)0x1786ec;
          }
          if (puVar24[1] != 0) {
            iVar14 = puVar24[1] * 0x30;
            puVar24 = (undefined4 *)*puVar24;
            do {
              pcVar54 = (char *)*puVar24;
              iVar101 = (int)pcVar54[0xb];
              iVar27 = *(int *)(pcVar54 + 4);
              if (-1 < iVar101) {
                iVar27 = iVar101;
              }
              if (iVar27 == 1) {
                pcVar53 = *(char **)pcVar54;
                if (-1 < iVar101) {
                  pcVar53 = pcVar54;
                }
                if (*pcVar53 == 'x') {
                  uVar61 = *(undefined8 *)(puVar24 + 2);
                  if (*(char *)(puVar24 + 0xb) != '\x01') {
                    uVar61 = 0x7ff8000000000000;
                  }
                  auStack_d0._0_8_ = uVar61;
                  goto code_r0x8030d183;
                }
              }
              puVar24 = puVar24 + 0xc;
              iVar14 = iVar14 + -0x30;
            } while (iVar14 != 0);
          }
        }
        puVar44 = (undefined8 *)unnamed_function_2521();
        uVar61 = *puVar44;
        if (*(char *)((int)puVar44 + 0x24) != '\x01') {
          uVar61 = 0x7ff8000000000000;
        }
        auStack_d0._0_8_ = uVar61;
        if ((char)piVar43[9] == '\x04') {
code_r0x8030d183:
          puVar24 = (undefined4 *)piVar43[7];
          if (puVar24 == (undefined4 *)0x0) {
            puVar24 = (undefined4 *)0x1786ec;
          }
          if (puVar24[1] != 0) {
            iVar14 = puVar24[1] * 0x30;
            puVar24 = (undefined4 *)*puVar24;
            do {
              pcVar54 = (char *)*puVar24;
              iVar101 = (int)pcVar54[0xb];
              iVar27 = *(int *)(pcVar54 + 4);
              if (-1 < iVar101) {
                iVar27 = iVar101;
              }
              if (iVar27 == 1) {
                pcVar53 = *(char **)pcVar54;
                if (-1 < iVar101) {
                  pcVar53 = pcVar54;
                }
                if (*pcVar53 == 'y') {
                  uVar61 = *(undefined8 *)(puVar24 + 2);
                  if (*(char *)(puVar24 + 0xb) != '\x01') {
                    uVar61 = 0x7ff8000000000000;
                  }
                  auStack_d0._8_8_ = uVar61;
                  goto code_r0x8030d241;
                }
              }
              puVar24 = puVar24 + 0xc;
              iVar14 = iVar14 + -0x30;
            } while (iVar14 != 0);
          }
        }
        puVar44 = (undefined8 *)unnamed_function_2521();
        uVar61 = *puVar44;
        if (*(char *)((int)puVar44 + 0x24) != '\x01') {
          uVar61 = 0x7ff8000000000000;
        }
        auStack_d0._8_8_ = uVar61;
        if ((char)piVar43[9] == '\x04') {
code_r0x8030d241:
          puVar24 = (undefined4 *)piVar43[7];
          if (puVar24 == (undefined4 *)0x0) {
            puVar24 = (undefined4 *)0x1786ec;
          }
          if (puVar24[1] != 0) {
            iVar14 = puVar24[1] * 0x30;
            puVar24 = (undefined4 *)*puVar24;
            do {
              pcVar54 = (char *)*puVar24;
              iVar101 = (int)pcVar54[0xb];
              iVar27 = *(int *)(pcVar54 + 4);
              if (-1 < iVar101) {
                iVar27 = iVar101;
              }
              if (iVar27 == 1) {
                pcVar53 = *(char **)pcVar54;
                if (-1 < iVar101) {
                  pcVar53 = pcVar54;
                }
                if (*pcVar53 == 'z') {
                  uVar61 = *(undefined8 *)(puVar24 + 2);
                  if (*(char *)(puVar24 + 0xb) != '\x01') {
                    uVar61 = 0x7ff8000000000000;
                  }
                  auStack_c0._0_8_ = uVar61;
                  goto code_r0x8030d2ff;
                }
              }
              puVar24 = puVar24 + 0xc;
              iVar14 = iVar14 + -0x30;
            } while (iVar14 != 0);
          }
        }
        puVar44 = (undefined8 *)unnamed_function_2521();
        uVar61 = *puVar44;
        if (*(char *)((int)puVar44 + 0x24) != '\x01') {
          uVar61 = 0x7ff8000000000000;
        }
        auStack_c0._0_8_ = uVar61;
        if ((char)piVar43[9] == '\x04') {
code_r0x8030d2ff:
          puVar24 = (undefined4 *)piVar43[7];
          if (puVar24 == (undefined4 *)0x0) {
            puVar24 = (undefined4 *)0x1786ec;
          }
          if (puVar24[1] != 0) {
            iVar14 = puVar24[1] * 0x30;
            puVar24 = (undefined4 *)*puVar24;
            do {
              pcVar54 = (char *)*puVar24;
              iVar101 = (int)pcVar54[0xb];
              iVar27 = *(int *)(pcVar54 + 4);
              if (-1 < iVar101) {
                iVar27 = iVar101;
              }
              if (iVar27 == 1) {
                pcVar53 = *(char **)pcVar54;
                if (-1 < iVar101) {
                  pcVar53 = pcVar54;
                }
                if (*pcVar53 == 'w') {
                  puVar44 = (undefined8 *)(puVar24 + 2);
                  goto code_r0x8030d378;
                }
              }
              puVar24 = puVar24 + 0xc;
              iVar14 = iVar14 + -0x30;
            } while (iVar14 != 0);
          }
        }
        puVar44 = (undefined8 *)unnamed_function_2521();
code_r0x8030d378:
        auStack_c0._8_8_ = *puVar44;
        if (*(char *)((int)puVar44 + 0x24) != '\x01') {
          auStack_c0._8_8_ = 0x7ff8000000000000;
        }
        if ((char)piVar16[9] == '\x04') {
          puVar24 = (undefined4 *)piVar16[7];
          if (puVar24 == (undefined4 *)0x0) {
            puVar24 = (undefined4 *)0x1786ec;
          }
          if (puVar24[1] != 0) {
            iVar14 = puVar24[1] * 0x30;
            puVar24 = (undefined4 *)*puVar24;
            do {
              pcVar54 = (char *)*puVar24;
              iVar101 = (int)pcVar54[0xb];
              iVar27 = *(int *)(pcVar54 + 4);
              if (-1 < iVar101) {
                iVar27 = iVar101;
              }
              if (iVar27 == 1) {
                pcVar53 = *(char **)pcVar54;
                if (-1 < iVar101) {
                  pcVar53 = pcVar54;
                }
                if (*pcVar53 == 'x') {
                  uStack_b0 = *(undefined8 *)(puVar24 + 2);
                  if (*(char *)(puVar24 + 0xb) != '\x01') {
                    uStack_b0 = 0x7ff8000000000000;
                  }
                  goto code_r0x8030d46f;
                }
              }
              puVar24 = puVar24 + 0xc;
              iVar14 = iVar14 + -0x30;
            } while (iVar14 != 0);
          }
        }
        puVar44 = (undefined8 *)unnamed_function_2521();
        uStack_b0 = *puVar44;
        if (*(char *)((int)puVar44 + 0x24) != '\x01') {
          uStack_b0 = 0x7ff8000000000000;
        }
        if ((char)piVar16[9] == '\x04') {
code_r0x8030d46f:
          puVar24 = (undefined4 *)piVar16[7];
          if (puVar24 == (undefined4 *)0x0) {
            puVar24 = (undefined4 *)0x1786ec;
          }
          if (puVar24[1] != 0) {
            iVar14 = puVar24[1] * 0x30;
            puVar24 = (undefined4 *)*puVar24;
            do {
              pcVar54 = (char *)*puVar24;
              iVar101 = (int)pcVar54[0xb];
              iVar27 = *(int *)(pcVar54 + 4);
              if (-1 < iVar101) {
                iVar27 = iVar101;
              }
              if (iVar27 == 1) {
                pcVar53 = *(char **)pcVar54;
                if (-1 < iVar101) {
                  pcVar53 = pcVar54;
                }
                if (*pcVar53 == 'y') {
                  uVar61 = *(undefined8 *)(puVar24 + 2);
                  if (*(char *)(puVar24 + 0xb) != '\x01') {
                    uVar61 = 0x7ff8000000000000;
                  }
                  auStack_a8._0_8_ = uVar61;
                  goto code_r0x8030d52d;
                }
              }
              puVar24 = puVar24 + 0xc;
              iVar14 = iVar14 + -0x30;
            } while (iVar14 != 0);
          }
        }
        puVar44 = (undefined8 *)unnamed_function_2521();
        uVar61 = *puVar44;
        if (*(char *)((int)puVar44 + 0x24) != '\x01') {
          uVar61 = 0x7ff8000000000000;
        }
        auStack_a8._0_8_ = uVar61;
        if ((char)piVar16[9] == '\x04') {
code_r0x8030d52d:
          puVar24 = (undefined4 *)piVar16[7];
          if (puVar24 == (undefined4 *)0x0) {
            puVar24 = (undefined4 *)0x1786ec;
          }
          if (puVar24[1] != 0) {
            iVar14 = puVar24[1] * 0x30;
            puVar24 = (undefined4 *)*puVar24;
            do {
              pcVar54 = (char *)*puVar24;
              iVar101 = (int)pcVar54[0xb];
              iVar27 = *(int *)(pcVar54 + 4);
              if (-1 < iVar101) {
                iVar27 = iVar101;
              }
              if (iVar27 == 1) {
                pcVar53 = *(char **)pcVar54;
                if (-1 < iVar101) {
                  pcVar53 = pcVar54;
                }
                if (*pcVar53 == 'z') {
                  puVar44 = (undefined8 *)(puVar24 + 2);
                  goto code_r0x8030d5a6;
                }
              }
              puVar24 = puVar24 + 0xc;
              iVar14 = iVar14 + -0x30;
            } while (iVar14 != 0);
          }
        }
        puVar44 = (undefined8 *)unnamed_function_2521();
code_r0x8030d5a6:
        auStack_a8._8_8_ = *puVar44;
        if (*(char *)((int)puVar44 + 0x24) != '\x01') {
          auStack_a8._8_8_ = 0x7ff8000000000000;
        }
        auVar72._0_8_ = auStack_a8._8_8_;
        auVar76._4_12_ = auVar72._4_12_;
        uVar50 = uStack_94._4_4_;
        if (uStack_94._4_4_ == uStack_8c) {
          uVar47 = uStack_94._4_4_ + 1;
          if (0x2aaaaaa < uVar47) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar21 = uStack_8c << 1;
          if (uStack_8c << 1 <= uVar47) {
            uVar21 = uVar47;
          }
          uVar47 = 0x2aaaaaa;
          if (uStack_8c < 0x1555555) {
            uVar47 = uVar21;
          }
          if (uVar47 == 0) {
            iVar14 = 0;
          }
          else {
            if (0x2aaaaaa < uVar47) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            iVar14 = export::_Znwm(uVar47 * 0x60);
          }
          puVar44 = (undefined8 *)(iVar14 + uVar50 * 0x60);
          if ((int)uStack_f0 < 0) {
            auVar75._0_8_ = (double)CONCAT44((int)((ulonglong)auVar75._0_8_ >> 0x20),ppppuStack_f8);
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar44,ppppuStack_f8,ppuStack_f4);
            uVar50 = uStack_94._4_4_;
          }
          else {
            *(undefined8 *****)(puVar44 + 1) = uStack_f0;
            *puVar44 = CONCAT44(ppuStack_f4,ppppuStack_f8);
          }
          memory_copy(0,0,0x50,&ppuStack_e8,puVar44 + 2);
          puVar55 = puVar44 + uVar50 * -0xc;
          puVar97 = (undefined8 *)uStack_94;
          if (uVar50 != 0) {
            iVar14 = uVar50 * 0x60;
            puVar10 = puVar55;
            if (((iVar14 - 0x60U) / 0x60 & 1) == 0) {
              *(undefined4 *)(puVar55 + 1) = *(undefined4 *)((undefined8 *)uStack_94 + 1);
              *puVar55 = *(undefined8 *)uStack_94;
              *(undefined8 *)uStack_94 = 0;
              *(undefined4 *)((undefined8 *)uStack_94 + 1) = 0;
              memory_copy(0,0,0x50,(undefined8 *)uStack_94 + 2,puVar55 + 2);
              puVar97 = (undefined8 *)uStack_94 + 0xc;
              puVar10 = puVar55 + 0xc;
            }
            puVar12 = (undefined8 *)uStack_94;
            if (0x5f < iVar14 - 0x60U) {
              do {
                *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(puVar97 + 1);
                *puVar10 = *puVar97;
                *puVar97 = 0;
                *(undefined4 *)(puVar97 + 1) = 0;
                memory_copy(0,0,0x50,puVar97 + 2,puVar10 + 2);
                *(undefined4 *)(puVar10 + 0xd) = *(undefined4 *)(puVar97 + 0xd);
                puVar10[0xc] = puVar97[0xc];
                puVar97[0xc] = 0;
                *(undefined4 *)(puVar97 + 0xd) = 0;
                memory_copy(0,0,0x50,puVar97 + 0xe,puVar10 + 0xe);
                puVar10 = puVar10 + 0x18;
                puVar97 = puVar97 + 0x18;
              } while (puVar97 != (undefined8 *)uStack_94 + uVar50 * 0xc);
            }
            do {
              if (*(char *)((int)puVar12 + 0xb) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar12);
              }
              puVar12 = puVar12 + 0xc;
              iVar14 = iVar14 + -0x60;
            } while (iVar14 != 0);
            puVar97 = (undefined8 *)uStack_94;
          }
          uStack_94 = CONCAT44((int)(uVar50 * 0x60 + 0x60) / 0x60,puVar55);
          uStack_8c = uVar47;
          if (puVar97 != (undefined8 *)0x0) {
            unnamed_function_14769(puVar97);
          }
        }
        else {
          puVar44 = (undefined8 *)((int)(undefined8 *)uStack_94 + uStack_94._4_4_ * 0x60);
          if ((int)uStack_f0 < 0) {
            auVar75._0_8_ = (double)CONCAT44((int)((ulonglong)auVar75._0_8_ >> 0x20),ppppuStack_f8);
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar44,ppppuStack_f8,ppuStack_f4);
          }
          else {
            *(undefined8 *****)(puVar44 + 1) = uStack_f0;
            *puVar44 = CONCAT44(ppuStack_f4,ppppuStack_f8);
          }
          memory_copy(0,0,0x50,&ppuStack_e8,puVar44 + 2);
        }
        uStack_94 = CONCAT44(((int)puVar44 + (0x60 - (int)(undefined8 *)uStack_94)) / 0x60,
                             (undefined8 *)uStack_94);
        uVar50 = 0;
        if (*(char *)(iStack_68 + 0x24) == '\x04') {
          piVar60 = *(int **)(iStack_68 + 0x1c);
          if (piVar60 == (int *)0x0) {
            piVar60 = (int *)0x1786ec;
          }
          if (piVar60[1] != 0) {
            iVar14 = piVar60[1] * 0x30;
            piVar60 = (int *)*piVar60;
            do {
              plVar35 = (longlong *)*piVar60;
              iVar101 = (int)*(char *)((int)plVar35 + 0xb);
              iVar27 = *(int *)((int)plVar35 + 4);
              if (-1 < iVar101) {
                iVar27 = iVar101;
              }
              if (iVar27 == 0xb) {
                plVar30 = *(longlong **)plVar35;
                if (-1 < iVar101) {
                  plVar30 = plVar35;
                }
                auVar73._8_8_ = auVar76._8_8_;
                auVar73._0_8_ = *(ulonglong *)((int)plVar30 + 3) ^ 0x746e656e6f706d6f;
                auVar76._4_12_ = auVar73._4_12_;
                if (*plVar30 == 0x6e6f706d6f435f6d && auVar73._0_8_ == 0) {
                  piVar60 = piVar60 + 2;
                  goto code_r0x8030d94a;
                }
              }
              piVar60 = piVar60 + 0xc;
              iVar14 = iVar14 + -0x30;
            } while (iVar14 != 0);
          }
        }
        piVar60 = (int *)unnamed_function_2521();
code_r0x8030d94a:
        iVar101 = unnamed_function_2524(piVar60);
        iVar27 = uStack_3c._4_4_;
        iVar14 = (int)uStack_3c;
        do {
          bVar1 = *(byte *)(iVar101 + 0x24);
          if (bVar1 == 5) {
            if (*(int *)(iVar101 + 0x20) == 0) {
              uVar47 = 0;
            }
            else {
              uVar47 = *(uint *)(*(int *)(iVar101 + 0x20) + 4);
            }
          }
          else if (bVar1 < 6) {
            uVar47 = 0;
            if ((bVar1 == 2) && (iVar102 = *(int *)(iVar101 + 0x14), uVar47 = 0, iVar102 != 0)) {
              uVar47 = *(uint *)(iVar102 + 4);
              if (-1 < *(char *)(iVar102 + 0xb)) {
                uVar47 = (int)*(char *)(iVar102 + 0xb);
              }
            }
          }
          else {
            if (*(int *)(iVar101 + 0x18) == 0) {
              uVar47 = 0;
            }
            else {
              uVar47 = *(uint *)(*(int *)(iVar101 + 0x18) + 8) & 0x7fffffff;
            }
            uVar47 = uVar47 >> (*(byte *)((char)bVar1 + 0x18c406) & 0x1f);
          }
          if (uVar47 <= uVar50) goto code_r0x8030dd42;
          if (((bVar1 == 5) && (piVar60 = *(int **)(iVar101 + 0x20), piVar60 != (int *)0x0)) &&
             (uVar50 < (uint)piVar60[1])) {
            iVar102 = *piVar60 + uVar50 * 0x28;
          }
          else {
            iVar102 = unnamed_function_2521();
          }
          if (*(char *)(iVar102 + 0x24) == '\x04') {
            piVar60 = *(int **)(iVar102 + 0x1c);
            if (piVar60 == (int *)0x0) {
              piVar60 = (int *)0x1786ec;
            }
            if (piVar60[1] != 0) {
              iVar102 = piVar60[1] * 0x30;
              piVar60 = (int *)*piVar60;
              do {
                piVar43 = (int *)*piVar60;
                iVar18 = (int)*(char *)((int)piVar43 + 0xb);
                iVar100 = piVar43[1];
                if (-1 < iVar18) {
                  iVar100 = iVar18;
                }
                if (iVar100 == 5) {
                  piVar16 = (int *)*piVar43;
                  if (-1 < iVar18) {
                    piVar16 = piVar43;
                  }
                  if (*piVar16 == 0x73726966 && (char)piVar16[1] == 't') {
                    pdVar20 = (double *)(piVar60 + 2);
                    goto code_r0x8030dac4;
                  }
                }
                piVar60 = piVar60 + 0xc;
                iVar102 = iVar102 + -0x30;
              } while (iVar102 != 0);
            }
          }
          pdVar20 = (double *)unnamed_function_2521();
code_r0x8030dac4:
          if (*(char *)((int)pdVar20 + 0x24) == '\x01') {
            auVar74._8_8_ = auVar76._8_8_;
            auVar74._0_8_ = 0x405c800000000000;
            auVar76._4_12_ = auVar74._4_12_;
            if (*pdVar20 == 114.0) {
              uVar49 = *auVar76._0_4_;
              if (((*(char *)(iVar101 + 0x24) == '\x05') &&
                  (piVar60 = *(int **)(iVar101 + 0x20), piVar60 != (int *)0x0)) &&
                 (uVar50 < (uint)piVar60[1])) {
                iVar102 = *piVar60 + uVar50 * 0x28;
              }
              else {
                iVar102 = unnamed_function_2521();
              }
              if (*(char *)(iVar102 + 0x24) == '\x04') {
                piVar60 = *(int **)(iVar102 + 0x1c);
                if (piVar60 == (int *)0x0) {
                  piVar60 = (int *)0x1786ec;
                }
                if (piVar60[1] != 0) {
                  iVar102 = piVar60[1] * 0x30;
                  piVar60 = (int *)*piVar60;
                  do {
                    piVar43 = (int *)*piVar60;
                    iVar18 = (int)*(char *)((int)piVar43 + 0xb);
                    iVar100 = piVar43[1];
                    if (-1 < iVar18) {
                      iVar100 = iVar18;
                    }
                    if (iVar100 == 6) {
                      piVar16 = (int *)*piVar43;
                      if (-1 < iVar18) {
                        piVar16 = piVar43;
                      }
                      if (*piVar16 == 0x6f636573 && (short)piVar16[1] == 0x646e) {
                        piVar60 = piVar60 + 2;
                        goto code_r0x8030dbb5;
                      }
                    }
                    piVar60 = piVar60 + 0xc;
                    iVar102 = iVar102 + -0x30;
                  } while (iVar102 != 0);
                }
              }
              piVar60 = (int *)unnamed_function_2521();
code_r0x8030dbb5:
              auVar75._0_8_ = *(double *)(piVar60 + 3);
              auVar75._8_8_ = auVar74._8_8_;
              auVar76._4_12_ = auVar75._4_12_;
              iVar102 = unnamed_function_1653(uVar49,auVar75._0_8_);
              if (iVar102 != 0) {
                auVar75._0_8_ = (double)CONCAT44((int)((ulonglong)auVar75._0_8_ >> 0x20),iVar102);
                iVar100 = unnamed_function_2466(*auVar76._0_4_,iVar102);
                if (iVar100 != 0) {
                  auVar75._0_8_ = (double)CONCAT44((int)((ulonglong)auVar75._0_8_ >> 0x20),0x145107)
                  ;
                  iVar18 = unnamed_function_3172(iVar100,0x145107);
                  if ((iVar18 != 0) && (iVar100 = unnamed_function_3173(iVar100), iVar100 == 1)) {
                    auVar75._0_8_ =
                         (double)CONCAT44((int)((ulonglong)auVar75._0_8_ >> 0x20),auVar76._0_4_);
                    unnamed_function_2465(&ppuStack_130,auVar76._0_4_,iVar102);
                    if (ppuStack_130 == (undefined4 **)0x0) {
                      auVar90._0_8_ = NAN;
                      auVar78 = auVar76;
                    }
                    else {
                      auVar77._4_12_ = auVar76._4_12_;
                      auVar77._0_4_ = 4;
                      if (*(char *)(ppuStack_130 + 9) == '\x04') {
                        piVar60 = ppuStack_130[7];
                        auVar77._0_4_ = 0x1786ec;
                        if (piVar60 == (int *)0x0) {
                          piVar60 = (int *)0x1786ec;
                        }
                        if (piVar60[1] != 0) {
                          auVar77._0_4_ = 0x30;
                          iVar102 = piVar60[1] * 0x30;
                          puVar24 = (undefined4 *)*piVar60;
                          do {
                            piVar60 = (int *)*puVar24;
                            iVar18 = (int)*(char *)((int)piVar60 + 0xb);
                            iVar100 = piVar60[1];
                            if (-1 < iVar18) {
                              iVar100 = iVar18;
                            }
                            if (iVar100 == 4) {
                              piVar43 = (int *)*piVar60;
                              if (-1 < iVar18) {
                                piVar43 = piVar60;
                              }
                              if (*piVar43 == 0x65646f6d) {
                                auVar77._0_4_ = 8;
                                pdVar20 = (double *)(puVar24 + 2);
                                goto code_r0x8030dc88;
                              }
                            }
                            puVar24 = puVar24 + 0xc;
                            auVar77._0_4_ = 0x30;
                            iVar102 = iVar102 + -0x30;
                          } while (iVar102 != 0);
                        }
                      }
                      pdVar20 = (double *)unnamed_function_2521();
code_r0x8030dc88:
                      auVar90._0_8_ = *pdVar20;
                      auVar78._8_8_ = auVar77._8_8_;
                      auVar78._0_8_ = 0x7ff8000000000000;
                      if (*(char *)((int)pdVar20 + 0x24) != '\x01') {
                        auVar90._0_8_ = NAN;
                      }
                    }
                    ppiVar9 = ppiStack_12c;
                    auVar79._8_8_ = auVar78._8_8_;
                    auVar79._0_8_ = auVar90._0_8_;
                    auVar76._4_12_ = auVar79._4_12_;
                    if ((ppiStack_12c != (int **)0x0) &&
                       (piVar60 = ppiStack_12c[1], ppiStack_12c[1] = (int *)((int)piVar60 + -1),
                       piVar60 == (int *)0x0)) {
                      (**(code **)((ulonglong)(uint)(*ppiStack_12c)[2] * 4))(ppiStack_12c);
                      piVar60 = ppiVar9[2];
                      if ((piVar60 == (int *)0x0) ||
                         (ppiVar9[2] = (int *)((int)piVar60 + -1), piVar60 == (int *)0x0)) {
                        (**(code **)((ulonglong)(uint)(*ppiVar9)[4] * 4))(ppiVar9);
                      }
                    }
                    if (auVar90._0_8_ == 0.0 || auVar90._0_8_ == 1.0) goto code_r0x8030dd27;
                  }
                }
              }
            }
          }
          uVar50 = uVar50 + 1;
        } while( true );
      }
      goto code_r0x8030ee20;
    }
    goto code_r0x8030ee76;
  }
code_r0x8030ef5b:
  ppuVar22 = (undefined4 **)export::_Znwm(0x18);
  uVar49 = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
  ppuVar22[5] = (undefined4 *)0x0;
  *ppuVar22 = (undefined4 *)0x18c2ec;
  *(undefined1 (*) [16])(ppuVar22 + 1) = ZEXT816(0);
  puStack_8 = (undefined8 *)0x0;
  uStack_10 = 0;
  ppuVar26 = ppuVar22 + 3;
  if (uStack_20._4_4_ != 0) {
    puVar36 = (undefined4 *)uStack_20 + uStack_20._4_4_ * 2;
    puVar24 = (undefined4 *)uStack_20;
    do {
      uVar49 = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
      ppuVar37 = (undefined4 **)*puVar24;
      ppuVar38 = (undefined4 **)puVar24[1];
      if (ppuVar38 != (undefined4 **)0x0) {
        ppuVar38[1] = (undefined4 *)((int)ppuVar38[1] + 1);
      }
      ppuVar22[1] = (undefined4 *)((int)ppuVar22[1] + 1);
      ppppuVar23 = (undefined8 ****)export::_Znwm(0x34);
      *ppppuVar23 = (undefined8 ***)0x17439c;
      *(undefined1 (*) [16])(ppppuVar23 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(ppppuVar23 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(ppppuVar23 + 9) = ZEXT816(0);
      ppppuVar58 = ppppuVar23 + 3;
      uStack_88 = CONCAT44(ppppuVar23,ppppuVar58);
      if (*(char *)(ppuVar37 + 9) == '\x03') {
        auVar90._0_8_ = (double)CONCAT44(uVar49,puVar29);
        unnamed_function_2483(&uStack_78,puVar29,ppuVar37 + 2);
      }
      else {
        puStack_ec = (undefined4 *)0x0;
        ppuStack_e8 = (undefined4 **)0x0;
        ppuStack_e4 = (undefined4 **)0x0;
        ppuStack_e0 = (undefined4 **)0x0;
        puVar25 = (undefined4 *)export::_Znwm(0x68);
        *puVar25 = 0x1792e4;
        *(undefined8 *)(puVar25 + 1) = 0;
        memory_fill(0,0x58,0,puVar25 + 4);
        ppuStack_dc = (undefined4 **)0x0;
        pppuStack_d8 = (undefined8 ***)0x0;
        pppuStack_d4 = (undefined8 ***)((uint)pppuStack_d4 & 0xffffff00);
        uStack_f0 = (undefined8 ****)0x0;
        ppppuStack_f8 = (undefined8 ****)0x0;
        ppuStack_f4 = (undefined4 **)0x0;
        uStack_78 = CONCAT44(puVar25,puVar25 + 4);
        auStack_178._4_4_ = ppuStack_e4;
        auStack_178._0_4_ = ppuStack_e8;
        auStack_178._8_4_ = ppuStack_e0;
        auStack_178._12_4_ = 0;
        auStack_188._12_4_ = puStack_ec;
        auStack_188._0_12_ = ZEXT812(0);
        lStack_168 = ZEXT48(pppuStack_d4) << 0x20;
        auVar90._0_8_ = (double)CONCAT44(uVar49,auStack_188);
        unnamed_function_1796(&uStack_78,auStack_188);
      }
      ppppiVar39 = (int ****)*puVar29;
      ppuVar40 = (undefined4 **)puVar29[1];
      if (ppuVar40 != (undefined4 **)0x0) {
        ppuVar40[1] = (undefined4 *)((int)ppuVar40[1] + 1);
      }
      if (ppuVar38 != (undefined4 **)0x0) {
        ppuVar38[1] = (undefined4 *)((int)ppuVar38[1] + 1);
      }
      ppuVar41 = (undefined4 **)*param3;
      ppuVar42 = (undefined4 **)param3[1];
      if (ppuVar42 != (undefined4 **)0x0) {
        ppuVar42[1] = (undefined4 *)((int)ppuVar42[1] + 1);
      }
      ppuVar22[1] = (undefined4 *)((int)ppuVar22[1] + 1);
      ppppuVar23[1] = (undefined8 ***)((int)ppppuVar23[1] + 1);
      uStack_4c = 0x18c360;
      puStack_50 = (undefined8 *)0xd66;
      ppppuStack_f8 = (undefined8 ****)ppppiVar39;
      ppuStack_f4 = ppuVar40;
      ppuStack_e8 = ppuVar41;
      ppuStack_e4 = ppuVar42;
      ppuStack_e0 = ppuVar26;
      ppuStack_dc = ppuVar22;
      pppuStack_d8 = (undefined8 ***)ppppuVar58;
      pppuStack_d4 = (undefined8 ***)ppppuVar23;
      pppuStack_58 = (undefined4 ***)export::_Znwm(0x28);
      pppuStack_58[1] = ppuVar40;
      *pppuStack_58 = ppppiVar39;
      if (ppuVar40 != (undefined4 **)0x0) {
        ppuVar40[1] = (undefined4 *)((int)ppuVar40[1] + 1);
      }
      pppuStack_58[3] = ppuVar38;
      pppuStack_58[2] = ppuVar37;
      pppuStack_58[5] = ppuVar42;
      pppuStack_58[4] = ppuVar41;
      uStack_f0 = (undefined8 ****)0x0;
      puStack_ec = (undefined4 *)0x0;
      if (ppuVar42 != (undefined4 **)0x0) {
        ppuVar42[1] = (undefined4 *)((int)ppuVar42[1] + 1);
      }
      pppuStack_58[9] = ppppuVar23;
      pppuStack_58[8] = ppppuVar58;
      pppuStack_58[7] = ppuVar22;
      pppuStack_58[6] = ppuVar26;
      ppuStack_e0 = (undefined4 **)0x0;
      ppuStack_dc = (undefined4 **)0x0;
      pppuStack_d8 = (undefined8 ***)0x0;
      pppuStack_d4 = (undefined8 ***)0x0;
      unnamed_function_3025(&ppppuStack_f8);
      pcVar54 = (char *)uStack_78;
      uVar49 = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
      if (*(char *)uStack_78 == '\x01') {
        if (((char *)uStack_78)[1] == '\0') {
          auVar90._0_8_ = (double)CONCAT44(uVar49,(char *)uStack_78 + 8);
          (**(code **)(ZEXT48(puStack_50) * 4))(&pppuStack_58,auVar90._0_8_);
        }
      }
      else {
        if (*(int *)((char *)uStack_78 + 0x40) == *(int *)((char *)uStack_78 + 0x44)) {
          auVar90._0_8_ = (double)CONCAT44(uVar49,&pppuStack_58);
          puVar44 = (undefined8 *)unnamed_function_180((char *)uStack_78 + 0x3c,&pppuStack_58);
        }
        else {
          puVar44 = (undefined8 *)
                    (*(int *)((char *)uStack_78 + 0x3c) + *(int *)((char *)uStack_78 + 0x40) * 0x10)
          ;
          *puVar44 = CONCAT44(ppppiStack_54,pppuStack_58);
          *(undefined8 **)(puVar44 + 1) = puStack_50;
          *(int *)((int)puVar44 + 0xc) = uStack_4c;
          if (*(int *)(uStack_4c + 4) != 0) {
            puStack_50 = (undefined8 *)0x0;
            uStack_4c = 0x1743cc;
          }
          puVar44 = puVar44 + 2;
        }
        *(int *)(pcVar54 + 0x40) = (int)puVar44 - *(int *)(pcVar54 + 0x3c) >> 4;
      }
      ppppuVar23[1] = (undefined8 ***)((int)ppppuVar23[1] + 1);
      puStack_ec = (undefined4 *)0x18c370;
      uStack_f0 = (undefined8 ****)0xd67;
      pppppuVar28 = (undefined8 *****)export::_Znwm(8);
      pppppuVar28[1] = ppppuVar23;
      *pppppuVar28 = ppppuVar58;
      pcVar54 = (char *)uStack_78;
      uVar49 = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
      ppppuStack_f8 = (undefined8 ****)pppppuVar28;
      if (*(char *)uStack_78 == '\x01') {
        puVar25 = (undefined4 *)0x18c370;
        if (((char *)uStack_78)[1] == '\x01') {
          if (((char *)uStack_78)[0x3b] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&ppuStack_130,*(undefined4 *)((char *)uStack_78 + 0x30),
                       *(undefined4 *)((char *)uStack_78 + 0x34));
          }
          else {
            puStack_128 = *(undefined8 **)((char *)uStack_78 + 0x38);
            ppuStack_130 = (undefined4 **)*(undefined8 *)((char *)uStack_78 + 0x30);
            ppiStack_12c = (int **)((ulonglong)*(undefined8 *)((char *)uStack_78 + 0x30) >> 0x20);
          }
          auVar90._0_8_ = (double)CONCAT44(uVar49,&ppuStack_130);
          unnamed_function_193(pppppuVar28,&ppuStack_130);
          if ((int)puStack_128 < 0) {
            unnamed_function_14769(ppuStack_130);
          }
        }
      }
      else {
        if (*(int *)((char *)uStack_78 + 0x4c) == *(int *)((char *)uStack_78 + 0x50)) {
          auVar90._0_8_ = (double)CONCAT44(uVar49,&ppppuStack_f8);
          puVar44 = (undefined8 *)unnamed_function_180((char *)uStack_78 + 0x48,&ppppuStack_f8);
        }
        else {
          puVar44 = (undefined8 *)
                    (*(int *)((char *)uStack_78 + 0x48) + *(int *)((char *)uStack_78 + 0x4c) * 0x10)
          ;
          *(undefined4 *)((int)puVar44 + 0xc) = 0x18c370;
          *puVar44 = CONCAT44(ppuStack_f4,pppppuVar28);
          *(undefined4 *)(puVar44 + 1) = 0xd67;
          puStack_ec = (undefined4 *)0x1743cc;
          uStack_f0 = (undefined8 ****)0x0;
          puVar44 = puVar44 + 2;
        }
        *(int *)(pcVar54 + 0x4c) = (int)puVar44 - *(int *)(pcVar54 + 0x48) >> 4;
        puVar25 = puStack_ec;
      }
      if (puVar25[1] != 0) {
        (**(code **)((ulonglong)(uint)puVar25[1] * 4))(ppppuStack_f8);
      }
      if (*(uint *)(uStack_4c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(uStack_4c + 4) * 4))(pppuStack_58);
      }
      piVar60 = uStack_78._4_4_;
      if ((uStack_78._4_4_ != (int *)0x0) &&
         (iVar14 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
        iVar14 = piVar60[2];
        if ((iVar14 == 0) || (piVar60[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar60 + 0x10) * 4))(piVar60);
        }
      }
      puVar25 = ppuVar22[1];
      ppuVar22[1] = (undefined4 *)((int)puVar25 + -1);
      if (puVar25 == (undefined4 *)0x0) {
        (**(code **)((ulonglong)(uint)(*ppuVar22)[2] * 4))(ppuVar22);
        puVar25 = ppuVar22[2];
        if ((puVar25 == (undefined4 *)0x0) ||
           (ppuVar22[2] = (undefined4 *)((int)puVar25 + -1), puVar25 == (undefined4 *)0x0)) {
          (**(code **)((ulonglong)(uint)(*ppuVar22)[4] * 4))(ppuVar22);
        }
      }
      if ((ppuVar38 != (undefined4 **)0x0) &&
         (puVar25 = ppuVar38[1], ppuVar38[1] = (undefined4 *)((int)puVar25 + -1),
         puVar25 == (undefined4 *)0x0)) {
        (**(code **)((ulonglong)(uint)(*ppuVar38)[2] * 4))(ppuVar38);
        puVar25 = ppuVar38[2];
        if ((puVar25 == (undefined4 *)0x0) ||
           (ppuVar38[2] = (undefined4 *)((int)puVar25 + -1), puVar25 == (undefined4 *)0x0)) {
          (**(code **)((ulonglong)(uint)(*ppuVar38)[4] * 4))(ppuVar38);
        }
      }
      if (uStack_10._4_4_ == (int *)puStack_8) {
        auVar90._0_8_ = (double)CONCAT44((int)((ulonglong)auVar90._0_8_ >> 0x20),&uStack_88);
        puVar44 = (undefined8 *)unnamed_function_346(&uStack_10,&uStack_88);
      }
      else {
        puVar44 = (undefined8 *)((int)uStack_10 + (int)uStack_10._4_4_ * 8);
        *puVar44 = uStack_88;
        uStack_88 = 0;
        puVar44 = puVar44 + 1;
      }
      uStack_10 = CONCAT44((int)puVar44 - (int)uStack_10 >> 3,(int)uStack_10);
      piVar60 = (int *)uStack_88._4_4_;
      if ((uStack_88._4_4_ != (undefined4 **)0x0) &&
         (iVar14 = ((int *)uStack_88._4_4_)[1], ((int *)uStack_88._4_4_)[1] = iVar14 + -1,
         iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)((int)*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
        iVar14 = piVar60[2];
        if ((iVar14 == 0) || (piVar60[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar60 + 0x10) * 4))(piVar60);
        }
      }
      uVar49 = (undefined4)((ulonglong)auVar90._0_8_ >> 0x20);
      puVar24 = puVar24 + 2;
    } while (puVar24 != puVar36);
  }
  if (*(char *)(puVar29[4] + 0x24) == '\x04') {
    piVar60 = *(int **)(puVar29[4] + 0x1c);
    if (piVar60 == (int *)0x0) {
      piVar60 = (int *)0x1786ec;
    }
    if (piVar60[1] != 0) {
      iVar14 = piVar60[1] * 0x30;
      piVar60 = (int *)*piVar60;
      do {
        piVar43 = (int *)*piVar60;
        iVar101 = (int)*(char *)((int)piVar43 + 0xb);
        iVar27 = piVar43[1];
        if (-1 < iVar101) {
          iVar27 = iVar101;
        }
        if (iVar27 == 6) {
          piVar16 = (int *)*piVar43;
          if (-1 < iVar101) {
            piVar16 = piVar43;
          }
          if (*piVar16 == 0x614e5f6d && (short)piVar16[1] == 0x656d) {
            piVar60 = piVar60 + 2;
            goto code_r0x8030f6f7;
          }
        }
        piVar60 = piVar60 + 0xc;
        iVar14 = iVar14 + -0x30;
      } while (iVar14 != 0);
    }
  }
  piVar60 = (int *)unnamed_function_2521();
code_r0x8030f6f7:
  if ((char)piVar60[9] == '\x02') {
    if (*(char *)(puVar29[4] + 0x24) == '\x04') {
      piVar60 = *(int **)(puVar29[4] + 0x1c);
      if (piVar60 == (int *)0x0) {
        piVar60 = (int *)0x1786ec;
      }
      if (piVar60[1] != 0) {
        iVar14 = piVar60[1] * 0x30;
        piVar60 = (int *)*piVar60;
        do {
          piVar43 = (int *)*piVar60;
          iVar101 = (int)*(char *)((int)piVar43 + 0xb);
          iVar27 = piVar43[1];
          if (-1 < iVar101) {
            iVar27 = iVar101;
          }
          if (iVar27 == 6) {
            piVar16 = (int *)*piVar43;
            if (-1 < iVar101) {
              piVar16 = piVar43;
            }
            if (*piVar16 == 0x614e5f6d && (short)piVar16[1] == 0x656d) {
              piVar60 = piVar60 + 2;
              goto code_r0x8030f7a1;
            }
          }
          piVar60 = piVar60 + 0xc;
          iVar14 = iVar14 + -0x30;
        } while (iVar14 != 0);
      }
    }
    piVar60 = (int *)unnamed_function_2521();
code_r0x8030f7a1:
    puVar44 = (undefined8 *)piVar60[5];
    if (puVar44 == (undefined8 *)0x0) {
      pppuVar45 = (undefined4 ***)0x0;
      pppuStack_58 = (undefined4 ***)0x0;
    }
    else {
      pppuVar45 = (undefined4 ***)export::_Znwm(0xc);
      if (*(char *)((int)puVar44 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (pppuVar45,*(undefined4 *)puVar44,*(undefined4 *)((int)puVar44 + 4));
        pppuStack_58 = pppuVar45;
      }
      else {
        pppuVar45[2] = *(undefined4 ***)(puVar44 + 1);
        *(undefined8 *)pppuVar45 = *puVar44;
        pppuStack_58 = pppuVar45;
      }
    }
  }
  else {
    puVar29 = (undefined4 *)unnamed_function_1902(&pppuStack_58);
    pppuVar45 = (undefined4 ***)*puVar29;
  }
  pppuVar46 = pppuVar45;
  if (pppuVar45 == (undefined4 ***)0x0) {
    pppuVar46 = (undefined4 ***)0x1786f8;
  }
  if (*(char *)((int)pppuVar46 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&ppppuStack_f8,*pppuVar46,pppuVar46[1]);
    pppuVar45 = pppuStack_58;
  }
  else {
    uStack_f0 = (undefined8 ****)pppuVar46[2];
    ppppuStack_f8 = (undefined8 ****)*(undefined8 *)pppuVar46;
    ppuStack_f4 = (undefined4 **)((ulonglong)*(undefined8 *)pppuVar46 >> 0x20);
  }
  if (pppuVar45 != (undefined4 ***)0x0) {
    if (*(char *)((int)pppuVar45 + 0xb) < '\0') {
      unnamed_function_14769(*pppuVar45);
    }
    unnamed_function_14769(pppuVar45);
  }
  unnamed_function_6982(&pppuStack_58,&uStack_10);
  ppuVar22[1] = (undefined4 *)((int)ppuVar22[1] + 1);
  uStack_154 = *param3;
  piStack_150 = (int *)param3[1];
  if (piStack_150 != (int *)0x0) {
    piStack_150[1] = piStack_150[1] + 1;
  }
  if ((int)uStack_f0 < 0) {
    ppuStack_15c = ppuVar26;
    ppuStack_158 = ppuVar22;
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_14c,ppppuStack_f8,ppuStack_f4);
  }
  else {
    pppuStack_144 = (undefined8 ***)uStack_f0;
    uStack_14c = CONCAT44(ppuStack_f4,ppppuStack_f8);
    ppuStack_15c = ppuVar26;
    ppuStack_158 = ppuVar22;
  }
  ppuVar26 = ppuStack_15c;
  puStack_134 = (uint *)0x18c3bc;
  uStack_138 = 0xd68;
  puStack_140 = (undefined4 *)export::_Znwm(0x1c);
  *puStack_140 = ppuVar26;
  *(ulonglong *)(puStack_140 + 1) = CONCAT44(uStack_154,ppuStack_158);
  puStack_140[3] = piStack_150;
  ppuStack_15c = (undefined4 **)0x0;
  ppuStack_158 = (undefined4 **)0x0;
  if (piStack_150 != (int *)0x0) {
    piStack_150[1] = piStack_150[1] + 1;
  }
  puStack_140[6] = pppuStack_144;
  *(undefined8 *)(puStack_140 + 4) = uStack_14c;
  uStack_14c = 0;
  pppuStack_144 = (undefined8 ***)0x0;
  puVar24 = (undefined4 *)export::_Znwm(0x3c);
  puVar31 = puStack_134;
  uVar50 = uStack_138;
  *(undefined1 (*) [16])(puVar24 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar24 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar24 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar24 + 1) = 1;
  *puVar24 = 0x18c1ec;
  param1[1] = puVar24;
  puVar36 = puVar24 + 3;
  *param1 = puVar36;
  puVar29 = puStack_140;
  if (*puStack_134 != 0) {
    puVar29 = (undefined4 *)(**(code **)((ulonglong)*puStack_134 * 4))(puStack_140);
  }
  puStack_1a4 = (undefined4 *)0x18c380;
  puStack_1a8 = (undefined4 *)0xd6d;
  puVar25 = (undefined4 *)export::_Znwm(0x18);
  pppuVar45 = pppuStack_58;
  puVar25[3] = uStack_13c;
  puVar25[2] = puVar29;
  puVar25[1] = puVar24;
  *puVar25 = puVar36;
  puVar25[5] = puVar31;
  puVar25[4] = uVar50;
  uVar47 = puVar31[1];
  puStack_1b0 = puVar25;
  if (*(char *)pppuStack_58 == '\x01') {
    if (*(char *)((int)pppuStack_58 + 1) == '\0') {
      (**(code **)((ulonglong)uVar50 * 4))
                (&uStack_1a0,CONCAT44(uVar49,puVar25 + 2),(char *)((int)pppuStack_58 + 2));
      uStack_1c8 = uStack_1a0;
      unnamed_function_258(puVar25,&uStack_1c8);
    }
  }
  else {
    if (pppuStack_58[5] == pppuStack_58[6]) {
      ppuVar26 = (undefined4 **)unnamed_function_180(pppuStack_58 + 4,&puStack_1b0);
    }
    else {
      ppuVar26 = pppuStack_58[4] + (int)pppuStack_58[5] * 4;
      *(ulonglong *)ppuVar26 = CONCAT44(uStack_1ac,puVar25);
      ppuVar26[2] = puStack_1a8;
      ppuVar26[3] = puStack_1a4;
      if (puStack_1a4[1] != 0) {
        puStack_1a8 = (undefined4 *)0x0;
        puStack_1a4 = (undefined4 *)0x1743cc;
      }
      ppuVar26 = ppuVar26 + 4;
    }
    pppuVar45[5] = (undefined4 **)((int)ppuVar26 - (int)pppuVar45[4] >> 4);
  }
  if (puStack_1a4[1] != 0) {
    (**(code **)((ulonglong)(uint)puStack_1a4[1] * 4))(puStack_1b0);
  }
  puVar48 = (uint *)0x1743cc;
  if (uVar47 == 0) {
    puVar48 = puVar31;
  }
  if (puVar48[1] != 0) {
    (**(code **)((ulonglong)puVar48[1] * 4))(puVar29);
  }
  puVar24[1] = puVar24[1] + 1;
  iVar14 = 0x18c390;
  iStack_1b4 = 0x18c390;
  uStack_1b8 = 0xd6e;
  puVar29 = (undefined4 *)export::_Znwm(8);
  pppuVar45 = pppuStack_58;
  puVar29[1] = puVar24;
  *puVar29 = puVar36;
  puStack_1c0 = puVar29;
  if (*(char *)pppuStack_58 == '\x01') {
    if (*(char *)((int)pppuStack_58 + 1) == '\x01') {
      if (*(char *)((int)pppuStack_58 + 0xf) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_1a0,pppuStack_58[1],pppuStack_58[2]);
      }
      else {
        ppuStack_198 = pppuStack_58[3];
        uStack_1a0 = *(undefined8 *)(pppuStack_58 + 1);
      }
      unnamed_function_275(puVar29,&uStack_1a0);
      if ((int)ppuStack_198 < 0) {
        unnamed_function_14769((undefined4)uStack_1a0);
      }
    }
  }
  else {
    if (pppuStack_58[8] == pppuStack_58[9]) {
      ppuVar26 = (undefined4 **)unnamed_function_180(pppuStack_58 + 7,&puStack_1c0);
    }
    else {
      ppuVar26 = pppuStack_58[7] + (int)pppuStack_58[8] * 4;
      ppuVar26[3] = (undefined4 *)0x18c390;
      *(ulonglong *)ppuVar26 = CONCAT44(uStack_1bc,puVar29);
      ppuVar26[2] = (undefined4 *)0xd6e;
      iStack_1b4 = 0x1743cc;
      uStack_1b8 = 0;
      ppuVar26 = ppuVar26 + 4;
    }
    pppuVar45[8] = (undefined4 **)((int)ppuVar26 - (int)pppuVar45[7] >> 4);
    iVar14 = iStack_1b4;
  }
  if (*(uint *)(iVar14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar14 + 4) * 4))(puStack_1c0);
  }
  if (puStack_134[1] != 0) {
    (**(code **)((ulonglong)puStack_134[1] * 4))(puStack_140);
  }
  if ((int)pppuStack_144 < 0) {
    unnamed_function_14769((undefined4)uStack_14c);
  }
  piVar60 = piStack_150;
  if ((piStack_150 != (int *)0x0) &&
     (iVar14 = piStack_150[1], piStack_150[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_150 + 8) * 4))(piStack_150);
    iVar14 = piVar60[2];
    if ((iVar14 == 0) || (piVar60[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar60 + 0x10) * 4))(piVar60);
    }
  }
  ppuVar26 = ppuStack_158;
  if ((ppuStack_158 != (undefined4 **)0x0) &&
     (iVar14 = (int)ppuStack_158[1], ppuStack_158[1] = (undefined4 *)(iVar14 + -1), iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)((int)*ppuStack_158 + 8) * 4))(ppuStack_158);
    iVar14 = (int)ppuVar26[2];
    if ((iVar14 == 0) || (ppuVar26[2] = (undefined4 *)(iVar14 + -1), iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)((int)*ppuVar26 + 0x10) * 4))(ppuVar26);
    }
  }
  ppppiVar39 = ppppiStack_54;
  if (((int *****)ppppiStack_54 != (int *****)0x0) &&
     (ppppiVar59 = (int ****)ppppiStack_54[1], ppppiStack_54[1] = (int ***)((int)ppppiVar59 + -1),
     ppppiVar59 == (int ****)0x0)) {
    (**(code **)(ZEXT48((*ppppiVar39)[2]) * 4))(ppppiVar39);
    ppppiVar59 = (int ****)ppppiVar39[2];
    if ((ppppiVar59 == (int ****)0x0) ||
       (ppppiVar39[2] = (int ***)((int)ppppiVar59 + -1), ppppiVar59 == (int ****)0x0)) {
      (**(code **)(ZEXT48((*ppppiVar39)[4]) * 4))(ppppiVar39);
    }
  }
  if ((int)uStack_f0 < 0) {
    unnamed_function_14769(ppppuStack_f8);
  }
  iVar14 = (int)uStack_10;
  if ((int)uStack_10 != 0) {
    iVar27 = (int)uStack_10;
    if (uStack_10._4_4_ != (int *)0x0) {
      iVar101 = (int)uStack_10 + -4;
      iVar27 = (int)uStack_10._4_4_ << 3;
      do {
        piVar60 = *(int **)(iVar27 + iVar101);
        if ((piVar60 != (int *)0x0) &&
           (iVar102 = piVar60[1], piVar60[1] = iVar102 + -1, iVar102 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar60 + 8) * 4))(piVar60);
          iVar102 = piVar60[2];
          if ((iVar102 == 0) || (piVar60[2] = iVar102 + -1, iVar102 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar60 + 0x10) * 4))(piVar60);
          }
        }
        iVar27 = iVar27 + -8;
      } while (iVar27 != 0);
      iVar27 = (int)uStack_10;
    }
    uStack_10 = CONCAT44(iVar14 - iVar27 >> 3,(int)uStack_10);
    unnamed_function_14769(iVar27);
  }
  puVar29 = ppuVar22[1];
  ppuVar22[1] = (undefined4 *)((int)puVar29 + -1);
  if (puVar29 == (undefined4 *)0x0) {
    (**(code **)((ulonglong)(uint)(*ppuVar22)[2] * 4))(ppuVar22);
    puVar29 = ppuVar22[2];
    if ((puVar29 == (undefined4 *)0x0) ||
       (ppuVar22[2] = (undefined4 *)((int)puVar29 + -1), puVar29 == (undefined4 *)0x0)) {
      (**(code **)((ulonglong)(uint)(*ppuVar22)[4] * 4))(ppuVar22);
    }
  }
  if ((int)uStack_34 != 0) {
    unnamed_function_3019(&uStack_34,(int)uStack_34);
    unnamed_function_14769((int)uStack_34);
  }
  if ((piStack_24 != (int *)0x0) &&
     (iVar14 = piStack_24[1], piStack_24[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar14 = piStack_24[2];
    if ((iVar14 == 0) || (piStack_24[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  iVar14 = (int)(undefined4 *)uStack_20;
  if ((undefined4 *)uStack_20 != (undefined4 *)0x0) {
    iVar27 = (int)(undefined4 *)uStack_20;
    if (uStack_20._4_4_ != 0) {
      iVar101 = (int)(undefined4 *)uStack_20 + -4;
      iVar27 = uStack_20._4_4_ << 3;
      do {
        piVar60 = *(int **)(iVar27 + iVar101);
        if ((piVar60 != (int *)0x0) &&
           (iVar102 = piVar60[1], piVar60[1] = iVar102 + -1, iVar102 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar60 + 8) * 4))(piVar60);
          iVar102 = piVar60[2];
          if ((iVar102 == 0) || (piVar60[2] = iVar102 + -1, iVar102 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar60 + 0x10) * 4))(piVar60);
          }
        }
        iVar27 = iVar27 + -8;
      } while (iVar27 != 0);
      iVar27 = (int)(undefined4 *)uStack_20;
    }
    uStack_20 = CONCAT44(iVar14 - iVar27 >> 3,(undefined4 *)uStack_20);
    unnamed_function_14769(iVar27);
  }
  return;
code_r0x8030dd27:
  if (-1 < (int)auVar90._0_8_) {
    iVar14 = uStack_94._4_4_ + -1;
    iVar27 = (int)auVar90._0_8_;
  }
code_r0x8030dd42:
  uVar50 = 0;
  iVar102 = 0;
  iVar100 = 0;
  while( true ) {
    bVar1 = *(byte *)(iVar101 + 0x24);
    if (bVar1 == 5) {
      if (*(int *)(iVar101 + 0x20) == 0) {
        uVar47 = 0;
      }
      else {
        uVar47 = *(uint *)(*(int *)(iVar101 + 0x20) + 4);
      }
    }
    else if (bVar1 < 6) {
      uVar47 = 0;
      if ((bVar1 == 2) && (iVar18 = *(int *)(iVar101 + 0x14), uVar47 = 0, iVar18 != 0)) {
        uVar47 = *(uint *)(iVar18 + 4);
        if (-1 < *(char *)(iVar18 + 0xb)) {
          uVar47 = (int)*(char *)(iVar18 + 0xb);
        }
      }
    }
    else {
      if (*(int *)(iVar101 + 0x18) == 0) {
        uVar47 = 0;
      }
      else {
        uVar47 = *(uint *)(*(int *)(iVar101 + 0x18) + 8) & 0x7fffffff;
      }
      uVar47 = uVar47 >> (*(byte *)((char)bVar1 + 0x18c406) & 0x1f);
    }
    if (uVar47 <= uVar50) break;
    uVar49 = *auVar76._0_4_;
    if (((bVar1 == 5) && (piVar60 = *(int **)(iVar101 + 0x20), piVar60 != (int *)0x0)) &&
       (uVar50 < (uint)piVar60[1])) {
      iVar18 = *piVar60 + uVar50 * 0x28;
    }
    else {
      iVar18 = unnamed_function_2521();
    }
    if (*(char *)(iVar18 + 0x24) == '\x04') {
      piVar60 = *(int **)(iVar18 + 0x1c);
      if (piVar60 == (int *)0x0) {
        piVar60 = (int *)0x1786ec;
      }
      if (piVar60[1] != 0) {
        iVar18 = piVar60[1] * 0x30;
        piVar60 = (int *)*piVar60;
        do {
          piVar43 = (int *)*piVar60;
          iVar99 = (int)*(char *)((int)piVar43 + 0xb);
          iVar19 = piVar43[1];
          if (-1 < iVar99) {
            iVar19 = iVar99;
          }
          if (iVar19 == 6) {
            piVar16 = (int *)*piVar43;
            if (-1 < iVar99) {
              piVar16 = piVar43;
            }
            if (*piVar16 == 0x6f636573 && (short)piVar16[1] == 0x646e) {
              piVar60 = piVar60 + 2;
              goto code_r0x8030df83;
            }
          }
          piVar60 = piVar60 + 0xc;
          iVar18 = iVar18 + -0x30;
        } while (iVar18 != 0);
      }
    }
    piVar60 = (int *)unnamed_function_2521();
code_r0x8030df83:
    auVar81._8_8_ = auVar76._8_8_;
    auVar81._0_8_ = *(double *)(piVar60 + 3);
    auVar82._4_12_ = auVar81._4_12_;
    iVar19 = unnamed_function_1653(uVar49,auVar81._0_8_);
    iVar18 = iVar100;
    auVar75._0_8_ = auVar81._0_8_;
    auVar76._4_12_ = auVar82._4_12_;
    if (iVar19 == 0) {
code_r0x8030e0a4:
      uVar50 = uVar50 + 1;
      iVar100 = iVar18;
    }
    else {
      if (((*(char *)(iVar101 + 0x24) == '\x05') &&
          (piVar60 = *(int **)(iVar101 + 0x20), piVar60 != (int *)0x0)) &&
         (uVar50 < (uint)piVar60[1])) {
        iVar18 = *piVar60 + uVar50 * 0x28;
      }
      else {
        iVar18 = unnamed_function_2521();
        auVar75._0_8_ = auVar81._0_8_;
      }
      auVar82._0_4_ = 4;
      if (*(char *)(iVar18 + 0x24) == '\x04') {
        piVar60 = *(int **)(iVar18 + 0x1c);
        auVar82._0_4_ = 0x1786ec;
        if (piVar60 == (int *)0x0) {
          piVar60 = (int *)0x1786ec;
        }
        if (piVar60[1] != 0) {
          auVar82._0_4_ = 0x30;
          iVar18 = piVar60[1] * 0x30;
          piVar60 = (int *)*piVar60;
          do {
            piVar43 = (int *)*piVar60;
            iVar56 = (int)*(char *)((int)piVar43 + 0xb);
            iVar99 = piVar43[1];
            if (-1 < iVar56) {
              iVar99 = iVar56;
            }
            if (iVar99 == 5) {
              piVar16 = (int *)*piVar43;
              if (-1 < iVar56) {
                piVar16 = piVar43;
              }
              if (*piVar16 == 0x73726966 && (char)piVar16[1] == 't') {
                auVar82._0_4_ = 8;
                pdVar20 = (double *)(piVar60 + 2);
                goto code_r0x8030e05e;
              }
            }
            piVar60 = piVar60 + 0xc;
            auVar82._0_4_ = 0x30;
            iVar18 = iVar18 + -0x30;
          } while (iVar18 != 0);
        }
      }
      pdVar20 = (double *)unnamed_function_2521();
code_r0x8030e05e:
      auVar90._0_8_ = *pdVar20;
      auVar83._8_8_ = auVar82._8_8_;
      if (*(char *)((int)pdVar20 + 0x24) != '\x01') {
        auVar90._0_8_ = NAN;
      }
      auVar83._0_8_ = 0x4040800000000000;
      if (auVar90._0_8_ != 33.0) {
        auVar84._8_8_ = auVar83._8_8_;
        auVar84._0_8_ = 0x4037000000000000;
        auVar76._4_12_ = auVar84._4_12_;
        iVar18 = iVar19;
        if (auVar90._0_8_ != 23.0) {
          iVar18 = iVar100;
        }
        goto code_r0x8030e0a4;
      }
      auVar76._4_12_ = auVar83._4_12_;
      uVar50 = uVar50 + 1;
      iVar102 = iVar19;
    }
  }
  if ((iVar102 == 0) || (iVar100 == 0)) goto code_r0x8030e935;
  uVar49 = (undefined4)((ulonglong)auVar75._0_8_ >> 0x20);
  unnamed_function_2465(&uStack_10,auVar76._0_4_,iVar100);
  auVar75._0_8_ = (double)CONCAT44(uVar49,auVar76._0_4_);
  unnamed_function_2465(&puStack_100,auVar76._0_4_,iVar102);
  if ((int)uStack_10 != 0) {
    if (*(char *)((int)uStack_10 + 0x24) == '\x04') {
      piVar60 = *(int **)((int)uStack_10 + 0x1c);
      if (piVar60 == (int *)0x0) {
        piVar60 = (int *)0x1786ec;
      }
      if (piVar60[1] != 0) {
        iVar101 = piVar60[1] * 0x30;
        piVar60 = (int *)*piVar60;
        do {
          plVar35 = (longlong *)*piVar60;
          iVar100 = (int)*(char *)((int)plVar35 + 0xb);
          iVar102 = *(int *)((int)plVar35 + 4);
          if (-1 < iVar100) {
            iVar102 = iVar100;
          }
          if (iVar102 == 9) {
            plVar30 = *(longlong **)plVar35;
            if (-1 < iVar100) {
              plVar30 = plVar35;
            }
            auVar80._8_8_ = auVar76._8_8_;
            auVar80._0_8_ = (ulonglong)*(byte *)(plVar30 + 1) ^ 100;
            auVar76._4_12_ = auVar80._4_12_;
            if (*plVar30 == 0x656c62616e455f6d && auVar80._0_8_ == 0) {
              pdVar20 = (double *)(piVar60 + 2);
              goto code_r0x8030e0b5;
            }
          }
          piVar60 = piVar60 + 0xc;
          iVar101 = iVar101 + -0x30;
        } while (iVar101 != 0);
      }
    }
    pdVar20 = (double *)unnamed_function_2521();
code_r0x8030e0b5:
    if (((*(char *)((int)pdVar20 + 0x24) != '\x01') ||
        (auVar5._8_8_ = 0, auVar5._0_8_ = auVar76._8_8_, auVar76._4_12_ = SUB1612(auVar5 << 0x40,4),
        *pdVar20 != 0.0)) && (puStack_100 != (undefined4 *)0x0)) {
      auVar85._4_12_ = auVar76._4_12_;
      auVar85._0_4_ = 4;
      if (*(char *)(puStack_100 + 9) == '\x04') {
        piVar60 = (int *)puStack_100[7];
        auVar85._0_4_ = 0x1786ec;
        if (piVar60 == (int *)0x0) {
          piVar60 = (int *)0x1786ec;
        }
        if (piVar60[1] != 0) {
          auVar85._0_4_ = 0x30;
          iVar101 = piVar60[1] * 0x30;
          piVar60 = (int *)*piVar60;
          do {
            piVar43 = (int *)*piVar60;
            iVar100 = (int)*(char *)((int)piVar43 + 0xb);
            iVar102 = piVar43[1];
            if (-1 < iVar100) {
              iVar102 = iVar100;
            }
            if (iVar102 == 6) {
              piVar16 = (int *)*piVar43;
              if (-1 < iVar100) {
                piVar16 = piVar43;
              }
              if (*piVar16 == 0x654d5f6d && (short)piVar16[1] == 0x6873) {
                auVar85._0_4_ = 8;
                pdVar20 = (double *)(piVar60 + 2);
                goto code_r0x8030e17f;
              }
            }
            piVar60 = piVar60 + 0xc;
            auVar85._0_4_ = 0x30;
            iVar101 = iVar101 + -0x30;
          } while (iVar101 != 0);
        }
      }
      pdVar20 = (double *)unnamed_function_2521();
code_r0x8030e17f:
      uVar49 = (undefined4)((ulonglong)auVar75._0_8_ >> 0x20);
      cVar2 = *(char *)((int)pdVar20 + 0x24);
      auVar76._4_12_ = auVar85._4_12_;
      if (cVar2 != '\0') {
        if (cVar2 == '\x01') {
          auVar90._0_8_ = *pdVar20;
          auVar86._8_8_ = auVar85._8_8_;
          auVar86._0_8_ = auVar90._0_8_;
          auVar76._4_12_ = auVar86._4_12_;
          auVar8._12_4_ = 0;
          auVar8._0_12_ = auVar76._4_12_;
          auVar85 = auVar8 << 0x20;
          if (0.0 < auVar90._0_8_ || auVar90._0_8_ < 0.0) {
code_r0x8030e1cf:
            piStack_104 = (int *)export::_Znwm(0x68);
            *piStack_104 = 0x18c2d0;
            auVar6._8_8_ = 0;
            auVar6._0_8_ = auVar85._8_8_;
            piStack_104[1] = 0;
            piStack_104[2] = 0;
            auVar76._4_12_ = SUB1612(auVar6 << 0x40,4);
            piStack_108 = piStack_104 + 4;
            memory_fill(0,0x58,0,piStack_108);
            piStack_104[0x17] = -1;
            if (*(char *)(puStack_100 + 9) == '\x04') {
              piVar60 = (int *)puStack_100[7];
              if (piVar60 == (int *)0x0) {
                piVar60 = (int *)0x1786ec;
              }
              if (piVar60[1] != 0) {
                iVar101 = piVar60[1] * 0x30;
                piVar60 = (int *)*piVar60;
                do {
                  piVar43 = (int *)*piVar60;
                  iVar100 = (int)*(char *)((int)piVar43 + 0xb);
                  iVar102 = piVar43[1];
                  if (-1 < iVar100) {
                    iVar102 = iVar100;
                  }
                  if (iVar102 == 6) {
                    piVar16 = (int *)*piVar43;
                    if (-1 < iVar100) {
                      piVar16 = piVar43;
                    }
                    if (*piVar16 == 0x654d5f6d && (short)piVar16[1] == 0x6873) {
                      piVar60 = piVar60 + 2;
                      goto code_r0x8030e2bb;
                    }
                  }
                  piVar60 = piVar60 + 0xc;
                  iVar101 = iVar101 + -0x30;
                } while (iVar101 != 0);
              }
            }
            piVar60 = (int *)unnamed_function_2521();
code_r0x8030e2bb:
            auVar75._0_8_ = (double)CONCAT44(uVar49,piVar60);
            unnamed_function_3020(piStack_108,piVar60);
            iVar101 = 0;
            if (*(char *)((int)uStack_10 + 0x24) == '\x04') {
              piVar60 = *(int **)((int)uStack_10 + 0x1c);
              if (piVar60 == (int *)0x0) {
                piVar60 = (int *)0x1786ec;
              }
              if (piVar60[1] != 0) {
                iVar102 = piVar60[1] * 0x30;
                piVar60 = (int *)*piVar60;
                do {
                  plVar35 = (longlong *)*piVar60;
                  iVar18 = (int)*(char *)((int)plVar35 + 0xb);
                  iVar100 = *(int *)((int)plVar35 + 4);
                  if (-1 < iVar18) {
                    iVar100 = iVar18;
                  }
                  if (iVar100 == 0xb) {
                    plVar30 = *(longlong **)plVar35;
                    if (-1 < iVar18) {
                      plVar30 = plVar35;
                    }
                    auVar87._8_8_ = auVar76._8_8_;
                    auVar87._0_8_ = *(ulonglong *)((int)plVar30 + 3) ^ 0x736c616972657461;
                    auVar76._4_12_ = auVar87._4_12_;
                    if (*plVar30 == 0x69726574614d5f6d && auVar87._0_8_ == 0) {
                      piVar60 = piVar60 + 2;
                      goto code_r0x8030e375;
                    }
                  }
                  piVar60 = piVar60 + 0xc;
                  iVar102 = iVar102 + -0x30;
                } while (iVar102 != 0);
              }
            }
            piVar60 = (int *)unnamed_function_2521();
code_r0x8030e375:
            iVar102 = unnamed_function_2524(piVar60);
            uVar50 = 0;
            while( true ) {
              piVar60 = piStack_108;
              uVar49 = (undefined4)((ulonglong)auVar75._0_8_ >> 0x20);
              bVar1 = *(byte *)(iVar102 + 0x24);
              if (bVar1 == 5) {
                if (*(int *)(iVar102 + 0x20) == 0) {
                  uVar47 = 0;
                }
                else {
                  uVar47 = *(uint *)(*(int *)(iVar102 + 0x20) + 4);
                }
              }
              else if (bVar1 < 6) {
                uVar47 = 0;
                if ((bVar1 == 2) && (iVar100 = *(int *)(iVar102 + 0x14), uVar47 = 0, iVar100 != 0))
                {
                  uVar47 = *(uint *)(iVar100 + 4);
                  if (-1 < *(char *)(iVar100 + 0xb)) {
                    uVar47 = (int)*(char *)(iVar100 + 0xb);
                  }
                }
              }
              else {
                if (*(int *)(iVar102 + 0x18) == 0) {
                  uVar47 = 0;
                }
                else {
                  uVar47 = *(uint *)(*(int *)(iVar102 + 0x18) + 8) & 0x7fffffff;
                }
                uVar47 = uVar47 >> (*(byte *)((char)bVar1 + 0x18c406) & 0x1f);
              }
              if (uVar47 <= uVar50) break;
              if (((bVar1 == 5) && (piVar43 = *(int **)(iVar102 + 0x20), piVar43 != (int *)0x0)) &&
                 (uVar50 < (uint)piVar43[1])) {
                iVar100 = *piVar43 + iVar101;
              }
              else {
                iVar100 = unnamed_function_2521();
              }
              piVar43 = piVar60 + 10;
              if (piVar60[0xb] == piVar60[0xc]) {
                iVar18 = piVar60[0xb];
                uVar47 = iVar18 + 1;
                if (0x6666666 < uVar47) {
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar21 = piVar60[0xc] << 1;
                if (uVar21 <= uVar47) {
                  uVar21 = uVar47;
                }
                uVar47 = 0x6666666;
                if ((uint)piVar60[0xc] < 0x3333333) {
                  uVar47 = uVar21;
                }
                if (uVar47 == 0) {
                  iVar19 = 0;
                }
                else {
                  if (0x6666666 < uVar47) {
                    unnamed_function_197();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  iVar19 = export::_Znwm(uVar47 * 0x28);
                }
                auVar75._0_8_ = (double)CONCAT44(uVar49,iVar100);
                iVar100 = unnamed_function_3022(iVar19 + iVar18 * 0x28,iVar100);
                iVar18 = piVar60[0xb];
                pauVar57 = (undefined1 (*) [16])(iVar100 + iVar18 * -0x28);
                param1_00 = (undefined1 (*) [16])*piVar43;
                if (iVar18 != 0) {
                  iVar19 = iVar18 * 0x28;
                  pauVar11 = pauVar57;
                  pauVar13 = param1_00;
                  if (((iVar19 - 0x28U) / 0x28 & 1) == 0) {
                    *(undefined4 *)pauVar57[1] = *(undefined4 *)param1_00[1];
                    *pauVar57 = *param1_00;
                    *(undefined1 (*) [16])(pauVar57[1] + 4) =
                         *(undefined1 (*) [16])(param1_00[1] + 4);
                    pauVar57[2][5] = 0;
                    pauVar57[2][4] = param1_00[2][4];
                    *(undefined1 (*) [16])(param1_00[1] + 4) = ZEXT816(0);
                    pauVar11 = (undefined1 (*) [16])(pauVar57[2] + 8);
                    pauVar13 = (undefined1 (*) [16])(param1_00[2] + 8);
                  }
                  if (0x27 < iVar19 - 0x28U) {
                    do {
                      *(undefined4 *)pauVar11[1] = *(undefined4 *)pauVar13[1];
                      *pauVar11 = *pauVar13;
                      *(undefined1 (*) [16])(pauVar11[1] + 4) =
                           *(undefined1 (*) [16])(pauVar13[1] + 4);
                      pauVar11[2][5] = 0;
                      pauVar11[2][4] = pauVar13[2][4];
                      *(undefined1 (*) [16])(pauVar13[1] + 4) = ZEXT816(0);
                      *(undefined1 (*) [16])(pauVar11[2] + 8) =
                           *(undefined1 (*) [16])(pauVar13[2] + 8);
                      *(undefined4 *)(pauVar11[3] + 8) = *(undefined4 *)(pauVar13[3] + 8);
                      *(undefined1 (*) [16])(pauVar11[3] + 0xc) =
                           *(undefined1 (*) [16])(pauVar13[3] + 0xc);
                      pauVar11[4][0xd] = 0;
                      pauVar11[4][0xc] = pauVar13[4][0xc];
                      *(undefined1 (*) [16])(pauVar13[3] + 0xc) = ZEXT816(0);
                      pauVar11 = pauVar11 + 5;
                      pauVar13 = pauVar13 + 5;
                    } while (pauVar13 != (undefined1 (*) [16])((int)param1_00 + iVar19));
                  }
                  do {
                    unnamed_function_3028(param1_00);
                    param1_00 = (undefined1 (*) [16])(param1_00[2] + 8);
                    iVar19 = iVar19 + -0x28;
                  } while (iVar19 != 0);
                  param1_00 = (undefined1 (*) [16])*piVar43;
                }
                *piVar43 = (int)pauVar57;
                piVar60[0xc] = uVar47;
                piVar60[0xb] = (iVar18 * 0x28 + 0x28) / 0x28;
                if (param1_00 != (undefined1 (*) [16])0x0) {
                  unnamed_function_14769(param1_00);
                }
              }
              else {
                auVar75._0_8_ = (double)CONCAT44(uVar49,iVar100);
                iVar100 = unnamed_function_3022(*piVar43 + piVar60[0xb] * 0x28,iVar100);
              }
              piVar60[0xb] = ((iVar100 + 0x28) - piVar60[10]) / 0x28;
              iVar101 = iVar101 + 0x28;
              uVar50 = uVar50 + 1;
            }
            if (piStack_108 + 0xd != (int *)&uStack_94) {
              auVar75._0_8_ = (double)CONCAT44(uVar49,(undefined8 *)uStack_94);
              unnamed_function_3021
                        (piStack_108 + 0xd,(undefined8 *)uStack_94,
                         (int)(undefined8 *)uStack_94 + uStack_94._4_4_ * 0x60,uStack_94._4_4_);
            }
            piVar60 = piStack_108 + 0x10;
            if (piVar60 != (int *)&uStack_88) {
              iVar101 = (int)uStack_80._3_1_;
              uVar49 = (undefined4)((ulonglong)auVar75._0_8_ >> 0x20);
              if (*(char *)((int)piStack_108 + 0x4b) < '\0') {
                iVar102 = (int)uStack_88._4_4_;
                piVar43 = (int *)(undefined8 *****)uStack_88;
                if (-1 < iVar101) {
                  iVar102 = iVar101;
                  piVar43 = (int *)&uStack_88;
                }
                auVar75._0_8_ = (double)CONCAT44(uVar49,piVar43);
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                          (piVar60,piVar43,iVar102);
              }
              else if (iVar101 < 0) {
                auVar75._0_8_ = (double)CONCAT44(uVar49,(undefined8 *****)uStack_88);
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (piVar60,(undefined8 *****)uStack_88,uStack_88._4_4_);
              }
              else {
                piStack_108[0x12] = (int)uStack_80;
                auVar88._8_8_ = auVar76._8_8_;
                auVar88._0_8_ = uStack_88;
                auVar76._4_12_ = auVar88._4_12_;
                *(undefined8 *)piVar60 = uStack_88;
              }
            }
            piStack_108[0x14] = iVar27;
            piStack_108[0x13] = iVar14;
            puStack_14 = (undefined4 *)((int)(undefined4 *)uStack_20 + uStack_20._4_4_ * 8);
            puStack_128 = &uStack_20;
            ppiStack_12c = &piStack_108;
            ppuStack_130 = &puStack_14;
            if (uStack_20._4_4_ == iStack_18) {
              unnamed_function_509(&ppuStack_130);
              puVar24 = puStack_14;
            }
            else {
              *puStack_14 = piStack_108;
              puStack_14[1] = piStack_104;
              if (piStack_104 != (int *)0x0) {
                piStack_104[1] = piStack_104[1] + 1;
              }
              puVar24 = puStack_14 + 2;
            }
            piVar60 = piStack_104;
            uStack_20 = CONCAT44((int)puVar24 - (int)(undefined4 *)uStack_20 >> 3,
                                 (undefined4 *)uStack_20);
            if ((piStack_104 != (int *)0x0) &&
               (iVar101 = piStack_104[1], piStack_104[1] = iVar101 + -1, iVar101 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
              iVar101 = piVar60[2];
              if ((iVar101 == 0) || (piVar60[2] = iVar101 + -1, iVar101 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar60 + 0x10) * 4))(piVar60);
              }
            }
          }
        }
        else {
          if (cVar2 != '\x02') goto code_r0x8030e1cf;
          iVar101 = *(int *)((int)pdVar20 + 0x14);
          if (iVar101 != 0) {
            auVar85._0_4_ = (int)*(char *)(iVar101 + 0xb);
            iVar101 = *(int *)(iVar101 + 4);
            if (-1 < auVar85._0_4_) {
              iVar101 = auVar85._0_4_;
            }
            if (iVar101 != 0) goto code_r0x8030e1cf;
          }
        }
      }
    }
  }
  piVar60 = piStack_fc;
  if ((piStack_fc != (int *)0x0) &&
     (iVar101 = piStack_fc[1], piStack_fc[1] = iVar101 + -1, iVar101 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
    iVar101 = piVar60[2];
    if ((iVar101 == 0) || (piVar60[2] = iVar101 + -1, iVar101 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar60 + 0x10) * 4))(piVar60);
    }
  }
  piVar60 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar101 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar101 + -1, iVar101 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar101 = piVar60[2];
    if ((iVar101 == 0) || (piVar60[2] = iVar101 + -1, iVar101 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar60 + 0x10) * 4))(piVar60);
    }
  }
code_r0x8030e935:
  uVar50 = 0;
  if (*(char *)(iStack_60 + 0x24) == '\x04') {
    piVar60 = *(int **)(iStack_60 + 0x1c);
    if (piVar60 == (int *)0x0) {
      piVar60 = (int *)0x1786ec;
    }
    if (piVar60[1] != 0) {
      iVar101 = piVar60[1] * 0x30;
      piVar60 = (int *)*piVar60;
      do {
        plVar35 = (longlong *)*piVar60;
        iVar100 = (int)*(char *)((int)plVar35 + 0xb);
        iVar102 = *(int *)((int)plVar35 + 4);
        if (-1 < iVar100) {
          iVar102 = iVar100;
        }
        if (iVar102 == 10) {
          plVar30 = *(longlong **)plVar35;
          if (-1 < iVar100) {
            plVar30 = plVar35;
          }
          auVar89._8_8_ = auVar76._8_8_;
          auVar89._0_8_ = (ulonglong)*(ushort *)(plVar30 + 1) ^ 0x6e65;
          auVar76._4_12_ = auVar89._4_12_;
          if (*plVar30 == 0x72646c6968435f6d && auVar89._0_8_ == 0) {
            piVar60 = piVar60 + 2;
            auVar90._0_8_ = auVar75._0_8_;
            goto code_r0x8030e9e1;
          }
        }
        piVar60 = piVar60 + 0xc;
        iVar101 = iVar101 + -0x30;
      } while (iVar101 != 0);
    }
  }
  piVar60 = (int *)unnamed_function_2521();
  auVar90._0_8_ = auVar75._0_8_;
code_r0x8030e9e1:
  iVar101 = unnamed_function_2524(piVar60);
  while( true ) {
    bVar1 = *(byte *)(iVar101 + 0x24);
    if (bVar1 == 5) {
      if (*(int *)(iVar101 + 0x20) == 0) {
        uVar47 = 0;
      }
      else {
        uVar47 = *(uint *)(*(int *)(iVar101 + 0x20) + 4);
      }
    }
    else if (bVar1 < 6) {
      uVar47 = 0;
      if ((bVar1 == 2) && (iVar102 = *(int *)(iVar101 + 0x14), uVar47 = 0, iVar102 != 0)) {
        uVar47 = *(uint *)(iVar102 + 4);
        if (-1 < *(char *)(iVar102 + 0xb)) {
          uVar47 = (int)*(char *)(iVar102 + 0xb);
        }
      }
    }
    else {
      if (*(int *)(iVar101 + 0x18) == 0) {
        uVar47 = 0;
      }
      else {
        uVar47 = *(uint *)(*(int *)(iVar101 + 0x18) + 8) & 0x7fffffff;
      }
      uVar47 = uVar47 >> (*(byte *)((char)bVar1 + 0x18c406) & 0x1f);
    }
    if (uVar47 <= uVar50) break;
    uVar49 = *auVar76._0_4_;
    if (((bVar1 == 5) && (piVar60 = *(int **)(iVar101 + 0x20), piVar60 != (int *)0x0)) &&
       (uVar50 < (uint)piVar60[1])) {
      iVar102 = *piVar60 + uVar50 * 0x28;
    }
    else {
      iVar102 = unnamed_function_2521();
    }
    auVar90._8_8_ = auVar76._8_8_;
    auVar90._0_8_ = *(double *)(iVar102 + 0xc);
    auVar91._4_12_ = auVar90._4_12_;
    ppuVar22 = (undefined4 **)unnamed_function_1653(uVar49,auVar90._0_8_);
    auVar76._4_12_ = auVar91._4_12_;
    if (ppuVar22 != (undefined4 **)0x0) {
      ppuStack_130 = ppuVar22;
      if ((int)uStack_80 < 0) {
        auVar91._0_4_ = (undefined8 *****)uStack_88;
        auVar90._0_8_ =
             (double)CONCAT44((int)((ulonglong)auVar90._0_8_ >> 0x20),(undefined8 *****)uStack_88);
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&ppiStack_12c,(undefined8 *****)uStack_88,uStack_88._4_4_);
      }
      else {
        pppuStack_124 = (undefined8 ***)uStack_80;
        auVar91._8_8_ = auVar90._8_8_;
        auVar91._0_8_ = uStack_88;
        ppiStack_12c = (int **)(undefined8 *****)uStack_88;
        puStack_128 = (undefined8 *)uStack_88._4_4_;
      }
      uStack_118 = 0;
      auVar7._8_8_ = 0;
      auVar7._0_8_ = auVar91._8_8_;
      auVar76._4_12_ = SUB1612(auVar7 << 0x40,4);
      uStack_120 = 0;
      uVar47 = uStack_94._4_4_;
      if (uStack_94._4_4_ != 0) {
        if (0x2aaaaaa < uStack_94._4_4_) goto code_r0x8030ee1b;
        iVar102 = (int)(undefined8 *)uStack_94;
        iVar18 = uStack_94._4_4_ * 0x60;
        uVar21 = export::_Znwm(iVar18);
        uStack_118 = uVar47;
        iVar100 = 0;
        uStack_120 = (ulonglong)uVar21;
        do {
          puVar44 = (undefined8 *)(iVar100 + uVar21);
          puVar97 = (undefined8 *)(iVar100 + iVar102);
          if (*(char *)((int)puVar97 + 0xb) < '\0') {
            auVar90._0_8_ =
                 (double)CONCAT44((int)((ulonglong)auVar90._0_8_ >> 0x20),*(undefined4 *)puVar97);
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar44,*(undefined4 *)puVar97,*(undefined4 *)((int)puVar97 + 4));
          }
          else {
            *(undefined4 *)(puVar44 + 1) = *(undefined4 *)(puVar97 + 1);
            auVar92._8_8_ = auVar76._8_8_;
            auVar92._0_8_ = *puVar97;
            auVar76._4_12_ = auVar92._4_12_;
            *puVar44 = auVar92._0_8_;
          }
          memory_copy(0,0,0x50,puVar97 + 2,puVar44 + 2);
          iVar100 = iVar100 + 0x60;
        } while (iVar18 != iVar100);
        uStack_120 = CONCAT44((int)((uVar21 - (int)uStack_120) + iVar100) / 0x60,(int)uStack_120);
      }
      uVar47 = uStack_118;
      uVar61 = uStack_120;
      puStack_100 = (undefined4 *)((int)uStack_34 + uStack_34._4_4_ * 0x24);
      puStack_8 = &uStack_34;
      uStack_10 = CONCAT44(&ppuStack_130,&puStack_100);
      iStack_114 = iVar14;
      iStack_110 = iVar27;
      if (uStack_34._4_4_ == iStack_2c) {
        unnamed_function_3023(&uStack_10);
      }
      else {
        *puStack_100 = ppuStack_130;
        puStack_100[3] = pppuStack_124;
        auVar93._8_8_ = auVar76._8_8_;
        *(ulonglong *)(puStack_100 + 1) = CONCAT44(puStack_128,ppiStack_12c);
        pppuStack_124 = (undefined8 ***)0x0;
        ppiStack_12c = (int **)0x0;
        puStack_128 = (undefined8 *)0x0;
        uStack_120 = 0;
        *(undefined8 *)(puStack_100 + 4) = uVar61;
        uStack_118 = 0;
        puStack_100[6] = uVar47;
        auVar93._0_8_ = CONCAT44(iVar27,iVar14);
        *(ulonglong *)(puStack_100 + 7) = CONCAT44(iVar27,iVar14);
        auVar76._4_12_ = auVar93._4_12_;
        puStack_100 = puStack_100 + 9;
      }
      uStack_34 = CONCAT44(((int)puStack_100 - (int)uStack_34) / 0x24,(int)uStack_34);
      iVar102 = (int)uStack_120;
      if ((int)uStack_120 != 0) {
        iVar100 = (int)uStack_120;
        if (uStack_120._4_4_ != 0) {
          iVar100 = uStack_120._4_4_ * 0x60;
          do {
            iVar18 = iVar100 + iVar102;
            if (*(char *)(iVar18 + -0x55) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar18 + -0x60));
            }
            iVar100 = iVar100 + -0x60;
          } while (iVar100 != 0);
          iVar100 = (int)uStack_120;
        }
        uStack_120 = CONCAT44((iVar102 - iVar100) / 0x60,(int)uStack_120);
        unnamed_function_14769(iVar100);
      }
      if ((int)pppuStack_124 < 0) {
        unnamed_function_14769(ppiStack_12c);
      }
    }
    uVar50 = uVar50 + 1;
  }
  if ((int)uStack_f0 < 0) {
    unnamed_function_14769(ppppuStack_f8);
  }
  iVar14 = (int)(undefined8 *)uStack_94;
  if ((undefined8 *)uStack_94 != (undefined8 *)0x0) {
    iVar27 = (int)(undefined8 *)uStack_94;
    if (uStack_94._4_4_ != 0) {
      iVar27 = uStack_94._4_4_ * 0x60;
      do {
        iVar101 = iVar27 + iVar14;
        if (*(char *)(iVar101 + -0x55) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar101 + -0x60));
        }
        iVar27 = iVar27 + -0x60;
      } while (iVar27 != 0);
      iVar27 = (int)(undefined8 *)uStack_94;
    }
    uStack_94 = CONCAT44((iVar14 - iVar27) / 0x60,(undefined8 *)uStack_94);
    unnamed_function_14769(iVar27);
  }
  if ((int)uStack_80 < 0) {
    unnamed_function_14769((undefined8 *****)uStack_88);
  }
  auVar65._4_12_ = auVar76._4_12_;
  if ((int)uStack_70 < 0) {
    unnamed_function_14769((char *)uStack_78);
  }
code_r0x8030ee20:
  piVar60 = piStack_64;
  if ((piStack_64 != (int *)0x0) &&
     (iVar14 = piStack_64[1], piStack_64[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar14 = piVar60[2];
    if ((iVar14 == 0) || (piVar60[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar60 + 0x10) * 4))(piVar60);
    }
  }
code_r0x8030ee76:
  piVar60 = piStack_5c;
  if ((piStack_5c != (int *)0x0) &&
     (iVar14 = piStack_5c[1], piStack_5c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar14 = piVar60[2];
    if ((iVar14 == 0) || (piVar60[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar60 + 0x10) * 4))(piVar60);
    }
  }
  iVar14 = iStack_48;
  if (iStack_48 != 0) {
    if (uStack_44 != 0) {
      iVar27 = uStack_44 * 0x60;
      do {
        iVar101 = iVar27 + iVar14;
        if (*(char *)(iVar101 + -0x55) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar101 + -0x60));
        }
        iVar27 = iVar27 + -0x60;
      } while (iVar27 != 0);
    }
    uStack_44 = 0;
    unnamed_function_14769(iVar14);
  }
  if (uStack_4c < 0) {
    unnamed_function_14769(ppppiStack_54);
  }
  if (uStack_34._4_4_ == 0) goto code_r0x8030ef5b;
  goto code_r0x8030c547;
}



/* F3015   WASM index 3015  Address 0x80310228 */

void unnamed_function_3015(int *param1,int *param2)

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
  unnamed_function_7048(2,0x136624,&iStack_10);
  uStack_18 = 0;
  uStack_8 = 0;
  unnamed_function_258(param1_00,&uStack_18);
  return;
}



/* F3016   WASM index 3016  Address 0x8031029f */

void unnamed_function_3016(undefined4 *param1,int *param2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 param2_00;
  undefined4 uStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  if (*param2 != 0) {
    param2_00 = *param1;
    iVar1 = unnamed_function_172(0x1e2c24,param2_00);
    if (iVar1 != 0) {
      uStack_4 = 0x1e2c44;
      uStack_10 = param2_00;
      unnamed_function_176(aiStack_c,&uStack_4,param2_00,&uStack_10);
      iVar1 = *param2;
      iVar2 = param2[1];
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      *(int *)(aiStack_c[0] + 0x14) = iVar1;
      piVar3 = *(int **)(aiStack_c[0] + 0x18);
      *(int *)(aiStack_c[0] + 0x18) = iVar2;
      if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar1 = piVar3[2];
        if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
  }
  return;
}



/* F3017   WASM index 3017  Address 0x8031037d */

void unnamed_function_3017(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3018(*param1,param2);
  return;
}



/* F3018   WASM index 3018  Address 0x8031038b */

void unnamed_function_3018(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x18c24c;
  uStack_20 = 0xd64;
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
  iVar2 = 0x18c25c;
  iStack_2c = 0x18c25c;
  uStack_30 = 0xd65;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18c25c;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xd65;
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



/* F3019   WASM index 3019  Address 0x80310698 */

void unnamed_function_3019(int *param1,int param2)

{
  int param1_00;
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param1;
  iVar2 = iVar1 + param1[1] * 0x24;
  if (iVar2 != param2) {
    do {
      iVar1 = *(int *)(iVar2 + -0x14);
      if (iVar1 != 0) {
        iVar3 = *(int *)(iVar2 + -0x10);
        param1_00 = iVar1;
        if (iVar3 != 0) {
          iVar3 = iVar3 * 0x60;
          do {
            if (*(char *)(iVar3 + iVar1 + -0x55) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar3 + iVar1 + -0x60));
            }
            iVar3 = iVar3 + -0x60;
          } while (iVar3 != 0);
          param1_00 = *(int *)(iVar2 + -0x14);
        }
        *(int *)(iVar2 + -0x10) = (iVar1 - param1_00) / 0x60;
        unnamed_function_14769(param1_00);
      }
      if (*(char *)(iVar2 + -0x15) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar2 + -0x20));
      }
      iVar2 = iVar2 + -0x24;
    } while (param2 != iVar2);
    iVar1 = *param1;
  }
  param1[1] = (param2 - iVar1) / 0x24;
  return;
}



/* F3020   WASM index 3020  Address 0x8031077e */

void unnamed_function_3020(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  int *piVar1;
  undefined8 *param1_00;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined1 (*pauVar8) [16];
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  param1_00 = (undefined8 *)0x0;
  puVar2 = (undefined4 *)0x0;
  *(undefined4 *)param1[1] = *(undefined4 *)param2[1];
  *param1 = *param2;
  piVar1 = (int *)(param1[1] + 4);
  if (piVar1 != (int *)(param2[1] + 4)) {
    puVar5 = *(undefined8 **)(param2[1] + 4);
    if (puVar5 != (undefined8 *)0x0) {
      param1_00 = (undefined8 *)export::_Znwm(0xc);
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_00,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
      }
      else {
        *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar5 + 1);
        *param1_00 = *puVar5;
      }
    }
    puVar6 = (undefined4 *)*piVar1;
    if (puVar6 != (undefined4 *)0x0) {
      if (*(char *)((int)puVar6 + 0xb) < '\0') {
        unnamed_function_14769(*puVar6);
      }
      unnamed_function_14769(puVar6);
    }
    *piVar1 = (int)param1_00;
  }
  if (param1 != param2) {
    puVar6 = *(undefined4 **)(param2[1] + 8);
    if (puVar6 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)export::_Znwm(0xc);
      *puVar2 = *puVar6;
      iVar12 = puVar6[1];
      puVar2[1] = iVar12;
      if (iVar12 != 0) {
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
      }
      puVar2[2] = puVar6[2];
    }
    iVar12 = *(int *)(param1[1] + 8);
    if (iVar12 != 0) {
      piVar1 = *(int **)(iVar12 + 4);
      if ((piVar1 != (int *)0x0) && (iVar13 = piVar1[1], piVar1[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar13 = piVar1[2];
        if ((iVar13 == 0) || (piVar1[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      unnamed_function_14769(iVar12);
    }
    *(undefined4 **)(param1[1] + 8) = puVar2;
  }
  piVar1 = (int *)0x0;
  piVar9 = (int *)(param1[1] + 0xc);
  if (piVar9 != (int *)(param2[1] + 0xc)) {
    piVar7 = *(int **)(param2[1] + 0xc);
    if ((piVar7 != (int *)0x0) && (uVar10 = piVar7[1], uVar10 != 0)) {
      piVar1 = (int *)export::_Znwm(0xc);
      if (0x5555555 < uVar10) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar13 = *piVar7;
      iVar11 = uVar10 * 0x30;
      iVar3 = export::_Znwm(iVar11);
      piVar1[2] = uVar10;
      *piVar1 = iVar3;
      iVar12 = iVar3;
      do {
        iVar4 = unnamed_function_3029(iVar12,iVar13);
        iVar12 = iVar12 + 0x30;
        iVar13 = iVar13 + 0x30;
        iVar11 = iVar11 + -0x30;
      } while (iVar11 != 0);
      piVar1[1] = ((iVar4 + 0x30) - iVar3) / 0x30;
    }
    piVar7 = (int *)*piVar9;
    if (piVar7 != (int *)0x0) {
      iVar12 = *piVar7;
      if (iVar12 != 0) {
        iVar13 = iVar12;
        if (piVar7[1] != 0) {
          iVar13 = piVar7[1] * 0x30;
          do {
            unnamed_function_2145(iVar13 + iVar12 + -0x28);
            iVar13 = iVar13 + -0x30;
          } while (iVar13 != 0);
          iVar13 = *piVar7;
        }
        piVar7[1] = (iVar12 - iVar13) / 0x30;
        unnamed_function_14769(iVar13);
      }
      unnamed_function_14769(piVar7);
    }
    *piVar9 = (int)piVar1;
  }
  piVar1 = (int *)0x0;
  pauVar8 = param1 + 2;
  if (pauVar8 != param2 + 2) {
    piVar9 = *(int **)param2[2];
    if ((piVar9 != (int *)0x0) && (uVar10 = piVar9[1], uVar10 != 0)) {
      piVar1 = (int *)export::_Znwm(0xc);
      if (0x6666666 < uVar10) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar13 = *piVar9;
      iVar11 = uVar10 * 0x28;
      iVar3 = export::_Znwm(iVar11);
      piVar1[2] = uVar10;
      *piVar1 = iVar3;
      iVar12 = iVar3;
      do {
        iVar4 = unnamed_function_3022(iVar12,iVar13);
        iVar12 = iVar12 + 0x28;
        iVar13 = iVar13 + 0x28;
        iVar11 = iVar11 + -0x28;
      } while (iVar11 != 0);
      piVar1[1] = ((iVar4 + 0x28) - iVar3) / 0x28;
    }
    piVar9 = *(int **)*pauVar8;
    if (piVar9 != (int *)0x0) {
      iVar12 = *piVar9;
      if (iVar12 != 0) {
        iVar13 = iVar12;
        if (piVar9[1] != 0) {
          iVar13 = piVar9[1] * 0x28;
          do {
            unnamed_function_3028(iVar13 + iVar12 + -0x28);
            iVar13 = iVar13 + -0x28;
          } while (iVar13 != 0);
          iVar13 = *piVar9;
        }
        piVar9[1] = (iVar12 - iVar13) / 0x28;
        unnamed_function_14769(iVar13);
      }
      unnamed_function_14769(piVar9);
    }
    *(int **)*pauVar8 = piVar1;
  }
  param1[2][5] = 0;
  param1[2][4] = param2[2][4];
  return;
}



/* F3021   WASM index 3021  Address 0x80310aff */

void unnamed_function_3021(int *param1,undefined4 *param2,undefined4 *param3,uint param4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  
  uVar2 = param1[2];
  if (param4 <= uVar2) {
    puVar3 = (undefined4 *)*param1;
    uVar2 = param1[1];
    if (uVar2 < param4) {
      if (uVar2 == 0) {
        iVar7 = 0;
        puVar6 = param2;
      }
      else {
        puVar6 = param2 + uVar2 * 0x18;
        iVar7 = 0;
        do {
          piVar5 = (int *)((int)param2 + iVar7);
          puVar9 = (undefined8 *)((int)puVar3 + iVar7);
          if (param2 != puVar3) {
            iVar1 = (int)*(char *)((int)piVar5 + 0xb);
            if (*(char *)((int)puVar9 + 0xb) < '\0') {
              piVar12 = (int *)*piVar5;
              if (-1 < iVar1) {
                piVar12 = piVar5;
              }
              iVar13 = piVar5[1];
              if (-1 < iVar1) {
                iVar13 = iVar1;
              }
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                        (puVar9,piVar12,iVar13);
            }
            else if (iVar1 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                        (puVar9,*piVar5,piVar5[1]);
            }
            else {
              *(int *)(puVar9 + 1) = piVar5[2];
              *puVar9 = *(undefined8 *)piVar5;
            }
          }
          memory_copy(0,0,0x50,piVar5 + 4,puVar9 + 2);
          iVar7 = iVar7 + 0x60;
        } while (uVar2 * 0x60 != iVar7);
        puVar3 = (undefined4 *)*param1;
        iVar7 = param1[1];
      }
      puVar4 = puVar3 + iVar7 * 0x18;
      if (puVar6 != param3) {
        iVar7 = 0;
        do {
          puVar9 = (undefined8 *)((int)puVar4 + iVar7);
          puVar10 = (undefined8 *)((int)puVar6 + iVar7);
          if (*(char *)((int)puVar10 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar9,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
          }
          else {
            *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar10 + 1);
            *puVar9 = *puVar10;
          }
          memory_copy(0,0,0x50,puVar10 + 2,puVar9 + 2);
          iVar7 = iVar7 + 0x60;
        } while ((undefined4 *)((int)puVar6 + iVar7) != param3);
        puVar4 = (undefined4 *)((int)puVar4 + iVar7);
        puVar3 = (undefined4 *)*param1;
      }
      param1[1] = ((int)puVar4 - (int)puVar3) / 0x60;
      return;
    }
    puVar6 = puVar3;
    if (param2 != param3) {
      iVar7 = 0;
      do {
        piVar5 = (int *)((int)param2 + iVar7);
        puVar9 = (undefined8 *)((int)puVar3 + iVar7);
        if (param2 != puVar3) {
          iVar1 = (int)*(char *)((int)piVar5 + 0xb);
          if (*(char *)((int)puVar9 + 0xb) < '\0') {
            piVar12 = (int *)*piVar5;
            if (-1 < iVar1) {
              piVar12 = piVar5;
            }
            iVar13 = piVar5[1];
            if (-1 < iVar1) {
              iVar13 = iVar1;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (puVar9,piVar12,iVar13);
          }
          else if (iVar1 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (puVar9,*piVar5,piVar5[1]);
          }
          else {
            *(int *)(puVar9 + 1) = piVar5[2];
            *puVar9 = *(undefined8 *)piVar5;
          }
        }
        memory_copy(0,0,0x50,piVar5 + 4,puVar9 + 2);
        iVar7 = iVar7 + 0x60;
      } while ((undefined4 *)((int)param2 + iVar7) != param3);
      puVar6 = (undefined4 *)((int)puVar3 + iVar7);
      uVar2 = param1[1];
      puVar3 = (undefined4 *)*param1;
    }
    puVar4 = puVar3 + uVar2 * 0x18;
    if (puVar3 + uVar2 * 0x18 != puVar6) {
      do {
        puVar3 = puVar4 + -0x18;
        if (*(char *)((int)puVar4 + -0x55) < '\0') {
          unnamed_function_14769(*puVar3);
        }
        puVar4 = puVar3;
      } while (puVar3 != puVar6);
      puVar3 = (undefined4 *)*param1;
    }
    param1[1] = ((int)puVar6 - (int)puVar3) / 0x60;
    return;
  }
  iVar7 = *param1;
  if (iVar7 != 0) {
    iVar1 = iVar7;
    if (param1[1] != 0) {
      iVar1 = param1[1] * 0x60;
      do {
        if (*(char *)(iVar1 + iVar7 + -0x55) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar1 + iVar7 + -0x60));
        }
        iVar1 = iVar1 + -0x60;
      } while (iVar1 != 0);
      iVar1 = *param1;
    }
    param1[1] = (iVar7 - iVar1) / 0x60;
    unnamed_function_14769(iVar1);
    param1[2] = 0;
    param1[0] = 0;
    param1[1] = 0;
    uVar2 = 0;
  }
  if (param4 < 0x2aaaaab) {
    uVar11 = uVar2 << 1;
    if (uVar2 << 1 <= param4) {
      uVar11 = param4;
    }
    uVar8 = 0x2aaaaaa;
    if (uVar2 < 0x1555555) {
      uVar8 = uVar11;
    }
    if (uVar8 < 0x2aaaaab) {
      iVar1 = export::_Znwm(uVar8 * 0x60);
      param1[2] = uVar8;
      param1[1] = 0;
      *param1 = iVar1;
      iVar7 = iVar1;
      if (param2 != param3) {
        iVar7 = 0;
        do {
          puVar9 = (undefined8 *)(iVar1 + iVar7);
          puVar10 = (undefined8 *)((int)param2 + iVar7);
          if (*(char *)((int)puVar10 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar9,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
          }
          else {
            *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar10 + 1);
            *puVar9 = *puVar10;
          }
          memory_copy(0,0,0x50,puVar10 + 2,puVar9 + 2);
          iVar7 = iVar7 + 0x60;
        } while ((undefined4 *)((int)param2 + iVar7) != param3);
        iVar1 = iVar1 + iVar7;
        iVar7 = *param1;
      }
      param1[1] = (iVar1 - iVar7) / 0x60;
      return;
    }
  }
  unnamed_function_201();
  do {
    halt_trap();
  } while( true );
}



/* F3022   WASM index 3022  Address 0x80310f36 */

undefined1 (*) [16] unnamed_function_3022(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  undefined8 *param1_00;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  param1_00 = (undefined8 *)0x0;
  puVar1 = (undefined4 *)0x0;
  piVar8 = (int *)0x0;
  piVar2 = (int *)0x0;
  *(undefined4 *)param1[1] = *(undefined4 *)param2[1];
  *param1 = *param2;
  puVar5 = *(undefined8 **)(param2[1] + 4);
  if (puVar5 != (undefined8 *)0x0) {
    param1_00 = (undefined8 *)export::_Znwm(0xc);
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1_00,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
    }
    else {
      *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar5 + 1);
      *param1_00 = *puVar5;
    }
  }
  *(undefined8 **)(param1[1] + 4) = param1_00;
  puVar6 = *(undefined4 **)(param2[1] + 8);
  if (puVar6 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)export::_Znwm(0xc);
    *puVar1 = *puVar6;
    iVar12 = puVar6[1];
    puVar1[1] = iVar12;
    if (iVar12 != 0) {
      *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
    }
    puVar1[2] = puVar6[2];
  }
  *(undefined4 **)(param1[1] + 8) = puVar1;
  piVar7 = *(int **)(param2[1] + 0xc);
  if ((piVar7 != (int *)0x0) && (uVar9 = piVar7[1], uVar9 != 0)) {
    piVar8 = (int *)export::_Znwm(0xc);
    if (0x5555555 < uVar9) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar10 = *piVar7;
    iVar11 = uVar9 * 0x30;
    iVar3 = export::_Znwm(iVar11);
    piVar8[2] = uVar9;
    *piVar8 = iVar3;
    iVar12 = iVar3;
    do {
      iVar4 = unnamed_function_3029(iVar12,iVar10);
      iVar12 = iVar12 + 0x30;
      iVar10 = iVar10 + 0x30;
      iVar11 = iVar11 + -0x30;
    } while (iVar11 != 0);
    piVar8[1] = ((iVar4 + 0x30) - iVar3) / 0x30;
  }
  *(int **)(param1[1] + 0xc) = piVar8;
  piVar8 = *(int **)param2[2];
  if ((piVar8 != (int *)0x0) && (uVar9 = piVar8[1], uVar9 != 0)) {
    piVar2 = (int *)export::_Znwm(0xc);
    if (0x6666666 < uVar9) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar10 = *piVar8;
    iVar11 = uVar9 * 0x28;
    iVar3 = export::_Znwm(iVar11);
    piVar2[2] = uVar9;
    *piVar2 = iVar3;
    iVar12 = iVar3;
    do {
      iVar4 = unnamed_function_3022((undefined1 (*) [16])iVar12,(undefined1 (*) [16])iVar10);
      iVar12 = iVar12 + 0x28;
      iVar10 = iVar10 + 0x28;
      iVar11 = iVar11 + -0x28;
    } while (iVar11 != 0);
    piVar2[1] = ((iVar4 + 0x28) - iVar3) / 0x28;
  }
  *(int **)param1[2] = piVar2;
  param1[2][5] = 0;
  param1[2][4] = param2[2][4];
  return param1;
}



/* F3023   WASM index 3023  Address 0x80311115 */

void unnamed_function_3023(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined8 uVar11;
  uint uVar12;
  int iVar13;
  
  piVar3 = (int *)param1[2];
  iVar4 = piVar3[1];
  uVar5 = iVar4 + 1;
  if (0x71c71c7 < uVar5) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  puVar6 = (undefined4 *)param1[1];
  uVar12 = piVar3[2] << 1;
  if (uVar12 <= uVar5) {
    uVar12 = uVar5;
  }
  uVar5 = 0x71c71c7;
  if ((uint)piVar3[2] < 0x38e38e3) {
    uVar5 = uVar12;
  }
  if (uVar5 == 0) {
    iVar10 = 0;
  }
  else {
    if (0x71c71c7 < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar10 = export::_Znwm(uVar5 * 0x24);
  }
  puVar7 = (undefined4 *)(iVar10 + iVar4 * 0x24);
  *puVar7 = *puVar6;
  puVar7[3] = puVar6[3];
  *(undefined8 *)(puVar7 + 1) = *(undefined8 *)(puVar6 + 1);
  puVar6[3] = 0;
  *(undefined8 *)(puVar6 + 1) = 0;
  uVar11 = *(undefined8 *)(puVar6 + 4);
  *(undefined8 *)(puVar6 + 4) = 0;
  *(undefined8 *)(puVar7 + 4) = uVar11;
  uVar8 = puVar6[6];
  puVar6[6] = 0;
  puVar7[6] = uVar8;
  *(undefined8 *)(puVar7 + 7) = *(undefined8 *)(puVar6 + 7);
  iVar4 = piVar3[1];
  puVar6 = (undefined4 *)*piVar3;
  if (iVar4 != 0) {
    puVar9 = puVar6 + iVar4 * 9;
    puVar1 = puVar6;
    puVar2 = puVar7 + iVar4 * -9;
    do {
      *puVar2 = *puVar1;
      puVar2[3] = puVar1[3];
      *(undefined8 *)(puVar2 + 1) = *(undefined8 *)(puVar1 + 1);
      puVar1[3] = 0;
      *(undefined8 *)(puVar1 + 1) = 0;
      uVar11 = *(undefined8 *)(puVar1 + 4);
      *(undefined8 *)(puVar1 + 4) = 0;
      *(undefined8 *)(puVar2 + 4) = uVar11;
      uVar8 = puVar1[6];
      puVar1[6] = 0;
      puVar2[6] = uVar8;
      *(undefined8 *)(puVar2 + 7) = *(undefined8 *)(puVar1 + 7);
      puVar2 = puVar2 + 9;
      puVar1 = puVar1 + 9;
    } while (puVar1 != puVar9);
    do {
      iVar10 = puVar6[4];
      if (iVar10 != 0) {
        iVar13 = iVar10;
        if (puVar6[5] != 0) {
          iVar13 = puVar6[5] * 0x60;
          do {
            if (*(char *)(iVar13 + iVar10 + -0x55) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar13 + iVar10 + -0x60));
            }
            iVar13 = iVar13 + -0x60;
          } while (iVar13 != 0);
          iVar13 = puVar6[4];
        }
        puVar6[5] = (iVar10 - iVar13) / 0x60;
        unnamed_function_14769(iVar13);
      }
      if (*(char *)((int)puVar6 + 0xf) < '\0') {
        unnamed_function_14769(puVar6[1]);
      }
      puVar6 = puVar6 + 9;
    } while (puVar6 != puVar9);
    puVar6 = (undefined4 *)*piVar3;
  }
  *piVar3 = (int)(puVar7 + iVar4 * -9);
  piVar3[2] = uVar5;
  piVar3[1] = (iVar4 * 0x24 + 0x24) / 0x24;
  if (puVar6 != (undefined4 *)0x0) {
    unnamed_function_14769(puVar6);
  }
  *(undefined4 **)*param1 = puVar7 + 9;
  return;
}



/* F3024   WASM index 3024  Address 0x80311393 */

void unnamed_function_3024(int *param1,int *param2)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  undefined8 uVar3;
  undefined8 *param1_00;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  int iVar15;
  int iVar16;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  longlong lStack_100;
  int *piStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  char *pcStack_e8;
  int *piStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  int iStack_b8;
  uint uStack_b4;
  undefined8 uStack_b0;
  int iStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined1 auStack_9c [16];
  undefined8 uStack_8c;
  int iStack_84;
  undefined1 (*pauStack_78) [16];
  undefined4 uStack_74;
  uint uStack_70;
  int iStack_6c;
  undefined8 uStack_68;
  int iStack_60;
  undefined8 uStack_58;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [12];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uVar13 = 0;
  iVar8 = *param1;
  unnamed_function_2957(&iStack_40,param2);
  if ((iStack_40 == 0) || (*(char *)(iStack_40 + 0x72) == '\0')) {
    unnamed_function_192(iVar8 + 0x20);
  }
  else {
    unnamed_function_2487(&uStack_4c,param2);
    uVar9 = *(uint *)(iStack_40 + 0x5c);
    if (uVar9 == 0) {
      uVar10 = *(undefined4 *)(iStack_40 + 0x50);
      param1_00 = (undefined8 *)export::_Znwm(0xc);
      *(undefined4 *)(param1_00 + 1) = 0;
      *(undefined4 *)((int)param1_00 + 4) = uVar10;
      *(undefined4 *)param1_00 = 0;
      uVar9 = 1;
    }
    else {
      if (0x15555555 < uVar9) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar10 = *(undefined4 *)(iStack_40 + 0x58);
      iVar12 = uVar9 * 0xc;
      param1_00 = (undefined8 *)export::_Znwm(iVar12);
      if (iVar12 != 0) {
        memory_copy(0,0,iVar12,uVar10,param1_00);
      }
    }
    iStack_50 = 0;
    uStack_58 = 0;
    puVar11 = (undefined8 *)*param2;
    if (puVar11 == (undefined8 *)0x0) {
      iStack_60 = 0;
      uStack_68 = 0;
    }
    else if (*(char *)((int)puVar11 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_68,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
    }
    else {
      iStack_60 = *(int *)(puVar11 + 1);
      uStack_68 = *puVar11;
    }
    puVar11 = param1_00;
    do {
      uVar14 = *puVar11;
      iVar12 = *(int *)(*(int *)(iVar8 + 8) + 0x2c) + -1;
      iVar15 = *(int *)(puVar11 + 1);
      if (iVar15 <= iVar12) {
        iVar12 = iVar15;
      }
      if (iVar12 < 0) {
code_r0x80311552:
        iStack_2c = 0;
        auStack_28 = SUB1612(ZEXT816(0),4);
        piStack_f4 = (int *)export::_Znwm(0x68);
        *piStack_f4 = 0x1792e4;
        piStack_f4[1] = 0;
        piStack_f4[2] = 0;
        piStack_f8 = piStack_f4 + 4;
        memory_fill(0,0x58,0,piStack_f8);
        uStack_1c = 0;
        uStack_18 = 0;
        uStack_14 = uStack_14 & 0xffffff00;
        iStack_30 = 0;
        puStack_38 = (undefined4 *)0x0;
        uStack_34 = 0;
        auStack_110._12_4_ = 0;
        auStack_110._0_12_ = auStack_28;
        auStack_120._12_4_ = iStack_2c;
        auStack_120._0_12_ = ZEXT812(0);
        lStack_100 = (ulonglong)uStack_14 << 0x20;
        unnamed_function_1796(&piStack_f8,auStack_120);
      }
      else {
        iVar12 = *(int *)(*(int *)(iVar8 + 8) + 0x28) + iVar12 * 0x28;
        if (((*(byte *)(iVar12 + 0x24) < 3) || (*(byte *)(iVar12 + 0x24) != 3)) ||
           (*(double *)(iVar12 + 0xc) == 0.0)) goto code_r0x80311552;
        unnamed_function_2483(&piStack_f8,iVar8,iVar12 + 8);
      }
      puVar4 = (undefined4 *)export::_Znwm(0x34);
      *puVar4 = 0x17439c;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar4 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar4 + 9) = ZEXT816(0);
      uStack_10 = CONCAT44(puVar4,puVar4 + 3);
      if (uStack_58._4_4_ == iStack_50) {
        puVar5 = (undefined4 *)unnamed_function_711(&uStack_58,&uStack_10);
      }
      else {
        puVar5 = (undefined4 *)((int)uStack_58 + uStack_58._4_4_ * 8);
        puVar5[1] = puVar4;
        *puVar5 = puVar4 + 3;
        puVar4[1] = puVar4[1] + 1;
        puVar5 = puVar5 + 2;
      }
      uStack_58 = CONCAT44((int)puVar5 - (int)uStack_58 >> 3,(int)uStack_58);
      if (uStack_10._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
      }
      auStack_d0._8_4_ = iStack_40;
      auStack_d0._0_8_ = uStack_10;
      auStack_d0._12_4_ = piStack_3c;
      if (piStack_3c != (int *)0x0) {
        piStack_3c[1] = piStack_3c[1] + 1;
      }
      if (uStack_44 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_c0,uStack_4c,uStack_48);
      }
      else {
        iStack_b8 = uStack_44;
        uStack_c0 = CONCAT44(uStack_48,uStack_4c);
      }
      iStack_a0 = *(int *)(iVar8 + 0x14);
      uStack_a4 = *(undefined4 *)(iVar8 + 0x10);
      if (iStack_a0 != 0) {
        *(int *)(iStack_a0 + 4) = *(int *)(iStack_a0 + 4) + 1;
      }
      iVar12 = *(int *)(iVar8 + 0xc);
      auStack_9c._0_8_ = *(undefined8 *)(iVar8 + 8);
      if (iVar12 != 0) {
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
      }
      auStack_9c._8_4_ = *(undefined4 *)(iVar8 + 0x18);
      auStack_9c._12_4_ = *(int *)(iVar8 + 0x1c);
      if (auStack_9c._12_4_ != 0) {
        *(int *)(auStack_9c._12_4_ + 4) = *(int *)(auStack_9c._12_4_ + 4) + 1;
      }
      uStack_b4 = uVar13;
      uStack_b0 = uVar14;
      iStack_a8 = iVar15;
      if (iStack_60 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_8c,(undefined4)uStack_68,uStack_68._4_4_);
      }
      else {
        iStack_84 = iStack_60;
        uStack_8c = uStack_68;
      }
      iStack_6c = 0x18c320;
      uStack_70 = 0xd69;
      pauStack_78 = (undefined1 (*) [16])export::_Znwm(0x50);
      iVar15 = iStack_84;
      uVar3 = uStack_8c;
      iVar12 = iStack_b8;
      uVar14 = uStack_c0;
      piVar7 = piStack_f8;
      *pauStack_78 = auStack_d0;
      uStack_c0 = 0;
      *(undefined8 *)pauStack_78[1] = uVar14;
      iStack_b8 = 0;
      *(int *)(pauStack_78[1] + 8) = iVar12;
      auVar1._4_8_ = uStack_b0;
      auVar1._0_4_ = uStack_b4;
      auVar1._12_4_ = iStack_a8;
      *(undefined1 (*) [16])(pauStack_78[1] + 0xc) = auVar1;
      *(undefined4 *)(pauStack_78[2] + 0xc) = uStack_a4;
      *(int *)pauStack_78[3] = iStack_a0;
      auStack_d0 = ZEXT816(0);
      if (iStack_a0 != 0) {
        *(int *)(iStack_a0 + 4) = *(int *)(iStack_a0 + 4) + 1;
      }
      uStack_8c = 0;
      *(undefined8 *)(pauStack_78[4] + 4) = uVar3;
      iStack_84 = 0;
      *(int *)(pauStack_78[4] + 0xc) = iVar15;
      *(undefined1 (*) [16])(pauStack_78[3] + 4) = auStack_9c;
      auStack_9c = ZEXT816(0);
      if ((char)*piStack_f8 == '\x01') {
        if (*(char *)((int)piStack_f8 + 1) == '\0') {
          (**(code **)((ulonglong)uStack_70 * 4))(&pauStack_78,piStack_f8 + 2);
        }
      }
      else {
        if (piStack_f8[0x10] == piStack_f8[0x11]) {
          puVar6 = (undefined8 *)unnamed_function_180(piStack_f8 + 0xf,&pauStack_78);
        }
        else {
          puVar6 = (undefined8 *)(piStack_f8[0xf] + piStack_f8[0x10] * 0x10);
          *puVar6 = CONCAT44(uStack_74,pauStack_78);
          *(uint *)(puVar6 + 1) = uStack_70;
          *(int *)((int)puVar6 + 0xc) = iStack_6c;
          if (*(int *)(iStack_6c + 4) != 0) {
            uStack_70 = 0;
            iStack_6c = 0x1743cc;
          }
          puVar6 = puVar6 + 2;
        }
        piVar7[0x10] = (int)puVar6 - piVar7[0xf] >> 4;
      }
      uVar10 = (undefined4)uStack_10;
      iVar12 = (int)uStack_10._4_4_;
      if (uStack_10._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
      }
      iStack_d4 = 0x18c330;
      uStack_d8 = 0xd6a;
      puVar4 = (undefined4 *)export::_Znwm(8);
      piVar7 = piStack_f8;
      puVar4[1] = iVar12;
      *puVar4 = uVar10;
      puStack_e0 = puVar4;
      if ((char)*piStack_f8 == '\x01') {
        if (*(char *)((int)piStack_f8 + 1) == '\x01') {
          if (*(char *)((int)piStack_f8 + 0x3b) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&puStack_38,piStack_f8[0xc],piStack_f8[0xd]);
          }
          else {
            iStack_30 = piStack_f8[0xe];
            puStack_38 = (undefined4 *)*(undefined8 *)(piStack_f8 + 0xc);
            uStack_34 = (undefined4)((ulonglong)*(undefined8 *)(piStack_f8 + 0xc) >> 0x20);
          }
          unnamed_function_193(puVar4,&puStack_38);
          if (iStack_30 < 0) {
            unnamed_function_14769(puStack_38);
          }
        }
      }
      else {
        if (piStack_f8[0x13] == piStack_f8[0x14]) {
          puVar6 = (undefined8 *)unnamed_function_180(piStack_f8 + 0x12,&puStack_e0);
        }
        else {
          puVar6 = (undefined8 *)(piStack_f8[0x12] + piStack_f8[0x13] * 0x10);
          *puVar6 = CONCAT44(uStack_dc,puVar4);
          *(undefined4 *)(puVar6 + 1) = uStack_d8;
          *(int *)((int)puVar6 + 0xc) = iStack_d4;
          if (*(int *)(iStack_d4 + 4) != 0) {
            uStack_d8 = 0;
            iStack_d4 = 0x1743cc;
          }
          puVar6 = puVar6 + 2;
        }
        piVar7[0x13] = (int)puVar6 - piVar7[0x12] >> 4;
      }
      if (*(uint *)(iStack_d4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_d4 + 4) * 4))(puStack_e0);
      }
      if (*(uint *)(iStack_6c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(pauStack_78);
      }
      unnamed_function_3033(auStack_d0);
      piVar7 = uStack_10._4_4_;
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
        iVar12 = piVar7[2];
        if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_f4;
      if ((piStack_f4 != (int *)0x0) &&
         (iVar12 = piStack_f4[1], piStack_f4[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
        iVar12 = piVar7[2];
        if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      puVar11 = (undefined8 *)((int)puVar11 + 0xc);
      uVar13 = uVar13 + 1;
    } while (uVar13 != uVar9);
    unnamed_function_6982(&pcStack_e8,&uStack_58);
    uVar10 = *(undefined4 *)(iVar8 + 0x20);
    iVar12 = *(int *)(iVar8 + 0x24);
    if (iVar12 != 0) {
      *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
    }
    iStack_2c = 0x18c340;
    iStack_30 = 0xd6b;
    puStack_38 = (undefined4 *)export::_Znwm(8);
    pcVar2 = pcStack_e8;
    puStack_38[1] = iVar12;
    *puStack_38 = uVar10;
    if (*pcStack_e8 == '\x01') {
      if (pcStack_e8[1] == '\0') {
        unnamed_function_192(puStack_38);
      }
    }
    else {
      if (*(int *)(pcStack_e8 + 0x14) == *(int *)(pcStack_e8 + 0x18)) {
        puVar11 = (undefined8 *)unnamed_function_180(pcStack_e8 + 0x10,&puStack_38);
      }
      else {
        puVar11 = (undefined8 *)(*(int *)(pcStack_e8 + 0x10) + *(int *)(pcStack_e8 + 0x14) * 0x10);
        *puVar11 = CONCAT44(uStack_34,puStack_38);
        *(int *)(puVar11 + 1) = iStack_30;
        *(int *)((int)puVar11 + 0xc) = iStack_2c;
        if (*(int *)(iStack_2c + 4) != 0) {
          iStack_30 = 0;
          iStack_2c = 0x1743cc;
        }
        puVar11 = puVar11 + 2;
      }
      *(int *)(pcVar2 + 0x14) = (int)puVar11 - *(int *)(pcVar2 + 0x10) >> 4;
    }
    iVar12 = *(int *)(iVar8 + 0x20);
    iVar8 = *(int *)(iVar8 + 0x24);
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    iStack_ec = 0x18c350;
    uStack_f0 = 0xd6c;
    piVar7 = (int *)export::_Znwm(8);
    piVar7[1] = iVar8;
    *piVar7 = iVar12;
    piStack_f8 = piVar7;
    if (*pcStack_e8 == '\x01') {
      if (pcStack_e8[1] == '\x01') {
        if (pcStack_e8[0xf] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,*(undefined4 *)(pcStack_e8 + 4),*(undefined4 *)(pcStack_e8 + 8));
        }
        else {
          iStack_8 = *(int *)(pcStack_e8 + 0xc);
          uStack_10 = *(undefined8 *)(pcStack_e8 + 4);
        }
        unnamed_function_193(piVar7,&uStack_10);
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
      }
    }
    else {
      if (*(int *)(pcStack_e8 + 0x20) == *(int *)(pcStack_e8 + 0x24)) {
        puVar11 = (undefined8 *)unnamed_function_180(pcStack_e8 + 0x1c,&piStack_f8);
      }
      else {
        puVar11 = (undefined8 *)(*(int *)(pcStack_e8 + 0x1c) + *(int *)(pcStack_e8 + 0x20) * 0x10);
        *puVar11 = CONCAT44(piStack_f4,piVar7);
        *(undefined4 *)(puVar11 + 1) = uStack_f0;
        *(int *)((int)puVar11 + 0xc) = iStack_ec;
        if (*(int *)(iStack_ec + 4) != 0) {
          uStack_f0 = 0;
          iStack_ec = 0x1743cc;
        }
        puVar11 = puVar11 + 2;
      }
      *(int *)(pcStack_e8 + 0x20) = (int)puVar11 - *(int *)(pcStack_e8 + 0x1c) >> 4;
    }
    if (*(uint *)(iStack_ec + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_ec + 4) * 4))(piStack_f8);
    }
    if (*(uint *)(iStack_2c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(puStack_38);
    }
    if ((piStack_e4 != (int *)0x0) &&
       (iVar8 = piStack_e4[1], piStack_e4[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
      iVar8 = piStack_e4[2];
      if ((iVar8 == 0) || (piStack_e4[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(piStack_e4);
      }
    }
    if (iStack_60 < 0) {
      unnamed_function_14769((undefined4)uStack_68);
    }
    iVar8 = (int)uStack_58;
    if ((int)uStack_58 != 0) {
      iVar12 = (int)uStack_58;
      if (uStack_58._4_4_ != 0) {
        iVar15 = (int)uStack_58 + -4;
        iVar12 = uStack_58._4_4_ << 3;
        do {
          piVar7 = *(int **)(iVar12 + iVar15);
          if ((piVar7 != (int *)0x0) && (iVar16 = piVar7[1], piVar7[1] = iVar16 + -1, iVar16 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
            iVar16 = piVar7[2];
            if ((iVar16 == 0) || (piVar7[2] = iVar16 + -1, iVar16 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          iVar12 = iVar12 + -8;
        } while (iVar12 != 0);
        iVar12 = (int)uStack_58;
      }
      uStack_58 = CONCAT44(iVar8 - iVar12 >> 3,(int)uStack_58);
      unnamed_function_14769(iVar12);
    }
    unnamed_function_14769(param1_00);
    if (uStack_44._3_1_ < '\0') {
      unnamed_function_14769(uStack_4c);
    }
  }
  if ((piStack_3c != (int *)0x0) && (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar8 = piStack_3c[2];
    if ((iVar8 == 0) || (piStack_3c[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  return;
}



/* F3025   WASM index 3025  Address 0x80312010 */

int unnamed_function_3025(int param1)

{
  int *piVar1;
  int iVar2;
  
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



/* F3026   WASM index 3026  Address 0x803121c1 */

void unnamed_function_3026(undefined4 *param1,undefined4 *param2,undefined4 param3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined8 *param1_00;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  
  puVar4 = (undefined4 *)*param2;
  puVar1 = (undefined4 *)export::_Znwm(0x2c);
  *puVar1 = 0x18c3a8;
  *(undefined8 *)(puVar1 + 1) = 0;
  *(undefined1 (*) [16])(puVar1 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar1 + 7) = ZEXT816(0);
  param1[1] = puVar1;
  param1_00 = (undefined8 *)(puVar1 + 3);
  *param1 = param1_00;
  if (param1_00 != (undefined8 *)(puVar4 + 4)) {
    if (*(char *)((int)puVar4 + 0x1b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,puVar4[4],puVar4[5]);
    }
    else {
      puVar1[5] = puVar4[6];
      *param1_00 = *(undefined8 *)(puVar4 + 4);
    }
  }
  uVar5 = puVar4[2];
  iVar6 = puVar4[3];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  puVar1[6] = uVar5;
  piVar7 = (int *)puVar1[7];
  puVar1[7] = iVar6;
  if ((piVar7 != (int *)0x0) && (iVar6 = piVar7[1], piVar7[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar6 = piVar7[2];
    if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = puVar1 + 8;
  piVar11 = (int *)*puVar4;
  if (piVar7 != piVar11) {
    iVar6 = *piVar11;
    uVar12 = piVar11[1];
    iVar8 = iVar6 + uVar12 * 0x50;
    uVar9 = puVar1[10];
    if (uVar9 < uVar12) {
      iVar10 = *piVar7;
      if (iVar10 != 0) {
        iVar3 = iVar10;
        if (puVar1[9] != 0) {
          iVar3 = puVar1[9] * 0x50 + iVar10;
          do {
            iVar3 = iVar3 + -0x50;
            iVar2 = unnamed_function_3031(iVar3);
          } while (iVar10 != iVar2);
          iVar3 = *piVar7;
        }
        puVar1[9] = (iVar10 - iVar3) / 0x50;
        unnamed_function_14769(iVar3);
        puVar1[10] = 0;
        piVar7[0] = 0;
        piVar7[1] = 0;
        uVar9 = 0;
      }
      if (uVar12 < 0x3333334) {
        uVar13 = uVar9 << 1;
        if (uVar9 << 1 <= uVar12) {
          uVar13 = uVar12;
        }
        uVar12 = 0x3333333;
        if (uVar9 < 0x1999999) {
          uVar12 = uVar13;
        }
        if (uVar12 < 0x3333334) {
          iVar3 = export::_Znwm(uVar12 * 0x50);
          puVar1[10] = uVar12;
          puVar1[9] = 0;
          *piVar7 = iVar3;
          iVar10 = iVar3;
          if (iVar6 != iVar8) {
            do {
              iVar10 = unnamed_function_3041(iVar3,iVar6);
              iVar3 = iVar3 + 0x50;
              iVar6 = iVar6 + 0x50;
            } while (iVar6 != iVar8);
            iVar3 = *piVar7;
            iVar10 = iVar10 + 0x50;
          }
          puVar1[9] = (iVar10 - iVar3) / 0x50;
          return;
        }
      }
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar10 = *piVar7;
    uVar9 = puVar1[9];
    if (uVar9 < uVar12) {
      if (uVar9 == 0) {
        iVar2 = 0;
        iVar3 = iVar6;
      }
      else {
        iVar2 = uVar9 * 0x50;
        iVar3 = iVar6 + iVar2;
        do {
          unnamed_function_3040(iVar10,iVar6);
          iVar10 = iVar10 + 0x50;
          iVar6 = iVar6 + 0x50;
          iVar2 = iVar2 + -0x50;
        } while (iVar2 != 0);
        iVar10 = *piVar7;
        iVar2 = puVar1[9];
      }
      iVar6 = iVar2 * 0x50 + iVar10;
      if (iVar3 != iVar8) {
        do {
          iVar10 = unnamed_function_3041(iVar6,iVar3);
          iVar6 = iVar6 + 0x50;
          iVar3 = iVar3 + 0x50;
        } while (iVar3 != iVar8);
        iVar6 = iVar10 + 0x50;
        iVar10 = *piVar7;
      }
      puVar1[9] = (iVar6 - iVar10) / 0x50;
    }
    else {
      iVar3 = iVar10;
      if (iVar6 != iVar8) {
        do {
          unnamed_function_3040(iVar10,iVar6);
          iVar10 = iVar10 + 0x50;
          iVar6 = iVar6 + 0x50;
        } while (iVar6 != iVar8);
        uVar9 = puVar1[9];
        iVar3 = *piVar7;
      }
      iVar6 = iVar3 + uVar9 * 0x50;
      if (iVar6 != iVar10) {
        do {
          iVar6 = iVar6 + -0x50;
          iVar8 = unnamed_function_3031(iVar6);
        } while (iVar10 != iVar8);
        iVar3 = *piVar7;
      }
      puVar1[9] = (iVar10 - iVar3) / 0x50;
    }
  }
  return;
}



/* F3027   WASM index 3027  Address 0x80312558 */

void unnamed_function_3027(int param1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param1 + 0x5b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x50));
  }
  iVar1 = *(int *)(param1 + 0x44);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x48) != 0) {
      iVar2 = *(int *)(param1 + 0x48) * 0x60;
      do {
        if (*(char *)(iVar2 + iVar1 + -0x55) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0x60));
        }
        iVar2 = iVar2 + -0x60;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0x44);
    }
    *(int *)(param1 + 0x48) = (iVar1 - iVar2) / 0x60;
    unnamed_function_14769(iVar2);
  }
  iVar1 = *(int *)(param1 + 0x38);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x3c) != 0) {
      iVar2 = *(int *)(param1 + 0x3c) * 0x28;
      do {
        unnamed_function_3028(iVar2 + iVar1 + -0x28);
        iVar2 = iVar2 + -0x28;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0x38);
    }
    *(int *)(param1 + 0x3c) = (iVar1 - iVar2) / 0x28;
    unnamed_function_14769(iVar2);
  }
  unnamed_function_2145(param1 + 0x10);
  return;
}



/* F3028   WASM index 3028  Address 0x8031264c */

void unnamed_function_3028(int param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *param1_00;
  int iVar3;
  
  piVar1 = *(int **)(param1 + 0x20);
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      iVar3 = iVar2;
      if (piVar1[1] != 0) {
        iVar3 = piVar1[1] * 0x28;
        do {
          unnamed_function_3028(iVar3 + iVar2 + -0x28);
          iVar3 = iVar3 + -0x28;
        } while (iVar3 != 0);
        iVar3 = *piVar1;
      }
      piVar1[1] = (iVar2 - iVar3) / 0x28;
      unnamed_function_14769(iVar3);
    }
    unnamed_function_14769(piVar1);
  }
  piVar1 = *(int **)(param1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      iVar3 = iVar2;
      if (piVar1[1] != 0) {
        iVar3 = piVar1[1] * 0x30;
        do {
          unnamed_function_2145(iVar3 + iVar2 + -0x28);
          iVar3 = iVar3 + -0x30;
        } while (iVar3 != 0);
        iVar3 = *piVar1;
      }
      piVar1[1] = (iVar2 - iVar3) / 0x30;
      unnamed_function_14769(iVar3);
    }
    unnamed_function_14769(piVar1);
  }
  iVar2 = *(int *)(param1 + 0x18);
  if (iVar2 != 0) {
    piVar1 = *(int **)(iVar2 + 4);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(iVar2);
  }
  param1_00 = *(undefined4 **)(param1 + 0x14);
  if (param1_00 != (undefined4 *)0x0) {
    if (*(char *)((int)param1_00 + 0xb) < '\0') {
      unnamed_function_14769(*param1_00);
    }
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F3029   WASM index 3029  Address 0x803127a7 */

undefined4 * unnamed_function_3029(undefined4 *param1,undefined4 *param2)

{
  undefined8 *param1_00;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  param1_00 = (undefined8 *)0x0;
  puVar1 = (undefined4 *)0x0;
  piVar8 = (int *)0x0;
  piVar2 = (int *)0x0;
  *param1 = *param2;
  param1[6] = param2[6];
  *(undefined1 (*) [16])(param1 + 2) = *(undefined1 (*) [16])(param2 + 2);
  puVar5 = (undefined8 *)param2[7];
  if (puVar5 != (undefined8 *)0x0) {
    param1_00 = (undefined8 *)export::_Znwm(0xc);
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1_00,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
    }
    else {
      *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar5 + 1);
      *param1_00 = *puVar5;
    }
  }
  param1[7] = param1_00;
  puVar6 = (undefined4 *)param2[8];
  if (puVar6 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)export::_Znwm(0xc);
    *puVar1 = *puVar6;
    iVar12 = puVar6[1];
    puVar1[1] = iVar12;
    if (iVar12 != 0) {
      *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
    }
    puVar1[2] = puVar6[2];
  }
  param1[8] = puVar1;
  piVar7 = (int *)param2[9];
  if ((piVar7 != (int *)0x0) && (uVar9 = piVar7[1], uVar9 != 0)) {
    piVar8 = (int *)export::_Znwm(0xc);
    if (0x5555555 < uVar9) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar10 = *piVar7;
    iVar11 = uVar9 * 0x30;
    iVar3 = export::_Znwm(iVar11);
    piVar8[2] = uVar9;
    *piVar8 = iVar3;
    iVar12 = iVar3;
    do {
      iVar4 = unnamed_function_3029((undefined4 *)iVar12,(undefined4 *)iVar10);
      iVar12 = iVar12 + 0x30;
      iVar10 = iVar10 + 0x30;
      iVar11 = iVar11 + -0x30;
    } while (iVar11 != 0);
    piVar8[1] = ((iVar4 + 0x30) - iVar3) / 0x30;
  }
  param1[9] = piVar8;
  piVar8 = (int *)param2[10];
  if ((piVar8 != (int *)0x0) && (uVar9 = piVar8[1], uVar9 != 0)) {
    piVar2 = (int *)export::_Znwm(0xc);
    if (0x6666666 < uVar9) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar10 = *piVar8;
    iVar11 = uVar9 * 0x28;
    iVar3 = export::_Znwm(iVar11);
    piVar2[2] = uVar9;
    *piVar2 = iVar3;
    iVar12 = iVar3;
    do {
      iVar4 = unnamed_function_3022(iVar12,iVar10);
      iVar12 = iVar12 + 0x28;
      iVar10 = iVar10 + 0x28;
      iVar11 = iVar11 + -0x28;
    } while (iVar11 != 0);
    piVar2[1] = ((iVar4 + 0x28) - iVar3) / 0x28;
  }
  param1[10] = piVar2;
  *(undefined1 *)((int)param1 + 0x2d) = 0;
  *(undefined1 *)(param1 + 0xb) = *(undefined1 *)(param2 + 0xb);
  return param1;
}



/* F3030   WASM index 3030  Address 0x8031298f */

void unnamed_function_3030(int param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param1 + 0xc);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar3 = *(int *)(param1 + 0x10) * 0x50 + iVar2;
      do {
        iVar3 = iVar3 + -0x50;
        iVar1 = unnamed_function_3031(iVar3);
      } while (iVar1 != iVar2);
      iVar3 = *(int *)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = (iVar2 - iVar3) / 0x50;
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F3031   WASM index 3031  Address 0x803129ef */

int unnamed_function_3031(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param1 + 0x4c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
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
  iVar2 = *(int *)(param1 + 0x10);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x14) != 0) {
      iVar3 = *(int *)(param1 + 0x14) * 0x60;
      do {
        if (*(char *)(iVar3 + iVar2 + -0x55) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0x60));
        }
        iVar3 = iVar3 + -0x60;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x10);
    }
    *(int *)(param1 + 0x14) = (iVar2 - iVar3) / 0x60;
    unnamed_function_14769(iVar3);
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



/* F3032   WASM index 3032  Address 0x80312bb6 */

void unnamed_function_3032(undefined4 *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 *param1_00;
  undefined8 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined1 auStack_4c [16];
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined1 (*pauStack_28) [16];
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar8 = (undefined8 *)*param1;
  unnamed_function_2861(&pcStack_18,param2);
  iVar10 = *(int *)((int)puVar8 + 4);
  auStack_80._0_8_ = *puVar8;
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  auStack_80._8_4_ = *(undefined4 *)(puVar8 + 1);
  auStack_80._12_4_ = *(int *)((int)puVar8 + 0xc);
  if (auStack_80._12_4_ != 0) {
    *(int *)(auStack_80._12_4_ + 4) = *(int *)(auStack_80._12_4_ + 4) + 1;
  }
  if (*(char *)((int)puVar8 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_70,*(undefined4 *)(puVar8 + 2),*(undefined4 *)((int)puVar8 + 0x14));
  }
  else {
    uStack_68 = *(undefined4 *)(puVar8 + 3);
    uStack_70 = puVar8[2];
  }
  uStack_64 = *(undefined4 *)((int)puVar8 + 0x1c);
  uStack_58 = *(undefined4 *)(puVar8 + 5);
  uStack_60 = puVar8[4];
  iStack_50 = *(int *)(puVar8 + 6);
  uStack_54 = *(undefined4 *)((int)puVar8 + 0x2c);
  if (iStack_50 != 0) {
    *(int *)(iStack_50 + 4) = *(int *)(iStack_50 + 4) + 1;
  }
  iVar10 = *(int *)(puVar8 + 7);
  auStack_4c._0_8_ = *(undefined8 *)((int)puVar8 + 0x34);
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  auStack_4c._8_4_ = *(undefined4 *)((int)puVar8 + 0x3c);
  auStack_4c._12_4_ = *(undefined4 *)(puVar8 + 8);
  if (auStack_4c._12_4_ != 0) {
    *(int *)(auStack_4c._12_4_ + 4) = *(int *)(auStack_4c._12_4_ + 4) + 1;
  }
  if (*(char *)((int)puVar8 + 0x4f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_3c,*(undefined4 *)((int)puVar8 + 0x44),*(undefined4 *)(puVar8 + 9));
  }
  else {
    uStack_34 = *(undefined4 *)((int)puVar8 + 0x4c);
    uStack_3c = *(undefined8 *)((int)puVar8 + 0x44);
  }
  iStack_1c = 0x18c300;
  uStack_20 = 0xd6f;
  pauStack_28 = (undefined1 (*) [16])export::_Znwm(0x50);
  pcVar5 = pcStack_18;
  uVar4 = uStack_34;
  uVar3 = uStack_3c;
  uVar9 = uStack_68;
  uVar2 = uStack_70;
  *pauStack_28 = auStack_80;
  uStack_70 = 0;
  *(undefined8 *)pauStack_28[1] = uVar2;
  uStack_68 = 0;
  *(undefined4 *)(pauStack_28[1] + 8) = uVar9;
  auVar1._4_8_ = uStack_60;
  auVar1._0_4_ = uStack_64;
  auVar1._12_4_ = uStack_58;
  *(undefined1 (*) [16])(pauStack_28[1] + 0xc) = auVar1;
  *(undefined4 *)(pauStack_28[2] + 0xc) = uStack_54;
  *(int *)pauStack_28[3] = iStack_50;
  auStack_80 = ZEXT816(0);
  if (iStack_50 != 0) {
    *(int *)(iStack_50 + 4) = *(int *)(iStack_50 + 4) + 1;
  }
  uStack_3c = 0;
  *(undefined8 *)(pauStack_28[4] + 4) = uVar3;
  uStack_34 = 0;
  *(undefined4 *)(pauStack_28[4] + 0xc) = uVar4;
  *(undefined1 (*) [16])(pauStack_28[3] + 4) = auStack_4c;
  auStack_4c = ZEXT816(0);
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      (**(code **)((ulonglong)uStack_20 * 4))(&pauStack_28,pcStack_18 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x1c) == *(int *)(pcStack_18 + 0x20)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x18,&pauStack_28);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_18 + 0x18) + *(int *)(pcStack_18 + 0x1c) * 0x10);
      *puVar7 = CONCAT44(uStack_24,pauStack_28);
      *(uint *)(puVar7 + 1) = uStack_20;
      *(int *)((int)puVar7 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcVar5 + 0x1c) = (int)puVar7 - *(int *)(pcVar5 + 0x18) >> 4;
  }
  uVar9 = *(undefined4 *)puVar8;
  iVar10 = *(int *)((int)puVar8 + 4);
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  iVar6 = 0x18c310;
  iStack_84 = 0x18c310;
  uStack_88 = 0xd70;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar10;
  *param1_00 = uVar9;
  puStack_90 = param1_00;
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
      unnamed_function_193(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x28) == *(int *)(pcStack_18 + 0x2c)) {
      puVar8 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x24,&puStack_90);
    }
    else {
      puVar8 = (undefined8 *)(*(int *)(pcStack_18 + 0x24) + *(int *)(pcStack_18 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar8 + 0xc) = 0x18c310;
      *puVar8 = CONCAT44(uStack_8c,param1_00);
      *(undefined4 *)(puVar8 + 1) = 0xd70;
      iStack_84 = 0x1743cc;
      uStack_88 = 0;
      puVar8 = puVar8 + 2;
    }
    *(int *)(pcStack_18 + 0x28) = (int)puVar8 - *(int *)(pcStack_18 + 0x24) >> 4;
    iVar6 = iStack_84;
  }
  if (*(uint *)(iVar6 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(puStack_90);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(pauStack_28);
  }
  unnamed_function_3033(auStack_80);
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



/* F3033   WASM index 3033  Address 0x803130c5 */

int unnamed_function_3033(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param1 + 0x4f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x44));
  }
  piVar1 = *(int **)(param1 + 0x40);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x38);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x30);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x1b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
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



/* F3034   WASM index 3034  Address 0x803132a8 */

/* WARNING: Removing unreachable block (ram,0x80313d01) */
/* WARNING: Removing unreachable block (ram,0x80313d12) */
/* WARNING: Removing unreachable block (ram,0x80313d29) */
/* WARNING: Removing unreachable block (ram,0x80313d26) */

void unnamed_function_3034(int *param1,ulonglong *param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulonglong uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  int iVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  undefined8 *param2_00;
  uint uVar16;
  undefined1 (*pauVar17) [16];
  undefined1 (*pauVar18) [16];
  undefined1 (*param1_00) [16];
  undefined1 (*pauVar19) [16];
  undefined4 uVar20;
  undefined4 uVar21;
  uint uVar22;
  int *piVar23;
  ulonglong uStack_80;
  undefined8 uStack_78;
  ulonglong uStack_70;
  uint uStack_68;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [12];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar9 = *param1;
  iVar13 = *(int *)((int)param2 + 4);
  uStack_8 = *param2;
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  if ((*(int *)(iVar9 + 0x2c) != 0) &&
     (iVar13 = unnamed_function_172(*(int *)(iVar9 + 0x2c) + 0x20,*(int *)(iVar9 + 0x34) + 0x40),
     iVar13 != 0)) {
    unnamed_function_2848(auStack_60,&uStack_8);
    uVar3 = _auStack_60;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = auStack_5c._4_8_;
    _auStack_60 = auVar2 << 0x40;
    piVar12 = uStack_8._4_4_;
    uStack_8 = uVar3;
    if (piVar12 != (int *)0x0) {
      iVar13 = piVar12[1];
      piVar12[1] = iVar13 + -1;
      if (iVar13 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
        iVar13 = piVar12[2];
        if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      uVar20 = auStack_5c._0_4_;
      if (((int *)auStack_5c._0_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_5c._0_4_ + 4), *(int *)(auStack_5c._0_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5c._0_4_ + 8) * 4))(auStack_5c._0_4_);
        iVar13 = *(int *)(uVar20 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar20 + 8) = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar20);
        }
      }
    }
    iVar13 = *(int *)(iVar9 + 0x34);
    piStack_c = (int *)export::_Znwm(0x80);
    *piStack_c = 0x18ae74;
    piStack_c[1] = 0;
    piStack_c[2] = 0;
    iVar10 = *(int *)(iVar9 + 0x30);
    uStack_78 = *(undefined8 *)(iVar9 + 0x2c);
    _auStack_60 = uStack_78;
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    uStack_80 = uStack_8;
    if (uStack_8._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_8._4_4_ + 4) = *(int *)((int)uStack_8._4_4_ + 4) + 1;
    }
    uStack_70 = uStack_80;
    uStack_10 = unnamed_function_2444(piStack_c + 4,&uStack_78,iVar13 + 0x40,&uStack_80);
    puVar14 = (undefined4 *)(iRam001e2c38 + iRam001e2c3c * 8);
    uStack_70 = CONCAT44(uStack_70._4_4_,puVar14);
    auStack_5c._4_4_ = 0x1e2c38;
    auStack_5c._0_4_ = &uStack_10;
    auStack_60 = (undefined1  [4])&uStack_70;
    if (iRam001e2c40 == iRam001e2c3c) {
      unnamed_function_379(auStack_60);
      puVar14 = (undefined4 *)uStack_70;
    }
    else {
      puVar14[1] = piStack_c;
      *puVar14 = uStack_10;
      piStack_c = (int *)0x0;
      uStack_10 = 0;
      puVar14 = puVar14 + 2;
    }
    piVar12 = piStack_c;
    iRam001e2c3c = (int)puVar14 - iRam001e2c38 >> 3;
    if ((piStack_c != (int *)0x0) &&
       (iVar13 = piStack_c[1], piStack_c[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar13 = piVar12[2];
      if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
  }
  auStack_30 = ZEXT816(0);
  uStack_40 = 0;
  iStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_18 = 0;
  uStack_20 = 0xffffffff;
  unnamed_function_2958
            (&uStack_70,iVar9 + 8,iVar9 + 0x10,*(undefined4 *)(iVar9 + 0x1c),iVar9 + 0x20);
  if (uStack_8._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_8._4_4_ + 4) = *(int *)((int)uStack_8._4_4_ + 4) + 1;
  }
  auStack_5c._4_4_ = (undefined4)uStack_8;
  _auStack_60 = uStack_70;
  auStack_5c._8_4_ = uStack_8._4_4_;
  iVar13 = *(int *)(iVar9 + 0x34);
  if (&uStack_50 != (undefined4 *)(iVar13 + 0x34)) {
    unnamed_function_3021
              (&uStack_50,*(int *)(iVar13 + 0x34),
               *(int *)(iVar13 + 0x34) + *(int *)(iVar13 + 0x38) * 0x60,*(int *)(iVar13 + 0x38));
    iVar13 = *(int *)(iVar9 + 0x34);
  }
  puVar15 = (undefined8 *)(iVar13 + 0x40);
  if ((undefined8 *)&uStack_44 != puVar15) {
    iVar10 = (int)*(char *)(iVar13 + 0x4b);
    if (iStack_3c < 0) {
      param2_00 = *(undefined8 **)(iVar13 + 0x40);
      if (-1 < iVar10) {
        param2_00 = puVar15;
      }
      iVar13 = *(int *)(iVar13 + 0x44);
      if (-1 < iVar10) {
        iVar13 = iVar10;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (&uStack_44,param2_00,iVar13);
    }
    else if (iVar10 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (&uStack_44,*(undefined4 *)(iVar13 + 0x40),*(undefined4 *)(iVar13 + 0x44));
    }
    else {
      iStack_3c = *(int *)(iVar13 + 0x48);
      uStack_44 = (undefined4)*puVar15;
      uStack_40 = (undefined4)((ulonglong)*puVar15 >> 0x20);
    }
  }
  uStack_20 = *(undefined8 *)(*(int *)(iVar9 + 0x34) + 0x4c);
  pcVar11 = *(char **)(iVar9 + 8);
  if (*pcVar11 == '\x01') {
    if (pcVar11[0xf] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_70,*(undefined4 *)(pcVar11 + 4),*(undefined4 *)(pcVar11 + 8));
    }
    else {
      uStack_68 = *(uint *)(pcVar11 + 0xc);
      uStack_70 = *(ulonglong *)(pcVar11 + 4);
    }
  }
  else {
    uStack_70 = uStack_70 & 0xffffffffffffff00;
    uStack_68 = uStack_68 & 0xffffff;
  }
  if (auStack_30[3] < '\0') {
    unnamed_function_14769(uStack_38);
  }
  auVar2 = auStack_30;
  auStack_30._0_4_ = uStack_68;
  auVar1 = auStack_30;
  uStack_38 = (undefined4)uStack_70;
  uStack_34 = (undefined4)(uStack_70 >> 0x20);
  iVar13 = (int)*(char *)(iVar9 + 0x4f);
  auStack_30[0xf] = auVar2[0xf];
  auStack_30 = auVar1;
  if (auStack_30[0xf] < '\0') {
    puVar15 = *(undefined8 **)(iVar9 + 0x44);
    if (-1 < iVar13) {
      puVar15 = (undefined8 *)(iVar9 + 0x44);
    }
    iVar10 = *(int *)(iVar9 + 0x48);
    if (-1 < iVar13) {
      iVar10 = iVar13;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
              (auStack_30 + 4,puVar15,iVar10);
  }
  else if (iVar13 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (auStack_30 + 4,*(undefined4 *)(iVar9 + 0x44),*(undefined4 *)(iVar9 + 0x48));
  }
  else {
    auStack_30._4_8_ = *(undefined8 *)(iVar9 + 0x44);
    auStack_30._12_4_ = *(undefined4 *)(iVar9 + 0x4c);
  }
  iVar13 = *(int *)(iVar9 + 0xc);
  uVar5 = *(undefined8 *)(iVar9 + 8);
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  piVar12 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    iVar13 = *uStack_18._4_4_;
    uStack_18 = uVar5;
    (**(code **)((ulonglong)*(uint *)(iVar13 + 8) * 4))(piVar12);
    iVar13 = piVar12[2];
    if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, uVar5 = uStack_18, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      uVar5 = uStack_18;
    }
  }
  uStack_18 = uVar5;
  uVar4 = uStack_48;
  uVar21 = uStack_4c;
  uVar20 = uStack_50;
  piVar12 = *(int **)(iVar9 + 0x3c);
  if (piVar12[1] == piVar12[2]) {
    iVar13 = piVar12[1];
    uVar16 = iVar13 + 1;
    if (0x3333333 < uVar16) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar22 = piVar12[2] << 1;
    if (uVar22 <= uVar16) {
      uVar22 = uVar16;
    }
    uVar16 = 0x3333333;
    if ((uint)piVar12[2] < 0x1999999) {
      uVar16 = uVar22;
    }
    if (0x3333333 < uVar16) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar8 = export::_Znwm(uVar16 * 0x50);
    iVar10 = iStack_3c;
    uVar20 = uStack_50;
    pauVar17 = (undefined1 (*) [16])(iVar8 + iVar13 * 0x50);
    *pauVar17 = _auStack_60;
    uStack_50 = 0;
    *(undefined4 *)pauVar17[1] = uVar20;
    auVar1._4_4_ = uStack_48;
    auVar1._0_4_ = uStack_4c;
    auVar1._8_4_ = uStack_44;
    auVar1._12_4_ = uStack_40;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    *(undefined1 (*) [16])(pauVar17[1] + 4) = auVar1;
    iStack_3c = 0;
    *(int *)(pauVar17[2] + 4) = iVar10;
    *(undefined4 *)pauVar17[3] = auStack_30._0_4_;
    *(ulonglong *)(pauVar17[2] + 8) = CONCAT44(uStack_34,uStack_38);
    uStack_38 = 0;
    uStack_34 = 0;
    *(undefined4 *)(pauVar17[3] + 0xc) = auStack_30._12_4_;
    *(undefined8 *)(pauVar17[3] + 4) = auStack_30._4_8_;
    auStack_30 = ZEXT416(0);
    *(undefined8 *)pauVar17[4] = uStack_20;
    *(undefined4 *)(pauVar17[4] + 8) = (undefined4)uStack_18;
    uVar20 = uStack_18._4_4_;
    uStack_18 = 0;
    *(undefined4 *)(pauVar17[4] + 0xc) = uVar20;
    piVar23 = piVar12 + 1;
    iVar13 = *piVar23;
    pauVar18 = pauVar17 + iVar13 * -5;
    _auStack_60 = ZEXT816(0);
    if (iVar13 != 0) {
      param1_00 = (undefined1 (*) [16])*piVar12;
      pauVar19 = param1_00 + iVar13 * 5;
      pauVar6 = param1_00;
      pauVar7 = pauVar18;
      do {
        uVar20 = *(undefined4 *)(pauVar6[1] + 4);
        *(undefined4 *)(pauVar6[1] + 4) = 0;
        *pauVar7 = *pauVar6;
        *(undefined4 *)(pauVar7[1] + 4) = uVar20;
        *pauVar6 = ZEXT816(0);
        uVar20 = *(undefined4 *)pauVar6[1];
        *(undefined4 *)pauVar6[1] = 0;
        uVar21 = *(undefined4 *)(pauVar6[1] + 8);
        *(undefined4 *)(pauVar6[1] + 8) = 0;
        *(undefined4 *)pauVar7[1] = uVar20;
        *(undefined4 *)(pauVar7[1] + 8) = uVar21;
        *(undefined4 *)(pauVar7[2] + 4) = *(undefined4 *)(pauVar6[2] + 4);
        *(undefined8 *)(pauVar7[1] + 0xc) = *(undefined8 *)(pauVar6[1] + 0xc);
        *(undefined8 *)(pauVar6[1] + 0xc) = 0;
        *(undefined4 *)(pauVar6[2] + 4) = 0;
        *(undefined4 *)pauVar7[3] = *(undefined4 *)pauVar6[3];
        *(undefined8 *)(pauVar7[2] + 8) = *(undefined8 *)(pauVar6[2] + 8);
        *(undefined8 *)(pauVar6[2] + 8) = 0;
        *(undefined4 *)pauVar6[3] = 0;
        *(undefined4 *)(pauVar7[3] + 0xc) = *(undefined4 *)(pauVar6[3] + 0xc);
        *(undefined8 *)(pauVar7[3] + 4) = *(undefined8 *)(pauVar6[3] + 4);
        *(undefined8 *)(pauVar6[3] + 4) = 0;
        *(undefined4 *)(pauVar6[3] + 0xc) = 0;
        *(undefined8 *)pauVar7[4] = *(undefined8 *)pauVar6[4];
        *(undefined8 *)(pauVar7[4] + 8) = *(undefined8 *)(pauVar6[4] + 8);
        *(undefined8 *)(pauVar6[4] + 8) = 0;
        pauVar7 = pauVar7 + 5;
        pauVar6 = pauVar6 + 5;
      } while (pauVar6 != pauVar19);
      do {
        iVar13 = unnamed_function_3031(param1_00);
        param1_00 = param1_00 + 5;
      } while ((undefined1 (*) [16])(iVar13 + 0x50) != pauVar19);
    }
    *piVar23 = 0;
    iVar13 = *piVar12;
    *piVar23 = ((int)pauVar17 + (0x50 - (int)pauVar18)) / 0x50;
    *piVar12 = (int)pauVar18;
    piVar12[2] = uVar16;
    if (iVar13 != 0) {
      unnamed_function_14769(iVar13);
    }
  }
  else {
    uStack_4c = 0;
    pauVar17 = (undefined1 (*) [16])(*piVar12 + piVar12[1] * 0x50);
    *(undefined4 *)(pauVar17[1] + 4) = uVar21;
    *pauVar17 = _auStack_60;
    uStack_48 = 0;
    _auStack_60 = ZEXT816(0);
    uStack_50 = 0;
    *(undefined4 *)(pauVar17[1] + 8) = uVar4;
    *(undefined4 *)pauVar17[1] = uVar20;
    *(int *)(pauVar17[2] + 4) = iStack_3c;
    *(ulonglong *)(pauVar17[1] + 0xc) = CONCAT44(uStack_40,uStack_44);
    uStack_44 = 0;
    uStack_40 = 0;
    iStack_3c = 0;
    *(undefined4 *)pauVar17[3] = auStack_30._0_4_;
    *(ulonglong *)(pauVar17[2] + 8) = CONCAT44(uStack_34,uStack_38);
    uStack_38 = 0;
    uStack_34 = 0;
    *(undefined4 *)(pauVar17[3] + 0xc) = auStack_30._12_4_;
    *(undefined8 *)(pauVar17[3] + 4) = auStack_30._4_8_;
    auStack_30 = ZEXT416(0);
    *(undefined8 *)pauVar17[4] = uStack_20;
    *(undefined8 *)(pauVar17[4] + 8) = uStack_18;
    uStack_18 = 0;
  }
  piVar12[1] = ((int)pauVar17 + (0x50 - *piVar12)) / 0x50;
  unnamed_function_192(iVar9);
  unnamed_function_3031(auStack_60);
  piVar12 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar9 = piVar12[2];
    if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  return;
}



/* F3035   WASM index 3035  Address 0x80313de2 */

undefined4 * unnamed_function_3035(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x50);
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
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 4,param1[4],param1[5]);
  }
  else {
    puVar1[6] = param1[6];
    *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param1 + 4);
  }
  *(undefined1 (*) [16])(puVar1 + 7) = *(undefined1 (*) [16])(param1 + 7);
  puVar1[0xb] = param1[0xb];
  iVar2 = param1[0xc];
  puVar1[0xc] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0xd] = param1[0xd];
  iVar2 = param1[0xe];
  puVar1[0xe] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0xf] = param1[0xf];
  iVar2 = param1[0x10];
  puVar1[0x10] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (-1 < *(char *)((int)param1 + 0x4f)) {
    puVar1[0x13] = param1[0x13];
    *(undefined8 *)(puVar1 + 0x11) = *(undefined8 *)(param1 + 0x11);
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 0x11,param1[0x11],param1[0x12]);
  return puVar1;
}



/* F3036   WASM index 3036  Address 0x80313f41 */

void unnamed_function_3036(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_3033(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F3037   WASM index 3037  Address 0x80313f52 */

undefined4 * unnamed_function_3037(undefined4 *param1)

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
  puVar1[2] = param1[2];
  iVar2 = param1[3];
  puVar1[3] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[4] = param1[4];
  iVar2 = param1[5];
  puVar1[5] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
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
  return puVar1;
}



/* F3038   WASM index 3038  Address 0x80314026 */

void unnamed_function_3038(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_3025(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F3039   WASM index 3039  Address 0x80314037 */

void unnamed_function_3039(int param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = *(int *)(param1 + 0x20);
  if (iVar2 != 0) {
    iVar4 = iVar2;
    if (*(int *)(param1 + 0x24) != 0) {
      iVar4 = *(int *)(param1 + 0x24) * 0x50 + iVar2;
      do {
        iVar4 = iVar4 + -0x50;
        iVar1 = unnamed_function_3031(iVar4);
      } while (iVar2 != iVar1);
      iVar4 = *(int *)(param1 + 0x20);
    }
    *(int *)(param1 + 0x24) = (iVar2 - iVar4) / 0x50;
    unnamed_function_14769(iVar4);
  }
  piVar3 = *(int **)(param1 + 0x1c);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (*(char *)(param1 + 0x17) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
  }
  return;
}



/* F3040   WASM index 3040  Address 0x8031410e */

void unnamed_function_3040(undefined4 *param1,undefined4 *param2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  
  uVar1 = *param2;
  iVar2 = param2[1];
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *param1 = uVar1;
  piVar3 = (int *)param1[1];
  param1[1] = iVar2;
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = param2[2];
  iVar2 = param2[3];
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  param1[2] = uVar1;
  piVar3 = (int *)param1[3];
  param1[3] = iVar2;
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (param1 != param2) {
    unnamed_function_3021(param1 + 4,param2[4],param2[4] + param2[5] * 0x60,param2[5]);
    puVar4 = (undefined8 *)(param1 + 7);
    iVar2 = (int)*(char *)((int)param2 + 0x27);
    if (*(char *)((int)param1 + 0x27) < '\0') {
      puVar5 = (undefined8 *)param2[7];
      if (-1 < iVar2) {
        puVar5 = (undefined8 *)(param2 + 7);
      }
      iVar6 = param2[8];
      if (-1 < iVar2) {
        iVar6 = iVar2;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar4,puVar5,iVar6);
    }
    else if (iVar2 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar4,param2[7],param2[8]);
    }
    else {
      param1[9] = param2[9];
      *puVar4 = *(undefined8 *)(param2 + 7);
    }
    puVar4 = (undefined8 *)(param1 + 10);
    iVar2 = (int)*(char *)((int)param2 + 0x33);
    if (*(char *)((int)param1 + 0x33) < '\0') {
      puVar5 = (undefined8 *)param2[10];
      if (-1 < iVar2) {
        puVar5 = (undefined8 *)(param2 + 10);
      }
      iVar6 = param2[0xb];
      if (-1 < iVar2) {
        iVar6 = iVar2;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar4,puVar5,iVar6);
    }
    else if (iVar2 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar4,param2[10],param2[0xb]);
    }
    else {
      param1[0xc] = param2[0xc];
      *puVar4 = *(undefined8 *)(param2 + 10);
    }
    puVar4 = (undefined8 *)(param1 + 0xd);
    iVar2 = (int)*(char *)((int)param2 + 0x3f);
    if (*(char *)((int)param1 + 0x3f) < '\0') {
      puVar5 = (undefined8 *)param2[0xd];
      if (-1 < iVar2) {
        puVar5 = (undefined8 *)(param2 + 0xd);
      }
      iVar6 = param2[0xe];
      if (-1 < iVar2) {
        iVar6 = iVar2;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar4,puVar5,iVar6);
    }
    else if (iVar2 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar4,param2[0xd],param2[0xe]);
    }
    else {
      param1[0xf] = param2[0xf];
      *puVar4 = *(undefined8 *)(param2 + 0xd);
    }
  }
  *(undefined8 *)(param1 + 0x10) = *(undefined8 *)(param2 + 0x10);
  uVar1 = param2[0x12];
  iVar2 = param2[0x13];
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  param1[0x12] = uVar1;
  piVar3 = (int *)param1[0x13];
  param1[0x13] = iVar2;
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F3041   WASM index 3041  Address 0x80314423 */

undefined4 * unnamed_function_3041(undefined4 *param1,undefined4 *param2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 *param1_00;
  undefined8 *puVar4;
  int iVar5;
  
  *param1 = *param2;
  iVar5 = param2[1];
  param1[1] = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  param1[2] = param2[2];
  iVar5 = param2[3];
  param1[3] = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  *(undefined8 *)(param1 + 4) = 0;
  param1[6] = 0;
  uVar2 = param2[5];
  if (uVar2 != 0) {
    if (0x2aaaaaa < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar3 = param2[4];
    iVar1 = export::_Znwm(uVar2 * 0x60);
    param1[6] = uVar2;
    param1[5] = 0;
    param1[4] = iVar1;
    iVar5 = 0;
    do {
      param1_00 = (undefined8 *)(iVar5 + iVar1);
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
      memory_copy(0,0,0x50,puVar4 + 2,param1_00 + 2);
      iVar5 = iVar5 + 0x60;
    } while (uVar2 * 0x60 != iVar5);
    param1[5] = ((iVar1 - param1[4]) + iVar5) / 0x60;
  }
  if (*(char *)((int)param2 + 0x27) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1 + 7,param2[7],param2[8]);
  }
  else {
    param1[9] = param2[9];
    *(undefined8 *)(param1 + 7) = *(undefined8 *)(param2 + 7);
  }
  if (*(char *)((int)param2 + 0x33) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1 + 10,param2[10],param2[0xb]);
  }
  else {
    param1[0xc] = param2[0xc];
    *(undefined8 *)(param1 + 10) = *(undefined8 *)(param2 + 10);
  }
  if (*(char *)((int)param2 + 0x3f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1 + 0xd,param2[0xd],param2[0xe]);
  }
  else {
    param1[0xf] = param2[0xf];
    *(undefined8 *)(param1 + 0xd) = *(undefined8 *)(param2 + 0xd);
  }
  *(undefined8 *)(param1 + 0x10) = *(undefined8 *)(param2 + 0x10);
  param1[0x12] = param2[0x12];
  iVar5 = param2[0x13];
  param1[0x13] = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  return param1;
}



/* F3042   WASM index 3042  Address 0x8031463b */

undefined4 * unnamed_function_3042(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x1c);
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
  puVar1[4] = param1[4];
  iVar2 = param1[5];
  puVar1[5] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[6] = param1[6];
  return puVar1;
}



/* F3043   WASM index 3043  Address 0x803146ca */

void unnamed_function_3043(undefined4 *param1,undefined8 *param2)

{
  bool bVar1;
  longlong *plVar2;
  undefined4 param1_00;
  undefined8 *param2_00;
  int param3;
  undefined8 *puVar3;
  longlong *plVar4;
  int iVar5;
  undefined8 *param1_01;
  undefined8 uStack_10;
  int iStack_8;
  
  param1_00 = *param1;
  param2_00 = *(undefined8 **)param2;
  param3 = *(int *)((int)param2 + 4);
  bVar1 = -1 < *(char *)((int)param2 + 0xb);
  iVar5 = param3;
  if (bVar1) {
    iVar5 = (int)*(char *)((int)param2 + 0xb);
  }
  if (8 < iVar5) {
    puVar3 = param2_00;
    if (bVar1) {
      puVar3 = param2;
    }
    plVar4 = (longlong *)((int)puVar3 + iVar5);
    param1_01 = puVar3;
    while (plVar2 = (longlong *)unnamed_function_14742(param1_01,0x6e,iVar5 + -8),
          plVar2 != (longlong *)0x0) {
      if (*plVar2 == 0x656b726f77206f6e && (char)plVar2[1] == 'r') {
        if ((plVar2 != plVar4) && ((int)plVar2 - (int)puVar3 != -1)) {
          uRam001e2c59 = 1;
        }
        break;
      }
      param1_01 = (undefined8 *)((int)plVar2 + 1);
      iVar5 = (int)plVar4 - (int)param1_01;
      if (iVar5 < 9) break;
    }
  }
  if (bVar1) {
    iStack_8 = *(int *)(param2 + 1);
    uStack_10 = *param2;
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,param2_00,param3);
  }
  unnamed_function_275(param1_00,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F3044   WASM index 3044  Address 0x803147cb */

/* WARNING: Removing unreachable block (ram,0x803147e7) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_3044(undefined8 *param1,double param2)

{
  char cVar1;
  bool bVar2;
  undefined4 *******param8;
  char *pcVar3;
  uint uVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 *puVar7;
  double dVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *param8_00;
  int iVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  uint uVar16;
  int aiStack_c0 [2];
  double dStack_b8;
  undefined4 *******pppppppuStack_ac;
  uint uStack_a8;
  char cStack_a1;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_70;
  uint uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined1 auStack_40 [64];
  
  iVar6 = 0;
  if (param2 == 0.0) {
    *(undefined2 *)param1 = 0x30;
    *(undefined1 *)((int)param1 + 0xb) = 1;
    return;
  }
  if (ABS(param2) == INFINITY) {
    iVar6 = 8;
    if (param2 <= 0.0) {
      iVar6 = 9;
    }
    *(char *)((int)param1 + 0xb) = (char)iVar6;
    if (iVar6 != 0) {
      uVar14 = 0x12e3ee;
      if (param2 <= 0.0) {
        uVar14 = 0x12e3e3;
      }
      memory_copy(0,0,iVar6,uVar14,param1);
    }
    *(undefined1 *)((int)param1 + iVar6) = 0;
    return;
  }
  do {
    aiStack_c0[0] = iVar6;
    dStack_b8 = param2;
    unnamed_function_14718(auStack_40,0x40,0x145ba5,aiStack_c0);
    dVar8 = unnamed_function_14765(auStack_40,0);
    if (dVar8 == param2) break;
    bVar2 = iVar6 != 0x10;
    iVar6 = iVar6 + 1;
  } while (bVar2);
  uVar4 = unnamed_function_14745(auStack_40);
  if (0x7fffffee < uVar4) goto code_r0x80315601;
  if (uVar4 < 0xb) {
    uStack_48 = CONCAT13((char)uVar4,(undefined3)uStack_48);
    puVar5 = &uStack_50;
  }
  else {
    puVar5 = (undefined8 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
    uStack_48 = (uVar4 & 0x7ffffff0) + 0x80000010;
    uStack_50 = CONCAT44(uVar4,puVar5);
  }
  if (uVar4 != 0) {
    memory_copy(0,0,uVar4,auStack_40,puVar5);
  }
  *(undefined1 *)(uVar4 + (int)puVar5) = 0;
  pcVar3 = (char *)uStack_50;
  uVar4 = (uint)uStack_48._3_1_;
  pcVar9 = (char *)uStack_50;
  if (-1 < (int)uVar4) {
    pcVar9 = (char *)&uStack_50;
  }
  cVar1 = *pcVar9;
  if (cVar1 == '-') {
    uVar11 = uStack_50._4_4_;
    if (-1 < (int)uVar4) {
      uVar11 = uVar4;
    }
    if (uVar11 == 0) goto code_r0x80315606;
    uVar16 = uVar11 - 1;
    if (0x7fffffee < uVar16) goto code_r0x80315601;
    if (uVar11 < 0xc) {
      uStack_58 = CONCAT13((char)uVar16,(undefined3)uStack_58);
      puVar5 = &uStack_60;
    }
    else {
      puVar5 = (undefined8 *)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
      uStack_58 = (uVar16 & 0x7ffffff0) + 0x80000010;
      uStack_60 = CONCAT44(uVar16,puVar5);
    }
    if (uVar16 != 0) {
      pcVar9 = pcVar3;
      if (-1 < (int)uVar4) {
        pcVar9 = (char *)&uStack_50;
      }
      memory_copy(0,0,uVar16,pcVar9 + 1,puVar5);
    }
    *(undefined1 *)(uVar16 + (int)puVar5) = 0;
    if ((int)uVar4 < 0) {
      unnamed_function_14769(pcVar3);
    }
    uStack_48 = uStack_58;
    uStack_50 = uStack_60;
    uVar4 = uStack_58 >> 0x18;
    pcVar3 = (char *)uStack_60;
  }
  bVar2 = -1 < (char)uVar4;
  if (bVar2) {
    pcVar3 = (char *)&uStack_50;
  }
  uVar11 = uStack_50._4_4_;
  if (bVar2) {
    uVar11 = uVar4 & 0xff;
  }
  iVar6 = unnamed_function_14742(pcVar3,0x65,uVar11);
  iVar10 = iVar6 - (int)pcVar3;
  if (iVar6 == 0) {
    iVar10 = -1;
  }
  uVar4 = unnamed_function_14730(pcVar3 + iVar10 + 1);
  uStack_58 = 0;
  uStack_60 = 0;
  if (iVar10 == 0) {
    uVar11 = 0;
    uStack_60._4_4_ = 0;
  }
  else {
    iVar6 = 0;
    do {
      puVar5 = (undefined8 *)(char *)uStack_50;
      if (-1 < (int)uStack_48) {
        puVar5 = &uStack_50;
      }
      if (*(char *)((int)puVar5 + iVar6) != '.') {
        puVar5 = (undefined8 *)(char *)uStack_50;
        if (-1 < (int)uStack_48) {
          puVar5 = &uStack_50;
        }
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (&uStack_60,(int)*(char *)((int)puVar5 + iVar6));
      }
      iVar6 = iVar6 + 1;
    } while (iVar10 != iVar6);
    uVar11 = uStack_58 >> 0x18;
  }
  uVar16 = (uint)((char)uVar11 < '\0');
  uVar12 = uStack_60._4_4_;
  if (uVar16 == 0) {
    uVar12 = uVar11;
  }
  while (puVar5 = (undefined8 *)uStack_60, 1 < uVar12) {
    puVar7 = (undefined8 *)uStack_60;
    if (uVar16 == 0) {
      puVar7 = &uStack_60;
    }
    if (*(char *)((int)puVar7 + (uVar12 - 1)) != '0') break;
    iVar6 = uVar12 - 1;
    if (uVar16 == 0) {
      uStack_58 = CONCAT13((char)iVar6,(undefined3)uStack_58) & 0x7fffffff;
      puVar5 = &uStack_60;
    }
    else {
      uStack_60 = CONCAT44(iVar6,(undefined8 *)uStack_60);
    }
    *(undefined1 *)(iVar6 + (int)puVar5) = 0;
    uVar11 = (uint)uStack_58._3_1_;
    uVar16 = uVar11 >> 0x1f;
    uVar12 = uStack_60._4_4_;
    if (-1 < (int)uVar11) {
      uVar12 = uVar11;
    }
  }
  uStack_68 = 0;
  uStack_70 = 0;
  uVar11 = uVar4 + 1;
  if (((int)uVar4 < 0x15) && ((int)uVar12 <= (int)uVar11)) {
    uVar4 = uVar11 - uVar12;
    if (0x7fffffee < uVar4) goto code_r0x80315601;
    if (uVar4 < 0xb) {
      uStack_78 = CONCAT13((char)uVar4,(undefined3)uStack_78);
      puVar5 = &uStack_80;
      if (uVar12 != uVar11) goto code_r0x80314be2;
    }
    else {
      puVar5 = (undefined8 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      uStack_78 = (uVar4 & 0x7ffffff0) + 0x80000010;
      uStack_80 = CONCAT44(uVar4,puVar5);
code_r0x80314be2:
      if (uVar4 != 0) {
        memory_fill(0,uVar4,0x30,puVar5);
      }
    }
    *(undefined1 *)(uVar4 + (int)puVar5) = 0;
    iVar6 = (int)uStack_58._3_1_;
    puVar5 = (undefined8 *)uStack_60;
    if (-1 < iVar6) {
      puVar5 = &uStack_60;
    }
    iVar10 = uStack_60._4_4_;
    if (-1 < iVar6) {
      iVar10 = iVar6;
    }
    puVar7 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&uStack_80,0,puVar5,iVar10);
    uVar4 = *(uint *)((int)puVar7 + 4);
    puVar5 = *(undefined8 **)puVar7;
    uVar15 = *puVar7;
    *puVar7 = 0;
    uVar11 = *(uint *)(puVar7 + 1);
    *(undefined4 *)(puVar7 + 1) = 0;
    if ((int)uStack_68 < 0) {
      unnamed_function_14769((undefined4)uStack_70);
    }
    uStack_70 = uVar15;
    uStack_68 = uVar11;
    if ((int)uStack_78 < 0) {
      unnamed_function_14769((undefined8 *)uStack_80);
    }
  }
  else if (uVar4 < 0x15) {
    if (uVar11 <= uVar12) {
      uVar12 = uVar11;
    }
    if (uVar12 < 0xb) {
      uStack_88 = CONCAT13((char)uVar12,(undefined3)uStack_88);
      puVar7 = &uStack_90;
    }
    else {
      puVar7 = (undefined8 *)export::_Znwm((uVar12 & 0x30) + 0x10);
      uStack_88 = (uVar12 & 0x30) + 0x80000010;
      uStack_90 = CONCAT44(uVar12,puVar7);
    }
    if (uVar12 != 0) {
      if (uVar16 == 0) {
        puVar5 = &uStack_60;
      }
      memory_copy(0,0,uVar12,puVar5,puVar7);
    }
    *(undefined1 *)(uVar12 + (int)puVar7) = 0;
    iVar6 = (uStack_88 & 0x7fffffff) - 1;
    bVar2 = -1 < uStack_88._3_1_;
    if (bVar2) {
      iVar6 = 10;
    }
    iVar10 = uStack_90._4_4_;
    if (bVar2) {
      iVar10 = (int)uStack_88._3_1_;
    }
    if (iVar6 == iVar10) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_90,iVar6,1,iVar6,iVar6,0,1,0x16a94b);
    }
    else {
      puVar5 = (undefined8 *)uStack_90;
      if (bVar2) {
        puVar5 = &uStack_90;
      }
      *(undefined1 *)((int)puVar5 + iVar10) = 0x2e;
      iVar10 = iVar10 + 1;
      if ((int)uStack_88 < 0) {
        uStack_90 = CONCAT44(iVar10,(undefined8 *)uStack_90);
      }
      else {
        uStack_88 = CONCAT13((char)iVar10,(undefined3)uStack_88) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar5) = 0;
    }
    uStack_78 = uStack_88;
    uStack_80 = uStack_90;
    uStack_90 = 0;
    uStack_88 = 0;
    uVar16 = (uint)uStack_58._3_1_;
    uVar4 = uStack_60._4_4_;
    if (-1 < (int)uVar16) {
      uVar4 = uVar16;
    }
    if (uVar4 < uVar11) {
code_r0x80315606:
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    uVar4 = uVar4 - uVar11;
    if (0x7fffffee < uVar4) goto code_r0x80315601;
    puVar5 = (undefined8 *)uStack_60;
    if (uVar4 < 0xb) {
      uStack_98 = CONCAT13((char)uVar4,(undefined3)uStack_98);
      puVar7 = &uStack_a0;
    }
    else {
      puVar7 = (undefined8 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      uStack_98 = (uVar4 & 0x7ffffff0) + 0x80000010;
      uStack_a0 = CONCAT44(uVar4,puVar7);
    }
    if (uVar4 != 0) {
      if (-1 < (int)uVar16) {
        puVar5 = &uStack_60;
      }
      memory_copy(0,0,uVar4,(int)puVar5 + uVar11,puVar7);
    }
    *(undefined1 *)((int)puVar7 + uVar4) = 0;
    uVar4 = (uint)uStack_98._3_1_;
    puVar5 = (undefined8 *)uStack_a0;
    if (-1 < (int)uVar4) {
      puVar5 = &uStack_a0;
    }
    uVar11 = uStack_a0._4_4_;
    if (-1 < (int)uVar4) {
      uVar11 = uVar4;
    }
    iVar6 = (uStack_78 & 0x7fffffff) - 1;
    iVar10 = (int)uStack_78._3_1_;
    if (-1 < iVar10) {
      iVar6 = 10;
    }
    iVar13 = uStack_80._4_4_;
    if (-1 < iVar10) {
      iVar13 = iVar10;
    }
    if ((uint)(iVar6 - iVar13) < uVar11) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_80,iVar6,(uVar11 + iVar13) - iVar6,iVar13,iVar13,0,uVar11,puVar5);
    }
    else if (uVar11 != 0) {
      puVar7 = (undefined8 *)uStack_80;
      if (-1 < iVar10) {
        puVar7 = &uStack_80;
      }
      if (uVar11 != 0) {
        memory_copy(0,0,uVar11,puVar5,iVar13 + (int)puVar7);
      }
      iVar13 = uVar11 + iVar13;
      if ((int)uStack_78 < 0) {
        uStack_80 = CONCAT44(iVar13,(undefined8 *)uStack_80);
      }
      else {
        uStack_78 = CONCAT13((char)iVar13,(undefined3)uStack_78) & 0x7fffffff;
      }
      *(undefined1 *)(iVar13 + (int)puVar7) = 0;
    }
    uVar11 = uStack_78;
    uStack_70 = uStack_80;
    puVar5 = (undefined8 *)uStack_80;
    uVar4 = uStack_80._4_4_;
    uStack_80 = 0;
    uStack_68 = uStack_78;
    uStack_78 = 0;
    if ((int)uStack_98 < 0) {
      unnamed_function_14769((undefined8 *)uStack_a0);
      if ((int)uStack_78 < 0) {
        unnamed_function_14769((undefined8 *)uStack_80);
      }
    }
    if ((int)uStack_88 < 0) {
      unnamed_function_14769((undefined8 *)uStack_90);
    }
  }
  else if (uVar4 < 0xfffffffa) {
    uVar11 = (uint)(uVar12 != 0);
    uStack_78 = CONCAT13(uVar12 != 0,(undefined3)uStack_78);
    if (uVar11 != 0) {
      if (uVar16 == 0) {
        puVar5 = &uStack_60;
      }
      memory_copy(0,0,uVar11,puVar5,&uStack_80);
    }
    *(undefined1 *)((uint)&uStack_80 | uVar11) = 0;
    if (1 < (int)uVar12) {
      unnamed_function_2476(&uStack_a0,&uStack_60,1,0xffffffff);
      unnamed_function_552(&uStack_90,0x16a94b,&uStack_a0);
      unnamed_function_653(&uStack_80,&uStack_90);
      if ((int)uStack_88 < 0) {
        unnamed_function_14769((undefined8 *)uStack_90);
      }
      if ((int)uStack_98 < 0) {
        unnamed_function_14769((undefined8 *)uStack_a0);
      }
    }
    iVar10 = (int)uStack_78._3_1_;
    iVar6 = uStack_80._4_4_;
    if (-1 < iVar10) {
      iVar6 = iVar10;
    }
    uVar11 = iVar6 + 1;
    if (0x7fffffee < uVar11) goto code_r0x80315601;
    puVar5 = (undefined8 *)uStack_80;
    if (uVar11 < 0xb) {
      uStack_98 = CONCAT13((char)uVar11,(undefined3)uStack_98);
      puVar7 = &uStack_a0;
    }
    else {
      puVar7 = (undefined8 *)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
      uStack_98 = (uVar11 & 0x7ffffff0) + 0x80000010;
      uStack_a0 = CONCAT44(uVar11,puVar7);
    }
    if (iVar6 != 0) {
      if (-1 < iVar10) {
        puVar5 = &uStack_80;
      }
      memory_copy(0,0,iVar6,puVar5,puVar7);
    }
    *(undefined2 *)((int)puVar7 + iVar6) = 0x65;
    param8_00 = (undefined1 *)0x16b4d2;
    if ((int)uVar4 < 0) {
      param8_00 = (undefined1 *)0x16a97b;
    }
    iVar6 = (uStack_98 & 0x7fffffff) - 1;
    iVar10 = (int)uStack_98._3_1_;
    if (-1 < iVar10) {
      iVar6 = 10;
    }
    iVar13 = uStack_a0._4_4_;
    if (-1 < iVar10) {
      iVar13 = iVar10;
    }
    if (iVar6 == iVar13) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_a0,iVar6,1,iVar6,iVar6,0,1,param8_00);
    }
    else {
      puVar5 = (undefined8 *)uStack_a0;
      if (-1 < iVar10) {
        puVar5 = &uStack_a0;
      }
      *(undefined1 *)((int)puVar5 + iVar13) = *param8_00;
      iVar13 = iVar13 + 1;
      if ((int)uStack_98 < 0) {
        uStack_a0 = CONCAT44(iVar13,(undefined8 *)uStack_a0);
      }
      else {
        uStack_98 = CONCAT13((char)iVar13,(undefined3)uStack_98) & 0x7fffffff;
      }
      *(undefined1 *)(iVar13 + (int)puVar5) = 0;
    }
    uStack_88 = uStack_98;
    uStack_90 = uStack_a0;
    uStack_a0 = 0;
    uStack_98 = 0;
    export::_ZNSt3__29to_stringEi
              (&pppppppuStack_ac,(uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f));
    param8 = pppppppuStack_ac;
    if (-1 < cStack_a1) {
      uStack_a8 = (int)cStack_a1;
      param8 = &pppppppuStack_ac;
    }
    iVar6 = (uStack_88 & 0x7fffffff) - 1;
    iVar10 = (int)uStack_88._3_1_;
    if (-1 < iVar10) {
      iVar6 = 10;
    }
    iVar13 = uStack_90._4_4_;
    if (-1 < iVar10) {
      iVar13 = iVar10;
    }
    if ((uint)(iVar6 - iVar13) < uStack_a8) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_90,iVar6,(uStack_a8 + iVar13) - iVar6,iVar13,iVar13,0,uStack_a8,param8);
    }
    else if (uStack_a8 != 0) {
      puVar5 = (undefined8 *)uStack_90;
      if (-1 < iVar10) {
        puVar5 = &uStack_90;
      }
      if (uStack_a8 != 0) {
        memory_copy(0,0,uStack_a8,param8,iVar13 + (int)puVar5);
      }
      iVar13 = uStack_a8 + iVar13;
      if ((int)uStack_88 < 0) {
        uStack_90 = CONCAT44(iVar13,(undefined8 *)uStack_90);
      }
      else {
        uStack_88 = CONCAT13((char)iVar13,(undefined3)uStack_88) & 0x7fffffff;
      }
      *(undefined1 *)(iVar13 + (int)puVar5) = 0;
    }
    uVar11 = uStack_88;
    uStack_70 = uStack_90;
    puVar5 = (undefined8 *)uStack_90;
    uVar4 = uStack_90._4_4_;
    uStack_90 = 0;
    uStack_68 = uStack_88;
    uStack_88 = 0;
    if ((cStack_a1 < '\0') && (unnamed_function_14769(pppppppuStack_ac), (int)uStack_88 < 0)) {
      unnamed_function_14769((undefined8 *)uStack_90);
    }
    if ((int)uStack_98 < 0) {
      unnamed_function_14769((undefined8 *)uStack_a0);
    }
    if ((int)uStack_78 < 0) {
      unnamed_function_14769((undefined8 *)uStack_80);
    }
  }
  else {
    uVar11 = uVar4 ^ 0xffffffff;
    uStack_88 = CONCAT13((char)uVar11,(undefined3)uStack_88);
    if ((uVar4 != 0xffffffff) && (uVar11 != 0)) {
      memory_fill(0,uVar11,0x30,&uStack_90);
    }
    *(undefined1 *)(uVar11 + (int)&uStack_90) = 0;
    puVar5 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&uStack_90,0,0x16a6fe,2);
    uVar4 = *(uint *)(puVar5 + 1);
    uVar15 = *puVar5;
    *puVar5 = 0;
    *(undefined4 *)(puVar5 + 1) = 0;
    uVar11 = (uint)uStack_58._3_1_;
    puVar5 = (undefined8 *)uStack_60;
    if (-1 < (int)uVar11) {
      puVar5 = &uStack_60;
    }
    uVar16 = uStack_60._4_4_;
    if (-1 < (int)uVar11) {
      uVar16 = uVar11;
    }
    iVar6 = (uVar4 & 0x7fffffff) - 1;
    uStack_78._3_1_ = (char)(uVar4 >> 0x18);
    iVar10 = (int)uStack_78._3_1_;
    if (-1 < iVar10) {
      iVar6 = 10;
    }
    uStack_80._4_4_ = (uint)((ulonglong)uVar15 >> 0x20);
    iVar13 = uStack_80._4_4_;
    if (-1 < iVar10) {
      iVar13 = iVar10;
    }
    uStack_80 = uVar15;
    uStack_78 = uVar4;
    if ((uint)(iVar6 - iVar13) < uVar16) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_80,iVar6,(uVar16 + iVar13) - iVar6,iVar13,iVar13,0,uVar16,puVar5);
    }
    else if (uVar16 != 0) {
      uStack_80._0_4_ = (undefined8 *)uVar15;
      puVar7 = (undefined8 *)uStack_80;
      if (-1 < iVar10) {
        puVar7 = &uStack_80;
      }
      if (uVar16 != 0) {
        memory_copy(0,0,uVar16,puVar5,iVar13 + (int)puVar7);
      }
      iVar13 = uVar16 + iVar13;
      if ((int)uVar4 < 0) {
        uStack_80 = CONCAT44(iVar13,(undefined8 *)uStack_80);
      }
      else {
        uStack_78._0_3_ = (undefined3)uVar4;
        uStack_78 = CONCAT13((char)iVar13,(undefined3)uStack_78) & 0x7fffffff;
      }
      *(undefined1 *)(iVar13 + (int)puVar7) = 0;
    }
    uVar11 = uStack_78;
    uStack_70 = uStack_80;
    puVar5 = (undefined8 *)uStack_80;
    uVar4 = uStack_80._4_4_;
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_68 = uVar11;
    if ((int)uStack_88 < 0) {
      unnamed_function_14769((undefined8 *)uStack_90);
    }
  }
  if (cVar1 == '-') {
    if (-1 < (int)uVar11) {
      uVar4 = uVar11 >> 0x18;
    }
    uVar16 = uVar4 + 1;
    if (0x7fffffee < uVar16) {
code_r0x80315601:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar16 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar16;
    }
    else {
      puVar7 = (undefined8 *)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
      *(uint *)(param1 + 1) = (uVar16 & 0x7ffffff0) + 0x80000010;
      *(uint *)((int)param1 + 4) = uVar16;
      *(undefined8 **)param1 = puVar7;
      param1 = puVar7;
    }
    *(undefined1 *)param1 = 0x2d;
    if (uVar4 != 0) {
      puVar7 = puVar5;
      if (-1 < (int)uVar11) {
        puVar7 = &uStack_70;
      }
      memory_copy(0,0,uVar4,puVar7,(undefined1 *)((int)param1 + 1));
    }
    ((undefined1 *)((int)param1 + 1))[uVar4] = 0;
    if (-1 < (int)uVar11) goto code_r0x803155c5;
  }
  else {
    if (-1 < (int)uVar11) {
      *(uint *)(param1 + 1) = uStack_68;
      *param1 = uStack_70;
      goto code_r0x803155c5;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,puVar5,uVar4);
  }
  unnamed_function_14769(puVar5);
code_r0x803155c5:
  if ((int)uStack_58 < 0) {
    unnamed_function_14769((undefined8 *)uStack_60);
  }
  if ((int)uStack_48 < 0) {
    unnamed_function_14769((char *)uStack_50);
  }
  return;
}



/* F3045   WASM index 3045  Address 0x8031560d */

void unnamed_function_3045(undefined4 param1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar2 = piRam001e2d24;
  iVar4 = iRam001e2d0c;
  piVar1 = piRam001e2d14;
  if ((piRam001e2d24 != (int *)0x0) &&
     (iVar3 = piRam001e2d24[1], piRam001e2d24[1] = iVar3 + -1, iVar4 = iRam001e2d0c,
     piVar1 = piRam001e2d14, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) ||
       (piVar2[2] = iVar3 + -1, iVar4 = iRam001e2d0c, piVar1 = piRam001e2d14, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      iVar4 = iRam001e2d0c;
      piVar1 = piRam001e2d14;
    }
  }
  while (piVar1 != (int *)0x0) {
    iVar3 = *piVar1;
    iRam001e2d0c = iVar4;
    unnamed_function_3046(piVar1 + 6);
    if (*(char *)((int)piVar1 + 0x13) < '\0') {
      unnamed_function_14769(piVar1[2]);
    }
    unnamed_function_14769(piVar1);
    iVar4 = iRam001e2d0c;
    piVar1 = (int *)iVar3;
  }
  iRam001e2d0c = 0;
  if (iVar4 != 0) {
    unnamed_function_14769(iVar4);
  }
  uStack_8 = 0x1e2cf8;
  unnamed_function_3047(&uStack_8,uRam001e2cfc);
  uStack_4 = 0x1e2cec;
  unnamed_function_3048(&uStack_4,uRam001e2cf0);
  iVar4 = iRam001e2cd8;
  piVar1 = (int *)iRam001e2ce0;
  while (piVar1 != (int *)0x0) {
    iVar3 = *piVar1;
    iRam001e2cd8 = iVar4;
    unnamed_function_205(piVar1 + 2);
    unnamed_function_14769(piVar1);
    iVar4 = iRam001e2cd8;
    piVar1 = (int *)iVar3;
  }
  iRam001e2cd8 = 0;
  if (iVar4 != 0) {
    unnamed_function_14769(iVar4);
  }
  unnamed_function_317(0x1e2cc4);
  iVar4 = iRam001e2cb0;
  piVar1 = (int *)iRam001e2cb8;
  while (piVar1 != (int *)0x0) {
    iVar3 = *piVar1;
    iRam001e2cb0 = iVar4;
    unnamed_function_205(piVar1 + 2);
    unnamed_function_14769(piVar1);
    iVar4 = iRam001e2cb0;
    piVar1 = (int *)iVar3;
  }
  iRam001e2cb0 = 0;
  if (iVar4 != 0) {
    unnamed_function_14769(iVar4);
  }
  piVar2 = piRam001e2cac;
  iVar4 = iRam001e2c94;
  piVar1 = piRam001e2c9c;
  if ((piRam001e2cac != (int *)0x0) &&
     (iVar3 = piRam001e2cac[1], piRam001e2cac[1] = iVar3 + -1, iVar4 = iRam001e2c94,
     piVar1 = piRam001e2c9c, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) ||
       (piVar2[2] = iVar3 + -1, iVar4 = iRam001e2c94, piVar1 = piRam001e2c9c, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      iVar4 = iRam001e2c94;
      piVar1 = piRam001e2c9c;
    }
  }
  while (piVar1 != (int *)0x0) {
    iVar3 = *piVar1;
    iRam001e2c94 = iVar4;
    if (*(char *)((int)piVar1 + 0x13) < '\0') {
      unnamed_function_14769(piVar1[2]);
    }
    unnamed_function_14769(piVar1);
    iVar4 = iRam001e2c94;
    piVar1 = (int *)iVar3;
  }
  iRam001e2c94 = 0;
  iVar3 = iRam001e2c7c;
  piVar1 = piRam001e2c84;
  if (iVar4 != 0) {
    unnamed_function_14769(iVar4);
    iVar3 = iRam001e2c7c;
    piVar1 = piRam001e2c84;
  }
  while (piVar1 != (int *)0x0) {
    iVar4 = *piVar1;
    iRam001e2c7c = iVar3;
    if (*(char *)((int)piVar1 + 0x13) < '\0') {
      unnamed_function_14769(piVar1[2]);
    }
    unnamed_function_14769(piVar1);
    iVar3 = iRam001e2c7c;
    piVar1 = (int *)iVar4;
  }
  iRam001e2c7c = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  if (iRam001e2c74 < 0) {
    unnamed_function_14769(uRam001e2c6c);
  }
  if (iRam001e2c64 < 0) {
    unnamed_function_14769(uRam001e2c5c);
  }
  return;
}



/* F3046   WASM index 3046  Address 0x80315917 */

void unnamed_function_3046(int param1)

{
  int *piVar1;
  int iVar2;
  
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
  if (*(char *)(param1 + 0x3b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x30));
  }
  if (*(char *)(param1 + 0x2f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x24));
  }
  if (*(char *)(param1 + 0x23) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
  }
  return;
}



/* F3047   WASM index 3047  Address 0x80315a67 */

void unnamed_function_3047(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_3047(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    piVar2 = (int *)param2[8];
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F3048   WASM index 3048  Address 0x80315afa */

void unnamed_function_3048(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_3048(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    piVar2 = (int *)param2[6];
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F3049   WASM index 3049  Address 0x80315b79 */

void unnamed_function_3049(char *param1)

{
  char cVar1;
  undefined8 *param2;
  uint param2_00;
  undefined4 uVar2;
  int iVar3;
  undefined4 param1_00;
  char *pcVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  ulonglong *puVar8;
  double param2_01;
  int iVar9;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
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
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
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
  undefined8 *puStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  if (*param1 != '\x05') {
    return;
  }
  uStack_18 = 4;
  uStack_1c = 0x1426a8;
  uStack_70 = 0x4001426a8;
  uVar2 = unnamed_function_7014(param1,&uStack_70);
  iVar3 = unnamed_function_7010(uVar2);
  if (iVar3 != 0) {
    uStack_20 = 4;
    uStack_24 = 0x1426a8;
    uStack_78 = 0x4001426a8;
    pcVar4 = (char *)unnamed_function_7014(param1,&uStack_78);
    piVar6 = (int *)0x1c0b90;
    if (*pcVar4 == '\x03') {
      piVar6 = *(int **)(pcVar4 + 0x10);
    }
    if (piVar6 != (int *)0x1e2c5c) {
      iVar3 = (int)*(char *)((int)piVar6 + 0xb);
      if (iRam001e2c64 < 0) {
        piVar7 = (int *)*piVar6;
        if (-1 < iVar3) {
          piVar7 = piVar6;
        }
        iVar9 = piVar6[1];
        if (-1 < iVar3) {
          iVar9 = iVar3;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (0x1e2c5c,piVar7,iVar9);
      }
      else if (iVar3 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (0x1e2c5c,*piVar6,piVar6[1]);
      }
      else {
        iRam001e2c64 = piVar6[2];
        uRam001e2c5c = *(undefined8 *)piVar6;
      }
    }
  }
  uStack_28 = 6;
  uStack_2c = 0x1370fe;
  uStack_80 = 0x6001370fe;
  iVar3 = unnamed_function_7015(param1,&uStack_80);
  if (iVar3 != 0) {
    uStack_30 = 6;
    uStack_34 = 0x1370fe;
    uStack_88 = 0x6001370fe;
    uVar2 = unnamed_function_7014(param1,&uStack_88);
    uVar2 = unnamed_function_7010(uVar2);
    uRam001e2c68 = (undefined1)uVar2;
  }
  uStack_38 = 10;
  uStack_3c = 0x13f95f;
  uStack_90 = 0xa0013f95f;
  iVar3 = unnamed_function_7015(param1,&uStack_90);
  if (iVar3 != 0) {
    uStack_4c = 10;
    uStack_50 = 0x13f95f;
    uStack_98 = 0xa0013f95f;
    uVar2 = unnamed_function_7014(param1,&uStack_98);
    iVar3 = unnamed_function_7010(uVar2);
    if (iVar3 == 0) {
      uStack_48 = uStack_48 & 0xffffffffffffff00;
      uStack_40 = uStack_40 & 0xffffff;
    }
    else {
      uStack_54 = 10;
      uStack_58 = 0x13f95f;
      uStack_a0 = 0xa0013f95f;
      pcVar4 = (char *)unnamed_function_7014(param1,&uStack_a0);
      puVar8 = (ulonglong *)0x1c0b90;
      if (*pcVar4 == '\x03') {
        puVar8 = *(ulonglong **)(pcVar4 + 0x10);
      }
      if (*(char *)((int)puVar8 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_48,(int)*puVar8,*(undefined4 *)((int)puVar8 + 4));
      }
      else {
        uStack_40 = (uint)puVar8[1];
        uStack_48 = *puVar8;
      }
    }
    iVar3 = (int)uStack_40._3_1_;
    if ((int)uRam001e2c74 < 0) {
      iVar9 = uStack_48._4_4_;
      param2 = (undefined8 *)uStack_48;
      if (-1 < iVar3) {
        iVar9 = iVar3;
        param2 = &uStack_48;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (0x1e2c6c,param2,iVar9);
    }
    else {
      if (-1 < iVar3) {
        uRam001e2c74 = uStack_40;
        uRam001e2c6c = uStack_48;
        goto code_r0x80315e3a;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (0x1e2c6c,(undefined8 *)uStack_48,uStack_48._4_4_);
    }
    if ((int)uStack_40 < 0) {
      unnamed_function_14769((undefined8 *)uStack_48);
    }
  }
code_r0x80315e3a:
  uStack_5c = 0xb;
  uStack_60 = 0x1353fc;
  uStack_a8 = 0xb001353fc;
  iVar3 = unnamed_function_7015(param1,&uStack_a8);
  if (iVar3 != 0) {
    uStack_64 = 0xb;
    uStack_68 = 0x1353fc;
    uStack_b0 = 0xb001353fc;
    uVar2 = unnamed_function_7014(param1,&uStack_b0);
    iVar3 = unnamed_function_7010(uVar2);
    if (iVar3 == 0) {
      uRam001e2c78 = 0;
      piVar6 = piRam001e2c84;
      if (iRam001e2c88 != 0) {
        while (piVar6 != (int *)0x0) {
          iVar3 = *piVar6;
          if (*(char *)((int)piVar6 + 0x13) < '\0') {
            unnamed_function_14769(piVar6[2]);
          }
          unnamed_function_14769(piVar6);
          piVar6 = (int *)iVar3;
        }
        piRam001e2c84 = (int *)0x0;
        if ((iRam001e2c80 != 0) && (iRam001e2c80 << 2 != 0)) {
          memory_fill(0,iRam001e2c80 << 2,0,uRam001e2c7c);
        }
        iRam001e2c88 = 0;
      }
    }
    else {
      piVar6 = piRam001e2c84;
      if (iRam001e2c88 != 0) {
        while (piVar6 != (int *)0x0) {
          piVar7 = (int *)*piVar6;
          if (*(char *)((int)piVar6 + 0x13) < '\0') {
            unnamed_function_14769(piVar6[2]);
          }
          unnamed_function_14769(piVar6);
          piVar6 = piVar7;
        }
        piRam001e2c84 = (int *)0x0;
        if ((iRam001e2c80 != 0) && (iRam001e2c80 << 2 != 0)) {
          memory_fill(0,iRam001e2c80 << 2,0,uRam001e2c7c);
        }
        iRam001e2c88 = 0;
      }
      iVar3 = unnamed_function_7011(uVar2);
      if (iVar3 != 0) {
        param2_00 = 0;
        do {
          param1_00 = unnamed_function_7012(uVar2,param2_00);
          iVar3 = unnamed_function_7010(param1_00);
          if (iVar3 != 0) {
            pcVar4 = (char *)unnamed_function_7012(uVar2,param2_00);
            cVar1 = *pcVar4;
            pcVar4 = (char *)unnamed_function_7012(uVar2,param2_00);
            if (cVar1 == '\x03') {
              puVar8 = (ulonglong *)0x1c0b90;
              if (*pcVar4 == '\x03') {
                puVar8 = *(ulonglong **)(pcVar4 + 0x10);
              }
              if (*(char *)((int)puVar8 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_48,(int)*puVar8,*(undefined4 *)((int)puVar8 + 4));
              }
              else {
                uStack_40 = (uint)puVar8[1];
                uStack_48 = *puVar8;
              }
            }
            else {
              param2_01 = *(double *)(pcVar4 + 8);
              if (1 < (byte)(*pcVar4 - 1U)) {
                param2_01 = 0.0;
              }
              unnamed_function_3044(&uStack_48,param2_01);
            }
            puStack_10 = &uStack_48;
            uStack_4 = 0x1e2c7c;
            unnamed_function_1418(aiStack_c,&uStack_4,puStack_10,&puStack_10);
            *(undefined1 *)(aiStack_c[0] + 0x14) = 1;
            if ((int)uStack_40 < 0) {
              unnamed_function_14769((undefined8 *)uStack_48);
            }
          }
          uVar5 = unnamed_function_7011(uVar2);
          param2_00 = param2_00 + 1;
        } while (param2_00 < uVar5);
      }
      uRam001e2c78 = 1;
    }
  }
  return;
}



/* F3050   WASM index 3050  Address 0x803160be */

void unnamed_function_3050(undefined4 *param1,int *param2)

{
  bool bVar1;
  int *param1_00;
  uint param2_00;
  char *pcVar2;
  uint uVar3;
  undefined4 param1_01;
  undefined4 *puVar4;
  uint param2_01;
  int iVar5;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  char acStack_48 [20];
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  param1_01 = *param1;
  uStack_18 = 0;
  uStack_20 = 0;
  puVar4 = (undefined4 *)*param2;
  if (puVar4 == (undefined4 *)0x0) {
    uStack_4c = 0;
    uStack_50 = 0;
  }
  else {
    uStack_4c = puVar4[1];
    uStack_50 = *puVar4;
  }
  uStack_58 = CONCAT44(uStack_4c,uStack_50);
  unnamed_function_7018(acStack_48,&uStack_58,&uStack_20);
  param1_00 = piRam001e2c9c;
  if (iRam001e2ca0 != 0) {
    while (param1_00 != (int *)0x0) {
      iVar5 = *param1_00;
      if (*(char *)((int)param1_00 + 0x13) < '\0') {
        unnamed_function_14769(param1_00[2]);
      }
      unnamed_function_14769(param1_00);
      param1_00 = (int *)iVar5;
    }
    piRam001e2c9c = (int *)0x0;
    if ((iRam001e2c98 != 0) && (iRam001e2c98 << 2 != 0)) {
      memory_fill(0,iRam001e2c98 << 2,0,uRam001e2c94);
    }
    iRam001e2ca0 = 0;
  }
  iVar5 = uStack_20._4_4_;
  if (-1 < uStack_18._3_1_) {
    iVar5 = (int)uStack_18._3_1_;
  }
  bVar1 = iVar5 == 0 && acStack_48[0] == '\x04';
  param2_01 = (uint)bVar1;
  if (param2_01 == 0) {
    unnamed_function_7048(2,0x13f8d0,0);
  }
  else {
    iVar5 = unnamed_function_7011(acStack_48);
    if (iVar5 != 0) {
      param2_00 = 0;
      do {
        pcVar2 = (char *)unnamed_function_7012(acStack_48,param2_00);
        if (*pcVar2 == '\x03') {
          pcVar2 = (char *)unnamed_function_7012(acStack_48,param2_00);
          uStack_10 = 0x1c0b90;
          if (*pcVar2 == '\x03') {
            uStack_10 = *(undefined4 *)(pcVar2 + 0x10);
          }
          uStack_4 = 0x1e2c94;
          unnamed_function_1418(aiStack_c,&uStack_4,uStack_10,&uStack_10);
          *(undefined1 *)(aiStack_c[0] + 0x14) = 1;
        }
        uVar3 = unnamed_function_7011(acStack_48);
        param2_00 = param2_00 + 1;
      } while (param2_00 < uVar3);
    }
  }
  uRam001e2c90 = bVar1;
  unnamed_function_322(param1_01,param2_01);
  if ((piStack_24 != (int *)0x0) && (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar5 = piStack_24[2];
    if ((iVar5 == 0) || (piStack_24[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  if ((piStack_2c != (int *)0x0) && (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar5 = piStack_2c[2];
    if ((iVar5 == 0) || (piStack_2c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  if ((piStack_34 != (int *)0x0) && (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar5 = piStack_34[2];
    if ((iVar5 == 0) || (piStack_34[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  if (uStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  return;
}



/* F3051   WASM index 3051  Address 0x80316394 */

void unnamed_function_3051(undefined4 *param1,undefined4 param2)

{
  int *param1_00;
  undefined4 param1_01;
  int iVar1;
  
  param1_01 = *param1;
  unnamed_function_7048(2,0x13f913,0);
  uRam001e2c90 = 0;
  param1_00 = piRam001e2c9c;
  if (iRam001e2ca0 != 0) {
    while (param1_00 != (int *)0x0) {
      iVar1 = *param1_00;
      if (*(char *)((int)param1_00 + 0x13) < '\0') {
        unnamed_function_14769(param1_00[2]);
      }
      unnamed_function_14769(param1_00);
      param1_00 = (int *)iVar1;
    }
    piRam001e2c9c = (int *)0x0;
    if ((iRam001e2c98 != 0) && (iRam001e2c98 << 2 != 0)) {
      memory_fill(0,iRam001e2c98 << 2,0,uRam001e2c94);
    }
    iRam001e2ca0 = 0;
  }
  unnamed_function_322(param1_01,0);
  return;
}



/* F3052   WASM index 3052  Address 0x80316439 */

void unnamed_function_3052(char *param1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined8 *******pppppppuVar3;
  undefined8 *****pppppuVar4;
  char *param1_00;
  int iVar5;
  char *param1_01;
  char *pcVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  ulonglong *puVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  undefined8 ******ppppppuVar13;
  int iVar14;
  undefined8 *puVar15;
  int *piVar16;
  uint uVar17;
  undefined4 *puVar18;
  int *piVar19;
  uint uVar20;
  uint param2;
  ulonglong uVar21;
  int iVar22;
  uint uVar23;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined4 *puStack_180;
  undefined4 *puStack_17c;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined8 uStack_140;
  int iStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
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
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined8 ******ppppppuStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined8 ******ppppppuStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined8 ******ppppppuStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 *****pppppuStack_10;
  int *piStack_c;
  undefined1 uStack_8;
  int *piStack_4;
  
  piVar16 = piRam001e2d14;
  if (iRam001e2d18 != 0) {
    while (piVar16 != (int *)0x0) {
      iVar5 = *piVar16;
      unnamed_function_3046(piVar16 + 6);
      if (*(char *)((int)piVar16 + 0x13) < '\0') {
        unnamed_function_14769(piVar16[2]);
      }
      unnamed_function_14769(piVar16);
      piVar16 = (int *)iVar5;
    }
    piRam001e2d14 = (int *)0x0;
    if ((iRam001e2d10 != 0) && (iRam001e2d10 << 2 != 0)) {
      memory_fill(0,iRam001e2d10 << 2,0,uRam001e2d0c);
    }
    iRam001e2d18 = 0;
  }
  if (*param1 == '\x05') {
    uStack_24 = 9;
    uStack_28 = 0x135d9a;
    uStack_158 = 0x900135d9a;
    param1_00 = (char *)unnamed_function_7014(param1,&uStack_158);
    if ((*param1_00 == '\x04') && (iVar5 = unnamed_function_7011(param1_00), iVar5 != 0)) {
      param2 = 0;
      do {
        param1_01 = (char *)unnamed_function_7012(param1_00,param2);
        if (*param1_01 == '\x05') {
          uStack_2c = 1;
          uStack_30 = 0x12f853;
          uStack_160 = 0x10012f853;
          pcVar6 = (char *)unnamed_function_7014(param1_01,&uStack_160);
          if (*pcVar6 == '\x02') {
            uStack_34 = 1;
            uStack_38 = 0x12f06b;
            uStack_168 = 0x10012f06b;
            pcVar6 = (char *)unnamed_function_7014(param1_01,&uStack_168);
            if (*pcVar6 == '\x02') {
              uStack_3c = 8;
              uStack_40 = 0x141a51;
              uStack_170 = 0x800141a51;
              pcVar6 = (char *)unnamed_function_7014(param1_01,&uStack_170);
              if (*pcVar6 == '\x03') {
                uStack_54 = 8;
                uStack_58 = 0x141a51;
                uStack_178 = 0x800141a51;
                pcVar6 = (char *)unnamed_function_7014(param1_01,&uStack_178);
                puVar8 = (undefined8 *)0x1c0b90;
                if (*pcVar6 == '\x03') {
                  puVar8 = *(undefined8 **)(pcVar6 + 0x10);
                }
                if (*(char *)((int)puVar8 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_50,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
                }
                else {
                  uStack_48 = *(int *)(puVar8 + 1);
                  uStack_50 = *puVar8;
                }
                uStack_5c = 0;
                uStack_60 = 0;
                bVar1 = -1 < uStack_48._3_1_;
                iVar5 = uStack_50._4_4_;
                if (bVar1) {
                  iVar5 = (int)uStack_48._3_1_;
                }
                if (iVar5 == 9) {
                  ppppppuVar13 = (undefined8 ******)(undefined8 *******)uStack_50;
                  if (bVar1) {
                    ppppppuVar13 = (undefined8 ******)&uStack_50;
                  }
                  if (*ppppppuVar13 == (undefined8 *****)0x5f70614d) {
                    puStack_17c = &uStack_60;
                    puStack_180 = &uStack_5c;
                    ppppppuVar13 = (undefined8 ******)(undefined8 *******)uStack_50 + 1;
                    if (bVar1) {
                      ppppppuVar13 = (undefined8 ******)((int)&uStack_50 + 4);
                    }
                    iVar5 = unnamed_function_14719(ppppppuVar13,0x147a34,&puStack_180);
                    if (iVar5 == 2) {
                      auStack_70 = ZEXT816(0);
                      auStack_80 = ZEXT816(0);
                      uStack_d0 = 0x146670;
                      auStack_88[0] = 0;
                      iStack_c8 = 0;
                      iStack_c4 = 0;
                      iStack_c0 = 0;
                      uStack_bc = 0;
                      uStack_b8 = 0;
                      iStack_b4 = 0;
                      ppppppuStack_b0 = (undefined8 ******)0x0;
                      uStack_ac = 0;
                      uStack_a8 = 0;
                      ppppppuStack_a4 = (undefined8 ******)0x0;
                      uStack_a0 = 0;
                      uStack_9c = 0;
                      ppppppuStack_98 = (undefined8 ******)0x0;
                      iStack_94 = 0;
                      uStack_90 = 0;
                      uStack_cc = 2;
                      uStack_188 = 0x200146670;
                      pcVar6 = (char *)unnamed_function_7014(param1_01,&uStack_188);
                      uStack_d4 = 1;
                      uStack_d8 = 0x12f853;
                      uStack_190 = 0x10012f853;
                      iStack_c8 = (int)*(double *)(pcVar6 + 8);
                      if (1 < (byte)(*pcVar6 - 1U)) {
                        iStack_c8 = 0;
                      }
                      pcVar6 = (char *)unnamed_function_7014(param1_01,&uStack_190);
                      uStack_dc = 1;
                      uStack_e0 = 0x12f06b;
                      uStack_198 = 0x10012f06b;
                      iStack_c4 = (int)*(double *)(pcVar6 + 8);
                      if (1 < (byte)(*pcVar6 - 1U)) {
                        iStack_c4 = 0;
                      }
                      pcVar6 = (char *)unnamed_function_7014(param1_01,&uStack_198);
                      uStack_e4 = 6;
                      uStack_e8 = 0x13ae84;
                      uStack_bc = uStack_5c;
                      uStack_b8 = uStack_60;
                      uStack_1a0 = 0x60013ae84;
                      iStack_c0 = (int)*(double *)(pcVar6 + 8);
                      if (1 < (byte)(*pcVar6 - 1U)) {
                        iStack_c0 = 0;
                      }
                      pcVar6 = (char *)unnamed_function_7014(param1_01,&uStack_1a0);
                      uStack_ec = 4;
                      uStack_f0 = 0x1439bf;
                      iStack_b4 = (int)*(double *)(pcVar6 + 8);
                      if (1 < (byte)(*pcVar6 - 1U)) {
                        iStack_b4 = 0;
                      }
                      uStack_1a8 = 0x4001439bf;
                      pcVar6 = (char *)unnamed_function_7014(param1_01,&uStack_1a8);
                      if (*pcVar6 == '\x03') {
                        uStack_f4 = 4;
                        uStack_f8 = 0x1439bf;
                        uStack_1b0 = 0x4001439bf;
                        pcVar6 = (char *)unnamed_function_7014(param1_01,&uStack_1b0);
                        puVar9 = (ulonglong *)0x1c0b90;
                        if (*pcVar6 == '\x03') {
                          puVar9 = *(ulonglong **)(pcVar6 + 0x10);
                        }
                        if (*(char *)((int)puVar9 + 0xb) < '\0') {
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                    (&uStack_20,(int)*puVar9,*(undefined4 *)((int)puVar9 + 4));
                        }
                        else {
                          uStack_18 = (uint)puVar9[1];
                          uStack_20 = *puVar9;
                        }
                        uVar12 = uStack_18 >> 0x18;
                      }
                      else {
                        uStack_18 = 0;
                        uStack_20 = 0;
                        uVar12 = 0;
                      }
                      if ((int)uStack_a8 < 0) {
                        uVar20 = uStack_20._4_4_;
                        pppppppuVar3 = (undefined8 *******)uStack_20;
                        if (-1 < (char)uVar12) {
                          uVar20 = uVar12;
                          pppppppuVar3 = (undefined8 *******)&uStack_20;
                        }
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                                  (&ppppppuStack_b0,pppppppuVar3,uVar20);
code_r0x803169e9:
                        if ((int)uStack_18 < 0) {
                          unnamed_function_14769((undefined8 *******)uStack_20);
                        }
                      }
                      else {
                        if ((char)uVar12 < '\0') {
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                                    (&ppppppuStack_b0,(undefined8 *******)uStack_20,uStack_20._4_4_)
                          ;
                          goto code_r0x803169e9;
                        }
                        uStack_a8 = uStack_18;
                        ppppppuStack_b0 = (undefined8 ******)(undefined8 *******)uStack_20;
                        uStack_ac = uStack_20._4_4_;
                      }
                      uStack_fc = 4;
                      uStack_100 = 0x145107;
                      uStack_1b8 = 0x400145107;
                      pcVar6 = (char *)unnamed_function_7014(param1_01,&uStack_1b8);
                      if (*pcVar6 == '\x03') {
                        uStack_104 = 4;
                        uStack_108 = 0x145107;
                        uStack_1c0 = 0x400145107;
                        pcVar6 = (char *)unnamed_function_7014(param1_01,&uStack_1c0);
                        puVar9 = (ulonglong *)0x1c0b90;
                        if (*pcVar6 == '\x03') {
                          puVar9 = *(ulonglong **)(pcVar6 + 0x10);
                        }
                        if (*(char *)((int)puVar9 + 0xb) < '\0') {
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                    (&uStack_20,(int)*puVar9,*(undefined4 *)((int)puVar9 + 4));
                        }
                        else {
                          uStack_18 = (uint)puVar9[1];
                          uStack_20 = *puVar9;
                        }
                        uVar12 = uStack_18 >> 0x18;
                      }
                      else {
                        uStack_18 = CONCAT13(6,(undefined3)uStack_18);
                        uVar21 = uStack_20 >> 0x30;
                        uStack_20._0_6_ = CONCAT24(uRam00147e1b,uRam00147e17);
                        uStack_20 = CONCAT26((short)uVar21,(undefined6)uStack_20) &
                                    0xff00ffffffffffff;
                        uVar12 = 6;
                      }
                      if ((int)uStack_9c < 0) {
                        uVar20 = uStack_20._4_4_;
                        pppppppuVar3 = (undefined8 *******)uStack_20;
                        if (-1 < (char)uVar12) {
                          uVar20 = uVar12;
                          pppppppuVar3 = (undefined8 *******)&uStack_20;
                        }
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                                  (&ppppppuStack_a4,pppppppuVar3,uVar20);
code_r0x80316b55:
                        if ((int)uStack_18 < 0) {
                          unnamed_function_14769((undefined8 *******)uStack_20);
                        }
                      }
                      else {
                        if ((char)uVar12 < '\0') {
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                                    (&ppppppuStack_a4,(undefined8 *******)uStack_20,uStack_20._4_4_)
                          ;
                          goto code_r0x80316b55;
                        }
                        uStack_9c = uStack_18;
                        ppppppuStack_a4 = (undefined8 ******)(undefined8 *******)uStack_20;
                        uStack_a0 = uStack_20._4_4_;
                      }
                      iVar5 = (int)uStack_48._3_1_;
                      if (uStack_90 < 0) {
                        iVar14 = uStack_50._4_4_;
                        pppppppuVar3 = (undefined8 *******)uStack_50;
                        if (-1 < iVar5) {
                          iVar14 = iVar5;
                          pppppppuVar3 = (undefined8 *******)&uStack_50;
                        }
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                                  (&ppppppuStack_98,pppppppuVar3,iVar14);
                      }
                      else if (iVar5 < 0) {
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                                  (&ppppppuStack_98,(undefined8 *******)uStack_50,uStack_50._4_4_);
                      }
                      else {
                        uStack_90 = uStack_48;
                        ppppppuStack_98 = (undefined8 ******)(undefined8 *******)uStack_50;
                        iStack_94 = uStack_50._4_4_;
                      }
                      uStack_10c = 6;
                      uStack_110 = 0x145f04;
                      uStack_1c8 = 0x600145f04;
                      uVar7 = unnamed_function_7014(param1_01,&uStack_1c8);
                      unnamed_function_241(auStack_88,uVar7);
                      iVar5 = iStack_c4;
                      export::_ZNSt3__29to_stringEi(&uStack_20,iStack_c4);
                      uVar7 = 0x16717c;
                      if (iVar5 < 10 == 0) {
                        uVar7 = 0x174302;
                      }
                      puVar8 = (undefined8 *)
                               export::
                               _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                         (&uStack_20,0,uVar7,(uint)(iVar5 < 10));
                      iStack_138 = *(int *)(puVar8 + 1);
                      uStack_140 = *puVar8;
                      *puVar8 = 0;
                      *(undefined4 *)(puVar8 + 1) = 0;
                      if ((int)uStack_18 < 0) {
                        unnamed_function_14769((undefined8 *******)uStack_20);
                      }
                      puVar9 = (ulonglong *)
                               export::
                               _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                         (&uStack_140,0,0x148692,4);
                      uVar12 = (uint)puVar9[1];
                      uVar21 = *puVar9;
                      *puVar9 = 0;
                      *(undefined4 *)(puVar9 + 1) = 0;
                      iVar5 = (uVar12 & 0x7fffffff) - 1;
                      uStack_128._3_1_ = (char)(uVar12 >> 0x18);
                      bVar1 = -1 < uStack_128._3_1_;
                      if (bVar1) {
                        iVar5 = 10;
                      }
                      uStack_130._4_4_ = (int)(uVar21 >> 0x20);
                      iVar14 = uStack_130._4_4_;
                      if (bVar1) {
                        iVar14 = (int)uStack_128._3_1_;
                      }
                      uStack_130 = uVar21;
                      uStack_128 = uVar12;
                      if (iVar5 == iVar14) {
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                                  (&uStack_130,iVar5,1,iVar5,iVar5,0,1,0x1487a9);
                      }
                      else {
                        uStack_130._0_4_ = (undefined8 *)uVar21;
                        puVar8 = (undefined8 *)uStack_130;
                        if (bVar1) {
                          puVar8 = &uStack_130;
                        }
                        *(undefined1 *)((int)puVar8 + iVar14) = 0x5f;
                        iVar14 = iVar14 + 1;
                        if ((int)uStack_128 < 0) {
                          uStack_130 = CONCAT44(iVar14,(undefined8 *)uStack_130);
                        }
                        else {
                          uStack_128 = CONCAT13((char)iVar14,(undefined3)uStack_128) & 0x7fffffff;
                        }
                        *(undefined1 *)(iVar14 + (int)puVar8) = 0;
                      }
                      iVar5 = iStack_c0;
                      uStack_118 = uStack_128;
                      uStack_120 = uStack_130;
                      uStack_130 = 0;
                      uStack_128 = 0;
                      export::_ZNSt3__29to_stringEi(&uStack_20,iStack_c0);
                      uVar7 = 0x16717c;
                      if (iVar5 < 10 == 0) {
                        uVar7 = 0x174302;
                      }
                      puVar8 = (undefined8 *)
                               export::
                               _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                         (&uStack_20,0,uVar7,(uint)(iVar5 < 10));
                      uStack_148 = *(int *)(puVar8 + 1);
                      uStack_150 = *puVar8;
                      *puVar8 = 0;
                      *(undefined4 *)(puVar8 + 1) = 0;
                      if ((int)uStack_18 < 0) {
                        unnamed_function_14769((undefined8 *******)uStack_20);
                      }
                      uVar12 = (uint)uStack_148._3_1_;
                      puVar8 = (undefined8 *)uStack_150;
                      if (-1 < (int)uVar12) {
                        puVar8 = &uStack_150;
                      }
                      uVar20 = uStack_150._4_4_;
                      if (-1 < (int)uVar12) {
                        uVar20 = uVar12;
                      }
                      iVar5 = (uStack_118 & 0x7fffffff) - 1;
                      bVar1 = -1 < uStack_118._3_1_;
                      if (bVar1) {
                        iVar5 = 10;
                      }
                      iVar14 = uStack_120._4_4_;
                      if (bVar1) {
                        iVar14 = (int)uStack_118._3_1_;
                      }
                      if ((uint)(iVar5 - iVar14) < uVar20) {
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                                  (&uStack_120,iVar5,(uVar20 + iVar14) - iVar5,iVar14,iVar14,0,
                                   uVar20,puVar8);
                      }
                      else if (uVar20 != 0) {
                        puVar15 = (undefined8 *)uStack_120;
                        if (bVar1) {
                          puVar15 = &uStack_120;
                        }
                        if (uVar20 != 0) {
                          memory_copy(0,0,uVar20,puVar8,iVar14 + (int)puVar15);
                        }
                        iVar14 = uVar20 + iVar14;
                        if ((int)uStack_118 < 0) {
                          uStack_120 = CONCAT44(iVar14,(undefined8 *)uStack_120);
                        }
                        else {
                          uStack_118 = CONCAT13((char)iVar14,(undefined3)uStack_118) & 0x7fffffff;
                        }
                        *(undefined1 *)(iVar14 + (int)puVar15) = 0;
                      }
                      uVar12 = uStack_118;
                      uVar21 = uStack_120;
                      uStack_18 = uStack_118;
                      uStack_20 = uStack_120;
                      uStack_120 = 0;
                      uStack_118 = 0;
                      pppppuStack_10 = (undefined8 *****)&uStack_20;
                      piStack_4 = (int *)0x1e2d0c;
                      uVar20 = 0;
                      uStack_20._0_4_ = (undefined8 *******)uVar21;
                      uStack_18._3_1_ = (char)(uVar12 >> 0x18);
                      iVar5 = (int)uStack_18._3_1_;
                      ppppppuVar13 = (undefined8 ******)(undefined8 *******)uStack_20;
                      if (-1 < iVar5) {
                        ppppppuVar13 = (undefined8 ******)pppppuStack_10;
                      }
                      uStack_20._4_4_ = (uint)(uVar21 >> 0x20);
                      iVar14 = uStack_20._4_4_;
                      if (-1 < iVar5) {
                        iVar14 = iVar5;
                      }
                      uStack_20 = uVar21;
                      uStack_18 = uVar12;
                      uVar10 = export::_ZNSt3__213__hash_memoryEPKvm(ppppppuVar13,iVar14);
                      piVar16 = piStack_4;
                      uVar12 = piStack_4[1];
                      if (uVar12 != 0) {
                        uVar20 = uVar12 - 1 & uVar10;
                        uVar17 = popcnt(uVar12);
                        if ((1 < uVar17) && (uVar20 = uVar10, uVar12 <= uVar10)) {
                          uVar20 = uVar10 % uVar12;
                        }
                        puVar18 = *(undefined4 **)(*piStack_4 + uVar20 * 4);
                        if ((puVar18 != (undefined4 *)0x0) &&
                           (piVar11 = (int *)*puVar18, piVar11 != (int *)0x0)) {
                          do {
                            uVar23 = piVar11[1];
                            if (uVar10 == uVar23) {
                              iVar22 = (int)*(char *)((int)piVar11 + 0x13);
                              iVar5 = piVar11[3];
                              if (-1 < iVar22) {
                                iVar5 = iVar22;
                              }
                              if (iVar5 == iVar14) {
                                piVar19 = (int *)piVar11[2];
                                if (-1 < iVar22) {
                                  piVar19 = piVar11 + 2;
                                }
                                iVar5 = unnamed_function_14743(piVar19,ppppppuVar13,iVar14);
                                if (iVar5 == 0) {
                                  uStack_8 = 0;
                                  goto code_r0x8031722a;
                                }
                              }
                            }
                            else {
                              if (uVar17 < 2) {
                                uVar23 = uVar23 & uVar12 - 1;
                              }
                              else if (uVar12 <= uVar23) {
                                uVar23 = uVar23 % uVar12;
                              }
                              if (uVar20 != uVar23) break;
                            }
                            piVar11 = (int *)*piVar11;
                          } while (piVar11 != (int *)0x0);
                        }
                      }
                      piVar11 = (int *)export::_Znwm(0x80);
                      pppppuVar4 = pppppuStack_10;
                      piVar11[1] = uVar10;
                      *piVar11 = 0;
                      piVar11[4] = (int)pppppuStack_10[2];
                      *(undefined8 *)(piVar11 + 2) = *(undefined8 *)pppppuStack_10;
                      pppppuVar4[0] = (undefined8 ****)0x0;
                      pppppuVar4[1] = (undefined8 ****)0x0;
                      pppppuVar4[2] = (undefined8 ****)0x0;
                      memory_fill(0,0x68,0,piVar11 + 6);
                      if ((float)piVar16[4] * (float)uVar12 < (float)(piVar16[3] + 1)) {
                        uVar12 = (uint)((uVar12 & uVar12 - 1) != 0 || uVar12 < 3) | uVar12 << 1;
                        uVar20 = (uint)CEIL((float)(piVar16[3] + 1) / (float)piVar16[4]);
                        if (uVar12 <= uVar20) {
                          uVar12 = uVar20;
                        }
                        if (uVar12 == 1) {
                          uVar12 = 2;
                        }
                        else if ((uVar12 & uVar12 - 1) != 0) {
                          uVar12 = export::_ZNSt3__212__next_primeEm(uVar12);
                        }
                        uVar20 = piVar16[1];
                        if (uVar20 < uVar12) {
code_r0x80317151:
                          unnamed_function_207(piVar16,uVar12);
                        }
                        else if (uVar12 < uVar20) {
                          uVar17 = (uint)CEIL((float)(uint)piVar16[3] / (float)piVar16[4]);
                          if ((uVar20 < 3) || (uVar23 = popcnt(uVar20), 1 < uVar23)) {
                            uVar17 = export::_ZNSt3__212__next_primeEm(uVar17);
                          }
                          else {
                            iVar5 = clz(uVar17 - 1);
                            if (1 < uVar17) {
                              uVar17 = 1 << (0x20U - iVar5 & 0x1f);
                            }
                          }
                          if (uVar12 <= uVar17) {
                            uVar12 = uVar17;
                          }
                          if (uVar12 < uVar20) goto code_r0x80317151;
                        }
                        uVar12 = piVar16[1];
                        if ((uVar12 & uVar12 - 1) == 0) {
                          uVar20 = uVar10 & uVar12 - 1;
                        }
                        else {
                          uVar20 = uVar10;
                          if (uVar12 <= uVar10) {
                            uVar20 = uVar10 % uVar12;
                          }
                        }
                      }
                      iVar5 = *piVar16;
                      puVar18 = (undefined4 *)(iVar5 + uVar20 * 4);
                      piVar19 = (int *)*puVar18;
                      if (piVar19 == (int *)0x0) {
                        *piVar11 = piVar16[2];
                        piVar16[2] = (int)piVar11;
                        *puVar18 = piVar16 + 2;
                        if (*piVar11 != 0) {
                          uVar20 = *(uint *)(*piVar11 + 4);
                          if ((uVar12 & uVar12 - 1) == 0) {
                            uVar20 = uVar12 - 1 & uVar20;
                          }
                          else if (uVar12 <= uVar20) {
                            uVar20 = uVar20 % uVar12;
                          }
                          *(int **)(iVar5 + uVar20 * 4) = piVar11;
                        }
                      }
                      else {
                        *piVar11 = *piVar19;
                        *piVar19 = (int)piVar11;
                      }
                      piVar16[3] = piVar16[3] + 1;
                      uStack_8 = 1;
code_r0x8031722a:
                      *(ulonglong *)(piVar11 + 10) = CONCAT44(iStack_b4,uStack_b8);
                      auVar2._4_4_ = iStack_c4;
                      auVar2._0_4_ = iStack_c8;
                      auVar2._8_4_ = iStack_c0;
                      auVar2._12_4_ = uStack_bc;
                      *(undefined1 (*) [16])(piVar11 + 6) = auVar2;
                      piStack_c = piVar11;
                      if ((undefined1 (*) [16])&iStack_c8 != (undefined1 (*) [16])(piVar11 + 6)) {
                        piVar16 = piVar11 + 0xc;
                        uVar12 = (uint)uStack_a8._3_1_;
                        if (*(char *)((int)piVar11 + 0x3b) < '\0') {
                          uVar20 = uStack_ac;
                          pppppppuVar3 = (undefined8 *******)ppppppuStack_b0;
                          if (-1 < (int)uVar12) {
                            uVar20 = uVar12;
                            pppppppuVar3 = &ppppppuStack_b0;
                          }
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                                    (piVar16,pppppppuVar3,uVar20);
                        }
                        else if ((int)uVar12 < 0) {
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                                    (piVar16,ppppppuStack_b0,uStack_ac);
                        }
                        else {
                          piVar11[0xe] = uStack_a8;
                          *(ulonglong *)piVar16 = CONCAT44(uStack_ac,ppppppuStack_b0);
                        }
                        piVar16 = piVar11 + 0xf;
                        uVar12 = (uint)uStack_9c._3_1_;
                        if (*(char *)((int)piVar11 + 0x47) < '\0') {
                          uVar20 = uStack_a0;
                          pppppppuVar3 = (undefined8 *******)ppppppuStack_a4;
                          if (-1 < (int)uVar12) {
                            uVar20 = uVar12;
                            pppppppuVar3 = &ppppppuStack_a4;
                          }
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                                    (piVar16,pppppppuVar3,uVar20);
                        }
                        else if ((int)uVar12 < 0) {
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                                    (piVar16,ppppppuStack_a4,uStack_a0);
                        }
                        else {
                          piVar11[0x11] = uStack_9c;
                          *(ulonglong *)piVar16 = CONCAT44(uStack_a0,ppppppuStack_a4);
                        }
                        piVar16 = piVar11 + 0x12;
                        iVar5 = (int)uStack_90._3_1_;
                        if (*(char *)((int)piVar11 + 0x53) < '\0') {
                          iVar14 = iStack_94;
                          pppppppuVar3 = (undefined8 *******)ppppppuStack_98;
                          if (-1 < iVar5) {
                            iVar14 = iVar5;
                            pppppppuVar3 = &ppppppuStack_98;
                          }
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                                    (piVar16,pppppppuVar3,iVar14);
                        }
                        else if (iVar5 < 0) {
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                                    (piVar16,ppppppuStack_98,iStack_94);
                        }
                        else {
                          piVar11[0x14] = uStack_90;
                          *(ulonglong *)piVar16 = CONCAT44(iStack_94,ppppppuStack_98);
                        }
                      }
                      unnamed_function_241(piVar11 + 0x16,auStack_88);
                      if ((int)uStack_18 < 0) {
                        unnamed_function_14769((undefined8 *******)uStack_20);
                      }
                      if (uStack_148 < 0) {
                        unnamed_function_14769((undefined8 *)uStack_150);
                      }
                      if ((int)uStack_118 < 0) {
                        unnamed_function_14769((undefined8 *)uStack_120);
                      }
                      if ((int)uStack_128 < 0) {
                        unnamed_function_14769((undefined8 *)uStack_130);
                      }
                      if (iStack_138 < 0) {
                        unnamed_function_14769((undefined4)uStack_140);
                      }
                      unnamed_function_3046(&iStack_c8);
                    }
                  }
                }
                if (uStack_48 < 0) {
                  unnamed_function_14769((undefined8 *******)uStack_50);
                }
              }
            }
          }
        }
        uVar12 = unnamed_function_7011(param1_00);
        param2 = param2 + 1;
      } while (param2 < uVar12);
    }
  }
  return;
}



/* F3053   WASM index 3053  Address 0x80317491 */

void unnamed_function_3053(undefined4 *param1,int *param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 param1_00;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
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
  
  param1_00 = *param1;
  uStack_8 = 0;
  uStack_10 = 0;
  puVar3 = (undefined4 *)*param2;
  if (puVar3 == (undefined4 *)0x0) {
    uStack_3c = 0;
    uStack_40 = 0;
  }
  else {
    uStack_3c = puVar3[1];
    uStack_40 = *puVar3;
  }
  uStack_70 = CONCAT44(uStack_3c,uStack_40);
  unnamed_function_7018(auStack_38,&uStack_70,&uStack_10);
  iVar4 = uStack_10._4_4_;
  if (-1 < uStack_8._3_1_) {
    iVar4 = (int)uStack_8._3_1_;
  }
  if (iVar4 == 0) {
    auStack_68 = auStack_38;
    auStack_58._4_4_ = piStack_24;
    auStack_58._0_4_ = uStack_28;
    if (piStack_24 != (int *)0x0) {
      piStack_24[1] = piStack_24[1] + 1;
    }
    uStack_50 = uStack_20;
    piStack_4c = piStack_1c;
    if (piStack_1c != (int *)0x0) {
      piStack_1c[1] = piStack_1c[1] + 1;
    }
    uStack_48 = uStack_18;
    piStack_44 = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
  }
  else {
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    _auStack_58 = ZEXT816(0);
    auStack_68 = ZEXT816(0);
  }
  unnamed_function_3052(auStack_68);
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
  uVar1 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  unnamed_function_322(param1_00,1);
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar4 = piStack_1c[2];
    if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar4 = piStack_24[2];
    if ((iVar4 == 0) || (piStack_24[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F3054   WASM index 3054  Address 0x80317802 */

void unnamed_function_3054(undefined4 *param1,undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 param1_00;
  int iVar3;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  param1_00 = *param1;
  uStack_8 = 0;
  _auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  unnamed_function_3052(auStack_28);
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
  unnamed_function_322(param1_00,0);
  return;
}



/* F3055   WASM index 3055  Address 0x80317960 */

int unnamed_function_3055(int param1,int param2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  uint param7;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  int iVar7;
  undefined4 uVar8;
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
  
  export::_ZNSt3__29to_stringEi(&uStack_10,param1);
  uVar8 = 0x16717c;
  if (param1 < 10 == 0) {
    uVar8 = 0x174302;
  }
  puVar1 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&uStack_10,0,uVar8,(uint)(param1 < 10));
  iStack_38 = *(int *)(puVar1 + 1);
  uStack_40 = *puVar1;
  *puVar1 = 0;
  *(undefined4 *)(puVar1 + 1) = 0;
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  puVar1 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&uStack_40,0,0x148692,4);
  uVar5 = *(uint *)(puVar1 + 1);
  uVar6 = *puVar1;
  *puVar1 = 0;
  *(undefined4 *)(puVar1 + 1) = 0;
  iVar2 = (uVar5 & 0x7fffffff) - 1;
  uStack_28._3_1_ = (char)(uVar5 >> 0x18);
  iVar7 = (int)uStack_28._3_1_;
  if (-1 < iVar7) {
    iVar2 = 10;
  }
  uStack_30._4_4_ = (int)((ulonglong)uVar6 >> 0x20);
  iVar3 = uStack_30._4_4_;
  if (-1 < iVar7) {
    iVar3 = iVar7;
  }
  uStack_30 = uVar6;
  uStack_28 = uVar5;
  if (iVar2 == iVar3) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_30,iVar2,1,iVar2,iVar2,0,1,0x1487a9);
  }
  else {
    uStack_30._0_4_ = (undefined8 *)uVar6;
    puVar1 = (undefined8 *)uStack_30;
    if (-1 < iVar7) {
      puVar1 = &uStack_30;
    }
    *(undefined1 *)((int)puVar1 + iVar3) = 0x5f;
    iVar3 = iVar3 + 1;
    if ((int)uStack_28 < 0) {
      uStack_30 = CONCAT44(iVar3,(undefined8 *)uStack_30);
    }
    else {
      uStack_28 = CONCAT13((char)iVar3,(undefined3)uStack_28) & 0x7fffffff;
    }
    *(undefined1 *)(iVar3 + (int)puVar1) = 0;
  }
  uStack_18 = uStack_28;
  uStack_20 = uStack_30;
  uStack_30 = 0;
  uStack_28 = 0;
  export::_ZNSt3__29to_stringEi(&uStack_10,param2);
  uVar8 = 0x16717c;
  if (param2 < 10 == 0) {
    uVar8 = 0x174302;
  }
  puVar1 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&uStack_10,0,uVar8,(uint)(param2 < 10));
  uStack_48 = *(int *)(puVar1 + 1);
  uStack_50 = *puVar1;
  *puVar1 = 0;
  *(undefined4 *)(puVar1 + 1) = 0;
  if (uStack_8._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  uVar5 = (uint)uStack_48._3_1_;
  puVar1 = (undefined8 *)uStack_50;
  if (-1 < (int)uVar5) {
    puVar1 = &uStack_50;
  }
  param7 = uStack_50._4_4_;
  if (-1 < (int)uVar5) {
    param7 = uVar5;
  }
  iVar2 = (uStack_18 & 0x7fffffff) - 1;
  iVar7 = (int)uStack_18._3_1_;
  if (-1 < iVar7) {
    iVar2 = 10;
  }
  iVar3 = uStack_20._4_4_;
  if (-1 < iVar7) {
    iVar3 = iVar7;
  }
  if ((uint)(iVar2 - iVar3) < param7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar2,(param7 + iVar3) - iVar2,iVar3,iVar3,0,param7,puVar1);
  }
  else if (param7 != 0) {
    puVar4 = (undefined8 *)uStack_20;
    if (-1 < iVar7) {
      puVar4 = &uStack_20;
    }
    if (param7 != 0) {
      memory_copy(0,0,param7,puVar1,iVar3 + (int)puVar4);
    }
    iVar3 = param7 + iVar3;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar3,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar3,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)(iVar3 + (int)puVar4) = 0;
  }
  uStack_8 = uStack_18;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  iVar2 = unnamed_function_169(0x1e2d0c,&uStack_10);
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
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
  iVar7 = iVar2 + 0x18;
  if (iVar2 == 0) {
    iVar7 = 0;
  }
  return iVar7;
}



/* F3056   WASM index 3056  Address 0x80317cb4 */

void unnamed_function_3056(undefined8 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  
  *(undefined4 *)(param1 + 1) = 0;
  *(undefined4 *)((int)param1 + 4) = param3;
  *(undefined4 *)param1 = param2;
  iVar1 = unnamed_function_3055(param2,param3);
  if (iVar1 != 0) {
    *(int *)(param1 + 1) = iVar1;
    *param1 = *(undefined8 *)(iVar1 + 0xc);
  }
  return;
}



/* F3057   WASM index 3057  Address 0x80317cea */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_3057(int *param1,int *param2)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int param2_00;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char acStack_40 [20];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  int aiStack_8 [2];
  
  iVar5 = *param1;
  uStack_10 = 0;
  uStack_18 = 0;
  puVar6 = (undefined4 *)*param2;
  if (puVar6 == (undefined4 *)0x0) {
    uStack_44 = 0;
    uStack_48 = 0;
  }
  else {
    uStack_44 = puVar6[1];
    uStack_48 = *puVar6;
  }
  uStack_c0 = CONCAT44(uStack_44,uStack_48);
  unnamed_function_7018(acStack_40,&uStack_c0,&uStack_18);
  uStack_68 = 0;
  uStack_60 = 0;
  piStack_5c = (int *)0x0;
  _auStack_58 = ZEXT816(0);
  uStack_70 = 0;
  iVar4 = uStack_18._4_4_;
  if (-1 < uStack_10._3_1_) {
    iVar4 = (int)uStack_10._3_1_;
  }
  if ((iVar4 == 0) && (acStack_40[0] == '\x05')) {
    uStack_74 = 7;
    uStack_78 = 0x12ef09;
    uStack_c8 = 0x70012ef09;
    pcVar2 = (char *)unnamed_function_7014(acStack_40,&uStack_c8);
    if (*pcVar2 == '\x05') {
      uStack_7c = 7;
      uStack_80 = 0x12ef09;
      uStack_d0 = 0x70012ef09;
      uVar3 = unnamed_function_7014(acStack_40,&uStack_d0);
      uStack_84 = 3;
      uStack_88 = 0x134abb;
      uStack_d8 = 0x300134abb;
      pcVar2 = (char *)unnamed_function_7014(uVar3,&uStack_d8);
      if (*pcVar2 == '\x04') {
        uStack_8c = 7;
        uStack_90 = 0x12ef09;
        uStack_e0 = 0x70012ef09;
        uVar3 = unnamed_function_7014(acStack_40,&uStack_e0);
        unnamed_function_241(&uStack_70,uVar3);
      }
    }
  }
  param2_00 = iVar5 + 8;
  iVar4 = unnamed_function_169(0x1e2cc4,param2_00);
  if (iVar4 != 0) {
    unnamed_function_1882(0x1e2cc4,iVar4);
  }
  aiStack_8[1] = 0x1e2cb0;
  aiStack_8[0] = param2_00;
  unnamed_function_2006(auStack_b8,aiStack_8 + 1,param2_00,aiStack_8);
  unnamed_function_241(auStack_b8._0_4_ + 0x18,&uStack_70);
  auStack_108._1_7_ = uStack_6f;
  auStack_108[0] = uStack_70;
  auStack_108._8_8_ = uStack_68;
  uStack_a8 = uStack_60;
  piStack_a4 = piStack_5c;
  if (piStack_5c != (int *)0x0) {
    piStack_5c[1] = piStack_5c[1] + 1;
  }
  uStack_a0 = auStack_58._0_4_;
  iStack_9c = auStack_58._4_4_;
  if (auStack_58._4_4_ != 0) {
    *(int *)(auStack_58._4_4_ + 4) = *(int *)(auStack_58._4_4_ + 4) + 1;
  }
  uStack_98 = uStack_50;
  iStack_94 = (int)piStack_4c;
  if (piStack_4c != (int *)0x0) {
    *(int *)((int)piStack_4c + 4) = *(int *)((int)piStack_4c + 4) + 1;
  }
  uStack_e8 = auStack_58._8_8_;
  auStack_f8._4_4_ = piStack_5c;
  auStack_f8._0_4_ = uStack_60;
  auStack_f8._8_4_ = auStack_58._0_4_;
  auStack_f8._12_4_ = auStack_58._4_4_;
  auStack_b8 = auStack_108;
  unnamed_function_178(iVar5,auStack_108);
  piVar1 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar3 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar1 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar5 = piStack_5c[1], piStack_5c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  if ((piStack_2c != (int *)0x0) && (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar5 = piStack_2c[2];
    if ((iVar5 == 0) || (piStack_2c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  if (uStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  return;
}



/* F3058   WASM index 3058  Address 0x803181b5 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_3058(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
  int param1_00;
  int iVar3;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined8 uStack_18;
  int aiStack_8 [2];
  
  param1_00 = *param1;
  uStack_18 = 0;
  _auStack_28 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  aiStack_8[0] = param1_00 + 8;
  aiStack_8[1] = 0x1e2cb0;
  unnamed_function_2006(&uStack_60,aiStack_8 + 1,aiStack_8[0],aiStack_8);
  unnamed_function_240((int)uStack_60 + 0x18,auStack_38);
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
  uStack_60 = 0;
  auStack_58 = ZEXT816(0);
  auStack_48 = ZEXT816(0);
  uStack_88 = 0;
  auStack_80 = ZEXT816(0);
  auStack_70 = ZEXT816(0);
  unnamed_function_178(param1_00,&uStack_88);
  return;
}



/* F3059   WASM index 3059  Address 0x803183c1 */

void unnamed_function_3059(undefined4 *param1,undefined4 *param2,char *param3)

{
  int *piVar1;
  char *pcVar2;
  undefined4 *puVar3;
  uint3 uVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  longlong lStack_a0;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  int iStack_5c;
  undefined8 *puStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  undefined8 *puStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  char *pcStack_30;
  int *piStack_2c;
  undefined4 *puStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  puVar8 = (undefined8 *)*param2;
  if (*param3 == '\x01') {
    iVar10 = unnamed_function_172(0x1e2c94,puVar8);
    if (iVar10 != 0) {
      uStack_6c = CONCAT44(uStack_6c._4_4_,0x1e2c94);
      puStack_48 = puVar8;
      unnamed_function_1418(&puStack_28,&uStack_6c,puVar8,&puStack_48);
      if (*(char *)(puStack_28 + 5) != '\0') goto code_r0x80318653;
    }
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
    iStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    puStack_28 = (undefined4 *)0x0;
    piStack_24 = (int *)0x0;
    uStack_20 = 0;
    uStack_1c = 0;
    puStack_48 = (undefined8 *)0x1e2cb0;
    puStack_58 = puVar8;
    unnamed_function_2006(&uStack_6c,&puStack_48,puVar8,&puStack_58);
    unnamed_function_240((int)(undefined4 *)uStack_6c + 0x18,&puStack_28);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) &&
       (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar10 = piVar1[2];
      if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar10 = piStack_c[1], piStack_c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar10 = piVar1[2];
      if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar10 = piVar1[2];
      if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    puStack_28._1_3_ = 0;
    piStack_24 = (int *)0x0;
    puVar5 = (undefined4 *)export::_Znwm(0x68);
    uVar4 = puStack_28._1_3_;
    *puVar5 = 0x17430c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0x58,0,puVar5 + 4);
    param1[1] = puVar5;
    *param1 = puVar5 + 4;
    puStack_28 = (undefined4 *)((uint)puStack_28._1_3_ << 8);
    uStack_20 = 0;
    uStack_1c = 0;
    iStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
    auStack_98 = ZEXT816(0);
    auStack_88 = ZEXT816(0);
    lStack_a0 = (ulonglong)CONCAT43(piStack_24,uVar4) << 8;
    unnamed_function_178(param1,&lStack_a0);
  }
  else {
code_r0x80318653:
    puVar5 = (undefined4 *)export::_Znwm(0x68);
    *puVar5 = 0x17430c;
    *(undefined8 *)(puVar5 + 1) = 0;
    puVar9 = puVar5 + 4;
    memory_fill(0,0x58,0,puVar9);
    param1[1] = puVar5;
    *param1 = puVar9;
    iVar10 = (int)*(char *)((int)puVar8 + 0x17);
    iStack_34 = *(int *)(puVar8 + 2);
    if (-1 < iVar10) {
      iStack_34 = iVar10;
    }
    iStack_38 = *(int *)((int)puVar8 + 0xc);
    if (-1 < iVar10) {
      iStack_38 = (int)puVar8 + 0xc;
    }
    uStack_78 = CONCAT44(iStack_34,iStack_38);
    unnamed_function_1608(&pcStack_30,&uStack_78);
    puVar5[1] = puVar5[1] + 1;
    if (*(char *)((int)puVar8 + 0xb) < '\0') {
      puStack_28 = puVar9;
      piStack_24 = puVar5;
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
    }
    else {
      iStack_18 = *(int *)(puVar8 + 1);
      uStack_20 = (undefined4)*puVar8;
      uStack_1c = (undefined4)((ulonglong)*puVar8 >> 0x20);
      puStack_28 = puVar9;
      piStack_24 = puVar5;
    }
    piVar1 = piStack_24;
    puVar3 = puStack_28;
    iStack_3c = 0x18c4b0;
    uStack_40 = 0xdba;
    puVar6 = (undefined8 *)export::_Znwm(0x14);
    *(int **)((int)puVar6 + 4) = piVar1;
    *(undefined4 **)puVar6 = puVar3;
    puStack_28 = (undefined4 *)0x0;
    piStack_24 = (int *)0x0;
    if (iStack_18 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar6 + 1,uStack_20,uStack_1c);
    }
    else {
      *(int *)(puVar6 + 2) = iStack_18;
      puVar6[1] = CONCAT44(uStack_1c,uStack_20);
    }
    pcVar2 = pcStack_30;
    puStack_48 = puVar6;
    if (*pcStack_30 == '\x01') {
      if (pcStack_30[1] == '\0') {
        (**(code **)((ulonglong)uStack_40 * 4))(&puStack_48,pcStack_30 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_30 + 0x1c) == *(int *)(pcStack_30 + 0x20)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x18,&puStack_48);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_30 + 0x18) + *(int *)(pcStack_30 + 0x1c) * 0x10);
        *puVar7 = CONCAT44(uStack_44,puVar6);
        *(uint *)(puVar7 + 1) = uStack_40;
        *(int *)((int)puVar7 + 0xc) = iStack_3c;
        if (*(int *)(iStack_3c + 4) != 0) {
          uStack_40 = 0;
          iStack_3c = 0x1743cc;
        }
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcVar2 + 0x1c) = (int)puVar7 - *(int *)(pcVar2 + 0x18) >> 4;
    }
    puVar5[1] = puVar5[1] + 1;
    uStack_6c._0_4_ = puVar9;
    uStack_6c._4_4_ = puVar5;
    if (*(char *)((int)puVar8 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_64,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
    }
    else {
      iStack_5c = *(int *)(puVar8 + 1);
      uStack_64 = *puVar8;
    }
    puVar9 = uStack_6c._4_4_;
    puVar5 = (undefined4 *)uStack_6c;
    iStack_4c = 0x18c4c0;
    uStack_50 = 0xdbb;
    puStack_58 = (undefined8 *)export::_Znwm(0x14);
    *(undefined4 **)((int)puStack_58 + 4) = puVar9;
    *(undefined4 **)puStack_58 = puVar5;
    uStack_6c = 0;
    if (iStack_5c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_58 + 1,(undefined4)uStack_64,uStack_64._4_4_);
    }
    else {
      *(int *)(puStack_58 + 2) = iStack_5c;
      puStack_58[1] = uStack_64;
    }
    if (*pcStack_30 == '\x01') {
      if (pcStack_30[1] == '\x01') {
        (**(code **)((ulonglong)uStack_50 * 4))(&puStack_58,pcStack_30 + 0xc);
      }
    }
    else {
      if (*(int *)(pcStack_30 + 0x28) == *(int *)(pcStack_30 + 0x2c)) {
        puVar8 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x24,&puStack_58);
      }
      else {
        puVar8 = (undefined8 *)(*(int *)(pcStack_30 + 0x24) + *(int *)(pcStack_30 + 0x28) * 0x10);
        *puVar8 = CONCAT44(uStack_54,puStack_58);
        *(uint *)(puVar8 + 1) = uStack_50;
        *(int *)((int)puVar8 + 0xc) = iStack_4c;
        if (*(int *)(iStack_4c + 4) != 0) {
          uStack_50 = 0;
          iStack_4c = 0x1743cc;
        }
        puVar8 = puVar8 + 2;
      }
      *(int *)(pcStack_30 + 0x28) = (int)puVar8 - *(int *)(pcStack_30 + 0x24) >> 4;
    }
    if (*(uint *)(iStack_4c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(puStack_58);
    }
    if (iStack_5c < 0) {
      unnamed_function_14769((undefined4)uStack_64);
    }
    piVar1 = uStack_6c._4_4_;
    if ((uStack_6c._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_6c._4_4_[1], uStack_6c._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_6c._4_4_ + 8) * 4))(uStack_6c._4_4_);
      iVar10 = piVar1[2];
      if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(uint *)(iStack_3c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(puStack_48);
    }
    if (iStack_18 < 0) {
      unnamed_function_14769(uStack_20);
    }
    piVar1 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar10 = piVar1[2];
      if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  }
  return;
}



/* F3060   WASM index 3060  Address 0x80318b34 */

void unnamed_function_3060(undefined1 (*param1) [16],undefined4 param2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = unnamed_function_169(0x1e2cb0,param2);
  if (iVar1 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  *param1 = *(undefined1 (*) [16])(iVar1 + 0x18);
  *(undefined4 *)param1[1] = *(undefined4 *)(iVar1 + 0x28);
  iVar2 = *(int *)(iVar1 + 0x2c);
  *(int *)(param1[1] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(iVar1 + 0x30);
  iVar2 = *(int *)(iVar1 + 0x34);
  *(int *)(param1[1] + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)param1[2] = *(undefined4 *)(iVar1 + 0x38);
  iVar1 = *(int *)(iVar1 + 0x3c);
  *(int *)(param1[2] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}



/* F3061   WASM index 3061  Address 0x80318c06 */

void unnamed_function_3061(int param1,int param2,int *param3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *param2_00;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iStack_4;
  
  iVar6 = param2 * 0x20 + param1;
  iVar4 = *param3;
  iStack_4 = iVar6;
  if (iVar4 == 0) {
    unnamed_function_2764(0x1e2cec,&iStack_4);
  }
  else {
    puVar1 = puRam001e2cf0;
    if (puRam001e2cf0 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x1e2cf0;
      puVar3 = (undefined8 *)0x1e2cf0;
    }
    else {
      do {
        while (param2_00 = puVar1, puVar2 = param2_00, iVar6 < *(int *)(param2_00 + 2)) {
          puVar1 = *(undefined8 **)param2_00;
          puVar3 = param2_00;
          if (*(undefined8 **)param2_00 == (undefined8 *)0x0) goto code_r0x80318c8c;
        }
        if (*(int *)(param2_00 + 2) == iVar6) goto code_r0x80318cef;
        puVar1 = *(undefined8 **)((int)param2_00 + 4);
      } while (*(undefined8 **)((int)param2_00 + 4) != (undefined8 *)0x0);
      puVar3 = (undefined8 *)((int)param2_00 + 4);
    }
code_r0x80318c8c:
    param2_00 = (undefined8 *)export::_Znwm(0x1c);
    *param2_00 = 0;
    *(undefined8 *)((int)param2_00 + 0x14) = 0;
    *(undefined8 **)puVar3 = param2_00;
    *(int *)(param2_00 + 2) = iVar6;
    *(undefined8 **)(param2_00 + 1) = puVar2;
    piVar5 = (int *)*piRam001e2cec;
    if ((int *)*piRam001e2cec == (int *)0x0) {
      piVar5 = piRam001e2cec;
    }
    piRam001e2cec = piVar5;
    unnamed_function_395(puRam001e2cf0,param2_00);
    iRam001e2cf4 = iRam001e2cf4 + 1;
code_r0x80318cef:
    iVar6 = param3[1];
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    *(int *)((int)param2_00 + 0x14) = iVar4;
    piVar5 = *(int **)(param2_00 + 3);
    *(int *)(param2_00 + 3) = iVar6;
    if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  piVar5 = (int *)param3[1];
  if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar4 = piVar5[2];
    if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F3062   WASM index 3062  Address 0x80318dd8 */

void unnamed_function_3062(int *param1,int *param2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *param1_00;
  int *piVar4;
  uint uVar5;
  int *param2_00;
  uint uVar6;
  int iStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  iVar1 = *param2;
  if ((iVar1 == 0) || (*(int *)(iVar1 + 4) == 0)) {
    if (piRam001e2cfc != (int *)0x0) {
      uVar5 = (uint)*(char *)((int)param1 + 0xb);
      uVar3 = param1[1];
      if (-1 < (int)uVar5) {
        uVar3 = uVar5;
      }
      piVar4 = piRam001e2cfc;
      param1_00 = (int *)*param1;
      if (-1 < (int)uVar5) {
        param1_00 = param1;
      }
      do {
        while( true ) {
          uVar5 = (uint)*(char *)((int)piVar4 + 0x1b);
          param2_00 = (int *)piVar4[4];
          if (-1 < (int)uVar5) {
            param2_00 = piVar4 + 4;
          }
          uVar6 = piVar4[5];
          if (-1 < (int)uVar5) {
            uVar6 = uVar5;
          }
          uVar5 = uVar6;
          if (uVar3 <= uVar6) {
            uVar5 = uVar3;
          }
          iVar1 = unnamed_function_14743(param1_00,param2_00,uVar5);
          if (iVar1 != 0) break;
          if (uVar6 == uVar3) {
            if (piVar4 != (int *)0x1e2cfc) {
              unnamed_function_1258(0x1e2cf8,piVar4);
            }
            goto code_r0x80318f55;
          }
          if (uVar3 < uVar6) goto code_r0x80318f27;
code_r0x80318f4a:
          piVar4 = (int *)piVar4[1];
          if (piVar4 == (int *)0x0) goto code_r0x80318f55;
        }
        if (-1 < iVar1) goto code_r0x80318f4a;
code_r0x80318f27:
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  else {
    uStack_4 = 0x1e2cf8;
    iStack_10 = (int)param1;
    unnamed_function_1250(aiStack_c,&uStack_4,param1,&iStack_10);
    iVar2 = param2[1];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    *(int *)(aiStack_c[0] + 0x1c) = iVar1;
    piVar4 = *(int **)(aiStack_c[0] + 0x20);
    *(int *)(aiStack_c[0] + 0x20) = iVar2;
    if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar1 = piVar4[2];
      if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
code_r0x80318f55:
  iRam001e2d04 = iRam001e2d04 + 1;
  piVar4 = (int *)param2[1];
  if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar1 = piVar4[2];
    if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F3063   WASM index 3063  Address 0x80318fc7 */

undefined8 * unnamed_function_3063(int *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 *param1_00;
  undefined8 *puVar6;
  undefined8 *param1_01;
  uint uVar7;
  
  iVar3 = param1[1];
  uVar4 = iVar3 + 1;
  if (0x2e8ba2e < uVar4) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar7 = param1[2] << 1;
  if (uVar7 <= uVar4) {
    uVar7 = uVar4;
  }
  uVar4 = 0x2e8ba2e;
  if ((uint)param1[2] < 0x1745d17) {
    uVar4 = uVar7;
  }
  if (uVar4 == 0) {
    iVar5 = 0;
  }
  else {
    if (0x2e8ba2e < uVar4) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = export::_Znwm(uVar4 * 0x58);
  }
  param1_00 = (undefined8 *)(iVar5 + iVar3 * 0x58);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    iVar3 = param1[1];
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param2 + 1);
    *param1_00 = *param2;
  }
  memory_copy(0,0,0x48,param2 + 2,param1_00 + 2);
  puVar6 = param1_00 + iVar3 * -0xb;
  param1_01 = (undefined8 *)*param1;
  if (iVar3 != 0) {
    iVar5 = iVar3 * 0x58;
    puVar1 = param1_01;
    puVar2 = puVar6;
    if (((iVar5 - 0x58U) / 0x58 & 1) == 0) {
      *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(param1_01 + 1);
      *puVar6 = *param1_01;
      *param1_01 = 0;
      *(undefined4 *)(param1_01 + 1) = 0;
      memory_copy(0,0,0x48,param1_01 + 2,puVar6 + 2);
      puVar1 = param1_01 + 0xb;
      puVar2 = puVar6 + 0xb;
    }
    if (0x57 < iVar5 - 0x58U) {
      do {
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
        *puVar2 = *puVar1;
        *puVar1 = 0;
        *(undefined4 *)(puVar1 + 1) = 0;
        memory_copy(0,0,0x48,puVar1 + 2,puVar2 + 2);
        *(undefined4 *)(puVar2 + 0xc) = *(undefined4 *)(puVar1 + 0xc);
        puVar2[0xb] = puVar1[0xb];
        puVar1[0xb] = 0;
        *(undefined4 *)(puVar1 + 0xc) = 0;
        memory_copy(0,0,0x48,puVar1 + 0xd,puVar2 + 0xd);
        puVar2 = puVar2 + 0x16;
        puVar1 = puVar1 + 0x16;
      } while (puVar1 != param1_01 + iVar3 * 0xb);
    }
    do {
      if (*(char *)((int)param1_01 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)param1_01);
      }
      param1_01 = param1_01 + 0xb;
      iVar5 = iVar5 + -0x58;
    } while (iVar5 != 0);
    param1_01 = (undefined8 *)*param1;
  }
  *param1 = (int)puVar6;
  param1[2] = uVar4;
  param1[1] = (iVar3 * 0x58 + 0x58) / 0x58;
  if (param1_01 != (undefined8 *)0x0) {
    unnamed_function_14769(param1_01);
  }
  return param1_00 + 0xb;
}



/* F3064   WASM index 3064  Address 0x8031920e */

void unnamed_function_3064(int *param1,char *param2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 uStack_15;
  undefined1 *puStack_14;
  undefined1 **ppuStack_10;
  undefined1 *puStack_c;
  int *piStack_8;
  
  iVar9 = 0;
  iVar8 = 0;
  uVar4 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  iVar7 = (int)param2[0xb];
  iVar6 = *(int *)(param2 + 4);
  if (-1 < iVar7) {
    iVar6 = iVar7;
  }
  if (iVar6 != 0) {
    uVar2 = (uint)(iVar6 * 3) >> 2;
    if (uVar2 != 0) {
      iVar9 = export::_Znwm(uVar2);
      param1[2] = uVar2;
      *param1 = iVar9;
    }
    pcVar5 = *(char **)param2;
    if (-1 < iVar7) {
      pcVar5 = param2;
    }
    uVar2 = 0;
    do {
      cVar1 = *pcVar5;
      iVar7 = (int)cVar1;
      if (cVar1 == '=') {
        return;
      }
      uVar3 = iVar7 - 0x41;
      if ((uVar3 & 0xff) < 0x1a) {
code_r0x803192ea:
        uVar4 = uVar3 | uVar4 << 6;
        if ((int)uVar2 < 2) {
          uVar2 = uVar2 + 6;
        }
        else {
          uVar2 = uVar2 - 2;
          uStack_15 = (undefined1)(uVar4 >> (uVar2 & 0x1f));
          puStack_14 = (undefined1 *)(iVar9 + iVar8);
          puStack_c = &uStack_15;
          ppuStack_10 = &puStack_14;
          if (param1[2] == iVar8) {
            piStack_8 = param1;
            unnamed_function_637(&ppuStack_10);
          }
          else {
            *puStack_14 = uStack_15;
            puStack_14 = puStack_14 + 1;
          }
          iVar9 = *param1;
          iVar8 = (int)puStack_14 - iVar9;
          param1[1] = iVar8;
        }
      }
      else {
        if ((iVar7 - 0x61U & 0xff) < 0x1a) {
          uVar3 = iVar7 - 0x47;
          goto code_r0x803192ea;
        }
        if ((iVar7 - 0x30U & 0xff) < 10) {
          uVar3 = iVar7 + 4;
          goto code_r0x803192ea;
        }
        uVar3 = 0x3e;
        if (cVar1 == '+') goto code_r0x803192ea;
        if ((((cVar1 != ',') && (cVar1 != '-')) && (cVar1 != '.')) && (cVar1 == '/')) {
          uVar3 = 0x3f;
          goto code_r0x803192ea;
        }
      }
      pcVar5 = pcVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}



/* F3065   WASM index 3065  Address 0x80319396 */

void unnamed_function_3065(int *param1,int param2,uint param3,uint param4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar5 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  if (param4 != 0) {
    if ((int)param4 < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar2 = export::_Znwm(param4);
    param1[2] = param4;
    *param1 = iVar2;
    if (param4 != 0) {
      memory_fill(0,param4,0,iVar2);
    }
    param1[1] = param4;
    if (2 < param3) {
      uVar1 = 5;
      do {
        iVar3 = uVar1 + param2;
        if (*(byte *)(iVar3 + -3) != 0 || *(byte *)(iVar3 + -4) != 0) {
          uVar7 = uVar5 + 1;
          uVar4 = param4;
          if (param4 <= uVar7) {
            uVar4 = uVar7;
          }
          uVar4 = (uVar5 ^ 0xffffffff) + uVar4;
          uVar6 = ((uint)*(byte *)(iVar3 + -3) * 0x100 + (uint)*(byte *)(iVar3 + -4)) - 1;
          if (uVar6 <= uVar4) {
            uVar4 = uVar6;
          }
          if (uVar4 + 1 != 0) {
            memory_fill(0,uVar4 + 1,(uint)*(byte *)(iVar3 + -5),uVar5 + iVar2);
          }
          uVar5 = uVar4 + uVar7;
        }
      } while ((uVar1 < param3) && (uVar1 = uVar1 + 3, uVar5 < param4));
    }
  }
  return;
}



/* F3066   WASM index 3066  Address 0x80319478 */

/* WARNING: Removing unreachable block (ram,0x803195a7) */

double unnamed_function_3066(char *param1,double param2)

{
  byte bVar1;
  byte *param1_00;
  int iVar2;
  double dVar3;
  byte *pbVar4;
  byte *pbStack_4;
  
  if (*param1 == '\x02') {
    return *(double *)(param1 + 8);
  }
  if (*param1 != '\x03') {
    return param2;
  }
  pbVar4 = (byte *)0x1c0b90;
  if (*param1 == '\x03') {
    pbVar4 = *(byte **)(param1 + 0x10);
  }
  param1_00 = *(byte **)pbVar4;
  if (-1 < (char)pbVar4[0xb]) {
    param1_00 = pbVar4;
  }
  for (; *param1_00 - 9 < 5 || *param1_00 == 0x20; param1_00 = param1_00 + 1) {
  }
  pbStack_4 = (byte *)0x0;
  dVar3 = unnamed_function_14765(param1_00,&pbStack_4);
  if (pbStack_4 == param1_00) {
    iVar2 = unnamed_function_14746(param1_00,0x12e3ee,8);
    if (iVar2 == 0) {
      return INFINITY;
    }
    iVar2 = unnamed_function_14746(param1_00,0x12e3ed,9);
    if (iVar2 == 0) {
      return INFINITY;
    }
    iVar2 = unnamed_function_14746(param1_00,0x12e3e3,9);
    if (iVar2 != 0) {
      return param2;
    }
    return -INFINITY;
  }
  bVar1 = *param1_00;
  if (bVar1 != 0x2b) {
    if (bVar1 == 0x2c) goto code_r0x803195a9;
    if (bVar1 != 0x2d) {
      if ((((bVar1 == 0x2e) || (bVar1 == 0x2f)) || (bVar1 != 0x30)) ||
         ((param1_00[1] | 0x20) != 0x78)) goto code_r0x803195a9;
      goto code_r0x803195e3;
    }
  }
  if ((param1_00[1] == 0x30) && ((param1_00[2] | 0x20) == 0x78)) {
code_r0x803195e3:
    if (bVar1 == 0x2d) {
      return -0.0;
    }
    return 0.0;
  }
code_r0x803195a9:
  if ((ABS(dVar3) != INFINITY) ||
     ((iVar2 = unnamed_function_14742(0x151a40,(int)(char)bVar1,5), iVar2 == 0 &&
      (iVar2 = unnamed_function_14742(0x151a40,(int)(char)param1_00[1],5), iVar2 == 0)))) {
    param2 = dVar3;
  }
  return param2;
}



/* F3067   WASM index 3067  Address 0x8031960a */

undefined4 unnamed_function_3067(char *param1,undefined4 param2,double *param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 (*pauVar3) [16];
  uint uVar4;
  undefined4 uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  int iVar9;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  if (*param1 == '\x05') {
    uStack_30 = param2;
    uStack_2c = unnamed_function_14745(param2);
    uStack_38 = CONCAT44(uStack_2c,uStack_30);
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param1,&uStack_38);
    auStack_28 = *pauVar3;
    iVar9 = *(int *)(pauVar3[1] + 4);
    auStack_18 = *(undefined1 (*) [8])pauVar3[1];
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(pauVar3[1] + 8);
    piStack_c = *(int **)(pauVar3[1] + 0xc);
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    uStack_8 = *(undefined4 *)pauVar3[2];
    piStack_4 = *(int **)(pauVar3[2] + 4);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uVar2 = 0;
    if (auStack_28[0] == '\x04') {
      uVar4 = unnamed_function_7011(auStack_28);
      if (2 < uVar4) {
        uVar2 = 1;
        uVar5 = unnamed_function_7012(auStack_28,0);
        dVar6 = unnamed_function_3066(uVar5,0.0);
        uVar5 = unnamed_function_7012(auStack_28,1);
        dVar7 = unnamed_function_3066(uVar5,0.0);
        uVar5 = unnamed_function_7012(auStack_28,2);
        dVar8 = unnamed_function_3066(uVar5,0.0);
        param3[2] = dVar8;
        param3[1] = dVar7;
        *param3 = dVar6;
      }
    }
  }
  else {
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
    uVar2 = 0;
  }
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar9 = piVar1[2];
    if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar9 = piVar1[2];
    if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar5 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar9 = *(int *)(uVar5 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  return uVar2;
}



/* F3068   WASM index 3068  Address 0x80319888 */

void unnamed_function_3068
               (undefined1 (*param1) [16],char *param2,undefined4 param3,undefined1 (*param4) [16])

{
  undefined1 uVar1;
  char *param1_00;
  uint uVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001e2d50 == '\0') {
    unnamed_function_14685(0xdbc);
    cRam001e2d50 = '\x01';
  }
  param1_00 = (char *)0x1e2d28;
  if (*param2 == '\x05') {
    uStack_8 = param3;
    uStack_4 = unnamed_function_14745(param3);
    uStack_10 = CONCAT44(uStack_4,uStack_8);
    param1_00 = (char *)unnamed_function_7014(param2,&uStack_10);
  }
  if ((*param1_00 == '\x04') && (uVar2 = unnamed_function_7011(param1_00), 2 < uVar2)) {
    uVar1 = 1;
    uVar3 = unnamed_function_7012(param1_00,0);
    dVar4 = unnamed_function_3066(uVar3,0.0);
    uVar3 = unnamed_function_7012(param1_00,1);
    dVar5 = unnamed_function_3066(uVar3,0.0);
    uVar3 = unnamed_function_7012(param1_00,2);
    dVar6 = unnamed_function_3066(uVar3,0.0);
    *(double *)param1[1] = dVar6;
    *(double *)(*param1 + 8) = dVar5;
    *(double *)*param1 = dVar4;
  }
  else {
    uVar1 = 1;
    if (param4[1][8] == '\x01') {
      *(undefined8 *)param1[1] = *(undefined8 *)param4[1];
      *param1 = *param4;
    }
    else {
      uVar1 = 0;
      (*param1)[0] = 0;
    }
  }
  param1[1][8] = uVar1;
  return;
}



/* F3069   WASM index 3069  Address 0x8031999c */

void unnamed_function_3069(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e2d4c;
  if ((piRam001e2d4c != (int *)0x0) &&
     (iVar2 = piRam001e2d4c[1], piRam001e2d4c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e2d44;
  if ((piRam001e2d44 != (int *)0x0) &&
     (iVar2 = piRam001e2d44[1], piRam001e2d44[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e2d3c;
  if ((piRam001e2d3c != (int *)0x0) &&
     (iVar2 = piRam001e2d3c[1], piRam001e2d3c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F3070   WASM index 3070  Address 0x80319aaa */

void unnamed_function_3070(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined1 auStack_68 [16];
  double dStack_58;
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  double dStack_20;
  undefined1 auStack_18 [16];
  double dStack_8;
  
  memory_copy(0,0,0x80,param3,param1);
  dStack_8 = 0.0;
  auStack_18 = ZEXT816(0);
  dStack_20 = 0.0;
  auStack_30 = ZEXT816(0);
  uStack_40 = 0;
  auStack_50 = ZEXT816(0);
  uStack_38 = 0x3ff0000000000000;
  unnamed_function_3071(param1,auStack_18,auStack_50,auStack_30);
  dStack_58 = 0.0;
  auStack_68 = ZEXT816(0);
  iVar1 = unnamed_function_3067(param2,0x134c52,auStack_68);
  if (iVar1 != 0) {
    dStack_8 = dStack_58;
    auStack_18 = auStack_68;
  }
  iVar1 = unnamed_function_3067(param2,0x13146c,auStack_68);
  if (iVar1 != 0) {
    unnamed_function_4133
              (auStack_50,(double)auStack_68._0_8_ * 0.017453292519943295,
               (double)auStack_68._8_8_ * 0.017453292519943295,dStack_58 * 0.017453292519943295,1);
  }
  iVar1 = unnamed_function_3067(param2,0x144a02,auStack_68);
  if (iVar1 != 0) {
    dStack_20 = dStack_58;
    auStack_30 = auStack_68;
  }
  unnamed_function_4140(param1,auStack_18,auStack_50,auStack_30);
  return;
}



/* F3071   WASM index 3071  Address 0x80319c1c */

void unnamed_function_3071
               (double *param1,undefined1 (*param2) [16],undefined1 (*param3) [16],double *param4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  double dVar3;
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  double dStack_80;
  double dStack_78;
  double dStack_70;
  double dStack_60;
  double dStack_58;
  double dStack_50;
  double dStack_40;
  double dStack_38;
  double dStack_30;
  
  auVar4 = *(undefined1 (*) [16])(param1 + 0xc);
  *(double *)param2[1] = param1[0xe];
  *param2 = auVar4;
  dVar3 = unnamed_function_4142(param1);
  if (dVar3 == 0.0) {
    param4[2] = 1.0;
    param4[1] = 1.0;
    *param4 = 1.0;
    *(undefined8 *)(param3[1] + 8) = 0x3ff0000000000000;
    *(undefined8 *)param3[1] = 0;
    *param3 = ZEXT816(0);
  }
  else {
    auVar4 = *(undefined1 (*) [16])(param1 + 8);
    memory_copy(0,0,0x80,param1,&dStack_80);
    dVar5 = SQRT(param1[2] * param1[2] + *param1 * *param1 + param1[1] * param1[1]);
    dVar6 = -dVar5;
    if (0.0 <= dVar3) {
      dVar6 = dVar5;
    }
    dVar3 = 1.0 / dVar6;
    dStack_80 = dVar3 * dStack_80;
    dStack_78 = dVar3 * dStack_78;
    dStack_70 = dVar3 * dStack_70;
    dVar3 = SUB168(*(undefined1 (*) [16])(param1 + 4),0);
    auVar1[8] = auVar4[0];
    auVar1._0_8_ = dVar3;
    auVar1[9] = auVar4[1];
    auVar1[10] = auVar4[2];
    auVar1[0xb] = auVar4[3];
    auVar1[0xc] = auVar4[4];
    auVar1[0xd] = auVar4[5];
    auVar1[0xe] = auVar4[6];
    auVar1[0xf] = auVar4[7];
    dVar5 = SUB168(*(undefined1 (*) [16])(param1 + 4),8);
    auVar2[8] = auVar4[8];
    auVar2._0_8_ = dVar5;
    auVar2[9] = auVar4[9];
    auVar2[10] = auVar4[10];
    auVar2[0xb] = auVar4[0xb];
    auVar2[0xc] = auVar4[0xc];
    auVar2[0xd] = auVar4[0xd];
    auVar2[0xe] = auVar4[0xe];
    auVar2[0xf] = auVar4[0xf];
    auVar4._0_8_ = param1[6] * param1[6] + dVar3 * dVar3 + dVar5 * dVar5;
    auVar4._8_8_ = param1[10] * param1[10] +
                   auVar1._8_8_ * auVar1._8_8_ + auVar2._8_8_ * auVar2._8_8_;
    auVar4 = f64x2_sqrt(auVar4);
    dVar3 = 1.0 / auVar4._0_8_;
    dStack_60 = dVar3 * dStack_60;
    dStack_58 = dVar3 * dStack_58;
    dStack_50 = dVar3 * dStack_50;
    dVar3 = 1.0 / auVar4._8_8_;
    dStack_40 = dVar3 * dStack_40;
    dStack_38 = dVar3 * dStack_38;
    dStack_30 = dVar3 * dStack_30;
    unnamed_function_4131(param3,&dStack_80);
    *(undefined1 (*) [16])(param4 + 1) = auVar4;
    *param4 = dVar6;
  }
  return;
}



/* F3072   WASM index 3072  Address 0x80319e28 */

void unnamed_function_3072(undefined1 (*param1) [16],char *param2,undefined4 param3)

{
  uint param2_00;
  char *param1_00;
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined8 uStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_10;
  int aiStack_c [2];
  undefined1 (*pauStack_4) [16];
  
  *param1 = ZEXT816(0);
  *(undefined4 *)param1[1] = 0x3f800000;
  if (*param2 == '\x05') {
    uStack_1c = param3;
    uStack_18 = unnamed_function_14745(param3);
    uStack_28 = CONCAT44(uStack_18,uStack_1c);
    param1_00 = (char *)unnamed_function_7014(param2,&uStack_28);
    if ((*param1_00 == '\x04') && (iVar1 = unnamed_function_7011(param1_00), iVar1 != 0)) {
      param2_00 = 0;
      do {
        pcVar2 = (char *)unnamed_function_7012(param1_00,param2_00);
        if (*pcVar2 == '\x03') {
          pcVar2 = (char *)unnamed_function_7012(param1_00,param2_00);
          uStack_10 = 0x1c0b90;
          if (*pcVar2 == '\x03') {
            uStack_10 = *(undefined4 *)(pcVar2 + 0x10);
          }
          pauStack_4 = param1;
          unnamed_function_1418(aiStack_c,&pauStack_4,uStack_10,&uStack_10);
          *(undefined1 *)(aiStack_c[0] + 0x14) = 1;
        }
        uVar3 = unnamed_function_7011(param1_00);
        param2_00 = param2_00 + 1;
      } while (param2_00 < uVar3);
    }
  }
  return;
}



/* F3073   WASM index 3073  Address 0x80319f11 */

uint unnamed_function_3073(int *param1)

{
  int iVar1;
  undefined4 param1_00;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *param2;
  int iVar5;
  int *piStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  uVar2 = 0;
  if (cRam001e2c68 == '\x01') {
    if (cRam001e2c78 == '\x01') {
      iVar1 = unnamed_function_172(0x1e2c7c,param1);
      if (iVar1 != 0) {
        uStack_4 = 0x1e2c7c;
        piStack_10 = param1;
        unnamed_function_1418(aiStack_c,&uStack_4,param1,&piStack_10);
        uVar2 = (uint)*(byte *)(aiStack_c[0] + 0x14);
      }
    }
    else {
      iVar3 = (int)cRam001e2c77;
      iVar1 = iRam001e2c70;
      if (-1 < iVar3) {
        iVar1 = iVar3;
      }
      if (iVar1 == 0) {
        uVar2 = 1;
      }
      else {
        iVar5 = (int)*(char *)((int)param1 + 0xb);
        iVar4 = param1[1];
        if (-1 < iVar5) {
          iVar4 = iVar5;
        }
        if (iVar1 == iVar4) {
          param1_00 = 0x1e2c6c;
          if (iVar3 < 0) {
            param1_00 = uRam001e2c6c;
          }
          param2 = (int *)*param1;
          if (-1 < iVar5) {
            param2 = param1;
          }
          iVar1 = unnamed_function_14743(param1_00,param2,iVar1);
          uVar2 = (uint)(iVar1 == 0);
        }
      }
    }
  }
  return uVar2 & 1;
}



/* F3074   WASM index 3074  Address 0x80319fea */

void unnamed_function_3074(int *param1,int *param2)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined8 uStack_108;
  undefined8 *apuStack_100 [4];
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  char cStack_d8;
  undefined1 auStack_d7 [15];
  undefined1 auStack_c8 [12];
  int *piStack_bc;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [8];
  undefined8 uStack_68;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  int iStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  uVar8 = 0;
  iVar6 = *param1;
  puVar7 = (undefined4 *)*param2;
  if (puVar7 == (undefined4 *)0x0) {
    uVar9 = 0;
  }
  else {
    uVar8 = *puVar7;
    uVar9 = puVar7[1];
  }
  uStack_78 = CONCAT44(uVar9,uVar8);
  uStack_48 = uVar8;
  uStack_44 = uVar9;
  if (uVar9 == 0) {
    uStack_20 = 0;
    _auStack_30 = ZEXT816(0);
    auStack_40 = ZEXT816(0);
    goto code_r0x8031a303;
  }
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_f0 = uStack_78;
  uStack_e0 = uStack_78;
  unnamed_function_7018(&cStack_d8,&uStack_f0,&uStack_b0);
  iVar10 = (int)uStack_a8._3_1_;
  iVar5 = uStack_b0._4_4_;
  if (-1 < iVar10) {
    iVar5 = iVar10;
  }
  if (iVar5 == 0) {
    if (cStack_d8 == '\x05') {
      uStack_e4 = 3;
      uStack_e8 = 0x134abb;
      uStack_108 = 0x300134abb;
      pcVar3 = (char *)unnamed_function_7014(&cStack_d8,&uStack_108);
      if (*pcVar3 == '\x04') {
        auStack_40._1_15_ = auStack_d7;
        auStack_40[0] = cStack_d8;
        _auStack_30 = _auStack_c8;
        uStack_20 = uStack_b8;
        _auStack_c8 = ZEXT816(0);
        uStack_b8 = 0;
        goto code_r0x8031a1ed;
      }
    }
    uStack_20 = 0;
    _auStack_30 = ZEXT816(0);
    auStack_40 = ZEXT816(0);
  }
  else {
    apuStack_100[0] = (undefined8 *)uStack_b0;
    if (-1 < iVar10) {
      apuStack_100[0] = &uStack_b0;
    }
    unnamed_function_7048(2,0x13677b,apuStack_100);
    uStack_20 = 0;
    _auStack_30 = ZEXT816(0);
    auStack_40 = ZEXT816(0);
  }
code_r0x8031a1ed:
  piVar2 = uStack_b8._4_4_;
  if ((uStack_b8._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar5 = piStack_bc[1], piStack_bc[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_c8._4_4_;
  if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(auStack_c8._4_4_);
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (uStack_a8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_b0);
  }
code_r0x8031a303:
  if (auStack_40[0] == '\0') {
    iVar5 = unnamed_function_169(0x1e2cc4,iVar6 + 8);
    if (iVar5 != 0) {
      unnamed_function_1882(0x1e2cc4,iVar5);
    }
  }
  else {
    if (0x7fffffee < uVar9) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar9 < 0xb) {
      uStack_68._3_1_ = (char)uVar9;
      puVar4 = auStack_70;
    }
    else {
      puVar4 = (undefined1 *)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
      uStack_68._0_4_ = (uVar9 & 0x7ffffff0) + 0x80000010;
      auStack_70._4_4_ = uVar9;
      auStack_70._0_4_ = puVar4;
    }
    if (uVar9 != 0) {
      memory_copy(0,0,uVar9,uVar8,puVar4);
    }
    puVar4[uVar9] = 0;
    iStack_10 = iVar6 + 8;
    iStack_4 = 0x1e2cc4;
    unnamed_function_374(aiStack_c,&iStack_4,iStack_10,&iStack_10);
    if (*(char *)(aiStack_c[0] + 0x1f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(aiStack_c[0] + 0x14));
    }
    *(undefined4 *)(aiStack_c[0] + 0x1c) = (undefined4)uStack_68;
    *(undefined1 (*) [8])(aiStack_c[0] + 0x14) = auStack_70;
  }
  iStack_4 = iVar6 + 8;
  aiStack_c[0] = 0x1e2cb0;
  unnamed_function_2006(auStack_70,aiStack_c,iStack_4,&iStack_4);
  unnamed_function_241(auStack_70._0_4_ + 0x18,auStack_40);
  _auStack_70 = auStack_40;
  uStack_60 = auStack_30._0_4_;
  iStack_5c = auStack_30._4_4_;
  if (auStack_30._4_4_ != 0) {
    *(int *)(auStack_30._4_4_ + 4) = *(int *)(auStack_30._4_4_ + 4) + 1;
  }
  uStack_58 = uStack_28;
  iStack_54 = (int)piStack_24;
  if (piStack_24 != (int *)0x0) {
    *(int *)((int)piStack_24 + 4) = *(int *)((int)piStack_24 + 4) + 1;
  }
  uStack_50 = (undefined4)uStack_20;
  iStack_4c = (int)uStack_20._4_4_;
  if (uStack_20._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_20._4_4_ + 4) = *(int *)((int)uStack_20._4_4_ + 4) + 1;
  }
  uStack_80 = uStack_20;
  auStack_90 = _auStack_30;
  auStack_a0 = auStack_40;
  unnamed_function_178(iVar6,auStack_a0);
  piVar2 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar8 = auStack_30._4_4_;
  if (((int *)auStack_30._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_30._4_4_ + 4), *(int *)(auStack_30._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._4_4_ + 8) * 4))(auStack_30._4_4_);
    iVar6 = *(int *)(uVar8 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar8 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  return;
}



/* F3075   WASM index 3075  Address 0x8031a60c */

void unnamed_function_3075(undefined8 *param1,int *param2,int *param3)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  param1[2] = 0xbff0000000000000;
  *(undefined1 (*) [16])(param1 + 6) = ZEXT216(0);
  *(undefined8 *)((int)param1 + 0x3d) = 0;
  *(undefined1 (*) [16])(param1 + 3) = ZEXT216(0);
  *(undefined4 *)(param1 + 5) = 0;
  iVar1 = *param3;
  if (iVar1 != 0) {
    *(undefined2 *)param1 = 0x7365;
    *(undefined1 *)((int)param1 + 0xb) = 2;
    param1[2] = (double)*param2;
    iVar2 = param3[1];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    *(int *)((int)param1 + 0x1c) = iVar2;
    *(int *)(param1 + 3) = iVar1;
  }
  return;
}



/* F3076   WASM index 3076  Address 0x8031a6b8 */

void unnamed_function_3076(undefined4 *param1,int *param2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 *param1_00;
  undefined8 *puVar6;
  
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x18bb7c;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  uVar4 = param2[1];
  if (uVar4 != 0) {
    if (0x15555555 < uVar4) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = *param2;
    iVar3 = export::_Znwm(uVar4 * 0xc);
    puVar2[5] = uVar4;
    puVar2[3] = iVar3;
    iVar1 = 0;
    do {
      param1_00 = (undefined8 *)(iVar1 + iVar3);
      puVar6 = (undefined8 *)(iVar1 + iVar5);
      if (*(char *)((int)puVar6 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_00,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
      }
      else {
        *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar6 + 1);
        *param1_00 = *puVar6;
      }
      iVar1 = iVar1 + 0xc;
    } while (uVar4 * 0xc != iVar1);
    puVar2[4] = iVar1 / 0xc;
  }
  param1[1] = puVar2;
  *param1 = puVar2 + 3;
  return;
}



/* F3077   WASM index 3077  Address 0x8031a79d */

void unnamed_function_3077(int *param1)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined1 (*pauStack_80) [16];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  char *pcStack_70;
  int *piStack_6c;
  undefined8 uStack_68;
  int iStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined1 auStack_28 [13];
  undefined3 uStack_1b;
  int *piStack_18;
  undefined1 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  piVar4 = (int *)0x0;
  puVar5 = (undefined4 *)*param1;
  uVar6 = *(uint *)puVar5[2];
  piVar9 = (int *)*puVar5;
  if (uVar6 < (uint)piVar9[1]) {
    *(uint *)puVar5[2] = uVar6 + 1;
    puVar7 = (undefined8 *)(*piVar9 + uVar6 * 0xc);
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_68,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
    }
    else {
      iStack_60 = *(int *)(puVar7 + 1);
      uStack_68 = *puVar7;
    }
    uVar3 = 0;
    if (puVar5[10] == 0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar5[10]);
      if (piVar9 == (int *)0x0) {
        piVar9 = (int *)0x0;
      }
      else {
        uVar3 = puVar5[9];
      }
    }
    unnamed_function_2470(&pcStack_70,&uStack_68,1);
    if (*(char *)((int)puVar5 + 0x1b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_58,puVar5[4],puVar5[5]);
    }
    else {
      uStack_50 = puVar5[6];
      uStack_58 = (undefined4)*(undefined8 *)(puVar5 + 4);
      uStack_54 = (undefined4)((ulonglong)*(undefined8 *)(puVar5 + 4) >> 0x20);
    }
    uStack_4c = puVar5[7];
    piStack_48 = (int *)puVar5[8];
    if (piStack_48 != (int *)0x0) {
      *(int *)((int)piStack_48 + 4) = *(int *)((int)piStack_48 + 4) + 1;
    }
    if (piVar9 != (int *)0x0) {
      piVar9[1] = piVar9[1] + 1;
      piVar4 = piVar9;
    }
    iStack_74 = 0x18c53c;
    uStack_78 = 0xdd9;
    uStack_44 = uVar3;
    piStack_40 = piVar9;
    pauStack_80 = (undefined1 (*) [16])export::_Znwm(0x1c);
    pcVar2 = pcStack_70;
    auVar1._4_4_ = uStack_54;
    auVar1._0_4_ = uStack_58;
    auVar1._8_4_ = uStack_50;
    auVar1._12_4_ = uStack_4c;
    *pauStack_80 = auVar1;
    *(int **)(pauStack_80[1] + 8) = piVar4;
    *(undefined4 *)(pauStack_80[1] + 4) = uVar3;
    *(int **)pauStack_80[1] = piStack_48;
    uStack_50 = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_4c = 0;
    piStack_48 = (int *)0x0;
    uStack_44 = 0;
    piStack_40 = (int *)0x0;
    if (*pcStack_70 == '\x01') {
      if (pcStack_70[1] == '\0') {
        unnamed_function_3085(&pauStack_80,pcStack_70 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_70 + 0x1c) == *(int *)(pcStack_70 + 0x20)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_70 + 0x18,&pauStack_80);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_70 + 0x18) + *(int *)(pcStack_70 + 0x1c) * 0x10);
        *puVar7 = CONCAT44(uStack_7c,pauStack_80);
        *(undefined4 *)(puVar7 + 1) = uStack_78;
        *(int *)((int)puVar7 + 0xc) = iStack_74;
        if (*(int *)(iStack_74 + 4) != 0) {
          uStack_78 = 0;
          iStack_74 = 0x1743cc;
        }
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcVar2 + 0x1c) = (int)puVar7 - *(int *)(pcVar2 + 0x18) >> 4;
    }
    uVar3 = puVar5[7];
    iVar8 = puVar5[8];
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    iStack_84 = 0x18c54c;
    uStack_88 = 0xdda;
    puVar5 = (undefined4 *)export::_Znwm(8);
    puVar5[1] = iVar8;
    *puVar5 = uVar3;
    puStack_90 = puVar5;
    if (*pcStack_70 == '\x01') {
      if (pcStack_70[1] == '\x01') {
        if (pcStack_70[0x17] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,*(undefined4 *)(pcStack_70 + 0xc),*(undefined4 *)(pcStack_70 + 0x10)
                    );
        }
        else {
          iStack_8 = *(int *)(pcStack_70 + 0x14);
          uStack_10 = *(undefined8 *)(pcStack_70 + 0xc);
        }
        unnamed_function_3081(puVar5,&uStack_10);
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
      }
    }
    else {
      if (*(int *)(pcStack_70 + 0x28) == *(int *)(pcStack_70 + 0x2c)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_70 + 0x24,&puStack_90);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_70 + 0x24) + *(int *)(pcStack_70 + 0x28) * 0x10);
        *puVar7 = CONCAT44(uStack_8c,puVar5);
        *(undefined4 *)(puVar7 + 1) = uStack_88;
        *(int *)((int)puVar7 + 0xc) = iStack_84;
        if (*(int *)(iStack_84 + 4) != 0) {
          uStack_88 = 0;
          iStack_84 = 0x1743cc;
        }
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcStack_70 + 0x28) = (int)puVar7 - *(int *)(pcStack_70 + 0x24) >> 4;
    }
    if (*(uint *)(iStack_84 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(puStack_90);
    }
    if (*(uint *)(iStack_74 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(pauStack_80);
    }
    piVar4 = piStack_40;
    if ((piStack_40 != (int *)0x0) &&
       (iVar8 = piStack_40[1], piStack_40[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_40 + 8) * 4))(piStack_40);
      iVar8 = piVar4[2];
      if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_48;
    if ((piStack_48 != (int *)0x0) &&
       (iVar8 = piStack_48[1], piStack_48[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_48 + 8) * 4))(piStack_48);
      iVar8 = piVar4[2];
      if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    if (uStack_50 < 0) {
      unnamed_function_14769(uStack_58);
    }
    if ((piStack_6c != (int *)0x0) &&
       (iVar8 = piStack_6c[1], piStack_6c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar8 = piStack_6c[2];
      if ((iVar8 == 0) || (piStack_6c[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
      }
    }
    if ((piVar9 != (int *)0x0) && (iVar8 = piVar9[1], piVar9[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar8 = piVar9[2];
      if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    if (iStack_60 < 0) {
      unnamed_function_14769((undefined4)uStack_68);
    }
  }
  else {
    memory_fill(0,0x48,0,&uStack_58);
    piStack_48 = (int *)0x0;
    uStack_44 = 0xbff00000;
    auStack_28 = SUB1613(ZEXT816(0),0);
    uStack_1b = 0;
    piStack_18 = (int *)0x0;
    uStack_14 = 0;
    piStack_40 = (int *)0x0;
    piStack_3c = (int *)0x0;
    uStack_38 = 0;
    piStack_34 = (int *)0x0;
    uStack_30 = 0;
    unnamed_function_3084(puVar5 + 7,&uStack_58);
    piVar4 = piStack_18;
    if ((piStack_18 != (int *)0x0) &&
       (iVar8 = piStack_18[1], piStack_18[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
      iVar8 = piVar4[2];
      if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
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
    piVar4 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar8 = piVar4[2];
      if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    if (uStack_50._3_1_ < '\0') {
      unnamed_function_14769(uStack_58);
    }
  }
  return;
}



/* F3078   WASM index 3078  Address 0x8031ae68 */

void unnamed_function_3078(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3079(*param1,param2);
  return;
}



/* F3079   WASM index 3079  Address 0x8031ae76 */

void unnamed_function_3079(int param1,undefined4 param2)

{
  int iVar1;
  undefined4 auStack_48 [2];
  char cStack_3d;
  int *piStack_2c;
  int *piStack_24;
  int *piStack_8;
  
  (**(code **)((ulonglong)*(uint *)(param1 + 0x10) * 4))(auStack_48,param1 + 8,param2);
  unnamed_function_3084(param1,auStack_48);
  if ((piStack_8 != (int *)0x0) && (iVar1 = piStack_8[1], piStack_8[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
    iVar1 = piStack_8[2];
    if ((iVar1 == 0) || (piStack_8[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8 + 0x10) * 4))(piStack_8);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar1 = piStack_24[1], piStack_24[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar1 = piStack_24[2];
    if ((iVar1 == 0) || (piStack_24[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  if ((piStack_2c != (int *)0x0) && (iVar1 = piStack_2c[1], piStack_2c[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar1 = piStack_2c[2];
    if ((iVar1 == 0) || (piStack_2c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  if (cStack_3d < '\0') {
    unnamed_function_14769(auStack_48[0]);
  }
  return;
}



/* F3080   WASM index 3080  Address 0x8031afc2 */

void unnamed_function_3080(undefined4 *param1,undefined8 *param2)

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
  unnamed_function_3081(param1_00,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F3081   WASM index 3081  Address 0x8031b02e */

void unnamed_function_3081(int *param1,undefined8 *param2)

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
    pcVar3 = pcVar2 + 0x50;
    if (pcVar2[0x5b] < '\0') {
      unnamed_function_14769(*(undefined4 *)(pcVar2 + 0x50));
      pcVar2[0x58] = '\0';
      pcVar2[0x59] = '\0';
      pcVar2[0x5a] = '\0';
      pcVar2[0x5b] = '\0';
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
    }
    *(undefined4 *)(pcVar2 + 0x58) = *(undefined4 *)(param2 + 1);
    *(undefined8 *)pcVar3 = *param2;
    *(undefined1 *)((int)param2 + 0xb) = 0;
    *(undefined1 *)param2 = 0;
    iVar4 = *param1;
    param1_00 = *(undefined4 **)(iVar4 + 0x68);
    *(undefined4 *)(iVar4 + 0x68) = 0;
    iVar5 = *(int *)(iVar4 + 0x6c);
    *(undefined8 *)(iVar4 + 0x6c) = 0;
    puVar6 = *(undefined4 **)(iVar4 + 0x5c);
    iVar9 = *(int *)(iVar4 + 0x60);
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
      puVar1 = *(undefined4 **)(iVar4 + 0x5c);
    }
    *(int *)(iVar4 + 0x60) = (int)puVar6 - (int)puVar1 >> 4;
    if (iVar5 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x8031b2e9:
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
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 0x50);
          puVar1 = puVar1 + 4;
          iVar4 = iVar4 + -0x10;
        } while (iVar4 != 0);
      }
      puVar6 = param1_00 + iVar5 * 4;
      if (0x2f < uVar7) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 0x50);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 0x50);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 0x50);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 0x50);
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
        goto code_r0x8031b2e9;
      }
    }
  }
  return;
}



/* F3082   WASM index 3082  Address 0x8031b2f0 */

void unnamed_function_3082(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e2d54;
  if ((piRam001e2d54 != (int *)0x0) &&
     (iVar2 = piRam001e2d54[1], piRam001e2d54[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F3083   WASM index 3083  Address 0x8031b34e */

void unnamed_function_3083(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  puVar2 = *(undefined4 **)(param1 + 0x78);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x7c);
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
      puVar1 = *(undefined4 **)(param1 + 0x78);
    }
    *(int *)(param1 + 0x7c) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x6c);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x70);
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
      puVar1 = *(undefined4 **)(param1 + 0x6c);
    }
    *(int *)(param1 + 0x70) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x6b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x60));
  }
  piVar3 = *(int **)(param1 + 0x58);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x3c);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = *(int **)(param1 + 0x34);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (*(char *)(param1 + 0x23) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
  }
  return;
}



/* F3084   WASM index 3084  Address 0x8031b622 */

void unnamed_function_3084(int *param1,undefined8 *param2)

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
    pcVar3 = pcVar2 + 8;
    if (pcVar2[0x13] < '\0') {
      unnamed_function_14769(*(undefined4 *)pcVar3);
      pcVar2[0x10] = '\0';
      pcVar2[0x11] = '\0';
      pcVar2[0x12] = '\0';
      pcVar2[0x13] = '\0';
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
    }
    *(undefined4 *)(pcVar2 + 0x10) = *(undefined4 *)(param2 + 1);
    *(undefined8 *)pcVar3 = *param2;
    *(undefined1 *)((int)param2 + 0xb) = 0;
    *(undefined1 *)param2 = 0;
    *(undefined8 *)(pcVar2 + 0x18) = param2[2];
    uVar10 = param2[3];
    param2[3] = 0;
    piVar4 = *(int **)(pcVar2 + 0x24);
    *(undefined8 *)(pcVar2 + 0x20) = uVar10;
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar10 = param2[4];
    param2[4] = 0;
    piVar4 = *(int **)(pcVar2 + 0x2c);
    *(undefined8 *)(pcVar2 + 0x28) = uVar10;
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    *(undefined4 *)(pcVar2 + 0x40) = *(undefined4 *)(param2 + 7);
    *(undefined1 (*) [16])(pcVar2 + 0x30) = *(undefined1 (*) [16])(param2 + 5);
    uVar10 = *(undefined8 *)((int)param2 + 0x3c);
    *(undefined8 *)((int)param2 + 0x3c) = 0;
    piVar4 = *(int **)(pcVar2 + 0x48);
    *(undefined8 *)(pcVar2 + 0x44) = uVar10;
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    pcVar2[0x4c] = *(char *)((int)param2 + 0x44);
    iVar5 = *param1;
    param1_00 = *(undefined4 **)(iVar5 + 0x5c);
    *(undefined4 *)(iVar5 + 0x5c) = 0;
    iVar6 = *(int *)(iVar5 + 0x60);
    *(undefined8 *)(iVar5 + 0x60) = 0;
    puVar7 = *(undefined4 **)(iVar5 + 0x68);
    iVar11 = *(int *)(iVar5 + 0x6c);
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
      puVar1 = *(undefined4 **)(iVar5 + 0x68);
    }
    *(int *)(iVar5 + 0x6c) = (int)puVar7 - (int)puVar1 >> 4;
    if (iVar6 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x8031ba44:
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
        goto code_r0x8031ba44;
      }
    }
  }
  return;
}



/* F3085   WASM index 3085  Address 0x8031ba4c */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_3085(int *param1,int *param2)

{
  bool bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 (*pauVar5) [16];
  char cVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *******pppppppuVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  undefined8 *puVar14;
  int iVar15;
  undefined1 (*pauVar16) [16];
  undefined8 *******pppppppuVar17;
  uint uVar18;
  undefined8 *puVar19;
  int *piVar20;
  undefined4 uVar21;
  int iVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  char cVar25;
  uint uVar26;
  undefined8 *******param2_00;
  undefined4 *******param2_01;
  undefined8 *param2_02;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  uint uVar31;
  uint uVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 *******pppppppuStack_d4;
  uint uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 *******pppppppuStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  char cStack_ad;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 *******pppppppuStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 *******pppppppuStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined8 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_24;
  undefined1 uStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int *piStack_8;
  int *piStack_4;
  
  piVar20 = (int *)0x0;
  uVar32 = 0;
  puVar14 = (undefined8 *)*param1;
  if ((*param2 == 0) || (*(int *)(*param2 + 0xc) == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)((int)puVar14 + 0x14) + 8) * 4))
              (*(int *)((int)puVar14 + 0x14));
    return;
  }
  iVar15 = *param2;
  if (iVar15 == 0) goto code_r0x8031c33c;
  iVar22 = unnamed_function_172(iVar15 + 0x20,puVar14);
  if (iVar22 != 0) {
    piVar20 = (int *)(*(int *)(iVar15 + 0x14) + *(int *)(iVar22 + 0x14) * 0x18 + 0xc);
    goto code_r0x8031c33c;
  }
  if (*(char *)((int)puVar14 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_90,*(undefined4 *)puVar14,*(undefined4 *)((int)puVar14 + 4));
  }
  else {
    uStack_88 = *(int *)(puVar14 + 1);
    uStack_90 = *puVar14;
  }
  uVar26 = (uint)uStack_88._3_1_;
  uVar31 = uStack_90._4_4_;
  if (-1 < (int)uVar26) {
    uVar31 = uVar26;
  }
  if (uVar31 != 0) {
    pauVar16 = (undefined1 (*) [16])uStack_90;
    if (-1 < (int)uVar26) {
      pauVar16 = (undefined1 (*) [16])&uStack_90;
    }
    pauVar5 = pauVar16;
    if (0xf < uVar31) {
      uVar18 = uVar31 & 0xfffffff0;
      uVar26 = uVar18;
      do {
        auVar27 = *pauVar5;
        auVar33[0] = auVar27[0] + -0x41;
        auVar33[1] = auVar27[1] + -0x41;
        auVar33[2] = auVar27[2] + -0x41;
        auVar33[3] = auVar27[3] + -0x41;
        auVar33[4] = auVar27[4] + -0x41;
        auVar33[5] = auVar27[5] + -0x41;
        auVar33[6] = auVar27[6] + -0x41;
        auVar33[7] = auVar27[7] + -0x41;
        auVar33[8] = auVar27[8] + -0x41;
        auVar33[9] = auVar27[9] + -0x41;
        auVar33[10] = auVar27[10] + -0x41;
        auVar33[0xb] = auVar27[0xb] + -0x41;
        auVar33[0xc] = auVar27[0xc] + -0x41;
        auVar33[0xd] = auVar27[0xd] + -0x41;
        auVar33[0xe] = auVar27[0xe] + -0x41;
        auVar33[0xf] = auVar27[0xf] + -0x41;
        auVar29[8] = 0x1a;
        auVar29._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar29[9] = 0x1a;
        auVar29[10] = 0x1a;
        auVar29[0xb] = 0x1a;
        auVar29[0xc] = 0x1a;
        auVar29[0xd] = 0x1a;
        auVar29[0xe] = 0x1a;
        auVar29[0xf] = 0x1a;
        auVar29 = i8x16_lt_u(auVar29,auVar33);
        auVar35[8] = 0x20;
        auVar35._0_8_ = 0x2020202020202020;
        auVar35[9] = 0x20;
        auVar35[10] = 0x20;
        auVar35[0xb] = 0x20;
        auVar35[0xc] = 0x20;
        auVar35[0xd] = 0x20;
        auVar35[0xe] = 0x20;
        auVar35[0xf] = 0x20;
        auVar29 = auVar29 & auVar35;
        auVar28[0] = auVar27[0] + auVar29[0];
        auVar28[1] = auVar27[1] + auVar29[1];
        auVar28[2] = auVar27[2] + auVar29[2];
        auVar28[3] = auVar27[3] + auVar29[3];
        auVar28[4] = auVar27[4] + auVar29[4];
        auVar28[5] = auVar27[5] + auVar29[5];
        auVar28[6] = auVar27[6] + auVar29[6];
        auVar28[7] = auVar27[7] + auVar29[7];
        auVar28[8] = auVar27[8] + auVar29[8];
        auVar28[9] = auVar27[9] + auVar29[9];
        auVar28[10] = auVar27[10] + auVar29[10];
        auVar28[0xb] = auVar27[0xb] + auVar29[0xb];
        auVar28[0xc] = auVar27[0xc] + auVar29[0xc];
        auVar28[0xd] = auVar27[0xd] + auVar29[0xd];
        auVar28[0xe] = auVar27[0xe] + auVar29[0xe];
        auVar28[0xf] = auVar27[0xf] + auVar29[0xf];
        *pauVar5 = auVar28;
        pauVar5 = pauVar5 + 1;
        uVar26 = uVar26 - 0x10;
      } while (uVar26 != 0);
      pauVar5 = (undefined1 (*) [16])((int)*pauVar16 + uVar18);
      if (uVar18 == uVar31) goto code_r0x8031bbf5;
    }
    do {
      cVar6 = (*pauVar5)[0];
      cVar25 = cVar6 + ' ';
      if (0x19 < (byte)(cVar6 + 0xbfU)) {
        cVar25 = cVar6;
      }
      (*pauVar5)[0] = cVar25;
      pauVar5 = (undefined1 (*) [16])((int)*pauVar5 + 1);
    } while (pauVar5 != (undefined1 (*) [16])((int)*pauVar16 + uVar31));
  }
code_r0x8031bbf5:
  uStack_78 = uStack_88;
  _pppppppuStack_80 = uStack_90;
  uStack_90 = 0;
  uStack_88 = 0;
  iVar22 = *param2;
  iVar15 = unnamed_function_172(iVar22 + 0x20,&pppppppuStack_80);
  if (iVar15 == 0) {
    uVar31 = (uint)uStack_78._3_1_;
    pppppppuVar17 = pppppppuStack_80;
    if (-1 < (int)uVar31) {
      pppppppuVar17 = (undefined8 *******)&pppppppuStack_80;
    }
    uVar26 = uStack_7c;
    uVar18 = uStack_7c;
    if (-1 < (int)uVar31) {
      uVar26 = uVar31;
      uVar18 = uVar31;
    }
    for (; uVar26 != 0; uVar26 = uVar26 - 1) {
      if (*(char *)((int)pppppppuVar17 + (uVar26 - 1)) == '/') {
        uVar32 = uVar26;
        if (uVar18 < uVar26) {
code_r0x8031c34e:
          unnamed_function_655();
          do {
            halt_trap();
          } while( true );
        }
        break;
      }
    }
    uVar18 = uVar18 - uVar32;
    if (0x7fffffee < uVar18) {
code_r0x8031c349:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar18 < 0xb) {
      uStack_94 = CONCAT13((char)uVar18,(undefined3)uStack_94);
      pppppppuVar10 = &pppppppuStack_9c;
    }
    else {
      pppppppuVar10 = (undefined4 *******)export::_Znwm((uVar18 & 0x7ffffff0) + 0x10);
      uStack_94 = (uVar18 & 0x7ffffff0) + 0x80000010;
      uStack_98 = uVar18;
      pppppppuStack_9c = pppppppuVar10;
    }
    if (uVar18 != 0) {
      memory_copy(0,0,uVar18,(int)pppppppuVar17 + uVar32,pppppppuVar10);
    }
    *(undefined1 *)((int)pppppppuVar10 + uVar18) = 0;
    uVar31 = (uint)uStack_94._3_1_;
    uVar32 = uStack_98;
    if (-1 < (int)uVar31) {
      uVar32 = uVar31;
    }
    if (uVar32 != 0) {
      pppppppuVar10 = pppppppuStack_9c;
      if (-1 < (int)uVar31) {
        pppppppuVar10 = &pppppppuStack_9c;
      }
      uVar26 = uVar32 - 1;
      do {
        if (*(char *)(uVar26 + (int)pppppppuVar10) == '.') {
          if (uVar26 - 1 < 0xfffffffe) {
            if (uVar26 <= uVar32) {
              uVar32 = uVar26;
            }
            if (0x7fffffee < uVar32) goto code_r0x8031c349;
            if (uVar32 < 0xb) {
              uStack_a0 = CONCAT13((char)uVar32,(undefined3)uStack_a0);
              puVar12 = &uStack_a8;
            }
            else {
              puVar12 = (undefined8 *)export::_Znwm((uVar32 & 0x7ffffff0) + 0x10);
              uStack_a0 = (uVar32 & 0x7ffffff0) + 0x80000010;
              uStack_a8 = CONCAT44(uVar32,puVar12);
            }
            if (uVar32 != 0) {
              memory_copy(0,0,uVar32,pppppppuVar10,puVar12);
            }
            *(undefined1 *)(uVar32 + (int)puVar12) = 0;
            goto code_r0x8031be24;
          }
          break;
        }
        uVar26 = uVar26 - 1;
      } while (uVar26 != 0xffffffff);
    }
    if ((int)uVar31 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_a8,pppppppuStack_9c,uStack_98);
    }
    else {
      uStack_a0 = uStack_94;
      uStack_a8 = CONCAT44(uStack_98,pppppppuStack_9c);
    }
code_r0x8031be24:
    iVar15 = *(int *)(*param2 + 0x18);
    if (iVar15 == 0) {
      piVar20 = (int *)0x0;
    }
    else {
      puVar12 = *(undefined8 **)(*param2 + 0x14);
      puVar19 = puVar12 + iVar15 * 3;
      piVar9 = (int *)0x0;
      piVar7 = (int *)0x0;
      do {
        if (*(char *)((int)puVar12 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_c8,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
        }
        else {
          uStack_c0 = *(undefined4 *)(puVar12 + 1);
          uStack_c8 = *puVar12;
        }
        uVar31 = (uint)uStack_c0._3_1_;
        uVar32 = uStack_c8._4_4_;
        if (-1 < (int)uVar31) {
          uVar32 = uVar31;
        }
        if (uVar32 != 0) {
          pauVar16 = (undefined1 (*) [16])uStack_c8;
          if (-1 < (int)uVar31) {
            pauVar16 = (undefined1 (*) [16])&uStack_c8;
          }
          pauVar5 = pauVar16;
          if (0xf < uVar32) {
            uVar26 = uVar32 & 0xfffffff0;
            uVar31 = uVar26;
            do {
              auVar29 = *pauVar5;
              auVar34[0] = auVar29[0] + -0x41;
              auVar34[1] = auVar29[1] + -0x41;
              auVar34[2] = auVar29[2] + -0x41;
              auVar34[3] = auVar29[3] + -0x41;
              auVar34[4] = auVar29[4] + -0x41;
              auVar34[5] = auVar29[5] + -0x41;
              auVar34[6] = auVar29[6] + -0x41;
              auVar34[7] = auVar29[7] + -0x41;
              auVar34[8] = auVar29[8] + -0x41;
              auVar34[9] = auVar29[9] + -0x41;
              auVar34[10] = auVar29[10] + -0x41;
              auVar34[0xb] = auVar29[0xb] + -0x41;
              auVar34[0xc] = auVar29[0xc] + -0x41;
              auVar34[0xd] = auVar29[0xd] + -0x41;
              auVar34[0xe] = auVar29[0xe] + -0x41;
              auVar34[0xf] = auVar29[0xf] + -0x41;
              auVar27[8] = 0x1a;
              auVar27._0_8_ = 0x1a1a1a1a1a1a1a1a;
              auVar27[9] = 0x1a;
              auVar27[10] = 0x1a;
              auVar27[0xb] = 0x1a;
              auVar27[0xc] = 0x1a;
              auVar27[0xd] = 0x1a;
              auVar27[0xe] = 0x1a;
              auVar27[0xf] = 0x1a;
              auVar35 = i8x16_lt_u(auVar27,auVar34);
              auVar3[8] = 0x20;
              auVar3._0_8_ = 0x2020202020202020;
              auVar3[9] = 0x20;
              auVar3[10] = 0x20;
              auVar3[0xb] = 0x20;
              auVar3[0xc] = 0x20;
              auVar3[0xd] = 0x20;
              auVar3[0xe] = 0x20;
              auVar3[0xf] = 0x20;
              auVar35 = auVar35 & auVar3;
              auVar30[0] = auVar29[0] + auVar35[0];
              auVar30[1] = auVar29[1] + auVar35[1];
              auVar30[2] = auVar29[2] + auVar35[2];
              auVar30[3] = auVar29[3] + auVar35[3];
              auVar30[4] = auVar29[4] + auVar35[4];
              auVar30[5] = auVar29[5] + auVar35[5];
              auVar30[6] = auVar29[6] + auVar35[6];
              auVar30[7] = auVar29[7] + auVar35[7];
              auVar30[8] = auVar29[8] + auVar35[8];
              auVar30[9] = auVar29[9] + auVar35[9];
              auVar30[10] = auVar29[10] + auVar35[10];
              auVar30[0xb] = auVar29[0xb] + auVar35[0xb];
              auVar30[0xc] = auVar29[0xc] + auVar35[0xc];
              auVar30[0xd] = auVar29[0xd] + auVar35[0xd];
              auVar30[0xe] = auVar29[0xe] + auVar35[0xe];
              auVar30[0xf] = auVar29[0xf] + auVar35[0xf];
              *pauVar5 = auVar30;
              pauVar5 = pauVar5 + 1;
              uVar31 = uVar31 - 0x10;
            } while (uVar31 != 0);
            pauVar5 = (undefined1 (*) [16])((int)*pauVar16 + uVar26);
            if (uVar26 == uVar32) goto code_r0x8031bf6f;
          }
          do {
            cVar6 = (*pauVar5)[0];
            cVar25 = cVar6 + ' ';
            if (0x19 < (byte)(cVar6 + 0xbfU)) {
              cVar25 = cVar6;
            }
            (*pauVar5)[0] = cVar25;
            pauVar5 = (undefined1 (*) [16])((int)*pauVar5 + 1);
          } while (pauVar5 != (undefined1 (*) [16])((int)*pauVar16 + uVar32));
        }
code_r0x8031bf6f:
        uStack_b0 = uStack_c0;
        _pppppppuStack_b8 = uStack_c8;
        uStack_c8 = 0;
        piVar20 = (int *)0x0;
        uStack_c0 = 0;
        iVar22 = *param2;
        iVar15 = unnamed_function_172(iVar22 + 0x20,puVar12);
        if (iVar15 != 0) {
          piVar20 = (int *)(*(int *)(iVar22 + 0x14) + *(int *)(iVar15 + 0x14) * 0x18 + 0xc);
        }
        cVar6 = cStack_ad;
        uVar32 = (uint)cStack_ad;
        pppppppuVar17 = pppppppuStack_b8;
        if (-1 < (int)uVar32) {
          pppppppuVar17 = (undefined8 *******)&pppppppuStack_b8;
        }
        uVar31 = uStack_b4;
        if (-1 < (int)uVar32) {
          uVar31 = uVar32;
        }
        bVar1 = -1 < uStack_78._3_1_ >> 7;
        uVar32 = uStack_7c;
        if (bVar1) {
          uVar32 = (int)uStack_78._3_1_;
        }
        uVar26 = uVar31;
        if (uVar31 == uVar32) {
          param2_00 = pppppppuStack_80;
          if (bVar1) {
            param2_00 = (undefined8 *******)&pppppppuStack_80;
          }
          iVar15 = unnamed_function_14743(pppppppuVar17,param2_00,uVar31);
          if (iVar15 != 0) goto joined_r0x8031c023;
          bVar1 = true;
        }
        else {
joined_r0x8031c023:
          for (; uVar26 != 0; uVar26 = uVar26 - 1) {
            if (*(char *)((int)pppppppuVar17 + (uVar26 - 1)) == '/') {
              if (uVar26 <= uVar31) goto code_r0x8031c05b;
              goto code_r0x8031c34e;
            }
          }
          uVar26 = 0;
code_r0x8031c05b:
          uVar31 = uVar31 - uVar26;
          if (0x7fffffee < uVar31) goto code_r0x8031c349;
          if (uVar31 < 0xb) {
            uStack_cc = CONCAT13((char)uVar31,(undefined3)uStack_cc);
            pppppppuVar10 = &pppppppuStack_d4;
          }
          else {
            pppppppuVar10 = (undefined4 *******)export::_Znwm((uVar31 & 0x7ffffff0) + 0x10);
            uStack_cc = (uVar31 & 0x7ffffff0) + 0x80000010;
            uStack_d0 = uVar31;
            pppppppuStack_d4 = pppppppuVar10;
          }
          if (uVar31 != 0) {
            memory_copy(0,0,uVar31,uVar26 + (int)pppppppuVar17,pppppppuVar10);
          }
          *(undefined1 *)((int)pppppppuVar10 + uVar31) = 0;
          uVar31 = uStack_d0;
          uVar32 = (uint)uStack_cc._3_1_;
          bVar1 = -1 < (int)uVar32;
          uVar26 = uStack_d0;
          if (bVar1) {
            uVar26 = uVar32;
          }
          if (uVar26 != 0) {
            pppppppuVar10 = pppppppuStack_d4;
            if (bVar1) {
              pppppppuVar10 = &pppppppuStack_d4;
            }
            uVar18 = uVar26 - 1;
            do {
              if (*(char *)(uVar18 + (int)pppppppuVar10) == '.') {
                if (uVar18 - 1 < 0xfffffffe) {
                  if (uVar18 <= uVar26) {
                    uVar26 = uVar18;
                  }
                  if (0x7fffffee < uVar26) goto code_r0x8031c349;
                  if (uVar26 < 0xb) {
                    uStack_d8 = CONCAT13((char)uVar26,(undefined3)uStack_d8);
                    puVar11 = &uStack_e0;
                  }
                  else {
                    puVar11 = (undefined8 *)export::_Znwm((uVar26 & 0x7ffffff0) + 0x10);
                    uStack_d8 = (uVar26 & 0x7ffffff0) + 0x80000010;
                    uStack_e0 = CONCAT44(uVar26,puVar11);
                  }
                  if (uVar26 != 0) {
                    memory_copy(0,0,uVar26,pppppppuVar10,puVar11);
                  }
                  *(undefined1 *)((int)puVar11 + uVar26) = 0;
                  goto code_r0x8031c1e3;
                }
                break;
              }
              uVar18 = uVar18 - 1;
            } while (uVar18 != 0xffffffff);
          }
          if (bVar1) {
            uStack_d8 = uStack_cc;
            uStack_e0 = CONCAT44(uStack_d0,pppppppuStack_d4);
          }
          else {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_e0,pppppppuStack_d4,uStack_d0);
            uVar32 = uStack_cc >> 0x18;
            uVar31 = uStack_d0;
          }
code_r0x8031c1e3:
          bVar1 = -1 < (char)uVar32;
          if (bVar1) {
            uVar31 = uVar32;
          }
          bVar2 = -1 < uStack_94._3_1_ >> 7;
          uVar26 = uStack_98;
          if (bVar2) {
            uVar26 = (int)uStack_94._3_1_;
          }
          piVar8 = piVar9;
          if (uVar31 == uVar26) {
            pppppppuVar10 = pppppppuStack_d4;
            if (bVar1) {
              pppppppuVar10 = &pppppppuStack_d4;
            }
            param2_01 = pppppppuStack_9c;
            if (bVar2) {
              param2_01 = &pppppppuStack_9c;
            }
            iVar15 = unnamed_function_14743(pppppppuVar10,param2_01,uVar31);
            if (iVar15 != 0) goto code_r0x8031c22d;
code_r0x8031c279:
            piVar8 = piVar20;
            if (piVar9 != (int *)0x0) {
              piVar8 = piVar9;
            }
          }
          else {
code_r0x8031c22d:
            iVar22 = (int)uStack_d8._3_1_;
            iVar15 = uStack_e0._4_4_;
            if (-1 < iVar22) {
              iVar15 = iVar22;
            }
            bVar1 = -1 < uStack_a0._3_1_ >> 7;
            iVar13 = uStack_a8._4_4_;
            if (bVar1) {
              iVar13 = (int)uStack_a0._3_1_;
            }
            if (iVar15 == iVar13) {
              puVar11 = (undefined8 *)uStack_e0;
              if (-1 < iVar22) {
                puVar11 = &uStack_e0;
              }
              param2_02 = (undefined8 *)uStack_a8;
              if (bVar1) {
                param2_02 = &uStack_a8;
              }
              iVar15 = unnamed_function_14743(puVar11,param2_02,iVar15);
              if (iVar15 == 0) goto code_r0x8031c279;
            }
          }
          if ((int)uStack_d8 < 0) {
            unnamed_function_14769((undefined8 *)uStack_e0);
            uVar32 = uStack_cc >> 0x18;
          }
          if ((char)uVar32 < '\0') {
            unnamed_function_14769(pppppppuStack_d4);
          }
          bVar1 = false;
          piVar20 = piVar7;
          piVar9 = piVar8;
          cVar6 = cStack_ad;
        }
        if (cVar6 < '\0') {
          unnamed_function_14769(pppppppuStack_b8);
        }
      } while ((!bVar1) &&
              (puVar12 = puVar12 + 3, piVar7 = piVar20, piVar20 = piVar9, puVar12 != puVar19));
    }
    if (uStack_a0 < 0) {
      unnamed_function_14769((undefined8 *)uStack_a8);
    }
    if (uStack_94 < 0) {
      unnamed_function_14769(pppppppuStack_9c);
    }
  }
  else {
    piVar20 = (int *)(*(int *)(iVar22 + 0x14) + *(int *)(iVar15 + 0x14) * 0x18 + 0xc);
  }
  if (uStack_78 < 0) {
    unnamed_function_14769(pppppppuStack_80);
  }
code_r0x8031c33c:
  if ((((piVar20 == (int *)0x0) || (*piVar20 != 0)) ||
      (puVar12 = (undefined8 *)
                 unnamed_function_1653(*(undefined4 *)(*param2 + 0xc),*(double *)(piVar20 + 1)),
      puVar12 == (undefined8 *)0x0)) || (uVar21 = 1, *(int *)((int)puVar12 + 0xc) != 1)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)((int)puVar14 + 0x14) + 8) * 4))
              (*(int *)((int)puVar14 + 0x14));
  }
  else {
    iVar15 = *param2;
    piVar20 = (int *)param2[1];
    if (piVar20 != (int *)0x0) {
      piVar20[1] = piVar20[1] + 1;
      uVar21 = *(undefined4 *)((int)puVar12 + 0xc);
    }
    uVar24 = *puVar12;
    iVar22 = *(int *)((int)puVar12 + 0x1c);
    if (iVar22 == 0) {
      piStack_4 = (int *)export::_Znwm(0x34);
      *piStack_4 = 0x17439c;
      *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_4 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_4 + 9) = ZEXT816(0);
      piStack_8 = piStack_4 + 3;
      unnamed_function_192(&piStack_8);
    }
    else {
      iVar13 = unnamed_function_330(iVar22);
      if (iVar13 == 0) {
        piStack_4 = (int *)export::_Znwm(0x34);
        *piStack_4 = 0x17439c;
        *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
        *(undefined1 (*) [16])(piStack_4 + 5) = ZEXT816(0);
        *(undefined1 (*) [16])(piStack_4 + 9) = ZEXT816(0);
        piStack_8 = piStack_4 + 3;
        unnamed_function_192(&piStack_8);
      }
      else {
        unnamed_function_349(&uStack_78,iVar22,**(undefined8 **)(puVar12 + 4));
        uStack_7c = uStack_74;
        pppppppuStack_80 = (undefined8 *******)uStack_78;
        unnamed_function_2516(&piStack_8,&pppppppuStack_80);
      }
    }
    uVar23 = *(undefined4 *)((int)puVar14 + 0xc);
    iVar22 = *(int *)(puVar14 + 2);
    if (iVar22 != 0) {
      *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
    }
    uStack_50 = 0xbff0000000000000;
    uStack_58 = 0x6000000;
    uStack_60 = 0x626166657270;
    if (piVar20 != (int *)0x0) {
      piVar20[1] = piVar20[1] + 1;
    }
    uStack_1c = 1;
    iVar13 = 0x18c52c;
    iStack_c = 0x18c52c;
    uStack_10 = 0xddb;
    puStack_38 = puVar12;
    uStack_30 = uVar24;
    uStack_28 = uVar21;
    puStack_18 = (undefined4 *)export::_Znwm(0x50);
    piVar7 = piStack_8;
    uVar21 = uStack_58;
    uVar24 = uStack_60;
    puStack_18[1] = iVar22;
    *puStack_18 = uVar23;
    puStack_18[0xb] = piVar20;
    puStack_18[10] = iVar15;
    *(undefined8 *)(puStack_18 + 8) = 0;
    *(undefined8 *)(puStack_18 + 6) = 0xbff0000000000000;
    *(undefined8 *)(puStack_18 + 0x11) = 0;
    uStack_60 = 0;
    *(undefined8 *)(puStack_18 + 2) = uVar24;
    uStack_58 = 0;
    puStack_18[4] = uVar21;
    auVar4._4_4_ = uStack_34;
    auVar4._0_4_ = puStack_38;
    auVar4._8_8_ = uStack_30;
    *(undefined1 (*) [16])(puStack_18 + 0xc) = auVar4;
    puStack_18[0x10] = uStack_28;
    uStack_68 = 0;
    auStack_48 = ZEXT816(0);
    *(undefined1 *)(puStack_18 + 0x13) = 1;
    uStack_24 = 0;
    if ((char)*piStack_8 == '\x01') {
      if (*(char *)((int)piStack_8 + 1) == '\0') {
        unnamed_function_3086(&puStack_18,auStack_70);
      }
    }
    else {
      if (piStack_8[5] == piStack_8[6]) {
        puVar14 = (undefined8 *)unnamed_function_180(piStack_8 + 4,&puStack_18);
      }
      else {
        puVar14 = (undefined8 *)(piStack_8[4] + piStack_8[5] * 0x10);
        *(undefined4 *)((int)puVar14 + 0xc) = 0x18c52c;
        *puVar14 = CONCAT44(uStack_14,puStack_18);
        *(undefined4 *)(puVar14 + 1) = 0xddb;
        iStack_c = 0x1743cc;
        uStack_10 = 0;
        puVar14 = puVar14 + 2;
      }
      piVar7[5] = (int)puVar14 - piVar7[4] >> 4;
      iVar13 = iStack_c;
    }
    if (*(uint *)(iVar13 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar13 + 4) * 4))(puStack_18);
    }
    unnamed_function_3087(&uStack_68);
    piVar7 = piStack_4;
    if ((piStack_4 != (int *)0x0) &&
       (iVar15 = piStack_4[1], piStack_4[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar15 = piVar7[2];
      if ((iVar15 == 0) || (piVar7[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if ((piVar20 != (int *)0x0) && (iVar15 = piVar20[1], piVar20[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
      iVar15 = piVar20[2];
      if ((iVar15 == 0) || (piVar20[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
  }
  return;
}



/* F3086   WASM index 3086  Address 0x8031c7a5 */

void unnamed_function_3086(int *param1,undefined4 param2)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_48;
  int iStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  undefined1 uStack_4;
  
  iVar2 = *param1;
  if (*(char *)(iVar2 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_48,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc));
  }
  else {
    iStack_40 = *(int *)(iVar2 + 0x10);
    uStack_48 = *(undefined8 *)(iVar2 + 8);
  }
  uStack_38 = *(undefined8 *)(iVar2 + 0x18);
  uStack_30 = *(undefined4 *)(iVar2 + 0x20);
  piStack_2c = *(int **)(iVar2 + 0x24);
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  uStack_28 = *(undefined4 *)(iVar2 + 0x28);
  piStack_24 = *(int **)(iVar2 + 0x2c);
  if (piStack_24 != (int *)0x0) {
    piStack_24[1] = piStack_24[1] + 1;
  }
  auStack_20 = *(undefined1 (*) [16])(iVar2 + 0x30);
  uStack_10 = *(undefined4 *)(iVar2 + 0x40);
  uStack_c = *(undefined4 *)(iVar2 + 0x44);
  piStack_8 = *(int **)(iVar2 + 0x48);
  if (piStack_8 != (int *)0x0) {
    piStack_8[1] = piStack_8[1] + 1;
  }
  uStack_4 = *(undefined1 *)(iVar2 + 0x4c);
  unnamed_function_3084(iVar2,&uStack_48);
  piVar1 = piStack_8;
  if ((piStack_8 != (int *)0x0) && (iVar2 = piStack_8[1], piStack_8[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iStack_40 < 0) {
    unnamed_function_14769((undefined4)uStack_48);
  }
  return;
}



/* F3087   WASM index 3087  Address 0x8031c9cb */

int unnamed_function_3087(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x48);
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
  if (*(char *)(param1 + 0x13) < '\0') {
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



/* F3088   WASM index 3088  Address 0x8031cb40 */

undefined4 * unnamed_function_3088(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x50);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 2,param1[2],param1[3]);
  }
  else {
    puVar1[4] = param1[4];
    *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  }
  *(undefined8 *)(puVar1 + 6) = *(undefined8 *)(param1 + 6);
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
  *(undefined1 (*) [16])(puVar1 + 0xc) = *(undefined1 (*) [16])(param1 + 0xc);
  *(undefined8 *)(puVar1 + 0x10) = *(undefined8 *)(param1 + 0x10);
  iVar2 = param1[0x12];
  puVar1[0x12] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)(puVar1 + 0x13) = *(undefined1 *)(param1 + 0x13);
  return puVar1;
}



/* F3089   WASM index 3089  Address 0x8031cc4c */

void unnamed_function_3089(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_3087(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F3090   WASM index 3090  Address 0x8031cc5d */

undefined8 * unnamed_function_3090(undefined8 *param1)

{
  undefined8 *param1_00;
  int iVar1;
  
  param1_00 = (undefined8 *)export::_Znwm(0x1c);
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param1 + 1);
    *param1_00 = *param1;
  }
  *(undefined4 *)((int)param1_00 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  iVar1 = *(int *)(param1 + 2);
  *(int *)(param1_00 + 2) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)((int)param1_00 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
  iVar1 = *(int *)(param1 + 3);
  *(int *)(param1_00 + 3) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return param1_00;
}



/* F3091   WASM index 3091  Address 0x8031ccef */

void unnamed_function_3091(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != (undefined4 *)0x0) {
    piVar1 = (int *)param1[6];
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = (int *)param1[4];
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F3092   WASM index 3092  Address 0x8031cdc2 */

undefined4 * unnamed_function_3092(undefined4 *param1)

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
  iVar2 = param1[3];
  puVar1[3] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 4,param1[4],param1[5]);
  }
  else {
    puVar1[6] = param1[6];
    *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param1 + 4);
  }
  puVar1[7] = param1[7];
  iVar2 = param1[8];
  puVar1[8] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[9] = param1[9];
  iVar2 = param1[10];
  puVar1[10] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  return puVar1;
}



/* F3093   WASM index 3093  Address 0x8031ceae */

void unnamed_function_3093(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x28);
    if ((piVar1 != (int *)0x0) &&
       ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
    piVar1 = *(int **)(param1 + 0x20);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(char *)(param1 + 0x1b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F3094   WASM index 3094  Address 0x8031d007 */

void unnamed_function_3094(undefined4 param1)

{
  unnamed_function_154(0x1e2d58);
  return;
}



/* F3095   WASM index 3095  Address 0x8031d012 */

void unnamed_function_3095(undefined4 param1)

{
  unnamed_function_154(0x1e2d6c);
  return;
}



/* F3096   WASM index 3096  Address 0x8031d01d */

void unnamed_function_3096(undefined4 param1)

{
  unnamed_function_317(0x1e2d80);
  return;
}



/* F3097   WASM index 3097  Address 0x8031d029 */

void unnamed_function_3097(undefined4 *param1,int param2,undefined8 *param3)

{
  uint uVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined4 ****ppppuVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined2 uVar14;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_8c;
  undefined8 uStack_84;
  uint uStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  uint uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  int iStack_38;
  undefined8 *apuStack_34 [2];
  undefined4 uStack_2c;
  int iStack_28;
  char *pcStack_24;
  int *piStack_20;
  undefined4 ***pppuStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  uint uStack_8;
  
  uVar1 = CONCAT22(*(char *)((int)param3 + 0xb) >> 7,(short)*(char *)((int)param3 + 0xb));
  if (uVar1 == 0) {
    puVar8 = (undefined4 *)export::_Znwm(0x3c);
    *puVar8 = 0x175fb0;
    *(undefined8 *)(puVar8 + 1) = 0;
    *(undefined1 (*) [16])(puVar8 + 3) = ZEXT216(0);
    *(undefined1 (*) [16])(puVar8 + 7) = ZEXT216(0);
    *(undefined1 (*) [16])(puVar8 + 0xb) = ZEXT216(0);
    param1[1] = puVar8;
    *param1 = puVar8 + 3;
    uStack_10 = 0;
    uStack_a0 = 0;
    unnamed_function_258(param1,&uStack_a0);
  }
  else {
    iVar7 = CONCAT22(*(char *)(param2 + 0xb) >> 7,(short)*(char *)(param2 + 0xb));
    uVar10 = iVar7 + 1;
    if (0x7fffffee < uVar10) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar10 < 0xb) {
      uStack_14 = CONCAT13((char)uVar10,(undefined3)uStack_14);
      ppppuVar6 = &pppuStack_1c;
    }
    else {
      ppppuVar6 = (undefined4 ****)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
      uStack_14 = (uVar10 & 0x7ffffff0) + 0x80000010;
      pppuStack_1c = ppppuVar6;
      uStack_18 = uVar10;
    }
    if (iVar7 != 0) {
      memory_copy(0,0,iVar7,param2,ppppuVar6);
    }
    *(undefined2 *)((int)ppppuVar6 + iVar7) = 0x7c;
    iVar7 = (uStack_14 & 0x7fffffff) - 1;
    uVar12 = (undefined1)iVar7;
    uVar13 = (undefined1)((uint)iVar7 >> 8);
    uVar14 = (undefined2)((uint)iVar7 >> 0x10);
    uVar10 = (uint)uStack_14._3_1_;
    if (-1 < (int)uVar10) {
      uVar12 = 10;
      uVar13 = 0;
      uVar14 = 0;
    }
    uVar11 = uStack_18;
    if (-1 < (int)uVar10) {
      uVar11 = uVar10;
    }
    if (CONCAT22(uVar14,CONCAT11(uVar13,uVar12)) - uVar11 < uVar1) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&pppuStack_1c,CONCAT22(uVar14,CONCAT11(uVar13,uVar12)),
                 (uVar11 + uVar1) - CONCAT22(uVar14,CONCAT11(uVar13,uVar12)),uVar11,uVar11,0,uVar1,
                 param3);
    }
    else {
      ppppuVar6 = (undefined4 ****)pppuStack_1c;
      if (-1 < (int)uVar10) {
        ppppuVar6 = &pppuStack_1c;
      }
      if (uVar1 != 0) {
        memory_copy(0,0,uVar1,param3,uVar11 + (int)ppppuVar6);
      }
      uVar11 = uVar11 + uVar1;
      uVar1 = uVar11;
      if (-1 < (int)uStack_14) {
        uStack_14 = CONCAT13((char)uVar11,(undefined3)uStack_14) & 0x7fffffff;
        uVar1 = uStack_18;
      }
      uStack_18 = uVar1;
      *(undefined1 *)(uVar11 + (int)ppppuVar6) = 0;
    }
    uStack_8 = uStack_14;
    uStack_10 = CONCAT44(uStack_18,pppuStack_1c);
    iVar7 = unnamed_function_169(0x1e2d6c,&uStack_10);
    if (iVar7 == 0) {
      puVar8 = (undefined4 *)export::_Znwm(0x3c);
      *puVar8 = 0x175fb0;
      *(undefined8 *)(puVar8 + 1) = 0;
      *(undefined1 (*) [16])(puVar8 + 3) = ZEXT216(0);
      *(undefined1 (*) [16])(puVar8 + 7) = ZEXT216(0);
      *(undefined1 (*) [16])(puVar8 + 0xb) = ZEXT216(0);
      param1[1] = puVar8;
      *param1 = puVar8 + 3;
      pcStack_24 = (char *)0x1e2d6c;
      unnamed_function_1614(&pppuStack_1c,&pcStack_24,&uStack_10,&uStack_10,param1);
      if (*(char *)((int)param3 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_40,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
      }
      else {
        iStack_38 = *(int *)(param3 + 1);
        uStack_40 = *param3;
      }
      iStack_28 = 0x18c668;
      uStack_2c = 0xdf0;
      apuStack_34[0] = (undefined8 *)export::_Znwm(0xc);
      if (iStack_38 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (apuStack_34[0],(undefined4)uStack_40,uStack_40._4_4_);
      }
      else {
        *(int *)(apuStack_34[0] + 1) = iStack_38;
        *apuStack_34[0] = uStack_40;
      }
      unnamed_function_4484(&pcStack_24,param3,apuStack_34,0);
      uStack_64._0_4_ = *param1;
      uStack_64._4_4_ = (int *)param1[1];
      if (uStack_64._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_64._4_4_ + 4) = *(int *)((int)uStack_64._4_4_ + 4) + 1;
      }
      if ((int)uStack_8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_5c,(undefined4)uStack_10,uStack_10._4_4_);
      }
      else {
        uStack_54 = uStack_8;
        uStack_5c = uStack_10;
      }
      uVar9 = (undefined4)uStack_64;
      iStack_44 = 0x18c678;
      uStack_48 = 0xdf1;
      puVar8 = (undefined4 *)export::_Znwm(0x14);
      pcVar5 = pcStack_24;
      uVar1 = uStack_54;
      uVar4 = uStack_5c;
      uStack_5c = 0;
      *(undefined8 *)(puVar8 + 2) = uVar4;
      uStack_54 = 0;
      puVar8[4] = uVar1;
      *puVar8 = uVar9;
      puVar8[1] = uStack_64._4_4_;
      uStack_64 = 0;
      puStack_50 = puVar8;
      if (*pcStack_24 == '\x01') {
        if (pcStack_24[1] == '\0') {
          if ((*(int *)(pcStack_24 + 4) == 0) &&
             (iVar7 = unnamed_function_169(0x1e2d6c,puVar8 + 2), iVar7 != 0)) {
            unnamed_function_175(0x1e2d6c,iVar7);
          }
          pppuStack_1c = *(undefined4 ****)(pcVar5 + 4);
          uStack_18 = *(uint *)(pcVar5 + 8);
          uStack_98 = *(undefined8 *)(pcVar5 + 4);
          if (uStack_18 != 0) {
            *(int *)(uStack_18 + 4) = *(int *)(uStack_18 + 4) + 1;
          }
          unnamed_function_258(puVar8,&uStack_98);
        }
      }
      else {
        if (*(int *)(pcStack_24 + 0x1c) == *(int *)(pcStack_24 + 0x20)) {
          uVar9 = unnamed_function_180(pcStack_24 + 0x18,&puStack_50);
          uVar12 = (undefined1)uVar9;
          uVar13 = (undefined1)((uint)uVar9 >> 8);
          uVar14 = (undefined2)((uint)uVar9 >> 0x10);
        }
        else {
          puVar2 = (undefined8 *)(*(int *)(pcStack_24 + 0x18) + *(int *)(pcStack_24 + 0x1c) * 0x10);
          *puVar2 = CONCAT44(uStack_4c,puVar8);
          *(undefined4 *)(puVar2 + 1) = uStack_48;
          *(int *)((int)puVar2 + 0xc) = iStack_44;
          if (*(int *)(iStack_44 + 4) != 0) {
            uStack_48 = 0;
            iStack_44 = 0x1743cc;
          }
          puVar2 = puVar2 + 2;
          uVar12 = SUB41(puVar2,0);
          uVar13 = (undefined1)((uint)puVar2 >> 8);
          uVar14 = (undefined2)((uint)puVar2 >> 0x10);
        }
        *(int *)(pcVar5 + 0x1c) =
             CONCAT22(uVar14,CONCAT11(uVar13,uVar12)) - *(int *)(pcVar5 + 0x18) >> 4;
      }
      uStack_8c._0_4_ = *param1;
      uStack_8c._4_4_ = (int *)param1[1];
      if (uStack_8c._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_8c._4_4_ + 4) = *(int *)((int)uStack_8c._4_4_ + 4) + 1;
      }
      if ((int)uStack_8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_84,(undefined4)uStack_10,uStack_10._4_4_);
      }
      else {
        uStack_7c = uStack_8;
        uStack_84 = uStack_10;
      }
      uVar9 = (undefined4)uStack_8c;
      iStack_6c = 0x18c688;
      uStack_70 = 0xdf2;
      puStack_78 = (undefined4 *)export::_Znwm(0x14);
      pcVar5 = pcStack_24;
      uVar1 = uStack_7c;
      uVar4 = uStack_84;
      uStack_84 = 0;
      *(undefined8 *)(puStack_78 + 2) = uVar4;
      uStack_7c = 0;
      puStack_78[4] = uVar1;
      *puStack_78 = uVar9;
      puStack_78[1] = uStack_8c._4_4_;
      uStack_8c = 0;
      if (*pcStack_24 == '\x01') {
        if (pcStack_24[1] == '\x01') {
          unnamed_function_3100(&puStack_78,pcStack_24 + 0xc);
        }
      }
      else {
        if (*(int *)(pcStack_24 + 0x28) == *(int *)(pcStack_24 + 0x2c)) {
          uVar9 = unnamed_function_180(pcStack_24 + 0x24,&puStack_78);
          uVar12 = (undefined1)uVar9;
          uVar13 = (undefined1)((uint)uVar9 >> 8);
          uVar14 = (undefined2)((uint)uVar9 >> 0x10);
        }
        else {
          puVar2 = (undefined8 *)(*(int *)(pcStack_24 + 0x24) + *(int *)(pcStack_24 + 0x28) * 0x10);
          *puVar2 = CONCAT44(uStack_74,puStack_78);
          *(undefined4 *)(puVar2 + 1) = uStack_70;
          *(int *)((int)puVar2 + 0xc) = iStack_6c;
          if (*(int *)(iStack_6c + 4) != 0) {
            uStack_70 = 0;
            iStack_6c = 0x1743cc;
          }
          puVar2 = puVar2 + 2;
          uVar12 = SUB41(puVar2,0);
          uVar13 = (undefined1)((uint)puVar2 >> 8);
          uVar14 = (undefined2)((uint)puVar2 >> 0x10);
        }
        *(int *)(pcVar5 + 0x28) =
             CONCAT22(uVar14,CONCAT11(uVar13,uVar12)) - *(int *)(pcVar5 + 0x24) >> 4;
      }
      if (*(uint *)(iStack_6c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(puStack_78);
      }
      if ((int)uStack_7c < 0) {
        unnamed_function_14769((undefined4)uStack_84);
      }
      piVar3 = uStack_8c._4_4_;
      if ((uStack_8c._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_8c._4_4_[1], uStack_8c._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8c._4_4_ + 8) * 4))(uStack_8c._4_4_);
        iVar7 = piVar3[2];
        if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      if (*(uint *)(iStack_44 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(puStack_50);
      }
      if ((int)uStack_54 < 0) {
        unnamed_function_14769((undefined4)uStack_5c);
      }
      piVar3 = uStack_64._4_4_;
      if ((uStack_64._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_64._4_4_[1], uStack_64._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_64._4_4_ + 8) * 4))(uStack_64._4_4_);
        iVar7 = piVar3[2];
        if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      if ((piStack_20 != (int *)0x0) &&
         (iVar7 = piStack_20[1], piStack_20[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
        iVar7 = piStack_20[2];
        if ((iVar7 == 0) || (piStack_20[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_20 + 0x10) * 4))(piStack_20);
        }
      }
      if (*(uint *)(iStack_28 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_28 + 4) * 4))(apuStack_34[0]);
      }
      if (iStack_38 < 0) {
        unnamed_function_14769((undefined4)uStack_40);
      }
    }
    else {
      *param1 = *(undefined4 *)(iVar7 + 0x14);
      iVar7 = *(int *)(iVar7 + 0x18);
      param1[1] = iVar7;
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  return;
}



/* F3098   WASM index 3098  Address 0x8031d8c7 */

void unnamed_function_3098(undefined4 *param1,int param2)

{
  int *piVar1;
  int iVar2;
  undefined8 *param1_00;
  int *param2_00;
  int param3;
  undefined8 *puStack_20;
  longlong lStack_1c;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  piVar1 = (int *)*param1;
  puStack_20 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_20 + 0xc) = 0;
  *puStack_20 = uRam00144188;
  *(undefined4 *)(puStack_20 + 1) = uRam00144190;
  lStack_1c = -0x7fffffeffffffff4;
  iStack_4 = param2 + 0x11c;
  ppuStack_10 = &puStack_20;
  unnamed_function_684(aiStack_c,&iStack_4,&puStack_20,&ppuStack_10);
  param1_00 = (undefined8 *)(aiStack_c[0] + 0x14);
  if (piVar1 != (int *)param1_00) {
    iVar2 = (int)*(char *)((int)piVar1 + 0xb);
    if (*(char *)(aiStack_c[0] + 0x1f) < '\0') {
      param2_00 = (int *)*piVar1;
      if (-1 < iVar2) {
        param2_00 = piVar1;
      }
      param3 = piVar1[1];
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
                (param1_00,*piVar1,piVar1[1]);
    }
    else {
      *(int *)(aiStack_c[0] + 0x1c) = piVar1[2];
      *param1_00 = *(undefined8 *)piVar1;
    }
  }
  if (lStack_1c < 0) {
    unnamed_function_14769(puStack_20);
  }
  return;
}



/* F3099   WASM index 3099  Address 0x8031d9d4 */

void unnamed_function_3099(int *param1,int *param2)

{
  int param2_00;
  int param1_00;
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  param1_00 = *param1;
  if ((*param2 == 0) && (param2_00 = unnamed_function_169(0x1e2d6c,param1_00 + 8), param2_00 != 0))
  {
    unnamed_function_175(0x1e2d6c,param2_00);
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


