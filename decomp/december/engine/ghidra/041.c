
/* F4100   WASM index 4100  Address 0x804307ba */

void unnamed_function_4100(undefined4 *param1,int *param2,int *param3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 *puStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  undefined1 uStack_4;
  
  if ((*param3 == 0) || (iVar3 = *(int *)(*param3 + 0xc), iVar3 == 0)) {
    puVar2 = (undefined4 *)export::_Znwm(0x3c);
    *puVar2 = 0x1779b8;
    *(undefined8 *)(puVar2 + 1) = 0;
    *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
    param1[1] = puVar2;
    *param1 = puVar2 + 3;
    uStack_28 = 0;
    uStack_38 = 0;
    unnamed_function_258(param1,&uStack_38);
  }
  else {
    puStack_20 = (undefined8 *)unnamed_function_1653(iVar3,*(double *)(*param2 + 0x10));
    if (puStack_20 == (undefined8 *)0x0) {
      puVar2 = (undefined4 *)export::_Znwm(0x3c);
      *puVar2 = 0x1779b8;
      *(undefined8 *)(puVar2 + 1) = 0;
      *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
      param1[1] = puVar2;
      *param1 = puVar2 + 3;
      uStack_28 = 0;
      uStack_30 = 0;
      unnamed_function_258(param1,&uStack_30);
    }
    else {
      iVar3 = param3[1];
      uStack_28 = *(undefined8 *)param3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      piStack_8 = (int *)0x0;
      uStack_c = 0;
      uStack_4 = 1;
      uStack_10 = *(undefined4 *)((int)puStack_20 + 0xc);
      uStack_18 = *puStack_20;
      unnamed_function_2861(param1,&uStack_28);
      piVar1 = piStack_8;
      if ((piStack_8 != (int *)0x0) && (iVar3 = piStack_8[1], piStack_8[1] = iVar3 + -1, iVar3 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = uStack_28._4_4_;
      if ((uStack_28._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
  }
  return;
}



/* F4101   WASM index 4101  Address 0x80430a21 */

void unnamed_function_4101(int *param1,undefined4 param2,int *param3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 uStack_10;
  undefined1 uStack_8;
  char cStack_5;
  
  if (*param3 == 0) {
    param1[0] = 0;
    param1[1] = 0;
  }
  else {
    uStack_8 = 0;
    uStack_10 = 0x7265646168536666;
    cStack_5 = '\b';
    iVar1 = unnamed_function_169(*param3 + 0xe8,&uStack_10);
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if (iVar1 != 0) {
      iVar4 = (int)*(char *)(iVar1 + 0x1f);
      iVar2 = *(int *)(iVar1 + 0x18);
      if (-1 < iVar4) {
        iVar2 = iVar4;
      }
      if (iVar2 == 7) {
        piVar3 = *(int **)(iVar1 + 0x14);
        if (-1 < iVar4) {
          piVar3 = (int *)(iVar1 + 0x14);
        }
        if (*piVar3 == 0x61576666 && *(int *)((int)piVar3 + 3) == 0x72657461) {
          *param1 = *param3;
          iVar1 = param3[1];
          param1[1] = iVar1;
          if (iVar1 == 0) {
            return;
          }
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          return;
        }
      }
    }
    param1[0] = 0;
    param1[1] = 0;
  }
  return;
}



/* F4102   WASM index 4102  Address 0x80430b12 */

void unnamed_function_4102(undefined4 *param1,undefined4 param2)

{
  unnamed_function_4103(*param1,param2);
  return;
}



/* F4103   WASM index 4103  Address 0x80430b20 */

void unnamed_function_4103(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x19030c;
  uStack_20 = 0x14c4;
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
  iVar2 = 0x19031c;
  iStack_2c = 0x19031c;
  uStack_30 = 0x14c5;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x19031c;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x14c5;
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



/* F4104   WASM index 4104  Address 0x80430e2d */

void unnamed_function_4104(undefined4 *param1,int *param2,undefined1 (*param3) [16])

{
  undefined1 auVar1 [16];
  char *pcVar2;
  undefined8 uVar3;
  int *piVar4;
  undefined1 auVar5 [4];
  undefined4 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  uint uVar17;
  undefined4 uVar18;
  uint *puVar19;
  uint *puVar20;
  int iVar21;
  undefined4 *puVar22;
  undefined8 uStack_108;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined8 uStack_e0;
  int iStack_d8;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  uint *puStack_bc;
  undefined8 uStack_b8;
  int iStack_b0;
  undefined8 uStack_a8;
  undefined8 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint *puStack_94;
  undefined8 uStack_90;
  int iStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  int *piStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  uint *puStack_c;
  int *piStack_8;
  int *piStack_4;
  
  iVar14 = *param2;
  uStack_58 = 0;
  uStack_48 = 0;
  uStack_50 = uStack_50 & 0xffffffff00000000;
  if (*(char *)(iVar14 + 0x5f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_90,*(undefined4 *)(iVar14 + 0x54),*(undefined4 *)(iVar14 + 0x58));
  }
  else {
    iStack_88 = *(undefined4 *)(iVar14 + 0x5c);
    uStack_90 = *(undefined8 *)(iVar14 + 0x54);
  }
  uStack_78 = 0;
  uStack_80 = CONCAT71(uStack_80._1_7_,3);
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  *puVar6 = 0x174328;
  *(undefined8 *)(puVar6 + 1) = 0;
  *(undefined8 *)(puVar6 + 3) = uStack_90;
  puVar6[5] = iStack_88;
  _auStack_68 = ZEXT816(0);
  uStack_90 = 0;
  iStack_88 = 0;
  uStack_70 = CONCAT44(puVar6,puVar6 + 3);
  iVar7 = unnamed_function_3101(&uStack_80,&uStack_58);
  piVar11 = uStack_60._4_4_;
  if ((uStack_60._4_4_ != (int *)0x0) &&
     (iVar21 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
    iVar21 = piVar11[2];
    if ((iVar21 == 0) || (piVar11[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  auVar5 = auStack_64;
  if ((auStack_64 != (undefined1  [4])0x0) &&
     (iVar21 = *(int *)((int)auStack_64 + 4), *(int *)((int)auStack_64 + 4) = iVar21 + -1,
     iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64 + 8) * 4))(auStack_64);
    iVar21 = *(int *)((int)auVar5 + 8);
    if ((iVar21 == 0) || (*(int *)((int)auVar5 + 8) = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auVar5 + 0x10) * 4))(auVar5);
    }
  }
  piVar11 = uStack_70._4_4_;
  if ((uStack_70._4_4_ != (int *)0x0) &&
     (iVar21 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
    iVar21 = piVar11[2];
    if ((iVar21 == 0) || (piVar11[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (iStack_88 < 0) {
    unnamed_function_14769((char *)uStack_90);
  }
  if (iVar7 == 0) {
    puVar10 = (undefined8 *)0x1e31c8;
    iVar21 = (int)*(char *)(iVar14 + 0x53);
    iVar7 = *(int *)(iVar14 + 0x4c);
    if (-1 < iVar21) {
      iVar7 = iVar21;
    }
    if (iVar7 == 6) {
      puVar10 = (undefined8 *)0x1e31c8;
      piVar11 = *(int **)(iVar14 + 0x48);
      if (-1 < iVar21) {
        piVar11 = (int *)(iVar14 + 0x48);
      }
      if (*piVar11 == 0x73696f70 && (short)piVar11[1] == 0x6e6f) {
        puVar10 = (undefined8 *)0x1e31e0;
      }
    }
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_80,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
    }
    else {
      uStack_78 = CONCAT44(uStack_78._4_4_,*(undefined4 *)(puVar10 + 1));
      uStack_80 = *puVar10;
    }
    uStack_70 = puVar10[2];
    if (uStack_50._3_1_ < '\0') {
      unnamed_function_14769((char *)uStack_58);
    }
  }
  else {
    uStack_78 = CONCAT44(uStack_78._4_4_,(undefined4)uStack_50);
    uStack_80 = uStack_58;
    uStack_70 = uStack_48;
  }
  unnamed_function_2470(&uStack_90,&uStack_80,0);
  if (uStack_78._3_1_ < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_b8,(undefined4)uStack_80,uStack_80._4_4_);
  }
  else {
    iStack_b0 = (undefined4)uStack_78;
    uStack_b8 = uStack_80;
  }
  uVar3 = uStack_70;
  uStack_a8 = uStack_70;
  puStack_94 = (uint *)0x19034c;
  uStack_98 = 0x14be;
  puStack_a0 = (undefined8 *)export::_Znwm(0x18);
  puStack_a0[2] = uVar3;
  *(int *)(puStack_a0 + 1) = iStack_b0;
  *puStack_a0 = uStack_b8;
  uStack_b8 = 0;
  iStack_b0 = 0;
  puVar6 = (undefined4 *)export::_Znwm(0x3c);
  puVar19 = puStack_94;
  uVar12 = uStack_98;
  *(undefined1 (*) [16])(puVar6 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar6 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar6 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar6 + 1) = 1;
  *puVar6 = 0x1779b8;
  puVar22 = puVar6 + 3;
  uStack_58 = CONCAT44(puVar6,puVar22);
  puVar10 = puStack_a0;
  if (*puStack_94 != 0) {
    puVar10 = (undefined8 *)(**(code **)((ulonglong)*puStack_94 * 4))(puStack_a0);
  }
  iVar7 = 0x19032c;
  iStack_e4 = 0x19032c;
  uStack_e8 = 0x14c0;
  puStack_f0 = (undefined4 *)export::_Znwm(0x18);
  puStack_f0[3] = uStack_9c;
  puStack_f0[2] = puVar10;
  puStack_f0[1] = puVar6;
  *puStack_f0 = puVar22;
  puStack_f0[5] = puVar19;
  puStack_f0[4] = uVar12;
  uVar15 = puVar19[1];
  pcVar2 = (char *)uStack_90;
  if (*(char *)uStack_90 == '\x01') {
    if (((char *)uStack_90)[1] == '\0') {
      unnamed_function_4103(puStack_f0,(char *)uStack_90 + 4);
    }
  }
  else {
    if (*(int *)((char *)uStack_90 + 0x1c) == *(int *)((char *)uStack_90 + 0x20)) {
      puVar8 = (undefined8 *)unnamed_function_180((char *)uStack_90 + 0x18,&puStack_f0);
    }
    else {
      puVar8 = (undefined8 *)
               (*(int *)((char *)uStack_90 + 0x18) + *(int *)((char *)uStack_90 + 0x1c) * 0x10);
      *puVar8 = CONCAT44(uStack_ec,puStack_f0);
      *(undefined4 *)(puVar8 + 1) = uStack_e8;
      *(int *)((int)puVar8 + 0xc) = iStack_e4;
      if (*(int *)(iStack_e4 + 4) != 0) {
        uStack_e8 = 0;
        iStack_e4 = 0x1743cc;
      }
      puVar8 = puVar8 + 2;
    }
    *(int *)(pcVar2 + 0x1c) = (int)puVar8 - *(int *)(pcVar2 + 0x18) >> 4;
    iVar7 = iStack_e4;
  }
  if (*(uint *)(iVar7 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))(puStack_f0);
  }
  puVar16 = (uint *)0x1743cc;
  if (uVar15 == 0) {
    puVar16 = puVar19;
  }
  if (puVar16[1] != 0) {
    (**(code **)((ulonglong)puVar16[1] * 4))(puVar10);
  }
  puVar6[1] = puVar6[1] + 1;
  iVar7 = 0x19033c;
  iStack_f4 = 0x19033c;
  uStack_f8 = 0x14c1;
  puVar9 = (undefined4 *)export::_Znwm(8);
  puVar9[1] = puVar6;
  *puVar9 = puVar22;
  pcVar2 = (char *)uStack_90;
  puStack_100 = puVar9;
  if (*(char *)uStack_90 == '\x01') {
    if (((char *)uStack_90)[1] == '\x01') {
      if (((char *)uStack_90)[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_e0,*(undefined4 *)((char *)uStack_90 + 0xc),
                   *(undefined4 *)((char *)uStack_90 + 0x10));
      }
      else {
        iStack_d8 = *(int *)((char *)uStack_90 + 0x14);
        uStack_e0 = *(undefined8 *)((char *)uStack_90 + 0xc);
      }
      unnamed_function_275(puVar9,&uStack_e0);
      if (iStack_d8 < 0) {
        unnamed_function_14769((undefined4)uStack_e0);
      }
    }
  }
  else {
    if (*(int *)((char *)uStack_90 + 0x28) == *(int *)((char *)uStack_90 + 0x2c)) {
      puVar10 = (undefined8 *)unnamed_function_180((char *)uStack_90 + 0x24,&puStack_100);
    }
    else {
      puVar10 = (undefined8 *)
                (*(int *)((char *)uStack_90 + 0x24) + *(int *)((char *)uStack_90 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar10 + 0xc) = 0x19033c;
      *puVar10 = CONCAT44(uStack_fc,puVar9);
      *(undefined4 *)(puVar10 + 1) = 0x14c1;
      iStack_f4 = 0x1743cc;
      uStack_f8 = 0;
      puVar10 = puVar10 + 2;
    }
    *(int *)(pcVar2 + 0x28) = (int)puVar10 - *(int *)(pcVar2 + 0x24) >> 4;
    iVar7 = iStack_f4;
  }
  if (*(uint *)(iVar7 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))(puStack_100);
  }
  puStack_bc = (uint *)0x19037c;
  uStack_c0 = 0x14bf;
  piVar11 = (int *)export::_Znwm(0x3c);
  puVar19 = puStack_bc;
  uVar15 = uStack_c0;
  *(undefined1 (*) [16])(piVar11 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar11 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar11 + 3) = ZEXT816(0);
  piVar11[1] = 1;
  piVar11[2] = 0;
  *piVar11 = 0x1779b8;
  piVar13 = piVar11 + 3;
  uVar12 = uStack_c8;
  piStack_8 = piVar13;
  piStack_4 = piVar11;
  if (*puStack_bc != 0) {
    uVar12 = (**(code **)((ulonglong)*puStack_bc * 4))(uStack_c8);
  }
  iStack_e4 = 0x19035c;
  uStack_e8 = 0x14c2;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[3] = uStack_c4;
  puVar6[2] = uVar12;
  puVar6[1] = piVar11;
  *puVar6 = piVar13;
  puVar6[5] = puVar19;
  puVar6[4] = uVar15;
  uVar17 = puVar19[1];
  pcVar2 = (char *)uStack_58;
  puStack_f0 = puVar6;
  if (*(char *)uStack_58 == '\x01') {
    if (((char *)uStack_58)[1] == '\0') {
      (**(code **)((ulonglong)uVar15 * 4))(&uStack_e0,puVar6 + 2,(char *)uStack_58 + 4);
      uStack_108 = uStack_e0;
      unnamed_function_258(puVar6,&uStack_108);
    }
  }
  else {
    if (*(int *)((char *)uStack_58 + 0x1c) == *(int *)((char *)uStack_58 + 0x20)) {
      puVar10 = (undefined8 *)unnamed_function_180((char *)uStack_58 + 0x18,&puStack_f0);
    }
    else {
      puVar10 = (undefined8 *)
                (*(int *)((char *)uStack_58 + 0x18) + *(int *)((char *)uStack_58 + 0x1c) * 0x10);
      *puVar10 = CONCAT44(uStack_ec,puVar6);
      *(undefined4 *)(puVar10 + 1) = uStack_e8;
      *(int *)((int)puVar10 + 0xc) = iStack_e4;
      if (*(int *)(iStack_e4 + 4) != 0) {
        uStack_e8 = 0;
        iStack_e4 = 0x1743cc;
      }
      puVar10 = puVar10 + 2;
    }
    *(int *)(pcVar2 + 0x1c) = (int)puVar10 - *(int *)(pcVar2 + 0x18) >> 4;
  }
  if (*(uint *)(iStack_e4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_e4 + 4) * 4))(puStack_f0);
  }
  puVar16 = (uint *)0x1743cc;
  if (uVar17 == 0) {
    puVar16 = puVar19;
  }
  if (puVar16[1] != 0) {
    (**(code **)((ulonglong)puVar16[1] * 4))(uVar12);
  }
  piVar11[1] = piVar11[1] + 1;
  iVar7 = 0x19036c;
  iStack_f4 = 0x19036c;
  uStack_f8 = 0x14c3;
  puVar6 = (undefined4 *)export::_Znwm(8);
  puVar6[1] = piVar11;
  *puVar6 = piVar13;
  pcVar2 = (char *)uStack_58;
  puStack_100 = puVar6;
  if (*(char *)uStack_58 == '\x01') {
    if (((char *)uStack_58)[1] == '\x01') {
      if (((char *)uStack_58)[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_e0,*(undefined4 *)((char *)uStack_58 + 0xc),
                   *(undefined4 *)((char *)uStack_58 + 0x10));
      }
      else {
        iStack_d8 = *(int *)((char *)uStack_58 + 0x14);
        uStack_e0 = *(undefined8 *)((char *)uStack_58 + 0xc);
      }
      unnamed_function_275(puVar6,&uStack_e0);
      if (iStack_d8 < 0) {
        unnamed_function_14769((undefined4)uStack_e0);
      }
    }
  }
  else {
    if (*(int *)((char *)uStack_58 + 0x28) == *(int *)((char *)uStack_58 + 0x2c)) {
      puVar10 = (undefined8 *)unnamed_function_180((char *)uStack_58 + 0x24,&puStack_100);
    }
    else {
      puVar10 = (undefined8 *)
                (*(int *)((char *)uStack_58 + 0x24) + *(int *)((char *)uStack_58 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar10 + 0xc) = 0x19036c;
      *puVar10 = CONCAT44(uStack_fc,puVar6);
      *(undefined4 *)(puVar10 + 1) = 0x14c3;
      iStack_f4 = 0x1743cc;
      uStack_f8 = 0;
      puVar10 = puVar10 + 2;
    }
    *(int *)(pcVar2 + 0x28) = (int)puVar10 - *(int *)(pcVar2 + 0x24) >> 4;
    iVar7 = iStack_f4;
  }
  if (*(uint *)(iVar7 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))(puStack_100);
  }
  if (puStack_bc[1] != 0) {
    (**(code **)((ulonglong)puStack_bc[1] * 4))(uStack_c8);
  }
  piVar11 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar7 = piVar11[2];
    if ((iVar7 == 0) || (piVar11[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (puStack_94[1] != 0) {
    (**(code **)((ulonglong)puStack_94[1] * 4))(puStack_a0);
  }
  if (iStack_b0 < 0) {
    unnamed_function_14769((undefined4)uStack_b8);
  }
  piVar11 = uStack_90._4_4_;
  if ((uStack_90._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
    iVar7 = piVar11[2];
    if ((iVar7 == 0) || (piVar11[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (uStack_78._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_80);
  }
  piVar11 = (int *)param2[1];
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  auStack_28 = param3[1];
  auStack_38 = *param3;
  iVar7 = *(int *)(param3[2] + 8);
  uVar18 = *(undefined4 *)param3[2];
  uVar12 = *(undefined4 *)(param3[2] + 4);
  puVar19 = *(uint **)(param3[2] + 0xc);
  if (*puVar19 != 0) {
    uVar18 = (**(code **)((ulonglong)*puVar19 * 4))(uVar18);
  }
  puStack_c = (uint *)0x1903c8;
  uStack_10 = 0x14c6;
  piStack_18 = (int *)export::_Znwm(0x38);
  *(ulonglong *)(piStack_18 + 10) = CONCAT44(uVar12,uVar18);
  *(undefined1 (*) [16])(piStack_18 + 6) = auStack_28;
  *(undefined1 (*) [16])(piStack_18 + 2) = auStack_38;
  piStack_18[1] = (int)piVar11;
  *piStack_18 = iVar14;
  piStack_18[0xd] = (int)puVar19;
  piStack_18[0xc] = iVar7;
  if (*puVar19 != 0) {
    iVar14 = (**(code **)((ulonglong)*puVar19 * 4))(uVar18);
    piStack_18[10] = iVar14;
  }
  puVar6 = (undefined4 *)export::_Znwm(0x3c);
  puVar16 = puStack_c;
  uVar15 = uStack_10;
  *(undefined1 (*) [16])(puVar6 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar6 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar6 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar6 + 1) = 1;
  *puVar6 = 0x190394;
  param1[1] = puVar6;
  puVar22 = puVar6 + 3;
  *param1 = puVar22;
  piVar13 = piStack_18;
  if (*puStack_c != 0) {
    piVar13 = (int *)(**(code **)((ulonglong)*puStack_c * 4))(piStack_18);
  }
  uStack_58._4_4_ = (int *)0x1903a8;
  uStack_58._0_4_ = (char *)0x14c7;
  puVar9 = (undefined4 *)export::_Znwm(0x18);
  piVar4 = piStack_8;
  puVar9[3] = uStack_14;
  puVar9[2] = piVar13;
  puVar9[1] = puVar6;
  *puVar9 = puVar22;
  puVar9[5] = puVar16;
  puVar9[4] = uVar15;
  uStack_60._0_4_ = puVar9;
  uVar17 = puVar16[1];
  if ((char)*piStack_8 == '\x01') {
    if (*(char *)((int)piStack_8 + 1) == '\0') {
      (**(code **)((ulonglong)uVar15 * 4))(&uStack_50,puVar9 + 2,piStack_8 + 1);
      uStack_78 = uStack_50;
      unnamed_function_258(puVar9,&uStack_78);
    }
  }
  else {
    if (piStack_8[7] == piStack_8[8]) {
      puVar10 = (undefined8 *)unnamed_function_180(piStack_8 + 6,&uStack_60);
    }
    else {
      puVar10 = (undefined8 *)(piStack_8[6] + piStack_8[7] * 0x10);
      *puVar10 = uStack_60;
      *(char **)(puVar10 + 1) = (char *)uStack_58;
      *(int **)((int)puVar10 + 0xc) = uStack_58._4_4_;
      if (*(int *)((int)uStack_58._4_4_ + 4) != 0) {
        uStack_58._0_4_ = (char *)0x0;
        uStack_58._4_4_ = (int *)0x1743cc;
      }
      puVar10 = puVar10 + 2;
    }
    piVar4[7] = (int)puVar10 - piVar4[6] >> 4;
  }
  if (*(uint *)((int)uStack_58._4_4_ + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)((int)uStack_58._4_4_ + 4) * 4))((undefined4)uStack_60);
  }
  puVar20 = (uint *)0x1743cc;
  if (uVar17 == 0) {
    puVar20 = puVar16;
  }
  if (puVar20[1] != 0) {
    (**(code **)((ulonglong)puVar20[1] * 4))(piVar13);
  }
  puVar6[1] = puVar6[1] + 1;
  auVar5 = (undefined1  [4])0x1903b8;
  _auStack_68 = 0x1903b800000000;
  auStack_68 = (undefined1  [4])0x14c8;
  puVar9 = (undefined4 *)export::_Znwm(8);
  piVar13 = piStack_8;
  puVar9[1] = puVar6;
  *puVar9 = puVar22;
  uStack_70 = CONCAT44(uStack_70._4_4_,puVar9);
  if ((char)*piStack_8 == '\x01') {
    if (*(char *)((int)piStack_8 + 1) == '\x01') {
      if (*(char *)((int)piStack_8 + 0x17) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_50,piStack_8[3],piStack_8[4]);
      }
      else {
        uStack_48 = CONCAT44(uStack_48._4_4_,piStack_8[5]);
        uStack_50 = *(ulonglong *)(piStack_8 + 3);
      }
      unnamed_function_275(puVar9,&uStack_50);
      if (uStack_48._3_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_50);
      }
    }
  }
  else {
    if (piStack_8[10] == piStack_8[0xb]) {
      puVar10 = (undefined8 *)unnamed_function_180(piStack_8 + 9,&uStack_70);
    }
    else {
      puVar10 = (undefined8 *)(piStack_8[9] + piStack_8[10] * 0x10);
      *(undefined4 *)((int)puVar10 + 0xc) = 0x1903b8;
      *puVar10 = uStack_70;
      *(undefined4 *)(puVar10 + 1) = 0x14c8;
      _auStack_68 = 0x1743cc00000000;
      auVar1._12_4_ = 0;
      auVar1._0_12_ = _auStack_64;
      _auStack_68 = auVar1 << 0x20;
      puVar10 = puVar10 + 2;
    }
    piVar13[10] = (int)puVar10 - piVar13[9] >> 4;
    auVar5 = auStack_64;
  }
  if (*(uint *)((int)auVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)((int)auVar5 + 4) * 4))((undefined4)uStack_70);
  }
  if (puStack_c[1] != 0) {
    (**(code **)((ulonglong)puStack_c[1] * 4))(piStack_18);
  }
  if (puVar19[1] != 0) {
    (**(code **)((ulonglong)puVar19[1] * 4))(uVar18);
  }
  piVar13 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar14 = piStack_4[1], piStack_4[1] = iVar14 + -1, iVar14 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar14 = piVar13[2];
    if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  if ((piVar11 != (int *)0x0) && (iVar14 = piVar11[1], piVar11[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar14 = piVar11[2];
    if ((iVar14 == 0) || (piVar11[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  return;
}



/* F4105   WASM index 4105  Address 0x80431e2e */

void unnamed_function_4105(int *param1,undefined4 *param2,int *param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 uVar5;
  undefined8 uVar6;
  double dVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  float *pfVar23;
  undefined8 *puVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  int *piVar30;
  int *param1_00;
  int *piVar31;
  undefined4 *puVar32;
  undefined8 *puVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 (*param4) [16];
  uint uVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  uint uVar47;
  int *piVar48;
  int *piVar49;
  double dVar50;
  double dVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  int iVar59;
  double dVar60;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [4];
  undefined2 uStack_194;
  unkbyte10 Stack_192;
  undefined1 auStack_191 [9];
  undefined8 uStack_188;
  undefined8 uStack_180;
  double dStack_178;
  int iStack_170;
  uint uStack_16c;
  uint uStack_168;
  undefined8 uStack_164;
  int iStack_15c;
  int iStack_158;
  uint uStack_154;
  undefined8 uStack_150;
  int iStack_148;
  int iStack_144;
  uint uStack_140;
  undefined8 uStack_13c;
  int iStack_134;
  int iStack_130;
  uint uStack_12c;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  double dStack_110;
  undefined1 auStack_e0 [16];
  double dStack_d0;
  undefined1 auStack_c0 [16];
  double dStack_b0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  undefined8 uStack_70;
  undefined8 *puStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  undefined8 *puStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 **ppuStack_44;
  int aiStack_40 [2];
  undefined8 *puStack_38;
  undefined2 uStack_34;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  char cStack_2d;
  int *piStack_2c;
  int *piStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int *piStack_18;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iVar12 = 0;
  iVar59 = 0;
  iVar10 = 0;
  uVar43 = 0;
  iVar9 = 0;
  uVar20 = 0;
  iVar21 = 0;
  dVar38 = 0.0;
  dVar39 = 0.0;
  piVar13 = (int *)*param2;
  if (*param3 == 0) {
    piVar13 = (int *)*piVar13;
    aiStack_40[0] = *piVar13;
    if (-1 < *(char *)((int)piVar13 + 0xb)) {
      aiStack_40[0] = (int)piVar13;
    }
    unnamed_function_7048(2,0x1366eb,aiStack_40);
    param1[0] = 0;
    param1[1] = 0;
    return;
  }
  piVar14 = (int *)*piVar13;
  param4 = (undefined1 (*) [16])(piVar13 + 4);
  if ((char)piVar13[2] == '\0') {
    param4 = (undefined1 (*) [16])0x0;
  }
  dVar34 = *(double *)(piVar14 + 0xc);
  dVar35 = *(double *)(piVar14 + 0xe);
  uStack_180 = CONCAT44((int)((ulonglong)uStack_180 >> 0x20),1);
  uStack_188 = 0;
  auVar40._8_8_ = 0;
  auVar40._0_8_ = *(double *)(piVar14 + 0x10) * 0.017453292519943295;
  _auStack_198 = auVar40 << 0x40;
  piStack_58 = (int *)0x0;
  uStack_54 = 0;
  puStack_68 = (undefined8 *)0x0;
  piStack_64 = (int *)0x0;
  uStack_60 = 0;
  puStack_5c = (undefined8 *)0x0;
  uStack_50 = 0x3ff0000000000000;
  unnamed_function_4133(&puStack_68,0.0,*(double *)(piVar14 + 0x10) * 0.017453292519943295,0.0,1);
  memory_copy(0,0,0x80,0x190270,auStack_120);
  uStack_70 = *(undefined8 *)(piVar14 + 10);
  _auStack_80 = *(undefined1 (*) [16])(piVar14 + 6);
  uStack_88 = 0x3ff0000000000000;
  uStack_90 = 0x3ff0000000000000;
  uStack_98 = 0x3ff0000000000000;
  dVar36 = CEIL(dVar35 * 0.0625);
  if (96.0 <= dVar36) {
    dVar36 = 96.0;
  }
  if (dVar36 <= 1.0) {
    dVar36 = 1.0;
  }
  uVar15 = (uint)dVar36;
  dVar36 = CEIL(dVar34 * 0.0625);
  if (96.0 <= dVar36) {
    dVar36 = 96.0;
  }
  if (dVar36 <= 1.0) {
    dVar36 = 1.0;
  }
  uVar16 = (uint)dVar36;
  unnamed_function_4140(auStack_120,auStack_80,&puStack_68,&uStack_98);
  if (param4 == (undefined1 (*) [16])0x0) {
    auVar40 = ZEXT816(0);
  }
  else {
    dVar39 = *(double *)param4[1];
    auVar40 = *param4;
  }
  iVar17 = uVar15 + 1;
  iVar18 = iVar17 * (uVar16 + 1);
  uVar19 = iVar18 * 3;
  if (iVar18 == 0) {
    iVar22 = 0;
  }
  else {
    if (0x3fffffff < uVar19) {
code_r0x80432580:
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar22 = iVar18 * 0xc;
    iVar12 = export::_Znwm(iVar22);
    if (iVar22 != 0) {
      memory_fill(0,iVar22,0,iVar12);
    }
    iVar59 = export::_Znwm(iVar22);
    if (iVar22 != 0) {
      memory_fill(0,iVar22,0,iVar59);
    }
    uVar20 = iVar18 * 2;
    if (0x3fffffff < uVar20) goto code_r0x80432580;
    iVar21 = iVar18 * 8;
    iVar9 = export::_Znwm(iVar21);
    if (iVar21 != 0) {
      memory_fill(0,iVar21,0,iVar9);
    }
    iVar21 = iVar21 >> 2;
    iVar22 = iVar22 >> 2;
  }
  if ((int)uVar16 < 0) {
    dVar7 = INFINITY;
    dVar36 = -INFINITY;
    dVar39 = -INFINITY;
    dVar38 = INFINITY;
    uVar6 = 0x7ff0000000000000;
    uVar8 = 0xfff0000000000000;
  }
  else {
    auVar41._8_8_ = 0xfff0000000000000;
    auVar41._0_8_ = 0xfff0000000000000;
    auVar42._8_8_ = 0x7ff0000000000000;
    auVar42._0_8_ = 0x7ff0000000000000;
    dVar36 = -INFINITY;
    dVar7 = INFINITY;
    do {
      if (-1 < (int)uVar15) {
        iVar46 = iVar10 * 0xc;
        pfVar23 = (float *)(iVar9 + iVar10 * 8);
        dVar37 = 0.0;
        dVar50 = (dVar34 * dVar38) / (double)uVar16 - dVar34 * 0.5;
        iVar25 = iVar59;
        iVar28 = iVar12;
        iVar45 = iVar17;
        do {
          puVar24 = (undefined8 *)(iVar28 + iVar46);
          dVar60 = (dVar35 * dVar37) / (double)(int)uVar15 - dVar35 * 0.5;
          dVar51 = dStack_b0 + dStack_110 * dVar50 + dVar60 * dStack_d0;
          *(float *)(puVar24 + 1) = (float)(dVar51 - dVar39);
          auVar52._0_8_ = auStack_c0._0_8_ + auStack_120._0_8_ * dVar50 + dVar60 * auStack_e0._0_8_;
          auVar52._8_8_ = auStack_c0._8_8_ + auStack_120._8_8_ * dVar50 + dVar60 * auStack_e0._8_8_;
          *puVar24 = CONCAT44((float)(auVar52._8_8_ - auVar40._8_8_),
                              (float)(auVar52._0_8_ - auVar40._0_8_));
          *pfVar23 = (float)(dVar38 / (double)uVar16);
          pfVar23[1] = (float)(dVar37 / (double)(int)uVar15);
          puVar24 = (undefined8 *)(iVar25 + iVar46);
          *(undefined4 *)(puVar24 + 1) = 0;
          *puVar24 = 0x3f80000000000000;
          dVar60 = dVar51;
          if (dVar51 <= dVar36) {
            dVar60 = dVar36;
          }
          dVar36 = dVar60;
          if (dVar7 <= dVar51) {
            dVar51 = dVar7;
          }
          dVar7 = dVar51;
          auVar41 = f64x2_pmax(auVar52,auVar41);
          auVar42 = f64x2_pmin(auVar52,auVar42);
          iVar28 = iVar28 + 0xc;
          iVar25 = iVar25 + 0xc;
          pfVar23 = pfVar23 + 2;
          dVar37 = dVar37 + 1.0;
          iVar10 = iVar10 + 1;
          iVar45 = iVar45 + -1;
        } while (iVar45 != 0);
      }
      uVar8 = auVar41._0_8_;
      dVar38 = dVar38 + 1.0;
      bVar1 = uVar16 != uVar43;
      uVar43 = uVar43 + 1;
    } while (bVar1);
    dVar39 = auVar41._8_8_ + 0.5;
    dVar38 = auVar42._8_8_ + -0.5;
    uVar6 = auVar42._0_8_;
  }
  uVar43 = uVar15 * uVar16 * 6;
  if (uVar43 == 0) {
    iVar10 = 0;
    uVar26 = 0;
  }
  else {
    if (0x3fffffff < uVar43) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar25 = uVar15 * uVar16 * 0x18;
    iVar10 = export::_Znwm(iVar25);
    if (iVar25 != 0) {
      memory_fill(0,iVar25,0,iVar10);
    }
    uVar26 = iVar25 >> 2;
  }
  if ((0 < (int)uVar16) && (0 < (int)uVar15)) {
    iVar28 = 0;
    uVar29 = 0;
    iVar25 = 0;
    uVar27 = uVar15;
    do {
      if (uVar15 == 1) {
        uVar47 = 0;
code_r0x804324fa:
        piVar11 = (int *)(iVar10 + iVar25 * 4);
        iVar45 = uVar47 + iVar17 * uVar29;
        *piVar11 = iVar45;
        iVar46 = uVar15 + iVar45 + 1;
        piVar11[5] = iVar46;
        piVar11[4] = uVar15 + iVar45 + 2;
        piVar11[3] = iVar45 + 1;
        piVar11[2] = iVar46;
        piVar11[1] = iVar45 + 1;
        iVar25 = iVar25 + 6;
      }
      else {
        piVar11 = (int *)(iVar10 + iVar25 * 4);
        uVar47 = 0;
        do {
          iVar44 = uVar47 + iVar28;
          *piVar11 = iVar44;
          iVar45 = uVar27 + uVar47;
          iVar46 = iVar45 + 2;
          piVar11[0xb] = iVar46;
          piVar11[10] = iVar45 + 3;
          piVar11[9] = iVar44 + 2;
          piVar11[8] = iVar46;
          piVar11[7] = iVar44 + 2;
          iVar44 = iVar44 + 1;
          piVar11[6] = iVar44;
          piVar11[5] = iVar45 + 1;
          piVar11[4] = iVar46;
          piVar11[3] = iVar44;
          piVar11[2] = iVar45 + 1;
          piVar11[1] = iVar44;
          piVar11 = piVar11 + 0xc;
          iVar25 = iVar25 + 0xc;
          uVar47 = uVar47 + 2;
        } while ((uVar15 & 0x7ffffffe) != uVar47);
        if ((uVar15 & 1) != 0) goto code_r0x804324fa;
      }
      uVar27 = uVar27 + iVar17;
      iVar28 = iVar17 + iVar28;
      uVar29 = uVar29 + 1;
    } while (uVar29 != uVar16);
  }
  piVar11 = (int *)export::_Znwm(0xf0);
  auVar40 = _auStack_198;
  *piVar11 = 0x175754;
  piVar11[1] = 0;
  piVar11[2] = 0;
  memory_fill(0,0xa8,0,piVar11 + 0x12);
  iVar17 = iRam001e4880 + 1;
  auVar53._8_8_ = 0xfff0000000000000;
  auVar53._0_8_ = 0xfff0000000000000;
  iRam001e4880 = iVar17;
  *(undefined1 (*) [16])(piVar11 + 0x1c) = auVar53;
  auVar54._8_8_ = 0xfff0000000000000;
  auVar54._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(piVar11 + 0x18) = auVar54;
  auVar55._8_8_ = 0x7ff0000000000000;
  auVar55._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(piVar11 + 0x14) = auVar55;
  piVar11[4] = iVar17;
  *(undefined1 (*) [16])(piVar11 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar11 + 9) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar11 + 0xd) = ZEXT816(0);
  piVar11[0x20] = 0;
  piVar11[0x21] = 0;
  *(undefined2 *)(piVar11 + 0x12) = 0;
  piVar11[0x11] = -1;
  *(undefined1 (*) [16])(piVar11 + 0x22) = ZEXT816(0);
  piVar11[0x29] = 0x7fffffff;
  piVar11[0x2a] = -1;
  *(undefined1 *)(piVar11 + 0x28) = 0;
  piVar11[0x26] = 0;
  piVar11[0x27] = -0x40100000;
  piVar11[0x2f] = 0;
  piVar11[0x30] = 0x3f800000;
  *(undefined1 (*) [16])(piVar11 + 0x2b) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar11 + 0x36) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar11 + 0x31) = ZEXT816(0);
  piVar11[0x35] = 0x3f800000;
  piVar11[0x3a] = 0x3f800000;
  auStack_191[1] = 0;
  _auStack_198 = 0x6e6f697469736f70;
  auVar41 = _auStack_198;
  auStack_191._5_4_ = auVar40._12_4_;
  _auStack_198 = auVar41._0_11_;
  auStack_191[4] = 8;
  iStack_134 = iVar12;
  iStack_130 = iVar22;
  uStack_12c = uVar19;
  unnamed_function_6753(&uStack_128,&iStack_134,3);
  uStack_1a0 = uStack_128;
  piVar49 = piVar11 + 4;
  unnamed_function_6758(piVar49,auStack_198,&uStack_1a0);
  if (iStack_134 != 0) {
    iStack_130 = 0;
    unnamed_function_14769(iStack_134);
  }
  if (auStack_191[4] < '\0') {
    unnamed_function_14769(auStack_198);
  }
  auStack_191[4] = 6;
  auVar3._9_7_ = 0;
  auVar3._0_9_ = auStack_191;
  _auStack_198 = auVar3 << 0x38;
  uStack_194 = uRam0013c47b;
  auStack_198 = (undefined1  [4])uRam0013c477;
  iStack_148 = iVar59;
  iStack_144 = iVar22;
  uStack_140 = uVar19;
  unnamed_function_6753(&uStack_13c,&iStack_148,3);
  uStack_1a8 = uStack_13c;
  unnamed_function_6758(piVar49,auStack_198,&uStack_1a8);
  if (iStack_148 != 0) {
    iStack_144 = 0;
    unnamed_function_14769(iStack_148);
  }
  if (auStack_191[4] < '\0') {
    unnamed_function_14769(auStack_198);
  }
  auVar40 = _auStack_198;
  auVar4._13_3_ = 0;
  auVar4._0_13_ = stack0xfffffe6b;
  _auStack_198 = auVar4 << 0x18;
  auStack_198._0_2_ = 0x7675;
  auVar41 = _auStack_198;
  auStack_191._5_4_ = auVar40._12_4_;
  _auStack_198 = auVar41._0_11_;
  auStack_191[4] = 2;
  iStack_15c = iVar9;
  iStack_158 = iVar21;
  uStack_154 = uVar20;
  unnamed_function_6753(&uStack_150,&iStack_15c,2);
  uStack_1b0 = uStack_150;
  unnamed_function_6758(piVar49,auStack_198,&uStack_1b0);
  if (iStack_15c != 0) {
    iStack_158 = 0;
    unnamed_function_14769(iStack_15c);
  }
  if (auStack_191[4] < '\0') {
    unnamed_function_14769(auStack_198);
  }
  iStack_170 = iVar10;
  uStack_16c = uVar26;
  uStack_168 = uVar43;
  unnamed_function_6755(&uStack_164,&iStack_170);
  piVar30 = (int *)piVar11[0xc];
  *(undefined8 *)(piVar11 + 0xb) = uStack_164;
  if ((piVar30 != (int *)0x0) && (iVar12 = piVar30[1], piVar30[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar12 = piVar30[2];
    if ((iVar12 == 0) || (piVar30[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  if (iStack_170 != 0) {
    uStack_16c = 0;
    unnamed_function_14769(iStack_170);
  }
  piVar30 = (int *)export::_Znwm(0xa0);
  *piVar30 = 0x18d24c;
  piVar30[1] = 0;
  piVar30[2] = 0;
  param1_00 = piVar30 + 4;
  memory_fill(0,0x90,0,param1_00);
  auVar56._8_8_ = 0xfff0000000000000;
  auVar56._0_8_ = 0xfff0000000000000;
  *(undefined1 (*) [16])(piVar30 + 0x1a) = auVar56;
  auVar57._8_8_ = 0xfff0000000000000;
  auVar57._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(piVar30 + 0x16) = auVar57;
  auVar58._8_8_ = 0x7ff0000000000000;
  auVar58._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(piVar30 + 0x12) = auVar58;
  *(undefined1 (*) [16])(piVar30 + 0x1e) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar30 + 0x22) = ZEXT816(0);
  *(undefined1 *)(piVar30 + 0x26) = 0;
  piVar31 = piVar30 + 0x1e;
  iVar59 = 0xc;
  iVar12 = piVar14[4];
  if (-1 < *(char *)((int)piVar14 + 0x17)) {
    iVar12 = (int)*(char *)((int)piVar14 + 0x17);
  }
  if (iVar12 == 0) {
    iVar59 = 0;
  }
  piVar48 = (int *)((int)piVar14 + iVar59);
  if (param1_00 != piVar48) {
    if (*(char *)((int)piVar48 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,*piVar48,piVar48[1]);
    }
    else {
      piVar30[6] = piVar48[2];
      *(undefined8 *)param1_00 = *(undefined8 *)piVar48;
    }
  }
  *(double *)(piVar30 + 0x1c) = dVar36;
  *(double *)(piVar30 + 0x1a) = dVar39;
  *(undefined8 *)(piVar30 + 0x18) = uVar8;
  *(double *)(piVar30 + 0x16) = dVar7;
  *(double *)(piVar30 + 0x14) = dVar38;
  *(undefined8 *)(piVar30 + 0x12) = uVar6;
  *(double *)(piVar30 + 0x10) = (double)iVar18;
  *(double *)(piVar30 + 0xe) =
       (double)(int)uVar16 * (double)(int)uVar15 + (double)(int)uVar16 * (double)(int)uVar15;
  if (piVar31 != piVar14) {
    iVar12 = (int)*(char *)((int)piVar14 + 0xb);
    if (*(char *)((int)piVar30 + 0x83) < '\0') {
      piVar48 = (int *)*piVar14;
      if (-1 < iVar12) {
        piVar48 = piVar14;
      }
      iVar59 = piVar14[1];
      if (-1 < iVar12) {
        iVar59 = iVar12;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar31,piVar48,iVar59);
    }
    else if (iVar12 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar31,*piVar14,piVar14[1]);
    }
    else {
      piVar30[0x20] = piVar14[2];
      *(undefined8 *)piVar31 = *(undefined8 *)piVar14;
    }
  }
  piVar31 = piVar30 + 0x21;
  if (piVar31 != piVar14) {
    iVar12 = (int)*(char *)((int)piVar14 + 0xb);
    if (*(char *)((int)piVar30 + 0x8f) < '\0') {
      piVar48 = (int *)*piVar14;
      if (-1 < iVar12) {
        piVar48 = piVar14;
      }
      iVar59 = piVar14[1];
      if (-1 < iVar12) {
        iVar59 = iVar12;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar31,piVar48,iVar59);
    }
    else if (iVar12 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar31,*piVar14,piVar14[1]);
    }
    else {
      piVar30[0x23] = piVar14[2];
      *(undefined8 *)piVar31 = *(undefined8 *)piVar14;
    }
  }
  *(undefined1 *)(piVar30 + 0x26) = 1;
  piVar14 = (int *)export::_Znwm(0x18);
  piVar14[5] = 0;
  *piVar14 = 0x18d3a0;
  *(undefined1 (*) [16])(piVar14 + 1) = ZEXT816(0);
  piVar30[1] = piVar30[1] + 1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (double)uVar26;
  _auStack_198 = auVar2 << 0x40;
  uStack_180 = 0;
  uStack_188 = CONCAT44(piVar30,param1_00);
  piVar31 = piVar14 + 3;
  dStack_178 = (double)iVar18;
  iVar12 = unnamed_function_3332(piVar31,auStack_198);
  piVar14[4] = (iVar12 - piVar14[3]) / 0x28;
  if ((cRam001ddf40 != '\0') && (*(char *)(piVar13[0xd] + 8) == '\0')) {
    piStack_58 = (int *)0x0;
    uStack_54 = 0;
    puStack_68 = (undefined8 *)0x0;
    piStack_64 = (int *)0x0;
    uStack_60 = 0;
    puStack_5c = (undefined8 *)0x0;
    if (param4 == (undefined1 (*) [16])0x0) {
      param4 = (undefined1 (*) [16])&puStack_68;
    }
    unnamed_function_4112(piVar49,piVar31,piVar13 + 10,param4);
  }
  uStack_60 = CONCAT13(7,(undefined3)uStack_60);
  puStack_68 = puRam00134a9a;
  piStack_64 = (int *)(uint)uRam00134a9e;
  ppuStack_44 = &puStack_68;
  uStack_98 = CONCAT44(uStack_98._4_4_,piVar11 + 0x36);
  unnamed_function_569(auStack_80,&uStack_98,ppuStack_44,&ppuStack_44);
  piVar14[1] = piVar14[1] + 1;
  *(int **)(auStack_80._0_4_ + 0x14) = piVar31;
  piVar48 = *(int **)(auStack_80._0_4_ + 0x18);
  *(int **)(auStack_80._0_4_ + 0x18) = piVar14;
  if ((piVar48 != (int *)0x0) && (iVar12 = piVar48[1], piVar48[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar48 + 8) * 4))(piVar48);
    iVar12 = piVar48[2];
    if ((iVar12 == 0) || (piVar48[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar48 + 0x10) * 4))(piVar48);
    }
  }
  if (uStack_60 < 0) {
    unnamed_function_14769(puStack_68);
  }
  unnamed_function_6762(piVar49);
  piVar11[1] = piVar11[1] + 1;
  piVar14[1] = piVar14[1] + 1;
  piVar30[1] = piVar30[1] + 1;
  piVar48 = uStack_188._4_4_;
  piStack_2c = piVar49;
  piStack_28 = piVar11;
  piStack_24 = piVar31;
  piStack_20 = piVar14;
  piStack_1c = param1_00;
  piStack_18 = piVar30;
  if ((uStack_188._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_188._4_4_[1], uStack_188._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_188._4_4_ + 8) * 4))(uStack_188._4_4_);
    iVar12 = piVar48[2];
    if ((iVar12 == 0) || (piVar48[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar48 + 0x10) * 4))(piVar48);
    }
  }
  iVar12 = piVar14[1];
  piVar14[1] = iVar12 + -1;
  if (iVar12 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar12 = piVar14[2];
    if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  iVar12 = piVar30[1];
  piVar30[1] = iVar12 + -1;
  if (iVar12 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar12 = piVar30[2];
    if ((iVar12 == 0) || (piVar30[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  iVar12 = piVar11[1];
  piVar11[1] = iVar12 + -1;
  if (iVar12 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar12 = piVar11[2];
    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  unnamed_function_1167(param1,&piStack_2c,param3);
  cStack_2d = '\x06';
  puStack_38 = puRam0014617d;
  uStack_34 = uRam00146181;
  uStack_32 = 0;
  ppuStack_10 = &puStack_38;
  iStack_4 = *param1 + 0x218;
  unnamed_function_684(aiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
  if (*(char *)(aiStack_c[0] + 0x1f) < '\0') {
    *(undefined4 *)(aiStack_c[0] + 0x18) = 4;
    puVar32 = *(undefined4 **)(aiStack_c[0] + 0x14);
  }
  else {
    *(undefined1 *)(aiStack_c[0] + 0x1f) = 4;
    puVar32 = (undefined4 *)(aiStack_c[0] + 0x14);
  }
  *(undefined1 *)(puVar32 + 1) = 0;
  *puVar32 = 0x706f7270;
  if (cStack_2d < '\0') {
    unnamed_function_14769(puStack_38);
  }
  piVar14 = (int *)*piVar13;
  cStack_2d = '\t';
  uStack_2f = 0;
  puStack_38 = (undefined8 *)uRam00147910;
  uStack_34 = (undefined2)((ulonglong)uRam00147910 >> 0x20);
  uStack_32 = (undefined1)((ulonglong)uRam00147910 >> 0x30);
  uStack_31 = (undefined1)((ulonglong)uRam00147910 >> 0x38);
  uStack_30 = uRam00147918;
  ppuStack_10 = &puStack_38;
  iStack_4 = *param1 + 0x218;
  unnamed_function_684(aiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
  piVar11 = (int *)(aiStack_c[0] + 0x14);
  if (piVar14 != piVar11) {
    iVar12 = (int)*(char *)((int)piVar14 + 0xb);
    if (*(char *)(aiStack_c[0] + 0x1f) < '\0') {
      piVar49 = (int *)*piVar14;
      if (-1 < iVar12) {
        piVar49 = piVar14;
      }
      iVar59 = piVar14[1];
      if (-1 < iVar12) {
        iVar59 = iVar12;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar11,piVar49,iVar59);
    }
    else if (iVar12 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar11,*piVar14,piVar14[1]);
    }
    else {
      *(int *)(aiStack_c[0] + 0x1c) = piVar14[2];
      *(undefined8 *)piVar11 = *(undefined8 *)piVar14;
    }
  }
  if (cStack_2d < '\0') {
    unnamed_function_14769(puStack_38);
  }
  uStack_2e = 0;
  cStack_2d = '\n';
  puStack_38 = (undefined8 *)uRam00140bff;
  uStack_34 = (undefined2)((ulonglong)uRam00140bff >> 0x20);
  uStack_32 = (undefined1)((ulonglong)uRam00140bff >> 0x30);
  uStack_31 = (undefined1)((ulonglong)uRam00140bff >> 0x38);
  uStack_30 = (undefined1)uRam00140c07;
  uStack_2f = (undefined1)((ushort)uRam00140c07 >> 8);
  ppuStack_10 = &puStack_38;
  iStack_4 = *param1 + 0x22c;
  unnamed_function_569(aiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
  iVar12 = *piVar13;
  iVar59 = piVar13[1];
  if (iVar59 != 0) {
    *(int *)(iVar59 + 4) = *(int *)(iVar59 + 4) + 1;
  }
  *(int *)(aiStack_c[0] + 0x14) = iVar12;
  piVar14 = *(int **)(aiStack_c[0] + 0x18);
  *(int *)(aiStack_c[0] + 0x18) = iVar59;
  if ((piVar14 != (int *)0x0) && (iVar12 = piVar14[1], piVar14[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar12 = piVar14[2];
    if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (cStack_2d < '\0') {
    unnamed_function_14769(puStack_38);
  }
  iVar12 = *param1;
  puStack_38 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_38 + 0xb) = 0;
  *puStack_38 = CONCAT17((undefined1)uRam001426f3,uRam001426ec);
  *(undefined4 *)((int)puStack_38 + 7) = uRam001426f3;
  uStack_34 = 0xb;
  uStack_32 = 0;
  uStack_31 = 0;
  uStack_30 = 0x10;
  uStack_2f = 0;
  uStack_2e = 0;
  cStack_2d = -0x80;
  ppuStack_10 = &puStack_38;
  iStack_4 = iVar12 + 0x22c;
  unnamed_function_569(aiStack_c,&iStack_4,ppuStack_10,&ppuStack_10);
  iVar12 = *param3;
  iVar59 = param3[1];
  if (iVar59 != 0) {
    *(int *)(iVar59 + 4) = *(int *)(iVar59 + 4) + 1;
  }
  *(int *)(aiStack_c[0] + 0x14) = iVar12;
  piVar14 = *(int **)(aiStack_c[0] + 0x18);
  *(int *)(aiStack_c[0] + 0x18) = iVar59;
  if ((piVar14 != (int *)0x0) && (iVar12 = piVar14[1], piVar14[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar12 = piVar14[2];
    if ((iVar12 == 0) || (piVar14[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (cStack_2d < '\0') {
    unnamed_function_14769(puStack_38);
  }
  iVar12 = *param3;
  puStack_38 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_38 + 0xd) = 0;
  *puStack_38 = CONCAT35(uRam00137f33,uRam00137f2e);
  *(ulonglong *)((int)puStack_38 + 5) = CONCAT53(uRam00137f36,uRam00137f33);
  uStack_34 = 0xd;
  uStack_32 = 0;
  uStack_31 = 0;
  uStack_30 = 0x10;
  uStack_2f = 0;
  uStack_2e = 0;
  cStack_2d = -0x80;
  iVar12 = unnamed_function_172(iVar12 + 0xd4,&puStack_38);
  if (iVar12 == 0) {
    dVar38 = 0.0;
  }
  else {
    dVar38 = *(double *)(iVar12 + 0x18);
  }
  if (cStack_2d < '\0') {
    unnamed_function_14769(puStack_38);
  }
  iVar12 = *param1;
  *(undefined1 *)(iVar12 + 0x198) = 0;
  if (dVar38 == 0.0) {
    dVar38 = 2.0;
  }
  *(double *)(iVar12 + 0x1f8) = dVar38;
  if ((char)piVar13[2] == '\x01') {
    *(undefined8 *)(iVar12 + 0x40) = *(undefined8 *)(piVar13 + 8);
    *(undefined1 (*) [16])(iVar12 + 0x30) = *(undefined1 (*) [16])(piVar13 + 4);
  }
  unnamed_function_6810(iVar12);
  iVar12 = *param1;
  iVar59 = *piVar13;
  piVar13 = (int *)0x0;
  if (*(int *)(iVar12 + 0x38c) == 0) {
    puStack_5c = (undefined8 *)0x0;
    piStack_58 = (int *)0x0;
  }
  else {
    puStack_5c = (undefined8 *)**(undefined4 **)(iVar12 + 0x388);
    piStack_58 = (int *)(*(undefined4 **)(iVar12 + 0x388))[1];
    if (piStack_58 == (int *)0x0) {
      piVar13 = (int *)0x0;
    }
    else {
      piStack_58[1] = piStack_58[1] + 1;
      piVar13 = piStack_58;
    }
  }
  puVar24 = puStack_5c;
  puStack_68 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_68 + 0xb) = 0;
  *puStack_68 = CONCAT17((undefined1)uRam001426f3,uRam001426ec);
  *(undefined4 *)((int)puStack_68 + 7) = uRam001426f3;
  piStack_64 = (int *)0xb;
  uStack_60 = -0x7ffffff0;
  iVar10 = unnamed_function_169((undefined8 **)(iVar12 + 0x22c),&puStack_68);
  if (uStack_60 < 0) {
    unnamed_function_14769(puStack_68);
  }
  if ((iVar10 == 0) || (puVar33 = *(undefined8 **)(iVar10 + 0x14), puVar33 == (undefined8 *)0x0)) {
    uStack_70 = CONCAT44(piVar13,puVar24);
    puVar33 = puVar24;
    if (piVar13 != (int *)0x0) goto code_r0x804334a6;
    piVar13 = (int *)0x0;
  }
  else {
    piVar13 = *(int **)(iVar10 + 0x18);
    uStack_70 = CONCAT44(piVar13,puVar33);
    if (piVar13 == (int *)0x0) {
      piVar13 = (int *)0x0;
    }
    else {
code_r0x804334a6:
      piVar13[1] = piVar13[1] + 1;
    }
  }
  puStack_68 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_68 + 0xb) = 0;
  *puStack_68 = CONCAT17((undefined1)uRam001426f3,uRam001426ec);
  *(undefined4 *)((int)puStack_68 + 7) = uRam001426f3;
  piStack_64 = (int *)0xb;
  uStack_60 = -0x7ffffff0;
  ppuStack_44 = (undefined8 **)(iVar12 + 0x22c);
  uStack_50._0_4_ = &puStack_68;
  unnamed_function_569((int)&uStack_50 + 4,&ppuStack_44,&puStack_68,&uStack_50);
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  *(undefined8 **)(uStack_50._4_4_ + 0x14) = puVar33;
  piVar14 = *(int **)(uStack_50._4_4_ + 0x18);
  *(int **)(uStack_50._4_4_ + 0x18) = piVar13;
  if ((piVar14 != (int *)0x0) && (iVar10 = piVar14[1], piVar14[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar10 = piVar14[2];
    if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if (uStack_60 < 0) {
    unnamed_function_14769(puStack_68);
  }
  puVar24 = puStack_5c;
  if (*(char *)(iVar59 + 0x60) == '\0') {
    if (puStack_5c != (undefined8 *)uStack_70) {
      if (uStack_70._4_4_ != (int *)0x0) {
        uStack_70._4_4_[1] = uStack_70._4_4_[1] + 1;
      }
      piStack_64 = uStack_70._4_4_;
      puStack_68 = (undefined8 *)uStack_70;
      unnamed_function_1549(iVar12 + 0x388,1,&puStack_68);
      piVar13 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar12 = piStack_64[1], piStack_64[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar12 = piVar13[2];
        if ((iVar12 == 0) || (piVar13[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      puVar24 = puStack_5c;
      if (puStack_5c != (undefined8 *)0x0) {
        bVar1 = false;
        puStack_68 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puStack_68 + 0xc) = 0;
        *puStack_68 = uRam001430e2;
        *(undefined4 *)(puStack_68 + 1) = uRam001430ea;
        piStack_64 = (int *)0xc;
        uStack_60 = -0x7ffffff0;
        iVar12 = unnamed_function_172((int)puVar24 + 0xd4,&puStack_68);
        if (iVar12 != 0) {
          bVar1 = *(double *)(iVar12 + 0x18) != 0.0;
        }
        if (uStack_60 < 0) {
          unnamed_function_14769(puStack_68);
        }
        if (bVar1) {
          unnamed_function_6773(puVar24);
          unnamed_function_4092(puVar24);
        }
      }
    }
  }
  else {
    iVar59 = iVar59 + 0x60;
    if ((puStack_5c != (undefined8 *)0x0) && (puStack_5c != (undefined8 *)uStack_70)) {
      puStack_68 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_68 + 0xc) = 0;
      *puStack_68 = uRam001430e2;
      *(undefined4 *)(puStack_68 + 1) = uRam001430ea;
      piStack_64 = (int *)0xc;
      uStack_60 = -0x7ffffff0;
      iVar10 = unnamed_function_172((int)puVar24 + 0xd4,&puStack_68);
      if (iVar10 == 0) {
        bVar1 = true;
      }
      else {
        bVar1 = *(double *)(iVar10 + 0x18) == 0.0;
      }
      if (uStack_60 < 0) {
        unnamed_function_14769(puStack_68);
      }
      if (!bVar1) {
        unnamed_function_4089(auStack_80,&puStack_5c,iVar59);
        uVar5 = auStack_80._4_4_;
        if (((int *)auStack_80._4_4_ != (int *)0x0) &&
           (iVar12 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar12 + -1,
           iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
          iVar12 = *(int *)(uVar5 + 8);
          if ((iVar12 == 0) || (*(int *)(uVar5 + 8) = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
          }
        }
        goto code_r0x80433873;
      }
    }
    unnamed_function_4091(auStack_80 + 8,&uStack_70,iVar59);
    puStack_68 = auStack_80._8_4_;
    piStack_64 = auStack_80._12_4_;
    unnamed_function_1549(iVar12 + 0x388,1,&puStack_68);
    piVar13 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar12 = piStack_64[1], piStack_64[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar12 = piVar13[2];
      if ((iVar12 == 0) || (piVar13[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
  }
code_r0x80433873:
  piVar13 = uStack_70._4_4_;
  if ((uStack_70._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
    iVar12 = piVar13[2];
    if ((iVar12 == 0) || (piVar13[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  piVar13 = piStack_58;
  if ((piStack_58 != (int *)0x0) &&
     (iVar12 = piStack_58[1], piStack_58[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_58 + 8) * 4))(piStack_58);
    iVar12 = piVar13[2];
    if ((iVar12 == 0) || (piVar13[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  piVar13 = piStack_18;
  if ((piStack_18 != (int *)0x0) &&
     (iVar12 = piStack_18[1], piStack_18[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
    iVar12 = piVar13[2];
    if ((iVar12 == 0) || (piVar13[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  piVar13 = piStack_20;
  if ((piStack_20 != (int *)0x0) &&
     (iVar12 = piStack_20[1], piStack_20[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
    iVar12 = piVar13[2];
    if ((iVar12 == 0) || (piVar13[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  piVar13 = piStack_28;
  if ((piStack_28 != (int *)0x0) &&
     (iVar12 = piStack_28[1], piStack_28[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_28 + 8) * 4))(piStack_28);
    iVar12 = piVar13[2];
    if ((iVar12 == 0) || (piVar13[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  return;
}



/* F4106   WASM index 4106  Address 0x80433a29 */

void unnamed_function_4106(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x94);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x8c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x84);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x6f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 100));
  }
  if (*(char *)(param1 + 99) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x58));
  }
  if (*(char *)(param1 + 0x27) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
  }
  if (*(char *)(param1 + 0x1b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
  }
  return;
}



/* F4107   WASM index 4107  Address 0x80433b98 */

undefined4 * unnamed_function_4107(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x38);
  *puVar1 = *param1;
  iVar4 = param1[1];
  puVar1[1] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 6) = *(undefined1 (*) [16])(param1 + 6);
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  uVar6 = *(undefined8 *)(param1 + 10);
  *(undefined8 *)(puVar1 + 10) = uVar6;
  puVar1[0xc] = param1[0xc];
  puVar5 = (uint *)param1[0xd];
  puVar1[0xd] = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[10] = uVar2;
  }
  return puVar1;
}



/* F4108   WASM index 4108  Address 0x80433c1f */

void unnamed_function_4108(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x34) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x28));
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



/* F4109   WASM index 4109  Address 0x80433c9a */

void unnamed_function_4109(undefined4 param1)

{
  if (iRam001e3224 != 0) {
    uRam001e3228 = 0;
    unnamed_function_14769(iRam001e3224);
  }
  return;
}



/* F4110   WASM index 4110  Address 0x80433cc3 */

uint unnamed_function_4110(int param1,int *param2,undefined8 *param3,int *param4)

{
  char cVar1;
  ulonglong uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  double dVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 *puVar16;
  uint uVar17;
  uint uVar18;
  int iStack_2c;
  int *piStack_28;
  int iStack_24;
  int *piStack_20;
  int iStack_1c;
  int *piStack_18;
  undefined8 *puStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar15 = 0;
  uVar10 = 0;
  uVar11 = 0;
  uStack_8._0_3_ = (uint3)uStack_8 & 0xffff00;
  uStack_10 = 0x6e6f697469736f70;
  uStack_8 = (int *)CONCAT13(8,(uint3)uStack_8);
  unnamed_function_6757(&iStack_1c,param1,&uStack_10);
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  iVar3 = *(int *)(param1 + 0x1c);
  piVar4 = *(int **)(param1 + 0x20);
  if (piVar4 != (int *)0x0) {
    piVar4[1] = piVar4[1] + 1;
  }
  uVar5 = (uint)(iStack_1c != 0 && iVar3 != 0);
  if (uVar5 != 0) {
    uStack_8._3_1_ = '\x06';
    uVar2 = uStack_10 >> 0x30;
    uStack_10._0_6_ = CONCAT24(uRam0013c47b,uRam0013c477);
    uStack_10 = CONCAT26((short)uVar2,(undefined6)uStack_10) & 0xff00ffffffffffff;
    unnamed_function_6757(&iStack_24,param1,&uStack_10);
    if (uStack_8._3_1_ < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
    uVar2 = uStack_10 >> 0x10;
    uStack_10 = CONCAT62((uint6)uVar2 & 0xffffffffff00,0x7675);
    uStack_8 = (int *)CONCAT13(2,(uint3)uStack_8);
    unnamed_function_6757(&iStack_2c,param1,&uStack_10);
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    uVar17 = *(byte *)(iStack_1c + 0x10) - 1 & 0xff;
    if (uVar17 < 4) {
      uVar17 = (uint)*(byte *)(uVar17 + 0x1903e8);
    }
    else {
      uVar17 = 2;
    }
    uVar17 = *(uint *)(iStack_1c + 8) >> (uVar17 & 0x1f);
    uVar18 = *(uint *)(iStack_1c + 0x14);
    uVar13 = (uVar17 / uVar18) * 3;
    unnamed_function_404(param4,uVar13);
    if (uVar18 <= uVar17) {
      iVar6 = 0;
      iVar7 = iStack_1c;
      do {
        cVar1 = *(char *)(iVar7 + 0x10);
        if (cVar1 == '\0') {
          dVar9 = (double)*(float *)(*(int *)(iVar7 + 4) + iVar6);
        }
        else if ((((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 == '\x03')) ||
                ((cVar1 == '\x04' || (cVar1 != '\x05')))) {
          uVar14 = uVar15 / *(uint *)(iVar7 + 0x14);
          dVar9 = unnamed_function_6749(iVar7,uVar14,uVar15 - *(uint *)(iVar7 + 0x14) * uVar14);
          iVar7 = iStack_1c;
        }
        else {
          dVar9 = (double)*(uint *)(*(int *)(iVar7 + 4) + iVar6);
        }
        *(float *)(*param4 + iVar6) = (float)dVar9;
        iVar6 = iVar6 + 4;
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar13);
    }
    param4[4] = 0;
    if (iStack_24 != 0) {
      unnamed_function_404(param4 + 3,uVar13);
      if (uVar18 <= uVar17) {
        iVar6 = 0;
        uVar15 = 0;
        iVar7 = iStack_24;
        do {
          cVar1 = *(char *)(iVar7 + 0x10);
          if (cVar1 == '\0') {
            dVar9 = (double)*(float *)(*(int *)(iVar7 + 4) + iVar6);
          }
          else if (((cVar1 == '\x01') || (cVar1 == '\x02')) ||
                  ((cVar1 == '\x03' || ((cVar1 == '\x04' || (cVar1 != '\x05')))))) {
            uVar14 = uVar15 / *(uint *)(iVar7 + 0x14);
            dVar9 = unnamed_function_6749(iVar7,uVar14,uVar15 - *(uint *)(iVar7 + 0x14) * uVar14);
            iVar7 = iStack_24;
          }
          else {
            dVar9 = (double)*(uint *)(*(int *)(iVar7 + 4) + iVar6);
          }
          *(float *)(param4[3] + iVar6) = (float)dVar9;
          iVar6 = iVar6 + 4;
          uVar15 = uVar15 + 1;
        } while (uVar15 < uVar13);
      }
    }
    param4[7] = 0;
    if (iStack_2c != 0) {
      uVar15 = uVar17 / uVar18 << 1;
      unnamed_function_404(param4 + 6,uVar15);
      if (uVar15 != 0) {
        iVar6 = 0;
        uVar17 = 0;
        iVar7 = iStack_2c;
        do {
          cVar1 = *(char *)(iVar7 + 0x10);
          if (cVar1 == '\0') {
            dVar9 = (double)*(float *)(*(int *)(iVar7 + 4) + iVar6);
          }
          else if ((((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 == '\x03')) ||
                  ((cVar1 == '\x04' || (cVar1 != '\x05')))) {
            uVar13 = uVar17 / *(uint *)(iVar7 + 0x14);
            dVar9 = unnamed_function_6749(iVar7,uVar13,uVar17 - *(uint *)(iVar7 + 0x14) * uVar13);
            iVar7 = iStack_2c;
          }
          else {
            dVar9 = (double)*(uint *)(*(int *)(iVar7 + 4) + iVar6);
          }
          *(float *)(param4[6] + iVar6) = (float)dVar9;
          iVar6 = iVar6 + 4;
          uVar17 = uVar17 + 1;
        } while (uVar17 < uVar15);
      }
    }
    uVar15 = 2;
    uVar17 = *(byte *)(iVar3 + 0x10) - 1 & 0xff;
    if (uVar17 < 4) {
      uVar15 = (uint)*(byte *)(uVar17 + 0x1903e8);
    }
    uVar15 = *(uint *)(iVar3 + 8) >> (uVar15 & 0x1f);
    uVar13 = *(uint *)(iVar3 + 0x14);
    uVar17 = uVar15 / uVar13;
    unnamed_function_404(param4 + 9,uVar17);
    if (uVar13 <= uVar15) {
      iVar7 = 0;
      uVar15 = 0;
      do {
        cVar1 = *(char *)(iVar3 + 0x10);
        if (cVar1 == '\0') {
          dVar9 = (double)*(float *)(*(int *)(iVar3 + 4) + iVar7);
        }
        else if (((cVar1 == '\x01') || (cVar1 == '\x02')) ||
                ((cVar1 == '\x03' || ((cVar1 == '\x04' || (cVar1 != '\x05')))))) {
          uVar13 = uVar15 / *(uint *)(iVar3 + 0x14);
          dVar9 = unnamed_function_6749(iVar3,uVar13,uVar15 - *(uint *)(iVar3 + 0x14) * uVar13);
        }
        else {
          dVar9 = (double)*(uint *)(*(int *)(iVar3 + 4) + iVar7);
        }
        *(int *)(param4[9] + iVar7) = (int)dVar9;
        iVar7 = iVar7 + 4;
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar17);
    }
    param4[0x10] = 0;
    param4[0xd] = 0;
    if ((param2 != (int *)0x0) && (param2[1] != 0)) {
      iVar3 = param2[1] * 0x28;
      puVar8 = (undefined8 *)*param2;
      do {
        puStack_14 = (undefined8 *)(param4[0xc] + param4[0xd] * 8);
        uStack_10 = CONCAT44(puVar8,&puStack_14);
        if (param4[0xd] == param4[0xe]) {
          uStack_8 = param4 + 0xc;
          unnamed_function_566(&uStack_10);
        }
        else {
          *puStack_14 = *puVar8;
          puStack_14 = puStack_14 + 1;
        }
        param4[0xd] = (int)puStack_14 - param4[0xc] >> 3;
        puStack_14 = (undefined8 *)(param4[0xf] + param4[0x10] * 8);
        uStack_10 = CONCAT44(puVar8 + 1,&puStack_14);
        uStack_8 = param4 + 0xf;
        if (param4[0x10] == param4[0x11]) {
          unnamed_function_566(&uStack_10);
          puVar16 = puStack_14;
        }
        else {
          *puStack_14 = puVar8[1];
          puVar16 = puStack_14 + 1;
        }
        param4[0x10] = (int)puVar16 - param4[0xf] >> 3;
        puVar8 = puVar8 + 5;
        iVar3 = iVar3 + -0x28;
      } while (iVar3 != 0);
    }
    if (param3 == (undefined8 *)0x0) {
      uVar12 = 0;
    }
    else {
      uVar10 = param3[2];
      uVar11 = param3[1];
      uVar12 = *param3;
    }
    *(undefined8 *)(param4 + 0x16) = uVar10;
    *(undefined8 *)(param4 + 0x14) = uVar11;
    *(undefined8 *)(param4 + 0x12) = uVar12;
    if ((piStack_28 != (int *)0x0) &&
       (iVar3 = piStack_28[1], piStack_28[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_28 + 8) * 4))(piStack_28);
      iVar3 = piStack_28[2];
      if ((iVar3 == 0) || (piStack_28[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_28 + 0x10) * 4))(piStack_28);
      }
    }
    if ((piStack_20 != (int *)0x0) &&
       (iVar3 = piStack_20[1], piStack_20[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
      iVar3 = piStack_20[2];
      if ((iVar3 == 0) || (piStack_20[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_20 + 0x10) * 4))(piStack_20);
      }
    }
  }
  if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if ((piStack_18 != (int *)0x0) && (iVar3 = piStack_18[1], piStack_18[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
    iVar3 = piStack_18[2];
    if ((iVar3 == 0) || (piStack_18[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18 + 0x10) * 4))(piStack_18);
    }
  }
  return uVar5;
}



/* F4111   WASM index 4111  Address 0x8043439f */

void unnamed_function_4111(int param1,int *param2,int *param3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  int iStack_9c;
  ulonglong uStack_98;
  undefined8 uStack_90;
  int iStack_88;
  ulonglong uStack_84;
  undefined8 uStack_7c;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined8 uStack_68;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  undefined8 uStack_54;
  int iStack_4c;
  ulonglong uStack_48;
  undefined8 uStack_40;
  int iStack_38;
  ulonglong uStack_34;
  undefined8 uStack_2c;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined1 uStack_8;
  char cStack_5;
  
  iVar5 = param3[0xd];
  if (iVar5 != 0) {
    iStack_24 = param3[0xc];
    param3[0xc] = 0;
    iStack_1c = param3[0xe];
    param3[0xd] = 0;
    param3[0xe] = 0;
    cStack_5 = '\x06';
    uVar1 = uStack_10 >> 0x30;
    uStack_10._0_6_ = CONCAT24(uRam0013c432,uRam0013c42e);
    uStack_10 = CONCAT26((short)uVar1,(undefined6)uStack_10) & 0xff00ffffffffffff;
    iStack_20 = iVar5;
    unnamed_function_6753(&uStack_18,&iStack_24,1);
    uStack_a8 = uStack_18;
    unnamed_function_6758(param1,&uStack_10,&uStack_a8);
    if (iStack_24 != 0) {
      iStack_20 = 0;
      unnamed_function_14769(iStack_24);
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
    iStack_38 = param3[0xf];
    param3[0xf] = 0;
    uStack_34 = *(ulonglong *)(param3 + 0x10);
    param3[0x10] = 0;
    param3[0x11] = 0;
    cStack_5 = '\a';
    uStack_10 = (ulonglong)CONCAT43(CONCAT31(uRam0015302c,uRam00153028._3_1_),(int3)uRam00153028);
    unnamed_function_6753(&uStack_2c,&iStack_38,2);
    uStack_b0 = uStack_2c;
    unnamed_function_6758(param1,&uStack_10,&uStack_b0);
    if (iStack_38 != 0) {
      uStack_34 = uStack_34 & 0xffffffff00000000;
      unnamed_function_14769(iStack_38);
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  iStack_4c = *param3;
  *param3 = 0;
  uStack_48 = *(ulonglong *)(param3 + 1);
  param3[1] = 0;
  param3[2] = 0;
  uStack_8 = 0;
  uStack_10 = 0x6e6f697469736f70;
  cStack_5 = '\b';
  unnamed_function_6753(&uStack_40,&iStack_4c,3);
  uStack_b8 = uStack_40;
  unnamed_function_6758(param1,&uStack_10,&uStack_b8);
  if (iStack_4c != 0) {
    uStack_48 = uStack_48 & 0xffffffff00000000;
    unnamed_function_14769(iStack_4c);
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  iVar5 = param3[4];
  if (iVar5 != 0) {
    iStack_60 = param3[3];
    param3[3] = 0;
    iStack_58 = param3[5];
    param3[4] = 0;
    param3[5] = 0;
    cStack_5 = '\x06';
    uVar1 = uStack_10 >> 0x30;
    uStack_10._0_6_ = CONCAT24(uRam0013c47b,uRam0013c477);
    uStack_10 = CONCAT26((short)uVar1,(undefined6)uStack_10) & 0xff00ffffffffffff;
    iStack_5c = iVar5;
    unnamed_function_6753(&uStack_54,&iStack_60,3);
    uStack_c0 = uStack_54;
    unnamed_function_6758(param1,&uStack_10,&uStack_c0);
    if (iStack_60 != 0) {
      iStack_5c = 0;
      unnamed_function_14769(iStack_60);
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  iVar5 = param3[7];
  if (iVar5 != 0) {
    iStack_74 = param3[6];
    param3[6] = 0;
    iStack_6c = param3[8];
    param3[7] = 0;
    param3[8] = 0;
    uVar1 = uStack_10 >> 0x10;
    uStack_10 = CONCAT62((uint6)uVar1 & 0xffffffffff00,0x7675);
    cStack_5 = '\x02';
    iStack_70 = iVar5;
    unnamed_function_6753(&uStack_68,&iStack_74,2);
    uStack_c8 = uStack_68;
    unnamed_function_6758(param1,&uStack_10,&uStack_c8);
    if (iStack_74 != 0) {
      iStack_70 = 0;
      unnamed_function_14769(iStack_74);
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  iStack_88 = param3[9];
  param3[9] = 0;
  uStack_84 = *(ulonglong *)(param3 + 10);
  param3[10] = 0;
  param3[0xb] = 0;
  cStack_5 = '\x06';
  uVar1 = uStack_10 >> 0x30;
  uStack_10._0_6_ = CONCAT24(uRam00142a60,uRam00142a5c);
  uStack_10 = CONCAT26((short)uVar1,(undefined6)uStack_10) & 0xff00ffffffffffff;
  unnamed_function_6753(&uStack_7c,&iStack_88,1);
  uStack_d0 = uStack_7c;
  unnamed_function_6758(param1,&uStack_10,&uStack_d0);
  if (iStack_88 != 0) {
    uStack_84 = uStack_84 & 0xffffffff00000000;
    unnamed_function_14769(iStack_88);
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  uStack_98 = *(ulonglong *)(param3 + 0x13);
  iStack_9c = param3[0x12];
  param3[0x12] = 0;
  param3[0x13] = 0;
  param3[0x14] = 0;
  unnamed_function_6755(&uStack_90,&iStack_9c);
  piVar6 = *(int **)(param1 + 0x20);
  *(undefined8 *)(param1 + 0x1c) = uStack_90;
  if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar5 = piVar6[2];
    if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (iStack_9c != 0) {
    uStack_98 = uStack_98 & 0xffffffff00000000;
    unnamed_function_14769(iStack_9c);
  }
  *(undefined2 *)(param1 + 0x38) = 0;
  if (((param2 != (int *)0x0) && (uVar7 = param2[1], uVar7 != 0)) && (param3[0x16] == uVar7)) {
    puVar8 = (undefined8 *)param3[0x18];
    puVar9 = (undefined8 *)*param2;
    puVar10 = (undefined8 *)param3[0x15];
    uVar11 = 0;
    if (uVar7 != 1) {
      puVar2 = puVar8;
      puVar3 = puVar9;
      puVar4 = puVar10;
      do {
        *puVar3 = *puVar4;
        puVar3[1] = *puVar2;
        puVar3[5] = puVar4[1];
        puVar3[6] = puVar2[1];
        puVar2 = puVar2 + 2;
        puVar3 = puVar3 + 10;
        puVar4 = puVar4 + 2;
        uVar11 = uVar11 + 2;
      } while ((uVar7 & 0xfffffffe) != uVar11);
      if ((uVar7 & 1) == 0) {
        return;
      }
    }
    puVar9 = puVar9 + uVar11 * 5;
    *puVar9 = puVar10[uVar11];
    puVar9[1] = puVar8[uVar11];
  }
  return;
}



/* F4112   WASM index 4112  Address 0x804349d1 */

void unnamed_function_4112(undefined4 param1,undefined4 param2,int param3,undefined4 param4)

{
  int iVar1;
  undefined1 auStack_dc [108];
  int aiStack_70 [2];
  undefined4 uStack_68;
  int iStack_64;
  int aiStack_60 [3];
  int iStack_54;
  undefined4 uStack_50;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_24;
  undefined4 uStack_20;
  
  memory_fill(0,0x60,0,aiStack_60);
  iVar1 = unnamed_function_4110(param1,param2,param4,aiStack_60);
  if (iVar1 != 0) {
    iStack_64 = 0x1743cc;
    uStack_68 = 0x79e;
    if (*(char *)(*(int *)(param3 + 0xc) + 8) == '\0') {
      iStack_64 = 0x1903d8;
      uStack_68 = 0x14e6;
      aiStack_70[0] = param3;
    }
    unnamed_function_4114(auStack_dc,aiStack_60,aiStack_70);
    unnamed_function_4111(param1,param2,auStack_dc);
    unnamed_function_3378(auStack_dc);
    if (*(uint *)(iStack_64 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(aiStack_70[0]);
    }
  }
  if (iStack_24 != 0) {
    uStack_20 = 0;
    unnamed_function_14769(iStack_24);
  }
  if (iStack_30 != 0) {
    uStack_2c = 0;
    unnamed_function_14769(iStack_30);
  }
  if (iStack_3c != 0) {
    uStack_38 = 0;
    unnamed_function_14769(iStack_3c);
  }
  if (iStack_48 != 0) {
    uStack_44 = 0;
    unnamed_function_14769(iStack_48);
  }
  if (iStack_54 != 0) {
    uStack_50 = 0;
    unnamed_function_14769(iStack_54);
  }
  if (aiStack_60[0] != 0) {
    aiStack_60[1] = 0;
    unnamed_function_14769(aiStack_60[0]);
  }
  return;
}



/* F4113   WASM index 4113  Address 0x80434b35 */

void unnamed_function_4113(undefined4 param1,int *param2,double param3,double param4)

{
  (**(code **)((ulonglong)*(uint *)(*param2 + 8) * 4))(param1,*param2,param3,param4);
  return;
}



/* F4114   WASM index 4114  Address 0x80434b4e */

void unnamed_function_4114(int param1,undefined4 *param2,int param3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  bool bVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float *pfVar14;
  undefined1 (*pauVar15) [16];
  undefined4 *puVar16;
  double *pdVar17;
  float *pfVar18;
  undefined1 (*pauVar19) [16];
  undefined4 *puVar20;
  double *pdVar21;
  undefined8 *puVar22;
  double *pdVar23;
  undefined8 *puVar24;
  int iVar25;
  int *piVar26;
  undefined1 (*pauVar27) [16];
  float *pfVar28;
  double *pdVar29;
  byte bVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  int param3_00;
  int *piVar34;
  uint uVar35;
  int *piVar36;
  uint uVar37;
  uint uVar38;
  undefined8 *puVar39;
  float *pfVar40;
  double *pdVar41;
  double *pdVar42;
  undefined1 (*pauVar43) [16];
  double dVar44;
  undefined1 auVar45 [16];
  undefined4 uVar46;
  int iVar47;
  uint uVar48;
  uint uVar49;
  double dVar50;
  undefined1 auVar52 [16];
  double dVar51;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  int iVar55;
  int param3_01;
  int iVar56;
  uint uVar57;
  double dVar58;
  double dVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  int iVar62;
  double dVar63;
  int iVar64;
  double dStack_198;
  uint uStack_190;
  int iStack_18c;
  undefined1 auStack_188 [8];
  undefined1 (*pauStack_180) [16];
  int *piStack_17c;
  int iStack_178;
  int iStack_174;
  int iStack_170;
  int iStack_16c;
  int iStack_168;
  undefined4 uStack_164;
  int iStack_160;
  int iStack_15c;
  undefined1 auStack_158 [8];
  int iStack_150;
  undefined4 uStack_148;
  undefined1 auStack_140 [8];
  int *piStack_138;
  int iStack_134;
  undefined4 uStack_130;
  undefined1 (*pauStack_128) [16];
  undefined8 *puStack_124;
  undefined8 *puStack_120;
  undefined8 *puStack_11c;
  int *piStack_118;
  undefined1 (*pauStack_114) [16];
  undefined1 *puStack_110;
  int iStack_10c;
  undefined8 *puStack_108;
  double *pdStack_104;
  double *pdStack_100;
  undefined8 *puStack_fc;
  undefined1 auStack_f8 [8];
  int iStack_f0;
  undefined4 uStack_e8;
  int *piStack_e0;
  undefined8 *puStack_dc;
  undefined8 uStack_d8;
  int *piStack_d0;
  uint uStack_cc;
  uint uStack_c8;
  undefined1 (*pauStack_c4) [16];
  uint uStack_c0;
  uint uStack_bc;
  undefined8 *puStack_b8;
  undefined8 uStack_b4;
  undefined8 uStack_ac;
  int iStack_a4;
  ulonglong uStack_a0;
  undefined4 uStack_98;
  ulonglong uStack_94;
  undefined4 uStack_8c;
  double dStack_88;
  undefined8 uStack_80;
  double dStack_78;
  undefined8 uStack_70;
  uint uStack_68;
  undefined8 uStack_64;
  uint uStack_5c;
  undefined8 uStack_58;
  uint uStack_50;
  double *pdStack_48;
  undefined1 *puStack_44;
  ulonglong *puStack_40;
  ulonglong *puStack_3c;
  int iStack_38;
  undefined8 *puStack_34;
  double *pdStack_30;
  double *pdStack_2c;
  undefined8 *puStack_28;
  int *piStack_20;
  uint uStack_1c;
  uint uStack_18;
  undefined1 (*pauStack_10) [16];
  uint uStack_c;
  uint uStack_8;
  
  uVar32 = 0;
  iVar64 = 0;
  memory_fill(0,0x6c,0,param1);
  uStack_50 = 0;
  uStack_58 = 0;
  uVar31 = param2[1];
  if (uVar31 != 0) {
    if (0x1fffffff < uVar31) goto code_r0x80436e81;
    pfVar28 = (float *)*param2;
    pauVar43 = (undefined1 (*) [16])export::_Znwm(uVar31 << 3);
    uVar32 = uVar31 * 4 - 4;
    pauVar27 = pauVar43;
    pfVar40 = pfVar28;
    if (uVar32 == 0) {
code_r0x80434c39:
      do {
        *(double *)*pauVar27 = (double)*pfVar40;
        pauVar27 = (undefined1 (*) [16])(*pauVar27 + 8);
        pfVar40 = pfVar40 + 1;
      } while (pfVar40 != pfVar28 + uVar31);
    }
    else {
      uVar35 = (uVar32 >> 2) + 1;
      uVar38 = uVar35 & 0x7ffffffe;
      pauVar27 = (undefined1 (*) [16])(*pauVar43 + uVar38 * 8);
      pauVar15 = pauVar43;
      uVar32 = uVar38;
      do {
        auVar54._8_8_ = (double)(float)((ulonglong)*(undefined8 *)pfVar40 >> 0x20);
        auVar54._0_8_ = (double)(float)*(undefined8 *)pfVar40;
        *pauVar15 = auVar54;
        pfVar40 = pfVar40 + 2;
        pauVar15 = pauVar15 + 1;
        uVar32 = uVar32 - 2;
      } while (uVar32 != 0);
      pfVar40 = pfVar28 + uVar38;
      if (uVar38 != uVar35) goto code_r0x80434c39;
    }
    uVar32 = (int)pauVar27 - (int)pauVar43 >> 3;
    uStack_58 = CONCAT44(uVar32,pauVar43);
    uStack_50 = uVar31;
  }
  uStack_5c = 0;
  uStack_64 = 0;
  uVar31 = param2[4];
  if (uVar31 != 0) {
    if (0x1fffffff < uVar31) goto code_r0x80436e81;
    pfVar28 = (float *)param2[3];
    pauVar43 = (undefined1 (*) [16])export::_Znwm(uVar31 << 3);
    uVar35 = uVar31 * 4 - 4;
    pauVar27 = pauVar43;
    pfVar40 = pfVar28;
    if (uVar35 == 0) {
code_r0x80434d31:
      do {
        *(double *)*pauVar27 = (double)*pfVar40;
        pauVar27 = (undefined1 (*) [16])(*pauVar27 + 8);
        pfVar40 = pfVar40 + 1;
      } while (pfVar40 != pfVar28 + uVar31);
    }
    else {
      uVar38 = (uVar35 >> 2) + 1;
      uVar49 = uVar38 & 0x7ffffffe;
      pauVar27 = (undefined1 (*) [16])(*pauVar43 + uVar49 * 8);
      pauVar15 = pauVar43;
      uVar35 = uVar49;
      do {
        auVar61._8_8_ = (double)(float)((ulonglong)*(undefined8 *)pfVar40 >> 0x20);
        auVar61._0_8_ = (double)(float)*(undefined8 *)pfVar40;
        *pauVar15 = auVar61;
        pfVar40 = pfVar40 + 2;
        pauVar15 = pauVar15 + 1;
        uVar35 = uVar35 - 2;
      } while (uVar35 != 0);
      pfVar40 = pfVar28 + uVar49;
      if (uVar49 != uVar38) goto code_r0x80434d31;
    }
    uStack_64 = CONCAT44((int)pauVar27 - (int)pauVar43 >> 3,pauVar43);
    uStack_5c = uVar31;
  }
  uStack_68 = 0;
  uStack_70 = 0;
  uVar31 = param2[7];
  if (uVar31 != 0) {
    if (0x1fffffff < uVar31) goto code_r0x80436e81;
    pfVar28 = (float *)param2[6];
    pauVar43 = (undefined1 (*) [16])export::_Znwm(uVar31 << 3);
    uVar35 = uVar31 * 4 - 4;
    pauVar27 = pauVar43;
    pfVar40 = pfVar28;
    if (uVar35 == 0) {
code_r0x80434e27:
      do {
        *(double *)*pauVar27 = (double)*pfVar40;
        pauVar27 = (undefined1 (*) [16])(*pauVar27 + 8);
        pfVar40 = pfVar40 + 1;
      } while (pfVar40 != pfVar28 + uVar31);
    }
    else {
      uVar38 = (uVar35 >> 2) + 1;
      uVar49 = uVar38 & 0x7ffffffe;
      pauVar27 = (undefined1 (*) [16])(*pauVar43 + uVar49 * 8);
      pauVar15 = pauVar43;
      uVar35 = uVar49;
      do {
        auVar6._8_8_ = (double)(float)((ulonglong)*(undefined8 *)pfVar40 >> 0x20);
        auVar6._0_8_ = (double)(float)*(undefined8 *)pfVar40;
        *pauVar15 = auVar6;
        pfVar40 = pfVar40 + 2;
        pauVar15 = pauVar15 + 1;
        uVar35 = uVar35 - 2;
      } while (uVar35 != 0);
      pfVar40 = pfVar28 + uVar49;
      if (uVar49 != uVar38) goto code_r0x80434e27;
    }
    uStack_70 = CONCAT44((int)pauVar27 - (int)pauVar43 >> 3,pauVar43);
    uStack_68 = uVar31;
  }
  dStack_78 = *(double *)(param2 + 0x12);
  uStack_80 = *(undefined8 *)(param2 + 0x14);
  dStack_88 = *(double *)(param2 + 0x16);
  bVar1 = *(byte *)(*(int *)(param3 + 0xc) + 8);
  uStack_8c = 0;
  uStack_94 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  puStack_28 = &uStack_80;
  pdStack_2c = &dStack_88;
  pdStack_30 = &dStack_78;
  puStack_34 = &uStack_58;
  puStack_3c = &uStack_94;
  puStack_40 = &uStack_a0;
  iStack_a4 = 0;
  uStack_ac = 0;
  uStack_b4 = 0;
  puStack_b8 = &uStack_b4;
  iStack_38 = param3;
  if (2 < uVar32) {
    iVar33 = 0;
    uVar31 = 0;
    iVar56 = 0;
    do {
      pauVar27 = (undefined1 (*) [16])((int)uStack_58 + uVar31 * 0x18);
      dVar50 = FLOOR(*(double *)pauVar27[1] * 64.0 + 0.5);
      auVar54 = *pauVar27;
      auVar45._0_8_ = auVar54._0_8_ * 64.0 + 0.5;
      auVar45._8_8_ = auVar54._8_8_ * 64.0 + 0.5;
      auVar54 = f64x2_floor(auVar45);
      dVar63 = auVar54._0_8_;
      dVar58 = auVar54._8_8_;
      for (puVar39 = (undefined8 *)uStack_b4; puVar39 != (undefined8 *)0x0;
          puVar39 = *(undefined8 **)puVar39) {
        while( true ) {
          dVar59 = (double)puVar39[2];
          dVar51 = dVar63;
          if ((dVar59 == dVar63) && (dVar59 = (double)puVar39[3], dVar51 = dVar58, dVar59 == dVar58)
             ) {
            dVar59 = (double)puVar39[4];
            dVar51 = dVar50;
          }
          if (dVar51 < dVar59) break;
          if (dVar51 <= dVar59) {
            if (puVar39 == &uStack_b4) goto code_r0x80435016;
            auStack_f8._0_4_ = *(undefined4 *)(puVar39 + 5);
            goto code_r0x80435128;
          }
          puVar39 = *(undefined8 **)((int)puVar39 + 4);
          if (puVar39 == (undefined8 *)0x0) goto code_r0x80435016;
        }
      }
code_r0x80435016:
      auStack_f8._0_4_ = uVar31;
      puVar39 = &uStack_b4;
      puVar24 = (undefined8 *)uStack_b4;
      while (puVar22 = puVar39, puVar24 != (undefined8 *)0x0) {
        while( true ) {
          puVar39 = puVar24;
          dVar59 = (double)puVar39[2];
          dVar51 = dVar63;
          if ((dVar59 == dVar63) && (dVar59 = (double)puVar39[3], dVar51 = dVar58, dVar59 == dVar58)
             ) {
            dVar59 = (double)puVar39[4];
            dVar51 = dVar50;
          }
          if (dVar51 < dVar59) break;
          if (dVar51 <= dVar59) {
            *(uint *)(puVar39 + 5) = uVar31;
            goto code_r0x80435128;
          }
          puVar24 = *(undefined8 **)((int)puVar39 + 4);
          if (*(undefined8 **)((int)puVar39 + 4) == (undefined8 *)0x0) {
            puVar22 = (undefined8 *)((int)puVar39 + 4);
            goto code_r0x804350a2;
          }
        }
        puVar24 = *(undefined8 **)puVar39;
      }
code_r0x804350a2:
      puVar24 = (undefined8 *)export::_Znwm(0x30);
      puVar24[4] = dVar50;
      *(undefined1 (*) [16])(puVar24 + 2) = auVar54;
      *puVar24 = 0;
      *(undefined8 **)puVar22 = puVar24;
      *(undefined4 *)(puVar24 + 5) = 0;
      *(undefined8 **)(puVar24 + 1) = puVar39;
      puVar39 = *(undefined8 **)puStack_b8;
      if (*(undefined8 **)puStack_b8 == (undefined8 *)0x0) {
        puVar39 = puStack_b8;
      }
      puStack_b8 = puVar39;
      unnamed_function_395((undefined8 *)uStack_b4,puVar24);
      uStack_b4 = CONCAT44(uStack_b4._4_4_ + 1,(undefined8 *)uStack_b4);
      *(uint *)(puVar24 + 5) = uVar31;
      iVar33 = uStack_ac._4_4_;
      iVar56 = (int)(int *)uStack_ac;
code_r0x80435128:
      pauStack_114 = (undefined1 (*) [16])(iVar56 + iVar33 * 4);
      pauStack_180 = (undefined1 (*) [16])&uStack_ac;
      auStack_188._4_4_ = auStack_f8;
      auStack_188._0_4_ = &pauStack_114;
      if (iStack_a4 == iVar33) {
        unnamed_function_350(auStack_188);
        pauVar27 = pauStack_114;
      }
      else {
        *(undefined4 *)*pauStack_114 = auStack_f8._0_4_;
        pauVar27 = (undefined1 (*) [16])((int)*pauStack_114 + 4);
      }
      iVar33 = (int)pauVar27 - (int)(int *)uStack_ac >> 2;
      uStack_ac = CONCAT44(iVar33,(int *)uStack_ac);
      uVar31 = uVar31 + 1;
      iVar56 = (int)(int *)uStack_ac;
    } while (uVar31 != uVar32 / 3);
  }
  uStack_bc = 0;
  pauStack_c4 = (undefined1 (*) [16])0x0;
  uStack_c0 = 0;
  uStack_c8 = 0;
  piStack_d0 = (int *)0x0;
  uStack_cc = 0;
  uVar32 = param2[10];
  if (uVar32 < 3) {
    uVar32 = param2[0xd];
  }
  else {
    iVar33 = 8;
    uVar31 = 2;
    do {
      uVar46 = *(undefined4 *)(param2[9] + iVar33 + -8);
      pauStack_114 = (undefined1 (*) [16])(*pauStack_c4 + uStack_c0 * 4);
      pauStack_180 = (undefined1 (*) [16])&pauStack_c4;
      auStack_188._4_4_ = auStack_f8;
      auStack_188._0_4_ = &pauStack_114;
      if (uStack_c0 == uStack_bc) {
        auStack_f8._0_4_ = uVar46;
        unnamed_function_350(auStack_188);
      }
      else {
        *(undefined4 *)*pauStack_114 = uVar46;
        pauStack_114 = (undefined1 (*) [16])(*pauStack_114 + 4);
      }
      uStack_c0 = (int)pauStack_114 - (int)pauStack_c4 >> 2;
      auStack_f8._0_4_ = *(undefined4 *)(param2[9] + iVar33 + -4);
      pauStack_180 = (undefined1 (*) [16])&pauStack_c4;
      auStack_188._4_4_ = auStack_f8;
      auStack_188._0_4_ = &pauStack_114;
      if (uStack_bc == uStack_c0) {
        unnamed_function_350(auStack_188);
      }
      else {
        *(undefined4 *)*pauStack_114 = auStack_f8._0_4_;
        pauStack_114 = (undefined1 (*) [16])(*pauStack_114 + 4);
      }
      uStack_c0 = (int)pauStack_114 - (int)pauStack_c4 >> 2;
      auStack_f8._0_4_ = *(undefined4 *)(param2[9] + iVar33);
      pauStack_180 = (undefined1 (*) [16])&pauStack_c4;
      auStack_188._4_4_ = auStack_f8;
      auStack_188._0_4_ = &pauStack_114;
      if (uStack_bc == uStack_c0) {
        unnamed_function_350(auStack_188);
      }
      else {
        *(undefined4 *)*pauStack_114 = *(undefined4 *)(param2[9] + iVar33);
        pauStack_114 = (undefined1 (*) [16])(*pauStack_114 + 4);
      }
      uStack_c0 = (int)pauStack_114 - (int)pauStack_c4 >> 2;
      iVar33 = iVar33 + 0xc;
      uVar31 = uVar31 + 3;
    } while (uVar31 < uVar32);
    uVar32 = param2[0xd];
    if (pauStack_c4 != pauStack_114) {
      uVar35 = 0;
      uVar31 = 0;
      do {
        if (uVar31 < uVar32) {
          pdVar29 = (double *)(uVar31 * 8 + param2[0xf]);
          pdVar41 = (double *)(param2[0xc] + uVar31 * 8);
          uVar38 = uVar31;
          do {
            if ((double)uVar35 < *pdVar41 + *pdVar29) {
              uVar31 = uVar38;
              if ((double)uVar35 < *pdVar41) {
                uVar31 = 0xffffffff;
              }
              goto code_r0x80435424;
            }
            pdVar29 = pdVar29 + 1;
            pdVar41 = pdVar41 + 1;
            uVar38 = uVar38 + 1;
            uVar31 = uVar32;
          } while (uVar32 != uVar38);
        }
        uVar38 = uVar31;
        uVar31 = 0xffffffff;
code_r0x80435424:
        auStack_f8._0_4_ = uVar31;
        pauStack_114 = (undefined1 (*) [16])(piStack_d0 + uStack_cc);
        pauStack_180 = (undefined1 (*) [16])&piStack_d0;
        auStack_188._4_4_ = auStack_f8;
        auStack_188._0_4_ = &pauStack_114;
        if (uStack_c8 == uStack_cc) {
          unnamed_function_350(auStack_188);
        }
        else {
          *(uint *)*pauStack_114 = uVar31;
          pauStack_114 = (undefined1 (*) [16])((int)*pauStack_114 + 4);
        }
        uStack_cc = (int)pauStack_114 - (int)piStack_d0 >> 2;
        uVar35 = uVar35 + 3;
        uVar31 = uVar38;
      } while (uVar35 < uStack_c0);
    }
  }
  uStack_d8 = 0x416312d000000000;
  puStack_dc = &uStack_d8;
  piStack_118 = (int *)&uStack_ac;
  _auStack_f8 = ZEXT816(0);
  uStack_e8 = 0x3f800000;
  puStack_fc = &uStack_80;
  pdStack_100 = &dStack_88;
  pdStack_104 = &dStack_78;
  puStack_124 = &uStack_58;
  puStack_110 = auStack_f8;
  pauStack_128 = (undefined1 (*) [16])&piStack_e0;
  puStack_11c = &uStack_70;
  puStack_120 = &uStack_64;
  piVar26 = (int *)0x0;
  pauStack_114 = pauStack_128;
  iStack_10c = param3;
  puStack_108 = puStack_124;
  piStack_e0 = piStack_118;
  while( true ) {
    _auStack_140 = ZEXT816(0);
    uStack_130 = 0x3f800000;
    if (uStack_c0 == 0) break;
    dVar50 = 0.0;
    bVar2 = 0;
    uVar31 = 0;
    pauVar27 = pauStack_c4;
    piVar36 = piStack_e0;
    do {
      iVar56 = 0;
      iVar33 = 0;
      do {
        iVar55 = *(int *)(*pauVar27 + iVar33 * 4 + uVar31 * 4);
        dVar63 = (double)*(uint *)(*piVar36 + iVar55 * 4);
        iVar33 = iVar33 + 1;
        iVar62 = 0;
        if (iVar33 != 3) {
          iVar62 = iVar33;
        }
        iVar62 = *(int *)(*pauVar27 + iVar62 * 4 + uVar31 * 4);
        dVar51 = (double)*(uint *)(*piVar36 + iVar62 * 4);
        dVar58 = dVar63 * 10000000.0 + dVar51;
        if (dVar51 <= dVar63) {
          dVar58 = dVar51 * 10000000.0 + dVar63;
        }
        auStack_158 = (undefined1  [8])dVar58;
        uVar46 = auStack_140._4_4_;
        if ((auStack_140._4_4_ != 0) && (iStack_134 != 0)) {
          uVar35 = 0;
          if (dVar58 != 0.0) {
            auStack_188 = (undefined1  [8])dVar58;
            uVar35 = export::_ZNSt3__213__hash_memoryEPKvm(auStack_188,8);
          }
          uVar38 = uVar35 & uVar46 - 1;
          uVar49 = popcnt(uVar46);
          if ((uVar49 >= 2) && (uVar38 = uVar35, (uint)uVar46 <= uVar35)) {
            uVar38 = uVar35 % (uint)uVar46;
          }
          piVar34 = *(int **)(auStack_140._0_4_ + uVar38 * 4);
          if ((piVar34 != (int *)0x0) && (piVar34 = (int *)*piVar34, piVar34 != (int *)0x0)) {
            do {
              uVar37 = piVar34[1];
              if (uVar35 == uVar37) {
                if (*(double *)(piVar34 + 2) == dVar58) {
                  uVar35 = (uint)*(byte *)(piVar34 + 4);
                  goto code_r0x80435906;
                }
              }
              else {
                if (uVar49 < 2) {
                  uVar37 = uVar46 - 1 & uVar37;
                }
                else if ((uint)uVar46 <= uVar37) {
                  uVar37 = uVar37 % (uint)uVar46;
                }
                if (uVar37 != uVar38) break;
              }
              piVar34 = (int *)*piVar34;
            } while (piVar34 != (int *)0x0);
          }
        }
        uVar35 = 1;
        pdVar29 = (double *)((int)uStack_58 + iVar55 * 0x18);
        pdVar41 = (double *)((int)uStack_58 + iVar62 * 0x18);
        dVar63 = SQRT((pdVar29[2] - pdVar41[2]) * (pdVar29[2] - pdVar41[2]) +
                      (*pdVar29 - *pdVar41) * (*pdVar29 - *pdVar41) +
                      (pdVar29[1] - pdVar41[1]) * (pdVar29[1] - pdVar41[1]));
        if (((dVar63 <= 16.0) && (uVar35 = 0, 2.0 < dVar63)) && ((bVar1 & 1) == 0)) {
          dVar63 = unnamed_function_4115(&puStack_40,iVar55);
          dVar58 = unnamed_function_4115(&puStack_40,iVar62);
          if (dVar63 < 6.0 || dVar58 < 6.0) {
            if ((-3.0 < dVar63) || (-3.0 < dVar58)) {
              uVar35 = 1;
              if ((dVar63 < 0.0 != 0.0 <= dVar58) && (ABS(dVar63 - dVar58) <= 1.2)) {
                dVar58 = unnamed_function_4116(&pauStack_114,iVar55,iVar62);
                bVar5 = 0.0 < dVar58;
                if (dVar63 >= 0.0) {
                  bVar5 = dVar58 < 0.0;
                }
                uVar35 = (uint)bVar5;
              }
            }
            else {
              dVar63 = unnamed_function_4116(&pauStack_114,iVar55,iVar62);
              uVar35 = (uint)(0.0 < dVar63);
            }
          }
        }
        piStack_20 = (int *)auStack_158;
        pauStack_10 = (undefined1 (*) [16])auStack_140;
        unnamed_function_4117(auStack_188,&pauStack_10,piStack_20,&piStack_20);
        *(char *)(auStack_188._0_4_ + 0x10) = (char)uVar35;
        pauVar27 = pauStack_c4;
        piVar36 = piStack_e0;
code_r0x80435906:
        iVar56 = iVar56 + (uVar35 & 1);
      } while (iVar33 != 3);
      bVar2 = iVar56 != 0 | bVar2;
      dVar50 = dVar50 + (double)(iVar56 + 1);
      uVar31 = uVar31 + 3;
    } while (uVar31 < uStack_c0);
    if (!(bool)(dVar50 <= 60000.0 & bVar2)) {
      piVar26 = piStack_138;
      break;
    }
    _auStack_158 = ZEXT816(0);
    uStack_148 = 0x3f800000;
    uStack_8 = 0;
    pauStack_10 = (undefined1 (*) [16])0x0;
    uStack_c = 0;
    uStack_18 = 0;
    piStack_20 = (int *)0x0;
    uStack_1c = 0;
    if (uStack_c0 != 0) {
      uVar31 = 0;
      iVar33 = 8;
      do {
        iVar55 = piStack_d0[uVar31 / 3];
        piVar36 = (int *)(*pauStack_c4 + iVar33);
        param3_00 = *piVar36;
        iVar56 = piVar36[-2];
        dVar50 = (double)*(uint *)(*piStack_e0 + iVar56 * 4);
        iVar62 = piVar36[-1];
        dVar63 = (double)*(uint *)(*piStack_e0 + iVar62 * 4);
        dStack_198 = dVar50 * 10000000.0 + dVar63;
        if (dVar63 <= dVar50) {
          dStack_198 = dVar63 * 10000000.0 + dVar50;
        }
        pdStack_48 = &dStack_198;
        puStack_44 = auStack_140;
        unnamed_function_4117(auStack_188,&puStack_44,&dStack_198,&pdStack_48);
        bVar2 = *(byte *)(auStack_188._0_4_ + 0x10);
        dVar50 = (double)*(uint *)(iVar62 * 4 + *piStack_e0);
        dVar63 = (double)*(uint *)(*piStack_e0 + param3_00 * 4);
        dStack_198 = dVar50 * 10000000.0 + dVar63;
        if (dVar63 <= dVar50) {
          dStack_198 = dVar63 * 10000000.0 + dVar50;
        }
        pdStack_48 = &dStack_198;
        puStack_44 = auStack_140;
        unnamed_function_4117(auStack_188,&puStack_44,&dStack_198,&pdStack_48);
        bVar3 = *(byte *)(auStack_188._0_4_ + 0x10);
        dVar50 = (double)*(uint *)(param3_00 * 4 + *piStack_e0);
        dVar63 = (double)*(uint *)(*piStack_e0 + iVar56 * 4);
        dStack_198 = dVar50 * 10000000.0 + dVar63;
        if (dVar63 <= dVar50) {
          dStack_198 = dVar63 * 10000000.0 + dVar50;
        }
        pdStack_48 = &dStack_198;
        puStack_44 = auStack_140;
        unnamed_function_4117(auStack_188,&puStack_44,&dStack_198,&pdStack_48);
        bVar4 = *(byte *)(auStack_188._0_4_ + 0x10);
        bVar30 = bVar4 + bVar3 + bVar2 & 7;
        if (bVar30 == 1) {
          iVar25 = iVar62;
          if ((bVar3 & 1) == 0) {
            iVar25 = param3_00;
          }
          iVar47 = iVar56;
          if ((bVar2 & 1) == 0) {
            iVar47 = iVar25;
          }
          iVar25 = param3_00;
          if ((bVar3 & 1) == 0) {
            iVar25 = iVar56;
          }
          param3_01 = iVar62;
          if ((bVar2 & 1) == 0) {
            param3_01 = iVar25;
          }
          uVar46 = unnamed_function_4118(&pauStack_128,iVar47,param3_01,auStack_158);
          if ((bVar3 & 1) == 0) {
            iVar56 = iVar62;
          }
          iStack_174 = param3_00;
          if ((bVar2 & 1) == 0) {
            iStack_174 = iVar56;
          }
          pauStack_180 = (undefined1 (*) [16])iStack_174;
          piStack_17c = (int *)uVar46;
          auStack_188._4_4_ = uVar46;
          auStack_188._0_4_ = iVar47;
          iStack_178 = param3_01;
          unnamed_function_1163(&pauStack_10,*pauStack_10 + uStack_c * 4,auStack_188,&iStack_170,6);
          auStack_188._4_4_ = iVar55;
          auStack_188._0_4_ = iVar55;
          unnamed_function_1163(&piStack_20,piStack_20 + uStack_1c,auStack_188,&pauStack_180,2);
        }
        else if (bVar30 == 2) {
          iVar25 = param3_00;
          if ((bVar2 & 1) == 0) {
            iVar25 = iVar62;
          }
          if ((bVar4 & 1) == 0) {
            iVar25 = iVar56;
          }
          iVar47 = iVar56;
          if ((bVar2 & 1) == 0) {
            iVar47 = param3_00;
          }
          if ((bVar4 & 1) == 0) {
            iVar47 = iVar62;
          }
          uVar46 = unnamed_function_4118(&pauStack_128,iVar25,iVar47,auStack_158);
          if ((bVar2 & 1) == 0) {
            iVar62 = iVar56;
          }
          if ((bVar4 & 1) == 0) {
            iVar62 = param3_00;
          }
          iStack_174 = unnamed_function_4118(&pauStack_128,iVar47,iVar62,auStack_158);
          pauStack_180 = (undefined1 (*) [16])iStack_174;
          piStack_17c = (int *)uVar46;
          auStack_188._4_4_ = uVar46;
          auStack_188._0_4_ = iVar25;
          iStack_178 = iVar47;
          iStack_170 = iVar25;
          iStack_16c = iStack_174;
          iStack_168 = iVar62;
          unnamed_function_1163(&pauStack_10,*pauStack_10 + uStack_c * 4,auStack_188,&uStack_164,9);
          pauStack_180 = (undefined1 (*) [16])iVar55;
          auStack_188._4_4_ = iVar55;
          auStack_188._0_4_ = iVar55;
          unnamed_function_1163(&piStack_20,piStack_20 + uStack_1c,auStack_188,&piStack_17c,3);
        }
        else if (bVar30 == 3) {
          uVar46 = unnamed_function_4118(&pauStack_128,iVar56,iVar62,auStack_158);
          iVar25 = unnamed_function_4118(&pauStack_128,iVar62,param3_00,auStack_158);
          iStack_170 = unnamed_function_4118(&pauStack_128,param3_00,iVar56,auStack_158);
          pauStack_180 = (undefined1 (*) [16])iStack_170;
          piStack_17c = (int *)uVar46;
          auStack_188._4_4_ = uVar46;
          auStack_188._0_4_ = iVar56;
          iStack_178 = iVar62;
          iStack_174 = iVar25;
          iStack_16c = iVar25;
          iStack_168 = param3_00;
          uStack_164 = uVar46;
          iStack_160 = iVar25;
          iStack_15c = iStack_170;
          unnamed_function_1163
                    (&pauStack_10,*pauStack_10 + uStack_c * 4,auStack_188,auStack_158,0xc);
          pauStack_180 = (undefined1 (*) [16])iVar55;
          piStack_17c = (int *)iVar55;
          auStack_188._4_4_ = iVar55;
          auStack_188._0_4_ = iVar55;
          unnamed_function_1163(&piStack_20,piStack_20 + uStack_1c,auStack_188,&iStack_178,4);
        }
        else {
          pauStack_180 = (undefined1 (*) [16])param3_00;
          auStack_188._4_4_ = iVar62;
          auStack_188._0_4_ = iVar56;
          unnamed_function_1163(&pauStack_10,*pauStack_10 + uStack_c * 4,auStack_188,&piStack_17c,3)
          ;
          uVar35 = uStack_1c;
          piVar36 = piStack_20;
          if (uStack_1c == uStack_18) {
            uVar38 = uStack_1c + 1;
            if (0x3fffffff < uVar38) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar49 = uStack_1c << 1;
            if (uStack_1c << 1 <= uVar38) {
              uVar49 = uVar38;
            }
            uVar37 = 0x3fffffff;
            if (uStack_1c < 0x1fffffff) {
              uVar37 = uVar49;
            }
            if (uVar37 == 0) {
              piVar34 = (int *)0x0;
            }
            else {
              if (0x3fffffff < uVar37) goto code_r0x80436e8b;
              piVar34 = (int *)export::_Znwm(uVar37 << 2);
            }
            piVar34[uVar35] = iVar55;
            if (uVar35 * 4 != 0) {
              memory_copy(0,0,uVar35 * 4,piVar36,piVar34);
            }
            piStack_20 = piVar34;
            uStack_18 = uVar37;
            if (piVar36 != (int *)0x0) {
              uStack_1c = uVar38;
              unnamed_function_14769(piVar36);
            }
          }
          else {
            piStack_20[uStack_1c] = iVar55;
            piVar34 = piStack_20;
          }
          uStack_1c = (int)((int)piVar34 + (uVar35 * 4 - (int)piStack_20) + 4) >> 2;
        }
        iVar33 = iVar33 + 0xc;
        uVar31 = uVar31 + 3;
      } while (uVar31 < uStack_c0);
    }
    if (pauStack_c4 != (undefined1 (*) [16])0x0) {
      uStack_c0 = 0;
      unnamed_function_14769(pauStack_c4);
    }
    uStack_bc = uStack_8;
    pauStack_c4 = pauStack_10;
    uStack_8 = 0;
    uStack_c0 = uStack_c;
    pauStack_10 = (undefined1 (*) [16])0x0;
    uStack_c = 0;
    if (piStack_d0 != (int *)0x0) {
      uStack_cc = 0;
      unnamed_function_14769(piStack_d0);
    }
    piStack_d0 = piStack_20;
    uStack_cc = uStack_1c;
    uStack_c8 = uStack_18;
    if (pauStack_10 != (undefined1 (*) [16])0x0) {
      uStack_c = 0;
      unnamed_function_14769(pauStack_10);
    }
    piVar36 = (int *)iStack_150;
    while (piVar36 != (int *)0x0) {
      iVar33 = *piVar36;
      unnamed_function_14769(piVar36);
      piVar36 = (int *)iVar33;
    }
    uVar46 = auStack_158._0_4_;
    auVar9._12_4_ = 0;
    auVar9._0_12_ = stack0xfffffeac;
    _auStack_158 = auVar9 << 0x20;
    if (uVar46 != 0) {
      unnamed_function_14769(uVar46);
    }
    piVar36 = piStack_138;
    while (piVar36 != (int *)0x0) {
      iVar33 = *piVar36;
      unnamed_function_14769(piVar36);
      piVar36 = (int *)iVar33;
    }
    uVar46 = auStack_140._0_4_;
    auVar10._12_4_ = 0;
    auVar10._0_12_ = stack0xfffffec4;
    _auStack_140 = auVar10 << 0x20;
    if (uVar46 != 0) {
      unnamed_function_14769(uVar46);
    }
    iVar64 = iVar64 + 1;
    if (iVar64 == 8) goto code_r0x804360b6;
  }
  while (piVar26 != (int *)0x0) {
    iVar64 = *piVar26;
    unnamed_function_14769(piVar26);
    piVar26 = (int *)iVar64;
  }
  uVar46 = auStack_140._0_4_;
  auVar11._12_4_ = 0;
  auVar11._0_12_ = stack0xfffffec4;
  _auStack_140 = auVar11 << 0x20;
  if (uVar46 != 0) {
    unnamed_function_14769(uVar46);
  }
code_r0x804360b6:
  _auStack_188 = ZEXT816(0);
  iStack_178 = 0x3f800000;
  pauVar27 = (undefined1 (*) [16])0x0;
  if (uStack_c0 == 0) {
    uVar31 = 0;
    piVar26 = (int *)0x0;
  }
  else {
    uVar38 = 0;
    piVar26 = (int *)0x0;
    uVar31 = 0;
    uVar35 = 0;
    do {
      iVar64 = 0;
      do {
        iVar56 = *(int *)(*pauStack_c4 + iVar64 * 4 + uVar38 * 4);
        dVar50 = (double)*(uint *)(*piStack_e0 + iVar56 * 4);
        iVar64 = iVar64 + 1;
        iVar33 = 0;
        if (iVar64 != 3) {
          iVar33 = iVar64;
        }
        iVar33 = *(int *)(*pauStack_c4 + iVar33 * 4 + uVar38 * 4);
        dVar58 = (double)*(uint *)(*piStack_e0 + iVar33 * 4);
        dVar63 = dVar50 * 10000000.0 + dVar58;
        if (dVar58 <= dVar50) {
          dVar63 = dVar58 * 10000000.0 + dVar50;
        }
        auStack_158 = (undefined1  [8])dVar63;
        uVar46 = auStack_188._4_4_;
        if ((auStack_188._4_4_ != 0) && (piStack_17c != (int *)0x0)) {
          uVar49 = 0;
          if (dVar63 != 0.0) {
            auStack_140 = (undefined1  [8])dVar63;
            uVar49 = export::_ZNSt3__213__hash_memoryEPKvm(auStack_140,8);
          }
          uVar37 = uVar49 & uVar46 - 1;
          uVar57 = popcnt(uVar46);
          if ((uVar57 >= 2) && (uVar37 = uVar49, (uint)uVar46 <= uVar49)) {
            uVar37 = uVar49 % (uint)uVar46;
          }
          piVar36 = *(int **)(auStack_188._0_4_ + uVar37 * 4);
          if ((piVar36 != (int *)0x0) && (piVar36 = (int *)*piVar36, piVar36 != (int *)0x0)) {
            do {
              uVar48 = piVar36[1];
              if (uVar49 == uVar48) {
                if (*(double *)(piVar36 + 2) == dVar63) {
                  piVar36[4] = piVar36[4] + 1;
                  goto code_r0x804363d7;
                }
              }
              else {
                if (uVar57 < 2) {
                  uVar48 = uVar48 & uVar46 - 1;
                }
                else if ((uint)uVar46 <= uVar48) {
                  uVar48 = uVar48 % (uint)uVar46;
                }
                if (uVar48 != uVar37) break;
              }
              piVar36 = (int *)*piVar36;
            } while (piVar36 != (int *)0x0);
          }
        }
        piStack_20 = (int *)auStack_158;
        pauStack_10 = (undefined1 (*) [16])auStack_188;
        unnamed_function_4119(auStack_140,&pauStack_10,piStack_20,&piStack_20);
        *(undefined4 *)(auStack_140._0_4_ + 0x10) = 1;
        if (uVar31 == uVar35) {
          uVar35 = uVar31 + 1;
          if (0x3fffffff < uVar35) goto code_r0x80436e90;
          uVar49 = uVar31 << 1;
          if (uVar31 << 1 <= uVar35) {
            uVar49 = uVar35;
          }
          uVar35 = 0x3fffffff;
          if (uVar31 < 0x1fffffff) {
            uVar35 = uVar49;
          }
          if (uVar35 == 0) {
            piVar36 = (int *)0x0;
          }
          else {
            if (0x3fffffff < uVar35) {
code_r0x80436e8b:
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            piVar36 = (int *)export::_Znwm(uVar35 << 2);
          }
          piVar36[uVar31] = iVar56;
          if (uVar31 * 4 != 0) {
            memory_copy(0,0,uVar31 * 4,piVar26,piVar36);
          }
          if (piVar26 != (int *)0x0) {
            unnamed_function_14769(piVar26);
          }
        }
        else {
          piVar26[uVar31] = iVar56;
          piVar36 = piVar26;
        }
        uVar49 = uVar31 * 4 + 4;
        if (uVar35 == uVar49 >> 2) {
          uVar37 = uVar35 + 1;
          if (0x3fffffff < uVar37) {
code_r0x80436e90:
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar57 = uVar35 << 1;
          if (uVar35 << 1 <= uVar37) {
            uVar57 = uVar37;
          }
          bVar5 = uVar35 < 0x1fffffff;
          uVar35 = 0x3fffffff;
          if (bVar5) {
            uVar35 = uVar57;
          }
          if (0x3fffffff < uVar35) goto code_r0x80436e8b;
          piVar26 = (int *)export::_Znwm(uVar35 << 2);
          piVar26[uVar31 + 1] = iVar33;
          if (uVar49 != 0) {
            memory_copy(0,0,uVar49,piVar36,piVar26);
          }
          unnamed_function_14769(piVar36);
          uVar31 = uVar31 + 2;
        }
        else {
          piVar36[uVar31 + 1] = iVar33;
          uVar31 = uVar31 + 2;
          piVar26 = piVar36;
        }
code_r0x804363d7:
      } while (iVar64 != 3);
      uVar38 = uVar38 + 3;
    } while (uVar38 < uStack_c0);
  }
  uVar35 = uStack_58._4_4_;
  uVar38 = uStack_58._4_4_ / 3;
  if (2 < uStack_58._4_4_) {
    if (0x5fffffff < uStack_58._4_4_) goto code_r0x80436e81;
    iVar64 = uVar38 << 3;
    pauVar27 = (undefined1 (*) [16])export::_Znwm(iVar64);
    if (iVar64 != 0) {
      memory_fill(0,iVar64,0,pauVar27);
    }
  }
  if ((bVar1 & 1) == 0) {
    iStack_18c = 0x1903ec;
    uStack_190 = 0x14e7;
    pauVar43 = (undefined1 (*) [16])export::_Znwm(0x1c);
    dVar63 = dStack_78;
    dVar50 = dStack_88;
    *(undefined8 **)(pauVar43[1] + 8) = puStack_28;
    *(ulonglong *)pauVar43[1] = CONCAT44(pdStack_2c,pdStack_30);
    auVar8._4_4_ = puStack_3c;
    auVar8._0_4_ = puStack_40;
    auVar8._8_4_ = iStack_38;
    auVar8._12_4_ = puStack_34;
    *pauVar43 = auVar8;
    dStack_198 = (double)CONCAT44(dStack_198._4_4_,pauVar43);
    if (2 < uVar35) {
      uVar49 = 0;
      iVar64 = uVar38 << 2;
      pfVar40 = (float *)export::_Znwm(iVar64);
      if (iVar64 != 0) {
        memory_fill(0,iVar64,0,pfVar40);
      }
      iVar64 = uVar38 << 3;
      pfVar28 = (float *)export::_Znwm(iVar64);
      if (iVar64 != 0) {
        memory_fill(0,iVar64,0,pfVar28);
      }
      iVar33 = 0x10;
      bVar5 = false;
      pfVar14 = pfVar28;
      pfVar18 = pfVar40;
      do {
        dVar58 = (double)(**(code **)((ulonglong)uStack_190 * 4))(&dStack_198,uVar49);
        if (dVar58 < 12.0) {
          dVar59 = dVar58 / -12.0 + 1.0;
          dVar51 = 2.0;
          if (dVar59 <= 2.0) {
            dVar51 = dVar59;
          }
          *pfVar18 = (float)dVar51;
          bVar5 = true;
          bVar7 = true;
          if (dVar58 <= 6.0) {
            dVar58 = dVar63 + ((double *)((int)uStack_58 + iVar33))[-2];
            dVar51 = dVar50 + *(double *)((int)uStack_58 + iVar33);
            (**(code **)((ulonglong)*(uint *)(param3 + 8) * 4))
                      (auStack_140,param3,dVar58 + 2.0,dVar51);
            (**(code **)((ulonglong)*(uint *)(param3 + 8) * 4))
                      (auStack_158,param3,dVar58 + -2.0,dVar51);
            (**(code **)((ulonglong)*(uint *)(param3 + 8) * 4))
                      (&pauStack_10,param3,dVar58,dVar51 + 2.0);
            (**(code **)((ulonglong)*(uint *)(param3 + 8) * 4))
                      (&piStack_20,param3,dVar58,dVar51 + -2.0);
            bVar5 = bVar7;
            if (((((char)piStack_138 == '\x01') && (((byte)iStack_150 & 1) != 0)) &&
                ((uStack_8 & 1) != 0)) && ((uStack_18 & 1) != 0)) {
              dVar59 = ((double)CONCAT44(uStack_c,pauStack_10) -
                       (double)CONCAT44(uStack_1c,piStack_20)) * -0.25;
              dVar58 = 1.5;
              dVar51 = 1.5;
              dVar44 = ((double)auStack_140 - (double)auStack_158) * 0.25;
              if ((dVar44 <= 1.5) && (dVar51 = dVar44, dVar44 < -1.5)) {
                dVar51 = -1.5;
              }
              if ((dVar59 <= 1.5) && (dVar58 = dVar59, dVar59 < -1.5)) {
                dVar58 = -1.5;
              }
              pfVar14[1] = (float)dVar58;
              *pfVar14 = (float)dVar51;
            }
          }
        }
        pfVar18 = pfVar18 + 1;
        iVar33 = iVar33 + 0x18;
        pfVar14 = pfVar14 + 2;
        uVar49 = uVar49 + 1;
      } while (uVar38 != uVar49);
      if (bVar5) {
        if (*(int *)(param1 + 0x30) != 0) {
          *(undefined4 *)(param1 + 0x34) = 0;
          unnamed_function_14769(*(int *)(param1 + 0x30));
        }
        *(uint *)(param1 + 0x38) = uVar38;
        *(uint *)(param1 + 0x34) = uVar38;
        *(float **)(param1 + 0x30) = pfVar40;
        if (*(int *)(param1 + 0x3c) != 0) {
          *(undefined4 *)(param1 + 0x40) = 0;
          unnamed_function_14769(*(int *)(param1 + 0x3c));
        }
        *(uint *)(param1 + 0x44) = uVar38 << 1;
        *(int *)(param1 + 0x40) = iVar64 >> 2;
        *(float **)(param1 + 0x3c) = pfVar28;
      }
      else {
        unnamed_function_14769(pfVar28);
        unnamed_function_14769(pfVar40);
      }
    }
    if (*(uint *)(iStack_18c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_18c + 4) * 4))(dStack_198._0_4_);
    }
  }
  if (2 < uVar35) {
    uVar49 = 0;
    if (5 < uVar35) {
      uVar49 = uVar38 & 0x7ffffffe;
      pauVar43 = pauVar27;
      uVar37 = uVar49;
      do {
        auVar52._8_8_ = 0x7ff0000000000000;
        auVar52._0_8_ = 0x7ff0000000000000;
        *pauVar43 = auVar52;
        pauVar43 = pauVar43 + 1;
        uVar37 = uVar37 - 2;
      } while (uVar37 != 0);
      if (uVar49 == uVar38) goto code_r0x804367f4;
    }
    iVar64 = uVar38 - uVar49;
    puVar39 = (undefined8 *)(*pauVar27 + uVar49 * 8);
    do {
      *puVar39 = 0x7ff0000000000000;
      puVar39 = puVar39 + 1;
      iVar64 = iVar64 + -1;
    } while (iVar64 != 0);
  }
code_r0x804367f4:
  if (uVar31 != 0) {
    uVar49 = 0;
    piVar36 = piVar26;
    do {
      dVar63 = (double)*(uint *)(*piStack_e0 + *piVar36 * 4);
      dVar58 = (double)*(uint *)(*piStack_e0 + piVar36[1] * 4);
      dVar50 = dVar63 * 10000000.0 + dVar58;
      if (dVar58 <= dVar63) {
        dVar50 = dVar58 * 10000000.0 + dVar63;
      }
      auStack_158 = (undefined1  [8])dVar50;
      piStack_20 = (int *)auStack_158;
      pauStack_10 = (undefined1 (*) [16])auStack_188;
      unnamed_function_4119(auStack_140,&pauStack_10,piStack_20,&piStack_20);
      if (*(int *)(auStack_140._0_4_ + 0x10) == 1) {
        *(undefined8 *)(*pauVar27 + *(int *)((int)(int *)uStack_ac + piVar36[1] * 4) * 8) = 0;
        *(undefined8 *)(*pauVar27 + *(int *)((int)(int *)uStack_ac + *piVar36 * 4) * 8) = 0;
      }
      piVar36 = piVar36 + 2;
      uVar49 = uVar49 + 2;
    } while (uVar49 < uVar31);
    iVar64 = 0;
    do {
      uVar49 = 0;
      piVar36 = piVar26;
      do {
        pdVar29 = (double *)(*pauVar27 + *(int *)((int)(int *)uStack_ac + *piVar36 * 4) * 8);
        dVar63 = *pdVar29;
        pdVar41 = (double *)((int)uStack_58 + *piVar36 * 0x18);
        pdVar42 = (double *)((int)uStack_58 + piVar36[1] * 0x18);
        dVar51 = SQRT((pdVar41[2] - pdVar42[2]) * (pdVar41[2] - pdVar42[2]) +
                      (*pdVar41 - *pdVar42) * (*pdVar41 - *pdVar42) +
                      (pdVar41[1] - pdVar42[1]) * (pdVar41[1] - pdVar42[1]));
        dVar58 = dVar63 + dVar51;
        dVar50 = *(double *)(*pauVar27 + *(int *)((int)(int *)uStack_ac + piVar36[1] * 4) * 8);
        if (dVar58 < dVar50) {
          *(double *)(*pauVar27 + *(int *)((int)(int *)uStack_ac + piVar36[1] * 4) * 8) = dVar58;
          dVar63 = *pdVar29;
          dVar50 = dVar58;
        }
        dVar51 = dVar51 + dVar50;
        if (dVar51 < dVar63) {
          *pdVar29 = dVar51;
        }
        piVar36 = piVar36 + 2;
        uVar49 = uVar49 + 2;
      } while (uVar49 < uVar31);
      iVar64 = iVar64 + 1;
    } while (iVar64 != 6);
  }
  unnamed_function_404((int *)(param1 + 0x24),uVar38);
  if (2 < uVar35) {
    puVar39 = *(undefined8 **)(param1 + 0x24);
    uVar31 = 0;
    if (5 < uVar35) {
      uVar31 = uVar38 & 0x7ffffffe;
      piVar36 = (int *)uStack_ac;
      puVar24 = puVar39;
      uVar35 = uVar31;
      do {
        auVar53._0_8_ = *(double *)(*pauVar27 + *piVar36 * 8) / 10.0;
        auVar53._8_8_ = *(double *)(*pauVar27 + piVar36[1] * 8) / 10.0;
        auVar60._8_8_ = 0x3ff0000000000000;
        auVar60._0_8_ = 0x3ff0000000000000;
        auVar54 = f64x2_pmin(auVar60,auVar53);
        auVar61 = f64x2_lt(ZEXT816(0),auVar53);
        dVar50 = SUB168(auVar54 & ~auVar61,0);
        dVar63 = SUB168(auVar54 & ~auVar61,8);
        *puVar24 = CONCAT44((float)(dVar63 * dVar63 * (3.0 - (dVar63 + dVar63))),
                            (float)(dVar50 * dVar50 * (3.0 - (dVar50 + dVar50))));
        piVar36 = piVar36 + 2;
        puVar24 = puVar24 + 1;
        uVar35 = uVar35 - 2;
      } while (uVar35 != 0);
      if (uVar31 == uVar38) goto code_r0x80436b7e;
    }
    iVar64 = uVar38 - uVar31;
    pfVar40 = (float *)((int)puVar39 + uVar31 * 4);
    piVar36 = (int *)uStack_ac + uVar31;
    do {
      dVar63 = *(double *)(*pauVar27 + *piVar36 * 8) / 10.0;
      dVar50 = 1.0;
      if (dVar63 <= 1.0) {
        dVar50 = dVar63;
      }
      dVar58 = 0.0;
      if (0.0 <= dVar63) {
        dVar58 = dVar50;
      }
      *pfVar40 = (float)(dVar58 * dVar58 * (3.0 - (dVar58 + dVar58)));
      pfVar40 = pfVar40 + 1;
      piVar36 = piVar36 + 1;
      iVar64 = iVar64 + -1;
    } while (iVar64 != 0);
  }
code_r0x80436b7e:
  unnamed_function_3461(param1,(int)uStack_58,(int)uStack_58 + uStack_58._4_4_ * 8,uStack_58._4_4_);
  unnamed_function_3461
            (param1 + 0xc,(int)uStack_64,(int)uStack_64 + uStack_64._4_4_ * 8,uStack_64._4_4_);
  unnamed_function_3461
            (param1 + 0x18,(int)uStack_70,(int)uStack_70 + uStack_70._4_4_ * 8,uStack_70._4_4_);
  unnamed_function_404((int *)(param1 + 0x48),uStack_c0);
  if (uStack_c0 != 0) {
    pauVar43 = *(undefined1 (**) [16])(param1 + 0x48);
    uVar31 = 0;
    if (3 < uStack_c0) {
      uVar31 = uStack_c0 & 0xfffffffc;
      pauVar15 = pauStack_c4;
      pauVar19 = pauVar43;
      uVar35 = uVar31;
      do {
        *pauVar19 = *pauVar15;
        pauVar15 = pauVar15 + 1;
        pauVar19 = pauVar19 + 1;
        uVar35 = uVar35 - 4;
      } while (uVar35 != 0);
      if (uVar31 == uStack_c0) goto code_r0x80436c91;
    }
    iVar64 = uStack_c0 - uVar31;
    puVar16 = (undefined4 *)(*pauVar43 + uVar31 * 4);
    puVar20 = (undefined4 *)(*pauStack_c4 + uVar31 * 4);
    do {
      *puVar16 = *puVar20;
      puVar16 = puVar16 + 1;
      puVar20 = puVar20 + 1;
      iVar64 = iVar64 + -1;
    } while (iVar64 != 0);
  }
code_r0x80436c91:
  if (uVar32 == 0) goto code_r0x80436ecb;
  if (0x1fffffff < uVar32) {
code_r0x80436e81:
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  iVar64 = uVar32 << 3;
  pdVar29 = (double *)export::_Znwm(iVar64);
  if (iVar64 != 0) {
    memory_fill(0,iVar64,0,pdVar29);
  }
  if (uStack_cc != 0) {
    uVar31 = 0;
    if (uStack_cc != 1) {
      piVar36 = piStack_d0;
      do {
        if (-1 < *piVar36) {
          pdVar29[*piVar36] = pdVar29[*piVar36] + 1.0;
        }
        if (-1 < piVar36[1]) {
          pdVar29[piVar36[1]] = pdVar29[piVar36[1]] + 1.0;
        }
        piVar36 = piVar36 + 2;
        uVar31 = uVar31 + 2;
      } while ((uStack_cc & 0xfffffffe) != uVar31);
      if ((uStack_cc & 1) == 0) goto code_r0x80436d89;
    }
    if (-1 < piStack_d0[uVar31]) {
      pdVar29[piStack_d0[uVar31]] = pdVar29[piStack_d0[uVar31]] + 1.0;
    }
  }
code_r0x80436d89:
  unnamed_function_4121(param1 + 0x54,uVar32);
  unnamed_function_4121(param1 + 0x60,uVar32);
  pdVar41 = *(double **)(param1 + 0x60);
  pdVar42 = *(double **)(param1 + 0x54);
  if (uVar32 == 1) {
    dVar50 = 0.0;
    uVar31 = 0;
code_r0x80436e9b:
    pdVar42[uVar31] = dVar50;
    pdVar41[uVar31] = pdVar29[uVar31] * 3.0;
  }
  else {
    dVar50 = 0.0;
    uVar31 = 0;
    pdVar17 = pdVar29;
    pdVar21 = pdVar41;
    pdVar23 = pdVar42;
    do {
      *pdVar23 = dVar50;
      *pdVar21 = *pdVar17 * 3.0;
      dVar50 = *pdVar17 * 3.0 + dVar50;
      pdVar23[1] = dVar50;
      pdVar21[1] = pdVar17[1] * 3.0;
      dVar50 = pdVar17[1] * 3.0 + dVar50;
      pdVar21 = pdVar21 + 2;
      pdVar17 = pdVar17 + 2;
      pdVar23 = pdVar23 + 2;
      uVar31 = uVar31 + 2;
    } while ((uVar32 & 0x1ffffffe) != uVar31);
    if ((uVar32 & 1) != 0) goto code_r0x80436e9b;
  }
  unnamed_function_14769(pdVar29);
code_r0x80436ecb:
  if (pauVar27 != (undefined1 (*) [16])0x0) {
    unnamed_function_14769(pauVar27);
  }
  if (piVar26 != (int *)0x0) {
    unnamed_function_14769(piVar26);
  }
  pauVar27 = pauStack_180;
  while (pauVar27 != (undefined1 (*) [16])0x0) {
    pauVar43 = *(undefined1 (**) [16])*pauVar27;
    unnamed_function_14769(pauVar27);
    pauVar27 = pauVar43;
  }
  uVar46 = auStack_188._0_4_;
  auVar12._12_4_ = 0;
  auVar12._0_12_ = stack0xfffffe7c;
  _auStack_188 = auVar12 << 0x20;
  if (uVar46 != 0) {
    unnamed_function_14769(uVar46);
  }
  piVar26 = (int *)iStack_f0;
  while (piVar26 != (int *)0x0) {
    iVar64 = *piVar26;
    unnamed_function_14769(piVar26);
    piVar26 = (int *)iVar64;
  }
  uVar46 = auStack_f8._0_4_;
  auVar13._12_4_ = 0;
  auVar13._0_12_ = stack0xffffff0c;
  _auStack_f8 = auVar13 << 0x20;
  if (uVar46 != 0) {
    unnamed_function_14769(uVar46);
  }
  if (piStack_d0 != (int *)0x0) {
    uStack_cc = 0;
    unnamed_function_14769(piStack_d0);
  }
  if (pauStack_c4 != (undefined1 (*) [16])0x0) {
    uStack_c0 = 0;
    unnamed_function_14769(pauStack_c4);
  }
  auStack_188._0_4_ = &puStack_b8;
  unnamed_function_4122(auStack_188,(undefined8 *)uStack_b4);
  iVar64 = (int)(int *)uStack_ac;
  if ((int *)uStack_ac != (int *)0x0) {
    uStack_ac = uStack_ac & 0xffffffff;
    unnamed_function_14769(iVar64);
  }
  iVar64 = (int)uStack_a0;
  if ((int)uStack_a0 != 0) {
    uStack_a0 = uStack_a0 & 0xffffffff;
    unnamed_function_14769(iVar64);
  }
  iVar64 = (int)uStack_94;
  if ((int)uStack_94 != 0) {
    uStack_94 = uStack_94 & 0xffffffff;
    unnamed_function_14769(iVar64);
  }
  iVar64 = (int)uStack_70;
  if ((int)uStack_70 != 0) {
    uStack_70 = uStack_70 & 0xffffffff;
    unnamed_function_14769(iVar64);
  }
  iVar64 = (int)uStack_64;
  if ((int)uStack_64 != 0) {
    uStack_64 = uStack_64 & 0xffffffff;
    unnamed_function_14769(iVar64);
  }
  iVar64 = (int)uStack_58;
  if ((int)uStack_58 != 0) {
    uStack_58 = uStack_58 & 0xffffffff;
    unnamed_function_14769(iVar64);
  }
  return;
}



/* F4115   WASM index 4115  Address 0x80437075 */

double unnamed_function_4115(int *param1,uint param2)

{
  double dVar1;
  int *param1_00;
  double *pdVar2;
  ulonglong uStack_18;
  double dStack_10;
  char cStack_8;
  
  if ((param2 < (uint)((int *)*param1)[1]) && (*(char *)(*(int *)*param1 + param2) != '\0')) {
    dVar1 = *(double *)(*(int *)param1[1] + param2 * 8);
  }
  else {
    pdVar2 = (double *)(param2 * 0x18 + *(int *)param1[3]);
    (**(code **)((ulonglong)*(uint *)(param1[2] + 8) * 4))
              (&dStack_10,param1[2],*pdVar2 + *(double *)param1[4],pdVar2[2] + *(double *)param1[5])
    ;
    dVar1 = 1000000.0;
    if (cStack_8 == '\x01') {
      dVar1 = (*(double *)(*(int *)param1[3] + param2 * 0x18 + 8) + *(double *)param1[6]) -
              dStack_10;
    }
    param1_00 = (int *)*param1;
    if ((uint)param1_00[1] <= param2) {
      uStack_18 = uStack_18 & 0xffffffffffffff00;
      unnamed_function_4126(param1_00,param2 + 1,&uStack_18);
      uStack_18 = 0;
      unnamed_function_3197(param1[1],param2 + 1,&uStack_18);
      param1_00 = (int *)*param1;
    }
    *(double *)(*(int *)param1[1] + param2 * 8) = dVar1;
    *(undefined1 *)(*param1_00 + param2) = 1;
  }
  return dVar1;
}



/* F4116   WASM index 4116  Address 0x804371a6 */

double unnamed_function_4116(undefined4 *param1,int param2,int param3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  double dVar10;
  double dVar11;
  double *pdVar12;
  uint uVar13;
  double dVar14;
  double *pdVar15;
  double dStack_38;
  double dStack_30;
  char cStack_28;
  double adStack_20 [2];
  double *pdStack_10;
  int *piStack_4;
  
  uVar9 = 0;
  dVar10 = (double)*(uint *)(**(int **)*param1 + param2 * 4);
  dVar14 = (double)*(uint *)(**(int **)*param1 + param3 * 4);
  dVar11 = dVar10 * 10000000.0 + dVar14;
  if (dVar14 <= dVar10) {
    dVar11 = dVar14 * 10000000.0 + dVar10;
  }
  piVar2 = (int *)param1[1];
  uVar3 = piVar2[1];
  adStack_20[0] = dVar11;
  if ((uVar3 != 0) && (piVar2[3] != 0)) {
    if (dVar11 != 0.0) {
      dStack_30 = dVar11;
      uVar9 = export::_ZNSt3__213__hash_memoryEPKvm(&dStack_30,8);
    }
    uVar4 = uVar9 & uVar3 - 1;
    uVar5 = popcnt(uVar3);
    if ((1 < uVar5) && (uVar4 = uVar9, uVar3 <= uVar9)) {
      uVar4 = uVar9 % uVar3;
    }
    piVar2 = *(int **)(*piVar2 + uVar4 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar13 = piVar2[1];
        if (uVar9 == uVar13) {
          if (*(double *)(piVar2 + 2) == dVar11) {
            return *(double *)(piVar2 + 4);
          }
        }
        else {
          if (uVar5 < 2) {
            uVar13 = uVar13 & uVar3 - 1;
          }
          else if (uVar3 <= uVar13) {
            uVar13 = uVar13 % uVar3;
          }
          if (uVar13 != uVar4) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  pdVar12 = (double *)(*(int *)param1[3] + param2 * 0x18);
  pdVar15 = (double *)(*(int *)param1[3] + param3 * 0x18);
  (**(code **)((ulonglong)*(uint *)(param1[2] + 8) * 4))
            (&dStack_30,param1[2],(*pdVar12 + *pdVar15) * 0.5 + *(double *)param1[4],
             (pdVar12[2] + pdVar15[2]) * 0.5 + *(double *)param1[5]);
  dVar11 = adStack_20[0];
  dVar10 = NAN;
  if (cStack_28 == '\x01') {
    dVar10 = ((*(double *)(param2 * 0x18 + *(int *)param1[3] + 8) +
              *(double *)(param3 * 0x18 + *(int *)param1[3] + 8)) * 0.5 + *(double *)param1[6]) -
             dStack_30;
  }
  piVar2 = (int *)param1[1];
  pdStack_10 = adStack_20;
  uVar3 = 0;
  uVar9 = 0;
  piStack_4 = piVar2;
  if (adStack_20[0] != 0.0) {
    dStack_38 = adStack_20[0];
    uVar3 = export::_ZNSt3__213__hash_memoryEPKvm(&dStack_38,8);
  }
  uVar4 = piVar2[1];
  if (uVar4 != 0) {
    uVar9 = uVar4 - 1 & uVar3;
    uVar5 = popcnt(uVar4);
    if ((1 < uVar5) && (uVar9 = uVar3, uVar4 <= uVar3)) {
      uVar9 = uVar3 % uVar4;
    }
    puVar7 = *(undefined4 **)(*piVar2 + uVar9 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar1 = (int *)*puVar7, piVar1 != (int *)0x0)) {
      do {
        uVar13 = piVar1[1];
        if (uVar3 == uVar13) {
          if (*(double *)(piVar1 + 2) == dVar11) goto code_r0x80437693;
        }
        else {
          if (uVar5 < 2) {
            uVar13 = uVar13 & uVar4 - 1;
          }
          else if (uVar4 <= uVar13) {
            uVar13 = uVar13 % uVar4;
          }
          if (uVar13 != uVar9) break;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  piVar1 = (int *)export::_Znwm(0x18);
  piVar1[1] = uVar3;
  *piVar1 = 0;
  *(double *)(piVar1 + 2) = *pdStack_10;
  piVar1[4] = 0;
  piVar1[5] = 0;
  if ((float)(piVar2[3] + 1) <= (float)piVar2[4] * (float)uVar4) goto code_r0x804375f6;
  uVar9 = 2;
  uVar5 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar13 = (uint)CEIL((float)(piVar2[3] + 1) / (float)piVar2[4]);
  if (uVar5 <= uVar13) {
    uVar5 = uVar13;
  }
  if ((uVar5 != 1) && (uVar9 = uVar5, (uVar5 & uVar5 - 1) != 0)) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar5);
    uVar4 = piVar2[1];
  }
  if (uVar4 < uVar9) {
code_r0x804375ba:
    unnamed_function_207(piVar2,uVar9);
  }
  else if (uVar9 < uVar4) {
    uVar5 = (uint)CEIL((float)(uint)piVar2[3] / (float)piVar2[4]);
    if ((uVar4 < 3) || (uVar13 = popcnt(uVar4), 1 < uVar13)) {
      uVar5 = export::_ZNSt3__212__next_primeEm(uVar5);
    }
    else {
      iVar6 = clz(uVar5 - 1);
      if (1 < uVar5) {
        uVar5 = 1 << (0x20U - iVar6 & 0x1f);
      }
    }
    if (uVar9 <= uVar5) {
      uVar9 = uVar5;
    }
    if (uVar9 < uVar4) goto code_r0x804375ba;
  }
  uVar4 = piVar2[1];
  if ((uVar4 & uVar4 - 1) == 0) {
    uVar9 = uVar4 - 1 & uVar3;
  }
  else {
    uVar9 = uVar3;
    if (uVar4 <= uVar3) {
      uVar9 = uVar3 % uVar4;
    }
  }
code_r0x804375f6:
  iVar6 = *piVar2;
  puVar7 = (undefined4 *)(iVar6 + uVar9 * 4);
  piVar8 = (int *)*puVar7;
  if (piVar8 == (int *)0x0) {
    *piVar1 = piVar2[2];
    piVar2[2] = (int)piVar1;
    *puVar7 = piVar2 + 2;
    if (*piVar1 != 0) {
      uVar9 = *(uint *)(*piVar1 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar9 = uVar9 & uVar4 - 1;
      }
      else if (uVar4 <= uVar9) {
        uVar9 = uVar9 % uVar4;
      }
      *(int **)(iVar6 + uVar9 * 4) = piVar1;
    }
  }
  else {
    *piVar1 = *piVar8;
    *piVar8 = (int)piVar1;
  }
  piVar2[3] = piVar2[3] + 1;
code_r0x80437693:
  *(double *)(piVar1 + 4) = dVar10;
  return dVar10;
}



/* F4117   WASM index 4117  Address 0x804376c5 */

void unnamed_function_4117(undefined4 *param1,int *param2,double *param3,undefined4 *param4)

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
            goto code_r0x8043798d;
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
  *(undefined1 *)(piVar2 + 4) = 0;
  *(undefined8 *)(piVar2 + 2) = *(undefined8 *)*param4;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar5) goto code_r0x804378f0;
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
code_r0x804378b4:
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
    if (uVar10 < uVar5) goto code_r0x804378b4;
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
code_r0x804378f0:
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
code_r0x8043798d:
  *(undefined1 *)(param1 + 1) = uVar4;
  *param1 = piVar2;
  return;
}



/* F4118   WASM index 4118  Address 0x804379a1 */

uint unnamed_function_4118(undefined4 *param1,int param2,int param3,int *param4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  double *pdVar8;
  double dVar9;
  double dVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  double *pdVar14;
  double dVar15;
  double dVar16;
  int iVar17;
  int iVar18;
  double dVar19;
  double dStack_50;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  double dStack_30;
  uint uStack_24;
  double dStack_20;
  double *pdStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  
  dVar9 = (double)*(uint *)(**(int **)*param1 + param2 * 4);
  dVar15 = (double)*(uint *)(**(int **)*param1 + param3 * 4);
  dVar10 = dVar9 * 10000000.0 + dVar15;
  if (dVar15 <= dVar9) {
    dVar10 = dVar15 * 10000000.0 + dVar9;
  }
  uVar1 = param4[1];
  dStack_20 = dVar10;
  if ((uVar1 != 0) && (param4[3] != 0)) {
    uVar5 = 0;
    if (dVar10 != 0.0) {
      uStack_10 = dVar10;
      uVar5 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_10,8);
    }
    uVar2 = uVar5 & uVar1 - 1;
    uVar11 = popcnt(uVar1);
    if ((1 < uVar11) && (uVar2 = uVar5, uVar1 <= uVar5)) {
      uVar2 = uVar5 % uVar1;
    }
    piVar4 = *(int **)(*param4 + uVar2 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      do {
        uVar3 = piVar4[1];
        if (uVar5 == uVar3) {
          if (*(double *)(piVar4 + 2) == dVar10) {
            return piVar4[4];
          }
        }
        else {
          if (uVar11 < 2) {
            uVar3 = uVar3 & uVar1 - 1;
          }
          else if (uVar1 <= uVar3) {
            uVar3 = uVar3 % uVar1;
          }
          if (uVar2 != uVar3) break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  piVar4 = (int *)param1[1];
  uVar1 = piVar4[1];
  uVar5 = uVar1 / 3;
  iVar6 = *piVar4;
  dStack_30 = (*(double *)(iVar6 + param2 * 0x18) + *(double *)(iVar6 + param3 * 0x18)) * 0.5;
  iVar12 = param2 * 3 + 1;
  iVar17 = param3 * 3 + 1;
  dStack_38 = (*(double *)(iVar6 + iVar12 * 8) + *(double *)(iVar6 + iVar17 * 8)) * 0.5;
  iVar13 = param2 * 3 + 2;
  iVar18 = param3 * 3 + 2;
  dStack_40 = (*(double *)(iVar6 + iVar13 * 8) + *(double *)(iVar6 + iVar18 * 8)) * 0.5;
  dStack_48._0_4_ = (double *)(iVar6 + uVar1 * 8);
  uStack_10 = (double)CONCAT44(&dStack_30,&dStack_48);
  uStack_24 = uVar5;
  if (uVar1 == piVar4[2]) {
    piStack_8 = piVar4;
    unnamed_function_566(&uStack_10);
  }
  else {
    *dStack_48._0_4_ = dStack_30;
    dStack_48._0_4_ = dStack_48._0_4_ + 1;
  }
  piVar4[1] = (int)dStack_48._0_4_ - *piVar4 >> 3;
  piVar4 = (int *)param1[1];
  dStack_48._0_4_ = (double *)(*piVar4 + piVar4[1] * 8);
  uStack_10 = (double)CONCAT44(&dStack_38,&dStack_48);
  if (piVar4[1] == piVar4[2]) {
    piStack_8 = piVar4;
    unnamed_function_566(&uStack_10);
  }
  else {
    *dStack_48._0_4_ = dStack_38;
    dStack_48._0_4_ = dStack_48._0_4_ + 1;
  }
  piVar4[1] = (int)dStack_48._0_4_ - *piVar4 >> 3;
  piVar4 = (int *)param1[1];
  dStack_48._0_4_ = (double *)(*piVar4 + piVar4[1] * 8);
  uStack_10 = (double)CONCAT44(&dStack_40,&dStack_48);
  if (piVar4[1] == piVar4[2]) {
    piStack_8 = piVar4;
    unnamed_function_566(&uStack_10);
  }
  else {
    *dStack_48._0_4_ = dStack_40;
    dStack_48._0_4_ = dStack_48._0_4_ + 1;
  }
  piVar4[1] = (int)dStack_48._0_4_ - *piVar4 >> 3;
  piVar4 = (int *)param1[2];
  iVar6 = piVar4[1];
  if (iVar6 != 0) {
    iVar7 = *piVar4;
    dVar10 = (*(double *)(iVar7 + param2 * 0x18) + *(double *)(iVar7 + param3 * 0x18)) * 0.5;
    dVar9 = (*(double *)(iVar7 + iVar13 * 8) + *(double *)(iVar7 + iVar18 * 8)) * 0.5;
    dVar19 = (*(double *)(iVar7 + iVar12 * 8) + *(double *)(iVar7 + iVar17 * 8)) * 0.5;
    dVar15 = dVar9 * dVar9 + dVar10 * dVar10 + dVar19 * dVar19;
    dVar16 = SQRT(dVar15);
    if (dVar15 == 0.0) {
      dVar16 = 1.0;
    }
    dStack_48 = dVar10 / dVar16;
    pdVar8 = (double *)(iVar7 + iVar6 * 8);
    uStack_10 = (double)CONCAT44(&dStack_48,&dStack_50);
    if (iVar6 == piVar4[2]) {
      piStack_8 = piVar4;
      dStack_50._0_4_ = pdVar8;
      unnamed_function_566(&uStack_10);
    }
    else {
      *pdVar8 = dStack_48;
      dStack_50._0_4_ = pdVar8 + 1;
    }
    piVar4[1] = (int)dStack_50._0_4_ - *piVar4 >> 3;
    piVar4 = (int *)param1[2];
    dStack_48 = dVar19 / dVar16;
    dStack_50._0_4_ = (double *)(*piVar4 + piVar4[1] * 8);
    uStack_10 = (double)CONCAT44(&dStack_48,&dStack_50);
    if (piVar4[1] == piVar4[2]) {
      piStack_8 = piVar4;
      unnamed_function_566(&uStack_10);
    }
    else {
      *dStack_50._0_4_ = dStack_48;
      dStack_50._0_4_ = dStack_50._0_4_ + 1;
    }
    piVar4[1] = (int)dStack_50._0_4_ - *piVar4 >> 3;
    piVar4 = (int *)param1[2];
    dStack_48 = dVar9 / dVar16;
    pdVar8 = (double *)(*piVar4 + piVar4[1] * 8);
    dStack_50 = (double)CONCAT44(dStack_50._4_4_,pdVar8);
    uStack_10 = (double)CONCAT44(&dStack_48,&dStack_50);
    if (piVar4[1] == piVar4[2]) {
      piStack_8 = piVar4;
      unnamed_function_566(&uStack_10);
      pdVar8 = dStack_50._0_4_;
    }
    else {
      *pdVar8 = dStack_48;
      pdVar8 = pdVar8 + 1;
    }
    piVar4[1] = (int)pdVar8 - *piVar4 >> 3;
  }
  piVar4 = (int *)param1[3];
  iVar6 = piVar4[1];
  if (iVar6 != 0) {
    iVar12 = *piVar4;
    pdVar8 = (double *)(iVar12 + param2 * 0x10);
    pdVar14 = (double *)(iVar12 + param3 * 0x10);
    dStack_48 = (*pdVar8 + *pdVar14) * 0.5;
    dStack_50 = (pdVar8[1] + pdVar14[1]) * 0.5;
    pdStack_14 = (double *)(iVar12 + iVar6 * 8);
    uStack_10 = (double)CONCAT44(&dStack_48,&pdStack_14);
    if (piVar4[2] == iVar6) {
      piStack_8 = piVar4;
      unnamed_function_566(&uStack_10);
    }
    else {
      *pdStack_14 = dStack_48;
      pdStack_14 = pdStack_14 + 1;
    }
    piVar4[1] = (int)pdStack_14 - *piVar4 >> 3;
    piVar4 = (int *)param1[3];
    pdStack_14 = (double *)(*piVar4 + piVar4[1] * 8);
    uStack_10 = (double)CONCAT44(&dStack_50,&pdStack_14);
    if (piVar4[1] == piVar4[2]) {
      piStack_8 = piVar4;
      unnamed_function_566(&uStack_10);
      pdVar8 = pdStack_14;
    }
    else {
      *pdStack_14 = dStack_50;
      pdVar8 = pdStack_14 + 1;
    }
    piVar4[1] = (int)pdVar8 - *piVar4 >> 3;
  }
  piVar4 = (int *)param1[4];
  dStack_48._0_4_ = (double *)(*piVar4 + piVar4[1] * 4);
  uStack_10 = (double)CONCAT44(&uStack_24,&dStack_48);
  piStack_8 = piVar4;
  if (piVar4[1] == piVar4[2]) {
    unnamed_function_350(&uStack_10);
  }
  else {
    *(uint *)dStack_48._0_4_ = uVar5;
    dStack_48._0_4_ = (double *)((int)dStack_48._0_4_ + 4);
  }
  uVar1 = uStack_24;
  piVar4[1] = (int)dStack_48._0_4_ - *piVar4 >> 2;
  dStack_50 = (double)CONCAT44(dStack_50._4_4_,&dStack_20);
  dStack_48 = (double)CONCAT44(dStack_48._4_4_,param4);
  unnamed_function_2942(&uStack_10,&dStack_48,&dStack_20,&dStack_50);
  *(uint *)((int)uStack_10 + 0x10) = uVar1;
  return uStack_24;
}



/* F4119   WASM index 4119  Address 0x804380d2 */

void unnamed_function_4119(undefined4 *param1,int *param2,double *param3,undefined4 *param4)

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
            goto code_r0x8043839a;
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
  *(undefined8 *)(piVar2 + 2) = *(undefined8 *)*param4;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar5) goto code_r0x804382fd;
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
code_r0x804382c1:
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
    if (uVar10 < uVar5) goto code_r0x804382c1;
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
code_r0x804382fd:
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
code_r0x8043839a:
  *(undefined1 *)(param1 + 1) = uVar4;
  *param1 = piVar2;
  return;
}



/* F4120   WASM index 4120  Address 0x804383ad */

double unnamed_function_4120(undefined4 *param1,undefined4 param2)

{
  double dVar1;
  
  dVar1 = unnamed_function_4115(*param1,param2);
  return dVar1;
}



/* F4121   WASM index 4121  Address 0x804383bb */

void unnamed_function_4121(int *param1,uint param2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  uVar2 = param1[1];
  if (uVar2 < param2) {
    uVar3 = param1[2];
    if (param2 <= uVar3) {
      iVar1 = (param2 - uVar2) * 8;
      if (iVar1 != 0) {
        memory_fill(0,iVar1,0,*param1 + uVar2 * 8);
      }
      param1[1] = (int)(param2 << 3) >> 3;
      return;
    }
    if (0x1fffffff < param2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar7 = uVar3 << 1;
    if (uVar3 << 1 <= param2) {
      uVar7 = param2;
    }
    uVar4 = 0x1fffffff;
    if (uVar3 < 0xfffffff) {
      uVar4 = uVar7;
    }
    if (0x1fffffff < uVar4) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = uVar2 * 8;
    iVar1 = export::_Znwm(uVar4 << 3);
    iVar6 = (param2 - uVar2) * 8;
    if (iVar6 != 0) {
      memory_fill(0,iVar6,0,iVar5 + iVar1);
    }
    iVar6 = *param1;
    if (iVar5 != 0) {
      memory_copy(0,0,iVar5,iVar6,iVar1);
    }
    param1[2] = uVar4;
    param1[1] = (int)(param2 << 3) >> 3;
    *param1 = iVar1;
    if (iVar6 != 0) {
      unnamed_function_14769(iVar6);
      return;
    }
  }
  else if (param2 < uVar2) {
    param1[1] = param2;
  }
  return;
}



/* F4122   WASM index 4122  Address 0x804384c2 */

void unnamed_function_4122(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_4122(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F4123   WASM index 4123  Address 0x804384e7 */

/* WARNING: Removing unreachable block (ram,0x80438536) */

void unnamed_function_4123(int *param1,undefined4 *param2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = param2[1];
  iVar2 = param1[1];
  unnamed_function_377(param1,iVar2 + 4);
  *(undefined4 *)(iVar2 + *param1) = uVar1;
  uVar1 = *param2;
  iVar2 = param1[1];
  iVar3 = param2[1] * 4;
  unnamed_function_377(param1,iVar2 + iVar3);
  if (iVar3 != 0) {
    memory_copy(0,0,iVar3,uVar1,*param1 + iVar2);
  }
  return;
}



/* F4124   WASM index 4124  Address 0x8043854b */

/* WARNING: Removing unreachable block (ram,0x8043859a) */

void unnamed_function_4124(int *param1,undefined4 *param2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = param2[1];
  iVar2 = param1[1];
  unnamed_function_377(param1,iVar2 + 4);
  *(undefined4 *)(iVar2 + *param1) = uVar1;
  uVar1 = *param2;
  iVar2 = param1[1];
  iVar3 = param2[1] * 8;
  unnamed_function_377(param1,iVar2 + iVar3);
  if (iVar3 != 0) {
    memory_copy(0,0,iVar3,uVar1,*param1 + iVar2);
  }
  return;
}



/* F4125   WASM index 4125  Address 0x804385b0 */

void unnamed_function_4125(double *param1,int *param2,double param3,double param4)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double *param1_00;
  int iVar4;
  double dVar5;
  double dVar6;
  double param2_00;
  
  iVar1 = ((int *)*param2)[1];
  if (iVar1 != 0) {
    iVar4 = 0;
    do {
      param1_00 = (double *)(iVar4 + *(int *)*param2);
      dVar2 = param3 - *param1_00;
      if ((((-1.0 <= dVar2) && (dVar3 = param4 - param1_00[1], -1.0 <= dVar3)) &&
          (dVar5 = (param1_00[4] + -1.0) * param1_00[5], dVar2 <= dVar5 + 1.0)) &&
         (dVar6 = (param1_00[3] + -1.0) * param1_00[7], dVar3 <= dVar6 + 1.0)) {
        if (dVar2 <= dVar5) {
          dVar5 = dVar2;
        }
        param2_00 = 0.0;
        if (0.0 <= dVar2) {
          param2_00 = dVar5;
        }
        if (dVar3 <= dVar6) {
          dVar6 = dVar3;
        }
        dVar2 = 0.0;
        if (0.0 <= dVar3) {
          dVar2 = dVar6;
        }
        dVar2 = unnamed_function_2751(param1_00,param2_00,dVar2);
        *param1 = dVar2;
        *(undefined1 *)(param1 + 1) = 1;
        return;
      }
      iVar4 = iVar4 + 0x50;
    } while (iVar1 * 0x50 != iVar4);
  }
  *(undefined1 *)param1 = 0;
  *(undefined1 *)(param1 + 1) = 0;
  return;
}



/* F4126   WASM index 4126  Address 0x804386dd */

void unnamed_function_4126(int *param1,uint param2,byte *param3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint param1_00;
  int param1_01;
  uint uVar4;
  
  uVar2 = param1[1];
  if (uVar2 < param2) {
    uVar3 = param1[2];
    if (param2 <= uVar3) {
      if (param2 - uVar2 != 0) {
        memory_fill(0,param2 - uVar2,(uint)*param3,*param1 + uVar2);
      }
      param1[1] = (param2 + *param1) - *param1;
      return;
    }
    if ((int)param2 < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar4 = uVar3 << 1;
    if (uVar3 << 1 <= param2) {
      uVar4 = param2;
    }
    param1_00 = 0x7fffffff;
    if (uVar3 < 0x3fffffff) {
      param1_00 = uVar4;
    }
    iVar1 = export::_Znwm(param1_00);
    if (param2 - uVar2 != 0) {
      memory_fill(0,param2 - uVar2,(uint)*param3,iVar1 + uVar2);
    }
    param1_01 = *param1;
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param1_01,iVar1);
    }
    param1[2] = param1_00;
    param1[1] = param2;
    *param1 = iVar1;
    if (param1_01 != 0) {
      unnamed_function_14769(param1_01);
      return;
    }
  }
  else if (param2 < uVar2) {
    param1[1] = param2;
  }
  return;
}



/* F4127   WASM index 4127  Address 0x804387c2 */

double * unnamed_function_4127(double *param1,double *param2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = param1[2];
  dVar2 = *param1;
  dVar3 = param1[1];
  *param1 = param2[6] * dVar1 + *param2 * dVar2 + dVar3 * param2[3];
  param1[1] = dVar1 * param2[7] + dVar2 * param2[1] + dVar3 * param2[4];
  param1[2] = dVar1 * param2[8] + dVar2 * param2[2] + dVar3 * param2[5];
  return param1;
}



/* F4128   WASM index 4128  Address 0x80438836 */

undefined1 (*) [16] unnamed_function_4128(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined1 auVar9 [16];
  double dVar10;
  double dVar11;
  double dVar12;
  
  auVar3 = *param2;
  dVar4 = *(double *)param2[1];
  auVar1[8] = auVar3[0];
  auVar1._0_8_ = dVar4;
  auVar1[9] = auVar3[1];
  auVar1[10] = auVar3[2];
  auVar1[0xb] = auVar3[3];
  auVar1[0xc] = auVar3[4];
  auVar1[0xd] = auVar3[5];
  auVar1[0xe] = auVar3[6];
  auVar1[0xf] = auVar3[7];
  auVar9 = *param1;
  dVar10 = auVar9._8_8_;
  dVar12 = *(double *)param1[1];
  auVar2[8] = auVar9[0];
  auVar2._0_8_ = dVar12;
  auVar2[9] = auVar9[1];
  auVar2[10] = auVar9[2];
  auVar2[0xb] = auVar9[3];
  auVar2[0xc] = auVar9[4];
  auVar2[0xd] = auVar9[5];
  auVar2[0xe] = auVar9[6];
  auVar2[0xf] = auVar9[7];
  dVar11 = auVar3._8_8_;
  dVar5 = dVar4 * auVar9._0_8_ - auVar3._0_8_ * dVar12;
  dVar7 = auVar1._8_8_ * dVar10 - dVar11 * auVar2._8_8_;
  dVar5 = dVar5 + dVar5;
  dVar7 = dVar7 + dVar7;
  dVar6 = *(double *)(param2[1] + 8);
  dVar8 = dVar11 * dVar12 - dVar4 * dVar10;
  dVar8 = dVar8 + dVar8;
  *(double *)param1[1] = (auVar3._0_8_ * dVar5 + dVar6 * dVar7 + dVar12) - dVar11 * dVar8;
  auVar3._0_8_ = (dVar11 * dVar7 + dVar6 * dVar8 + auVar9._0_8_) - dVar4 * dVar5;
  auVar3._8_8_ = (dVar4 * dVar8 + dVar6 * dVar5 + dVar10) - auVar1._8_8_ * dVar7;
  *param1 = auVar3;
  return param1;
}



/* F4129   WASM index 4129  Address 0x80438914 */

undefined8 * unnamed_function_4129(undefined8 *param1,int param2,int param3)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(param2 + param3 * 0x20);
  *param1 = *puVar1;
  param1[1] = puVar1[1];
  param1[2] = puVar1[2];
  return param1;
}



/* F4130   WASM index 4130  Address 0x80438946 */

undefined1 (*) [16] unnamed_function_4130(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar6;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar7 [16];
  
  dVar1 = *(double *)param2[1];
  dVar6 = *(double *)param2[3];
  auVar4 = param2[2];
  auVar5 = *param2;
  *(double *)param1[1] =
       SQRT(*(double *)param2[5] * *(double *)param2[5] +
            *(double *)param2[4] * *(double *)param2[4] +
            *(double *)(param2[4] + 8) * *(double *)(param2[4] + 8));
  dVar2 = auVar5._0_8_;
  auVar7[8] = auVar4[0];
  auVar7._0_8_ = dVar2;
  auVar7[9] = auVar4[1];
  auVar7[10] = auVar4[2];
  auVar7[0xb] = auVar4[3];
  auVar7[0xc] = auVar4[4];
  auVar7[0xd] = auVar4[5];
  auVar7[0xe] = auVar4[6];
  auVar7[0xf] = auVar4[7];
  dVar3 = auVar5._8_8_;
  auVar5[8] = auVar4[8];
  auVar5._0_8_ = dVar3;
  auVar5[9] = auVar4[9];
  auVar5[10] = auVar4[10];
  auVar5[0xb] = auVar4[0xb];
  auVar5[0xc] = auVar4[0xc];
  auVar5[0xd] = auVar4[0xd];
  auVar5[0xe] = auVar4[0xe];
  auVar5[0xf] = auVar4[0xf];
  auVar4._0_8_ = dVar1 * dVar1 + dVar2 * dVar2 + dVar3 * dVar3;
  auVar4._8_8_ = dVar6 * dVar6 + auVar7._8_8_ * auVar7._8_8_ + auVar5._8_8_ * auVar5._8_8_;
  auVar7 = f64x2_sqrt(auVar4);
  *param1 = auVar7;
  return param1;
}



/* F4131   WASM index 4131  Address 0x804389e5 */

void unnamed_function_4131(double *param1,double *param2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  dVar1 = param2[6];
  dVar2 = param2[2];
  dVar3 = param2[9];
  dVar4 = param2[1];
  dVar5 = param2[8];
  dVar6 = param2[4];
  dVar7 = *param2;
  dVar9 = param2[5];
  dVar10 = param2[10];
  dVar8 = dVar7 + dVar9 + dVar10;
  if (0.0 < dVar8) {
    dVar7 = 0.5 / SQRT(dVar8 + 1.0);
    param1[2] = (dVar4 - dVar6) * dVar7;
    param1[1] = (dVar5 - dVar2) * dVar7;
    *param1 = (dVar1 - dVar3) * dVar7;
    param1[3] = 0.25 / dVar7;
    return;
  }
  if ((dVar9 < dVar7) && (dVar10 < dVar7)) {
    dVar7 = SQRT(((dVar7 + 1.0) - dVar9) - dVar10);
    dVar7 = dVar7 + dVar7;
    param1[2] = (dVar5 + dVar2) / dVar7;
    param1[1] = (dVar6 + dVar4) / dVar7;
    *param1 = dVar7 * 0.25;
    param1[3] = (dVar1 - dVar3) / dVar7;
    return;
  }
  if (dVar10 < dVar9) {
    dVar7 = SQRT(((dVar9 + 1.0) - dVar7) - dVar10);
    dVar7 = dVar7 + dVar7;
    param1[2] = (dVar3 + dVar1) / dVar7;
    param1[1] = dVar7 * 0.25;
    *param1 = (dVar6 + dVar4) / dVar7;
    param1[3] = (dVar5 - dVar2) / dVar7;
    return;
  }
  dVar7 = SQRT(((dVar10 + 1.0) - dVar7) - dVar9);
  dVar7 = dVar7 + dVar7;
  param1[2] = dVar7 * 0.25;
  param1[1] = (dVar3 + dVar1) / dVar7;
  *param1 = (dVar5 + dVar2) / dVar7;
  param1[3] = (dVar4 - dVar6) / dVar7;
  return;
}



/* F4132   WASM index 4132  Address 0x80438b98 */

void unnamed_function_4132(double *param1,double *param2,double *param3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar1 = param2[2];
  dVar5 = param3[2];
  dVar6 = *param2;
  dVar7 = *param3;
  dVar8 = param2[1];
  dVar9 = param3[1];
  dVar2 = dVar1 * dVar5 + dVar6 * dVar7 + dVar8 * dVar9 + 1.0;
  if (dVar2 < 1e-08) {
    if (ABS(dVar1) < ABS(dVar6)) {
      dVar1 = -dVar8;
      dVar2 = 0.0;
      dVar8 = 0.0;
    }
    else {
      dVar6 = -dVar1;
      dVar2 = 0.0;
      dVar1 = 0.0;
    }
  }
  else {
    dVar3 = dVar6 * dVar9;
    dVar6 = dVar1 * dVar7 - dVar6 * dVar5;
    dVar1 = dVar8 * dVar5 - dVar1 * dVar9;
    dVar8 = dVar3 - dVar8 * dVar7;
  }
  dVar5 = 0.0;
  dVar7 = 1.0;
  dVar9 = 0.0;
  dVar3 = 0.0;
  dVar4 = dVar2 * dVar2 + dVar8 * dVar8 + dVar1 * dVar1 + dVar6 * dVar6;
  if (dVar4 != 0.0) {
    dVar5 = 1.0 / SQRT(dVar4);
    dVar7 = dVar2 * dVar5;
    dVar9 = dVar6 * dVar5;
    dVar3 = dVar1 * dVar5;
    dVar5 = dVar8 * dVar5;
  }
  param1[1] = dVar9;
  param1[2] = dVar5;
  param1[3] = dVar7;
  *param1 = dVar3;
  return;
}



/* F4133   WASM index 4133  Address 0x80438ceb */

double * unnamed_function_4133(double *param1,double param2,double param3,double param4,int param5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar1 = unnamed_function_14710(param4 * 0.5);
  dVar2 = unnamed_function_14710(param3 * 0.5);
  dVar3 = unnamed_function_14710(param2 * 0.5);
  dVar4 = unnamed_function_14698(param4 * 0.5);
  dVar5 = unnamed_function_14698(param3 * 0.5);
  dVar6 = unnamed_function_14698(param2 * 0.5);
  if (param5 == 0) {
    param1[2] = dVar6 * dVar5 * dVar1 + dVar3 * dVar2 * dVar4;
    param1[1] = dVar6 * dVar2 * dVar4 - dVar3 * dVar5 * dVar1;
    *param1 = dVar3 * dVar5 * dVar4 + dVar6 * dVar2 * dVar1;
    dVar1 = dVar6 * dVar5 * dVar4 - dVar3 * dVar2 * dVar1;
  }
  else if (param5 == 1) {
    param1[2] = dVar6 * dVar5 * dVar1 - dVar3 * dVar2 * dVar4;
    param1[1] = dVar6 * dVar2 * dVar4 - dVar3 * dVar5 * dVar1;
    *param1 = dVar3 * dVar5 * dVar4 + dVar6 * dVar2 * dVar1;
    dVar1 = dVar6 * dVar5 * dVar4 + dVar3 * dVar2 * dVar1;
  }
  else if (param5 == 2) {
    param1[2] = dVar6 * dVar5 * dVar1 + dVar3 * dVar2 * dVar4;
    param1[1] = dVar6 * dVar2 * dVar4 + dVar3 * dVar5 * dVar1;
    *param1 = dVar3 * dVar5 * dVar4 - dVar6 * dVar2 * dVar1;
    dVar1 = dVar6 * dVar5 * dVar4 - dVar3 * dVar2 * dVar1;
  }
  else if (param5 == 3) {
    param1[2] = dVar6 * dVar5 * dVar1 - dVar3 * dVar2 * dVar4;
    param1[1] = dVar6 * dVar2 * dVar4 + dVar3 * dVar5 * dVar1;
    *param1 = dVar3 * dVar5 * dVar4 - dVar6 * dVar2 * dVar1;
    dVar1 = dVar6 * dVar5 * dVar4 + dVar3 * dVar2 * dVar1;
  }
  else if (param5 == 4) {
    param1[2] = dVar6 * dVar5 * dVar1 - dVar3 * dVar2 * dVar4;
    param1[1] = dVar6 * dVar2 * dVar4 + dVar3 * dVar5 * dVar1;
    *param1 = dVar3 * dVar5 * dVar4 + dVar6 * dVar2 * dVar1;
    dVar1 = dVar6 * dVar5 * dVar4 - dVar3 * dVar2 * dVar1;
  }
  else {
    if (param5 != 5) {
      return param1;
    }
    param1[2] = dVar6 * dVar5 * dVar1 + dVar3 * dVar2 * dVar4;
    param1[1] = dVar6 * dVar2 * dVar4 - dVar3 * dVar5 * dVar1;
    *param1 = dVar3 * dVar5 * dVar4 - dVar6 * dVar2 * dVar1;
    dVar1 = dVar6 * dVar5 * dVar4 + dVar3 * dVar2 * dVar1;
  }
  param1[3] = dVar1;
  return param1;
}



/* F4134   WASM index 4134  Address 0x80438f4d */

double * unnamed_function_4134(double *param1,double *param2,double param3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  dVar5 = 0.0;
  dVar6 = 0.0;
  dVar1 = 1.0;
  dVar2 = 1.0 - param3;
  dVar3 = param1[3];
  dVar7 = param2[3];
  dVar8 = param1[2];
  dVar9 = param2[2];
  dVar10 = *param1;
  dVar11 = *param2;
  dVar12 = param2[1];
  dVar13 = param1[1];
  dVar4 = dVar3 * dVar7 + dVar8 * dVar9 + dVar10 * dVar11 + dVar12 * dVar13;
  if (dVar4 < 0.0) {
    dVar7 = -dVar7;
    dVar9 = -dVar9;
    dVar12 = -dVar12;
    dVar11 = -dVar11;
    dVar4 = -dVar4;
  }
  if (dVar4 < 0.9995) {
    dVar4 = unnamed_function_14690(dVar4);
    dVar1 = unnamed_function_14710(param3 * dVar4);
    dVar5 = unnamed_function_14710(dVar4);
    dVar4 = unnamed_function_14710(dVar2 * dVar4);
    dVar4 = dVar4 / dVar5;
    dVar1 = dVar1 / dVar5;
    param1[2] = dVar8 * dVar4 + dVar9 * dVar1;
    param1[1] = dVar13 * dVar4 + dVar12 * dVar1;
    *param1 = dVar10 * dVar4 + dVar11 * dVar1;
    param1[3] = dVar3 * dVar4 + dVar7 * dVar1;
    return param1;
  }
  dVar4 = 0.0;
  dVar7 = dVar3 * dVar2 + param3 * dVar7;
  dVar3 = dVar8 * dVar2 + param3 * dVar9;
  dVar11 = dVar10 * dVar2 + param3 * dVar11;
  dVar12 = dVar13 * dVar2 + param3 * dVar12;
  dVar9 = dVar7 * dVar7 + dVar3 * dVar3 + dVar11 * dVar11 + dVar12 * dVar12;
  if (dVar9 != 0.0) {
    dVar4 = 1.0 / SQRT(dVar9);
    dVar1 = dVar7 * dVar4;
    dVar5 = dVar12 * dVar4;
    dVar6 = dVar11 * dVar4;
    dVar4 = dVar3 * dVar4;
  }
  param1[1] = dVar5;
  param1[2] = dVar4;
  *param1 = dVar6;
  param1[3] = dVar1;
  return param1;
}



/* F4135   WASM index 4135  Address 0x804390ef */

void unnamed_function_4135(double *param1,double *param2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  dVar3 = param2[1];
  dVar6 = param2[2];
  dVar7 = dVar6 + dVar6;
  dVar8 = *param2;
  dVar11 = param2[3];
  dVar9 = (dVar8 + dVar8) * dVar11;
  dVar12 = dVar3 + dVar3;
  dVar2 = dVar8 * dVar7 + dVar11 * dVar12;
  dVar10 = dVar8 * (dVar8 + dVar8);
  *(undefined4 *)(param1 + 3) = 0;
  uVar4 = 0;
  uVar5 = 0xbff00000;
  dVar1 = 1.0;
  if (dVar2 <= 1.0) {
    dVar1 = dVar2;
  }
  if (-1.0 <= dVar2) {
    uVar4 = SUB84(dVar1,0);
    uVar5 = (undefined4)((ulonglong)dVar1 >> 0x20);
  }
  dVar1 = unnamed_function_14691((double)CONCAT44(uVar5,uVar4));
  param1[1] = dVar1;
  if (ABS(dVar2) < 0.9999999) {
    dVar2 = unnamed_function_14693
                      (-(dVar8 * dVar12 - dVar11 * dVar7),1.0 - (dVar3 * dVar12 + dVar6 * dVar7));
    param1[2] = dVar2;
    dVar3 = unnamed_function_14693(-(dVar3 * dVar7 - dVar9),1.0 - (dVar10 + dVar3 * dVar12));
    *param1 = dVar3;
  }
  else {
    param1[2] = 0.0;
    dVar3 = unnamed_function_14693(dVar3 * dVar7 + dVar9,1.0 - (dVar10 + dVar6 * dVar7));
    *param1 = dVar3;
  }
  return;
}



/* F4136   WASM index 4136  Address 0x804392d7 */

undefined8 * unnamed_function_4136(undefined8 *param1,undefined8 *param2)

{
  *param1 = *param2;
  param1[3] = param2[4];
  param1[6] = param2[8];
  param1[1] = param2[1];
  param1[4] = param2[5];
  param1[7] = param2[9];
  param1[2] = param2[2];
  param1[5] = param2[6];
  param1[8] = param2[10];
  return param1;
}



/* F4137   WASM index 4137  Address 0x80439337 */

void unnamed_function_4137(double *param1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  dVar1 = param1[2];
  dVar3 = param1[7];
  dVar6 = param1[3];
  dVar7 = param1[4];
  dVar11 = param1[6];
  dVar4 = dVar3 * dVar6 - dVar7 * dVar11;
  dVar5 = *param1;
  dVar8 = param1[8];
  dVar12 = param1[5];
  dVar9 = dVar8 * dVar7 - dVar12 * dVar3;
  dVar10 = param1[1];
  dVar13 = dVar12 * dVar11 - dVar8 * dVar6;
  dVar2 = dVar1 * dVar4 + dVar5 * dVar9 + dVar10 * dVar13;
  if (dVar2 != 0.0) {
    dVar2 = 1.0 / dVar2;
    param1[6] = dVar4 * dVar2;
    param1[3] = dVar13 * dVar2;
    *param1 = dVar9 * dVar2;
    param1[8] = (dVar7 * dVar5 + dVar10 * -dVar6) * dVar2;
    param1[7] = (dVar10 * dVar11 - dVar3 * dVar5) * dVar2;
    param1[5] = (dVar1 * dVar6 - dVar12 * dVar5) * dVar2;
    param1[4] = (dVar8 * dVar5 + dVar1 * -dVar11) * dVar2;
    param1[2] = (dVar12 * dVar10 - dVar1 * dVar7) * dVar2;
    param1[1] = (dVar1 * dVar3 - dVar8 * dVar10) * dVar2;
    return;
  }
  memory_fill(0,0x48,0,param1);
  return;
}



/* F4138   WASM index 4138  Address 0x80439454 */

void unnamed_function_4138(undefined8 *param1,undefined8 *param2)

{
  undefined8 uVar1;
  
  *param1 = *param2;
  param1[3] = param2[4];
  param1[6] = param2[8];
  param1[1] = param2[1];
  param1[4] = param2[5];
  param1[7] = param2[9];
  param1[2] = param2[2];
  param1[5] = param2[6];
  param1[8] = param2[10];
  unnamed_function_4137(param1);
  uVar1 = param1[3];
  param1[3] = param1[1];
  param1[1] = uVar1;
  uVar1 = param1[2];
  param1[2] = param1[6];
  param1[6] = uVar1;
  uVar1 = param1[5];
  param1[5] = param1[7];
  param1[7] = uVar1;
  return;
}



/* F4139   WASM index 4139  Address 0x80439501 */

void unnamed_function_4139(undefined1 (*param1) [16],undefined1 (*param2) [16],double *param3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  double dVar21;
  double dVar22;
  double dVar27;
  undefined1 auVar23 [16];
  double dVar28;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  
  dVar1 = param3[3];
  dVar2 = param3[2];
  dVar3 = *param3;
  dVar4 = param3[1];
  dVar5 = param3[7];
  dVar6 = param3[6];
  dVar7 = param3[4];
  dVar8 = param3[5];
  dVar9 = param3[0xb];
  dVar10 = param3[10];
  dVar11 = param3[8];
  dVar12 = param3[9];
  auVar17 = param2[6];
  auVar18 = param2[4];
  auVar19 = *param2;
  auVar20 = param2[2];
  dVar13 = param3[0xf];
  dVar21 = SUB168(param2[7],0);
  dVar27 = SUB168(param2[7],8);
  dVar14 = param3[0xe];
  dVar29 = SUB168(param2[5],0);
  dVar31 = SUB168(param2[5],8);
  dVar15 = param3[0xc];
  dVar33 = SUB168(param2[1],0);
  dVar35 = SUB168(param2[1],8);
  dVar16 = param3[0xd];
  dVar37 = SUB168(param2[3],0);
  dVar39 = SUB168(param2[3],8);
  auVar23._0_8_ = dVar21 * dVar13 + dVar29 * dVar14 + dVar33 * dVar15 + dVar37 * dVar16;
  auVar23._8_8_ = dVar27 * dVar13 + dVar31 * dVar14 + dVar35 * dVar15 + dVar39 * dVar16;
  param1[7] = auVar23;
  dVar22 = auVar17._0_8_;
  dVar28 = auVar17._8_8_;
  dVar30 = auVar18._0_8_;
  dVar32 = auVar18._8_8_;
  dVar34 = auVar19._0_8_;
  dVar36 = auVar19._8_8_;
  dVar38 = auVar20._0_8_;
  dVar40 = auVar20._8_8_;
  auVar17._0_8_ = dVar22 * dVar13 + dVar30 * dVar14 + dVar34 * dVar15 + dVar38 * dVar16;
  auVar17._8_8_ = dVar28 * dVar13 + dVar32 * dVar14 + dVar36 * dVar15 + dVar40 * dVar16;
  param1[6] = auVar17;
  auVar18._0_8_ = dVar21 * dVar9 + dVar29 * dVar10 + dVar33 * dVar11 + dVar37 * dVar12;
  auVar18._8_8_ = dVar27 * dVar9 + dVar31 * dVar10 + dVar35 * dVar11 + dVar39 * dVar12;
  param1[5] = auVar18;
  auVar19._0_8_ = dVar22 * dVar9 + dVar30 * dVar10 + dVar34 * dVar11 + dVar38 * dVar12;
  auVar19._8_8_ = dVar28 * dVar9 + dVar32 * dVar10 + dVar36 * dVar11 + dVar40 * dVar12;
  param1[4] = auVar19;
  auVar20._0_8_ = dVar21 * dVar5 + dVar29 * dVar6 + dVar33 * dVar7 + dVar37 * dVar8;
  auVar20._8_8_ = dVar27 * dVar5 + dVar31 * dVar6 + dVar35 * dVar7 + dVar39 * dVar8;
  param1[3] = auVar20;
  auVar24._0_8_ = dVar22 * dVar5 + dVar30 * dVar6 + dVar34 * dVar7 + dVar38 * dVar8;
  auVar24._8_8_ = dVar28 * dVar5 + dVar32 * dVar6 + dVar36 * dVar7 + dVar40 * dVar8;
  param1[2] = auVar24;
  auVar25._0_8_ = dVar21 * dVar1 + dVar29 * dVar2 + dVar33 * dVar3 + dVar37 * dVar4;
  auVar25._8_8_ = dVar27 * dVar1 + dVar31 * dVar2 + dVar35 * dVar3 + dVar39 * dVar4;
  param1[1] = auVar25;
  auVar26._0_8_ = dVar22 * dVar1 + dVar30 * dVar2 + dVar34 * dVar3 + dVar38 * dVar4;
  auVar26._8_8_ = dVar28 * dVar1 + dVar32 * dVar2 + dVar36 * dVar3 + dVar40 * dVar4;
  *param1 = auVar26;
  return;
}



/* F4140   WASM index 4140  Address 0x8043970f */

void unnamed_function_4140(double *param1,double *param2,double *param3,double *param4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  dVar1 = *param4;
  dVar2 = param4[1];
  dVar3 = param4[2];
  dVar4 = param3[1];
  dVar5 = param3[2];
  dVar6 = param3[3];
  dVar7 = *param3;
  param1[0xb] = 0.0;
  param1[7] = 0.0;
  param1[3] = 0.0;
  dVar8 = dVar5 + dVar5;
  dVar9 = dVar6 * (dVar7 + dVar7);
  param1[9] = dVar3 * (dVar4 * dVar8 - dVar9);
  dVar10 = dVar4 + dVar4;
  param1[8] = dVar3 * (dVar7 * dVar8 + dVar6 * dVar10);
  param1[6] = dVar2 * (dVar4 * dVar8 + dVar9);
  param1[4] = dVar2 * (dVar7 * dVar10 - dVar6 * dVar8);
  param1[2] = dVar1 * (dVar7 * dVar8 - dVar6 * dVar10);
  param1[1] = dVar1 * (dVar7 * dVar10 + dVar6 * dVar8);
  dVar7 = dVar7 * (dVar7 + dVar7);
  param1[10] = dVar3 * (1.0 - (dVar7 + dVar4 * dVar10));
  param1[5] = dVar2 * (1.0 - (dVar7 + dVar5 * dVar8));
  *param1 = dVar1 * (1.0 - (dVar4 * dVar10 + dVar5 * dVar8));
  param1[0xc] = *param2;
  param1[0xd] = param2[1];
  dVar1 = param2[2];
  param1[0xf] = 1.0;
  param1[0xe] = dVar1;
  return;
}



/* F4141   WASM index 4141  Address 0x8043985b */

void unnamed_function_4141
               (double *param1,undefined1 (*param2) [16],undefined1 (*param3) [16],double *param4)

{
  double dVar1;
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dStack_80;
  double dStack_78;
  double dStack_70;
  double dStack_60;
  double dStack_58;
  double dStack_50;
  double dStack_40;
  double dStack_38;
  double dStack_30;
  
  auVar2 = *(undefined1 (*) [16])(param1 + 0xc);
  *(double *)param2[1] = param1[0xe];
  *param2 = auVar2;
  dVar1 = param1[8];
  dVar3 = param1[0xf];
  dVar5 = param1[1];
  dVar8 = param1[6];
  dVar9 = param1[5];
  dVar13 = param1[2];
  dVar6 = dVar5 * dVar8 - dVar9 * dVar13;
  dVar7 = param1[3];
  dVar14 = param1[0xe];
  dVar15 = param1[0xd];
  dVar10 = dVar9 * dVar14 - dVar15 * dVar8;
  dVar11 = param1[7];
  dVar16 = dVar5 * dVar14 - dVar15 * dVar13;
  dVar4 = *param1;
  dVar17 = param1[10];
  dVar18 = param1[9];
  dVar12 = dVar9 * dVar17 - dVar18 * dVar8;
  dVar15 = dVar18 * dVar14 - dVar15 * dVar17;
  dVar19 = param1[0xb];
  dVar14 = param1[4];
  dVar20 = dVar5 * dVar17 - dVar18 * dVar13;
  dVar3 = (dVar1 * (dVar3 * dVar6 + (dVar7 * dVar10 - dVar11 * dVar16)) +
          (dVar4 * (dVar3 * dVar12 + (dVar11 * dVar15 - dVar19 * dVar10)) -
          dVar14 * (dVar3 * dVar20 + (dVar7 * dVar15 - dVar19 * dVar16)))) -
          param1[0xc] * (dVar19 * dVar6 + (dVar7 * dVar12 - dVar11 * dVar20));
  if (dVar3 == 0.0) {
    param4[2] = 1.0;
    param4[1] = 1.0;
    *param4 = 1.0;
    *(undefined8 *)(param3[1] + 8) = 0x3ff0000000000000;
    *(undefined8 *)param3[1] = 0;
    *param3 = ZEXT816(0);
  }
  else {
    memory_copy(0,0,0x80,param1,&dStack_80);
    dVar7 = SQRT(dVar8 * dVar8 + dVar14 * dVar14 + dVar9 * dVar9);
    dVar6 = 1.0 / dVar7;
    dStack_60 = dVar6 * dStack_60;
    dStack_58 = dVar6 * dStack_58;
    dStack_50 = dVar6 * dStack_50;
    dVar6 = SQRT(dVar17 * dVar17 + dVar1 * dVar1 + dVar18 * dVar18);
    dVar1 = 1.0 / dVar6;
    dStack_40 = dVar1 * dStack_40;
    dStack_38 = dVar1 * dStack_38;
    dStack_30 = dVar1 * dStack_30;
    dVar4 = SQRT(dVar13 * dVar13 + dVar4 * dVar4 + dVar5 * dVar5);
    dVar1 = -dVar4;
    if (0.0 <= dVar3) {
      dVar1 = dVar4;
    }
    dVar3 = 1.0 / dVar1;
    dStack_80 = dVar3 * dStack_80;
    dStack_78 = dVar3 * dStack_78;
    dStack_70 = dVar3 * dStack_70;
    unnamed_function_4131(param3,&dStack_80);
    param4[2] = dVar6;
    param4[1] = dVar7;
    *param4 = dVar1;
  }
  return;
}



/* F4142   WASM index 4142  Address 0x80439aeb */

double unnamed_function_4142(double *param1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  dVar1 = param1[0xf];
  dVar2 = param1[1];
  dVar5 = param1[6];
  dVar6 = param1[5];
  dVar9 = param1[2];
  dVar3 = dVar2 * dVar5 - dVar6 * dVar9;
  dVar4 = param1[3];
  dVar10 = param1[0xe];
  dVar11 = param1[0xd];
  dVar7 = dVar6 * dVar10 - dVar11 * dVar5;
  dVar8 = param1[7];
  dVar12 = dVar2 * dVar10 - dVar11 * dVar9;
  dVar13 = param1[10];
  dVar14 = param1[9];
  dVar5 = dVar6 * dVar13 - dVar14 * dVar5;
  dVar6 = dVar14 * dVar10 - dVar11 * dVar13;
  dVar10 = param1[0xb];
  dVar2 = dVar2 * dVar13 - dVar14 * dVar9;
  return (param1[8] * (dVar1 * dVar3 + (dVar4 * dVar7 - dVar8 * dVar12)) +
         (*param1 * (dVar1 * dVar5 + (dVar8 * dVar6 - dVar10 * dVar7)) -
         param1[4] * (dVar1 * dVar2 + (dVar4 * dVar6 - dVar10 * dVar12)))) -
         param1[0xc] * (dVar10 * dVar3 + (dVar4 * dVar5 - dVar8 * dVar2));
}



/* F4143   WASM index 4143  Address 0x80439bce */

void unnamed_function_4143(undefined1 (*param1) [16],double param2,double param3,double param4)

{
  param1[5] = ZEXT816(0x3ff0000000000000);
  param1[4] = ZEXT816(0);
  param1[3] = ZEXT816(0);
  param1[2] = ZEXT816(0x3ff0000000000000) << 0x40;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0x3ff0000000000000);
  *(double *)param1[7] = param4;
  *(double *)(param1[6] + 8) = param3;
  *(double *)param1[6] = param2;
  *(undefined8 *)(param1[7] + 8) = 0x3ff0000000000000;
  return;
}



/* F4144   WASM index 4144  Address 0x80439c86 */

void unnamed_function_4144(double *param1,double param2,double param3,double param4)

{
  *(undefined1 (*) [16])(param1 + 0xd) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 6) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 1) = ZEXT816(0);
  param1[10] = param4;
  param1[5] = param3;
  *param1 = param2;
  param1[0xf] = 1.0;
  return;
}



/* F4145   WASM index 4145  Address 0x80439d3e */

void unnamed_function_4145(double *param1,double param2)

{
  double dVar1;
  double dVar2;
  
  *(undefined1 (*) [16])(param1 + 0xd) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 5) = ZEXT816(0x3ff0000000000000);
  *(undefined1 (*) [16])(param1 + 3) = ZEXT816(0);
  param1[9] = 0.0;
  param1[1] = 0.0;
  param1[0xf] = 1.0;
  param1[7] = 0.0;
  dVar1 = unnamed_function_14710(param2);
  param1[8] = dVar1;
  dVar2 = unnamed_function_14698(param2);
  *param1 = dVar2;
  param1[10] = dVar2;
  param1[2] = -dVar1;
  return;
}



/* F4146   WASM index 4146  Address 0x80439def */

void unnamed_function_4146(double *param1,double *param2,double param3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar3 = param2[2];
  dVar4 = *param2;
  dVar5 = param2[1];
  *(undefined1 (*) [16])(param1 + 0xd) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xb) = ZEXT816(0);
  param1[0xf] = 1.0;
  param1[7] = 0.0;
  param1[3] = 0.0;
  dVar1 = unnamed_function_14710(param3);
  dVar2 = unnamed_function_14698(param3);
  dVar8 = 1.0 - dVar2;
  dVar7 = dVar4 * dVar8;
  param1[8] = dVar3 * dVar7 + dVar1 * dVar5;
  param1[4] = dVar7 * dVar5 - dVar1 * dVar3;
  *param1 = dVar2 + dVar7 * dVar4;
  dVar6 = dVar3 * dVar8 * dVar5;
  param1[9] = dVar6 - dVar1 * dVar4;
  param1[5] = dVar2 + dVar8 * dVar5 * dVar5;
  param1[1] = dVar7 * dVar5 + dVar1 * dVar3;
  param1[10] = dVar2 + dVar3 * dVar8 * dVar3;
  param1[6] = dVar6 + dVar1 * dVar4;
  param1[2] = dVar3 * dVar7 - dVar1 * dVar5;
  return;
}



/* F4147   WASM index 4147  Address 0x80439efd */

void unnamed_function_4147
               (double *param1,undefined1 (*param2) [16],undefined1 (*param3) [16],
               undefined1 (*param4) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  double dVar11;
  
  dVar3 = SUB168(*param2,0) - SUB168(*param3,0);
  dVar6 = SUB168(*param2,8) - SUB168(*param3,8);
  dVar10 = *(double *)param2[1] - *(double *)param3[1];
  dVar11 = dVar3 * dVar3 + dVar6 * dVar6;
  dVar9 = 1.0;
  if (dVar10 * dVar10 + dVar11 != 0.0) {
    dVar9 = dVar10;
  }
  dVar11 = dVar9 * dVar9 + dVar11;
  dVar10 = 1.0 / SQRT(dVar11);
  if (dVar11 == 0.0) {
    dVar10 = 1.0;
  }
  dVar3 = dVar3 * dVar10;
  dVar6 = dVar6 * dVar10;
  dVar4 = *(double *)param4[1];
  auVar8 = *param4;
  auVar1[8] = auVar8[0];
  auVar1._0_8_ = dVar4;
  auVar1[9] = auVar8[1];
  auVar1[10] = auVar8[2];
  auVar1[0xb] = auVar8[3];
  auVar1[0xc] = auVar8[4];
  auVar1[0xd] = auVar8[5];
  auVar1[0xe] = auVar8[6];
  auVar1[0xf] = auVar8[7];
  dVar9 = dVar9 * dVar10;
  auVar2[8] = SUB81(dVar3,0);
  auVar2._0_8_ = dVar9;
  auVar2[9] = (char)((ulonglong)dVar3 >> 8);
  auVar2[10] = (char)((ulonglong)dVar3 >> 0x10);
  auVar2[0xb] = (char)((ulonglong)dVar3 >> 0x18);
  auVar2[0xc] = (char)((ulonglong)dVar3 >> 0x20);
  auVar2[0xd] = (char)((ulonglong)dVar3 >> 0x28);
  auVar2[0xe] = (char)((ulonglong)dVar3 >> 0x30);
  auVar2[0xf] = (char)((ulonglong)dVar3 >> 0x38);
  dVar5 = dVar4 * dVar3 - auVar8._0_8_ * dVar9;
  dVar7 = auVar1._8_8_ * dVar6 - auVar8._8_8_ * auVar2._8_8_;
  dVar11 = *(double *)(*param4 + 8) * dVar9 - dVar4 * dVar6;
  dVar10 = dVar7 * dVar7 + dVar11 * dVar11 + dVar5 * dVar5;
  if (dVar10 == 0.0) {
    dVar11 = dVar3 + 0.0001;
    if (ABS(dVar4) != 1.0) {
      dVar11 = dVar3;
    }
    if (ABS(dVar4) != 1.0) {
      dVar9 = dVar9 + 0.0001;
    }
    dVar3 = dVar9 * dVar9 + dVar11 * dVar11 + dVar6 * dVar6;
    dVar10 = 1.0 / SQRT(dVar3);
    if (dVar3 == 0.0) {
      dVar10 = 1.0;
    }
    dVar3 = dVar11 * dVar10;
    dVar6 = dVar6 * dVar10;
    dVar9 = dVar9 * dVar10;
    dVar5 = dVar4 * dVar3 - auVar8._0_8_ * dVar9;
    dVar7 = auVar1._8_8_ * dVar6 - auVar8._8_8_ * dVar3;
    dVar11 = *(double *)(*param4 + 8) * dVar9 - dVar4 * dVar6;
    dVar10 = dVar7 * dVar7 + dVar11 * dVar11 + dVar5 * dVar5;
  }
  param1[8] = dVar3;
  param1[9] = dVar6;
  param1[10] = dVar9;
  dVar4 = 1.0 / SQRT(dVar10);
  if (dVar10 == 0.0) {
    dVar4 = 1.0;
  }
  dVar11 = dVar11 * dVar4;
  *param1 = dVar11;
  auVar8._0_8_ = dVar5 * dVar4;
  auVar8._8_8_ = dVar7 * dVar4;
  *(undefined1 (*) [16])(param1 + 1) = auVar8;
  param1[4] = dVar6 * auVar8._8_8_ - dVar9 * auVar8._0_8_;
  param1[5] = dVar9 * dVar11 - dVar3 * auVar8._8_8_;
  param1[6] = dVar3 * auVar8._0_8_ - dVar6 * dVar11;
  return;
}



/* F4148   WASM index 4148  Address 0x8043a163 */

void unnamed_function_4148
               (undefined1 (*param1) [16],double param2,double param3,double param4,double param5,
               double param6,double param7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  param1[1] = ZEXT816(0);
  param1[3] = ZEXT816(0);
  param1[4] = ZEXT816(0);
  *(undefined8 *)(param1[7] + 8) = 0x3ff0000000000000;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = 2.0 / (param3 - param2);
  *param1 = auVar1;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = 2.0 / (param4 - param5);
  param1[2] = auVar3 << 0x40;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = -2.0 / (param7 - param6);
  param1[5] = auVar2;
  *(double *)(param1[6] + 8) = -(param4 + param5) / (param4 - param5);
  *(double *)param1[6] = -(param2 + param3) / (param3 - param2);
  *(double *)param1[7] = -(param6 + param7) / (param7 - param6);
  return;
}



/* F4149   WASM index 4149  Address 0x8043a26d */

double unnamed_function_4149(double *param1)

{
  double dVar1;
  double dVar2;
  
  dVar1 = param1[10] * param1[10] + param1[8] * param1[8] + param1[9] * param1[9];
  dVar2 = param1[6] * param1[6] + param1[4] * param1[4] + param1[5] * param1[5];
  if (dVar1 <= dVar2) {
    dVar1 = dVar2;
  }
  dVar2 = param1[2] * param1[2] + *param1 * *param1 + param1[1] * param1[1];
  if (dVar1 <= dVar2) {
    dVar1 = dVar2;
  }
  return SQRT(dVar1);
}



/* F4150   WASM index 4150  Address 0x8043a2e8 */

void unnamed_function_4150(double *param1,double *param2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar1 = param2[10];
  dVar2 = param2[8];
  dVar3 = param2[9];
  dVar4 = param2[6];
  dVar5 = param2[4];
  dVar6 = param2[5];
  dVar7 = *param2;
  dVar8 = 1.0 / SQRT(param2[2] * param2[2] + dVar7 * dVar7 + param2[1] * param2[1]);
  *param1 = dVar7 * dVar8;
  param1[1] = dVar8 * param2[1];
  dVar7 = param2[2];
  param1[3] = 0.0;
  param1[2] = dVar8 * dVar7;
  dVar7 = 1.0 / SQRT(dVar4 * dVar4 + dVar5 * dVar5 + dVar6 * dVar6);
  param1[4] = dVar7 * param2[4];
  param1[5] = dVar7 * param2[5];
  dVar4 = param2[6];
  param1[7] = 0.0;
  param1[6] = dVar7 * dVar4;
  dVar7 = 1.0 / SQRT(dVar1 * dVar1 + dVar2 * dVar2 + dVar3 * dVar3);
  param1[8] = dVar7 * param2[8];
  param1[9] = dVar7 * param2[9];
  dVar1 = param2[10];
  *(undefined1 (*) [16])(param1 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0xd) = ZEXT816(0);
  param1[0xf] = 1.0;
  param1[10] = dVar7 * dVar1;
  return;
}



/* F4151   WASM index 4151  Address 0x8043a446 */

void unnamed_function_4151(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  double dVar1;
  double dVar2;
  double *pdVar3;
  int iVar4;
  double dVar5;
  undefined1 auVar7 [16];
  double dVar6;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  double dVar11;
  double dVar12;
  double dVar13;
  double dStack_c0;
  double adStack_b8 [5];
  double dStack_90;
  double dStack_88;
  double dStack_80;
  double dStack_78;
  double dStack_70;
  double dStack_68;
  double dStack_60;
  double dStack_58;
  double dStack_50;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  double dStack_30;
  double dStack_28;
  double dStack_20;
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  iVar4 = 0;
  dStack_18 = *(double *)(param1[1] + 8);
  dStack_78 = *(double *)*param1;
  if (dStack_78 <= dStack_18) {
    dStack_10 = *(double *)param1[2];
    dStack_40 = *(double *)(*param1 + 8);
    if (dStack_40 <= dStack_10) {
      dStack_8 = *(double *)(param1[2] + 8);
      dStack_20 = *(double *)param1[1];
      if (dStack_20 <= dStack_8) {
        dStack_28 = dStack_10;
        dStack_30 = dStack_18;
        dStack_38 = dStack_8;
        dStack_48 = dStack_18;
        dStack_50 = dStack_20;
        dStack_58 = dStack_40;
        dStack_60 = dStack_18;
        dStack_68 = dStack_8;
        dStack_70 = dStack_10;
        dStack_80 = dStack_20;
        dStack_88 = dStack_10;
        dStack_90 = dStack_78;
        adStack_b8[4] = dStack_8;
        adStack_b8[3] = dStack_40;
        adStack_b8[2] = dStack_78;
        adStack_b8[1] = dStack_20;
        adStack_b8[0] = dStack_40;
        dStack_c0 = dStack_78;
        auVar9._8_8_ = 0xfff0000000000000;
        auVar9._0_8_ = 0xfff0000000000000;
        param1[2] = auVar9;
        auVar7._8_8_ = 0xfff0000000000000;
        auVar7._0_8_ = 0x7ff0000000000000;
        param1[1] = auVar7;
        auVar10._8_8_ = 0x7ff0000000000000;
        auVar10._0_8_ = 0x7ff0000000000000;
        *param1 = auVar10;
        dVar1 = INFINITY;
        dVar2 = -INFINITY;
        do {
          pdVar3 = (double *)((int)adStack_b8 + iVar4 + 8);
          dVar11 = *pdVar3;
          dVar12 = *(double *)*(undefined1 (*) [16])((int)&dStack_c0 + iVar4);
          dVar13 = *(double *)((int)adStack_b8 + iVar4);
          dVar5 = 1.0 / (*(double *)(param2[7] + 8) +
                        *(double *)(param2[5] + 8) * dVar11 +
                        *(double *)(param2[1] + 8) * dVar12 + dVar13 * *(double *)(param2[3] + 8));
          dVar6 = dVar5 * (*(double *)param2[7] +
                          *(double *)param2[5] * dVar11 +
                          *(double *)param2[1] * dVar12 + dVar13 * *(double *)param2[3]);
          *pdVar3 = dVar6;
          auVar8._0_8_ = dVar5 * (SUB168(param2[6],0) +
                                 SUB168(param2[4],0) * dVar11 +
                                 SUB168(*param2,0) * dVar12 + dVar13 * SUB168(param2[2],0));
          auVar8._8_8_ = dVar5 * (SUB168(param2[6],8) +
                                 SUB168(param2[4],8) * dVar11 +
                                 SUB168(*param2,8) * dVar12 + dVar13 * SUB168(param2[2],8));
          *(undefined1 (*) [16])((int)&dStack_c0 + iVar4) = auVar8;
          dVar5 = dVar6;
          if (dVar6 <= dVar2) {
            dVar5 = dVar2;
          }
          dVar2 = dVar5;
          *(double *)(param1[2] + 8) = dVar2;
          auVar9 = f64x2_pmax(auVar8,auVar9);
          *(undefined1 (*) [16])(param1[1] + 8) = auVar9;
          if (dVar1 <= dVar6) {
            dVar6 = dVar1;
          }
          dVar1 = dVar6;
          *(double *)param1[1] = dVar1;
          auVar10 = f64x2_pmin(auVar8,auVar10);
          *param1 = auVar10;
          iVar4 = iVar4 + 0x18;
        } while (iVar4 != 0xc0);
      }
    }
  }
  return;
}



/* F4152   WASM index 4152  Address 0x8043a6af */

void unnamed_function_4152(double *param1,undefined1 (*param2) [16],int param3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar15;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined1 auVar21 [16];
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined1 auVar26 [16];
  double dVar27;
  undefined1 auVar28 [16];
  
  dVar1 = *(double *)param2[7];
  dVar2 = *(double *)param2[5];
  dVar3 = *(double *)param2[3];
  dVar4 = *(double *)param2[1];
  dVar5 = *(double *)param2[6];
  dVar8 = *(double *)(param2[5] + 8);
  auVar21 = param2[4];
  dVar15 = auVar21._8_8_;
  dVar9 = dVar8 - dVar15;
  dVar16 = *(double *)(param2[1] + 8);
  auVar26 = *param2;
  dVar22 = auVar26._8_8_;
  dVar17 = dVar16 - dVar22;
  dVar23 = *(double *)(param2[3] + 8);
  auVar28 = param2[2];
  dVar27 = auVar28._8_8_;
  dVar24 = dVar23 - dVar27;
  dVar6 = 1.0 / SQRT(dVar9 * dVar9 + dVar17 * dVar17 + dVar24 * dVar24);
  dVar10 = *(double *)(param2[7] + 8);
  dVar18 = *(double *)(param2[6] + 8);
  param1[0xf] = dVar6 * (dVar10 - dVar18);
  param1[0xe] = dVar9 * dVar6;
  param1[0xd] = dVar24 * dVar6;
  param1[0xc] = dVar17 * dVar6;
  dVar12 = auVar21._0_8_;
  dVar11 = dVar12 + dVar8;
  dVar15 = dVar15 + dVar8;
  dVar20 = auVar26._0_8_;
  dVar19 = dVar20 + dVar16;
  dVar22 = dVar22 + dVar16;
  dVar25 = auVar28._0_8_;
  dVar17 = dVar25 + dVar23;
  dVar27 = dVar27 + dVar23;
  auVar13._0_8_ = dVar11 * dVar11 + dVar19 * dVar19 + dVar17 * dVar17;
  auVar13._8_8_ = dVar15 * dVar15 + dVar22 * dVar22 + dVar27 * dVar27;
  auVar21 = f64x2_sqrt(auVar13);
  dVar6 = 1.0 / auVar21._0_8_;
  dVar24 = 1.0 / auVar21._8_8_;
  auVar28._0_8_ = dVar6 * (dVar5 + dVar10);
  auVar28._8_8_ = dVar24 * dVar22;
  *(undefined1 (*) [16])(param1 + 7) = auVar28;
  dVar12 = dVar8 - dVar12;
  dVar20 = dVar16 - dVar20;
  dVar25 = dVar23 - dVar25;
  dVar9 = 1.0 / SQRT(dVar12 * dVar12 + dVar20 * dVar20 + dVar25 * dVar25);
  param1[3] = dVar9 * (dVar10 - dVar5);
  param1[2] = dVar12 * dVar9;
  param1[1] = dVar25 * dVar9;
  *param1 = dVar20 * dVar9;
  param1[0xb] = dVar24 * (dVar18 + dVar10);
  dVar17 = dVar17 * dVar6;
  dVar15 = dVar15 * dVar24;
  auVar21[8] = SUB81(dVar15,0);
  auVar21._0_8_ = dVar27 * dVar24;
  auVar21[9] = (char)((ulonglong)dVar15 >> 8);
  auVar21[10] = (char)((ulonglong)dVar15 >> 0x10);
  auVar21[0xb] = (char)((ulonglong)dVar15 >> 0x18);
  auVar21[0xc] = (char)((ulonglong)dVar15 >> 0x20);
  auVar21[0xd] = (char)((ulonglong)dVar15 >> 0x28);
  auVar21[0xe] = (char)((ulonglong)dVar15 >> 0x30);
  auVar21[0xf] = (char)((ulonglong)dVar15 >> 0x38);
  *(undefined1 (*) [16])(param1 + 9) = auVar21;
  param1[6] = dVar11 * dVar6;
  auVar26[8] = SUB81(dVar17,0);
  auVar26._0_8_ = dVar19 * dVar6;
  auVar26[9] = (char)((ulonglong)dVar17 >> 8);
  auVar26[10] = (char)((ulonglong)dVar17 >> 0x10);
  auVar26[0xb] = (char)((ulonglong)dVar17 >> 0x18);
  auVar26[0xc] = (char)((ulonglong)dVar17 >> 0x20);
  auVar26[0xd] = (char)((ulonglong)dVar17 >> 0x28);
  auVar26[0xe] = (char)((ulonglong)dVar17 >> 0x30);
  auVar26[0xf] = (char)((ulonglong)dVar17 >> 0x38);
  *(undefined1 (*) [16])(param1 + 4) = auVar26;
  if (param3 == 0) {
    dVar6 = dVar2 + dVar8;
    dVar9 = dVar4 + dVar16;
    dVar17 = dVar3 + dVar23;
    dVar5 = 1.0 / SQRT(dVar6 * dVar6 + dVar9 * dVar9 + dVar17 * dVar17);
    param1[0x17] = dVar5 * (dVar1 + dVar10);
    param1[0x16] = dVar6 * dVar5;
    param1[0x15] = dVar17 * dVar5;
    param1[0x14] = dVar9 * dVar5;
    dVar8 = dVar8 - dVar2;
    dVar16 = dVar16 - dVar4;
    dVar23 = dVar23 - dVar3;
    dVar2 = 1.0 / SQRT(dVar8 * dVar8 + dVar16 * dVar16 + dVar23 * dVar23);
    param1[0x13] = dVar2 * (dVar10 - dVar1);
    param1[0x12] = dVar8 * dVar2;
    param1[0x11] = dVar23 * dVar2;
    param1[0x10] = dVar16 * dVar2;
    return;
  }
  dVar8 = dVar8 - dVar2;
  dVar16 = dVar16 - dVar4;
  dVar23 = dVar23 - dVar3;
  auVar14._0_8_ = dVar2 * dVar2 + dVar4 * dVar4 + dVar3 * dVar3;
  auVar14._8_8_ = dVar8 * dVar8 + dVar16 * dVar16 + dVar23 * dVar23;
  auVar21 = f64x2_sqrt(auVar14);
  dVar5 = 1.0 / auVar21._0_8_;
  dVar6 = 1.0 / auVar21._8_8_;
  auVar7._0_8_ = dVar5 * dVar1;
  auVar7._8_8_ = dVar6 * dVar16;
  *(undefined1 (*) [16])(param1 + 0x13) = auVar7;
  param1[0x17] = dVar6 * (dVar10 - dVar1);
  param1[0x16] = dVar8 * dVar6;
  param1[0x15] = dVar23 * dVar6;
  param1[0x12] = dVar2 * dVar5;
  param1[0x11] = dVar3 * dVar5;
  param1[0x10] = dVar4 * dVar5;
  return;
}



/* F4153   WASM index 4153  Address 0x8043aa02 */

undefined4 unnamed_function_4153(double *param1,double *param2)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  int iVar7;
  
  uVar1 = 0;
  dVar2 = 1.0 / param1[4];
  dVar3 = 1.0 / param1[3];
  if (0.0 <= dVar3) {
    dVar4 = param2[3] - *param1;
    dVar5 = *param2 - *param1;
  }
  else {
    dVar4 = *param2 - *param1;
    dVar5 = param2[3] - *param1;
  }
  dVar5 = dVar3 * dVar5;
  iVar7 = 0x20;
  if (dVar2 < 0.0) {
    iVar7 = 8;
  }
  dVar6 = dVar2 * (*(double *)((int)param2 + iVar7) - param1[1]);
  if (dVar5 <= dVar6) {
    iVar7 = 8;
    if (dVar2 < 0.0) {
      iVar7 = 0x20;
    }
    dVar2 = dVar2 * (*(double *)((int)param2 + iVar7) - param1[1]);
    dVar3 = dVar3 * dVar4;
    if (dVar2 <= dVar3) {
      if (dVar2 <= dVar5) {
        dVar2 = dVar5;
      }
      dVar4 = 1.0 / param1[5];
      iVar7 = 0x28;
      if (dVar4 < 0.0) {
        iVar7 = 0x10;
      }
      dVar5 = dVar4 * (*(double *)((int)param2 + iVar7) - param1[2]);
      if (dVar2 <= dVar5) {
        iVar7 = 0x10;
        if (dVar4 < 0.0) {
          iVar7 = 0x28;
        }
        if (dVar3 <= dVar6) {
          dVar6 = dVar3;
        }
        if (dVar4 * (*(double *)((int)param2 + iVar7) - param1[2]) <= dVar6) {
          if (dVar6 <= dVar5) {
            dVar5 = dVar6;
          }
          if (0.0 <= dVar5) {
            uVar1 = 1;
          }
        }
      }
    }
  }
  return uVar1;
}



/* F4154   WASM index 4154  Address 0x8043ab58 */

uint unnamed_function_4154(double *param1,double *param2,double *param3)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  uVar1 = 0;
  dVar2 = param2[2] - param1[2];
  dVar5 = *param1;
  dVar3 = *param2 - dVar5;
  dVar7 = param1[1];
  dVar6 = param2[1] - dVar7;
  dVar8 = param1[3];
  dVar9 = param1[4];
  dVar4 = dVar2 * param1[5] + dVar3 * dVar8 + dVar6 * dVar9;
  dVar2 = (dVar2 * dVar2 + dVar3 * dVar3 + dVar6 * dVar6) - dVar4 * dVar4;
  dVar3 = param2[3] * param2[3];
  if (dVar2 <= dVar3) {
    dVar3 = SQRT(dVar3 - dVar2);
    dVar2 = dVar4 + dVar3;
    uVar1 = (uint)(0.0 <= dVar2);
    if ((param3 != (double *)0x0) && (0.0 <= dVar2)) {
      dVar4 = dVar4 - dVar3;
      if (0.0 <= dVar4) {
        dVar2 = dVar4;
      }
      param3[2] = param1[2] + param1[5] * dVar2;
      param3[1] = dVar7 + dVar9 * dVar2;
      *param3 = dVar5 + dVar8 * dVar2;
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* F4155   WASM index 4155  Address 0x8043ac3a */

uint unnamed_function_4155
               (double *param1,double *param2,double *param3,double *param4,int param5,
               double *param6)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  
  dVar2 = param1[5];
  dVar8 = *param2;
  dVar5 = *param3 - dVar8;
  dVar14 = param2[1];
  dVar9 = param4[1] - dVar14;
  dVar10 = param3[1] - dVar14;
  dVar15 = *param4 - dVar8;
  dVar6 = dVar5 * dVar9 - dVar10 * dVar15;
  dVar7 = param1[3];
  dVar20 = param2[2];
  dVar16 = param4[2] - dVar20;
  dVar17 = param3[2] - dVar20;
  dVar11 = dVar10 * dVar16 - dVar17 * dVar9;
  dVar12 = param1[4];
  dVar18 = dVar17 * dVar15 - dVar5 * dVar16;
  dVar3 = dVar2 * dVar6 + dVar7 * dVar11 + dVar12 * dVar18;
  if (0.0 < dVar3) {
    if (param5 != 0) {
      return 0;
    }
    dVar4 = 1.0;
  }
  else {
    if (0.0 <= dVar3) {
      return 0;
    }
    dVar3 = -dVar3;
    dVar4 = -1.0;
  }
  uVar1 = 0;
  dVar13 = *param1;
  dVar8 = dVar13 - dVar8;
  dVar19 = param1[1];
  dVar14 = dVar19 - dVar14;
  dVar20 = param1[2] - dVar20;
  dVar9 = dVar4 * (dVar2 * (dVar8 * dVar9 + dVar14 * -dVar15) +
                  dVar7 * (dVar14 * dVar16 + dVar20 * -dVar9) +
                  dVar12 * (dVar20 * dVar15 + dVar8 * -dVar16));
  if (((0.0 <= dVar9) &&
      (dVar5 = dVar4 * (dVar2 * (dVar5 * dVar14 - dVar10 * dVar8) +
                       dVar7 * (dVar10 * dVar20 - dVar17 * dVar14) +
                       dVar12 * (dVar17 * dVar8 - dVar5 * dVar20)), uVar1 = 0, 0.0 <= dVar5)) &&
     (dVar9 + dVar5 <= dVar3)) {
    dVar5 = (dVar20 * dVar6 + dVar8 * dVar11 + dVar18 * dVar14) * -dVar4;
    uVar1 = (uint)(0.0 <= dVar5);
    if ((param6 != (double *)0x0) && (0.0 <= dVar5)) {
      dVar5 = dVar5 / dVar3;
      param6[2] = param1[2] + dVar2 * dVar5;
      param6[1] = dVar19 + dVar12 * dVar5;
      *param6 = dVar13 + dVar7 * dVar5;
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* F4156   WASM index 4156  Address 0x8043ae14 */

void unnamed_function_4156(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3254;
  if ((piRam001e3254 != (int *)0x0) &&
     (iVar2 = piRam001e3254[1], piRam001e3254[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e324c;
  if ((piRam001e324c != (int *)0x0) &&
     (iVar2 = piRam001e324c[1], piRam001e324c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3244;
  if ((piRam001e3244 != (int *)0x0) &&
     (iVar2 = piRam001e3244[1], piRam001e3244[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4157   WASM index 4157  Address 0x8043af21 */

void unnamed_function_4157(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e3260;
  param1_01 = iRam001e3258;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e3258 = param1_01;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e3258;
  }
  iRam001e3258 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F4158   WASM index 4158  Address 0x8043af84 */

void unnamed_function_4158(undefined4 param1)

{
  unnamed_function_154(0x1e326c);
  return;
}



/* F4159   WASM index 4159  Address 0x8043af90 */

void unnamed_function_4159(int *param1,byte *param2)

{
  int param1_00;
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uStack_21;
  undefined8 uStack_20;
  uint uStack_18;
  undefined1 *puStack_14;
  undefined1 **ppuStack_10;
  undefined1 *puStack_c;
  undefined8 *puStack_8;
  
  param1_00 = 0;
  uVar7 = 0;
  uVar3 = 0;
  if (cRam001e3380 == '\0') {
    memory_fill(0,0x100,0xff,0x1e3280);
    uRam001e32f9 = 0x3332;
    uRam001e32f1 = 0x31302f2e2d2c2b2a;
    uRam001e32e9 = 0x2928272625242322;
    uRam001e32e1 = 0x21201f1e1d1c1b1a;
    uRam001e32d9 = 0x1918;
    uRam001e32d1 = 0x1716151413121110;
    uRam001e32c9 = 0xf0e0d0c0b0a0908;
    uRam001e32c1 = 0x706050403020100;
    uRam001e32b0 = 0x3b3a393837363534;
    uRam001e32b8 = 0x3d3c;
    uRam001e32ab = 0x3e;
    uRam001e32af = 0x3f;
    cRam001e3380 = '\x01';
  }
  uStack_18 = 0;
  uStack_20 = 0;
  iVar2 = (int)(char)param2[0xb];
  iVar5 = *(int *)(param2 + 4);
  if (-1 < iVar2) {
    iVar5 = iVar2;
  }
  uVar1 = (uint)(iVar5 * 3) >> 2;
  if (uVar1 != 0) {
    param1_00 = export::_Znwm(uVar1);
    uStack_20 = CONCAT44(uStack_20._4_4_,param1_00);
    uStack_18 = uVar1;
  }
  if (iVar5 != 0) {
    pbVar4 = *(byte **)param2;
    if (-1 < iVar2) {
      pbVar4 = param2;
    }
    uVar8 = 0;
    do {
      uVar1 = (uint)*pbVar4;
      if (((uVar1 != 9) && (uVar1 != 10)) &&
         ((uVar1 == 0xb ||
          (((uVar1 != 0xc && (uVar1 != 0xd)) &&
           ((((((uVar1 == 0xe ||
                ((((uVar1 == 0xf || (uVar1 == 0x10)) || (uVar1 == 0x11)) ||
                 ((uVar1 == 0x12 || (uVar1 == 0x13)))))) ||
               ((uVar1 == 0x14 ||
                ((((uVar1 == 0x15 || (uVar1 == 0x16)) ||
                  ((uVar1 == 0x17 || (((uVar1 == 0x18 || (uVar1 == 0x19)) || (uVar1 == 0x1a)))))) ||
                 ((uVar1 == 0x1b || (uVar1 == 0x1c)))))))) || (uVar1 == 0x1d)) ||
             ((uVar1 == 0x1e || (uVar1 == 0x1f)))) ||
            ((uVar1 != 0x20 &&
             (((((uVar1 == 0x21 || (uVar1 == 0x22)) || (uVar1 == 0x23)) ||
               (((uVar1 == 0x24 || (uVar1 == 0x25)) ||
                ((uVar1 == 0x26 || ((uVar1 == 0x27 || (uVar1 == 0x28)))))))) ||
              (((uVar1 == 0x29 ||
                (((((((uVar1 == 0x2a || (uVar1 == 0x2b)) || (uVar1 == 0x2c)) ||
                    ((uVar1 == 0x2d || (uVar1 == 0x2e)))) || (uVar1 == 0x2f)) ||
                  ((uVar1 == 0x30 || (uVar1 == 0x31)))) ||
                 ((uVar1 == 0x32 || (((uVar1 == 0x33 || (uVar1 == 0x34)) || (uVar1 == 0x35))))))))
               || ((((uVar1 == 0x36 || (uVar1 == 0x37)) || (uVar1 == 0x38)) ||
                   (((uVar1 == 0x39 || (uVar1 == 0x3a)) ||
                    ((uVar1 == 0x3b || ((uVar1 == 0x3c || (uVar1 != 0x3d)))))))))))))))))))))) {
        if (*(char *)(uVar1 + 0x1e3280) < 0) {
          param1[2] = 0;
          param1[0] = 0;
          param1[1] = 0;
          if (param1_00 == 0) {
            return;
          }
          uStack_20 = uStack_20 & 0xffffffff;
          unnamed_function_14769(param1_00);
          return;
        }
        uVar3 = uVar3 << 6 | (int)*(char *)(uVar1 + 0x1e3280);
        if ((int)uVar8 < 2) {
          uVar8 = uVar8 + 6;
        }
        else {
          uVar8 = uVar8 - 2;
          uStack_21 = (undefined1)(uVar3 >> (uVar8 & 0x1f));
          puStack_14 = (undefined1 *)(param1_00 + uVar7);
          puStack_8 = &uStack_20;
          puStack_c = &uStack_21;
          ppuStack_10 = &puStack_14;
          if (uVar7 == uStack_18) {
            unnamed_function_637(&ppuStack_10);
            puVar6 = puStack_14;
          }
          else {
            *puStack_14 = uStack_21;
            puVar6 = puStack_14 + 1;
          }
          uVar7 = (int)puVar6 - (int)uStack_20;
          uStack_20 = CONCAT44(uVar7,(int)uStack_20);
          param1_00 = (int)uStack_20;
        }
      }
      pbVar4 = pbVar4 + 1;
      iVar5 = iVar5 + -1;
      uVar1 = uStack_18;
    } while (iVar5 != 0);
  }
  param1[2] = uVar1;
  param1[1] = uVar7;
  *param1 = param1_00;
  return;
}



/* F4160   WASM index 4160  Address 0x8043b21c */

void unnamed_function_4160(undefined8 *param1,undefined4 param2)

{
  undefined4 uVar1;
  uint param1_00;
  int iStack_c;
  uint uStack_8;
  
  unnamed_function_4159(&iStack_c,param2);
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  if (uStack_8 >> 2 != 0) {
    param1_00 = uStack_8 & 0xfffffffc;
    uVar1 = export::_Znwm(param1_00);
    *(uint *)(param1 + 1) = uStack_8 >> 2;
    *(undefined4 *)param1 = uVar1;
    if (param1_00 != 0) {
      memory_fill(0,param1_00,0,uVar1);
    }
    *(int *)((int)param1 + 4) = (int)uStack_8 >> 2;
    if (((int)uStack_8 >> 2 != 0) && (param1_00 != 0)) {
      memory_copy(0,0,param1_00,iStack_c,uVar1);
    }
  }
  if (iStack_c != 0) {
    unnamed_function_14769(iStack_c);
  }
  return;
}



/* F4161   WASM index 4161  Address 0x8043b2ca */

void unnamed_function_4161(int *param1,undefined4 param2)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  uint param2_00;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *param2_01;
  ulonglong *puVar9;
  undefined8 *puVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  int *piVar15;
  undefined8 *param1_00;
  uint uVar16;
  int *piVar17;
  int iVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined2 uVar21;
  int iVar22;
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
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined8 uStack_d8;
  uint uStack_d0;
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
  undefined4 uStack_58;
  undefined4 auStack_54 [2];
  char cStack_49;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int *piStack_18;
  undefined8 *puStack_14;
  undefined8 uStack_10;
  undefined8 *puStack_8;
  
  iVar18 = 0;
  unnamed_function_539(&iStack_1c);
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
            (iStack_1c + 0x14,0x12eefb);
  puVar4 = (undefined4 *)export::_Znwm(0x5c);
  *puVar4 = 0x17744c;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar4 + 5) = ZEXT216(0);
  puVar4[9] = 0x3f800000;
  *(undefined1 (*) [16])(puVar4 + 10) = ZEXT216(0);
  puVar4[0xe] = 0x3f800000;
  *(undefined1 (*) [16])(puVar4 + 0xf) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar4 + 0x13) = ZEXT216(0);
  param1[1] = (int)puVar4;
  *param1 = (int)(puVar4 + 3);
  if (piStack_18 == (int *)0x0) {
    puVar4[4] = 0;
    puVar4[3] = iStack_1c;
  }
  else {
    piStack_18[1] = piStack_18[1] + 1;
    puVar4[3] = iStack_1c;
    piVar15 = (int *)puVar4[4];
    puVar4[4] = piStack_18;
    if ((piVar15 != (int *)0x0) && (iVar6 = piVar15[1], piVar15[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
      iVar6 = piVar15[2];
      if ((iVar6 == 0) || (piVar15[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
      }
    }
  }
  param1_00 = (undefined8 *)(puVar4 + 0x12);
  puVar10 = (undefined8 *)(iStack_1c + 0x14);
  if (param1_00 != puVar10) {
    iVar6 = (int)*(char *)(iStack_1c + 0x1f);
    if (*(char *)((int)puVar4 + 0x53) < '\0') {
      uVar5 = *(undefined4 *)(iStack_1c + 0x14);
      uVar19 = (undefined1)uVar5;
      uVar20 = (undefined1)((uint)uVar5 >> 8);
      uVar21 = (short)((uint)uVar5 >> 0x10);
      if (-1 < iVar6) {
        uVar19 = SUB41(puVar10,0);
        uVar20 = (undefined1)((uint)puVar10 >> 8);
        uVar21 = (short)((uint)puVar10 >> 0x10);
      }
      iVar22 = *(int *)(iStack_1c + 0x18);
      if (-1 < iVar6) {
        iVar22 = iVar6;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,CONCAT22(uVar21,CONCAT11(uVar20,uVar19)),iVar22);
    }
    else if (iVar6 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,*(undefined4 *)(iStack_1c + 0x14),*(undefined4 *)(iStack_1c + 0x18));
    }
    else {
      puVar4[0x14] = *(undefined4 *)(iStack_1c + 0x1c);
      *param1_00 = *puVar10;
    }
  }
  uStack_20 = 5;
  uStack_24 = 0x135909;
  uStack_f0 = 0x500135909;
  uVar5 = unnamed_function_7014(param2,&uStack_f0);
  iStack_28 = 0;
  uStack_30 = 0;
  iVar6 = unnamed_function_7011(uVar5);
  if (iVar6 != 0) {
    param2_00 = 0;
    do {
      uVar7 = unnamed_function_7012(uVar5,param2_00);
      unnamed_function_896(&iStack_38);
      uStack_3c = 4;
      uStack_40 = 0x1439bf;
      uStack_f8 = 0x4001439bf;
      uVar8 = unnamed_function_7014(uVar7,&uStack_f8);
      iVar6 = unnamed_function_7010(uVar8);
      if (iVar6 == 0) {
        export::_ZNSt3__29to_stringEm(auStack_54,param2_00);
        puVar9 = (ulonglong *)
                 export::
                 _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                           (auStack_54,0,0x14314e,4);
        puStack_8 = (undefined8 *)puVar9[1];
        uStack_10 = *puVar9;
        *puVar9 = 0;
        *(undefined4 *)(puVar9 + 1) = 0;
      }
      else {
        uStack_44 = 4;
        uStack_48 = 0x1439bf;
        uStack_100 = 0x4001439bf;
        param2_01 = (char *)unnamed_function_7014(uVar7,&uStack_100);
        if (*param2_01 == '\x03') {
          puVar9 = (ulonglong *)0x1c0b90;
          if (*param2_01 == '\x03') {
            puVar9 = *(ulonglong **)(param2_01 + 0x10);
          }
          if (*(char *)((int)puVar9 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_10,(int)*puVar9,*(undefined4 *)((int)puVar9 + 4));
          }
          else {
            puStack_8 = (undefined8 *)puVar9[1];
            uStack_10 = *puVar9;
          }
        }
        else {
          unnamed_function_7024(&uStack_10,param2_01);
        }
      }
      iVar22 = iStack_38;
      puVar9 = (ulonglong *)(iStack_38 + 0x14);
      if (*(char *)(iStack_38 + 0x1f) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iStack_38 + 0x14));
      }
      *(undefined8 **)(iVar22 + 0x1c) = puStack_8;
      *puVar9 = uStack_10;
      puStack_8 = (undefined8 *)((uint)puStack_8 & 0xffffff);
      uStack_10 = uStack_10 & 0xffffffffffffff00;
      if ((iVar6 == 0) && (cStack_49 < '\0')) {
        unnamed_function_14769(auStack_54[0]);
      }
      uStack_58 = 3;
      uStack_5c = 0x134c52;
      uStack_108 = 0x300134c52;
      uVar8 = unnamed_function_7014(uVar7,&uStack_108);
      iVar22 = unnamed_function_7010(uVar8);
      iVar6 = iStack_38;
      if (iVar22 != 0) {
        uStack_60 = 3;
        uStack_64 = 0x134c52;
        uStack_110 = 0x300134c52;
        uVar8 = unnamed_function_7014(uVar7,&uStack_110);
        uVar8 = unnamed_function_7012(uVar8,0);
        dVar14 = unnamed_function_4162(uVar8);
        uStack_68 = 3;
        uStack_6c = 0x134c52;
        uStack_118 = 0x300134c52;
        uVar8 = unnamed_function_7014(uVar7,&uStack_118);
        uVar8 = unnamed_function_7012(uVar8,1);
        dVar12 = unnamed_function_4162(uVar8);
        uStack_70 = 3;
        uStack_74 = 0x134c52;
        uStack_120 = 0x300134c52;
        uVar8 = unnamed_function_7014(uVar7,&uStack_120);
        uVar8 = unnamed_function_7012(uVar8,2);
        dVar13 = unnamed_function_4162(uVar8);
        uVar19 = SUB81(dVar12,0);
        uVar20 = (undefined1)((ulonglong)dVar12 >> 8);
        uVar21 = (undefined2)((ulonglong)dVar12 >> 0x10);
        uVar8 = (undefined4)((ulonglong)dVar12 >> 0x20);
        if (0.0 <= dVar12 && dVar12 <= 0.0) {
          uVar19 = 0;
          uVar20 = 0;
          uVar21 = 0;
          uVar8 = 0;
        }
        *(ulonglong *)(iVar6 + 0x38) = CONCAT44(uVar8,CONCAT22(uVar21,CONCAT11(uVar20,uVar19)));
        uVar19 = SUB81(dVar14,0);
        uVar20 = (undefined1)((ulonglong)dVar14 >> 8);
        uVar21 = (undefined2)((ulonglong)dVar14 >> 0x10);
        uVar8 = (undefined4)((ulonglong)dVar14 >> 0x20);
        if (0.0 <= dVar14 && dVar14 <= 0.0) {
          uVar19 = 0;
          uVar20 = 0;
          uVar21 = 0;
          uVar8 = 0;
        }
        *(ulonglong *)(iVar6 + 0x30) = CONCAT44(uVar8,CONCAT22(uVar21,CONCAT11(uVar20,uVar19)));
        uVar19 = SUB81(dVar13,0);
        uVar20 = (undefined1)((ulonglong)dVar13 >> 8);
        uVar21 = (undefined2)((ulonglong)dVar13 >> 0x10);
        uVar8 = (undefined4)((ulonglong)dVar13 >> 0x20);
        if (0.0 <= dVar13 && dVar13 <= 0.0) {
          uVar19 = 0;
          uVar20 = 0;
          uVar21 = 0;
          uVar8 = 0;
        }
        *(ulonglong *)(iVar6 + 0x40) = CONCAT44(uVar8,CONCAT22(uVar21,CONCAT11(uVar20,uVar19)));
      }
      uStack_78 = 3;
      uStack_7c = 0x13146c;
      uStack_128 = 0x30013146c;
      uVar8 = unnamed_function_7014(uVar7,&uStack_128);
      iVar22 = unnamed_function_7010(uVar8);
      iVar6 = iStack_38;
      if (iVar22 != 0) {
        uStack_80 = 3;
        uStack_84 = 0x13146c;
        uStack_130 = 0x30013146c;
        uVar8 = unnamed_function_7014(uVar7,&uStack_130);
        uVar8 = unnamed_function_7012(uVar8,0);
        dVar14 = unnamed_function_4162(uVar8);
        uStack_88 = 3;
        uStack_8c = 0x13146c;
        uStack_138 = 0x30013146c;
        uVar8 = unnamed_function_7014(uVar7,&uStack_138);
        uVar8 = unnamed_function_7012(uVar8,1);
        dVar12 = unnamed_function_4162(uVar8);
        uStack_90 = 3;
        uStack_94 = 0x13146c;
        uStack_140 = 0x30013146c;
        uVar8 = unnamed_function_7014(uVar7,&uStack_140);
        uVar8 = unnamed_function_7012(uVar8,2);
        dVar13 = unnamed_function_4162(uVar8);
        uStack_98 = 3;
        uStack_9c = 0x13146c;
        uStack_148 = 0x30013146c;
        uVar8 = unnamed_function_7014(uVar7,&uStack_148);
        uVar16 = unnamed_function_7011(uVar8);
        if (uVar16 < 4) {
          uVar19 = 0;
          uVar20 = 0;
          uVar21 = 0;
          uVar8 = 0x3ff00000;
        }
        else {
          uStack_a0 = 3;
          uStack_a4 = 0x13146c;
          uStack_150 = 0x30013146c;
          uVar8 = unnamed_function_7014(uVar7,&uStack_150);
          uVar8 = unnamed_function_7012(uVar8,3);
          dVar11 = unnamed_function_4162(uVar8);
          uVar19 = SUB81(dVar11,0);
          uVar20 = (undefined1)((ulonglong)dVar11 >> 8);
          uVar21 = (undefined2)((ulonglong)dVar11 >> 0x10);
          uVar8 = (undefined4)((ulonglong)dVar11 >> 0x20);
        }
        *(ulonglong *)(iVar6 + 0x60) = CONCAT44(uVar8,CONCAT22(uVar21,CONCAT11(uVar20,uVar19)));
        uVar19 = SUB81(dVar13,0);
        uVar20 = (undefined1)((ulonglong)dVar13 >> 8);
        uVar21 = (undefined2)((ulonglong)dVar13 >> 0x10);
        uVar8 = (undefined4)((ulonglong)dVar13 >> 0x20);
        if (0.0 <= dVar13 && dVar13 <= 0.0) {
          uVar19 = 0;
          uVar20 = 0;
          uVar21 = 0;
          uVar8 = 0;
        }
        *(ulonglong *)(iVar6 + 0x58) = CONCAT44(uVar8,CONCAT22(uVar21,CONCAT11(uVar20,uVar19)));
        uVar19 = SUB81(dVar12,0);
        uVar20 = (undefined1)((ulonglong)dVar12 >> 8);
        uVar21 = (undefined2)((ulonglong)dVar12 >> 0x10);
        uVar8 = (undefined4)((ulonglong)dVar12 >> 0x20);
        if (0.0 <= dVar12 && dVar12 <= 0.0) {
          uVar19 = 0;
          uVar20 = 0;
          uVar21 = 0;
          uVar8 = 0;
        }
        *(ulonglong *)(iVar6 + 0x50) = CONCAT44(uVar8,CONCAT22(uVar21,CONCAT11(uVar20,uVar19)));
        uVar19 = SUB81(dVar14,0);
        uVar20 = (undefined1)((ulonglong)dVar14 >> 8);
        uVar21 = (undefined2)((ulonglong)dVar14 >> 0x10);
        uVar8 = (undefined4)((ulonglong)dVar14 >> 0x20);
        if (0.0 <= dVar14 && dVar14 <= 0.0) {
          uVar19 = 0;
          uVar20 = 0;
          uVar21 = 0;
          uVar8 = 0;
        }
        *(ulonglong *)(iVar6 + 0x48) = CONCAT44(uVar8,CONCAT22(uVar21,CONCAT11(uVar20,uVar19)));
      }
      uStack_a8 = 5;
      uStack_ac = 0x144a02;
      uStack_158 = 0x500144a02;
      uVar8 = unnamed_function_7014(uVar7,&uStack_158);
      iVar22 = unnamed_function_7010(uVar8);
      iVar6 = iStack_38;
      if (iVar22 != 0) {
        uStack_b0 = 5;
        uStack_b4 = 0x144a02;
        uStack_160 = 0x500144a02;
        uVar8 = unnamed_function_7014(uVar7,&uStack_160);
        uVar8 = unnamed_function_7012(uVar8,0);
        dVar14 = unnamed_function_4162(uVar8);
        uStack_b8 = 5;
        uStack_bc = 0x144a02;
        uStack_168 = 0x500144a02;
        uVar8 = unnamed_function_7014(uVar7,&uStack_168);
        uVar8 = unnamed_function_7012(uVar8,1);
        dVar12 = unnamed_function_4162(uVar8);
        uStack_c0 = 5;
        uStack_c4 = 0x144a02;
        uStack_170 = 0x500144a02;
        uVar8 = unnamed_function_7014(uVar7,&uStack_170);
        uVar8 = unnamed_function_7012(uVar8,2);
        dVar13 = unnamed_function_4162(uVar8);
        uVar19 = SUB81(dVar12,0);
        uVar20 = (undefined1)((ulonglong)dVar12 >> 8);
        uVar21 = (undefined2)((ulonglong)dVar12 >> 0x10);
        uVar8 = (undefined4)((ulonglong)dVar12 >> 0x20);
        if (0.0 <= dVar12 && dVar12 <= 0.0) {
          uVar19 = 0;
          uVar20 = 0;
          uVar21 = 0;
          uVar8 = 0x3ff00000;
        }
        *(ulonglong *)(iVar6 + 0x70) = CONCAT44(uVar8,CONCAT22(uVar21,CONCAT11(uVar20,uVar19)));
        uVar19 = SUB81(dVar14,0);
        uVar20 = (undefined1)((ulonglong)dVar14 >> 8);
        uVar21 = (undefined2)((ulonglong)dVar14 >> 0x10);
        uVar8 = (undefined4)((ulonglong)dVar14 >> 0x20);
        if (0.0 <= dVar14 && dVar14 <= 0.0) {
          uVar19 = 0;
          uVar20 = 0;
          uVar21 = 0;
          uVar8 = 0x3ff00000;
        }
        *(ulonglong *)(iVar6 + 0x68) = CONCAT44(uVar8,CONCAT22(uVar21,CONCAT11(uVar20,uVar19)));
        uVar19 = SUB81(dVar13,0);
        uVar20 = (undefined1)((ulonglong)dVar13 >> 8);
        uVar21 = (undefined2)((ulonglong)dVar13 >> 0x10);
        uVar8 = (undefined4)((ulonglong)dVar13 >> 0x20);
        if (0.0 <= dVar13 && dVar13 <= 0.0) {
          uVar19 = 0;
          uVar20 = 0;
          uVar21 = 0;
          uVar8 = 0x3ff00000;
        }
        *(ulonglong *)(iVar6 + 0x78) = CONCAT44(uVar8,CONCAT22(uVar21,CONCAT11(uVar20,uVar19)));
      }
      uStack_c8 = 6;
      uStack_cc = 0x131e61;
      uStack_178 = 0x600131e61;
      piVar15 = (int *)0x0;
      uVar16 = 0;
      uVar7 = unnamed_function_7014(uVar7,&uStack_178);
      dVar14 = unnamed_function_4162(uVar7);
      if ((ulonglong)((longlong)dVar14 << 1) < 0xffe0000000000000) {
        if (0.0 <= dVar14) {
          dVar14 = FLOOR(dVar14);
        }
        else {
          dVar14 = CEIL(dVar14);
        }
        dVar12 = dVar14 * 2.3283064365386963e-10;
        if (0.0 <= dVar12) {
          dVar12 = FLOOR(dVar12);
          uVar19 = SUB81(dVar12,0);
          uVar20 = (undefined1)((ulonglong)dVar12 >> 8);
          uVar21 = (undefined2)((ulonglong)dVar12 >> 0x10);
          uVar7 = (undefined4)((ulonglong)dVar12 >> 0x20);
        }
        else {
          dVar12 = CEIL(dVar12);
          uVar19 = SUB81(dVar12,0);
          uVar20 = (undefined1)((ulonglong)dVar12 >> 8);
          uVar21 = (undefined2)((ulonglong)dVar12 >> 0x10);
          uVar7 = (undefined4)((ulonglong)dVar12 >> 0x20);
        }
        uVar16 = (uint)(longlong)
                       (dVar14 + (double)CONCAT44(uVar7,CONCAT22(uVar21,CONCAT11(uVar20,uVar19))) *
                                 -4294967296.0);
      }
      if (((int)uVar16 < 0) || (piVar15 = (int *)0x0, param2_00 <= uVar16)) {
code_r0x8043bc1e:
        uStack_10._4_4_ = piStack_34;
        if (piStack_34 != (int *)0x0) {
          piStack_34[1] = piStack_34[1] + 1;
        }
        unnamed_function_6805(iStack_1c,&uStack_10);
        if ((uStack_10._4_4_ != (int *)0x0) &&
           (iVar6 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
          iVar6 = uStack_10._4_4_[2];
          if ((iVar6 == 0) || (uStack_10._4_4_[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 0x10) * 4))(uStack_10._4_4_);
          }
        }
        iVar6 = iStack_1c + 0x14;
      }
      else {
        piVar15 = (int *)(*(int *)(*param1 + 0x30) + uVar16 * 8);
        iVar6 = *piVar15;
        piVar15 = (int *)piVar15[1];
        if (piVar15 != (int *)0x0) {
          piVar15[1] = piVar15[1] + 1;
        }
        if (iVar6 == 0) goto code_r0x8043bc1e;
        uStack_10._4_4_ = piStack_34;
        if (piStack_34 != (int *)0x0) {
          piStack_34[1] = piStack_34[1] + 1;
        }
        unnamed_function_6805(iVar6,&uStack_10);
        if ((uStack_10._4_4_ != (int *)0x0) &&
           (iVar6 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
          iVar6 = uStack_10._4_4_[2];
          if ((iVar6 == 0) || (uStack_10._4_4_[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 0x10) * 4))(uStack_10._4_4_);
          }
        }
        iVar6 = (int)uStack_30 + uVar16 * 0xc;
      }
      iVar22 = CONCAT22(*(char *)(iVar6 + 0xb) >> 7,(short)*(char *)(iVar6 + 0xb));
      uVar16 = iVar22 + 1;
      if (0x7fffffee < uVar16) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar16 < 0xb) {
        uStack_e0 = CONCAT13((char)uVar16,(undefined3)uStack_e0);
        puVar10 = &uStack_e8;
      }
      else {
        puVar10 = (undefined8 *)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
        uStack_e0 = (uVar16 & 0x7ffffff0) + 0x80000010;
        uStack_e8 = CONCAT44(uVar16,puVar10);
      }
      if (iVar22 != 0) {
        memory_copy(0,0,iVar22,iVar6,puVar10);
      }
      *(undefined2 *)((int)puVar10 + iVar22) = 0x2f;
      cVar1 = *(char *)(iStack_38 + 0x1f);
      iVar6 = *(int *)(iStack_38 + 0x14);
      if (-1 < cVar1) {
        iVar6 = iStack_38 + 0x14;
      }
      uVar16 = *(uint *)(iStack_38 + 0x18);
      if (-1 < cVar1) {
        uVar16 = CONCAT22(cVar1 >> 7,(short)cVar1);
      }
      iVar22 = (uStack_e0 & 0x7fffffff) - 1;
      uVar19 = (undefined1)iVar22;
      uVar20 = (undefined1)((uint)iVar22 >> 8);
      uVar21 = (undefined2)((uint)iVar22 >> 0x10);
      bVar2 = -1 < uStack_e0._3_1_;
      if (bVar2) {
        uVar19 = 10;
        uVar20 = 0;
        uVar21 = 0;
      }
      iVar22 = uStack_e8._4_4_;
      if (bVar2) {
        iVar22 = (int)uStack_e0._3_1_;
      }
      if ((uint)(CONCAT22(uVar21,CONCAT11(uVar20,uVar19)) - iVar22) < uVar16) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_e8,CONCAT22(uVar21,CONCAT11(uVar20,uVar19)),
                   (uVar16 + iVar22) - CONCAT22(uVar21,CONCAT11(uVar20,uVar19)),iVar22,iVar22,0,
                   uVar16,iVar6);
      }
      else if (uVar16 != 0) {
        puVar10 = (undefined8 *)uStack_e8;
        if (bVar2) {
          puVar10 = &uStack_e8;
        }
        if (uVar16 != 0) {
          memory_copy(0,0,uVar16,iVar6,iVar22 + (int)puVar10);
        }
        iVar22 = uVar16 + iVar22;
        if ((int)uStack_e0 < 0) {
          uStack_e8 = CONCAT44(iVar22,(undefined8 *)uStack_e8);
        }
        else {
          uStack_e0 = CONCAT13((char)iVar22,(undefined3)uStack_e0) & 0x7fffffff;
        }
        *(undefined1 *)(iVar22 + (int)puVar10) = 0;
      }
      uVar16 = uStack_e0;
      uVar3 = uStack_e8;
      uStack_d0 = uStack_e0;
      uStack_d8 = uStack_e8;
      uStack_e8 = 0;
      uStack_e0 = 0;
      puStack_14 = (undefined8 *)((int)uStack_30 + uStack_30._4_4_ * 0xc);
      puStack_8 = &uStack_30;
      uStack_10 = CONCAT44(&uStack_d8,&puStack_14);
      if (uStack_30._4_4_ == iStack_28) {
        unnamed_function_378(&uStack_10);
        uVar19 = SUB41(puStack_14,0);
        uVar20 = (undefined1)((uint)puStack_14 >> 8);
        uVar21 = (undefined2)((uint)puStack_14 >> 0x10);
      }
      else {
        *(uint *)(puStack_14 + 1) = uVar16;
        *puStack_14 = uVar3;
        uStack_d8 = 0;
        uStack_d0 = 0;
        iVar6 = (int)puStack_14 + 0xc;
        uVar19 = (undefined1)iVar6;
        uVar20 = (undefined1)((uint)iVar6 >> 8);
        uVar21 = (undefined2)((uint)iVar6 >> 0x10);
      }
      uStack_30 = CONCAT44((CONCAT22(uVar21,CONCAT11(uVar20,uVar19)) - (int)uStack_30) / 0xc,
                           (int)uStack_30);
      if ((int)uStack_d0 < 0) {
        unnamed_function_14769((int *)uStack_d8);
      }
      if ((int)uStack_e0 < 0) {
        unnamed_function_14769((undefined8 *)uStack_e8);
      }
      iVar6 = *param1;
      piVar17 = (int *)(*(int *)(iVar6 + 0x30) + *(int *)(iVar6 + 0x34) * 8);
      puStack_8 = (undefined8 *)(iVar6 + 0x30);
      uStack_10 = CONCAT44(&iStack_38,&uStack_d8);
      uStack_d8._0_4_ = piVar17;
      if (*(int *)(iVar6 + 0x34) == *(int *)(iVar6 + 0x38)) {
        unnamed_function_509(&uStack_10);
        uVar19 = SUB41((int *)uStack_d8,0);
        uVar20 = (undefined1)((uint)(int *)uStack_d8 >> 8);
        uVar21 = (undefined2)((uint)(int *)uStack_d8 >> 0x10);
      }
      else {
        *piVar17 = iStack_38;
        piVar17[1] = (int)piStack_34;
        if (piStack_34 != (int *)0x0) {
          piStack_34[1] = piStack_34[1] + 1;
        }
        piVar17 = piVar17 + 2;
        uVar19 = SUB41(piVar17,0);
        uVar20 = (undefined1)((uint)piVar17 >> 8);
        uVar21 = (undefined2)((uint)piVar17 >> 0x10);
      }
      *(int *)(iVar6 + 0x34) =
           CONCAT22(uVar21,CONCAT11(uVar20,uVar19)) - *(int *)(iVar6 + 0x30) >> 3;
      iVar22 = unnamed_function_172(iVar6 + 8,iStack_38 + 0x14);
      if (iVar22 == 0) {
        uStack_e8 = CONCAT44(uStack_e8._4_4_,iStack_38 + 0x14);
        uStack_d8._0_4_ = (int *)(iVar6 + 8);
        unnamed_function_176(&uStack_10,&uStack_d8,iStack_38 + 0x14,&uStack_e8);
        if (piStack_34 != (int *)0x0) {
          piStack_34[1] = piStack_34[1] + 1;
        }
        *(int *)((int)uStack_10 + 0x14) = iStack_38;
        piVar17 = *(int **)((int)uStack_10 + 0x18);
        *(int **)((int)uStack_10 + 0x18) = piStack_34;
        if ((piVar17 != (int *)0x0) && (iVar22 = piVar17[1], piVar17[1] = iVar22 + -1, iVar22 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
          iVar22 = piVar17[2];
          if ((iVar22 == 0) || (piVar17[2] = iVar22 + -1, iVar22 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
          }
        }
      }
      uStack_e8 = CONCAT44(uStack_e8._4_4_,(int)uStack_30 + iVar18);
      uStack_d8 = CONCAT44(uStack_d8._4_4_,iVar6 + 0x1c);
      unnamed_function_176(&uStack_10,&uStack_d8,(int)uStack_30 + iVar18,&uStack_e8);
      if (piStack_34 != (int *)0x0) {
        piStack_34[1] = piStack_34[1] + 1;
      }
      *(int *)((int)uStack_10 + 0x14) = iStack_38;
      piVar17 = *(int **)((int)uStack_10 + 0x18);
      *(int **)((int)uStack_10 + 0x18) = piStack_34;
      if ((piVar17 != (int *)0x0) && (iVar6 = piVar17[1], piVar17[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
        iVar6 = piVar17[2];
        if ((iVar6 == 0) || (piVar17[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
        }
      }
      if ((piVar15 != (int *)0x0) && (iVar6 = piVar15[1], piVar15[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
        iVar6 = piVar15[2];
        if ((iVar6 == 0) || (piVar15[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      piVar15 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar6 = piStack_34[1], piStack_34[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar6 = piVar15[2];
        if ((iVar6 == 0) || (piVar15[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      iVar18 = iVar18 + 0xc;
      uVar16 = unnamed_function_7011(uVar5);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar16);
  }
  unnamed_function_6811(iStack_1c,1);
  iVar18 = (int)uStack_30;
  if ((int)uStack_30 != 0) {
    iVar6 = (int)uStack_30;
    if (uStack_30._4_4_ != 0) {
      iVar6 = uStack_30._4_4_ * 0xc;
      do {
        iVar22 = iVar18 + iVar6;
        if (*(char *)(iVar22 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar22 + -0xc));
        }
        iVar6 = iVar6 + -0xc;
      } while (iVar6 != 0);
      iVar6 = (int)uStack_30;
    }
    uStack_30 = CONCAT44((iVar18 - iVar6) / 0xc,(int)uStack_30);
    unnamed_function_14769(iVar6);
  }
  if ((piStack_18 != (int *)0x0) &&
     (iVar18 = piStack_18[1], piStack_18[1] = iVar18 + -1, iVar18 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
    iVar18 = piStack_18[2];
    if ((iVar18 == 0) || (piStack_18[2] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18 + 0x10) * 4))(piStack_18);
    }
  }
  return;
}



/* F4162   WASM index 4162  Address 0x8043c2fe */

double unnamed_function_4162(char *param1)

{
  char cVar1;
  undefined4 param3;
  int iVar2;
  double dVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iStack_4;
  
  uVar7 = 0;
  cVar1 = *param1;
  if (cVar1 == '\0') {
    return 0.0;
  }
  if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
    return *(double *)(param1 + 8);
  }
  if (cVar1 != '\x03') {
    return NAN;
  }
  puVar4 = (undefined4 *)0x1c0b90;
  if (*param1 == '\x03') {
    puVar4 = *(undefined4 **)(param1 + 0x10);
  }
  uVar6 = (uint)*(char *)((int)puVar4 + 0xb);
  uVar8 = puVar4[1];
  if (-1 < (int)uVar6) {
    uVar8 = uVar6;
  }
  if (uVar8 == 0) {
    return 0.0;
  }
  puVar9 = (undefined4 *)*puVar4;
  if (-1 < (int)uVar6) {
    puVar9 = puVar4;
  }
  while( true ) {
    uVar5 = (ulonglong)*(byte *)((int)puVar9 + uVar7);
    if ((0x3f < uVar5) || ((1L << (uVar5 & 0x3f) & 0x100003e00U) == 0)) break;
    uVar7 = uVar7 + 1;
    if (uVar8 == uVar7) {
      return 0.0;
    }
  }
  if (uVar7 == 0xffffffff) {
    return 0.0;
  }
  iStack_4 = 0;
  dVar3 = unnamed_function_14765((byte *)((int)puVar9 + uVar7),&iStack_4);
  puVar9 = (undefined4 *)*puVar4;
  if (-1 < *(char *)((int)puVar4 + 0xb)) {
    puVar9 = puVar4;
  }
  uVar8 = iStack_4 - (int)puVar9;
  if (uVar7 == uVar8) {
    return NAN;
  }
  param3 = unnamed_function_14745(0x16e891);
  uVar6 = (uint)*(char *)((int)puVar4 + 0xb);
  uVar7 = puVar4[1];
  if (-1 < (int)uVar6) {
    uVar7 = uVar6;
  }
  if (uVar8 < uVar7) {
    puVar9 = (undefined4 *)*puVar4;
    if (-1 < (int)uVar6) {
      puVar9 = puVar4;
    }
    do {
      iVar2 = unnamed_function_14742(0x16e891,(int)*(char *)(uVar8 + (int)puVar9),param3);
      if (iVar2 == 0) goto code_r0x8043c440;
      uVar8 = uVar8 + 1;
    } while (uVar7 != uVar8);
  }
  uVar8 = 0xffffffff;
code_r0x8043c440:
  if (uVar8 != 0xffffffff) {
    dVar3 = NAN;
  }
  return dVar3;
}



/* F4163   WASM index 4163  Address 0x8043c461 */

/* WARNING: Removing unreachable block (ram,0x8043d3ea) */
/* WARNING: Removing unreachable block (ram,0x8043d3fd) */
/* WARNING: Removing unreachable block (ram,0x8043d415) */
/* WARNING: Removing unreachable block (ram,0x8043d421) */
/* WARNING: Removing unreachable block (ram,0x8043d413) */
/* WARNING: Removing unreachable block (ram,0x8043d424) */
/* WARNING: Removing unreachable block (ram,0x8043d3fb) */
/* WARNING: Removing unreachable block (ram,0x8043c9e3) */
/* WARNING: Removing unreachable block (ram,0x8043c9f6) */
/* WARNING: Removing unreachable block (ram,0x8043ca0e) */
/* WARNING: Removing unreachable block (ram,0x8043ca1a) */
/* WARNING: Removing unreachable block (ram,0x8043ca0c) */
/* WARNING: Removing unreachable block (ram,0x8043ca1d) */
/* WARNING: Removing unreachable block (ram,0x8043c9f4) */
/* WARNING: Removing unreachable block (ram,0x8043dbfc) */
/* WARNING: Removing unreachable block (ram,0x8043dc0f) */
/* WARNING: Removing unreachable block (ram,0x8043dc27) */
/* WARNING: Removing unreachable block (ram,0x8043dc33) */
/* WARNING: Removing unreachable block (ram,0x8043dc25) */
/* WARNING: Removing unreachable block (ram,0x8043dc36) */
/* WARNING: Removing unreachable block (ram,0x8043dc0d) */
/* WARNING: Removing unreachable block (ram,0x8043dc57) */
/* WARNING: Removing unreachable block (ram,0x8043dc8e) */

void unnamed_function_4163(int *param1,undefined4 param2,int param3)

{
  bool bVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  undefined1 auVar10 [16];
  undefined4 *puVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int param1_00;
  float *param1_01;
  float *param1_02;
  uint uVar16;
  undefined4 uVar17;
  char *pcVar18;
  undefined8 *puVar19;
  double *pdVar20;
  int iVar21;
  double dVar22;
  double dVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  uint uVar27;
  uint uVar28;
  ulonglong *puVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  float fVar33;
  double *pdVar34;
  uint uVar35;
  int iVar36;
  uint uVar37;
  double dVar38;
  uint uVar39;
  uint param1_03;
  undefined8 uVar40;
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
  int iStack_190;
  ulonglong uStack_188;
  int *piStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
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
  undefined8 uStack_a0;
  undefined2 uStack_98;
  undefined1 uStack_96;
  char cStack_95;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  int iStack_88;
  uint uStack_84;
  int iStack_80;
  uint uStack_7c;
  uint uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined1 auStack_5c [16];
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
  undefined8 uStack_20;
  int iStack_18;
  undefined8 uStack_10;
  int *piStack_8;
  int iStack_4;
  
  uVar37 = 0;
  puVar11 = (undefined4 *)export::_Znwm(0x50);
  *puVar11 = 0x175a04;
  *(undefined8 *)(puVar11 + 1) = 0;
  *(undefined1 (*) [16])(puVar11 + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar11 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar11 + 0xc) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar11 + 0x10) = ZEXT816(0);
  param1[1] = (int)puVar11;
  *param1 = (int)(puVar11 + 4);
  uStack_24 = 6;
  uStack_28 = 0x13d3b2;
  uStack_138 = 0x60013d3b2;
  uVar12 = unnamed_function_7014(param2,&uStack_138);
  dVar22 = unnamed_function_4162(uVar12);
  uStack_2c = 3;
  uStack_30 = 0x13146c;
  uStack_140 = 0x30013146c;
  if (0.0 <= dVar22 && dVar22 <= 0.0) {
    dVar22 = 0.0;
  }
  uVar12 = unnamed_function_7014(param2,&uStack_140);
  iVar13 = unnamed_function_7011(uVar12);
  if (iVar13 != 0) {
    do {
      uVar17 = unnamed_function_7012(uVar12,uVar37);
      uStack_34 = 4;
      uStack_38 = 0x14314e;
      uStack_148 = 0x40014314e;
      pcVar18 = (char *)unnamed_function_7014(uVar17,&uStack_148);
      if (*pcVar18 == '\x03') {
        puVar19 = (undefined8 *)0x1c0b90;
        if (*pcVar18 == '\x03') {
          puVar19 = *(undefined8 **)(pcVar18 + 0x10);
        }
        if (*(char *)((int)puVar19 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_a0,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
        }
        else {
          uVar17 = *(undefined4 *)(puVar19 + 1);
          uStack_98 = (undefined2)uVar17;
          uStack_96 = (undefined1)((uint)uVar17 >> 0x10);
          cStack_95 = (char)((uint)uVar17 >> 0x18);
          uStack_a0._0_4_ = (int)*puVar19;
          uStack_a0._4_4_ = (int *)((ulonglong)*puVar19 >> 0x20);
        }
      }
      else {
        unnamed_function_7024(&uStack_a0,pcVar18);
      }
      iVar13 = unnamed_function_172(param3 + 8,&uStack_a0);
      if (cStack_95 < '\0') {
        unnamed_function_14769((int)uStack_a0);
      }
      if (iVar13 != 0) {
        uVar17 = unnamed_function_7012(uVar12,uVar37);
        uStack_3c = 5;
        uStack_40 = 0x135976;
        uStack_150 = 0x500135976;
        pcVar18 = (char *)unnamed_function_7014(uVar17,&uStack_150);
        iVar36 = unnamed_function_7010(pcVar18);
        if (iVar36 == 0) {
          piStack_8 = (int *)0x0;
          uStack_10 = 0;
        }
        else if (*pcVar18 == '\x03') {
          puVar29 = *(ulonglong **)(pcVar18 + 0x10);
          if (*(char *)((int)puVar29 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_10,(int)*puVar29,*(undefined4 *)((int)puVar29 + 4));
          }
          else {
            piStack_8 = *(int **)(puVar29 + 1);
            uStack_10 = *puVar29;
          }
        }
        else {
          unnamed_function_7024(&uStack_10,pcVar18);
        }
        unnamed_function_4159(&uStack_a0,&uStack_10);
        piVar6 = uStack_a0._4_4_;
        iVar36 = 0;
        uVar35 = 0;
        uVar27 = (uint)uStack_a0._4_4_ >> 2;
        if (uVar27 != 0) {
          uVar28 = (uint)uStack_a0._4_4_ & 0xfffffffc;
          uVar35 = export::_Znwm(uVar28);
          if (uVar28 != 0) {
            memory_fill(0,uVar28,0,uVar35);
          }
          iVar21 = (int)piVar6 >> 2;
          if ((iVar21 != 0) && (iVar36 = iVar21, uVar28 != 0)) {
            memory_copy(0,0,uVar28,(int)uStack_a0,uVar35);
          }
        }
        if ((int)uStack_a0 != 0) {
          unnamed_function_14769((int)uStack_a0);
        }
        if ((int)piStack_8 < 0) {
          unnamed_function_14769((int)uStack_10);
        }
        uVar17 = unnamed_function_7012(uVar12,uVar37);
        uStack_44 = 5;
        uStack_48 = 0x134573;
        uStack_158 = 0x500134573;
        pcVar18 = (char *)unnamed_function_7014(uVar17,&uStack_158);
        iVar21 = unnamed_function_7010(pcVar18);
        if (iVar21 == 0) {
          piStack_8 = (int *)0x0;
          uStack_10 = 0;
        }
        else if (*pcVar18 == '\x03') {
          puVar29 = *(ulonglong **)(pcVar18 + 0x10);
          if (*(char *)((int)puVar29 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_10,(int)*puVar29,*(undefined4 *)((int)puVar29 + 4));
          }
          else {
            piStack_8 = *(int **)(puVar29 + 1);
            uStack_10 = *puVar29;
          }
        }
        else {
          unnamed_function_7024(&uStack_10,pcVar18);
        }
        unnamed_function_4159(&uStack_a0,&uStack_10);
        piVar7 = uStack_a0._4_4_;
        uVar28 = 0;
        iVar21 = 0;
        uVar16 = (uint)uStack_a0._4_4_ >> 2;
        if (uVar16 != 0) {
          uVar30 = (uint)uStack_a0._4_4_ & 0xfffffffc;
          iVar21 = export::_Znwm(uVar30);
          if (uVar30 != 0) {
            memory_fill(0,uVar30,0,iVar21);
          }
          uVar31 = (int)piVar7 >> 2;
          if ((uVar31 != 0) && (uVar28 = uVar31, uVar30 != 0)) {
            memory_copy(0,0,uVar30,(int)uStack_a0,iVar21);
          }
        }
        if ((int)uStack_a0 != 0) {
          unnamed_function_14769((int)uStack_a0);
        }
        if ((int)piStack_8 < 0) {
          unnamed_function_14769((int)uStack_10);
        }
        if ((iVar36 == 0) || (uVar28 < (uint)(iVar36 * 4))) {
          if (iVar21 != 0) {
            unnamed_function_14769(iVar21);
          }
          if (uVar35 != 0) {
            unnamed_function_14769(uVar35);
          }
        }
        else {
          fVar33 = *(float *)(uVar35 + iVar36 * 4 + -4);
          uStack_64 = 0;
          auStack_5c = ZEXT216(0);
          uStack_68 = uStack_68 & 0xffff0000;
          iStack_70 = 0;
          uStack_6c = 0;
          iStack_80 = 0;
          uStack_7c = 0;
          uStack_78 = 0;
          uStack_74 = 0;
          uStack_90 = 0;
          uStack_8c = 0;
          iStack_88 = 0;
          uStack_84 = 0;
          uStack_98 = 0;
          uStack_96 = 0;
          cStack_95 = '\0';
          uStack_94 = 0;
          uStack_a0._0_4_ = *(int *)(iVar13 + 0x14);
          uStack_a0._4_4_ = *(int **)(iVar13 + 0x18);
          if (uStack_a0._4_4_ != (int *)0x0) {
            uStack_a0._4_4_[1] = uStack_a0._4_4_[1] + 1;
          }
          uVar17 = unnamed_function_7012(uVar12,uVar37);
          uStack_a4 = 3;
          uStack_a8 = 0x150c24;
          uStack_160 = 0x300150c24;
          uVar17 = unnamed_function_7014(uVar17,&uStack_160);
          iVar14 = unnamed_function_7010(uVar17);
          uVar17 = unnamed_function_7012(uVar12,uVar37);
          uStack_ac = 4;
          uStack_b0 = 0x150c19;
          uStack_168 = 0x400150c19;
          uVar17 = unnamed_function_7014(uVar17,&uStack_168);
          iVar15 = unnamed_function_7010(uVar17);
          iVar13 = 0;
          uVar30 = 0;
          uVar31 = 0;
          if (iVar14 != 0) {
            uVar17 = unnamed_function_7012(uVar12,uVar37);
            uStack_b4 = 3;
            uStack_b8 = 0x150c24;
            uStack_170 = 0x300150c24;
            pcVar18 = (char *)unnamed_function_7014(uVar17,&uStack_170);
            iVar13 = unnamed_function_7010(pcVar18);
            if (iVar13 == 0) {
              iStack_18 = 0;
              uStack_20 = 0;
            }
            else if (*pcVar18 == '\x03') {
              puVar19 = *(undefined8 **)(pcVar18 + 0x10);
              if (*(char *)((int)puVar19 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_20,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
              }
              else {
                iStack_18 = *(int *)(puVar19 + 1);
                uStack_20 = *puVar19;
              }
            }
            else {
              unnamed_function_7024(&uStack_20,pcVar18);
            }
            unnamed_function_4159(&uStack_10,&uStack_20);
            iVar13 = 0;
            uVar32 = uStack_10._4_4_;
            uVar31 = uStack_10._4_4_ >> 2;
            if (uVar31 == 0) {
code_r0x8043cbbd:
              uVar32 = uVar30;
            }
            else {
              uVar3 = uStack_10 & 0xfffffffc00000000;
              uVar39 = uStack_10._4_4_ & 0xfffffffc;
              iVar13 = export::_Znwm(uVar39);
              bVar1 = uVar3 != 0;
              if (bVar1) {
                memory_fill(0,uVar39,0,iVar13);
              }
              uVar32 = (int)uVar32 >> 2;
              if (uVar32 == 0) goto code_r0x8043cbbd;
              if (bVar1) {
                memory_copy(0,0,uVar39,(int)uStack_10,iVar13);
              }
            }
            if ((int)uStack_10 != 0) {
              unnamed_function_14769((int)uStack_10);
            }
            uVar30 = uVar32;
            if (iStack_18 < 0) {
              unnamed_function_14769((undefined4)uStack_20);
            }
          }
          param1_00 = 0;
          if (iVar15 == 0) {
code_r0x8043cd64:
            uStack_68._0_2_ = (ushort)(byte)uStack_68;
          }
          else {
            uVar17 = unnamed_function_7012(uVar12,uVar37);
            uStack_bc = 4;
            uStack_c0 = 0x150c19;
            uStack_178 = 0x400150c19;
            pcVar18 = (char *)unnamed_function_7014(uVar17,&uStack_178);
            iVar15 = unnamed_function_7010(pcVar18);
            if (iVar15 == 0) {
              iStack_18 = 0;
              uStack_20 = 0;
            }
            else if (*pcVar18 == '\x03') {
              puVar19 = *(undefined8 **)(pcVar18 + 0x10);
              if (*(char *)((int)puVar19 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_20,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
              }
              else {
                iStack_18 = *(int *)(puVar19 + 1);
                uStack_20 = *puVar19;
              }
            }
            else {
              unnamed_function_7024(&uStack_20,pcVar18);
            }
            unnamed_function_4159(&uStack_10,&uStack_20);
            uVar32 = uStack_10._4_4_;
            uVar39 = uStack_10._4_4_ >> 2;
            if (uVar39 == 0) {
code_r0x8043cd18:
              uVar32 = 0;
            }
            else {
              uVar3 = uStack_10 & 0xfffffffc00000000;
              param1_03 = uStack_10._4_4_ & 0xfffffffc;
              param1_00 = export::_Znwm(param1_03);
              bVar1 = uVar3 != 0;
              if (bVar1) {
                memory_fill(0,param1_03,0,param1_00);
              }
              uVar32 = (int)uVar32 >> 2;
              if (uVar32 == 0) goto code_r0x8043cd18;
              if (bVar1) {
                memory_copy(0,0,param1_03,(int)uStack_10,param1_00);
              }
            }
            if ((int)uStack_10 != 0) {
              unnamed_function_14769((int)uStack_10);
            }
            if (iStack_18 < 0) {
              unnamed_function_14769((undefined4)uStack_20);
            }
            if (((uVar30 < uVar28) || (iVar14 != 1)) || (uVar32 < uVar28)) goto code_r0x8043cd64;
            uStack_68._0_2_ = CONCAT11(1,(byte)uStack_68);
            iVar14 = (int)uStack_64;
            if ((int)uStack_64 != 0) {
              uStack_64 = uStack_64 & 0xffffffff;
              unnamed_function_14769(iVar14);
            }
            auVar10 = auStack_5c;
            auStack_5c._0_4_ = uVar31;
            uVar40 = auStack_5c._0_8_;
            uStack_64 = CONCAT44(uVar30,iVar13);
            auStack_5c._4_4_ = auVar10._4_4_;
            uVar17 = auStack_5c._4_4_;
            bVar1 = auStack_5c._4_4_ != 0;
            auStack_5c._0_8_ = uVar40;
            if (bVar1) {
              auStack_5c._12_4_ = auVar10._12_4_;
              auStack_5c._8_4_ = 0;
              auStack_5c._0_12_ = CONCAT48(auStack_5c._8_4_,uVar40);
              unnamed_function_14769(uVar17);
            }
            auStack_5c._8_4_ = uVar32;
            auStack_5c._12_4_ = uVar39;
            auStack_5c._4_4_ = param1_00;
            param1_00 = 0;
            iVar13 = 0;
          }
          if (uStack_8c != 0) {
            iStack_88 = 0;
            unnamed_function_14769(uStack_8c);
          }
          uStack_84 = CONCAT22((ushort)((uint)piVar6 >> 0x12),(short)uVar27);
          uStack_8c = uVar35;
          iStack_88 = iVar36;
          if (iStack_80 != 0) {
            uStack_7c = 0;
            unnamed_function_14769(iStack_80);
          }
          uStack_78 = CONCAT22((ushort)((uint)piVar7 >> 0x12),(short)uVar16);
          iVar36 = *param1;
          iStack_190 = iVar36 + 8;
          piStack_180 = &iStack_4;
          uStack_20 = CONCAT44(&uStack_a0,piStack_180);
          uStack_198 = uStack_20;
          uStack_10 = CONCAT44(iStack_190,&uStack_a0);
          uStack_188 = uStack_10;
          iStack_4 = *(int *)(iVar36 + 8) + *(int *)(iVar36 + 0xc) * 0x54;
          iStack_80 = iVar21;
          uStack_7c = uVar28;
          iStack_18 = iStack_190;
          piStack_8 = piStack_180;
          unnamed_function_902
                    ((uint)(*(int *)(iVar36 + 0xc) != *(int *)(iVar36 + 0x10)),&uStack_188,
                     &uStack_198);
          *(int *)(iVar36 + 0xc) = (iStack_4 - *(int *)(iVar36 + 8)) / 0x54;
          if (param1_00 != 0) {
            unnamed_function_14769(param1_00);
          }
          if (iVar13 != 0) {
            unnamed_function_14769(iVar13);
          }
          dVar23 = (double)fVar33;
          if (dVar23 <= dVar22) {
            dVar23 = dVar22;
          }
          dVar22 = dVar23;
          unnamed_function_903(&uStack_a0);
        }
      }
      uVar35 = unnamed_function_7011(uVar12);
      uVar37 = uVar37 + 1;
    } while (uVar37 < uVar35);
  }
  uStack_c4 = 3;
  uStack_c8 = 0x134c52;
  uStack_1a0 = 0x300134c52;
  uVar12 = unnamed_function_7014(param2,&uStack_1a0);
  iVar13 = unnamed_function_7011(uVar12);
  if (iVar13 != 0) {
    uVar37 = 0;
    do {
      uVar17 = unnamed_function_7012(uVar12,uVar37);
      uStack_cc = 4;
      uStack_d0 = 0x14314e;
      uStack_1a8 = 0x40014314e;
      pcVar18 = (char *)unnamed_function_7014(uVar17,&uStack_1a8);
      if (*pcVar18 == '\x03') {
        puVar19 = (undefined8 *)0x1c0b90;
        if (*pcVar18 == '\x03') {
          puVar19 = *(undefined8 **)(pcVar18 + 0x10);
        }
        if (*(char *)((int)puVar19 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_a0,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
        }
        else {
          uVar17 = *(undefined4 *)(puVar19 + 1);
          uStack_98 = (undefined2)uVar17;
          uStack_96 = (undefined1)((uint)uVar17 >> 0x10);
          cStack_95 = (char)((uint)uVar17 >> 0x18);
          uStack_a0._0_4_ = (int)*puVar19;
          uStack_a0._4_4_ = (int *)((ulonglong)*puVar19 >> 0x20);
        }
      }
      else {
        unnamed_function_7024(&uStack_a0,pcVar18);
      }
      iVar13 = unnamed_function_172(param3 + 8,&uStack_a0);
      if (cStack_95 < '\0') {
        unnamed_function_14769((int)uStack_a0);
      }
      if (iVar13 != 0) {
        uVar17 = unnamed_function_7012(uVar12,uVar37);
        uStack_d4 = 5;
        uStack_d8 = 0x135976;
        uStack_1b0 = 0x500135976;
        pcVar18 = (char *)unnamed_function_7014(uVar17,&uStack_1b0);
        iVar36 = unnamed_function_7010(pcVar18);
        if (iVar36 == 0) {
          piStack_8 = (int *)0x0;
          uStack_10 = 0;
        }
        else if (*pcVar18 == '\x03') {
          puVar29 = *(ulonglong **)(pcVar18 + 0x10);
          if (*(char *)((int)puVar29 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_10,(int)*puVar29,*(undefined4 *)((int)puVar29 + 4));
          }
          else {
            piStack_8 = *(int **)(puVar29 + 1);
            uStack_10 = *puVar29;
          }
        }
        else {
          unnamed_function_7024(&uStack_10,pcVar18);
        }
        unnamed_function_4159(&uStack_a0,&uStack_10);
        piVar6 = uStack_a0._4_4_;
        uVar35 = 0;
        param1_01 = (float *)0x0;
        if ((int *)0x3 < uStack_a0._4_4_) {
          uVar27 = (uint)uStack_a0._4_4_ & 0xfffffffc;
          param1_01 = (float *)export::_Znwm(uVar27);
          if (uVar27 != 0) {
            memory_fill(0,uVar27,0,param1_01);
          }
          uVar28 = (int)piVar6 >> 2;
          if ((uVar28 != 0) && (uVar35 = uVar28, uVar27 != 0)) {
            memory_copy(0,0,uVar27,(int)uStack_a0,param1_01);
          }
        }
        if ((int)uStack_a0 != 0) {
          unnamed_function_14769((int)uStack_a0);
        }
        if ((int)piStack_8 < 0) {
          unnamed_function_14769((int)uStack_10);
        }
        uVar17 = unnamed_function_7012(uVar12,uVar37);
        uStack_dc = 6;
        uStack_e0 = 0x135634;
        uStack_1b8 = 0x600135634;
        pcVar18 = (char *)unnamed_function_7014(uVar17,&uStack_1b8);
        iVar36 = unnamed_function_7010(pcVar18);
        if (iVar36 == 0) {
          piStack_8 = (int *)0x0;
          uStack_10 = 0;
        }
        else if (*pcVar18 == '\x03') {
          puVar29 = *(ulonglong **)(pcVar18 + 0x10);
          if (*(char *)((int)puVar29 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_10,(int)*puVar29,*(undefined4 *)((int)puVar29 + 4));
          }
          else {
            piStack_8 = *(int **)(puVar29 + 1);
            uStack_10 = *puVar29;
          }
        }
        else {
          unnamed_function_7024(&uStack_10,pcVar18);
        }
        unnamed_function_4159(&uStack_a0,&uStack_10);
        piVar6 = uStack_a0._4_4_;
        uVar27 = 0;
        param1_02 = (float *)0x0;
        if ((int *)0x3 < uStack_a0._4_4_) {
          uVar28 = (uint)uStack_a0._4_4_ & 0xfffffffc;
          param1_02 = (float *)export::_Znwm(uVar28);
          if (uVar28 != 0) {
            memory_fill(0,uVar28,0,param1_02);
          }
          uVar16 = (int)piVar6 >> 2;
          if ((uVar16 != 0) && (uVar27 = uVar16, uVar28 != 0)) {
            memory_copy(0,0,uVar28,(int)uStack_a0,param1_02);
          }
        }
        if ((int)uStack_a0 != 0) {
          unnamed_function_14769((int)uStack_a0);
        }
        if ((int)piStack_8 < 0) {
          unnamed_function_14769((int)uStack_10);
        }
        if ((uVar35 == 0) || (uVar27 < uVar35 * 3)) {
          if (param1_02 != (float *)0x0) goto code_r0x8043d76c;
        }
        else {
          fVar33 = param1_01[uVar35 - 1];
          iStack_88 = 0;
          uStack_84 = 0;
          iStack_80 = 0;
          uStack_7c = 0;
          uStack_78 = 0;
          uStack_74 = 0;
          iStack_70 = 0;
          uStack_6c = 0;
          uStack_68 = 0;
          uStack_90 = 0;
          uStack_8c = uStack_8c & 0xffffff00;
          uStack_98 = 0;
          uStack_96 = 0;
          cStack_95 = '\0';
          uStack_94 = 0;
          uStack_a0._0_4_ = *(int *)(iVar13 + 0x14);
          uStack_a0._4_4_ = *(int **)(iVar13 + 0x18);
          if (uStack_a0._4_4_ != (int *)0x0) {
            uStack_a0._4_4_[1] = uStack_a0._4_4_[1] + 1;
          }
          dVar23 = (double)fVar33;
          if ((double)fVar33 <= dVar22) {
            dVar23 = dVar22;
          }
          dVar22 = dVar23;
          uVar27 = 0;
          pfVar8 = param1_01;
          pfVar9 = param1_02;
          do {
            uVar28 = uStack_6c;
            iVar13 = iStack_70;
            dVar23 = 0.0;
            uVar30 = uVar27 + 1;
            uVar16 = uVar30;
            if (uVar35 - 1 <= uVar30) {
              uVar16 = uVar35 - 1;
            }
            dVar38 = (double)param1_01[uVar16] - (double)pfVar8[-(uint)(uVar27 != 0)];
            if (dVar38 <= 0.0) {
              auVar10 = ZEXT816(0);
            }
            else {
              uVar40 = *(undefined8 *)(param1_02 + uVar16 * 3);
              uVar2 = *(undefined8 *)(pfVar9 + (uint)(uVar27 != 0) * -3);
              auVar10._0_8_ = ((double)(float)uVar40 - (double)(float)uVar2) / dVar38;
              auVar10._8_8_ =
                   ((double)(float)((ulonglong)uVar40 >> 0x20) -
                   (double)(float)((ulonglong)uVar2 >> 0x20)) / dVar38;
              dVar23 = ((double)(param1_02 + uVar16 * 3)[2] -
                       (double)(pfVar9 + (uint)(uVar27 != 0) * -3)[2]) / dVar38;
            }
            fVar33 = pfVar9[2];
            fVar24 = pfVar9[1];
            fVar25 = *pfVar9;
            fVar26 = *pfVar8;
            if (uStack_6c == uStack_68) {
              uVar27 = uStack_6c + 1;
              if (0x3333333 < uVar27) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar16 = uStack_6c << 1;
              if (uStack_6c << 1 <= uVar27) {
                uVar16 = uVar27;
              }
              uVar31 = 0x3333333;
              if (uStack_6c < 0x1999999) {
                uVar31 = uVar16;
              }
              if (uVar31 == 0) {
                iVar36 = 0;
              }
              else {
                if (0x3333333 < uVar31) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar36 = export::_Znwm(uVar31 * 0x50);
              }
              iVar21 = uVar28 * 0x50;
              pdVar34 = (double *)(iVar36 + iVar21);
              pdVar34[9] = dVar23;
              *(undefined1 (*) [16])(pdVar34 + 7) = auVar10;
              pdVar34[6] = dVar23;
              *(undefined1 (*) [16])(pdVar34 + 4) = auVar10;
              pdVar34[3] = (double)fVar33;
              pdVar34[2] = (double)fVar24;
              pdVar34[1] = (double)fVar25;
              *pdVar34 = (double)fVar26;
              if (iVar21 != 0) {
                memory_copy(0,0,iVar21,iVar13,iVar36);
              }
              iStack_70 = iVar36;
              uStack_68 = uVar31;
              if (iVar13 != 0) {
                uStack_6c = uVar27;
                unnamed_function_14769(iVar13);
              }
            }
            else {
              pdVar34 = (double *)(iStack_70 + uStack_6c * 0x50);
              pdVar34[9] = dVar23;
              *(undefined1 (*) [16])(pdVar34 + 7) = auVar10;
              pdVar34[6] = dVar23;
              *(undefined1 (*) [16])(pdVar34 + 4) = auVar10;
              pdVar34[3] = (double)fVar33;
              pdVar34[2] = (double)fVar24;
              pdVar34[1] = (double)fVar25;
              *pdVar34 = (double)fVar26;
              iVar36 = iStack_70;
            }
            uStack_6c = (int)(((iVar36 + uVar28 * 0x50) - iStack_70) + 0x50) / 0x50;
            pfVar8 = pfVar8 + 1;
            pfVar9 = pfVar9 + 3;
            uVar27 = uVar30;
          } while (uVar30 != uVar35);
          unnamed_function_904(*param1 + 0x14,&uStack_a0);
          if (iStack_70 != 0) {
            uStack_6c = 0;
            unnamed_function_14769(iStack_70);
          }
          if (uStack_7c != 0) {
            uStack_78 = 0;
            unnamed_function_14769(uStack_7c);
          }
          if (iStack_88 != 0) {
            uStack_84 = 0;
            unnamed_function_14769(iStack_88);
          }
          if (uStack_90 < 0) {
            unnamed_function_14769(CONCAT13(cStack_95,CONCAT12(uStack_96,uStack_98)));
          }
          piVar6 = uStack_a0._4_4_;
          if ((uStack_a0._4_4_ != (int *)0x0) &&
             (iVar13 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
            iVar13 = piVar6[2];
            if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
code_r0x8043d76c:
          unnamed_function_14769(param1_02);
        }
        if (param1_01 != (float *)0x0) {
          unnamed_function_14769(param1_01);
        }
      }
      uVar35 = unnamed_function_7011(uVar12);
      uVar37 = uVar37 + 1;
    } while (uVar37 < uVar35);
  }
  uStack_e4 = 3;
  uStack_e8 = 0x13c3af;
  uStack_1c0 = 0x30013c3af;
  uVar12 = unnamed_function_7014(param2,&uStack_1c0);
  iVar13 = unnamed_function_7011(uVar12);
  if (iVar13 != 0) {
    uVar37 = 0;
    dVar23 = dVar22;
    do {
      uVar17 = unnamed_function_7012(uVar12,uVar37);
      uStack_ec = 4;
      uStack_f0 = 0x14314e;
      uStack_1c8 = 0x40014314e;
      pcVar18 = (char *)unnamed_function_7014(uVar17,&uStack_1c8);
      if (*pcVar18 == '\x03') {
        puVar19 = (undefined8 *)0x1c0b90;
        if (*pcVar18 == '\x03') {
          puVar19 = *(undefined8 **)(pcVar18 + 0x10);
        }
        if (*(char *)((int)puVar19 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_a0,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
        }
        else {
          uVar17 = *(undefined4 *)(puVar19 + 1);
          uStack_98 = (undefined2)uVar17;
          uStack_96 = (undefined1)((uint)uVar17 >> 0x10);
          cStack_95 = (char)((uint)uVar17 >> 0x18);
          uStack_a0._0_4_ = (int)*puVar19;
          uStack_a0._4_4_ = (int *)((ulonglong)*puVar19 >> 0x20);
        }
      }
      else {
        unnamed_function_7024(&uStack_a0,pcVar18);
      }
      iVar13 = unnamed_function_172(param3 + 8,&uStack_a0);
      if (cStack_95 < '\0') {
        unnamed_function_14769((int)uStack_a0);
      }
      dVar22 = dVar23;
      if (iVar13 != 0) {
        uVar17 = unnamed_function_7012(uVar12,uVar37);
        uStack_f4 = 5;
        uStack_f8 = 0x135976;
        uStack_1d0 = 0x500135976;
        pcVar18 = (char *)unnamed_function_7014(uVar17,&uStack_1d0);
        iVar36 = unnamed_function_7010(pcVar18);
        if (iVar36 == 0) {
          piStack_8 = (int *)0x0;
          uStack_10 = 0;
        }
        else if (*pcVar18 == '\x03') {
          puVar29 = *(ulonglong **)(pcVar18 + 0x10);
          if (*(char *)((int)puVar29 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_10,(int)*puVar29,*(undefined4 *)((int)puVar29 + 4));
          }
          else {
            piStack_8 = *(int **)(puVar29 + 1);
            uStack_10 = *puVar29;
          }
        }
        else {
          unnamed_function_7024(&uStack_10,pcVar18);
        }
        unnamed_function_4159(&uStack_a0,&uStack_10);
        piVar6 = uStack_a0._4_4_;
        uVar35 = 0;
        iVar36 = 0;
        uVar27 = (uint)uStack_a0._4_4_ >> 2;
        if (uVar27 != 0) {
          uVar28 = (uint)uStack_a0._4_4_ & 0xfffffffc;
          iVar36 = export::_Znwm(uVar28);
          if (uVar28 != 0) {
            memory_fill(0,uVar28,0,iVar36);
          }
          uVar16 = (int)piVar6 >> 2;
          if ((uVar16 != 0) && (uVar35 = uVar16, uVar28 != 0)) {
            memory_copy(0,0,uVar28,(int)uStack_a0,iVar36);
          }
        }
        if ((int)uStack_a0 != 0) {
          unnamed_function_14769((int)uStack_a0);
        }
        if ((int)piStack_8 < 0) {
          unnamed_function_14769((int)uStack_10);
        }
        uVar17 = unnamed_function_7012(uVar12,uVar37);
        uStack_fc = 6;
        uStack_100 = 0x135634;
        uStack_1d8 = 0x600135634;
        pcVar18 = (char *)unnamed_function_7014(uVar17,&uStack_1d8);
        iVar21 = unnamed_function_7010(pcVar18);
        if (iVar21 == 0) {
          piStack_8 = (int *)0x0;
          uStack_10 = 0;
        }
        else if (*pcVar18 == '\x03') {
          puVar29 = *(ulonglong **)(pcVar18 + 0x10);
          if (*(char *)((int)puVar29 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_10,(int)*puVar29,*(undefined4 *)((int)puVar29 + 4));
          }
          else {
            piStack_8 = *(int **)(puVar29 + 1);
            uStack_10 = *puVar29;
          }
        }
        else {
          unnamed_function_7024(&uStack_10,pcVar18);
        }
        unnamed_function_4159(&uStack_a0,&uStack_10);
        piVar7 = uStack_a0._4_4_;
        uVar28 = 0;
        uVar16 = 0;
        uVar30 = (uint)uStack_a0._4_4_ >> 2;
        if (uVar30 != 0) {
          uVar31 = (uint)uStack_a0._4_4_ & 0xfffffffc;
          uVar16 = export::_Znwm(uVar31);
          if (uVar31 != 0) {
            memory_fill(0,uVar31,0,uVar16);
          }
          uVar32 = (int)piVar7 >> 2;
          if ((uVar32 != 0) && (uVar28 = uVar32, uVar31 != 0)) {
            memory_copy(0,0,uVar31,(int)uStack_a0,uVar16);
          }
        }
        if ((int)uStack_a0 != 0) {
          unnamed_function_14769((int)uStack_a0);
        }
        if ((int)piStack_8 < 0) {
          unnamed_function_14769((int)uStack_10);
        }
        if ((uVar35 == 0) || (uVar28 < uVar35 * 3)) {
          if (uVar16 != 0) {
            unnamed_function_14769(uVar16);
          }
          if (iVar36 != 0) {
            unnamed_function_14769(iVar36);
          }
        }
        else {
          fVar33 = *(float *)(iVar36 + uVar35 * 4 + -4);
          uStack_a0._0_4_ = *(int *)(iVar13 + 0x14);
          uStack_a0._4_4_ = *(int **)(iVar13 + 0x18);
          if (uStack_a0._4_4_ != (int *)0x0) {
            uStack_a0._4_4_[1] = uStack_a0._4_4_[1] + 1;
          }
          uStack_8c = CONCAT31(uStack_8c._1_3_,1);
          iStack_80 = CONCAT22((ushort)((uint)piVar6 >> 0x12),(short)uVar27);
          uStack_68 = 0;
          uStack_6c = 0;
          iStack_70 = 0;
          uStack_90 = 0;
          uStack_94 = 0;
          cStack_95 = '\0';
          uStack_96 = 0;
          uStack_98 = 0;
          uStack_74 = CONCAT22((ushort)((uint)piVar7 >> 0x12),(short)uVar30);
          iStack_88 = iVar36;
          uStack_84 = uVar35;
          uStack_7c = uVar16;
          uStack_78 = uVar28;
          unnamed_function_904(*param1 + 0x20,&uStack_a0);
          if (iStack_70 != 0) {
            uStack_6c = 0;
            unnamed_function_14769(iStack_70);
          }
          if (uStack_7c != 0) {
            uStack_78 = 0;
            unnamed_function_14769(uStack_7c);
          }
          if (iStack_88 != 0) {
            uStack_84 = 0;
            unnamed_function_14769(iStack_88);
          }
          if (uStack_90 < 0) {
            unnamed_function_14769(CONCAT13(cStack_95,CONCAT12(uStack_96,uStack_98)));
          }
          piVar6 = uStack_a0._4_4_;
          dVar22 = (double)fVar33;
          if ((uStack_a0._4_4_ != (int *)0x0) &&
             (iVar13 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
            iVar13 = piVar6[2];
            if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          if (dVar22 <= dVar23) {
            dVar22 = dVar23;
          }
        }
      }
      uVar35 = unnamed_function_7011(uVar12);
      uVar37 = uVar37 + 1;
      dVar23 = dVar22;
    } while (uVar37 < uVar35);
  }
  uStack_104 = 6;
  uStack_108 = 0x134358;
  uStack_1e0 = 0x600134358;
  uVar12 = unnamed_function_7014(param2,&uStack_1e0);
  iVar13 = unnamed_function_7011(uVar12);
  if (iVar13 != 0) {
    uVar37 = 0;
    do {
      uVar17 = unnamed_function_7012(uVar12,uVar37);
      iVar13 = unnamed_function_7010(uVar17);
      if (iVar13 != 0) {
        uVar17 = unnamed_function_7012(uVar12,uVar37);
        uStack_10c = 2;
        uStack_110 = 0x13a748;
        uStack_1e8 = 0x20013a748;
        uVar17 = unnamed_function_7014(uVar17,&uStack_1e8);
        iVar13 = unnamed_function_7010(uVar17);
        if (iVar13 != 0) {
          iVar13 = *param1;
          uVar17 = unnamed_function_7012(uVar12,uVar37);
          uStack_114 = 4;
          uStack_118 = 0x143620;
          uStack_1f0 = 0x400143620;
          uVar17 = unnamed_function_7014(uVar17,&uStack_1f0);
          dVar23 = unnamed_function_4162(uVar17);
          if (0.0 <= dVar23 && dVar23 <= 0.0) {
            dVar23 = 0.0;
          }
          uStack_a0._0_4_ = SUB84(dVar23,0);
          uStack_a0._4_4_ = (int *)((ulonglong)dVar23 >> 0x20);
          uVar17 = unnamed_function_7012(uVar12,uVar37);
          uStack_11c = 2;
          uStack_120 = 0x13a748;
          uStack_1f8 = 0x20013a748;
          pcVar18 = (char *)unnamed_function_7014(uVar17,&uStack_1f8);
          if (*pcVar18 == '\x03') {
            puVar19 = (undefined8 *)0x1c0b90;
            if (*pcVar18 == '\x03') {
              puVar19 = *(undefined8 **)(pcVar18 + 0x10);
            }
            if (*(char *)((int)puVar19 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_98,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
            }
            else {
              uStack_90 = *(int *)(puVar19 + 1);
              uVar40 = *puVar19;
              uStack_98 = (undefined2)uVar40;
              uStack_96 = (undefined1)((ulonglong)uVar40 >> 0x10);
              cStack_95 = (char)((ulonglong)uVar40 >> 0x18);
              uStack_94 = (undefined4)((ulonglong)uVar40 >> 0x20);
            }
          }
          else {
            unnamed_function_7024(&uStack_98,pcVar18);
          }
          uVar17 = unnamed_function_7012(uVar12,uVar37);
          uStack_124 = 4;
          uStack_128 = 0x148198;
          uStack_200 = 0x400148198;
          uVar17 = unnamed_function_7014(uVar17,&uStack_200);
          iVar36 = unnamed_function_7010(uVar17);
          if (iVar36 == 0) {
            uStack_84 = 0;
            uStack_8c = 0;
            iStack_88 = 0;
          }
          else {
            uVar17 = unnamed_function_7012(uVar12,uVar37);
            uStack_12c = 4;
            uStack_130 = 0x148198;
            uStack_208 = 0x400148198;
            pcVar18 = (char *)unnamed_function_7014(uVar17,&uStack_208);
            if (*pcVar18 == '\x03') {
              puVar19 = (undefined8 *)0x1c0b90;
              if (*pcVar18 == '\x03') {
                puVar19 = *(undefined8 **)(pcVar18 + 0x10);
              }
              if (*(char *)((int)puVar19 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_8c,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
              }
              else {
                uStack_84 = *(uint *)(puVar19 + 1);
                uStack_8c = (uint)*puVar19;
                iStack_88 = (int)((ulonglong)*puVar19 >> 0x20);
              }
            }
            else {
              unnamed_function_7024(&uStack_8c,pcVar18);
            }
          }
          if (*(int *)(iVar13 + 0x30) == *(int *)(iVar13 + 0x34)) {
            puVar19 = (undefined8 *)unnamed_function_4164((int *)(iVar13 + 0x2c),&uStack_a0);
          }
          else {
            puVar19 = (undefined8 *)(*(int *)(iVar13 + 0x2c) + *(int *)(iVar13 + 0x30) * 0x20);
            *puVar19 = CONCAT44(uStack_a0._4_4_,(int)uStack_a0);
            *(int *)(puVar19 + 2) = uStack_90;
            puVar19[1] = CONCAT44(uStack_94,CONCAT13(cStack_95,CONCAT12(uStack_96,uStack_98)));
            uStack_90 = 0;
            uStack_98 = 0;
            uStack_96 = 0;
            cStack_95 = '\0';
            uStack_94 = 0;
            *(uint *)((int)puVar19 + 0x1c) = uStack_84;
            *(ulonglong *)((int)puVar19 + 0x14) = CONCAT44(iStack_88,uStack_8c);
            uStack_84 = 0;
            uStack_8c = 0;
            iStack_88 = 0;
            puVar19 = puVar19 + 4;
          }
          *(int *)(iVar13 + 0x30) = (int)puVar19 - *(int *)(iVar13 + 0x2c) >> 5;
          if ((int)uStack_84 < 0) {
            unnamed_function_14769(uStack_8c);
          }
          if (uStack_90 < 0) {
            unnamed_function_14769(CONCAT13(cStack_95,CONCAT12(uStack_96,uStack_98)));
          }
        }
      }
      uVar35 = unnamed_function_7011(uVar12);
      uVar37 = uVar37 + 1;
    } while (uVar37 < uVar35);
  }
  uVar37 = uStack_8c;
  uVar5 = uRam00146290;
  uVar4 = uRam0014628e;
  dVar23 = 0.03333333333333333;
  if (0.03333333333333333 <= dVar22) {
    dVar23 = dVar22;
  }
  pdVar34 = (double *)*param1;
  iVar13 = *(int *)((int)pdVar34 + 0x2c);
  uVar35 = *(uint *)(pdVar34 + 6);
  if (uVar35 != 0) {
    iVar36 = 0;
    bVar1 = false;
    do {
      iVar21 = iVar13 + iVar36;
      if (*(char *)(iVar21 + 0x13) == '\x03') {
        bVar1 = (bool)((*(short *)(iVar21 + 8) == 0x6e65 && *(char *)(iVar21 + 10) == 'd') | bVar1);
      }
      iVar36 = iVar36 + 0x20;
    } while (uVar35 << 5 != iVar36);
    if (bVar1) goto code_r0x8043e2bf;
  }
  uStack_84 = uStack_84 & 0xffffff;
  cStack_95 = '\0';
  uStack_90 = CONCAT13(3,(undefined3)uStack_90);
  uStack_8c = uStack_8c & 0xffffff00;
  uStack_a0 = dVar23 * 0.93;
  uStack_98 = uRam0014628e;
  uStack_96 = uRam00146290;
  if (*(uint *)((int)pdVar34 + 0x34) == uVar35) {
    pdVar20 = (double *)unnamed_function_4164((int)pdVar34 + 0x2c,&uStack_a0);
  }
  else {
    pdVar20 = (double *)(iVar13 + uVar35 * 0x20);
    *pdVar20 = uStack_a0;
    *(int *)(pdVar20 + 2) = uStack_90;
    pdVar20[1] = (double)CONCAT44(uStack_94,(uint)CONCAT12(uVar5,uVar4));
    uStack_90 = 0;
    uStack_98 = 0;
    uStack_96 = 0;
    cStack_95 = '\0';
    uStack_94 = 0;
    *(uint *)((int)pdVar20 + 0x1c) = uStack_84;
    *(ulonglong *)((int)pdVar20 + 0x14) = CONCAT44(iStack_88,uVar37) & 0xffffffffffffff00;
    uStack_84 = 0;
    uStack_8c = 0;
    iStack_88 = 0;
    pdVar20 = pdVar20 + 4;
  }
  *(int *)(pdVar34 + 6) = (int)pdVar20 - *(int *)((int)pdVar34 + 0x2c) >> 5;
  if ((int)uStack_84 < 0) {
    unnamed_function_14769(uStack_8c);
  }
  if (uStack_90 < 0) {
    unnamed_function_14769(CONCAT13(cStack_95,CONCAT12(uStack_96,uStack_98)));
  }
  uVar35 = *(uint *)(pdVar34 + 6);
  iVar13 = *(int *)((int)pdVar34 + 0x2c);
code_r0x8043e2bf:
  iVar36 = iVar13 + uVar35 * 0x20;
  uVar37 = uVar35;
  if (0 < (int)uVar35) {
    do {
      iVar21 = export::_ZnwmRKSt9nothrow_t(uVar37 << 5,0x1d7f6e);
      if (iVar21 != 0) {
        unnamed_function_4165(iVar13,iVar36,uVar35,iVar21,uVar37);
        unnamed_function_14769(iVar21);
        goto code_r0x8043e319;
      }
      uVar37 = uVar37 >> 1;
    } while (uVar37 != 0);
  }
  unnamed_function_4165(iVar13,iVar36,uVar35,0,0);
code_r0x8043e319:
  *pdVar34 = dVar23;
  return;
}



/* F4164   WASM index 4164  Address 0x8043e32b */

undefined8 * unnamed_function_4164(int param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iStack_10;
  undefined8 *puStack_c;
  int iStack_8;
  uint uStack_4;
  
  iVar3 = *(int *)(param1 + 4);
  uVar4 = iVar3 + 1;
  if (0x7ffffff < uVar4) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar8 = *(uint *)(param1 + 8) << 1;
  if (uVar8 <= uVar4) {
    uVar8 = uVar4;
  }
  uVar4 = 0x7ffffff;
  if (*(uint *)(param1 + 8) < 0x3ffffff) {
    uVar4 = uVar8;
  }
  if (uVar4 < 0x8000000) {
    iStack_10 = export::_Znwm(uVar4 << 5);
    puVar5 = (undefined8 *)(iStack_10 + iVar3 * 0x20);
    *puVar5 = *param2;
    uVar7 = param2[1];
    param2[1] = 0;
    puVar5[1] = uVar7;
    uVar6 = *(undefined4 *)(param2 + 2);
    iVar10 = 0;
    *(undefined4 *)(param2 + 2) = 0;
    *(undefined4 *)(puVar5 + 2) = uVar6;
    uVar7 = *(undefined8 *)((int)param2 + 0x14);
    *(undefined8 *)((int)param2 + 0x14) = 0;
    *(undefined8 *)((int)puVar5 + 0x14) = uVar7;
    uVar6 = *(undefined4 *)((int)param2 + 0x1c);
    *(undefined4 *)((int)param2 + 0x1c) = 0;
    *(undefined4 *)((int)puVar5 + 0x1c) = uVar6;
    iStack_8 = 1;
    puStack_c = puVar5;
    uStack_4 = uVar4;
    unnamed_function_962(&iStack_10,param1,param1 + 4,param1 + 8);
    iVar3 = iStack_8;
    puVar1 = puStack_c;
    if (iStack_8 != 0) {
      iVar9 = iStack_8 * 0x20;
      puVar2 = puStack_c;
      do {
        if (*(char *)((int)puVar2 + iVar9 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar2 + iVar9 + -0xc));
        }
        if (*(char *)((int)puVar2 + iVar9 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(puVar2 + iVar3 * 4 + -3));
        }
        puVar2 = puVar2 + -4;
        iVar10 = iVar10 + 0x20;
      } while (iVar9 != iVar10);
    }
    iStack_8 = (int)puVar1 - (int)puStack_c >> 5;
    if (iStack_10 != 0) {
      unnamed_function_14769(iStack_10);
    }
    return puVar5 + 4;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F4165   WASM index 4165  Address 0x8043e4d3 */

void unnamed_function_4165(double *param1,double *param2,uint param3,double *param4,int param5)

{
  int iVar1;
  int iVar2;
  double *pdVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  double *pdVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  double dVar14;
  double *pdVar15;
  double *pdVar16;
  uint param3_00;
  undefined8 *puVar17;
  double dVar18;
  double *param4_00;
  double *pdStack_8;
  double *pdStack_4;
  
  if ((param3 != 0) && (param3 != 1)) {
    pdStack_4 = param1;
    if (param3 == 2) {
      pdStack_8 = param2 + -4;
      if (*pdStack_8 < *param1) {
        unnamed_function_963(&pdStack_4,&pdStack_8);
      }
    }
    else {
      pdStack_8 = param2;
      if ((int)param3 < 1) {
        if ((param1 != param2) && (param1 + 4 != param2)) {
          iVar10 = 0;
          pdVar15 = param1;
          pdVar3 = param1 + 4;
          do {
            dVar14 = pdVar15[4];
            dVar18 = *pdVar15;
            if (dVar14 < dVar18) {
              uVar4 = *(undefined4 *)((int)pdVar15 + 0x2c);
              uVar5 = *(undefined4 *)(pdVar15 + 5);
              pdVar15[5] = 0.0;
              uVar6 = *(undefined4 *)(pdVar15 + 6);
              *(undefined4 *)(pdVar15 + 6) = 0;
              uVar7 = *(undefined4 *)((int)pdVar15 + 0x34);
              uVar8 = *(undefined4 *)(pdVar15 + 7);
              *(undefined8 *)((int)pdVar15 + 0x34) = 0;
              uVar9 = *(undefined4 *)((int)pdVar15 + 0x3c);
              *(undefined4 *)((int)pdVar15 + 0x3c) = 0;
              iVar1 = iVar10;
              do {
                iVar2 = iVar1;
                *(double *)((int)param1 + iVar2 + 0x20) = dVar18;
                puVar12 = (undefined8 *)((int)param1 + iVar2 + 8);
                puVar13 = (undefined8 *)((int)param1 + iVar2 + 0x28);
                if (*(char *)((int)param1 + iVar2 + 0x33) < '\0') {
                  unnamed_function_14769(*(undefined4 *)puVar13);
                }
                *(undefined4 *)((int)param1 + iVar2 + 0x30) =
                     *(undefined4 *)((int)param1 + iVar2 + 0x10);
                *puVar13 = *puVar12;
                *(undefined1 *)puVar12 = 0;
                *(undefined1 *)((int)param1 + iVar2 + 0x13) = 0;
                puVar13 = (undefined8 *)((int)param1 + iVar2 + 0x34);
                if (*(char *)((int)param1 + iVar2 + 0x3f) < '\0') {
                  unnamed_function_14769(*(undefined4 *)puVar13);
                }
                *(undefined4 *)((int)param1 + iVar2 + 0x3c) =
                     *(undefined4 *)((int)param1 + iVar2 + 0x1c);
                puVar17 = (undefined8 *)((int)param1 + iVar2 + 0x14);
                *puVar13 = *puVar17;
                *(undefined1 *)((int)param1 + iVar2 + 0x1f) = 0;
                *(undefined1 *)puVar17 = 0;
                pdVar15 = param1;
                if (iVar2 == 0) goto code_r0x8043e684;
                pdVar15 = (double *)(iVar2 + -0x20 + (int)param1);
                dVar18 = *pdVar15;
                iVar1 = iVar2 + -0x20;
              } while (dVar14 < dVar18);
              pdVar15 = pdVar15 + 4;
code_r0x8043e684:
              *pdVar15 = dVar14;
              if (*(char *)((int)pdVar15 + 0x13) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar12);
                *(undefined4 *)((int)param1 + iVar2 + 0x10) = 0;
                *puVar12 = 0;
              }
              *(undefined4 *)puVar12 = uVar5;
              *(undefined4 *)(pdVar15 + 2) = uVar6;
              *(undefined4 *)((int)pdVar15 + 0xc) = uVar4;
              if (*(char *)((int)pdVar15 + 0x1f) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar17);
              }
              *(undefined4 *)puVar17 = uVar7;
              *(undefined4 *)((int)pdVar15 + 0x1c) = uVar9;
              *(undefined4 *)(pdVar15 + 3) = uVar8;
            }
            iVar10 = iVar10 + 0x20;
            pdVar16 = pdVar3 + 4;
            pdVar15 = pdVar3;
            pdVar3 = pdVar16;
          } while (param2 != pdVar16);
        }
      }
      else {
        param3_00 = param3 >> 1;
        iVar10 = param3 - param3_00;
        pdVar15 = param1 + param3_00 * 4;
        if (param5 < (int)param3) {
          unnamed_function_4165(param1,pdVar15,param3_00,param4,param5);
          unnamed_function_4165(pdVar15,param2,iVar10,param4,param5);
          unnamed_function_4216(param1,pdVar15,param2,param3_00,iVar10,param4,param5);
        }
        else {
          unnamed_function_4215(param1,pdVar15,param3_00,param4);
          param4_00 = param4 + param3_00 * 4;
          unnamed_function_4215(pdVar15,param2,iVar10,param4_00);
          pdVar16 = param4 + param3 * 4;
          pdVar15 = param4_00;
          pdVar3 = param4;
          do {
            if (pdVar15 == pdVar16) {
              if (pdVar3 != param4_00) {
                iVar10 = 0;
                do {
                  puVar12 = (undefined8 *)((int)param1 + iVar10);
                  puVar17 = (undefined8 *)(iVar10 + (int)pdVar3);
                  *puVar12 = *puVar17;
                  puVar13 = puVar12 + 1;
                  if (*(char *)((int)puVar12 + 0x13) < '\0') {
                    unnamed_function_14769(*(undefined4 *)puVar13);
                    *(undefined4 *)(puVar12 + 2) = 0;
                    *puVar13 = 0;
                  }
                  *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(puVar17 + 2);
                  *puVar13 = puVar17[1];
                  *(undefined1 *)((int)puVar17 + 0x13) = 0;
                  *(undefined1 *)(puVar17 + 1) = 0;
                  puVar13 = (undefined8 *)((int)puVar12 + 0x14);
                  if (*(char *)((int)puVar12 + 0x1f) < '\0') {
                    unnamed_function_14769(*(undefined4 *)puVar13);
                    *(undefined4 *)((int)puVar12 + 0x1c) = 0;
                    *puVar13 = 0;
                  }
                  *(undefined4 *)((int)puVar12 + 0x1c) = *(undefined4 *)((int)puVar17 + 0x1c);
                  *puVar13 = *(undefined8 *)((int)puVar17 + 0x14);
                  *(undefined1 *)((int)puVar17 + 0x1f) = 0;
                  *(undefined1 *)((int)puVar17 + 0x14) = 0;
                  iVar10 = iVar10 + 0x20;
                } while ((double *)(puVar17 + 4) != param4_00);
              }
              goto code_r0x8043eb24;
            }
            pdVar11 = param1 + 1;
            if (*pdVar15 < *pdVar3) {
              *param1 = *pdVar15;
              if (*(char *)((int)param1 + 0x13) < '\0') {
                unnamed_function_14769(*(undefined4 *)pdVar11);
                *(undefined4 *)(param1 + 2) = 0;
                *pdVar11 = 0.0;
              }
              *(undefined4 *)(param1 + 2) = *(undefined4 *)(pdVar15 + 2);
              *pdVar11 = pdVar15[1];
              *(undefined1 *)((int)pdVar15 + 0x13) = 0;
              *(undefined1 *)(pdVar15 + 1) = 0;
              puVar12 = (undefined8 *)((int)param1 + 0x14);
              if (*(char *)((int)param1 + 0x1f) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar12);
                *(undefined4 *)((int)param1 + 0x1c) = 0;
                *puVar12 = 0;
              }
              *(undefined4 *)((int)param1 + 0x1c) = *(undefined4 *)((int)pdVar15 + 0x1c);
              *puVar12 = *(undefined8 *)((int)pdVar15 + 0x14);
              *(undefined1 *)((int)pdVar15 + 0x1f) = 0;
              *(undefined1 *)((int)pdVar15 + 0x14) = 0;
              pdVar15 = pdVar15 + 4;
            }
            else {
              *param1 = *pdVar3;
              if (*(char *)((int)param1 + 0x13) < '\0') {
                unnamed_function_14769(*(undefined4 *)pdVar11);
                *(undefined4 *)(param1 + 2) = 0;
                *pdVar11 = 0.0;
              }
              *(undefined4 *)(param1 + 2) = *(undefined4 *)(pdVar3 + 2);
              *pdVar11 = pdVar3[1];
              *(undefined1 *)((int)pdVar3 + 0x13) = 0;
              *(undefined1 *)(pdVar3 + 1) = 0;
              puVar12 = (undefined8 *)((int)param1 + 0x14);
              if (*(char *)((int)param1 + 0x1f) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar12);
                *(undefined4 *)((int)param1 + 0x1c) = 0;
                *puVar12 = 0;
              }
              *(undefined4 *)((int)param1 + 0x1c) = *(undefined4 *)((int)pdVar3 + 0x1c);
              *puVar12 = *(undefined8 *)((int)pdVar3 + 0x14);
              *(undefined1 *)((int)pdVar3 + 0x1f) = 0;
              *(undefined1 *)((int)pdVar3 + 0x14) = 0;
              pdVar3 = pdVar3 + 4;
            }
            param1 = param1 + 4;
          } while (pdVar3 != param4_00);
          if (pdVar15 != pdVar16) {
            iVar10 = 0;
            do {
              puVar12 = (undefined8 *)((int)param1 + iVar10);
              puVar17 = (undefined8 *)(iVar10 + (int)pdVar15);
              *puVar12 = *puVar17;
              puVar13 = puVar12 + 1;
              if (*(char *)((int)puVar12 + 0x13) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar13);
                *(undefined4 *)(puVar12 + 2) = 0;
                *puVar13 = 0;
              }
              *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(puVar17 + 2);
              *puVar13 = puVar17[1];
              *(undefined1 *)((int)puVar17 + 0x13) = 0;
              *(undefined1 *)(puVar17 + 1) = 0;
              puVar13 = (undefined8 *)((int)puVar12 + 0x14);
              if (*(char *)((int)puVar12 + 0x1f) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar13);
                *(undefined4 *)((int)puVar12 + 0x1c) = 0;
                *puVar13 = 0;
              }
              *(undefined4 *)((int)puVar12 + 0x1c) = *(undefined4 *)((int)puVar17 + 0x1c);
              *puVar13 = *(undefined8 *)((int)puVar17 + 0x14);
              *(undefined1 *)((int)puVar17 + 0x1f) = 0;
              *(undefined1 *)((int)puVar17 + 0x14) = 0;
              iVar10 = iVar10 + 0x20;
            } while ((double *)(puVar17 + 4) != pdVar16);
          }
code_r0x8043eb24:
          if (param4 != (double *)0x0) {
            pdVar15 = param4 + 2;
            do {
              if (*(char *)((int)pdVar15 + 0xf) < '\0') {
                unnamed_function_14769(*(undefined4 *)((int)pdVar15 + 4));
              }
              if (*(char *)((int)pdVar15 + 3) < '\0') {
                unnamed_function_14769(*(undefined4 *)(pdVar15 + -1));
              }
              pdVar15 = pdVar15 + 4;
              param3 = param3 - 1;
            } while (param3 != 0);
          }
        }
      }
    }
  }
  return;
}



/* F4166   WASM index 4166  Address 0x8043eb8f */

void unnamed_function_4166(int param1,undefined4 param2)

{
  ulonglong uVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 uVar5;
  char *param2_00;
  double *pdVar6;
  undefined8 *puVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  double dStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_24;
  int iStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  uint uStack_8;
  uint uStack_4;
  
  uVar13 = 0;
  iVar10 = 0;
  iVar4 = 0;
  if ((param1 != 0) && (iVar2 = unnamed_function_7010(param2), iVar2 != 0)) {
    uStack_4 = 0;
    iStack_c = 0;
    uStack_8 = 0;
    iVar2 = *(int *)(param1 + 0x30);
    if (iVar2 != 0) {
      iVar14 = *(int *)(param1 + 0x2c);
      do {
        puVar7 = (undefined8 *)(iVar10 + iVar14);
        piVar9 = (int *)(puVar7 + 1);
        iVar12 = (int)*(char *)((int)puVar7 + 0x13);
        iVar15 = *(int *)((int)puVar7 + 0xc);
        if (-1 < iVar12) {
          iVar15 = iVar12;
        }
        if (iVar15 == 5) {
          piVar8 = (int *)*piVar9;
          if (-1 < iVar12) {
            piVar8 = piVar9;
          }
          if (*piVar8 != 0x6e756f73 || (char)piVar8[1] != 'd') goto code_r0x8043ec2c;
        }
        else {
code_r0x8043ec2c:
          if (uStack_4 == uVar13) {
            puVar3 = (undefined8 *)unnamed_function_960(&iStack_c,puVar7);
          }
          else {
            puVar3 = (undefined8 *)(iVar4 + uVar13 * 0x20);
            *puVar3 = *puVar7;
            if (*(char *)((int)puVar7 + 0x13) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puVar3 + 1,*piVar9,*(int *)((int)puVar7 + 0xc));
            }
            else {
              *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(puVar7 + 2);
              puVar3[1] = *(undefined8 *)piVar9;
            }
            if (*(char *)((int)puVar7 + 0x1f) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        ((undefined8 *)((int)puVar3 + 0x14),*(undefined4 *)((int)puVar7 + 0x14),
                         *(undefined4 *)(puVar7 + 3));
              puVar3 = puVar3 + 4;
            }
            else {
              *(undefined4 *)((int)puVar3 + 0x1c) = *(undefined4 *)((int)puVar7 + 0x1c);
              *(undefined8 *)((int)puVar3 + 0x14) = *(undefined8 *)((int)puVar7 + 0x14);
              puVar3 = puVar3 + 4;
            }
          }
          uVar13 = (int)puVar3 - iStack_c >> 5;
          iVar4 = iStack_c;
          uStack_8 = uVar13;
        }
        iVar10 = iVar10 + 0x20;
      } while (iVar2 << 5 != iVar10);
    }
    iVar4 = unnamed_function_7011(param2);
    if (iVar4 != 0) {
      uVar13 = 0;
      do {
        uVar5 = unnamed_function_7012(param2,uVar13);
        iVar4 = unnamed_function_7010(uVar5);
        if (iVar4 != 0) {
          uVar5 = unnamed_function_7012(param2,uVar13);
          uStack_10 = 4;
          uStack_14 = 0x144147;
          uStack_50 = 0x400144147;
          uVar5 = unnamed_function_7014(uVar5,&uStack_50);
          iVar4 = unnamed_function_7010(uVar5);
          if (iVar4 != 0) {
            uVar5 = unnamed_function_7012(param2,uVar13);
            uStack_3c = 4;
            uStack_40 = 0x143620;
            uStack_58 = 0x400143620;
            uVar5 = unnamed_function_7014(uVar5,&uStack_58);
            dStack_38 = unnamed_function_4162(uVar5);
            uVar1 = (ulonglong)uStack_30 >> 0x28;
            uStack_30._0_5_ = CONCAT14(uRam00145ee8,uRam00145ee4);
            uStack_30 = (double)(CONCAT35((int3)uVar1,(undefined5)uStack_30) & 0xffff00ffffffffff);
            uStack_28 = CONCAT13(5,(undefined3)uStack_28);
            if (0.0 <= dStack_38 && dStack_38 <= 0.0) {
              dStack_38 = 0.0;
            }
            uVar5 = unnamed_function_7012(param2,uVar13);
            uStack_44 = 4;
            uStack_48 = 0x144147;
            uStack_60 = 0x400144147;
            param2_00 = (char *)unnamed_function_7014(uVar5,&uStack_60);
            if (*param2_00 == '\x03') {
              puVar7 = (undefined8 *)0x1c0b90;
              if (*param2_00 == '\x03') {
                puVar7 = *(undefined8 **)(param2_00 + 0x10);
              }
              if (*(char *)((int)puVar7 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_24,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
              }
              else {
                iStack_1c = *(int *)(puVar7 + 1);
                uStack_24 = *puVar7;
              }
            }
            else {
              unnamed_function_7024(&uStack_24,param2_00);
            }
            if (uStack_8 == uStack_4) {
              pdVar6 = (double *)unnamed_function_4164(&iStack_c,&dStack_38);
            }
            else {
              pdVar6 = (double *)(iStack_c + uStack_8 * 0x20);
              *pdVar6 = dStack_38;
              *(int *)(pdVar6 + 2) = uStack_28;
              pdVar6[1] = uStack_30;
              uStack_28 = 0;
              uStack_30 = 0.0;
              *(int *)((int)pdVar6 + 0x1c) = iStack_1c;
              *(undefined8 *)((int)pdVar6 + 0x14) = uStack_24;
              iStack_1c = 0;
              uStack_24 = 0;
              pdVar6 = pdVar6 + 4;
            }
            uStack_8 = (int)pdVar6 - iStack_c >> 5;
            if (iStack_1c < 0) {
              unnamed_function_14769((undefined4)uStack_24);
            }
            if (uStack_28 < 0) {
              unnamed_function_14769((undefined4)uStack_30);
            }
          }
        }
        uVar11 = unnamed_function_7011(param2);
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar11);
    }
    uVar13 = uStack_8;
    iVar4 = iStack_c;
    piVar9 = (int *)(param1 + 0x2c);
    iVar10 = iStack_c + uStack_8 * 0x20;
    uVar11 = uStack_8;
    if (0 < (int)uStack_8) {
      do {
        iVar2 = export::_ZnwmRKSt9nothrow_t(uVar11 << 5,0x1d7f6e);
        if (iVar2 != 0) {
          unnamed_function_4165(iVar4,iVar10,uVar13,iVar2,uVar11);
          unnamed_function_14769(iVar2);
          goto code_r0x8043ef9f;
        }
        uVar11 = uVar11 >> 1;
      } while (uVar11 != 0);
    }
    unnamed_function_4165(iVar4,iVar10,uVar13,0,0);
code_r0x8043ef9f:
    iVar4 = 0;
    iVar10 = *piVar9;
    if (iVar10 != 0) {
      iVar2 = iVar10;
      if (*(int *)(param1 + 0x30) != 0) {
        iVar14 = *(int *)(param1 + 0x30) * 0x20;
        do {
          iVar15 = iVar2 + iVar14;
          if (*(char *)(iVar15 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar15 + -0xc));
          }
          if (*(char *)(iVar15 + -0xd) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar15 + -0x18));
          }
          iVar2 = iVar2 + -0x20;
          iVar4 = iVar4 + 0x20;
        } while (iVar14 != iVar4);
        iVar2 = *piVar9;
      }
      *(int *)(param1 + 0x30) = iVar10 - iVar2 >> 5;
      unnamed_function_14769(iVar2);
      *(undefined4 *)(param1 + 0x34) = 0;
      piVar9[0] = 0;
      piVar9[1] = 0;
    }
    *(int *)(param1 + 0x2c) = iStack_c;
    *(ulonglong *)(param1 + 0x30) = CONCAT44(uStack_4,uStack_8);
    uStack_4 = 0;
    iStack_c = 0;
    uStack_8 = 0;
    dStack_38 = (double)CONCAT44(dStack_38._4_4_,&iStack_c);
    unnamed_function_915(&dStack_38);
  }
  return;
}



/* F4167   WASM index 4167  Address 0x8043f08b */

/* WARNING: Removing unreachable block (ram,0x8043f0f6) */
/* WARNING: Removing unreachable block (ram,0x8043f0f5) */
/* WARNING: Removing unreachable block (ram,0x8043f0f7) */
/* WARNING: Removing unreachable block (ram,0x8043f0f4) */
/* WARNING: Removing unreachable block (ram,0x8043f11e) */
/* WARNING: Removing unreachable block (ram,0x8043f11d) */
/* WARNING: Removing unreachable block (ram,0x8043f120) */
/* WARNING: Removing unreachable block (ram,0x8043f121) */
/* WARNING: Removing unreachable block (ram,0x8043f0ff) */
/* WARNING: Removing unreachable block (ram,0x8043f128) */
/* WARNING: Removing unreachable block (ram,0x8043f168) */
/* WARNING: Removing unreachable block (ram,0x8043f14c) */
/* WARNING: Removing unreachable block (ram,0x8043ff6a) */

void unnamed_function_4167(double *param1,char *param2,int *param3)

{
  byte bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  ulonglong uVar4;
  undefined8 uVar5;
  undefined1 (*pauVar6) [16];
  byte bVar7;
  uint *puVar8;
  int iVar9;
  undefined8 *puVar10;
  uint *puVar11;
  double *pdVar12;
  int iVar13;
  ushort uVar14;
  ushort uVar15;
  char *param1_00;
  uint *puVar16;
  char *pcVar17;
  char *pcVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  byte *pbVar22;
  byte *pbVar23;
  int iVar24;
  uint uVar25;
  uint *param1_01;
  uint uVar26;
  uint uVar27;
  double dVar28;
  uint uVar29;
  uint auStack_460 [256];
  uint auStack_60 [8];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  double dStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined1 (*pauStack_c) [16];
  undefined4 uStack_8;
  uint uStack_4;
  
  uVar29 = (uint)param2[0xb];
  param1_00 = *(char **)param2;
  if (-1 < (int)uVar29) {
    param1_00 = param2;
  }
  uVar27 = *(uint *)(param2 + 4);
  if (-1 < (int)uVar29) {
    uVar27 = uVar29;
  }
  if (uVar27 == 4) {
    iVar9 = unnamed_function_14743(param1_00,0x13bc82,4);
    if (iVar9 != 0) {
      return;
    }
    iVar9 = 0x190410;
  }
  else {
    if (uVar27 == 5) {
      return;
    }
    if (uVar27 == 6) {
      iVar9 = unnamed_function_14743(param1_00,0x166bd4,6);
      if (iVar9 == 0) {
        iVar9 = 0x190428;
      }
      else {
        iVar9 = unnamed_function_14743(param1_00,0x1667b1,6);
        if (iVar9 == 0) {
          iVar9 = 0x190430;
        }
        else {
          iVar9 = unnamed_function_14743(param1_00,0x1663bb,6);
          if (iVar9 == 0) {
            iVar9 = 0x190438;
          }
          else {
            iVar9 = unnamed_function_14743(param1_00,0x166ad8,6);
            if (iVar9 == 0) {
              iVar9 = 0x190440;
            }
            else {
              iVar9 = unnamed_function_14743(param1_00,0x1666ac,6);
              if (iVar9 == 0) {
                iVar9 = 0x190448;
              }
              else {
                iVar9 = unnamed_function_14743(param1_00,0x166365,6);
                if (iVar9 != 0) {
                  return;
                }
                iVar9 = 0x190450;
              }
            }
          }
        }
      }
    }
    else {
      if (uVar27 == 7) {
        return;
      }
      if (uVar27 == 8) {
        iVar9 = unnamed_function_14743(param1_00,0x1300e4,8);
        if (iVar9 != 0) {
          return;
        }
        iVar9 = 0x190418;
      }
      else {
        if (uVar27 != 9) {
          return;
        }
        iVar9 = unnamed_function_14743(param1_00,0x144ce7,9);
        if (iVar9 != 0) {
          return;
        }
        iVar9 = 0x190420;
      }
    }
  }
  puVar16 = *(uint **)(iVar9 + 4);
  if (puVar16 == (uint *)0x0) {
    return;
  }
  if ((byte)*puVar16 == 0) goto code_r0x8043fde7;
  if (4 < uVar27) {
    pcVar18 = param1_00;
    do {
      for (; pcVar17 = pcVar18 + 4, *pcVar17 == 'd'; pcVar18 = pcVar18 + -1) {
        if ((((pcVar18[3] == 'n') && (pcVar18[2] == 'a')) && (pcVar18[1] == 't')) &&
           (*pcVar18 == 's')) {
          if ((pcVar18 != param1_00 + 5) && (pcVar18 == param1_00)) goto code_r0x8043fde7;
          goto code_r0x8043f285;
        }
        if (pcVar17 == param1_00 + 4) goto code_r0x8043f285;
      }
      pcVar18 = pcVar18 + -1;
    } while (pcVar17 != param1_00 + 4);
  }
code_r0x8043f285:
  iVar24 = (int)*(char *)((int)param3 + 0xb);
  iVar9 = param3[1];
  if (-1 < iVar24) {
    iVar9 = iVar24;
  }
  if (iVar9 == 0) goto code_r0x8043fde7;
  uStack_10 = CONCAT13(5,(undefined3)uStack_10);
  dVar28 = *param1 * 0.225;
  uVar4 = (ulonglong)uStack_18 >> 0x28;
  uStack_18._0_5_ = CONCAT14(uRam00145ee8,uRam00145ee4);
  uStack_18 = (double)(CONCAT35((int3)uVar4,(undefined5)uStack_18) & 0xffff00ffffffffff);
  uVar29 = iVar9 + 1;
  dStack_20 = dVar28;
  if (0x7fffffee < uVar29) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  piVar19 = (int *)*param3;
  if (uVar29 < 0xb) {
    uStack_38 = CONCAT13((char)uVar29,(undefined3)uStack_38);
    puVar10 = &uStack_40;
  }
  else {
    puVar10 = (undefined8 *)export::_Znwm((uVar29 & 0x7ffffff0) + 0x10);
    uStack_38 = (uVar29 & 0x7ffffff0) + 0x80000010;
    uStack_40 = CONCAT44(uVar29,puVar10);
  }
  if (iVar9 != 0) {
    if (-1 < iVar24) {
      piVar19 = param3;
    }
    memory_copy(0,0,iVar9,piVar19,puVar10);
  }
  *(undefined2 *)((int)puVar10 + iVar9) = 0x5f;
  iVar9 = (uStack_38 & 0x7fffffff) - 1;
  iVar24 = (int)uStack_38._3_1_;
  if (-1 < iVar24) {
    iVar9 = 10;
  }
  iVar13 = uStack_40._4_4_;
  if (-1 < iVar24) {
    iVar13 = iVar24;
  }
  uVar29 = unnamed_function_14745(puVar16);
  if ((uint)(iVar9 - iVar13) < uVar29) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_40,iVar9,(uVar29 + iVar13) - iVar9,iVar13,iVar13,0,uVar29,puVar16);
  }
  else if (uVar29 != 0) {
    puVar10 = (undefined8 *)uStack_40;
    if (-1 < iVar24) {
      puVar10 = &uStack_40;
    }
    if (uVar29 != 0) {
      memory_copy(0,0,uVar29,puVar16,iVar13 + (int)puVar10);
    }
    iVar13 = uVar29 + iVar13;
    if ((int)uStack_38 < 0) {
      uStack_40 = CONCAT44(iVar13,(undefined8 *)uStack_40);
    }
    else {
      uStack_38 = CONCAT13((char)iVar13,(undefined3)uStack_38) & 0x7fffffff;
    }
    *(undefined1 *)(iVar13 + (int)puVar10) = 0;
  }
  uVar29 = uStack_38;
  uVar5 = uStack_40;
  uStack_28 = uStack_38;
  uStack_30 = uStack_40;
  uStack_40 = 0;
  uStack_38 = 0;
  iVar9 = (uVar29 & 0x7fffffff) - 1;
  uStack_28._3_1_ = (char)(uVar29 >> 0x18);
  bVar2 = -1 < uStack_28._3_1_;
  if (bVar2) {
    iVar9 = 10;
  }
  uStack_30._4_4_ = (int)((ulonglong)uVar5 >> 0x20);
  iVar24 = uStack_30._4_4_;
  if (bVar2) {
    iVar24 = (int)uStack_28._3_1_;
  }
  uStack_30 = uVar5;
  uStack_28 = uVar29;
  if ((uint)(iVar9 - iVar24) < 4) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_30,iVar9,(iVar24 - iVar9) + 4,iVar24,iVar24,0,4,0x1305c2);
  }
  else {
    uStack_30._0_4_ = (undefined8 *)uVar5;
    puVar10 = (undefined8 *)uStack_30;
    if (bVar2) {
      puVar10 = &uStack_30;
    }
    *(undefined4 *)((int)puVar10 + iVar24) = 0x7661772e;
    iVar24 = iVar24 + 4;
    if ((int)uStack_28 < 0) {
      uStack_30 = CONCAT44(iVar24,(undefined8 *)uStack_30);
    }
    else {
      uStack_28 = CONCAT13((char)iVar24,(undefined3)uStack_28) & 0x7fffffff;
    }
    *(undefined1 *)(iVar24 + (int)puVar10) = 0;
  }
  uVar29 = uStack_28;
  uVar5 = uStack_30;
  piVar19 = (int *)((int)param1 + 0x2c);
  uStack_4 = uStack_28;
  pauStack_c = (undefined1 (*) [16])uStack_30;
  uStack_8 = (undefined4)((ulonglong)uStack_30 >> 0x20);
  uStack_30 = 0;
  uStack_28 = 0;
  if (*(int *)(param1 + 6) == *(int *)((int)param1 + 0x34)) {
    pdVar12 = (double *)unnamed_function_4164(piVar19,&dStack_20);
  }
  else {
    pdVar12 = (double *)(*piVar19 + *(int *)(param1 + 6) * 0x20);
    *pdVar12 = dStack_20;
    *(int *)(pdVar12 + 2) = uStack_10;
    pdVar12[1] = uStack_18;
    uStack_10 = 0;
    uStack_18 = 0.0;
    *(uint *)((int)pdVar12 + 0x1c) = uVar29;
    *(undefined8 *)((int)pdVar12 + 0x14) = uVar5;
    uStack_4 = 0;
    pauStack_c = (undefined1 (*) [16])0x0;
    uStack_8 = 0;
    pdVar12 = pdVar12 + 4;
  }
  *(int *)(param1 + 6) = (int)pdVar12 - *(int *)((int)param1 + 0x2c) >> 5;
  if ((int)uStack_4 < 0) {
    unnamed_function_14769(pauStack_c);
  }
  if (uStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  if ((int)uStack_28 < 0) {
    unnamed_function_14769((undefined8 *)uStack_30);
  }
  if ((int)uStack_38 < 0) {
    unnamed_function_14769((undefined8 *)uStack_40);
  }
  uVar29 = _uRam00139a12;
  puVar8 = (uint *)0x0;
  bVar7 = (byte)uRam00139a12;
  uVar27 = _uRam00139a12 & 0xff;
  if (uVar27 != 0) {
    uVar20 = _uRam00139a12 & 0xff;
    if (uVar20 == 0) {
      iVar9 = unnamed_function_14745(puVar16);
      param1_01 = (uint *)(iVar9 + (int)puVar16);
    }
    else {
      param1_01 = puVar16;
      if (((uint)puVar16 & 3) != 0) {
        if (((byte)*puVar16 == 0) || (uVar20 == (byte)*puVar16)) goto code_r0x8043f779;
        param1_01 = (uint *)((int)puVar16 + 1);
        if (((uint)param1_01 & 3) != 0) {
          if ((*(byte *)param1_01 == 0) || (*(byte *)param1_01 == (byte)uRam00139a12))
          goto code_r0x8043f779;
          param1_01 = (uint *)((int)puVar16 + 2);
          if (((uint)param1_01 & 3) != 0) {
            if ((*(byte *)param1_01 == 0) || (*(byte *)param1_01 == (byte)uRam00139a12))
            goto code_r0x8043f779;
            param1_01 = (uint *)((int)puVar16 + 3);
            if (((uint)param1_01 & 3) != 0) {
              if ((*(byte *)param1_01 == 0) || (*(byte *)param1_01 == (byte)uRam00139a12))
              goto code_r0x8043f779;
              param1_01 = puVar16 + 1;
            }
          }
        }
      }
      uVar25 = *param1_01;
      if (((0x1010100 - uVar25 | uVar25) & 0x80808080) == 0x80808080) {
        do {
          uVar25 = uVar25 ^ uVar20 * 0x1010101;
          if (((0x1010100 - uVar25 | uVar25) & 0x80808080) != 0x80808080) break;
          param1_01 = param1_01 + 1;
          uVar25 = *param1_01;
        } while (((0x1010100 - uVar25 | uVar25) & 0x80808080) == 0x80808080);
      }
      param1_01 = (uint *)((int)param1_01 + -1);
      do {
        param1_01 = (uint *)((int)param1_01 + 1);
        if (*(byte *)param1_01 == 0) break;
      } while (*(byte *)param1_01 != (byte)uRam00139a12);
    }
code_r0x8043f779:
    if ((uint)(byte)*param1_01 != (uVar29 & 0xff)) {
      param1_01 = (uint *)0x0;
    }
    puVar16 = (uint *)0x0;
    if (param1_01 != (uint *)0x0) {
      puVar16 = param1_01;
      if (uRam00139a12._1_1_ != 0) {
        bVar1 = *(byte *)((int)param1_01 + 1);
        puVar16 = puVar8;
        if (bVar1 != 0) {
          uVar29 = _uRam00139a12 >> 0x10 & 0xff;
          if (uVar29 == 0) {
            uVar15 = CONCAT11((byte)*param1_01,bVar1);
            puVar16 = param1_01;
            if (uVar15 != CONCAT11(bVar7,uRam00139a12._1_1_)) {
              do {
                pbVar23 = (byte *)((int)param1_01 + 2);
                param1_01 = (uint *)((int)param1_01 + 1);
                uVar14 = (ushort)*pbVar23;
                if (uVar14 == 0) break;
                uVar15 = uVar15 << 8 | uVar14;
              } while (uVar15 != CONCAT11(bVar7,uRam00139a12._1_1_));
              puVar16 = param1_01;
              if (uVar14 == 0) {
                puVar16 = (uint *)0x0;
              }
            }
          }
          else if (*(byte *)((int)param1_01 + 2) != 0) {
            if (cRam00139a15 == '\0') {
              uVar20 = (uint)*(byte *)((int)param1_01 + 2) << 8 | (uint)bVar1 << 0x10 |
                       (uint)(byte)*param1_01 << 0x18;
              uVar29 = (uint)uRam00139a12._1_1_ << 0x10 | uVar27 << 0x18 | uVar29 << 8;
              puVar16 = param1_01;
              if (uVar20 != uVar29) {
                do {
                  puVar16 = (uint *)((int)param1_01 + 1);
                  uVar27 = (uint)*(byte *)((int)param1_01 + 3);
                  if (uVar27 == 0) break;
                  uVar20 = (uVar27 | uVar20) << 8;
                  param1_01 = puVar16;
                } while (uVar20 != uVar29);
                if (uVar27 == 0) {
                  puVar16 = (uint *)0x0;
                }
              }
            }
            else if (*(byte *)((int)param1_01 + 3) != 0) {
              if (cRam00139a16 != '\0') {
                uVar25 = 0;
                auStack_60[6] = 0;
                auStack_60[7] = 0;
                auStack_60[4] = 0;
                auStack_60[5] = 0;
                auStack_60[2] = 0;
                auStack_60[3] = 0;
                auStack_60[0] = 0;
                auStack_60[1] = 0;
                uVar27 = 0xffffffff;
                uVar20 = _uRam00139a12 & 0xff;
                uVar29 = 0;
                if (uVar20 != 0) {
                  do {
                    puVar16 = (uint *)0x0;
                    if (*(byte *)(uVar29 + (int)param1_01) == 0) goto code_r0x8043fca6;
                    uVar25 = uVar29 + 1;
                    auStack_460[uVar20] = uVar25;
                    puVar16 = (uint *)((int)auStack_60 + (uVar20 >> 3 & 0x1c));
                    *puVar16 = *puVar16 | 1 << (uVar20 & 0x1f);
                    uVar20 = (uint)*(byte *)(uVar29 + 0x139a13);
                    uVar29 = uVar25;
                  } while (uVar20 != 0);
                  if (1 < uVar25) {
                    uVar20 = 1;
                    iVar24 = 1;
                    iVar9 = 1;
                    uVar29 = 0;
                    do {
                      bVar7 = *(byte *)(uVar27 + 0x139a12 + iVar9);
                      if (bVar7 == *(byte *)(uVar20 + 0x139a12)) {
                        if (iVar9 == iVar24) {
                          uVar29 = uVar29 + iVar24;
                          iVar9 = 1;
                        }
                        else {
                          iVar9 = iVar9 + 1;
                        }
                      }
                      else if (*(byte *)(uVar20 + 0x139a12) < bVar7) {
                        iVar24 = uVar20 - uVar27;
                        iVar9 = 1;
                        uVar29 = uVar20;
                      }
                      else {
                        iVar24 = 1;
                        iVar9 = 1;
                        uVar29 = uVar29 + 1;
                        uVar27 = uVar29;
                      }
                      uVar20 = iVar9 + uVar29;
                    } while (uVar20 < uVar25);
                    uVar29 = 0xffffffff;
                    uVar21 = 1;
                    iVar9 = 1;
                    iVar13 = 1;
                    uVar20 = 0;
                    do {
                      bVar7 = *(byte *)(uVar29 + 0x139a12 + iVar13);
                      if (bVar7 == *(byte *)(uVar21 + 0x139a12)) {
                        if (iVar13 == iVar9) {
                          uVar20 = uVar20 + iVar9;
                          iVar13 = 1;
                        }
                        else {
                          iVar13 = iVar13 + 1;
                        }
                      }
                      else if (bVar7 < *(byte *)(uVar21 + 0x139a12)) {
                        iVar9 = uVar21 - uVar29;
                        iVar13 = 1;
                        uVar20 = uVar21;
                      }
                      else {
                        iVar9 = 1;
                        iVar13 = 1;
                        uVar20 = uVar20 + 1;
                        uVar29 = uVar20;
                      }
                      uVar21 = iVar13 + uVar20;
                    } while (uVar21 < uVar25);
                    goto code_r0x8043fae7;
                  }
                }
                iVar24 = 1;
                uVar29 = 0xffffffff;
                iVar9 = 1;
code_r0x8043fae7:
                bVar2 = uVar29 + 1 <= uVar27 + 1;
                if (bVar2) {
                  iVar9 = iVar24;
                }
                if (bVar2) {
                  uVar29 = uVar27;
                }
                uVar27 = uVar29 + 1;
                iVar24 = unnamed_function_14743(0x139a12,iVar9 + 0x139a12,uVar27);
                if (iVar24 == 0) {
                  uVar29 = uVar25 - iVar9;
                }
                else {
                  uVar20 = uVar25 + (uVar29 ^ 0xffffffff);
                  if (uVar29 <= uVar20) {
                    uVar29 = uVar20;
                  }
                  iVar9 = uVar29 + 1;
                  uVar29 = 0;
                }
                uVar20 = 0;
                puVar16 = param1_01;
code_r0x8043fb55:
                do {
                  puVar8 = puVar16;
                  uVar21 = uVar20;
                  if ((uint)((int)param1_01 - (int)puVar8) < uVar25) {
                    puVar11 = (uint *)unnamed_function_14742(param1_01,0,uVar25 | 0x3f);
                    param1_01 = (uint *)((int)param1_01 + (uVar25 | 0x3f));
                    if ((puVar11 != (uint *)0x0) &&
                       (param1_01 = puVar11, puVar16 = (uint *)0x0,
                       (uint)((int)puVar11 - (int)puVar8) < uVar25)) goto code_r0x8043fca6;
                  }
                  bVar7 = *(byte *)((int)((int)puVar8 + uVar25) + -1);
                  uVar20 = 0;
                  puVar16 = (uint *)((int)puVar8 + uVar25);
                  if ((*(uint *)((int)auStack_60 + (bVar7 >> 3 & 0x1c)) >> (bVar7 & 0x1f) & 1) != 0)
                  {
                    if (auStack_460[bVar7] == uVar25) {
                      uVar20 = uVar27;
                      if (uVar27 <= uVar21) {
                        uVar20 = uVar21;
                      }
                      bVar7 = *(byte *)(uVar20 + 0x139a12);
                      uVar26 = uVar27;
                      if (bVar7 != 0) {
                        pbVar22 = (byte *)(uVar20 + 0x139a13);
                        pbVar23 = (byte *)(uVar20 + (int)puVar8);
                        do {
                          if (*pbVar23 != bVar7) {
                            uVar20 = 0;
                            puVar16 = (uint *)(pbVar23 + (1 - uVar27));
                            goto code_r0x8043fb55;
                          }
                          pbVar23 = pbVar23 + 1;
                          bVar7 = *pbVar22;
                          pbVar22 = pbVar22 + 1;
                        } while (bVar7 != 0);
                      }
                      do {
                        puVar16 = puVar8;
                        if (uVar26 <= uVar21) goto code_r0x8043fca6;
                        pbVar23 = (byte *)(uVar26 + 0x139a11);
                        uVar26 = uVar26 - 1;
                      } while (*pbVar23 == *(byte *)(uVar26 + (int)puVar8));
                      uVar20 = uVar29;
                      puVar16 = (uint *)((int)puVar8 + iVar9);
                    }
                    else {
                      uVar26 = uVar25 - auStack_460[bVar7];
                      if (uVar26 <= uVar21) {
                        uVar26 = uVar21;
                      }
                      uVar20 = 0;
                      puVar16 = (uint *)((int)puVar8 + uVar26);
                    }
                  }
                } while( true );
              }
              pbVar23 = (byte *)((int)param1_01 + 3);
              bVar2 = true;
              for (uVar29 = (uint)*(byte *)((int)param1_01 + 1) << 0x10 |
                            (uint)(byte)*param1_01 << 0x18 |
                            (uint)*(byte *)((int)param1_01 + 2) << 8 |
                            (uint)*(byte *)((int)param1_01 + 3);
                  uVar29 != (((_uRam00139a12 ^ (_uRam00139a12 >> 0x10 | _uRam00139a12 << 0x10)) &
                             0xff00ff00) >> 8 ^ (_uRam00139a12 >> 8 | _uRam00139a12 << 0x18));
                  uVar29 = uVar29 << 8 | uVar27) {
                pbVar23 = pbVar23 + 1;
                uVar27 = (uint)*pbVar23;
                bVar2 = uVar27 != 0;
                if (uVar27 == 0) break;
              }
              puVar16 = (uint *)(pbVar23 + -3);
              if (!bVar2) {
                puVar16 = (uint *)0x0;
              }
            }
          }
        }
      }
    }
  }
code_r0x8043fca6:
  if (puVar16 != (uint *)0x0) {
    uStack_10 = CONCAT13(5,(undefined3)uStack_10);
    uVar4 = (ulonglong)uStack_18 >> 0x28;
    uStack_18._0_5_ = CONCAT14(uRam00145ee8,uRam00145ee4);
    uStack_18 = (double)(CONCAT35((int3)uVar4,(undefined5)uStack_18) & 0xffff00ffffffffff);
    dStack_20 = dVar28 * 0.95;
    pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_c[1][3] = 0;
    auVar3[0xf] = (undefined1)uRam00130450;
    auVar3._0_15_ = auRam00130441;
    *pauStack_c = auVar3;
    *(undefined4 *)(*pauStack_c + 0xf) = uRam00130450;
    uStack_8 = 0x13;
    uStack_4 = 0x80000020;
    if (*(int *)(param1 + 6) == *(int *)((int)param1 + 0x34)) {
      pdVar12 = (double *)unnamed_function_4164(piVar19,&dStack_20);
    }
    else {
      pdVar12 = (double *)(*piVar19 + *(int *)(param1 + 6) * 0x20);
      *pdVar12 = dVar28 * 0.95;
      *(int *)(pdVar12 + 2) = uStack_10;
      pdVar12[1] = uStack_18;
      uStack_10 = 0;
      uStack_18 = 0.0;
      *(undefined4 *)((int)pdVar12 + 0x1c) = 0x80000020;
      *(ulonglong *)((int)pdVar12 + 0x14) = CONCAT44(0x13,pauStack_c);
      uStack_4 = 0;
      pauStack_c = (undefined1 (*) [16])0x0;
      uStack_8 = 0;
      pdVar12 = pdVar12 + 4;
    }
    *(int *)(param1 + 6) = (int)pdVar12 - *(int *)((int)param1 + 0x2c) >> 5;
    if ((int)uStack_4 < 0) {
      unnamed_function_14769(pauStack_c);
    }
    if (uStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
  }
code_r0x8043fde7:
  pauVar6 = pauStack_c;
  uStack_4 = uStack_4 & 0xffffff;
  uVar4 = (ulonglong)uStack_18 >> 0x18;
  uStack_10 = CONCAT13(3,(undefined3)uStack_10);
  pauStack_c = (undefined1 (*) [16])((uint)pauStack_c & 0xffffff00);
  uStack_18._0_3_ = CONCAT12(uRam00146290,uRam0014628e);
  uStack_18 = (double)(CONCAT53((int5)uVar4,(undefined3)uStack_18) & 0xffffffff00ffffff);
  dStack_20 = *param1 * 0.93;
  if (*(int *)(param1 + 6) == *(int *)((int)param1 + 0x34)) {
    pdVar12 = (double *)unnamed_function_4164((int *)((int)param1 + 0x2c),&dStack_20);
  }
  else {
    pdVar12 = (double *)(*(int *)((int)param1 + 0x2c) + *(int *)(param1 + 6) * 0x20);
    *pdVar12 = dStack_20;
    *(int *)(pdVar12 + 2) = uStack_10;
    pdVar12[1] = uStack_18;
    uStack_10 = 0;
    uStack_18 = 0.0;
    *(uint *)((int)pdVar12 + 0x1c) = uStack_4;
    *(ulonglong *)((int)pdVar12 + 0x14) = CONCAT44(uStack_8,pauVar6) & 0xffffffffffffff00;
    uStack_4 = 0;
    pauStack_c = (undefined1 (*) [16])0x0;
    uStack_8 = 0;
    pdVar12 = pdVar12 + 4;
  }
  *(int *)(param1 + 6) = (int)pdVar12 - *(int *)((int)param1 + 0x2c) >> 5;
  if ((int)uStack_4 < 0) {
    unnamed_function_14769(pauStack_c);
  }
  if (uStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  iVar9 = *(int *)((int)param1 + 0x2c);
  uVar27 = *(uint *)(param1 + 6);
  iVar24 = iVar9 + uVar27 * 0x20;
  uVar29 = uVar27;
  if (0 < (int)uVar27) {
    do {
      iVar13 = export::_ZnwmRKSt9nothrow_t(uVar29 << 5,0x1d7f6e);
      if (iVar13 != 0) {
        unnamed_function_4165(iVar9,iVar24,uVar27,iVar13,uVar29);
        unnamed_function_14769(iVar13);
        return;
      }
      uVar29 = uVar29 >> 1;
    } while (uVar29 != 0);
  }
  unnamed_function_4165(iVar9,iVar24,uVar27,0,0);
  return;
}



/* F4168   WASM index 4168  Address 0x8043ff6d */

void unnamed_function_4168(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e338c;
  param1_01 = iRam001e3384;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e3384 = param1_01;
    unnamed_function_4169(param1_00 + 2);
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e3384;
  }
  iRam001e3384 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F4169   WASM index 4169  Address 0x8043ffbf */

void unnamed_function_4169(undefined4 *param1)

{
  int *param1_00;
  int iVar1;
  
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
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return;
}



/* F4170   WASM index 4170  Address 0x80440030 */

void unnamed_function_4170(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001e3398;
  if (iRam001e3398 != 0) {
    if (iRam001e339c != 0) {
      iVar2 = iRam001e339c * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001e339c = (iVar1 - iRam001e3398) / 0xc;
    unnamed_function_14769(iRam001e3398);
  }
  return;
}



/* F4171   WASM index 4171  Address 0x804400b4 */

undefined8 * unnamed_function_4171(undefined8 *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  
  param1[1] = 0;
  *(undefined1 (*) [16])(param1 + 2) = ZEXT216(0);
  *(undefined1 (*) [16])(param1 + 4) = ZEXT216(0);
  param1[0xc] = 0;
  *(undefined4 *)((int)param1 + 0x5c) = 0x1743cc;
  *(undefined4 *)(param1 + 0xb) = 0x14eb;
  *(undefined4 *)((int)param1 + 0x4c) = 0x1743cc;
  *(undefined4 *)(param1 + 9) = 0x14ec;
  *(undefined4 *)((int)param1 + 0x3c) = 0x1743cc;
  *(undefined4 *)(param1 + 7) = 0x8a4;
  *(undefined2 *)(param1 + 0xd) = 0;
  param1[0x10] = 0x3ff0000000000000;
  *(undefined1 (*) [16])((int)param1 + 0x6c) = ZEXT216(0);
  *param1 = *param2;
  puVar1 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar1 + 3) = 1;
  *puVar1 = 0x1745a4;
  *(undefined8 *)(puVar1 + 1) = 0;
  *(undefined4 **)((int)param1 + 0x8c) = puVar1;
  *(undefined4 **)(param1 + 0x11) = puVar1 + 3;
  return param1;
}



/* F4172   WASM index 4172  Address 0x80440197 */

int unnamed_function_4172(int param1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  **(undefined1 **)(param1 + 0x88) = 0;
  unnamed_function_4173(param1);
  piVar1 = *(int **)(param1 + 0x8c);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x77) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x6c));
  }
  uVar2 = *(uint *)(*(int *)(param1 + 0x5c) + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x50));
  }
  uVar2 = *(uint *)(*(int *)(param1 + 0x4c) + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x40));
  }
  uVar2 = *(uint *)(*(int *)(param1 + 0x3c) + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x30));
  }
  if (*(char *)(param1 + 0x2f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x24));
  }
  piVar1 = *(int **)(param1 + 0x18);
  *(undefined4 *)(param1 + 0x18) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 4) * 4))(piVar1);
  }
  piVar1 = *(int **)(param1 + 0x14);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0xc);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 4);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F4173   WASM index 4173  Address 0x8044039b */

void unnamed_function_4173(int *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  int iStack_8;
  int *piStack_4;
  
  param1[0x1e] = param1[0x1e] + 1;
  iStack_8 = param1[2];
  if (iStack_8 != 0) {
    iVar2 = *param1;
    if (iVar2 != 0) {
      piStack_4 = (int *)param1[3];
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      unnamed_function_6808(iVar2,&iStack_8);
      piVar1 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      iStack_8 = param1[2];
    }
    piStack_4 = (int *)param1[3];
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    iStack_14 = 0x197688;
    uStack_18 = 0x1f23;
    unnamed_function_6816(iStack_8,auStack_20);
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
    }
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = (int *)param1[3];
    param1[2] = 0;
    param1[3] = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = (int *)param1[5];
    param1[4] = 0;
    param1[5] = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = (int *)param1[6];
    param1[6] = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 4) * 4))(piVar1);
    }
    param1[7] = 0;
  }
  return;
}



/* F4174   WASM index 4174  Address 0x804405ff */

void unnamed_function_4174
               (undefined4 param1,int param2,undefined1 (*param3) [16],undefined4 *param4)

{
  int *piVar1;
  undefined8 uVar2;
  int *piVar3;
  uint3 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  ulonglong *puVar8;
  undefined8 *puVar9;
  undefined4 *param1_00;
  double dVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  undefined4 uVar17;
  uint *puVar18;
  int param4_00;
  double dVar19;
  ulonglong uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined4 auStack_174 [2];
  char cStack_169;
  ulonglong uStack_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  longlong lStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  int *apiStack_d0 [2];
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  undefined1 auStack_a8 [16];
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined8 uStack_84;
  int iStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  int iStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int *piStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  iVar16 = 0;
  unnamed_function_4173(param2);
  param4_00 = *(int *)(param2 + 0x78) + 1;
  *(int *)(param2 + 0x78) = param4_00;
  uStack_90 = 0xd;
  uStack_94 = 0x12ef39;
  uStack_d8 = 0xd0012ef39;
  uVar5 = unnamed_function_7014(param3,&uStack_d8);
  iVar6 = unnamed_function_7010(uVar5);
  if (iVar6 != 0) {
    uStack_8 = 0;
    uStack_18 = 0;
    uStack_10 = 0;
    iStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    unnamed_function_4175(param1,param2,param3,param4_00,&iStack_28,param4);
    return;
  }
  auStack_a8 = *param3;
  iVar6 = *(int *)param3[1];
  piVar11 = *(int **)(param3[1] + 4);
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  iVar12 = *(int *)(param3[1] + 8);
  piVar13 = *(int **)(param3[1] + 0xc);
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  iVar14 = *(int *)param3[2];
  piVar15 = *(int **)(param3[2] + 4);
  if (piVar15 != (int *)0x0) {
    piVar15[1] = piVar15[1] + 1;
  }
  uStack_b4 = 2;
  uStack_b8 = 0x146670;
  uStack_e0 = 0x200146670;
  uVar5 = unnamed_function_7014(param3,&uStack_e0);
  dVar10 = unnamed_function_4162(uVar5);
  if ((ulonglong)((longlong)dVar10 << 1) < 0xffe0000000000000) {
    if (0.0 <= dVar10) {
      dVar10 = FLOOR(dVar10);
    }
    else {
      dVar10 = CEIL(dVar10);
    }
    dVar19 = dVar10 * 2.3283064365386963e-10;
    if (0.0 <= dVar19) {
      dVar19 = FLOOR(dVar19);
    }
    else {
      dVar19 = CEIL(dVar19);
    }
    iVar16 = (int)(longlong)(dVar10 + dVar19 * -4294967296.0);
  }
  uStack_bc = 0xc;
  uStack_c0 = 0x12ef22;
  uStack_e8 = 0xc0012ef22;
  uVar5 = unnamed_function_7014(param3,&uStack_e8);
  iVar7 = unnamed_function_7010(uVar5);
  export::_ZNSt3__29to_stringEi(&uStack_34,iVar16);
  if (iVar7 == 0) {
    iVar7 = unnamed_function_172(0x1e3258,&uStack_34);
    if (iVar7 == 0) {
      iStack_28._1_3_ = 0;
      uStack_24 = 0;
      piStack_ac = (int *)export::_Znwm(0x68);
      uVar4 = iStack_28._1_3_;
      *piStack_ac = 0x17430c;
      piStack_ac[1] = 0;
      piStack_ac[2] = 0;
      piStack_b0 = piStack_ac + 4;
      memory_fill(0,0x58,0,piStack_b0);
      iStack_28 = (uint)iStack_28._1_3_ << 8;
      uStack_20 = 0;
      uStack_18 = 0;
      uStack_10 = 0;
      uStack_8 = 0;
      auStack_108 = ZEXT816(0);
      auStack_f8 = ZEXT816(0);
      lStack_110 = (ulonglong)CONCAT43(uStack_24,uVar4) << 8;
      unnamed_function_178(&piStack_b0,&lStack_110);
      goto code_r0x80440fa4;
    }
  }
  else {
    iVar7 = unnamed_function_169(0x1e326c,&uStack_34);
    if (iVar7 != 0) {
      unnamed_function_175(0x1e326c,iVar7);
    }
  }
  iVar7 = unnamed_function_169(0x1e326c,&uStack_34);
  if (iVar7 == 0) {
    piStack_ac = (int *)export::_Znwm(0x68);
    *piStack_ac = 0x17430c;
    piStack_ac[1] = 0;
    piStack_ac[2] = 0;
    piStack_b0 = piStack_ac + 4;
    memory_fill(0,0x58,0,piStack_b0);
    uStack_64 = CONCAT44(uStack_64._4_4_,0x1e326c);
    unnamed_function_1614(&iStack_28,&uStack_64,&uStack_34,&uStack_34,&piStack_b0);
    if (iVar16 < 1) {
      uStack_168 = (ulonglong)(byte)uStack_168;
      piStack_38 = (int *)export::_Znwm(0x68);
      *piStack_38 = 0x17430c;
      piStack_38[1] = 0;
      piStack_38[2] = 0;
      piStack_3c = piStack_38 + 4;
      memory_fill(0,0x58,0,piStack_3c);
      uStack_168 = uStack_168 & 0xffffffffffffff00;
      auStack_160 = ZEXT816(0);
      auStack_150 = ZEXT816(0);
      auStack_198 = ZEXT816(0);
      auStack_188 = ZEXT816(0);
      uStack_1a0 = uStack_168;
      unnamed_function_178(&piStack_3c,&uStack_1a0);
    }
    else {
      export::_ZNSt3__29to_stringEi(auStack_174,iVar16);
      puVar8 = (ulonglong *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (auStack_174,0,0x168b0f,3);
      auStack_160._0_4_ = (int)puVar8[1];
      uStack_168 = *puVar8;
      *puVar8 = 0;
      *(undefined4 *)(puVar8 + 1) = 0;
      unnamed_function_4477(&piStack_3c,&uStack_168);
      if (auStack_160[3] < '\0') {
        unnamed_function_14769((undefined4)uStack_168);
      }
      if (cStack_169 < '\0') {
        unnamed_function_14769(auStack_174[0]);
      }
    }
    uStack_64._0_4_ = piStack_b0;
    uStack_64._4_4_ = piStack_ac;
    if (piStack_ac != (int *)0x0) {
      piStack_ac[1] = piStack_ac[1] + 1;
    }
    if (iStack_2c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_5c,uStack_34,uStack_30);
    }
    else {
      iStack_54 = iStack_2c;
      uStack_5c = CONCAT44(uStack_30,uStack_34);
    }
    piVar1 = (int *)uStack_64;
    iStack_44 = 0x190458;
    uStack_48 = 0x14ed;
    puStack_50 = (undefined4 *)export::_Znwm(0x14);
    piVar3 = piStack_3c;
    iVar16 = iStack_54;
    uVar2 = uStack_5c;
    uStack_5c = 0;
    *(undefined8 *)(puStack_50 + 2) = uVar2;
    iStack_54 = 0;
    puStack_50[4] = iVar16;
    *puStack_50 = piVar1;
    puStack_50[1] = uStack_64._4_4_;
    uStack_64 = 0;
    if ((char)*piStack_3c == '\x01') {
      if (*(char *)((int)piStack_3c + 1) == '\0') {
        unnamed_function_4176(&puStack_50,piStack_3c + 2);
      }
    }
    else {
      if (piStack_3c[0x10] == piStack_3c[0x11]) {
        puVar9 = (undefined8 *)unnamed_function_180(piStack_3c + 0xf,&puStack_50);
      }
      else {
        puVar9 = (undefined8 *)(piStack_3c[0xf] + piStack_3c[0x10] * 0x10);
        *puVar9 = CONCAT44(uStack_4c,puStack_50);
        *(undefined4 *)(puVar9 + 1) = uStack_48;
        *(int *)((int)puVar9 + 0xc) = iStack_44;
        if (*(int *)(iStack_44 + 4) != 0) {
          uStack_48 = 0;
          iStack_44 = 0x1743cc;
        }
        puVar9 = puVar9 + 2;
      }
      piVar3[0x10] = (int)puVar9 - piVar3[0xf] >> 4;
    }
    uStack_8c._0_4_ = piStack_b0;
    uStack_8c._4_4_ = piStack_ac;
    if (piStack_ac != (int *)0x0) {
      piStack_ac[1] = piStack_ac[1] + 1;
    }
    if (iStack_2c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_84,uStack_34,uStack_30);
    }
    else {
      iStack_7c = iStack_2c;
      uStack_84 = CONCAT44(uStack_30,uStack_34);
    }
    piVar1 = (int *)uStack_8c;
    iStack_6c = 0x190468;
    uStack_70 = 0x14ee;
    param1_00 = (undefined4 *)export::_Znwm(0x14);
    piVar3 = piStack_3c;
    iVar16 = iStack_7c;
    uVar2 = uStack_84;
    uStack_84 = 0;
    *(undefined8 *)(param1_00 + 2) = uVar2;
    iStack_7c = 0;
    param1_00[4] = iVar16;
    *param1_00 = piVar1;
    param1_00[1] = uStack_8c._4_4_;
    uStack_8c = 0;
    puStack_78 = param1_00;
    if ((char)*piStack_3c == '\x01') {
      if (*(char *)((int)piStack_3c + 1) == '\x01') {
        iVar16 = unnamed_function_169(0x1e326c,param1_00 + 2);
        if (iVar16 != 0) {
          unnamed_function_175(0x1e326c,iVar16);
        }
        uStack_8 = 0;
        uStack_18 = 0;
        uStack_10 = 0;
        iStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_138 = 0;
        auStack_130 = ZEXT816(0);
        auStack_120 = ZEXT816(0);
        unnamed_function_178(param1_00,&uStack_138);
      }
    }
    else {
      if (piStack_3c[0x13] == piStack_3c[0x14]) {
        puVar9 = (undefined8 *)unnamed_function_180(piStack_3c + 0x12,&puStack_78);
      }
      else {
        puVar9 = (undefined8 *)(piStack_3c[0x12] + piStack_3c[0x13] * 0x10);
        *puVar9 = CONCAT44(uStack_74,param1_00);
        *(undefined4 *)(puVar9 + 1) = uStack_70;
        *(int *)((int)puVar9 + 0xc) = iStack_6c;
        if (*(int *)(iStack_6c + 4) != 0) {
          uStack_70 = 0;
          iStack_6c = 0x1743cc;
        }
        puVar9 = puVar9 + 2;
      }
      piVar3[0x13] = (int)puVar9 - piVar3[0x12] >> 4;
    }
    if (*(uint *)(iStack_6c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(puStack_78);
    }
    if (iStack_7c < 0) {
      unnamed_function_14769((undefined4)uStack_84);
    }
    piVar1 = uStack_8c._4_4_;
    if ((uStack_8c._4_4_ != (int *)0x0) &&
       (iVar16 = uStack_8c._4_4_[1], uStack_8c._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8c._4_4_ + 8) * 4))(uStack_8c._4_4_);
      iVar16 = piVar1[2];
      if ((iVar16 == 0) || (piVar1[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(uint *)(iStack_44 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(puStack_50);
    }
    if (iStack_54 < 0) {
      unnamed_function_14769((undefined4)uStack_5c);
    }
    piVar1 = uStack_64._4_4_;
    if ((uStack_64._4_4_ != (int *)0x0) &&
       (iVar16 = uStack_64._4_4_[1], uStack_64._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_64._4_4_ + 8) * 4))(uStack_64._4_4_);
      iVar16 = piVar1[2];
      if ((iVar16 == 0) || (piVar1[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_38;
    if ((piStack_38 != (int *)0x0) &&
       (iVar16 = piStack_38[1], piStack_38[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_38 + 8) * 4))(piStack_38);
      iVar16 = piVar1[2];
      if ((iVar16 == 0) || (piVar1[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  else {
    piStack_b0 = *(int **)(iVar7 + 0x14);
    piStack_ac = *(int **)(iVar7 + 0x18);
    if (piStack_ac != (int *)0x0) {
      piStack_ac[1] = piStack_ac[1] + 1;
    }
  }
code_r0x80440fa4:
  if (iStack_2c < 0) {
    unnamed_function_14769(uStack_34);
  }
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  if (piVar13 != (int *)0x0) {
    piVar13[1] = piVar13[1] + 1;
  }
  if (piVar15 != (int *)0x0) {
    piVar15[1] = piVar15[1] + 1;
  }
  iVar16 = param4[2];
  uVar17 = *param4;
  uVar5 = param4[1];
  puVar18 = (uint *)param4[3];
  if (*puVar18 != 0) {
    uVar17 = (**(code **)((ulonglong)*puVar18 * 4))(uVar17);
  }
  iStack_c4 = 0x190620;
  uStack_c8 = 0x14ef;
  apiStack_d0[0] = (int *)export::_Znwm(0x40);
  apiStack_d0[0][1] = param4_00;
  *apiStack_d0[0] = param2;
  *(ulonglong *)(apiStack_d0[0] + 0xc) = CONCAT44(uVar5,uVar17);
  *(undefined1 (*) [16])(apiStack_d0[0] + 2) = auStack_a8;
  apiStack_d0[0][0xb] = (int)piVar15;
  apiStack_d0[0][10] = iVar14;
  apiStack_d0[0][9] = (int)piVar13;
  apiStack_d0[0][8] = iVar12;
  apiStack_d0[0][7] = (int)piVar11;
  apiStack_d0[0][6] = iVar6;
  apiStack_d0[0][0xf] = (int)puVar18;
  apiStack_d0[0][0xe] = iVar16;
  if (*puVar18 != 0) {
    iVar16 = (**(code **)((ulonglong)*puVar18 * 4))(uVar17);
    apiStack_d0[0][0xc] = iVar16;
  }
  unnamed_function_3592(param1,&piStack_b0,apiStack_d0);
  if (*(uint *)(iStack_c4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c4 + 4) * 4))(apiStack_d0[0]);
  }
  if (puVar18[1] != 0) {
    (**(code **)((ulonglong)puVar18[1] * 4))(uVar17);
  }
  piVar1 = piStack_ac;
  if ((piStack_ac != (int *)0x0) &&
     (iVar16 = piStack_ac[1], piStack_ac[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar16 = piVar1[2];
    if ((iVar16 == 0) || (piVar1[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if ((piVar15 != (int *)0x0) && (iVar16 = piVar15[1], piVar15[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
    iVar16 = piVar15[2];
    if ((iVar16 == 0) || (piVar15[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  if ((piVar13 != (int *)0x0) && (iVar16 = piVar13[1], piVar13[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
    iVar16 = piVar13[2];
    if ((iVar16 == 0) || (piVar13[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  if ((piVar11 != (int *)0x0) && (iVar16 = piVar11[1], piVar11[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar16 = piVar11[2];
    if ((iVar16 == 0) || (piVar11[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  return;
}



/* F4175   WASM index 4175  Address 0x80441241 */

void unnamed_function_4175
               (undefined4 *param1,undefined4 param2,undefined1 (*param3) [16],undefined4 param4,
               undefined1 (*param5) [16],int *param6)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined4 **ppuVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
  char *pcVar17;
  double dVar18;
  ulonglong *puVar19;
  int iVar20;
  int iVar21;
  uint *puVar22;
  uint uVar23;
  int *piVar24;
  int *piVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  int *piVar28;
  undefined4 uVar29;
  int *piVar30;
  int *piVar31;
  undefined4 *puVar32;
  undefined8 *puVar33;
  double dVar34;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  ulonglong uStack_198;
  uint uStack_190;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [8];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [8];
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 *puStack_d0;
  int *piStack_cc;
  int iStack_c8;
  int iStack_c4;
  int *piStack_bc;
  int *piStack_b4;
  int *piStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  int *piStack_88;
  int *piStack_84;
  int *piStack_80;
  int *piStack_7c;
  int *piStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6a [5];
  char cStack_65;
  undefined1 uStack_61;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char *pcStack_20;
  undefined4 **ppuStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  bVar1 = false;
  uStack_24 = 6;
  uStack_28 = 0x1380a3;
  uStack_1a8 = 0x6001380a3;
  uVar7 = unnamed_function_7014(param3,&uStack_1a8);
  dVar18 = unnamed_function_4162(uVar7);
  if ((ulonglong)((longlong)dVar18 << 1) < 0xffe0000000000000) {
    if (0.0 <= dVar18) {
      dVar18 = FLOOR(dVar18);
    }
    else {
      dVar18 = CEIL(dVar18);
    }
    dVar34 = dVar18 * 2.3283064365386963e-10;
    if (0.0 <= dVar34) {
      dVar34 = FLOOR(dVar34);
    }
    else {
      dVar34 = CEIL(dVar34);
    }
    bVar1 = 0x27 < (int)(longlong)(dVar18 + dVar34 * -4294967296.0);
  }
  uStack_2c = 4;
  uStack_30 = 0x13d5b4;
  uStack_1b0 = 0x40013d5b4;
  uVar7 = unnamed_function_7014(param3,&uStack_1b0);
  uVar8 = unnamed_function_7012(uVar7,0);
  iVar9 = unnamed_function_7010(uVar8);
  if (iVar9 == 0) {
    uStack_40 = uStack_40 & 0xffffffffffffff00;
    uStack_38 = uStack_38 & 0xffffff;
  }
  else {
    pcVar17 = (char *)unnamed_function_7012(uVar7,0);
    if (*pcVar17 == '\x03') {
      puVar19 = (ulonglong *)0x1c0b90;
      if (*pcVar17 == '\x03') {
        puVar19 = *(ulonglong **)(pcVar17 + 0x10);
      }
      if (*(char *)((int)puVar19 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_40,(int)*puVar19,*(undefined4 *)((int)puVar19 + 4));
      }
      else {
        uStack_38 = (uint)puVar19[1];
        uStack_40 = *puVar19;
      }
    }
    else {
      unnamed_function_7024(&uStack_40,pcVar17);
    }
  }
  uVar8 = unnamed_function_7012(uVar7,1);
  iVar9 = unnamed_function_7010(uVar8);
  if (iVar9 == 0) {
    uStack_50 = uStack_50 & 0xffffffffffffff00;
    uStack_48 = uStack_48 & 0xffffff;
  }
  else {
    pcVar17 = (char *)unnamed_function_7012(uVar7,1);
    if (*pcVar17 == '\x03') {
      puVar19 = (ulonglong *)0x1c0b90;
      if (*pcVar17 == '\x03') {
        puVar19 = *(ulonglong **)(pcVar17 + 0x10);
      }
      if (*(char *)((int)puVar19 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_50,(int)*puVar19,*(undefined4 *)((int)puVar19 + 4));
      }
      else {
        uStack_48 = (uint)puVar19[1];
        uStack_50 = *puVar19;
      }
    }
    else {
      unnamed_function_7024(&uStack_50,pcVar17);
    }
  }
  uVar8 = unnamed_function_7012(uVar7,2);
  iVar9 = unnamed_function_7010(uVar8);
  if (iVar9 == 0) {
    uStack_60 = uStack_60 & 0xffffffffffffff00;
    uStack_58 = uStack_58 & 0xffffff;
  }
  else {
    pcVar17 = (char *)unnamed_function_7012(uVar7,2);
    if (*pcVar17 == '\x03') {
      puVar19 = (ulonglong *)0x1c0b90;
      if (*pcVar17 == '\x03') {
        puVar19 = *(ulonglong **)(pcVar17 + 0x10);
      }
      if (*(char *)((int)puVar19 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_60,(int)*puVar19,*(undefined4 *)((int)puVar19 + 4));
      }
      else {
        uStack_58 = (uint)puVar19[1];
        uStack_60 = *puVar19;
      }
    }
    else {
      unnamed_function_7024(&uStack_60,pcVar17);
    }
  }
  iVar9 = uStack_40._4_4_;
  if (-1 < uStack_38._3_1_) {
    iVar9 = (int)uStack_38._3_1_;
  }
  if (iVar9 == 0) {
    puVar16 = (undefined4 *)export::_Znwm(0x34);
    *puVar16 = 0x1746f0;
    *(undefined1 (*) [16])(puVar16 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar16 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar16 + 9) = ZEXT816(0);
    param1[1] = puVar16;
    *param1 = puVar16 + 3;
    unnamed_function_322(param1,0);
  }
  else {
    iVar9 = 9;
    if (!bVar1) {
      iVar9 = 6;
    }
    cStack_65 = (char)iVar9;
    if (iVar9 != 0) {
      uVar7 = 0x146a6d;
      if (!bVar1) {
        uVar7 = 0x12f4c7;
      }
      memory_copy(0,0,iVar9,uVar7,&uStack_70);
    }
    *(undefined1 *)((int)&uStack_70 + iVar9) = 0;
    uStack_61 = bVar1;
    piVar10 = (int *)export::_Znwm(0x40);
    *piVar10 = 0x190704;
    piVar10[1] = 0;
    piVar10[2] = 0;
    *(undefined1 (*) [16])(piVar10 + 4) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar10 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar10 + 0xc) = ZEXT816(0);
    piVar11 = (int *)export::_Znwm(0x10);
    piVar11[3] = 3;
    *piVar11 = 0x179c70;
    piVar11[1] = 0;
    piVar11[2] = 0;
    piVar12 = (int *)export::_Znwm(0x3c);
    *piVar12 = 0x190480;
    piVar12[1] = 0;
    piVar12[2] = 0;
    *(undefined1 (*) [16])(piVar12 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar12 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar12 + 0xb) = ZEXT816(0);
    piVar12[1] = piVar12[1] + 2;
    piVar10[1] = piVar10[1] + 1;
    piVar11[1] = piVar11[1] + 1;
    piVar31 = piVar12 + 3;
    piVar24 = piVar10 + 4;
    piVar25 = piVar11 + 3;
    iVar9 = 9;
    if (!bVar1) {
      iVar9 = 4;
    }
    uStack_18 = (int *)CONCAT13((char)iVar9,(undefined3)uStack_18);
    if (iVar9 != 0) {
      uVar7 = 0x146a6d;
      if (!bVar1) {
        uVar7 = 0x139170;
      }
      memory_copy(0,0,iVar9,uVar7,&pcStack_20);
    }
    *(undefined1 *)(iVar9 + (int)&pcStack_20) = 0;
    piStack_88 = piVar31;
    piStack_84 = piVar12;
    piStack_80 = piVar24;
    piStack_7c = piVar10;
    piStack_78 = piVar25;
    piStack_74 = piVar11;
    piVar13 = (int *)unnamed_function_1372(&pcStack_20);
    piVar14 = (int *)export::_Znwm(0x40);
    *piVar14 = 0x19049c;
    *(undefined1 (*) [16])(piVar14 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar14 + 9) = ZEXT816(0);
    piVar14[0xf] = 0;
    piVar14[0xe] = 0x1743cc;
    piVar14[0xd] = 0x12a;
    piVar14[1] = 0;
    piVar14[2] = 1;
    piVar14[3] = (int)(piVar14 + 3);
    piVar14[4] = (int)piVar14;
    if (piVar14 + 5 != piVar13) {
      unnamed_function_674(piVar14 + 5,*piVar13,*piVar13 + piVar13[1] * 0xc,piVar13[1]);
    }
    unnamed_function_6697(&puStack_d0,&uStack_40);
    if (*(char *)((int)piVar14 + 0x2b) < '\0') {
      unnamed_function_14769(piVar14[8]);
    }
    piVar14[10] = iStack_c8;
    *(ulonglong *)(piVar14 + 8) = CONCAT44(piStack_cc,puStack_d0);
    iVar20 = param6[2];
    iVar21 = param6[1];
    iVar9 = *param6;
    puVar22 = (uint *)param6[3];
    uVar23 = *puVar22;
    if (uVar23 != 0) {
      iVar9 = (**(code **)((ulonglong)uVar23 * 4))(iVar9);
    }
    piVar14[0xd] = iVar20;
    piVar14[0xc] = iVar21;
    iVar20 = piVar14[0xb];
    piVar14[0xb] = iVar9;
    iVar9 = piVar14[0xe];
    piVar14[0xe] = (int)puVar22;
    if (*(uint *)(iVar9 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar9 + 4) * 4))(iVar20);
    }
    unnamed_function_4179(&puStack_d0,piVar14 + 3);
    unnamed_function_4180(auStack_120,&puStack_d0);
    piVar13 = piStack_cc;
    if ((piStack_cc != (int *)0x0) &&
       (iVar9 = piStack_cc[1], piStack_cc[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
      iVar9 = piVar13[2];
      if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    iVar9 = piVar14[1];
    piVar14[1] = iVar9 + -1;
    if (iVar9 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
      iVar9 = piVar14[2];
      if ((iVar9 == 0) || (piVar14[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
    piVar12[1] = piVar12[1] + 1;
    piVar10[1] = piVar10[1] + 2;
    piVar11[1] = piVar11[1] + 1;
    iStack_8c = 0x190718;
    uStack_90 = 0x14f0;
    puStack_98 = (undefined4 *)export::_Znwm(0x20);
    puStack_98[7] = piVar11;
    puStack_98[6] = piVar25;
    puStack_98[5] = piVar10;
    puStack_98[4] = piVar24;
    puStack_98[3] = piVar12;
    puStack_98[2] = piVar31;
    puStack_98[1] = piVar10;
    *puStack_98 = piVar24;
    uVar7 = auStack_120._0_4_;
    if (*(char *)auStack_120._0_4_ == '\x01') {
      if (*(char *)(auStack_120._0_4_ + 1) == '\0') {
        unnamed_function_4181(&puStack_98,(char *)(auStack_120._0_4_ + 8));
      }
    }
    else {
      if (*(int *)(auStack_120._0_4_ + 0x38) == *(int *)(auStack_120._0_4_ + 0x3c)) {
        puVar15 = (undefined8 *)unnamed_function_180((char *)(auStack_120._0_4_ + 0x34),&puStack_98)
        ;
      }
      else {
        puVar15 = (undefined8 *)
                  (*(int *)(auStack_120._0_4_ + 0x34) + *(int *)(auStack_120._0_4_ + 0x38) * 0x10);
        *puVar15 = CONCAT44(uStack_94,puStack_98);
        *(undefined4 *)(puVar15 + 1) = uStack_90;
        *(int *)((int)puVar15 + 0xc) = iStack_8c;
        if (*(int *)(iStack_8c + 4) != 0) {
          uStack_90 = 0;
          iStack_8c = 0x1743cc;
        }
        puVar15 = puVar15 + 2;
      }
      *(int *)(uVar7 + 0x38) = (int)puVar15 - *(int *)(uVar7 + 0x34) >> 4;
    }
    piVar12[1] = piVar12[1] + 1;
    iStack_9c = 0x190728;
    uStack_a0 = 0x14f1;
    puStack_a8 = (undefined4 *)export::_Znwm(8);
    puStack_a8[1] = piVar12;
    *puStack_a8 = piVar31;
    uVar7 = auStack_120._0_4_;
    if (*(char *)auStack_120._0_4_ == '\x01') {
      if (*(char *)(auStack_120._0_4_ + 1) == '\x01') {
        unnamed_function_4182(&puStack_a8,(char *)(auStack_120._0_4_ + 0x28));
      }
    }
    else {
      if (*(int *)(auStack_120._0_4_ + 0x44) == *(int *)(auStack_120._0_4_ + 0x48)) {
        puVar15 = (undefined8 *)unnamed_function_180((char *)(auStack_120._0_4_ + 0x40),&puStack_a8)
        ;
      }
      else {
        puVar15 = (undefined8 *)
                  (*(int *)(auStack_120._0_4_ + 0x40) + *(int *)(auStack_120._0_4_ + 0x44) * 0x10);
        *puVar15 = CONCAT44(uStack_a4,puStack_a8);
        *(undefined4 *)(puVar15 + 1) = uStack_a0;
        *(int *)((int)puVar15 + 0xc) = iStack_9c;
        if (*(int *)(iStack_9c + 4) != 0) {
          uStack_a0 = 0;
          iStack_9c = 0x1743cc;
        }
        puVar15 = puVar15 + 2;
      }
      *(int *)(uVar7 + 0x44) = (int)puVar15 - *(int *)(uVar7 + 0x40) >> 4;
    }
    if (*(uint *)(iStack_9c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))(puStack_a8);
    }
    if (*(uint *)(iStack_8c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))(puStack_98);
    }
    if (((int *)auStack_120._4_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_120._4_4_ + 4), *(int *)(auStack_120._4_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 8) * 4))(auStack_120._4_4_);
      iVar9 = *(int *)(auStack_120._4_4_ + 8);
      if ((iVar9 == 0) || (*(int *)(auStack_120._4_4_ + 8) = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 0x10) * 4))(auStack_120._4_4_)
        ;
      }
    }
    if ((int)uStack_18 < 0) {
      unnamed_function_14769(pcStack_20);
    }
    iVar9 = uStack_50._4_4_;
    if (-1 < uStack_48._3_1_) {
      iVar9 = (int)uStack_48._3_1_;
    }
    if (iVar9 == 0) {
      unnamed_function_4185(&piStack_88);
    }
    else {
      unnamed_function_4183(&puStack_d0,&uStack_61,&uStack_50);
      unnamed_function_1205(&pcStack_20,&puStack_d0,&uStack_70,param6);
      piVar12[1] = piVar12[1] + 1;
      piVar10[1] = piVar10[1] + 2;
      piVar11[1] = piVar11[1] + 1;
      iStack_d4 = 0x190738;
      uStack_d8 = 0x14f2;
      puStack_e0 = (undefined4 *)export::_Znwm(0x20);
      pcVar17 = pcStack_20;
      puStack_e0[7] = piVar11;
      puStack_e0[6] = piVar25;
      puStack_e0[5] = piVar10;
      puStack_e0[4] = piVar24;
      puStack_e0[3] = piVar12;
      puStack_e0[2] = piVar31;
      puStack_e0[1] = piVar10;
      *puStack_e0 = piVar24;
      if (*pcStack_20 == '\x01') {
        if (pcStack_20[1] == '\0') {
          iVar9 = *(int *)(pcStack_20 + 4);
          iVar20 = *(int *)(pcStack_20 + 8);
          if (iVar20 != 0) {
            *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
          }
          puVar16 = puStack_e0 + 2;
          piVar10[0xc] = iVar9;
          piVar13 = (int *)piVar10[0xd];
          piVar10[0xd] = iVar20;
          if ((piVar13 != (int *)0x0) && (iVar9 = piVar13[1], piVar13[1] = iVar9 + -1, iVar9 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
            iVar9 = piVar13[2];
            if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
            }
          }
          unnamed_function_4185(puVar16);
        }
      }
      else {
        if (*(int *)(pcStack_20 + 0x1c) == *(int *)(pcStack_20 + 0x20)) {
          puVar15 = (undefined8 *)unnamed_function_180(pcStack_20 + 0x18,&puStack_e0);
        }
        else {
          puVar15 = (undefined8 *)(*(int *)(pcStack_20 + 0x18) + *(int *)(pcStack_20 + 0x1c) * 0x10)
          ;
          *puVar15 = CONCAT44(uStack_dc,puStack_e0);
          *(undefined4 *)(puVar15 + 1) = uStack_d8;
          *(int *)((int)puVar15 + 0xc) = iStack_d4;
          if (*(int *)(iStack_d4 + 4) != 0) {
            uStack_d8 = 0;
            iStack_d4 = 0x1743cc;
          }
          puVar15 = puVar15 + 2;
        }
        *(int *)(pcVar17 + 0x1c) = (int)puVar15 - *(int *)(pcVar17 + 0x18) >> 4;
      }
      piVar12[1] = piVar12[1] + 1;
      iStack_e4 = 0x190728;
      uStack_e8 = 0x14f1;
      puStack_f0 = (undefined4 *)export::_Znwm(8);
      pcVar17 = pcStack_20;
      puStack_f0[1] = piVar12;
      *puStack_f0 = piVar31;
      if (*pcStack_20 == '\x01') {
        if (pcStack_20[1] == '\x01') {
          unnamed_function_4182(&puStack_f0,pcStack_20 + 0xc);
        }
      }
      else {
        if (*(int *)(pcStack_20 + 0x28) == *(int *)(pcStack_20 + 0x2c)) {
          puVar15 = (undefined8 *)unnamed_function_180(pcStack_20 + 0x24,&puStack_f0);
        }
        else {
          puVar15 = (undefined8 *)(*(int *)(pcStack_20 + 0x24) + *(int *)(pcStack_20 + 0x28) * 0x10)
          ;
          *puVar15 = CONCAT44(uStack_ec,puStack_f0);
          *(undefined4 *)(puVar15 + 1) = uStack_e8;
          *(int *)((int)puVar15 + 0xc) = iStack_e4;
          if (*(int *)(iStack_e4 + 4) != 0) {
            uStack_e8 = 0;
            iStack_e4 = 0x1743cc;
          }
          puVar15 = puVar15 + 2;
        }
        *(int *)(pcVar17 + 0x28) = (int)puVar15 - *(int *)(pcVar17 + 0x24) >> 4;
      }
      if (*(uint *)(iStack_e4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_e4 + 4) * 4))(puStack_f0);
      }
      if (*(uint *)(iStack_d4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_d4 + 4) * 4))(puStack_e0);
      }
      ppuVar5 = ppuStack_1c;
      if ((ppuStack_1c != (undefined4 **)0x0) &&
         (puVar16 = ppuStack_1c[1], ppuStack_1c[1] = (undefined4 *)((int)puVar16 + -1),
         puVar16 == (undefined4 *)0x0)) {
        (**(code **)((ulonglong)(uint)(*ppuStack_1c)[2] * 4))(ppuStack_1c);
        puVar16 = ppuVar5[2];
        if ((puVar16 == (undefined4 *)0x0) ||
           (ppuVar5[2] = (undefined4 *)((int)puVar16 + -1), puVar16 == (undefined4 *)0x0)) {
          (**(code **)((ulonglong)(uint)(*ppuVar5)[4] * 4))(ppuVar5);
        }
      }
      piVar13 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar9 = piStack_ac[1], piStack_ac[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar9 = piVar13[2];
        if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar9 = piStack_b4[1], piStack_b4[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
        iVar9 = piVar13[2];
        if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar13 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar9 = piStack_bc[1], piStack_bc[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
        iVar9 = piVar13[2];
        if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
    }
    iVar9 = uStack_60._4_4_;
    if (-1 < uStack_58._3_1_) {
      iVar9 = (int)uStack_58._3_1_;
    }
    if (iVar9 == 0) {
      unnamed_function_4185(&piStack_88);
    }
    else {
      unnamed_function_4183(&puStack_d0,&uStack_61,&uStack_60);
      unnamed_function_1205(&pcStack_20,&puStack_d0,&uStack_70,param6);
      piVar12[1] = piVar12[1] + 1;
      piVar10[1] = piVar10[1] + 2;
      piVar11[1] = piVar11[1] + 1;
      iStack_f4 = 0x190748;
      uStack_f8 = 0x14f3;
      puStack_100 = (undefined4 *)export::_Znwm(0x20);
      pcVar17 = pcStack_20;
      puStack_100[7] = piVar11;
      puStack_100[6] = piVar25;
      puStack_100[5] = piVar10;
      puStack_100[4] = piVar24;
      puStack_100[3] = piVar12;
      puStack_100[2] = piVar31;
      puStack_100[1] = piVar10;
      *puStack_100 = piVar24;
      if (*pcStack_20 == '\x01') {
        if (pcStack_20[1] == '\0') {
          iVar9 = *(int *)(pcStack_20 + 4);
          iVar20 = *(int *)(pcStack_20 + 8);
          if (iVar20 != 0) {
            *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
          }
          puVar16 = puStack_100 + 2;
          piVar10[0xe] = iVar9;
          piVar24 = (int *)piVar10[0xf];
          piVar10[0xf] = iVar20;
          if ((piVar24 != (int *)0x0) && (iVar9 = piVar24[1], piVar24[1] = iVar9 + -1, iVar9 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
            iVar9 = piVar24[2];
            if ((iVar9 == 0) || (piVar24[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
            }
          }
          unnamed_function_4185(puVar16);
        }
      }
      else {
        if (*(int *)(pcStack_20 + 0x1c) == *(int *)(pcStack_20 + 0x20)) {
          puVar15 = (undefined8 *)unnamed_function_180(pcStack_20 + 0x18,&puStack_100);
        }
        else {
          puVar15 = (undefined8 *)(*(int *)(pcStack_20 + 0x18) + *(int *)(pcStack_20 + 0x1c) * 0x10)
          ;
          *puVar15 = CONCAT44(uStack_fc,puStack_100);
          *(undefined4 *)(puVar15 + 1) = uStack_f8;
          *(int *)((int)puVar15 + 0xc) = iStack_f4;
          if (*(int *)(iStack_f4 + 4) != 0) {
            uStack_f8 = 0;
            iStack_f4 = 0x1743cc;
          }
          puVar15 = puVar15 + 2;
        }
        *(int *)(pcVar17 + 0x1c) = (int)puVar15 - *(int *)(pcVar17 + 0x18) >> 4;
      }
      piVar12[1] = piVar12[1] + 1;
      iStack_104 = 0x190728;
      uStack_108 = 0x14f1;
      puStack_110 = (undefined4 *)export::_Znwm(8);
      pcVar17 = pcStack_20;
      puStack_110[1] = piVar12;
      *puStack_110 = piVar31;
      if (*pcStack_20 == '\x01') {
        if (pcStack_20[1] == '\x01') {
          unnamed_function_4182(&puStack_110,pcStack_20 + 0xc);
        }
      }
      else {
        if (*(int *)(pcStack_20 + 0x28) == *(int *)(pcStack_20 + 0x2c)) {
          puVar15 = (undefined8 *)unnamed_function_180(pcStack_20 + 0x24,&puStack_110);
        }
        else {
          puVar15 = (undefined8 *)(*(int *)(pcStack_20 + 0x24) + *(int *)(pcStack_20 + 0x28) * 0x10)
          ;
          *puVar15 = CONCAT44(uStack_10c,puStack_110);
          *(undefined4 *)(puVar15 + 1) = uStack_108;
          *(int *)((int)puVar15 + 0xc) = iStack_104;
          if (*(int *)(iStack_104 + 4) != 0) {
            uStack_108 = 0;
            iStack_104 = 0x1743cc;
          }
          puVar15 = puVar15 + 2;
        }
        *(int *)(pcVar17 + 0x28) = (int)puVar15 - *(int *)(pcVar17 + 0x24) >> 4;
      }
      if (*(uint *)(iStack_104 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_104 + 4) * 4))(puStack_110);
      }
      if (*(uint *)(iStack_f4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_f4 + 4) * 4))(puStack_100);
      }
      ppuVar5 = ppuStack_1c;
      if ((ppuStack_1c != (undefined4 **)0x0) &&
         (puVar16 = ppuStack_1c[1], ppuStack_1c[1] = (undefined4 *)((int)puVar16 + -1),
         puVar16 == (undefined4 *)0x0)) {
        (**(code **)((ulonglong)(uint)(*ppuStack_1c)[2] * 4))(ppuStack_1c);
        puVar16 = ppuVar5[2];
        if ((puVar16 == (undefined4 *)0x0) ||
           (ppuVar5[2] = (undefined4 *)((int)puVar16 + -1), puVar16 == (undefined4 *)0x0)) {
          (**(code **)((ulonglong)(uint)(*ppuVar5)[4] * 4))(ppuVar5);
        }
      }
      if ((piStack_ac != (int *)0x0) &&
         (iVar9 = piStack_ac[1], piStack_ac[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar9 = piStack_ac[2];
        if ((iVar9 == 0) || (piStack_ac[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(piStack_ac);
        }
      }
      if ((piStack_b4 != (int *)0x0) &&
         (iVar9 = piStack_b4[1], piStack_b4[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
        iVar9 = piStack_b4[2];
        if ((iVar9 == 0) || (piStack_b4[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(piStack_b4);
        }
      }
      if ((piStack_bc != (int *)0x0) &&
         (iVar9 = piStack_bc[1], piStack_bc[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
        iVar9 = piStack_bc[2];
        if ((iVar9 == 0) || (piStack_bc[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(piStack_bc);
        }
      }
    }
    auStack_120 = *param3;
    uVar7 = *(undefined4 *)param3[1];
    piVar24 = *(int **)(param3[1] + 4);
    if (piVar24 != (int *)0x0) {
      piVar24[1] = piVar24[1] + 1;
    }
    uVar8 = *(undefined4 *)(param3[1] + 8);
    piVar25 = *(int **)(param3[1] + 0xc);
    if (piVar25 != (int *)0x0) {
      piVar25[1] = piVar25[1] + 1;
    }
    piVar13 = *(int **)(param3[2] + 4);
    uVar2 = *(undefined8 *)param3[2];
    if (piVar13 != (int *)0x0) {
      piVar13[1] = piVar13[1] + 1;
    }
    auStack_130 = *param5;
    uVar26 = *(undefined4 *)param5[1];
    piVar14 = *(int **)(param5[1] + 4);
    if (piVar14 != (int *)0x0) {
      piVar14[1] = piVar14[1] + 1;
    }
    uVar27 = *(undefined4 *)(param5[1] + 8);
    piVar28 = *(int **)(param5[1] + 0xc);
    if (piVar28 != (int *)0x0) {
      piVar28[1] = piVar28[1] + 1;
    }
    uVar29 = *(undefined4 *)param5[2];
    piVar30 = *(int **)(param5[2] + 4);
    uVar3 = *(undefined8 *)param5[2];
    if (piVar30 != (int *)0x0) {
      piVar30[1] = piVar30[1] + 1;
    }
    uStack_1a0 = param2;
    uStack_19c = param4;
    if ((int)uStack_38 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_198,(undefined4)uStack_40,uStack_40._4_4_);
    }
    else {
      uStack_190 = uStack_38;
      uStack_198 = uStack_40;
    }
    auStack_188 = auStack_120;
    auStack_178._4_4_ = piVar24;
    auStack_178._0_4_ = uVar7;
    if (piVar24 != (int *)0x0) {
      piVar24[1] = piVar24[1] + 1;
    }
    uStack_170._0_4_ = uVar8;
    uStack_170._4_4_ = piVar25;
    if (piVar25 != (int *)0x0) {
      piVar25[1] = piVar25[1] + 1;
    }
    if (piVar13 != (int *)0x0) {
      piVar13[1] = piVar13[1] + 1;
    }
    auStack_158 = auStack_130;
    auStack_148._4_4_ = piVar14;
    auStack_148._0_4_ = uVar26;
    if (piVar14 != (int *)0x0) {
      piVar14[1] = piVar14[1] + 1;
    }
    uStack_140._0_4_ = uVar27;
    uStack_140._4_4_ = piVar28;
    if (piVar28 != (int *)0x0) {
      piVar28[1] = piVar28[1] + 1;
    }
    piVar6 = (int *)0x0;
    if (piVar30 != (int *)0x0) {
      piVar30[1] = piVar30[1] + 1;
      piVar6 = piVar30;
    }
    uStack_168 = uVar2;
    uStack_160 = bVar1;
    uStack_138 = uVar3;
    puVar15 = (undefined8 *)export::_Znwm(0x70);
    uVar23 = uStack_190;
    uVar4 = uStack_198;
    *puVar15 = CONCAT44(uStack_19c,uStack_1a0);
    uStack_198 = 0;
    puVar15[1] = uVar4;
    uStack_190 = 0;
    *(uint *)(puVar15 + 2) = uVar23;
    *(undefined1 (*) [16])(puVar15 + 3) = auStack_188;
    *(undefined1 (*) [16])(puVar15 + 5) = _auStack_178;
    puVar15[7] = uStack_168;
    *(undefined1 *)(puVar15 + 8) = uStack_160;
    *(undefined1 (*) [16])(puVar15 + 9) = auStack_158;
    _auStack_178 = ZEXT816(0);
    uStack_168 = 0;
    *(undefined1 (*) [16])(puVar15 + 0xb) = _auStack_148;
    _auStack_148 = ZEXT816(0);
    *(int **)((int)puVar15 + 0x6c) = piVar6;
    *(undefined4 *)(puVar15 + 0xd) = uVar29;
    uStack_138 = 0;
    puVar16 = (undefined4 *)export::_Znwm(0x34);
    *(undefined8 *)(puVar16 + 3) = 0;
    *puVar16 = 0x1746f0;
    *(undefined8 *)(puVar16 + 1) = 1;
    *(undefined1 (*) [16])(puVar16 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar16 + 9) = ZEXT816(0);
    param1[1] = puVar16;
    puVar32 = puVar16 + 3;
    *param1 = puVar32;
    uVar7 = unnamed_function_4187(puVar15);
    iStack_c4 = 0x190778;
    iStack_c8 = 0x14f4;
    puStack_d0 = (undefined4 *)export::_Znwm(0x18);
    puStack_d0[5] = 0x1907b8;
    puStack_d0[4] = 0x14f5;
    puStack_d0[2] = uVar7;
    puStack_d0[1] = puVar16;
    *puStack_d0 = puVar32;
    if ((char)*piVar31 == '\x01') {
      if (*(char *)((int)piVar12 + 0xd) == '\0') {
        unnamed_function_4188(&puStack_d0,piVar12 + 4);
      }
    }
    else {
      puVar33 = (undefined8 *)(piVar12[9] + piVar12[10] * 0x10);
      uStack_10 = CONCAT44(uStack_10._4_4_,puVar33);
      uStack_18 = piVar12 + 9;
      ppuStack_1c = &puStack_d0;
      pcStack_20 = (char *)&uStack_10;
      if (piVar12[0xb] == piVar12[10]) {
        unnamed_function_1620(&pcStack_20);
      }
      else {
        *puVar33 = CONCAT44(piStack_cc,puStack_d0);
        *(int *)(puVar33 + 1) = iStack_c8;
        *(int *)((int)puVar33 + 0xc) = iStack_c4;
        if (*(int *)(iStack_c4 + 4) != 0) {
          iStack_c8 = 0;
          iStack_c4 = 0x1743cc;
        }
        uStack_10 = CONCAT44(uStack_10._4_4_,puVar33 + 2);
      }
      piVar12[10] = (int)uStack_10 - piVar12[9] >> 4;
    }
    if (*(uint *)(iStack_c4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c4 + 4) * 4))(puStack_d0);
    }
    puVar16[1] = puVar16[1] + 1;
    iVar9 = 0x190788;
    iStack_14 = 0x190788;
    uStack_18 = (int *)0x14f6;
    pcVar17 = (char *)export::_Znwm(8);
    *(undefined4 **)(pcVar17 + 4) = puVar16;
    *(undefined4 **)pcVar17 = puVar32;
    pcStack_20 = pcVar17;
    if ((char)*piVar31 == '\x01') {
      if (*(char *)((int)piVar12 + 0xd) == '\x01') {
        if (*(char *)((int)piVar12 + 0x23) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,piVar12[6],piVar12[7]);
        }
        else {
          iStack_8 = piVar12[8];
          uStack_10 = *(undefined8 *)(piVar12 + 6);
        }
        unnamed_function_193(pcVar17,&uStack_10);
        if (iStack_8 < 0) {
          unnamed_function_14769((int)uStack_10);
        }
      }
    }
    else {
      if (piVar12[0xd] == piVar12[0xe]) {
        puVar33 = (undefined8 *)unnamed_function_180(piVar12 + 0xc,&pcStack_20);
      }
      else {
        puVar33 = (undefined8 *)(piVar12[0xc] + piVar12[0xd] * 0x10);
        *(undefined4 *)((int)puVar33 + 0xc) = 0x190788;
        *puVar33 = CONCAT44(ppuStack_1c,pcVar17);
        *(undefined4 *)(puVar33 + 1) = 0x14f6;
        iStack_14 = 0x1743cc;
        uStack_18 = (int *)0x0;
        puVar33 = puVar33 + 2;
      }
      piVar12[0xd] = (int)puVar33 - piVar12[0xc] >> 4;
      iVar9 = iStack_14;
    }
    if (*(uint *)(iVar9 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar9 + 4) * 4))(pcStack_20);
    }
    uVar7 = unnamed_function_4190(puVar15);
    unnamed_function_14769(uVar7);
    unnamed_function_4190(&uStack_1a0);
    if ((piVar30 != (int *)0x0) && (iVar9 = piVar30[1], piVar30[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
      iVar9 = piVar30[2];
      if ((iVar9 == 0) || (piVar30[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
      }
    }
    if ((piVar28 != (int *)0x0) && (iVar9 = piVar28[1], piVar28[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
      iVar9 = piVar28[2];
      if ((iVar9 == 0) || (piVar28[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
      }
    }
    if ((piVar14 != (int *)0x0) && (iVar9 = piVar14[1], piVar14[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
      iVar9 = piVar14[2];
      if ((iVar9 == 0) || (piVar14[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
    if ((piVar13 != (int *)0x0) && (iVar9 = piVar13[1], piVar13[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
      iVar9 = piVar13[2];
      if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    if ((piVar25 != (int *)0x0) && (iVar9 = piVar25[1], piVar25[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(piVar25);
      iVar9 = piVar25[2];
      if ((iVar9 == 0) || (piVar25[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
      }
    }
    if ((piVar24 != (int *)0x0) && (iVar9 = piVar24[1], piVar24[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
      iVar9 = piVar24[2];
      if ((iVar9 == 0) || (piVar24[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    iVar9 = piVar12[1];
    piVar12[1] = iVar9 + -1;
    if (iVar9 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
      iVar9 = piVar12[2];
      if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    iVar9 = piVar11[1];
    piVar11[1] = iVar9 + -1;
    if (iVar9 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar9 = piVar11[2];
      if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    iVar9 = piVar10[1];
    piVar10[1] = iVar9 + -1;
    if (iVar9 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar9 = piVar10[2];
      if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    iVar9 = piVar12[1];
    piVar12[1] = iVar9 + -1;
    if (iVar9 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
      iVar9 = piVar12[2];
      if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    iVar9 = piVar12[1];
    piVar12[1] = iVar9 + -1;
    if (iVar9 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
      iVar9 = piVar12[2];
      if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    iVar9 = piVar11[1];
    piVar11[1] = iVar9 + -1;
    if (iVar9 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar9 = piVar11[2];
      if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    iVar9 = piVar10[1];
    piVar10[1] = iVar9 + -1;
    if (iVar9 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar9 = piVar10[2];
      if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    if (cStack_65 < '\0') {
      unnamed_function_14769(uStack_70);
    }
  }
  if ((int)uStack_58 < 0) {
    unnamed_function_14769((undefined4)uStack_60);
  }
  if ((int)uStack_48 < 0) {
    unnamed_function_14769((undefined4)uStack_50);
  }
  if ((int)uStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  return;
}



/* F4176   WASM index 4176  Address 0x80442e95 */

void unnamed_function_4176(int *param1,undefined1 (*param2) [16])

{
  int param1_00;
  int iVar1;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  param1_00 = *param1;
  if (((*param2)[0] & 0xfe) == 4) {
    auStack_28 = *param2;
    iVar1 = *(int *)(param2[1] + 4);
    auStack_18._0_8_ = *(undefined8 *)param2[1];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    auStack_18._8_4_ = *(undefined4 *)(param2[1] + 8);
    auStack_18._12_4_ = *(undefined4 *)(param2[1] + 0xc);
    if (auStack_18._12_4_ != 0) {
      *(int *)(auStack_18._12_4_ + 4) = *(int *)(auStack_18._12_4_ + 4) + 1;
    }
    iVar1 = *(int *)(param2[2] + 4);
    uStack_8 = *(undefined8 *)param2[2];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
  }
  else {
    iVar1 = unnamed_function_169(0x1e326c,param1_00 + 8);
    if (iVar1 != 0) {
      unnamed_function_175(0x1e326c,iVar1);
    }
    uStack_8 = 0;
    auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  uStack_30 = uStack_8;
  auStack_40 = auStack_18;
  auStack_50 = auStack_28;
  unnamed_function_178(param1_00,auStack_50);
  return;
}



/* F4177   WASM index 4177  Address 0x80442fc9 */

void unnamed_function_4177(int *param1,undefined4 param2)

{
  int param2_00;
  int param1_00;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  param1_00 = *param1;
  param2_00 = unnamed_function_169(0x1e326c,param1_00 + 8);
  if (param2_00 != 0) {
    unnamed_function_175(0x1e326c,param2_00);
  }
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  unnamed_function_178(param1_00,&uStack_50);
  return;
}



/* F4178   WASM index 4178  Address 0x80443078 */

void unnamed_function_4178(undefined4 *param1,int *param2,undefined1 (*param3) [16])

{
  undefined8 uVar1;
  uint *puVar2;
  undefined1 auVar3 [4];
  uint param2_00;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 (*pauVar7) [16];
  char *pcVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  char *pcVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  undefined4 *param1_00;
  undefined8 *puVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  undefined4 uVar23;
  int *piVar24;
  uint uVar25;
  uint *puVar26;
  int iVar27;
  int iVar28;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined8 uStack_1d0;
  int iStack_1c8;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  int iStack_198;
  int iStack_194;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [8];
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [8];
  undefined4 uStack_150;
  int *piStack_14c;
  undefined8 uStack_148;
  uint uStack_140;
  int *piStack_13c;
  int *piStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [8];
  undefined8 uStack_118;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined8 uStack_108;
  int iStack_100;
  undefined8 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  uint *puStack_ec;
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [12];
  undefined1 auStack_d8 [16];
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  char *pcStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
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
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar25 = 0;
  piVar16 = (int *)*param2;
  iVar27 = *piVar16;
  if (piVar16[1] == *(int *)(iVar27 + 0x78)) {
    uStack_4 = 5;
    uStack_8 = 0x13c1a9;
    uStack_28 = 0x50013c1a9;
    uVar4 = unnamed_function_7014(param3,&uStack_28);
    iVar5 = unnamed_function_7010(param3);
    if ((iVar5 != 0) && (iVar5 = unnamed_function_7010(uVar4), iVar5 != 0)) {
      uStack_c = 5;
      uStack_10 = 0x135909;
      uStack_30 = 0x500135909;
      uVar6 = unnamed_function_7014(uVar4,&uStack_30);
      iVar5 = unnamed_function_7010(uVar6);
      if (iVar5 != 0) {
        uStack_14 = 5;
        uStack_18 = 0x1341df;
        uStack_38 = 0x5001341df;
        uVar6 = unnamed_function_7014(uVar4,&uStack_38);
        iVar5 = unnamed_function_7010(uVar6);
        if (iVar5 != 0) {
          uStack_1c = 5;
          uStack_20 = 0x1341df;
          uStack_40 = 0x5001341df;
          uVar4 = unnamed_function_7014(uVar4,&uStack_40);
          iVar5 = unnamed_function_7011(uVar4);
          if (iVar5 != 0) {
            iVar5 = piVar16[1];
            uStack_6c = 5;
            uStack_70 = 0x13c1a9;
            uStack_1a0 = 0x50013c1a9;
            pauVar7 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_1a0);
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
            unnamed_function_2086(&uStack_7c);
            uStack_80 = 9;
            uStack_84 = 0x13522a;
            uStack_1a8 = 0x90013522a;
            pcVar8 = (char *)unnamed_function_7014(auStack_68,&uStack_1a8);
            if (*pcVar8 == '\x04') {
              uVar25 = unnamed_function_7011(pcVar8);
            }
            piVar9 = (int *)export::_Znwm(0x18);
            piVar9[5] = 0;
            *piVar9 = 0x190658;
            *(undefined1 (*) [16])(piVar9 + 1) = ZEXT816(0);
            piVar17 = piVar9 + 3;
            if (uVar25 == 0) {
              iStack_88 = 0;
              uStack_90 = 0;
            }
            else {
              if (0x1fffffff < uVar25) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              iVar18 = uVar25 << 3;
              iVar10 = export::_Znwm(iVar18);
              piVar9[5] = uVar25;
              piVar9[3] = iVar10;
              if (iVar18 != 0) {
                memory_fill(0,iVar18,0,iVar10);
              }
              piVar9[4] = iVar18 >> 3;
              iStack_88 = 0;
              uStack_90 = 0;
              iVar10 = 4;
              param2_00 = 0;
              do {
                uVar4 = unnamed_function_7012(pcVar8,param2_00);
                iVar18 = unnamed_function_7010(uVar4);
                if (iVar18 != 0) {
                  uVar4 = unnamed_function_7012(pcVar8,param2_00);
                  uStack_94 = 7;
                  uStack_98 = 0x1427cf;
                  uStack_1b0 = 0x7001427cf;
                  uVar4 = unnamed_function_7014(uVar4,&uStack_1b0);
                  iVar18 = unnamed_function_7010(uVar4);
                  if (iVar18 != 0) {
                    puVar13 = (undefined4 *)export::_Znwm(0x34);
                    *puVar13 = 0x17439c;
                    *(undefined1 (*) [16])(puVar13 + 1) = ZEXT816(0);
                    *(undefined1 (*) [16])(puVar13 + 5) = ZEXT816(0);
                    *(undefined1 (*) [16])(puVar13 + 9) = ZEXT816(0);
                    auStack_e4._0_4_ = puVar13;
                    auStack_e8 = (undefined1  [4])(puVar13 + 3);
                    if (uStack_90._4_4_ == iStack_88) {
                      puVar11 = (undefined4 *)unnamed_function_711(&uStack_90,auStack_e8);
                    }
                    else {
                      puVar11 = (undefined4 *)((int)uStack_90 + uStack_90._4_4_ * 8);
                      puVar11[1] = puVar13;
                      *puVar11 = puVar13 + 3;
                      puVar13[1] = puVar13[1] + 1;
                      puVar11 = puVar11 + 2;
                    }
                    uStack_90 = CONCAT44((int)puVar11 - (int)uStack_90 >> 3,(int)uStack_90);
                    uVar4 = unnamed_function_7012(pcVar8,param2_00);
                    uStack_a4 = 7;
                    uStack_a8 = 0x1427cf;
                    uStack_1b8 = 0x7001427cf;
                    pcVar12 = (char *)unnamed_function_7014(uVar4,&uStack_1b8);
                    if (*pcVar12 == '\x03') {
                      puVar15 = (undefined8 *)0x1c0b90;
                      if (*pcVar12 == '\x03') {
                        puVar15 = *(undefined8 **)(pcVar12 + 0x10);
                      }
                      if (*(char *)((int)puVar15 + 0xb) < '\0') {
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                  (auStack_d8,*(undefined4 *)puVar15,
                                   *(undefined4 *)((int)puVar15 + 4));
                      }
                      else {
                        auStack_d8._8_4_ = *(undefined4 *)(puVar15 + 1);
                        auStack_d8._0_8_ = *puVar15;
                      }
                    }
                    else {
                      unnamed_function_7024(auStack_d8,pcVar12);
                    }
                    unnamed_function_3097(&pcStack_a0,&uStack_7c,auStack_d8);
                    piVar9[1] = piVar9[1] + 1;
                    auVar3 = auStack_e8;
                    uVar4 = auStack_e4._0_4_;
                    if (auStack_e4._0_4_ != 0) {
                      *(int *)(auStack_e4._0_4_ + 4) = *(int *)(auStack_e4._0_4_ + 4) + 1;
                    }
                    iStack_ac = 0x19066c;
                    uStack_b0 = 0x1500;
                    puStack_b8 = (undefined4 *)export::_Znwm(0x14);
                    pcVar12 = pcStack_a0;
                    puStack_b8[4] = uVar4;
                    puStack_b8[3] = auVar3;
                    puStack_b8[2] = param2_00;
                    puStack_b8[1] = piVar9;
                    *puStack_b8 = piVar17;
                    if (*pcStack_a0 == '\x01') {
                      if (pcStack_a0[1] == '\0') {
                        piVar19 = (int *)(*piVar17 + iVar10);
                        iVar18 = *(int *)(pcStack_a0 + 4);
                        iVar28 = *(int *)(pcStack_a0 + 8);
                        if (iVar28 != 0) {
                          *(int *)(iVar28 + 4) = *(int *)(iVar28 + 4) + 1;
                        }
                        puVar13 = puStack_b8 + 3;
                        piVar19[-1] = iVar18;
                        piVar20 = (int *)*piVar19;
                        *piVar19 = iVar28;
                        if ((piVar20 != (int *)0x0) &&
                           (iVar18 = piVar20[1], piVar20[1] = iVar18 + -1, iVar18 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                          iVar18 = piVar20[2];
                          if ((iVar18 == 0) || (piVar20[2] = iVar18 + -1, iVar18 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                          }
                        }
                        unnamed_function_192(puVar13);
                      }
                    }
                    else {
                      if (*(int *)(pcStack_a0 + 0x1c) == *(int *)(pcStack_a0 + 0x20)) {
                        puVar15 = (undefined8 *)unnamed_function_180(pcStack_a0 + 0x18,&puStack_b8);
                      }
                      else {
                        puVar15 = (undefined8 *)
                                  (*(int *)(pcStack_a0 + 0x18) + *(int *)(pcStack_a0 + 0x1c) * 0x10)
                        ;
                        *puVar15 = CONCAT44(uStack_b4,puStack_b8);
                        *(undefined4 *)(puVar15 + 1) = uStack_b0;
                        *(int *)((int)puVar15 + 0xc) = iStack_ac;
                        if (*(int *)(iStack_ac + 4) != 0) {
                          uStack_b0 = 0;
                          iStack_ac = 0x1743cc;
                        }
                        puVar15 = puVar15 + 2;
                      }
                      *(int *)(pcVar12 + 0x1c) = (int)puVar15 - *(int *)(pcVar12 + 0x18) >> 4;
                    }
                    auVar3 = auStack_e8;
                    uVar4 = auStack_e4._0_4_;
                    if (auStack_e4._0_4_ != 0) {
                      *(int *)(auStack_e4._0_4_ + 4) = *(int *)(auStack_e4._0_4_ + 4) + 1;
                    }
                    iStack_bc = 0x19067c;
                    uStack_c0 = 0x1501;
                    puStack_c8 = (undefined4 *)export::_Znwm(8);
                    pcVar12 = pcStack_a0;
                    puStack_c8[1] = uVar4;
                    *puStack_c8 = auVar3;
                    if (*pcStack_a0 == '\x01') {
                      if (pcStack_a0[1] == '\x01') {
                        unnamed_function_192(puStack_c8);
                      }
                    }
                    else {
                      if (*(int *)(pcStack_a0 + 0x28) == *(int *)(pcStack_a0 + 0x2c)) {
                        puVar15 = (undefined8 *)unnamed_function_180(pcStack_a0 + 0x24,&puStack_c8);
                      }
                      else {
                        puVar15 = (undefined8 *)
                                  (*(int *)(pcStack_a0 + 0x24) + *(int *)(pcStack_a0 + 0x28) * 0x10)
                        ;
                        *puVar15 = CONCAT44(uStack_c4,puStack_c8);
                        *(undefined4 *)(puVar15 + 1) = uStack_c0;
                        *(int *)((int)puVar15 + 0xc) = iStack_bc;
                        if (*(int *)(iStack_bc + 4) != 0) {
                          uStack_c0 = 0;
                          iStack_bc = 0x1743cc;
                        }
                        puVar15 = puVar15 + 2;
                      }
                      *(int *)(pcVar12 + 0x28) = (int)puVar15 - *(int *)(pcVar12 + 0x24) >> 4;
                    }
                    if (*(uint *)(iStack_bc + 4) != 0) {
                      (**(code **)((ulonglong)*(uint *)(iStack_bc + 4) * 4))(puStack_c8);
                    }
                    if (*(uint *)(iStack_ac + 4) != 0) {
                      (**(code **)((ulonglong)*(uint *)(iStack_ac + 4) * 4))(puStack_b8);
                    }
                    piVar19 = piStack_9c;
                    if ((piStack_9c != (int *)0x0) &&
                       (iVar18 = piStack_9c[1], piStack_9c[1] = iVar18 + -1, iVar18 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
                      iVar18 = piVar19[2];
                      if ((iVar18 == 0) || (piVar19[2] = iVar18 + -1, iVar18 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                      }
                    }
                    if (auStack_d8[0xb] < '\0') {
                      unnamed_function_14769(auStack_d8._0_4_);
                    }
                    uVar4 = auStack_e4._0_4_;
                    if (((int *)auStack_e4._0_4_ != (int *)0x0) &&
                       (iVar18 = *(int *)(auStack_e4._0_4_ + 4),
                       *(int *)(auStack_e4._0_4_ + 4) = iVar18 + -1, iVar18 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e4._0_4_ + 8) * 4))
                                (auStack_e4._0_4_);
                      iVar18 = *(int *)(uVar4 + 8);
                      if ((iVar18 == 0) || (*(int *)(uVar4 + 8) = iVar18 + -1, iVar18 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
                      }
                    }
                  }
                }
                iVar10 = iVar10 + 8;
                param2_00 = param2_00 + 1;
              } while (param2_00 != uVar25);
            }
            auStack_d8 = *(undefined1 (*) [16])(piVar16 + 2);
            iVar10 = piVar16[6];
            piVar19 = (int *)piVar16[7];
            if (piVar19 != (int *)0x0) {
              piVar19[1] = piVar19[1] + 1;
            }
            iVar18 = piVar16[8];
            piVar20 = (int *)piVar16[9];
            if (piVar20 != (int *)0x0) {
              piVar20[1] = piVar20[1] + 1;
            }
            piVar21 = (int *)piVar16[0xb];
            uVar1 = *(undefined8 *)(piVar16 + 10);
            if (piVar21 != (int *)0x0) {
              piVar21[1] = piVar21[1] + 1;
            }
            _auStack_e8 = *param3;
            uVar4 = *(undefined4 *)param3[1];
            piVar16 = *(int **)(param3[1] + 4);
            if (piVar16 != (int *)0x0) {
              piVar16[1] = piVar16[1] + 1;
            }
            uVar6 = *(undefined4 *)(param3[1] + 8);
            piVar22 = *(int **)(param3[1] + 0xc);
            if (piVar22 != (int *)0x0) {
              piVar22[1] = piVar22[1] + 1;
            }
            uVar23 = *(undefined4 *)param3[2];
            piVar24 = *(int **)(param3[2] + 4);
            if (piVar24 != (int *)0x0) {
              piVar24[1] = piVar24[1] + 1;
            }
            unnamed_function_6982(&pcStack_a0,&uStack_90);
            auStack_180._4_4_ = piVar19;
            auStack_180._0_4_ = iVar10;
            auStack_190 = auStack_d8;
            if (piVar19 != (int *)0x0) {
              piVar19[1] = piVar19[1] + 1;
            }
            uStack_178._0_4_ = iVar18;
            uStack_178._4_4_ = piVar20;
            if (piVar20 != (int *)0x0) {
              piVar20[1] = piVar20[1] + 1;
            }
            if (piVar21 != (int *)0x0) {
              piVar21[1] = piVar21[1] + 1;
            }
            auStack_168 = auStack_68;
            auStack_158._4_4_ = piStack_54;
            auStack_158._0_4_ = uStack_58;
            if (piStack_54 != (int *)0x0) {
              piStack_54[1] = piStack_54[1] + 1;
            }
            uStack_150 = uStack_50;
            piStack_14c = piStack_4c;
            if (piStack_4c != (int *)0x0) {
              piStack_4c[1] = piStack_4c[1] + 1;
            }
            uStack_148 = CONCAT44(piStack_44,uStack_48);
            if (piStack_44 != (int *)0x0) {
              piStack_44[1] = piStack_44[1] + 1;
            }
            piVar9[1] = piVar9[1] + 1;
            auStack_130 = _auStack_e8;
            auStack_120._4_4_ = piVar16;
            auStack_120._0_4_ = uVar4;
            if (piVar16 != (int *)0x0) {
              piVar16[1] = piVar16[1] + 1;
            }
            uStack_118._0_4_ = uVar6;
            uStack_118._4_4_ = piVar22;
            if (piVar22 != (int *)0x0) {
              piVar22[1] = piVar22[1] + 1;
            }
            if (piVar24 != (int *)0x0) {
              piVar24[1] = piVar24[1] + 1;
            }
            iStack_198 = iVar27;
            iStack_194 = iVar5;
            uStack_170 = uVar1;
            uStack_140 = uVar25;
            piStack_13c = piVar17;
            piStack_138 = piVar9;
            uStack_110 = uVar23;
            piStack_10c = piVar24;
            if (uStack_74 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_108,uStack_7c,uStack_78);
            }
            else {
              iStack_100 = uStack_74;
              uStack_108 = CONCAT44(uStack_78,uStack_7c);
            }
            puStack_ec = (uint *)0x1906ec;
            uStack_f0 = 0x1502;
            puStack_f8 = (undefined8 *)export::_Znwm(0xa0);
            *puStack_f8 = CONCAT44(iStack_194,iStack_198);
            *(undefined1 (*) [16])(puStack_f8 + 1) = auStack_190;
            *(undefined1 (*) [16])(puStack_f8 + 3) = _auStack_180;
            puStack_f8[5] = uStack_170;
            *(undefined1 (*) [16])(puStack_f8 + 6) = auStack_168;
            *(undefined1 (*) [16])(puStack_f8 + 8) = _auStack_158;
            puStack_f8[10] = uStack_148;
            _auStack_180 = ZEXT816(0);
            uStack_170 = 0;
            _auStack_158 = ZEXT816(0);
            uStack_148 = 0;
            *(uint *)(puStack_f8 + 0xb) = uStack_140;
            *(int **)((int)puStack_f8 + 0x5c) = piStack_13c;
            *(int **)(puStack_f8 + 0xc) = piStack_138;
            piStack_13c = (int *)0x0;
            piStack_138 = (int *)0x0;
            *(undefined1 (*) [16])(puStack_f8 + 0xd) = auStack_130;
            *(undefined1 (*) [16])(puStack_f8 + 0xf) = _auStack_120;
            _auStack_120 = ZEXT816(0);
            *(undefined4 *)(puStack_f8 + 0x11) = uStack_110;
            *(int **)((int)puStack_f8 + 0x8c) = piStack_10c;
            uStack_110 = 0;
            piStack_10c = (int *)0x0;
            *(int *)(puStack_f8 + 0x13) = iStack_100;
            puStack_f8[0x12] = uStack_108;
            iStack_100 = 0;
            uStack_108 = 0;
            puVar13 = (undefined4 *)export::_Znwm(0x34);
            puVar2 = puStack_ec;
            uVar4 = uStack_f0;
            *(undefined1 (*) [16])(puVar13 + 9) = ZEXT816(0);
            *(undefined1 (*) [16])(puVar13 + 5) = ZEXT816(0);
            *(undefined8 *)(puVar13 + 3) = 0;
            *(undefined8 *)(puVar13 + 1) = 1;
            *puVar13 = 0x1746f0;
            param1[1] = puVar13;
            puVar11 = puVar13 + 3;
            *param1 = puVar11;
            puVar15 = puStack_f8;
            if (*puStack_ec != 0) {
              puVar15 = (undefined8 *)(**(code **)((ulonglong)*puStack_ec * 4))(puStack_f8);
            }
            iVar27 = 0x1906ac;
            iStack_1d4 = 0x1906ac;
            uStack_1d8 = 0x1503;
            puStack_1e0 = (undefined4 *)export::_Znwm(0x18);
            pcVar8 = pcStack_a0;
            puStack_1e0[3] = uStack_f4;
            puStack_1e0[2] = puVar15;
            puStack_1e0[1] = puVar13;
            *puStack_1e0 = puVar11;
            puStack_1e0[5] = puVar2;
            puStack_1e0[4] = uVar4;
            uVar25 = puVar2[1];
            if (*pcStack_a0 == '\x01') {
              if (pcStack_a0[1] == '\0') {
                unnamed_function_4198(puStack_1e0,pcStack_a0 + 2);
              }
            }
            else {
              if (*(int *)(pcStack_a0 + 0x14) == *(int *)(pcStack_a0 + 0x18)) {
                puVar14 = (undefined8 *)unnamed_function_180(pcStack_a0 + 0x10,&puStack_1e0);
              }
              else {
                puVar14 = (undefined8 *)
                          (*(int *)(pcStack_a0 + 0x10) + *(int *)(pcStack_a0 + 0x14) * 0x10);
                *puVar14 = CONCAT44(uStack_1dc,puStack_1e0);
                *(undefined4 *)(puVar14 + 1) = uStack_1d8;
                *(int *)((int)puVar14 + 0xc) = iStack_1d4;
                if (*(int *)(iStack_1d4 + 4) != 0) {
                  uStack_1d8 = 0;
                  iStack_1d4 = 0x1743cc;
                }
                puVar14 = puVar14 + 2;
              }
              *(int *)(pcVar8 + 0x14) = (int)puVar14 - *(int *)(pcVar8 + 0x10) >> 4;
              iVar27 = iStack_1d4;
            }
            if (*(uint *)(iVar27 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iVar27 + 4) * 4))(puStack_1e0);
            }
            puVar26 = (uint *)0x1743cc;
            if (uVar25 == 0) {
              puVar26 = puVar2;
            }
            if (puVar26[1] != 0) {
              (**(code **)((ulonglong)puVar26[1] * 4))(puVar15);
            }
            puVar13[1] = puVar13[1] + 1;
            iVar27 = 0x1906bc;
            iStack_1e4 = 0x1906bc;
            uStack_1e8 = 0x1504;
            param1_00 = (undefined4 *)export::_Znwm(8);
            param1_00[1] = puVar13;
            *param1_00 = puVar11;
            puStack_1f0 = param1_00;
            if (*pcStack_a0 == '\x01') {
              if (pcStack_a0[1] == '\x01') {
                if (pcStack_a0[0xf] < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_1d0,*(undefined4 *)(pcStack_a0 + 4),
                             *(undefined4 *)(pcStack_a0 + 8));
                }
                else {
                  iStack_1c8 = *(int *)(pcStack_a0 + 0xc);
                  uStack_1d0 = *(undefined8 *)(pcStack_a0 + 4);
                }
                unnamed_function_193(param1_00,&uStack_1d0);
                if (iStack_1c8 < 0) {
                  unnamed_function_14769((undefined4)uStack_1d0);
                }
              }
            }
            else {
              if (*(int *)(pcStack_a0 + 0x20) == *(int *)(pcStack_a0 + 0x24)) {
                puVar15 = (undefined8 *)unnamed_function_180(pcStack_a0 + 0x1c,&puStack_1f0);
              }
              else {
                puVar15 = (undefined8 *)
                          (*(int *)(pcStack_a0 + 0x1c) + *(int *)(pcStack_a0 + 0x20) * 0x10);
                *(undefined4 *)((int)puVar15 + 0xc) = 0x1906bc;
                *puVar15 = CONCAT44(uStack_1ec,param1_00);
                *(undefined4 *)(puVar15 + 1) = 0x1504;
                iStack_1e4 = 0x1743cc;
                uStack_1e8 = 0;
                puVar15 = puVar15 + 2;
              }
              *(int *)(pcStack_a0 + 0x20) = (int)puVar15 - *(int *)(pcStack_a0 + 0x1c) >> 4;
              iVar27 = iStack_1e4;
            }
            if (*(uint *)(iVar27 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iVar27 + 4) * 4))(puStack_1f0);
            }
            if (puStack_ec[1] != 0) {
              (**(code **)((ulonglong)puStack_ec[1] * 4))(puStack_f8);
            }
            unnamed_function_4196(&iStack_198);
            if ((piStack_9c != (int *)0x0) &&
               (iVar27 = piStack_9c[1], piStack_9c[1] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
              iVar27 = piStack_9c[2];
              if ((iVar27 == 0) || (piStack_9c[2] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(piStack_9c);
              }
            }
            if ((piVar24 != (int *)0x0) &&
               (iVar27 = piVar24[1], piVar24[1] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
              iVar27 = piVar24[2];
              if ((iVar27 == 0) || (piVar24[2] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
              }
            }
            if ((piVar22 != (int *)0x0) &&
               (iVar27 = piVar22[1], piVar22[1] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
              iVar27 = piVar22[2];
              if ((iVar27 == 0) || (piVar22[2] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
              }
            }
            if ((piVar16 != (int *)0x0) &&
               (iVar27 = piVar16[1], piVar16[1] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
              iVar27 = piVar16[2];
              if ((iVar27 == 0) || (piVar16[2] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
              }
            }
            if ((piVar21 != (int *)0x0) &&
               (iVar27 = piVar21[1], piVar21[1] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
              iVar27 = piVar21[2];
              if ((iVar27 == 0) || (piVar21[2] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
              }
            }
            if ((piVar20 != (int *)0x0) &&
               (iVar27 = piVar20[1], piVar20[1] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
              iVar27 = piVar20[2];
              if ((iVar27 == 0) || (piVar20[2] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            if ((piVar19 != (int *)0x0) &&
               (iVar27 = piVar19[1], piVar19[1] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
              iVar27 = piVar19[2];
              if ((iVar27 == 0) || (piVar19[2] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
              }
            }
            iVar27 = (int)uStack_90;
            if ((int)uStack_90 != 0) {
              iVar5 = (int)uStack_90;
              if (uStack_90._4_4_ != 0) {
                iVar10 = (int)uStack_90 + -4;
                iVar5 = uStack_90._4_4_ << 3;
                do {
                  piVar16 = *(int **)(iVar5 + iVar10);
                  if ((piVar16 != (int *)0x0) &&
                     (iVar18 = piVar16[1], piVar16[1] = iVar18 + -1, iVar18 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
                    iVar18 = piVar16[2];
                    if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
                    }
                  }
                  iVar5 = iVar5 + -8;
                } while (iVar5 != 0);
                iVar5 = (int)uStack_90;
              }
              uStack_90 = CONCAT44(iVar27 - iVar5 >> 3,(int)uStack_90);
              unnamed_function_14769(iVar5);
            }
            iVar27 = piVar9[1];
            piVar9[1] = iVar27 + -1;
            if (iVar27 == 0) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
              iVar27 = piVar9[2];
              if ((iVar27 == 0) || (piVar9[2] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
              }
            }
            if (uStack_74._3_1_ < '\0') {
              unnamed_function_14769(uStack_7c);
            }
            piVar16 = piStack_44;
            if ((piStack_44 != (int *)0x0) &&
               (iVar27 = piStack_44[1], piStack_44[1] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
              iVar27 = piVar16[2];
              if ((iVar27 == 0) || (piVar16[2] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
              }
            }
            piVar16 = piStack_4c;
            if ((piStack_4c != (int *)0x0) &&
               (iVar27 = piStack_4c[1], piStack_4c[1] = iVar27 + -1, iVar27 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
              iVar27 = piVar16[2];
              if ((iVar27 == 0) || (piVar16[2] = iVar27 + -1, iVar27 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
              }
            }
            piVar16 = piStack_54;
            if (piStack_54 == (int *)0x0) {
              return;
            }
            iVar27 = piStack_54[1];
            piStack_54[1] = iVar27 + -1;
            if (iVar27 != 0) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
            iVar27 = piVar16[2];
            if ((iVar27 != 0) && (piVar16[2] = iVar27 + -1, iVar27 != 0)) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
            return;
          }
        }
      }
    }
    unnamed_function_4175(param1,iVar27,piVar16 + 2,piVar16[1],param3,piVar16 + 0xc);
  }
  else {
    puVar13 = (undefined4 *)export::_Znwm(0x34);
    *puVar13 = 0x1746f0;
    *(undefined1 (*) [16])(puVar13 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar13 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar13 + 9) = ZEXT816(0);
    param1[1] = puVar13;
    *param1 = puVar13 + 3;
    unnamed_function_322(param1,0);
  }
  return;
}



/* F4179   WASM index 4179  Address 0x804444cb */

/* WARNING: Removing unreachable block (ram,0x8044471c) */
/* WARNING: Removing unreachable block (ram,0x8044472f) */
/* WARNING: Removing unreachable block (ram,0x80444747) */
/* WARNING: Removing unreachable block (ram,0x80444753) */
/* WARNING: Removing unreachable block (ram,0x80444745) */
/* WARNING: Removing unreachable block (ram,0x80444756) */
/* WARNING: Removing unreachable block (ram,0x8044472d) */

void unnamed_function_4179(undefined4 param1,undefined4 *param2)

{
  undefined8 uVar1;
  int *piVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uStack_54;
  int iStack_4c;
  undefined4 *apuStack_48 [2];
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [4];
  int *piStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  uVar3 = param2[0xc];
  if ((uint)param2[3] <= uVar3) {
    auStack_10 = ZEXT816(0);
    auStack_20 = ZEXT816(0);
    unnamed_function_4220(param1,auStack_20);
    if (auStack_10[0xb] < '\0') {
      unnamed_function_14769(auStack_10._0_4_);
    }
    uVar5 = auStack_20._4_4_;
    if (((int *)auStack_20._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
      iVar6 = *(int *)(uVar5 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
      }
    }
    return;
  }
  param2[0xc] = uVar3 + 1;
  puVar4 = (undefined8 *)(param2[2] + uVar3 * 0xc);
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
  }
  else {
    iStack_28 = *(int *)(puVar4 + 1);
    uStack_30 = *puVar4;
  }
  if (param2[1] != 0) {
    uVar5 = *param2;
    piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param2[1]);
    if (piVar2 != (int *)0x0) {
      unnamed_function_2102(auStack_38,&uStack_30,param2 + 5,0);
      piVar2[1] = piVar2[1] + 1;
      if (iStack_28 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_54,(undefined4)uStack_30,uStack_30._4_4_);
      }
      else {
        iStack_4c = iStack_28;
        uStack_54 = uStack_30;
      }
      iStack_3c = 0x19058c;
      uStack_40 = 0x14f7;
      apuStack_48[0] = (undefined4 *)export::_Znwm(0x14);
      iVar6 = iStack_4c;
      uVar1 = uStack_54;
      apuStack_48[0][1] = piVar2;
      *apuStack_48[0] = uVar5;
      uStack_54 = 0;
      *(undefined8 *)(apuStack_48[0] + 2) = uVar1;
      iStack_4c = 0;
      apuStack_48[0][4] = iVar6;
      unnamed_function_4222(param1,auStack_38,apuStack_48);
      if (*(uint *)(iStack_3c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(apuStack_48[0]);
      }
      if (iStack_4c < 0) {
        unnamed_function_14769((undefined4)uStack_54);
      }
      if ((piStack_34 != (int *)0x0) &&
         (iVar6 = piStack_34[1], piStack_34[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar6 = piStack_34[2];
        if ((iVar6 == 0) || (piStack_34[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
        }
      }
      iVar6 = piVar2[1];
      piVar2[1] = iVar6 + -1;
      if (iVar6 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      if (-1 < iStack_28) {
        return;
      }
      unnamed_function_14769((undefined4)uStack_30);
      return;
    }
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F4180   WASM index 4180  Address 0x8044482e */

void unnamed_function_4180(undefined4 *param1,undefined4 *param2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 *puVar4;
  char *pcVar5;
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
  
  puVar2 = (undefined4 *)export::_Znwm(0x60);
  *puVar2 = 0x1904b8;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar4 = puVar2 + 4;
  memory_fill(0,0x50,0,puVar4);
  param1[1] = puVar2;
  *param1 = puVar4;
  puVar2[1] = puVar2[1] + 1;
  iStack_14 = 0x1904dc;
  uStack_18 = 0x14f8;
  puStack_20 = (undefined4 *)export::_Znwm(8);
  puStack_20[1] = puVar2;
  *puStack_20 = puVar4;
  pcVar5 = (char *)*param2;
  if (*pcVar5 == '\x01') {
    if (pcVar5[1] == '\0') {
      unnamed_function_4219(puStack_20,pcVar5 + 8);
    }
  }
  else {
    if (*(int *)(pcVar5 + 0x38) == *(int *)(pcVar5 + 0x3c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar5 + 0x34,&puStack_20);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar5 + 0x34) + *(int *)(pcVar5 + 0x38) * 0x10);
      *puVar3 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar3 + 1) = uStack_18;
      *(int *)((int)puVar3 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar5 + 0x38) = (int)puVar3 - *(int *)(pcVar5 + 0x34) >> 4;
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x1904ec;
  iStack_24 = 0x1904ec;
  uStack_28 = 0x14f9;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar2;
  *param1_00 = puVar4;
  pcVar5 = (char *)*param2;
  puStack_30 = param1_00;
  if (*pcVar5 == '\x01') {
    if (pcVar5[1] == '\x01') {
      if (pcVar5[0x33] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar5 + 0x28),*(undefined4 *)(pcVar5 + 0x2c));
      }
      else {
        iStack_8 = *(int *)(pcVar5 + 0x30);
        uStack_10 = *(undefined8 *)(pcVar5 + 0x28);
      }
      unnamed_function_1907(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar5 + 0x44) == *(int *)(pcVar5 + 0x48)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar5 + 0x40,&puStack_30);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar5 + 0x40) + *(int *)(pcVar5 + 0x44) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x1904ec;
      *puVar3 = CONCAT44(uStack_2c,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x14f9;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar5 + 0x44) = (int)puVar3 - *(int *)(pcVar5 + 0x40) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  return;
}



/* F4181   WASM index 4181  Address 0x80444ab2 */

void unnamed_function_4181(undefined4 *param1,undefined4 *param2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined8 *param1_00;
  undefined8 *param2_00;
  int param3;
  
  uVar1 = *param2;
  puVar2 = (undefined4 *)*param1;
  puVar3 = (undefined4 *)*puVar2;
  iVar4 = param2[1];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *puVar3 = uVar1;
  piVar5 = (int *)puVar3[1];
  puVar3[1] = iVar4;
  if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar4 = piVar5[2];
    if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  *(undefined8 *)(puVar3 + 2) = *(undefined8 *)(param2 + 2);
  if (param2 != puVar3) {
    param1_00 = (undefined8 *)(puVar3 + 4);
    iVar4 = (int)*(char *)((int)param2 + 0x1b);
    if (*(char *)((int)puVar3 + 0x1b) < '\0') {
      param2_00 = (undefined8 *)param2[4];
      if (-1 < iVar4) {
        param2_00 = (undefined8 *)(param2 + 4);
      }
      param3 = param2[5];
      if (-1 < iVar4) {
        param3 = iVar4;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,param2_00,param3);
    }
    else if (iVar4 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,param2[4],param2[5]);
    }
    else {
      puVar3[6] = param2[6];
      *param1_00 = *(undefined8 *)(param2 + 4);
    }
  }
  *(undefined1 *)(puVar3 + 7) = *(undefined1 *)(param2 + 7);
  unnamed_function_4185(puVar2 + 2);
  return;
}



/* F4182   WASM index 4182  Address 0x80444bdc */

void unnamed_function_4182(undefined4 *param1,ulonglong *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *param1_00;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  ulonglong uStack_10;
  uint uStack_8;
  
  piVar2 = (int *)*param1;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,(int)*param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    uStack_8 = (uint)param2[1];
    uStack_10 = *param2;
  }
  pcVar3 = (char *)*piVar2;
  if (*pcVar3 == '\0') {
    pcVar3[0] = '\x01';
    pcVar3[1] = '\x01';
    if (pcVar3[0x17] < '\0') {
      unnamed_function_14769(*(undefined4 *)(pcVar3 + 0xc));
    }
    *(uint *)(pcVar3 + 0x14) = uStack_8;
    *(ulonglong *)(pcVar3 + 0xc) = uStack_10;
    uStack_8 = uStack_8 & 0xffffff;
    uStack_10 = uStack_10 & 0xffffffffffffff00;
    iVar4 = *piVar2;
    param1_00 = *(undefined4 **)(iVar4 + 0x24);
    *(undefined4 *)(iVar4 + 0x24) = 0;
    iVar5 = *(int *)(iVar4 + 0x28);
    *(undefined8 *)(iVar4 + 0x28) = 0;
    puVar6 = *(undefined4 **)(iVar4 + 0x18);
    iVar9 = *(int *)(iVar4 + 0x1c);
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
      puVar1 = *(undefined4 **)(iVar4 + 0x18);
    }
    *(int *)(iVar4 + 0x1c) = (int)puVar6 - (int)puVar1 >> 4;
    if (iVar5 == 0) {
      if (param1_00 == (undefined4 *)0x0) goto code_r0x80444ec9;
    }
    else {
      uVar7 = iVar5 * 0x10 - 0x10;
      uVar8 = (uVar7 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar8 != 0) {
        iVar4 = uVar8 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*piVar2 + 0xc);
          puVar1 = puVar1 + 4;
          iVar4 = iVar4 + -0x10;
        } while (iVar4 != 0);
      }
      puVar6 = param1_00 + iVar5 * 4;
      if (0x2f < uVar7) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*piVar2 + 0xc);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*piVar2 + 0xc);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*piVar2 + 0xc);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*piVar2 + 0xc);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar6);
      }
      if (param1_00 == (undefined4 *)0x0) goto code_r0x80444ec9;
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
    }
    unnamed_function_14769(param1_00);
  }
code_r0x80444ec9:
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F4183   WASM index 4183  Address 0x80444eec */

void unnamed_function_4183(undefined1 *param1,char *param2,undefined8 *param3)

{
  undefined4 *puVar1;
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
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
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined8 uStack_98;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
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
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
  uStack_4 = 3;
  uStack_8 = 0x12eab4;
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
  auStack_e8 = ZEXT816(0);
  puStack_20 = puStack_1c + 3;
  uStack_40 = 0;
  iStack_38 = 0;
  auStack_100._1_7_ = uStack_2f;
  auStack_100[0] = uStack_30;
  auStack_100._8_8_ = uStack_28;
  uStack_d8 = CONCAT44(uStack_4,uStack_8);
  uStack_f0 = CONCAT44(puStack_1c,puStack_20);
  auStack_18 = auStack_e8;
  unnamed_function_7016(param1,&uStack_d8,auStack_100);
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  if (*param2 == '\x01') {
    uStack_44 = 6;
    uStack_48 = 0x13b139;
    uStack_70 = 2;
    uStack_60 = 0;
    uStack_68 = 0x3ff0000000000000;
    auStack_58 = ZEXT816(0);
    uStack_158 = 0x3ff0000000000000;
    uStack_150 = 0;
    auStack_148 = ZEXT816(0);
    uStack_138 = 0x60013b139;
    uStack_160 = CONCAT71(uStack_6f,2);
    unnamed_function_7016(param1,&uStack_138,&uStack_160);
    uStack_74 = 6;
    uStack_78 = 0x144557;
    uStack_98 = 0;
    uStack_a0 = 3;
    puStack_8c = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_8c + 0x17) = 9;
    *puStack_8c = 0x174328;
    *(undefined8 *)(puStack_8c + 1) = 0;
    *(undefined1 *)((int)puStack_8c + 0x15) = 0;
    *(undefined1 *)(puStack_8c + 5) = uRam00146a75;
    *(undefined8 *)(puStack_8c + 3) = uRam00146a6d;
    puStack_90 = puStack_8c + 3;
    auStack_88 = ZEXT816(0);
    auStack_178 = ZEXT816(0);
    uStack_168 = CONCAT44(uStack_74,uStack_78);
    auStack_190._1_7_ = uStack_9f;
    auStack_190[0] = uStack_a0;
    auStack_190._8_8_ = uStack_98;
    uStack_180 = CONCAT44(puStack_8c,puStack_90);
    unnamed_function_7016(param1,&uStack_168,auStack_190);
  }
  else {
    uStack_a4 = 6;
    uStack_a8 = 0x143a31;
    uStack_d0 = 1;
    uStack_c0 = 0;
    uStack_c8 = 0x3ff0000000000000;
    auStack_b8 = ZEXT816(0);
    uStack_128 = 0x3ff0000000000000;
    uStack_120 = 0;
    auStack_118 = ZEXT816(0);
    uStack_108 = 0x600143a31;
    uStack_130 = CONCAT71(uStack_cf,1);
    unnamed_function_7016(param1,&uStack_108,&uStack_130);
  }
  return;
}



/* F4184   WASM index 4184  Address 0x804452b8 */

void unnamed_function_4184(int *param1,undefined4 *param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  uVar1 = *param2;
  piVar2 = (int *)*param1;
  iVar3 = *piVar2;
  iVar4 = param2[1];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(iVar3 + 0x20) = uVar1;
  piVar5 = *(int **)(iVar3 + 0x24);
  *(int *)(iVar3 + 0x24) = iVar4;
  if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  unnamed_function_4185(piVar2 + 2);
  return;
}



/* F4185   WASM index 4185  Address 0x80445355 */

void unnamed_function_4185(int *param1)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 *param1_00;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  
  iVar9 = *(int *)param1[4] + -1;
  *(int *)param1[4] = iVar9;
  if (iVar9 == 0) {
    iVar9 = param1[2];
    piVar2 = (int *)param1[3];
    if (piVar2 == (int *)0x0) {
      pcVar3 = (char *)*param1;
      if (*pcVar3 != '\0') {
        return;
      }
    }
    else {
      piVar2[1] = piVar2[1] + 1;
      pcVar3 = (char *)*param1;
      if (*pcVar3 != '\0') {
        iVar9 = piVar2[1];
        piVar2[1] = iVar9 + -1;
        if (iVar9 != 0) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar9 = piVar2[2];
        if ((iVar9 != 0) && (piVar2[2] = iVar9 + -1, iVar9 != 0)) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        return;
      }
    }
    *(int *)(pcVar3 + 4) = iVar9;
    *pcVar3 = '\x01';
    piVar4 = *(int **)(pcVar3 + 8);
    *(int **)(pcVar3 + 8) = piVar2;
    if ((piVar4 != (int *)0x0) && (iVar9 = piVar4[1], piVar4[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar9 = piVar4[2];
      if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    iVar9 = *param1;
    param1_00 = *(undefined4 **)(iVar9 + 0x18);
    *(undefined4 *)(iVar9 + 0x18) = 0;
    iVar5 = *(int *)(iVar9 + 0x1c);
    *(undefined8 *)(iVar9 + 0x1c) = 0;
    puVar6 = *(undefined4 **)(iVar9 + 0x24);
    iVar10 = *(int *)(iVar9 + 0x28);
    puVar1 = puVar6;
    if (iVar10 != 0) {
      puVar11 = puVar6 + iVar10 * 4;
      uVar7 = iVar10 * 0x10 - 0x10;
      puVar1 = puVar11;
      if ((uVar7 & 0x10) == 0) {
        puVar1 = puVar11 + -4;
        if (*(uint *)(puVar11[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar11[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar7 != 0) {
        do {
          puVar11 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar11);
          }
          puVar1 = puVar11;
        } while (puVar11 != puVar6);
      }
      puVar1 = *(undefined4 **)(iVar9 + 0x24);
    }
    *(int *)(iVar9 + 0x28) = (int)puVar6 - (int)puVar1 >> 4;
    if (iVar5 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x804456b7:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar7 = iVar5 * 0x10 - 0x10;
      uVar8 = (uVar7 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar8 != 0) {
        iVar9 = uVar8 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          puVar1 = puVar1 + 4;
          iVar9 = iVar9 + -0x10;
        } while (iVar9 != 0);
      }
      puVar6 = param1_00 + iVar5 * 4;
      if (0x2f < uVar7) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 4);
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
        goto code_r0x804456b7;
      }
    }
  }
  return;
}



/* F4186   WASM index 4186  Address 0x804456bf */

void unnamed_function_4186(int *param1,undefined4 *param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  uVar1 = *param2;
  piVar2 = (int *)*param1;
  iVar3 = *piVar2;
  iVar4 = param2[1];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(iVar3 + 0x28) = uVar1;
  piVar5 = *(int **)(iVar3 + 0x2c);
  *(int *)(iVar3 + 0x2c) = iVar4;
  if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  unnamed_function_4185(piVar2 + 2);
  return;
}



/* F4187   WASM index 4187  Address 0x8044575c */

undefined8 * unnamed_function_4187(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x70);
  *puVar1 = *param1;
  if (*(char *)((int)param1 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 1,*(undefined4 *)(param1 + 1),*(undefined4 *)((int)param1 + 0xc));
  }
  else {
    *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param1 + 2);
    puVar1[1] = param1[1];
  }
  *(undefined1 (*) [16])(puVar1 + 3) = *(undefined1 (*) [16])(param1 + 3);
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
  *(undefined1 (*) [16])(puVar1 + 9) = *(undefined1 (*) [16])(param1 + 9);
  *(undefined4 *)(puVar1 + 0xb) = *(undefined4 *)(param1 + 0xb);
  iVar2 = *(int *)((int)param1 + 0x5c);
  *(int *)((int)puVar1 + 0x5c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 0xc) = *(undefined4 *)(param1 + 0xc);
  iVar2 = *(int *)((int)param1 + 100);
  *(int *)((int)puVar1 + 100) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 0xd) = *(undefined4 *)(param1 + 0xd);
  iVar2 = *(int *)((int)param1 + 0x6c);
  *(int *)((int)puVar1 + 0x6c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F4188   WASM index 4188  Address 0x804458c5 */

void unnamed_function_4188(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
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
  
  puVar6 = (undefined4 *)*param1;
  (**(code **)((ulonglong)(uint)puVar6[4] * 4))(&pcStack_18,puVar6 + 2,param2);
  uVar4 = *puVar6;
  iVar5 = puVar6[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iStack_1c = 0x190758;
  uStack_20 = 0x14fa;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_322(puStack_28,(uint)(byte)pcStack_18[2]);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x14) == *(int *)(pcStack_18 + 0x18)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x10,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x10) + *(int *)(pcStack_18 + 0x14) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x14) = (int)puVar3 - *(int *)(pcVar1 + 0x10) >> 4;
  }
  uVar4 = *puVar6;
  iVar5 = puVar6[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x190768;
  iStack_2c = 0x190768;
  uStack_30 = 0x14fb;
  puVar6 = (undefined4 *)export::_Znwm(8);
  puVar6[1] = iVar5;
  *puVar6 = uVar4;
  puStack_38 = puVar6;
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
      unnamed_function_193(puVar6,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x20) == *(int *)(pcStack_18 + 0x24)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x1c,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x1c) + *(int *)(pcStack_18 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x190768;
      *puVar3 = CONCAT44(uStack_34,puVar6);
      *(undefined4 *)(puVar3 + 1) = 0x14fb;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x20) = (int)puVar3 - *(int *)(pcStack_18 + 0x1c) >> 4;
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



/* F4189   WASM index 4189  Address 0x80445ba8 */

void unnamed_function_4189(undefined4 *param1,int *param2,int *param3)

{
  char cVar1;
  int *piVar2;
  double *pdVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  double *pdVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  double dVar14;
  int *piVar15;
  undefined4 *puVar16;
  int *piVar17;
  int *piVar18;
  undefined4 uVar19;
  uint uVar20;
  undefined8 *puVar21;
  int *piVar22;
  int *piVar23;
  undefined8 *puVar24;
  int *piVar25;
  undefined8 **ppuVar26;
  int iVar27;
  char *pcVar28;
  uint uVar29;
  undefined1 uVar30;
  char cVar31;
  undefined1 uVar32;
  char cVar33;
  undefined2 uVar34;
  short sVar35;
  int iVar36;
  int iVar37;
  undefined8 uStack_258;
  undefined1 auStack_250 [4];
  int *piStack_24c;
  undefined4 *puStack_248;
  undefined4 *puStack_244;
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
  undefined8 uStack_1bc;
  int iStack_1b4;
  undefined8 uStack_1b0;
  int iStack_1a8;
  int iStack_1a4;
  int *piStack_1a0;
  int iStack_19c;
  int *piStack_198;
  int iStack_194;
  int *piStack_190;
  int *piStack_18c;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [4];
  undefined1 auStack_174 [4];
  int iStack_170;
  byte bStack_16c;
  undefined1 uStack_168;
  undefined1 auStack_164 [4];
  int iStack_160;
  int iStack_120;
  uint uStack_11c;
  undefined8 *puStack_114;
  undefined8 uStack_110;
  undefined8 *puStack_108;
  undefined4 auStack_100 [2];
  undefined1 auStack_f8 [8];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  double *pdStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined8 *puStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  int iStack_bc;
  undefined4 uStack_b4;
  int *piStack_b0;
  undefined4 auStack_ac [2];
  char cStack_a1;
  char *pcStack_a0;
  int *piStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  int *piStack_74;
  double *pdStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  int iStack_58;
  undefined8 *puStack_54;
  int iStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 *puStack_40;
  int iStack_3c;
  undefined8 *puStack_34;
  int iStack_30;
  int *piStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  piVar15 = (int *)*param2;
  puVar16 = (undefined4 *)*piVar15;
  piVar25 = (int *)*param3;
  iStack_8 = piVar25[8];
  piVar2 = (int *)piVar25[9];
  piVar7 = piVar25;
  if (piVar2 != (int *)0x0) {
    piVar2[1] = piVar2[1] + 1;
    piVar7 = (int *)*param3;
  }
  iStack_10 = piVar7[10];
  piVar7 = (int *)piVar7[0xb];
  if (piVar7 != (int *)0x0) {
    piVar7[1] = piVar7[1] + 1;
  }
  piStack_c = piVar7;
  piStack_4 = piVar2;
  if (piVar15[1] == puVar16[0x1e]) {
    piVar17 = (int *)*piVar25;
    if (piVar17 == (int *)0x0) {
      iVar10 = piVar15[2];
      uVar30 = (undefined1)iVar10;
      uVar32 = (undefined1)((uint)iVar10 >> 8);
      uVar34 = (undefined2)((uint)iVar10 >> 0x10);
      piVar25 = piVar15 + 2;
      if (-1 < *(char *)((int)piVar15 + 0x13)) {
        uVar30 = SUB41(piVar25,0);
        uVar32 = (undefined1)((uint)piVar25 >> 8);
        uVar34 = (undefined2)((uint)piVar25 >> 0x10);
      }
      auStack_100[0] = CONCAT22(uVar34,CONCAT11(uVar32,uVar30));
      unnamed_function_7048(2,0x136beb,auStack_100);
      puVar16 = (undefined4 *)export::_Znwm(0x34);
      *puVar16 = 0x1746f0;
      *(undefined1 (*) [16])(puVar16 + 1) = ZEXT216(0);
      *(undefined1 (*) [16])(puVar16 + 5) = ZEXT216(0);
      *(undefined1 (*) [16])(puVar16 + 9) = ZEXT216(0);
      param1[1] = puVar16;
      *param1 = puVar16 + 3;
      unnamed_function_322(param1,0);
    }
    else {
      unnamed_function_539(&iStack_18);
      *(undefined8 *)(iStack_18 + 0x68) = 0xbff0000000000000;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      puVar16[2] = iStack_18;
      piVar18 = (int *)puVar16[3];
      puVar16[3] = piStack_14;
      piVar8 = piStack_14;
      if (piVar18 != (int *)0x0) {
        iVar10 = piVar18[1];
        piVar18[1] = iVar10 + -1;
        if (iVar10 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
          iVar10 = piVar18[2];
          if ((iVar10 == 0) || (piVar18[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
          }
        }
        iStack_18 = puVar16[2];
        piVar8 = (int *)puVar16[3];
      }
      uVar19 = *puVar16;
      uStack_98 = (double)CONCAT44(piVar8,iStack_18);
      if (piVar8 != (int *)0x0) {
        piVar8[1] = piVar8[1] + 1;
      }
      unnamed_function_6805(uVar19,&uStack_98);
      piVar8 = uStack_98._4_4_;
      if ((uStack_98._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
        iVar10 = piVar8[2];
        if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      uStack_1c = 2;
      uStack_20 = 0x146670;
      uStack_e0 = 0x200146670;
      piVar8 = piVar15 + 6;
      uVar19 = unnamed_function_7014(piVar8,&uStack_e0);
      dVar14 = unnamed_function_4162(uVar19);
      if ((ulonglong)((longlong)dVar14 << 1) < 0xffe0000000000000) {
        if (0.0 <= dVar14) {
          dVar14 = FLOOR(dVar14);
          uVar30 = SUB81(dVar14,0);
          uVar32 = (undefined1)((ulonglong)dVar14 >> 8);
          uVar34 = (undefined2)((ulonglong)dVar14 >> 0x10);
          uVar19 = (undefined4)((ulonglong)dVar14 >> 0x20);
        }
        else {
          dVar14 = CEIL(dVar14);
          uVar30 = SUB81(dVar14,0);
          uVar32 = (undefined1)((ulonglong)dVar14 >> 8);
          uVar34 = (undefined2)((ulonglong)dVar14 >> 0x10);
          uVar19 = (undefined4)((ulonglong)dVar14 >> 0x20);
        }
        dVar14 = (double)CONCAT44(uVar19,CONCAT22(uVar34,CONCAT11(uVar32,uVar30))) *
                 2.3283064365386963e-10;
        if (0.0 <= dVar14) {
          dVar14 = FLOOR(dVar14);
        }
        else {
          dVar14 = CEIL(dVar14);
        }
        lVar4 = (longlong)
                ((double)CONCAT44(uVar19,CONCAT22(uVar34,CONCAT11(uVar32,uVar30))) +
                dVar14 * -4294967296.0);
        uVar30 = (undefined1)lVar4;
        uVar32 = (undefined1)((ulonglong)lVar4 >> 8);
        uVar34 = (undefined2)((ulonglong)lVar4 >> 0x10);
      }
      else {
        uVar30 = 0;
        uVar32 = 0;
        uVar34 = 0;
      }
      puVar16[7] = CONCAT22(uVar34,CONCAT11(uVar32,uVar30));
      piVar22 = puVar16 + 0x1b;
      piVar18 = piVar25 + 4;
      if (piVar22 != piVar18) {
        iVar10 = (int)*(char *)((int)piVar25 + 0x1b);
        if (*(char *)((int)puVar16 + 0x77) < '\0') {
          iVar36 = piVar25[4];
          uVar30 = (undefined1)iVar36;
          uVar32 = (undefined1)((uint)iVar36 >> 8);
          uVar34 = (short)((uint)iVar36 >> 0x10);
          if (-1 < iVar10) {
            uVar30 = SUB41(piVar18,0);
            uVar32 = (undefined1)((uint)piVar18 >> 8);
            uVar34 = (short)((uint)piVar18 >> 0x10);
          }
          iVar36 = piVar25[5];
          if (-1 < iVar10) {
            iVar36 = iVar10;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (piVar22,CONCAT22(uVar34,CONCAT11(uVar32,uVar30)),iVar36);
        }
        else if (iVar10 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (piVar22,piVar25[4],piVar25[5]);
        }
        else {
          puVar16[0x1d] = piVar25[6];
          *(undefined8 *)piVar22 = *(undefined8 *)piVar18;
        }
      }
      unnamed_function_1356(&piStack_28,piVar17,*(undefined8 *)(piVar25 + 2));
      if (piStack_28 == (int *)0x0) {
        puVar16 = (undefined4 *)export::_Znwm(0x34);
        *puVar16 = 0x1746f0;
        *(undefined1 (*) [16])(puVar16 + 1) = ZEXT216(0);
        *(undefined1 (*) [16])(puVar16 + 5) = ZEXT216(0);
        *(undefined1 (*) [16])(puVar16 + 9) = ZEXT216(0);
        param1[1] = puVar16;
        *param1 = puVar16 + 3;
        unnamed_function_322(param1,0);
      }
      else {
        unnamed_function_6805(puVar16[2],piStack_28);
        if (piStack_24 != (int *)0x0) {
          piStack_24[1] = piStack_24[1] + 1;
        }
        puVar16[4] = piStack_28;
        piVar18 = (int *)puVar16[5];
        puVar16[5] = piStack_24;
        if ((piVar18 != (int *)0x0) && (iVar10 = piVar18[1], piVar18[1] = iVar10 + -1, iVar10 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
          iVar10 = piVar18[2];
          if ((iVar10 == 0) || (piVar18[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
          }
        }
        unnamed_function_6544(&puStack_40,piVar17,*(undefined8 *)(piVar25 + 2));
        if (iStack_3c != 0) {
          iVar10 = iStack_3c * 0x38;
          puVar24 = puStack_40;
          do {
            piVar18 = piStack_28;
            iVar36 = 0;
            auVar5[0xf] = 0;
            auVar5._0_15_ = stack0xfffffe89;
            _auStack_178 = auVar5 << 8;
            auStack_188 = ZEXT216(0);
            memory_fill(0,0x60,0,auStack_174);
            iVar37 = (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x2c) * 4))
                               (piVar17,*puVar24,auStack_188);
            if (((iVar37 != 0) && ((auStack_188[0xc] & 1) != 0)) && (iStack_170 != 0)) {
              unnamed_function_6547(&piStack_190,auStack_188);
              unnamed_function_7468(piStack_190);
              unnamed_function_4199
                        (&iStack_19c,puVar16,piVar17,puVar24,piStack_190[10],&iStack_8,&iStack_10);
              unnamed_function_593(&iStack_1a4);
              if (piStack_18c != (int *)0x0) {
                piStack_18c[1] = piStack_18c[1] + 1;
              }
              *(int **)(iStack_1a4 + 0x380) = piStack_190;
              piVar22 = *(int **)(iStack_1a4 + 900);
              *(int **)(iStack_1a4 + 900) = piStack_18c;
              if ((piVar22 != (int *)0x0) &&
                 (iVar37 = piVar22[1], piVar22[1] = iVar37 + -1, iVar37 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
                iVar37 = piVar22[2];
                if ((iVar37 == 0) || (piVar22[2] = iVar37 + -1, iVar37 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                }
              }
              if ((int *)(iStack_1a4 + 0x388) != &iStack_19c) {
                unnamed_function_594
                          ((int *)(iStack_1a4 + 0x388),iStack_19c,iStack_19c + (int)piStack_198 * 8,
                           piStack_198);
              }
              *(undefined1 *)(iStack_1a4 + 499) = 0;
              iStack_1a8 = 0;
              uStack_1b0 = 0;
              iStack_1b4 = 0;
              uStack_1bc = 0;
              uVar20 = *(uint *)(puVar24 + 3);
              if (*(uint *)(puVar24 + 3) <= uStack_11c) {
                uVar20 = uStack_11c;
              }
              if (uVar20 == 0) {
code_r0x8044662b:
                iVar36 = piVar18[1];
                uStack_110 = *(undefined8 *)piVar18;
                if (iVar36 != 0) {
                  *(int *)(iVar36 + 4) = *(int *)(iVar36 + 4) + 1;
                }
                puStack_114 = (undefined8 *)((int)uStack_1b0 + uStack_1b0._4_4_ * 8);
                uStack_238 = CONCAT44(uStack_238._4_4_,&uStack_1b0);
                uStack_240 = CONCAT44(&uStack_110,&puStack_114);
                if (uStack_1b0._4_4_ == iStack_1a8) {
                  unnamed_function_379(&uStack_240);
                  uVar30 = SUB41(puStack_114,0);
                  uVar32 = (undefined1)((uint)puStack_114 >> 8);
                  uVar34 = (undefined2)((uint)puStack_114 >> 0x10);
                }
                else {
                  *puStack_114 = uStack_110;
                  uStack_110 = 0;
                  puVar21 = puStack_114 + 1;
                  uVar30 = SUB41(puVar21,0);
                  uVar32 = (undefined1)((uint)puVar21 >> 8);
                  uVar34 = (undefined2)((uint)puVar21 >> 0x10);
                }
                uStack_1b0 = CONCAT44(CONCAT22(uVar34,CONCAT11(uVar32,uVar30)) - (int)uStack_1b0 >>
                                      3,(int)uStack_1b0);
                piVar22 = uStack_110._4_4_;
                if ((uStack_110._4_4_ != (int *)0x0) &&
                   (iVar36 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uStack_110._4_4_);
                  iVar36 = piVar22[2];
                  if ((iVar36 == 0) || (piVar22[2] = iVar36 + -1, iVar36 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                  }
                }
                memory_copy(0,0,0x80,0x1905a0,&uStack_240);
                puStack_114 = (undefined8 *)((int)uStack_1bc + uStack_1bc._4_4_ * 0x80);
                puStack_108 = &uStack_1bc;
                uStack_110 = CONCAT44(&uStack_240,&puStack_114);
                if (uStack_1bc._4_4_ == iStack_1b4) {
                  unnamed_function_565(&uStack_110);
                  uVar30 = SUB41(puStack_114,0);
                  uVar32 = (undefined1)((uint)puStack_114 >> 8);
                  uVar34 = (undefined2)((uint)puStack_114 >> 0x10);
                }
                else {
                  memory_copy(0,0,0x80,0x1905a0,puStack_114);
                  puVar21 = puStack_114 + 0x10;
                  uVar30 = SUB41(puVar21,0);
                  uVar32 = (undefined1)((uint)puVar21 >> 8);
                  uVar34 = (undefined2)((uint)puVar21 >> 0x10);
                }
                uStack_1bc = CONCAT44(CONCAT22(uVar34,CONCAT11(uVar32,uVar30)) - (int)uStack_1bc >>
                                      7,(int)uStack_1bc);
              }
              else {
                uVar29 = 0;
                do {
                  if ((uVar29 < *(uint *)(puVar24 + 3)) &&
                     (iVar37 = unnamed_function_172
                                         (piVar18 + 2,*(int *)((int)puVar24 + 0x14) + iVar36),
                     iVar37 != 0)) {
                    iVar27 = *(int *)(iVar37 + 0x14);
                    piVar22 = *(int **)(iVar37 + 0x18);
                    uStack_110 = *(undefined8 *)(iVar37 + 0x14);
                    if (piVar22 != (int *)0x0) {
                      piVar22[1] = piVar22[1] + 1;
                    }
                    if (iVar27 == 0) goto code_r0x80446313;
                    if (piVar22 == (int *)0x0) {
                      piVar22 = (int *)0x0;
                    }
                    else {
                      piVar22[1] = piVar22[1] + 1;
                    }
                  }
                  else {
                    piVar22 = (int *)0x0;
code_r0x80446313:
                    iVar37 = piVar18[1];
                    uStack_110 = *(undefined8 *)piVar18;
                    if (iVar37 != 0) {
                      *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
                    }
                  }
                  puStack_114 = (undefined8 *)((int)uStack_1b0 + uStack_1b0._4_4_ * 8);
                  uStack_238 = CONCAT44(uStack_238._4_4_,&uStack_1b0);
                  uStack_240 = CONCAT44(&uStack_110,&puStack_114);
                  if (uStack_1b0._4_4_ == iStack_1a8) {
                    unnamed_function_379(&uStack_240);
                    uVar30 = SUB41(puStack_114,0);
                    uVar32 = (undefined1)((uint)puStack_114 >> 8);
                    uVar34 = (undefined2)((uint)puStack_114 >> 0x10);
                  }
                  else {
                    *puStack_114 = uStack_110;
                    uStack_110 = 0;
                    puVar21 = puStack_114 + 1;
                    uVar30 = SUB41(puVar21,0);
                    uVar32 = (undefined1)((uint)puVar21 >> 8);
                    uVar34 = (undefined2)((uint)puVar21 >> 0x10);
                  }
                  uStack_1b0 = CONCAT44(CONCAT22(uVar34,CONCAT11(uVar32,uVar30)) - (int)uStack_1b0
                                        >> 3,(int)uStack_1b0);
                  piVar23 = uStack_110._4_4_;
                  if ((uStack_110._4_4_ != (int *)0x0) &&
                     (iVar37 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar37 + -1, iVar37 == 0))
                  {
                    (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uStack_110._4_4_)
                    ;
                    iVar37 = piVar23[2];
                    if ((iVar37 == 0) || (piVar23[2] = iVar37 + -1, iVar37 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
                    }
                  }
                  memory_copy(0,0,0x80,0x1905a0,&uStack_240);
                  if ((uVar29 < uStack_11c) && (0xf < (uint)((int *)(iStack_120 + iVar36))[1])) {
                    puVar21 = *(undefined8 **)(iStack_120 + iVar36);
                    uStack_228 = puVar21[0xc];
                    uStack_208 = puVar21[0xd];
                    uStack_1e8 = puVar21[0xe];
                    uStack_1c8 = puVar21[0xf];
                    uStack_230 = puVar21[8];
                    uStack_210 = puVar21[9];
                    uStack_1f0 = puVar21[10];
                    uStack_1d0 = puVar21[0xb];
                    uStack_238 = puVar21[4];
                    uStack_218 = puVar21[5];
                    uStack_1f8 = puVar21[6];
                    uStack_1d8 = puVar21[7];
                    uStack_240 = *puVar21;
                    uStack_220 = puVar21[1];
                    uStack_200 = puVar21[2];
                    uStack_1e0 = puVar21[3];
                  }
                  puStack_114 = (undefined8 *)((int)uStack_1bc + uStack_1bc._4_4_ * 0x80);
                  puStack_108 = &uStack_1bc;
                  uStack_110 = CONCAT44(&uStack_240,&puStack_114);
                  if (uStack_1bc._4_4_ == iStack_1b4) {
                    unnamed_function_565(&uStack_110);
                    uVar30 = SUB41(puStack_114,0);
                    uVar32 = (undefined1)((uint)puStack_114 >> 8);
                    uVar34 = (undefined2)((uint)puStack_114 >> 0x10);
                  }
                  else {
                    memory_copy(0,0,0x80,&uStack_240,puStack_114);
                    puVar21 = puStack_114 + 0x10;
                    uVar30 = SUB41(puVar21,0);
                    uVar32 = (undefined1)((uint)puVar21 >> 8);
                    uVar34 = (undefined2)((uint)puVar21 >> 0x10);
                  }
                  uStack_1bc = CONCAT44(CONCAT22(uVar34,CONCAT11(uVar32,uVar30)) - (int)uStack_1bc
                                        >> 7,(int)uStack_1bc);
                  if ((piVar22 != (int *)0x0) &&
                     (iVar37 = piVar22[1], piVar22[1] = iVar37 + -1, iVar37 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
                    iVar37 = piVar22[2];
                    if ((iVar37 == 0) || (piVar22[2] = iVar37 + -1, iVar37 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                    }
                  }
                  iVar36 = iVar36 + 0xc;
                  uVar29 = uVar29 + 1;
                } while (uVar20 != uVar29);
                if (uStack_1b0._4_4_ == 0) goto code_r0x8044662b;
              }
              unnamed_function_6811(*piVar18,1);
              iVar36 = iStack_1a4;
              unnamed_function_599(&uStack_240);
              unnamed_function_6805(iVar36,&uStack_240);
              piVar18 = uStack_240._4_4_;
              if ((uStack_240._4_4_ != (int *)0x0) &&
                 (iVar36 = uStack_240._4_4_[1], uStack_240._4_4_[1] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_240._4_4_ + 8) * 4))(uStack_240._4_4_);
                iVar36 = piVar18[2];
                if ((iVar36 == 0) || (piVar18[2] = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
                }
              }
              uVar19 = puVar16[2];
              uStack_240 = CONCAT44(piStack_1a0,iStack_1a4);
              if (piStack_1a0 != (int *)0x0) {
                piStack_1a0[1] = piStack_1a0[1] + 1;
              }
              unnamed_function_6805(uVar19,&uStack_240);
              piVar18 = uStack_240._4_4_;
              if ((uStack_240._4_4_ != (int *)0x0) &&
                 (iVar36 = uStack_240._4_4_[1], uStack_240._4_4_[1] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_240._4_4_ + 8) * 4))(uStack_240._4_4_);
                iVar36 = piVar18[2];
                if ((iVar36 == 0) || (piVar18[2] = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
                }
              }
              iVar36 = iStack_1a4;
              memory_copy(0,0,0x80,0x1905a0,&uStack_240);
              puVar9 = (undefined4 *)export::_Znwm(0x1e0);
              *puVar9 = 0x1757c8;
              *(undefined8 *)(puVar9 + 1) = 0;
              puVar12 = puVar9 + 4;
              unnamed_function_595(puVar12,&uStack_1b0,&uStack_1bc);
              uStack_258 = CONCAT44(puVar9,puVar12);
              puStack_248 = puVar12;
              puStack_244 = puVar9;
              unnamed_function_6823(iVar36,&uStack_258,&uStack_240);
              uStack_110._4_4_ = piStack_1a0;
              if (piStack_1a0 != (int *)0x0) {
                piStack_1a0[1] = piStack_1a0[1] + 1;
              }
              unnamed_function_2412(auStack_250,&uStack_110,1.6);
              piVar18 = piStack_24c;
              if ((piStack_24c != (int *)0x0) &&
                 (iVar36 = piStack_24c[1], piStack_24c[1] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_24c + 8) * 4))(piStack_24c);
                iVar36 = piVar18[2];
                if ((iVar36 == 0) || (piVar18[2] = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
                }
              }
              if ((uStack_110._4_4_ != (int *)0x0) &&
                 (iVar36 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uStack_110._4_4_);
                iVar36 = uStack_110._4_4_[2];
                if ((iVar36 == 0) || (uStack_110._4_4_[2] = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 0x10) * 4))
                            (uStack_110._4_4_);
                }
              }
              uStack_110 = CONCAT44(piStack_1a0,iStack_1a4);
              if (piStack_1a0 != (int *)0x0) {
                piStack_1a0[1] = piStack_1a0[1] + 1;
              }
              unnamed_function_2413(&uStack_110,1);
              piVar18 = uStack_110._4_4_;
              if ((uStack_110._4_4_ != (int *)0x0) &&
                 (iVar36 = uStack_110._4_4_[1], uStack_110._4_4_[1] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_110._4_4_ + 8) * 4))(uStack_110._4_4_);
                iVar36 = piVar18[2];
                if ((iVar36 == 0) || (piVar18[2] = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
                }
              }
              iVar36 = (int)uStack_1bc;
              if ((int)uStack_1bc != 0) {
                uStack_1bc = uStack_1bc & 0xffffffff;
                unnamed_function_14769(iVar36);
              }
              iVar36 = (int)uStack_1b0;
              if ((int)uStack_1b0 != 0) {
                iVar37 = (int)uStack_1b0;
                if (uStack_1b0._4_4_ != 0) {
                  iVar27 = (int)uStack_1b0 + -4;
                  iVar37 = uStack_1b0._4_4_ << 3;
                  do {
                    piVar18 = *(int **)(iVar37 + iVar27);
                    if ((piVar18 != (int *)0x0) &&
                       (iVar11 = piVar18[1], piVar18[1] = iVar11 + -1, iVar11 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
                      iVar11 = piVar18[2];
                      if ((iVar11 == 0) || (piVar18[2] = iVar11 + -1, iVar11 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
                      }
                    }
                    iVar37 = iVar37 + -8;
                  } while (iVar37 != 0);
                  iVar37 = (int)uStack_1b0;
                }
                uStack_1b0 = CONCAT44(iVar36 - iVar37 >> 3,(int)uStack_1b0);
                unnamed_function_14769(iVar37);
              }
              piVar18 = piStack_1a0;
              if ((piStack_1a0 != (int *)0x0) &&
                 (iVar36 = piStack_1a0[1], piStack_1a0[1] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_1a0 + 8) * 4))(piStack_1a0);
                iVar36 = piVar18[2];
                if ((iVar36 == 0) || (piVar18[2] = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
                }
              }
              iVar36 = iStack_19c;
              if (iStack_19c != 0) {
                if (piStack_198 != (int *)0x0) {
                  iVar27 = iStack_19c + -4;
                  iVar37 = (int)piStack_198 << 3;
                  do {
                    piVar18 = *(int **)(iVar37 + iVar27);
                    if ((piVar18 != (int *)0x0) &&
                       (iVar11 = piVar18[1], piVar18[1] = iVar11 + -1, iVar11 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
                      iVar11 = piVar18[2];
                      if ((iVar11 == 0) || (piVar18[2] = iVar11 + -1, iVar11 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
                      }
                    }
                    iVar37 = iVar37 + -8;
                  } while (iVar37 != 0);
                }
                piStack_198 = (int *)(iVar36 - iStack_19c >> 3);
                unnamed_function_14769(iStack_19c);
              }
              piVar18 = piStack_18c;
              if ((piStack_18c != (int *)0x0) &&
                 (iVar36 = piStack_18c[1], piStack_18c[1] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
                iVar36 = piVar18[2];
                if ((iVar36 == 0) || (piVar18[2] = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
                }
              }
            }
            unnamed_function_852(auStack_188);
            puVar24 = puVar24 + 7;
            iVar10 = iVar10 + -0x38;
          } while (iVar10 != 0);
        }
        if (iStack_30 != 0) {
          iVar10 = iStack_30 * 0x38;
          puVar24 = puStack_34;
          do {
            piVar18 = piStack_28;
            uStack_168 = 0;
            _auStack_178 = ZEXT216(0);
            memory_fill(0,0x60,0,auStack_164);
            iVar36 = (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x2c) * 4))
                               (piVar17,*puVar24,auStack_178);
            if (((iVar36 != 0) && ((bStack_16c & 1) != 0)) && (iStack_160 != 0)) {
              unnamed_function_6547(auStack_188 + 8,auStack_178);
              unnamed_function_7468(auStack_188._8_4_);
              unnamed_function_4199
                        (&piStack_18c,puVar16,piVar17,puVar24,
                         *(undefined4 *)(auStack_188._8_4_ + 0x28),&iStack_8,&iStack_10);
              unnamed_function_929(&iStack_194);
              if (auStack_188._12_4_ != 0) {
                *(int *)(auStack_188._12_4_ + 4) = *(int *)(auStack_188._12_4_ + 4) + 1;
              }
              *(undefined4 *)(iStack_194 + 0x380) = auStack_188._8_4_;
              piVar22 = *(int **)(iStack_194 + 900);
              *(undefined4 *)(iStack_194 + 900) = auStack_188._12_4_;
              if ((piVar22 != (int *)0x0) &&
                 (iVar36 = piVar22[1], piVar22[1] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
                iVar36 = piVar22[2];
                if ((iVar36 == 0) || (piVar22[2] = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                }
              }
              if ((int **)(iStack_194 + 0x388) != &piStack_18c) {
                unnamed_function_594
                          ((int **)(iStack_194 + 0x388),piStack_18c,
                           piStack_18c + auStack_188._0_4_ * 2,auStack_188._0_4_);
              }
              piVar22 = (int *)0x0;
              *(undefined1 *)(iStack_194 + 499) = 0;
              iVar36 = unnamed_function_172(piVar18 + 7,puVar24 + 4);
              if (iVar36 == 0) {
code_r0x80446ec5:
                iVar36 = unnamed_function_172(piVar18 + 2,(int)puVar24 + 0x2c);
                if (iVar36 != 0) {
                  iVar37 = *(int *)(iVar36 + 0x14);
                  piVar23 = *(int **)(iVar36 + 0x18);
                  if (piVar23 != (int *)0x0) {
                    piVar23[1] = piVar23[1] + 1;
                  }
                  if ((piVar22 != (int *)0x0) &&
                     (iVar36 = piVar22[1], piVar22[1] = iVar36 + -1, iVar36 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
                    iVar36 = piVar22[2];
                    if ((iVar36 == 0) || (piVar22[2] = iVar36 + -1, iVar36 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                    }
                  }
                  piVar22 = piVar23;
                  if (iVar37 != 0) goto code_r0x80446fc0;
                }
                iVar37 = *piVar18;
                piVar23 = (int *)piVar18[1];
                if (piVar23 != (int *)0x0) {
                  piVar23[1] = piVar23[1] + 1;
                }
                if ((piVar22 != (int *)0x0) &&
                   (iVar36 = piVar22[1], piVar22[1] = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
                  iVar36 = piVar22[2];
                  if ((iVar36 == 0) || (piVar22[2] = iVar36 + -1, iVar36 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                  }
                }
              }
              else {
                iVar37 = *(int *)(iVar36 + 0x14);
                piVar23 = *(int **)(iVar36 + 0x18);
                if (piVar23 != (int *)0x0) {
                  piVar23[1] = piVar23[1] + 1;
                }
                piVar22 = piVar23;
                if (iVar37 == 0) goto code_r0x80446ec5;
              }
code_r0x80446fc0:
              iStack_19c = iStack_194;
              piStack_198 = piStack_190;
              if (piStack_190 != (int *)0x0) {
                piStack_190[1] = piStack_190[1] + 1;
              }
              unnamed_function_6805(iVar37,&iStack_19c);
              piVar18 = piStack_198;
              if ((piStack_198 != (int *)0x0) &&
                 (iVar36 = piStack_198[1], piStack_198[1] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_198 + 8) * 4))(piStack_198);
                iVar36 = piVar18[2];
                if ((iVar36 == 0) || (piVar18[2] = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
                }
              }
              unnamed_function_2412(&iStack_1a4,&iStack_194,1.6);
              piVar18 = piStack_1a0;
              if ((piStack_1a0 != (int *)0x0) &&
                 (iVar36 = piStack_1a0[1], piStack_1a0[1] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_1a0 + 8) * 4))(piStack_1a0);
                iVar36 = piVar18[2];
                if ((iVar36 == 0) || (piVar18[2] = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
                }
              }
              iStack_19c = iStack_194;
              piStack_198 = piStack_190;
              if (piStack_190 != (int *)0x0) {
                piStack_190[1] = piStack_190[1] + 1;
              }
              unnamed_function_2413(&iStack_19c,1);
              piVar18 = piStack_198;
              if ((piStack_198 != (int *)0x0) &&
                 (iVar36 = piStack_198[1], piStack_198[1] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_198 + 8) * 4))(piStack_198);
                iVar36 = piVar18[2];
                if ((iVar36 == 0) || (piVar18[2] = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
                }
              }
              if ((piVar23 != (int *)0x0) &&
                 (iVar36 = piVar23[1], piVar23[1] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(piVar23);
                iVar36 = piVar23[2];
                if ((iVar36 == 0) || (piVar23[2] = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
                }
              }
              piVar18 = piStack_190;
              if ((piStack_190 != (int *)0x0) &&
                 (iVar36 = piStack_190[1], piStack_190[1] = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_190 + 8) * 4))(piStack_190);
                iVar36 = piVar18[2];
                if ((iVar36 == 0) || (piVar18[2] = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
                }
              }
              piVar18 = piStack_18c;
              if (piStack_18c != (int *)0x0) {
                if (auStack_188._0_4_ != 0) {
                  iVar36 = auStack_188._0_4_ << 3;
                  do {
                    piVar22 = *(int **)((int)piVar18 + iVar36 + -4);
                    if ((piVar22 != (int *)0x0) &&
                       (iVar37 = piVar22[1], piVar22[1] = iVar37 + -1, iVar37 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
                      iVar37 = piVar22[2];
                      if ((iVar37 == 0) || (piVar22[2] = iVar37 + -1, iVar37 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                      }
                    }
                    iVar36 = iVar36 + -8;
                  } while (iVar36 != 0);
                }
                auStack_188._0_4_ = (int)piVar18 - (int)piStack_18c >> 3;
                unnamed_function_14769(piStack_18c);
              }
              uVar19 = auStack_188._12_4_;
              if (((int *)auStack_188._12_4_ != (int *)0x0) &&
                 (iVar36 = *(int *)(auStack_188._12_4_ + 4),
                 *(int *)(auStack_188._12_4_ + 4) = iVar36 + -1, iVar36 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_188._12_4_ + 8) * 4))
                          (auStack_188._12_4_);
                iVar36 = *(int *)(uVar19 + 8);
                if ((iVar36 == 0) || (*(int *)(uVar19 + 8) = iVar36 + -1, iVar36 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
                }
              }
            }
            unnamed_function_852(auStack_178);
            puVar24 = puVar24 + 7;
            iVar10 = iVar10 + -0x38;
          } while (iVar10 != 0);
        }
        uStack_44 = 8;
        uStack_48 = 0x134b06;
        uStack_e8 = 0x800134b06;
        uVar19 = unnamed_function_7014(piVar8,&uStack_e8);
        iVar10 = unnamed_function_7010(uVar19);
        uVar19 = 0;
        if (iVar10 == 0) {
          uVar19 = 0x1e3398;
        }
        unnamed_function_980(&puStack_54,piVar17,*(undefined8 *)(piVar25 + 2),uVar19);
        iStack_58 = 0;
        uStack_60 = 0;
        if (iVar10 == 0) {
          unnamed_function_674
                    (&uStack_60,iRam001e3398,iRam001e3398 + iRam001e339c * 0xc,iRam001e339c);
        }
        else if (iStack_50 != 0) {
          iVar37 = iStack_50 * 0x1c;
          iVar10 = 0;
          puVar24 = puStack_54;
          iVar36 = 0;
          do {
            puStack_c8 = (undefined8 *)(iVar36 + iVar10 * 0xc);
            uStack_90 = (double)CONCAT44(uStack_90._4_4_,&uStack_60);
            uStack_98 = (double)CONCAT44(puVar24,&puStack_c8);
            if (iStack_58 == iVar10) {
              unnamed_function_174(&uStack_98);
            }
            else {
              if (*(char *)((int)puVar24 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (puStack_c8,*(undefined4 *)puVar24,*(undefined4 *)((int)puVar24 + 4));
              }
              else {
                *(undefined4 *)(puStack_c8 + 1) = *(undefined4 *)(puVar24 + 1);
                *puStack_c8 = *puVar24;
              }
              puStack_c8 = (undefined8 *)((int)puStack_c8 + 0xc);
            }
            iVar10 = ((int)puStack_c8 - (int)(int *)uStack_60) / 0xc;
            uStack_60 = CONCAT44(iVar10,(int *)uStack_60);
            puVar24 = (undefined8 *)((int)puVar24 + 0x1c);
            iVar37 = iVar37 + -0x1c;
            iVar36 = (int)(int *)uStack_60;
          } while (iVar37 != 0);
        }
        uVar19 = unnamed_function_6575();
        piVar25 = (int *)puVar16[6];
        puVar16[6] = uVar19;
        if (piVar25 != (int *)0x0) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 4) * 4))(piVar25);
        }
        if (uStack_60._4_4_ != 0) {
          piVar17 = (int *)uStack_60 + uStack_60._4_4_ * 3;
          piVar25 = (int *)uStack_60;
          do {
            piVar18 = (int *)unnamed_function_978(&puStack_54,piVar25);
            if ((piVar18 != (int *)0x0) && (*piVar18 != 0 || piVar18[2] != 0)) {
              unnamed_function_998(&pdStack_d8,piVar18,piStack_28);
              pdVar6 = pdStack_d8;
              if (pdStack_d8 != (double *)0x0) {
                if ((char)piVar15[0x10] == '\x01') {
                  uStack_64 = 4;
                  uStack_68 = 0x1439bf;
                  uStack_f0 = 0x4001439bf;
                  pcVar28 = (char *)unnamed_function_7014(piVar8,&uStack_f0);
                  uStack_c0 = uStack_c0 & 0xffffff;
                  puStack_c8 = (undefined8 *)((uint)puStack_c8 & 0xffffff00);
                  ppuVar26 = *(undefined8 ***)(pcVar28 + 0x10);
                  if (*pcVar28 != '\x03') {
                    ppuVar26 = &puStack_c8;
                  }
                  if (*(char *)((int)ppuVar26 + 0xb) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&uStack_98,*ppuVar26,ppuVar26[1]);
                  }
                  else {
                    uStack_90 = (double)CONCAT44(uStack_90._4_4_,ppuVar26[2]);
                    uStack_98 = *(double *)ppuVar26;
                  }
                  unnamed_function_4167(pdVar6,piVar25,&uStack_98);
                  if (uStack_90._3_1_ < '\0') {
                    unnamed_function_14769((undefined4)uStack_98);
                  }
                }
                iVar36 = iRam001e3398;
                iVar37 = iRam001e339c * 0xc;
                iVar10 = 0xa8;
                if (iRam001e339c == 0xe) {
code_r0x8044763c:
                  piVar18 = piStack_84;
                  dVar14 = uStack_90;
                  pdVar6 = pdStack_d8;
                  if (iVar10 != iVar37) {
                    iVar10 = *(int *)(pdStack_d8 + 6);
                    if (iVar10 != 0) {
                      pcVar28 = (char *)(*(int *)((int)pdStack_d8 + 0x2c) + 0x13);
                      iVar36 = iVar10 * 0x20;
                      do {
                        if ((CONCAT22(*pcVar28 >> 7,(short)*pcVar28) == 3) &&
                           (*(short *)(pcVar28 + -0xb) == 0x6e65 && pcVar28[-9] == 'd'))
                        goto code_r0x80447825;
                        pcVar28 = pcVar28 + 0x20;
                        iVar36 = iVar36 + -0x20;
                      } while (iVar36 != 0);
                    }
                    piStack_7c = (int *)((uint)piStack_7c & 0xffffff);
                    uStack_90._4_4_ = SUB84(dVar14,4);
                    uStack_90._0_4_ = (uint)CONCAT12(uRam00146290,uRam0014628e);
                    uStack_88 = CONCAT13(3,(undefined3)uStack_88);
                    piStack_84 = (int *)((uint)piStack_84 & 0xffffff00);
                    uStack_98 = *pdStack_d8 * 0.93;
                    if (*(int *)((int)pdStack_d8 + 0x34) == iVar10) {
                      uVar19 = unnamed_function_4164
                                         ((undefined4 *)((int)pdStack_d8 + 0x2c),&uStack_98);
                      uVar30 = (undefined1)uVar19;
                      uVar32 = (undefined1)((uint)uVar19 >> 8);
                      uVar34 = (undefined2)((uint)uVar19 >> 0x10);
                    }
                    else {
                      pdVar3 = (double *)(*(int *)((int)pdStack_d8 + 0x2c) + iVar10 * 0x20);
                      *pdVar3 = uStack_98;
                      *(int *)(pdVar3 + 2) = uStack_88;
                      pdVar3[1] = uStack_90;
                      uStack_88 = 0;
                      uStack_90 = 0.0;
                      *(int **)((int)pdVar3 + 0x1c) = piStack_7c;
                      *(ulonglong *)((int)pdVar3 + 0x14) =
                           CONCAT44(uStack_80,piVar18) & 0xffffffffffffff00;
                      piStack_7c = (int *)0x0;
                      piStack_84 = (int *)0x0;
                      uStack_80 = 0;
                      pdVar3 = pdVar3 + 4;
                      uVar30 = SUB41(pdVar3,0);
                      uVar32 = (undefined1)((uint)pdVar3 >> 8);
                      uVar34 = (undefined2)((uint)pdVar3 >> 0x10);
                    }
                    *(int *)(pdVar6 + 6) =
                         CONCAT22(uVar34,CONCAT11(uVar32,uVar30)) - *(int *)((int)pdVar6 + 0x2c) >>
                         5;
                    if ((int)piStack_7c < 0) {
                      unnamed_function_14769(piStack_84);
                    }
                    if (uStack_88 < 0) {
                      unnamed_function_14769((uint)uStack_90);
                    }
                    iVar10 = *(int *)((int)pdVar6 + 0x2c);
                    uVar20 = *(uint *)(pdVar6 + 6);
                    iVar36 = iVar10 + uVar20 * 0x20;
                    uVar29 = uVar20;
                    if (0 < (int)uVar20) {
                      do {
                        iVar37 = export::_ZnwmRKSt9nothrow_t(uVar29 << 5,0x1d7f6e);
                        if (iVar37 != 0) {
                          unnamed_function_4165(iVar10,iVar36,uVar20,iVar37,uVar29);
                          unnamed_function_14769(iVar37);
                          goto code_r0x80447825;
                        }
                        uVar29 = uVar29 >> 1;
                      } while (uVar29 != 0);
                    }
                    unnamed_function_4165(iVar10,iVar36,uVar20,0,0);
                  }
                }
                else {
                  cVar1 = *(char *)((int)piVar25 + 0xb);
                  piVar18 = (int *)*piVar25;
                  if (-1 < cVar1) {
                    piVar18 = piVar25;
                  }
                  iVar27 = piVar25[1];
                  if (-1 < cVar1) {
                    iVar27 = CONCAT22(cVar1 >> 7,(short)cVar1);
                  }
                  iVar10 = 0xa8;
                  do {
                    piVar22 = (int *)(iVar10 + iVar36);
                    iVar11 = piVar22[1];
                    cVar33 = (char)((uint)iVar11 >> 8);
                    sVar35 = (short)((uint)iVar11 >> 0x10);
                    cVar1 = *(char *)((int)piVar22 + 0xb);
                    cVar31 = (char)iVar11;
                    if (-1 < cVar1) {
                      cVar33 = cVar1 >> 7;
                      sVar35 = (short)(cVar1 >> 7);
                      cVar31 = cVar1;
                    }
                    if (iVar27 == CONCAT22(sVar35,CONCAT11(cVar33,cVar31))) {
                      piVar23 = (int *)*piVar22;
                      if (-1 < cVar1) {
                        piVar23 = piVar22;
                      }
                      iVar11 = unnamed_function_14743(piVar23,piVar18,iVar27);
                      if (iVar11 == 0) goto code_r0x8044763c;
                    }
                    iVar10 = iVar10 + 0xc;
                  } while (iVar37 != iVar10);
                }
code_r0x80447825:
                if ((*(int *)((int)pdStack_d8 + 0xc) != 0) || (*(int *)(pdStack_d8 + 3) != 0)) {
                  pdStack_70 = pdStack_d8;
                  piStack_6c = piStack_d4;
                  piVar18 = (int *)puVar16[6];
                  if (piStack_d4 != (int *)0x0) {
                    piStack_d4[1] = piStack_d4[1] + 1;
                  }
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x24) * 4))
                            (piVar18,piVar25,auStack_f8);
                }
              }
              piVar18 = piStack_d4;
              if ((piStack_d4 != (int *)0x0) &&
                 (iVar10 = piStack_d4[1], piStack_d4[1] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
                iVar10 = piVar18[2];
                if ((iVar10 == 0) || (piVar18[2] = iVar10 + -1, iVar10 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
                }
              }
            }
            piVar25 = piVar25 + 3;
          } while (piVar25 != piVar17);
        }
        unnamed_function_4191
                  (puVar16,piVar15 + 0x12,piStack_28,(uint)*(byte *)(piVar15 + 0x10),piVar8);
        unnamed_function_6811(*piStack_28,1);
        unnamed_function_4248(&uStack_98,piVar8);
        iVar10 = unnamed_function_7010(&uStack_98);
        if (iVar10 == 0) {
          puVar16 = (undefined4 *)export::_Znwm(0x34);
          *puVar16 = 0x1746f0;
          *(undefined1 (*) [16])(puVar16 + 1) = ZEXT216(0);
          *(undefined1 (*) [16])(puVar16 + 5) = ZEXT216(0);
          *(undefined1 (*) [16])(puVar16 + 9) = ZEXT216(0);
          param1[1] = puVar16;
          *param1 = puVar16 + 3;
          unnamed_function_322(param1,1);
        }
        else {
          puVar12 = (undefined4 *)export::_Znwm(0x34);
          *puVar12 = 0x1746f0;
          *(undefined1 (*) [16])(puVar12 + 1) = ZEXT216(0);
          *(undefined1 (*) [16])(puVar12 + 5) = ZEXT216(0);
          *(undefined1 (*) [16])(puVar12 + 9) = ZEXT216(0);
          param1[1] = puVar12;
          *param1 = puVar12 + 3;
          unnamed_function_2086(auStack_ac);
          uStack_b4 = puVar16[2];
          piStack_b0 = (int *)puVar16[3];
          if (piStack_b0 != (int *)0x0) {
            piStack_b0[1] = piStack_b0[1] + 1;
          }
          unnamed_function_2721(&pcStack_a0,auStack_ac,&uStack_b4,&uStack_98);
          uVar19 = *param1;
          iVar10 = param1[1];
          if (iVar10 != 0) {
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          }
          iStack_bc = 0x190798;
          uStack_c0 = 0x14fc;
          puStack_c8 = (undefined8 *)export::_Znwm(8);
          pcVar28 = pcStack_a0;
          *(int *)((int)puStack_c8 + 4) = iVar10;
          *(undefined4 *)puStack_c8 = uVar19;
          if (*pcStack_a0 == '\x01') {
            if (pcStack_a0[1] == '\0') {
              unnamed_function_322(puStack_c8,1);
            }
          }
          else {
            if (*(int *)(pcStack_a0 + 0x14) == *(int *)(pcStack_a0 + 0x18)) {
              uVar19 = unnamed_function_180(pcStack_a0 + 0x10,&puStack_c8);
              uVar30 = (undefined1)uVar19;
              uVar32 = (undefined1)((uint)uVar19 >> 8);
              uVar34 = (undefined2)((uint)uVar19 >> 0x10);
            }
            else {
              puVar24 = (undefined8 *)
                        (*(int *)(pcStack_a0 + 0x10) + *(int *)(pcStack_a0 + 0x14) * 0x10);
              *puVar24 = CONCAT44(uStack_c4,puStack_c8);
              *(uint *)(puVar24 + 1) = uStack_c0;
              *(int *)((int)puVar24 + 0xc) = iStack_bc;
              if (*(int *)(iStack_bc + 4) != 0) {
                uStack_c0 = 0;
                iStack_bc = 0x1743cc;
              }
              puVar24 = puVar24 + 2;
              uVar30 = SUB41(puVar24,0);
              uVar32 = (undefined1)((uint)puVar24 >> 8);
              uVar34 = (undefined2)((uint)puVar24 >> 0x10);
            }
            *(int *)(pcVar28 + 0x14) =
                 CONCAT22(uVar34,CONCAT11(uVar32,uVar30)) - *(int *)(pcVar28 + 0x10) >> 4;
          }
          uVar19 = *param1;
          iVar10 = param1[1];
          if (iVar10 != 0) {
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          }
          iStack_cc = 0x1907a8;
          uStack_d0 = 0x14fd;
          pdStack_d8 = (double *)export::_Znwm(8);
          *(int *)((int)pdStack_d8 + 4) = iVar10;
          *(undefined4 *)pdStack_d8 = uVar19;
          if (*pcStack_a0 == '\x01') {
            if (pcStack_a0[1] == '\x01') {
              unnamed_function_322(pdStack_d8,1);
            }
          }
          else {
            if (*(int *)(pcStack_a0 + 0x20) == *(int *)(pcStack_a0 + 0x24)) {
              uVar19 = unnamed_function_180(pcStack_a0 + 0x1c,&pdStack_d8);
              uVar30 = (undefined1)uVar19;
              uVar32 = (undefined1)((uint)uVar19 >> 8);
              uVar34 = (undefined2)((uint)uVar19 >> 0x10);
            }
            else {
              puVar24 = (undefined8 *)
                        (*(int *)(pcStack_a0 + 0x1c) + *(int *)(pcStack_a0 + 0x20) * 0x10);
              *puVar24 = CONCAT44(piStack_d4,pdStack_d8);
              *(undefined4 *)(puVar24 + 1) = uStack_d0;
              *(int *)((int)puVar24 + 0xc) = iStack_cc;
              if (*(int *)(iStack_cc + 4) != 0) {
                uStack_d0 = 0;
                iStack_cc = 0x1743cc;
              }
              puVar24 = puVar24 + 2;
              uVar30 = SUB41(puVar24,0);
              uVar32 = (undefined1)((uint)puVar24 >> 8);
              uVar34 = (undefined2)((uint)puVar24 >> 0x10);
            }
            *(int *)(pcStack_a0 + 0x20) =
                 CONCAT22(uVar34,CONCAT11(uVar32,uVar30)) - *(int *)(pcStack_a0 + 0x1c) >> 4;
          }
          if (*(uint *)(iStack_cc + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_cc + 4) * 4))(pdStack_d8);
          }
          if (*(uint *)(iStack_bc + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_bc + 4) * 4))(puStack_c8);
          }
          if ((piStack_9c != (int *)0x0) &&
             (iVar10 = piStack_9c[1], piStack_9c[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
            iVar10 = piStack_9c[2];
            if ((iVar10 == 0) || (piStack_9c[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(piStack_9c);
            }
          }
          piVar25 = piStack_b0;
          if ((piStack_b0 != (int *)0x0) &&
             (iVar10 = piStack_b0[1], piStack_b0[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_b0 + 8) * 4))(piStack_b0);
            iVar10 = piVar25[2];
            if ((iVar10 == 0) || (piVar25[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
            }
          }
          if (cStack_a1 < '\0') {
            unnamed_function_14769(auStack_ac[0]);
          }
        }
        if ((piStack_74 != (int *)0x0) &&
           (iVar10 = piStack_74[1], piStack_74[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
          iVar10 = piStack_74[2];
          if ((iVar10 == 0) || (piStack_74[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
          }
        }
        piVar25 = piStack_7c;
        if ((piStack_7c != (int *)0x0) &&
           (iVar10 = piStack_7c[1], piStack_7c[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
          iVar10 = piVar25[2];
          if ((iVar10 == 0) || (piVar25[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
          }
        }
        piVar25 = piStack_84;
        if ((piStack_84 != (int *)0x0) &&
           (iVar10 = piStack_84[1], piStack_84[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
          iVar10 = piVar25[2];
          if ((iVar10 == 0) || (piVar25[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
          }
        }
        iVar10 = (int)(int *)uStack_60;
        if ((int *)uStack_60 != (int *)0x0) {
          iVar36 = (int)(int *)uStack_60;
          if (uStack_60._4_4_ != 0) {
            iVar36 = uStack_60._4_4_ * 0xc;
            do {
              iVar37 = iVar10 + iVar36;
              if (*(char *)(iVar37 + -1) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar37 + -0xc));
              }
              iVar36 = iVar36 + -0xc;
            } while (iVar36 != 0);
            iVar36 = (int)(int *)uStack_60;
          }
          uStack_60 = CONCAT44((iVar10 - iVar36) / 0xc,(int *)uStack_60);
          unnamed_function_14769(iVar36);
        }
        if (puStack_54 != (undefined8 *)0x0) {
          unnamed_function_760(&puStack_54,puStack_54);
          unnamed_function_14769(puStack_54);
        }
        puVar24 = puStack_34;
        if (puStack_34 != (undefined8 *)0x0) {
          if (iStack_30 != 0) {
            puVar21 = puStack_34 + iStack_30 * 7;
            do {
              puVar21 = puVar21 + -7;
              puVar13 = (undefined8 *)unnamed_function_4253(puVar21);
            } while (puVar24 != puVar13);
          }
          iStack_30 = ((int)puVar24 - (int)puStack_34) / 0x38;
          unnamed_function_14769(puStack_34);
        }
        puVar24 = puStack_40;
        if (puStack_40 != (undefined8 *)0x0) {
          if (iStack_3c != 0) {
            puVar21 = puStack_40 + iStack_3c * 7;
            do {
              puVar21 = puVar21 + -7;
              puVar13 = (undefined8 *)unnamed_function_4253(puVar21);
            } while (puVar24 != puVar13);
          }
          iStack_3c = ((int)puVar24 - (int)puStack_40) / 0x38;
          unnamed_function_14769(puStack_40);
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
      if ((piStack_14 != (int *)0x0) &&
         (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar10 = piStack_14[2];
        if ((iVar10 == 0) || (piStack_14[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
    }
  }
  else {
    puVar16 = (undefined4 *)export::_Znwm(0x34);
    *puVar16 = 0x1746f0;
    *(undefined1 (*) [16])(puVar16 + 1) = ZEXT216(0);
    *(undefined1 (*) [16])(puVar16 + 5) = ZEXT216(0);
    *(undefined1 (*) [16])(puVar16 + 9) = ZEXT216(0);
    param1[1] = puVar16;
    *param1 = puVar16 + 3;
    unnamed_function_322(param1,0);
  }
  if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar10 = piVar7[2];
    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if ((piVar2 != (int *)0x0) && (iVar10 = piVar2[1], piVar2[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar10 = piVar2[2];
    if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F4190   WASM index 4190  Address 0x804480c0 */

int unnamed_function_4190(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x6c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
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
  if (*(char *)(param1 + 0x13) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 8));
  }
  return param1;
}



/* F4191   WASM index 4191  Address 0x804482df */

void unnamed_function_4191
               (int param1,undefined4 param2,undefined4 param3,int param4,undefined4 param5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [4];
  int *piVar3;
  int iVar4;
  char *param1_00;
  char *param1_01;
  char *pcVar5;
  undefined1 (*pauVar6) [16];
  undefined4 uVar7;
  undefined8 *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int *piStack_64;
  int iStack_60;
  int iStack_5c;
  undefined1 auStack_58 [4];
  int *piStack_54;
  undefined1 uStack_4d;
  undefined4 uStack_4c;
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  int iStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = unnamed_function_7010(param2);
  if ((iVar4 != 0) && (*(int *)(param1 + 0x18) != 0)) {
    uStack_4 = 5;
    uStack_8 = 0x134b00;
    uStack_88 = 0x500134b00;
    param1_00 = (char *)unnamed_function_7014(param2,&uStack_88);
    uStack_c = 6;
    uStack_10 = 0x135f35;
    uStack_90 = 0x600135f35;
    param1_01 = (char *)unnamed_function_7014(param2,&uStack_90);
    uStack_24 = 4;
    uStack_28 = 0x1439bf;
    uStack_98 = 0x4001439bf;
    pcVar5 = (char *)unnamed_function_7014(param5,&uStack_98);
    uStack_4d = 0;
    auVar1[0xf] = 0;
    auVar1._0_15_ = stack0xffffffa9;
    _auStack_58 = auVar1 << 8;
    puVar8 = *(undefined8 **)(pcVar5 + 0x10);
    if (*pcVar5 != '\x03') {
      puVar8 = (undefined8 *)auStack_58;
    }
    if (*(char *)((int)puVar8 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
    }
    else {
      iStack_18 = *(int *)(puVar8 + 1);
      uStack_20 = *puVar8;
    }
    if (*param1_00 == '\x05') {
      iVar4 = (*(undefined4 **)(param1_00 + 0x20))[1];
      if (iVar4 != 0) {
        iVar4 = iVar4 * 0x38;
        piVar10 = (int *)**(undefined4 **)(param1_00 + 0x20);
        do {
          piVar3 = piVar10 + 4;
          iVar12 = unnamed_function_7010(piVar3);
          if (iVar12 != 0) {
            uStack_2c = 4;
            uStack_30 = 0x12e19a;
            uStack_a0 = 0x40012e19a;
            uVar7 = unnamed_function_7014(piVar3,&uStack_a0);
            iVar12 = unnamed_function_7010(uVar7);
            if (iVar12 == 0) {
              unnamed_function_4163(auStack_58,piVar3,param3);
              auVar2 = auStack_58;
              if (param4 != 0) {
                unnamed_function_4167(auStack_58,piVar10,&uStack_20);
              }
              piVar3 = piStack_54;
              if ((*(int *)((int)auVar2 + 0xc) != 0) || (*(int *)((int)auVar2 + 0x18) != 0)) {
                iStack_68 = (int)auVar2;
                piStack_64 = piStack_54;
                piVar9 = *(int **)(param1 + 0x18);
                if (piStack_54 != (int *)0x0) {
                  piStack_54[1] = piStack_54[1] + 1;
                }
                uStack_a8 = CONCAT44(piStack_54,auVar2);
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x24) * 4))(piVar9,piVar10,&uStack_a8);
              }
              if ((piVar3 != (int *)0x0) &&
                 (iVar12 = piVar3[1], piVar3[1] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                iVar12 = piVar3[2];
                if ((iVar12 == 0) || (piVar3[2] = iVar12 + -1, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                }
              }
            }
            else {
              iVar12 = *(int *)(param1 + 0x1c);
              if (0 < iVar12) {
                if (*param1_01 == '\x05') {
                  iVar13 = (int)*(char *)((int)piVar10 + 0xb);
                  iStack_5c = piVar10[1];
                  if (-1 < iVar13) {
                    iStack_5c = iVar13;
                  }
                  iStack_60 = *piVar10;
                  if (-1 < iVar13) {
                    iStack_60 = (int)piVar10;
                  }
                  uStack_b0 = CONCAT44(iStack_5c,iStack_60);
                  pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param1_01,&uStack_b0);
                  _auStack_58 = *pauVar6;
                  piVar3 = *(int **)(pauVar6[1] + 4);
                  auStack_48._0_8_ = *(undefined8 *)pauVar6[1];
                  if (piVar3 != (int *)0x0) {
                    piVar3[1] = piVar3[1] + 1;
                  }
                  auStack_48._8_4_ = *(undefined4 *)(pauVar6[1] + 8);
                  piVar9 = *(int **)(pauVar6[1] + 0xc);
                  auStack_48._12_4_ = piVar9;
                  if (piVar9 != (int *)0x0) {
                    piVar9[1] = piVar9[1] + 1;
                  }
                  piVar11 = *(int **)(pauVar6[2] + 4);
                  uStack_38 = *(undefined8 *)pauVar6[2];
                  if (piVar11 == (int *)0x0) goto code_r0x804485d4;
                  piVar11[1] = piVar11[1] + 1;
                  unnamed_function_4192(param1,piVar10,iVar12,param4,&uStack_20,auStack_58);
                  iVar12 = piVar11[1];
                  piVar11[1] = iVar12 + -1;
                  if (iVar12 == 0) {
                    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
                    iVar12 = piVar11[2];
                    if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                    }
                  }
                }
                else {
                  uStack_38 = 0;
                  auStack_48 = ZEXT816(0);
                  _auStack_58 = ZEXT816(0);
                  piVar3 = (int *)0x0;
                  piVar9 = (int *)0x0;
code_r0x804485d4:
                  unnamed_function_4192(param1,piVar10,iVar12,param4,&uStack_20,auStack_58);
                }
                if ((piVar9 != (int *)0x0) &&
                   (iVar12 = piVar9[1], piVar9[1] = iVar12 + -1, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
                  iVar12 = piVar9[2];
                  if ((iVar12 == 0) || (piVar9[2] = iVar12 + -1, iVar12 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
                  }
                }
                if ((piVar3 != (int *)0x0) &&
                   (iVar12 = piVar3[1], piVar3[1] = iVar12 + -1, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                  iVar12 = piVar3[2];
                  if ((iVar12 == 0) || (piVar3[2] = iVar12 + -1, iVar12 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                  }
                }
              }
            }
          }
          piVar10 = piVar10 + 0xe;
          iVar4 = iVar4 + -0x38;
        } while (iVar4 != 0);
      }
    }
    if (*param1_01 == '\x05') {
      iVar4 = (*(undefined4 **)(param1_01 + 0x20))[1];
      if (iVar4 != 0) {
        iVar4 = iVar4 * 0x38;
        piVar10 = (int *)**(undefined4 **)(param1_01 + 0x20);
        do {
          if (*param1_00 == '\x05') {
            iVar12 = (int)*(char *)((int)piVar10 + 0xb);
            iStack_6c = piVar10[1];
            if (-1 < iVar12) {
              iStack_6c = iVar12;
            }
            iStack_70 = *piVar10;
            if (-1 < iVar12) {
              iStack_70 = (int)piVar10;
            }
            uStack_b8 = CONCAT44(iStack_6c,iStack_70);
            uVar7 = unnamed_function_7014(param1_00,&uStack_b8);
            iVar12 = unnamed_function_7010(uVar7);
            if (iVar12 == 0) goto code_r0x80448871;
            iVar12 = (int)*(char *)((int)piVar10 + 0xb);
            iStack_74 = piVar10[1];
            if (-1 < iVar12) {
              iStack_74 = iVar12;
            }
            piStack_78 = (int *)*piVar10;
            if (-1 < iVar12) {
              piStack_78 = piVar10;
            }
            uStack_c0 = CONCAT44(iStack_74,piStack_78);
            uVar7 = unnamed_function_7014(param1_00,&uStack_c0);
            uStack_7c = 4;
            uStack_80 = 0x12e19a;
            uStack_c8 = 0x40012e19a;
            uVar7 = unnamed_function_7014(uVar7,&uStack_c8);
            iVar12 = unnamed_function_7010(uVar7);
            if (iVar12 == 0) goto code_r0x80448871;
          }
          else {
code_r0x80448871:
            (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x18) + 0x20) * 4))
                      (auStack_58,*(int **)(param1 + 0x18),piVar10);
            unnamed_function_4166(auStack_58,piVar10 + 4);
            piVar3 = piStack_54;
            if ((piStack_54 != (int *)0x0) &&
               (iVar12 = piStack_54[1], piStack_54[1] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
              iVar12 = piVar3[2];
              if ((iVar12 == 0) || (piVar3[2] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
              }
            }
          }
          piVar10 = piVar10 + 0xe;
          iVar4 = iVar4 + -0x38;
        } while (iVar4 != 0);
      }
    }
    if (iStack_18 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
  }
  return;
}



/* F4192   WASM index 4192  Address 0x80448924 */

void unnamed_function_4192
               (int param1,undefined8 *param2,undefined4 param3,undefined4 param4,undefined8 *param5
               ,undefined1 (*param6) [16])

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  int iStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined8 uStack_44;
  int iStack_3c;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined1 (*apauStack_10 [2]) [16];
  undefined4 uStack_8;
  int iStack_4;
  
  piVar3 = *(int **)(param1 + 0x18);
  if (piVar3 != (int *)0x0) {
    uStack_64 = *(undefined4 *)(param1 + 0x88);
    uStack_5c = *(undefined4 *)(param1 + 0x78);
    piVar4 = *(int **)(param1 + 0x8c);
    if (piVar4 == (int *)0x0) {
      piStack_60 = (int *)0x0;
    }
    else {
      piVar4[1] = piVar4[1] + 1;
      piVar3 = *(int **)(param1 + 0x18);
      piVar4[1] = piVar4[1] + 1;
      piStack_60 = piVar4;
    }
    iStack_68 = param1;
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_58,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      iStack_50 = *(int *)(param2 + 1);
      uStack_58 = *param2;
    }
    uStack_4c = param3;
    uStack_48 = (undefined1)param4;
    if (*(char *)((int)param5 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_44,*(undefined4 *)param5,*(undefined4 *)((int)param5 + 4));
    }
    else {
      iStack_3c = *(int *)(param5 + 1);
      uStack_44 = *param5;
    }
    auStack_38 = *param6;
    uStack_28 = *(undefined4 *)param6[1];
    iStack_24 = *(int *)(param6[1] + 4);
    if (iStack_24 != 0) {
      *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
    }
    uStack_20 = *(undefined4 *)(param6[1] + 8);
    iStack_1c = *(int *)(param6[1] + 0xc);
    if (iStack_1c != 0) {
      *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
    }
    uStack_18 = *(undefined4 *)param6[2];
    iStack_14 = *(int *)(param6[2] + 4);
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    iStack_4 = 0x190640;
    uStack_8 = 0x14fe;
    pauVar2 = (undefined1 (*) [16])export::_Znwm(0x58);
    auVar1._4_4_ = uStack_64;
    auVar1._0_4_ = iStack_68;
    auVar1._8_4_ = piStack_60;
    auVar1._12_4_ = uStack_5c;
    *pauVar2 = auVar1;
    uStack_64 = 0;
    piStack_60 = (int *)0x0;
    if (iStack_50 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pauVar2 + 1,(undefined4)uStack_58,uStack_58._4_4_);
    }
    else {
      *(int *)(pauVar2[1] + 8) = iStack_50;
      *(undefined8 *)pauVar2[1] = uStack_58;
    }
    pauVar2[2][0] = uStack_48;
    *(undefined4 *)(pauVar2[1] + 0xc) = uStack_4c;
    if (iStack_3c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pauVar2[2] + 4,(undefined4)uStack_44,uStack_44._4_4_);
    }
    else {
      *(int *)(pauVar2[2] + 0xc) = iStack_3c;
      *(undefined8 *)(pauVar2[2] + 4) = uStack_44;
    }
    *(undefined4 *)pauVar2[4] = uStack_28;
    *(int *)(pauVar2[4] + 4) = iStack_24;
    pauVar2[3] = auStack_38;
    if (iStack_24 != 0) {
      *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
    }
    *(undefined4 *)(pauVar2[4] + 8) = uStack_20;
    *(int *)(pauVar2[4] + 0xc) = iStack_1c;
    if (iStack_1c != 0) {
      *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
    }
    *(undefined4 *)pauVar2[5] = uStack_18;
    *(int *)(pauVar2[5] + 4) = iStack_14;
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    apauStack_10[0] = pauVar2;
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x28) * 4))(piVar3,param2,apauStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apauStack_10[0]);
    }
    unnamed_function_4194(&iStack_68);
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  return;
}



/* F4193   WASM index 4193  Address 0x80448c88 */

void unnamed_function_4193(undefined8 *param1,int *param2)

{
  undefined1 auVar1 [16];
  int *piVar2;
  ulonglong *puVar3;
  undefined1 (*param1_00) [16];
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  undefined8 ****ppppuVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  int iVar14;
  uint uVar15;
  ulonglong uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 ***pppuStack_d0;
  undefined8 uStack_cc;
  undefined4 auStack_c4 [2];
  char cStack_b9;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  ulonglong uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  int iStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined8 uStack_4c;
  int iStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 (*pauStack_18) [16];
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int *piStack_8;
  int *piStack_4;
  
  puVar5 = (undefined4 *)*param2;
  uVar6 = *puVar5;
  pbVar7 = (byte *)(puVar5 + 4);
  if (0 < (int)puVar5[7]) {
    iVar12 = puVar5[5];
    if (-1 < *(char *)((int)puVar5 + 0x1b)) {
      iVar12 = (int)*(char *)((int)puVar5 + 0x1b);
    }
    if (iVar12 != 0) {
      export::_ZNSt3__29to_stringEi(auStack_c4,puVar5[7]);
      puVar3 = (ulonglong *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (auStack_c4,0,0x16a488,3);
      uVar15 = (uint)puVar3[1];
      uVar13 = *puVar3;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      iVar12 = (uVar15 & 0x7fffffff) - 1;
      uStack_b0._3_1_ = (char)(uVar15 >> 0x18);
      iVar14 = (int)uStack_b0._3_1_;
      if (-1 < iVar14) {
        iVar12 = 10;
      }
      uStack_b8._4_4_ = (int)(uVar13 >> 0x20);
      iVar8 = uStack_b8._4_4_;
      if (-1 < iVar14) {
        iVar8 = iVar14;
      }
      uStack_b8 = uVar13;
      uStack_b0 = uVar15;
      if (iVar12 == iVar8) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_b8,iVar12,1,iVar12,iVar12,0,1,0x16a97b);
      }
      else {
        uStack_b8._0_4_ = (undefined8 *)uVar13;
        puVar4 = (undefined8 *)uStack_b8;
        if (-1 < iVar14) {
          puVar4 = &uStack_b8;
        }
        *(undefined1 *)((int)puVar4 + iVar8) = 0x2d;
        iVar8 = iVar8 + 1;
        if ((int)uStack_b0 < 0) {
          uStack_b8 = CONCAT44(iVar8,(undefined8 *)uStack_b8);
        }
        else {
          uStack_b0 = CONCAT13((char)iVar8,(undefined3)uStack_b0) & 0x7fffffff;
        }
        *(undefined1 *)(iVar8 + (int)puVar4) = 0;
      }
      uStack_a0 = uStack_b0;
      uStack_a8 = uStack_b8;
      uStack_b8 = 0;
      uStack_b0 = 0;
      uVar11 = (uint)*(char *)((int)puVar5 + 0x1b);
      uVar15 = puVar5[5];
      if (-1 < (int)uVar11) {
        uVar15 = uVar11;
      }
      if (uVar15 == 0) {
        uVar13 = 0xcbf29ce484222325;
      }
      else {
        pbVar9 = *(byte **)pbVar7;
        if (-1 < (int)uVar11) {
          pbVar9 = pbVar7;
        }
        uVar11 = uVar15 & 7;
        uVar13 = 0xcbf29ce484222325;
        if (7 < uVar15) {
          uVar15 = uVar15 & 0xfffffff8;
          do {
            uVar13 = ((ulonglong)pbVar9[7] ^
                     ((ulonglong)pbVar9[6] ^
                     ((ulonglong)pbVar9[5] ^
                     ((ulonglong)pbVar9[4] ^
                     ((ulonglong)pbVar9[3] ^
                     ((ulonglong)pbVar9[2] ^
                     ((ulonglong)pbVar9[1] ^ (uVar13 ^ *pbVar9) * 0x100000001b3) * 0x100000001b3) *
                     0x100000001b3) * 0x100000001b3) * 0x100000001b3) * 0x100000001b3) *
                     0x100000001b3) * 0x100000001b3;
            pbVar9 = pbVar9 + 8;
            uVar15 = uVar15 - 8;
          } while (uVar15 != 0);
          if (uVar11 == 0) goto code_r0x80448fc0;
        }
        do {
          uVar13 = (uVar13 ^ *pbVar9) * 0x100000001b3;
          pbVar9 = pbVar9 + 1;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
code_r0x80448fc0:
      pppuStack_d0 = (undefined8 ***)export::_Znwm(0x20);
      ((undefined8 ****)pppuStack_d0)[0] = (undefined8 ***)0x30303030;
      ((undefined8 ****)pppuStack_d0)[1] = (undefined8 ***)0x30303030;
      ((undefined8 ****)pppuStack_d0)[2] = (undefined8 ***)0x30303030;
      ((undefined8 ****)pppuStack_d0)[3] = (undefined8 ***)0x30303030;
      *(undefined1 *)((undefined8 ****)pppuStack_d0 + 4) = 0;
      uStack_cc = -0x7fffffdffffffff0;
      iVar12 = 0xe;
      do {
        ppppuVar10 = (undefined8 ****)pppuStack_d0;
        if (-1 < uStack_cc) {
          ppppuVar10 = &pppuStack_d0;
        }
        *(undefined1 *)((int)ppppuVar10 + iVar12 + 1) =
             *(undefined1 *)(((uint)uVar13 & 0xf) + 0x140bb1);
        ppppuVar10 = (undefined8 ****)pppuStack_d0;
        if (-1 < uStack_cc) {
          ppppuVar10 = &pppuStack_d0;
        }
        *(undefined1 *)((int)ppppuVar10 + iVar12) =
             *(undefined1 *)(((uint)uVar13 >> 4 & 0xf) + 0x140bb1);
        uVar13 = uVar13 >> 8;
        iVar12 = iVar12 + -2;
      } while (iVar12 != -2);
      uVar15 = (uint)uStack_cc._7_1_;
      ppppuVar10 = (undefined8 ****)pppuStack_d0;
      if (-1 < (int)uVar15) {
        ppppuVar10 = &pppuStack_d0;
      }
      uVar11 = (uint)uStack_cc;
      if (-1 < (int)uVar15) {
        uVar11 = uVar15;
      }
      iVar12 = (uStack_a0 & 0x7fffffff) - 1;
      iVar14 = (int)uStack_a0._3_1_;
      if (-1 < iVar14) {
        iVar12 = 10;
      }
      iVar8 = uStack_a8._4_4_;
      if (-1 < iVar14) {
        iVar8 = iVar14;
      }
      if ((uint)(iVar12 - iVar8) < uVar11) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_a8,iVar12,(uVar11 + iVar8) - iVar12,iVar8,iVar8,0,uVar11,ppppuVar10);
      }
      else if (uVar11 != 0) {
        puVar4 = (undefined8 *)uStack_a8;
        if (-1 < iVar14) {
          puVar4 = &uStack_a8;
        }
        if (uVar11 != 0) {
          memory_copy(0,0,uVar11,ppppuVar10,iVar8 + (int)puVar4);
        }
        iVar8 = uVar11 + iVar8;
        if ((int)uStack_a0 < 0) {
          uStack_a8 = CONCAT44(iVar8,(undefined8 *)uStack_a8);
        }
        else {
          uStack_a0 = CONCAT13((char)iVar8,(undefined3)uStack_a0) & 0x7fffffff;
        }
        *(undefined1 *)(iVar8 + (int)puVar4) = 0;
      }
      auStack_90._0_4_ = uStack_a0;
      uStack_98 = uStack_a8;
      uStack_a8 = 0;
      uStack_a0 = 0;
      unnamed_function_4477(&piStack_8,&uStack_98);
      if (auStack_90[3] < '\0') {
        unnamed_function_14769((undefined4)uStack_98);
      }
      if (uStack_cc < 0) {
        unnamed_function_14769(pppuStack_d0);
      }
      if ((int)uStack_a0 < 0) {
        unnamed_function_14769((undefined8 *)uStack_a8);
      }
      if ((int)uStack_b0 < 0) {
        unnamed_function_14769((undefined8 *)uStack_b8);
      }
      if (cStack_b9 < '\0') {
        unnamed_function_14769(auStack_c4[0]);
      }
      goto code_r0x804491e9;
    }
  }
  uStack_98 = (ulonglong)(byte)uStack_98;
  piStack_4 = (int *)export::_Znwm(0x68);
  *piStack_4 = 0x17430c;
  piStack_4[1] = 0;
  piStack_4[2] = 0;
  piStack_8 = piStack_4 + 4;
  memory_fill(0,0x58,0,piStack_8);
  uStack_98 = uStack_98 & 0xffffffffffffff00;
  auStack_90 = ZEXT816(0);
  auStack_80 = ZEXT816(0);
  auStack_f0 = ZEXT816(0);
  auStack_e0 = ZEXT816(0);
  uStack_f8 = uStack_98;
  unnamed_function_178(&piStack_8,&uStack_f8);
code_r0x804491e9:
  uStack_6c = puVar5[1];
  iStack_68 = puVar5[2];
  if (iStack_68 != 0) {
    *(int *)(iStack_68 + 4) = *(int *)(iStack_68 + 4) + 1;
  }
  uStack_64 = puVar5[3];
  uStack_70 = uVar6;
  if (*(char *)((int)puVar5 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_60,puVar5[4],puVar5[5]);
  }
  else {
    iStack_58 = puVar5[6];
    uStack_60 = *(undefined8 *)pbVar7;
  }
  uStack_54 = puVar5[7];
  uStack_50 = *(undefined1 *)(puVar5 + 8);
  if (*(char *)((int)puVar5 + 0x2f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_4c,puVar5[9],puVar5[10]);
  }
  else {
    iStack_44 = puVar5[0xb];
    uStack_4c = *(undefined8 *)(puVar5 + 9);
  }
  auStack_40 = *(undefined1 (*) [16])(puVar5 + 0xc);
  uStack_30 = puVar5[0x10];
  iStack_2c = puVar5[0x11];
  if (iStack_2c != 0) {
    *(int *)(iStack_2c + 4) = *(int *)(iStack_2c + 4) + 1;
  }
  uStack_28 = puVar5[0x12];
  iStack_24 = puVar5[0x13];
  if (iStack_24 != 0) {
    *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
  }
  uStack_20 = puVar5[0x14];
  iStack_1c = puVar5[0x15];
  if (iStack_1c != 0) {
    *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
  }
  iStack_c = 0x190630;
  uStack_10 = 0x14ff;
  param1_00 = (undefined1 (*) [16])export::_Znwm(0x58);
  auVar1._4_4_ = uStack_6c;
  auVar1._0_4_ = uStack_70;
  auVar1._8_4_ = iStack_68;
  auVar1._12_4_ = uStack_64;
  *param1_00 = auVar1;
  uStack_6c = 0;
  iStack_68 = 0;
  if (iStack_58 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00 + 1,(undefined4)uStack_60,uStack_60._4_4_);
  }
  else {
    *(int *)(param1_00[1] + 8) = iStack_58;
    *(undefined8 *)param1_00[1] = uStack_60;
  }
  param1_00[2][0] = uStack_50;
  *(undefined4 *)(param1_00[1] + 0xc) = uStack_54;
  if (iStack_44 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00[2] + 4,(undefined4)uStack_4c,uStack_4c._4_4_);
  }
  else {
    *(int *)(param1_00[2] + 0xc) = iStack_44;
    *(undefined8 *)(param1_00[2] + 4) = uStack_4c;
  }
  piVar2 = piStack_8;
  *(undefined4 *)param1_00[4] = uStack_30;
  *(int *)(param1_00[4] + 4) = iStack_2c;
  param1_00[3] = auStack_40;
  if (iStack_2c != 0) {
    *(int *)(iStack_2c + 4) = *(int *)(iStack_2c + 4) + 1;
  }
  *(undefined4 *)(param1_00[4] + 8) = uStack_28;
  *(int *)(param1_00[4] + 0xc) = iStack_24;
  if (iStack_24 != 0) {
    *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
  }
  *(undefined4 *)param1_00[5] = uStack_20;
  *(int *)(param1_00[5] + 4) = iStack_1c;
  if (iStack_1c != 0) {
    *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
  }
  pauStack_18 = param1_00;
  if ((char)*piStack_8 == '\x01') {
    iVar12 = 0x190630;
    if (*(char *)((int)piStack_8 + 1) == '\0') {
      unnamed_function_4245(param1_00,piStack_8 + 2);
    }
  }
  else {
    if (piStack_8[0x10] == piStack_8[0x11]) {
      puVar4 = (undefined8 *)unnamed_function_180(piStack_8 + 0xf,&pauStack_18);
    }
    else {
      puVar4 = (undefined8 *)(piStack_8[0xf] + piStack_8[0x10] * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x190630;
      *puVar4 = CONCAT44(uStack_14,param1_00);
      *(undefined4 *)(puVar4 + 1) = 0x14ff;
      iStack_c = 0x1743cc;
      uStack_10 = 0;
      puVar4 = puVar4 + 2;
    }
    piVar2[0x10] = (int)puVar4 - piVar2[0xf] >> 4;
    iVar12 = iStack_c;
  }
  if (*(uint *)(iVar12 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar12 + 4) * 4))(pauStack_18);
  }
  unnamed_function_4194(&uStack_70);
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar12 = piStack_4[1], piStack_4[1] = iVar12 + -1, iVar12 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar12 = piVar2[2];
    if ((iVar12 == 0) || (piVar2[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  *param1 = 0;
  return;
}



/* F4194   WASM index 4194  Address 0x804495b2 */

int unnamed_function_4194(int param1)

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
  if (*(char *)(param1 + 0x2f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x24));
  }
  if (*(char *)(param1 + 0x1b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
  }
  piVar1 = *(int **)(param1 + 8);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F4195   WASM index 4195  Address 0x80449740 */

/* WARNING: Removing unreachable block (ram,0x80449e28) */
/* WARNING: Removing unreachable block (ram,0x80449e3b) */
/* WARNING: Removing unreachable block (ram,0x80449e53) */
/* WARNING: Removing unreachable block (ram,0x80449e5f) */
/* WARNING: Removing unreachable block (ram,0x80449e51) */
/* WARNING: Removing unreachable block (ram,0x80449e62) */
/* WARNING: Removing unreachable block (ram,0x80449e39) */
/* WARNING: Removing unreachable block (ram,0x80449e9e) */

void unnamed_function_4195(undefined4 *param1,int *param2,undefined4 param3)

{
  byte bVar1;
  undefined1 auVar2 [16];
  ulonglong uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  undefined2 uVar7;
  byte bVar8;
  undefined8 *puVar9;
  double dVar10;
  undefined4 uVar11;
  char *pcVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined8 *puVar19;
  double dVar20;
  undefined4 *puVar21;
  int *piVar22;
  undefined4 uVar23;
  ulonglong *puVar24;
  int iVar25;
  uint uVar26;
  ulonglong *puVar27;
  int *piVar28;
  int *piVar29;
  undefined4 *param1_00;
  undefined4 *puVar30;
  uint uVar31;
  double dVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  int iVar36;
  int iVar37;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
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
  undefined4 *puStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  int iStack_354;
  undefined4 *puStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  int iStack_344;
  undefined1 auStack_33c [4];
  int *piStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 *puStack_30c;
  undefined4 *puStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined8 uStack_2dc;
  int iStack_2d4;
  uint uStack_2d0;
  int *piStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined8 uStack_2c0;
  uint uStack_2b8;
  undefined8 uStack_2b4;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined8 uStack_2a4;
  uint uStack_29c;
  undefined8 uStack_298;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined8 uStack_270;
  undefined8 *puStack_268;
  int *piStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined8 uStack_248;
  uint uStack_240;
  undefined8 uStack_23c;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined8 uStack_224;
  uint uStack_21c;
  undefined8 uStack_218;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined8 uStack_200;
  uint uStack_1f8;
  undefined8 uStack_1f4;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined8 uStack_1dc;
  uint uStack_1d4;
  undefined8 uStack_1d0;
  int *piStack_1c8;
  int *piStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  undefined4 uStack_1a8;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  int iStack_118;
  undefined4 auStack_114 [2];
  char cStack_109;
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
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [8];
  double dStack_b8;
  undefined1 auStack_b0 [8];
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  double dStack_70;
  undefined8 uStack_68;
  undefined1 uStack_60;
  undefined1 uStack_5f;
  undefined2 uStack_5e;
  undefined2 uStack_5c;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  ulonglong uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ulonglong *puStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  ulonglong *puStack_4;
  
  uVar26 = 0;
  puVar21 = (undefined4 *)*param2;
  param1_00 = (undefined4 *)*puVar21;
  if (puVar21[1] == param1_00[0x1e]) {
    unnamed_function_539(&iStack_18);
    *(undefined8 *)(iStack_18 + 0x68) = 0xbff0000000000000;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    param1_00[2] = iStack_18;
    piVar22 = (int *)param1_00[3];
    param1_00[3] = piStack_14;
    uStack_e0._4_4_ = piStack_14;
    if (piVar22 != (int *)0x0) {
      iVar25 = piVar22[1];
      piVar22[1] = iVar25 + -1;
      if (iVar25 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
        iVar25 = piVar22[2];
        if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
        }
      }
      iStack_18 = param1_00[2];
      uStack_e0._4_4_ = (int *)param1_00[3];
    }
    uVar23 = *param1_00;
    if (uStack_e0._4_4_ != (int *)0x0) {
      uStack_e0._4_4_[1] = uStack_e0._4_4_[1] + 1;
    }
    uStack_e0._0_4_ = (ulonglong **)iStack_18;
    unnamed_function_6805(uVar23,&uStack_e0);
    piVar22 = uStack_e0._4_4_;
    if ((uStack_e0._4_4_ != (int *)0x0) &&
       (iVar25 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uStack_e0._4_4_);
      iVar25 = piVar22[2];
      if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
      }
    }
    uStack_1c = 2;
    uStack_20 = 0x146670;
    uStack_368 = 0x200146670;
    puVar18 = puVar21 + 2;
    uVar23 = unnamed_function_7014(puVar18,&uStack_368);
    dVar20 = unnamed_function_4162(uVar23);
    if ((ulonglong)((longlong)dVar20 << 1) < 0xffe0000000000000) {
      if (0.0 <= dVar20) {
        dVar20 = FLOOR(dVar20);
      }
      else {
        dVar20 = CEIL(dVar20);
      }
      dVar32 = dVar20 * 2.3283064365386963e-10;
      if (0.0 <= dVar32) {
        dVar32 = FLOOR(dVar32);
      }
      else {
        dVar32 = CEIL(dVar32);
      }
      uVar23 = (undefined4)(longlong)(dVar20 + dVar32 * -4294967296.0);
    }
    else {
      uVar23 = 0;
    }
    param1_00[7] = uVar23;
    if (*(char *)((int)param1_00 + 0x77) < '\0') {
      param1_00[0x1c] = 0;
      puVar17 = (undefined4 *)param1_00[0x1b];
    }
    else {
      *(undefined1 *)((int)param1_00 + 0x77) = 0;
      puVar17 = param1_00 + 0x1b;
    }
    *(undefined1 *)puVar17 = 0;
    puVar17 = puVar21 + 0xc;
    unnamed_function_4161(&puStack_28,puVar17);
    puVar27 = puStack_28;
    unnamed_function_6805(param1_00[2],puStack_28);
    if (piStack_24 != (int *)0x0) {
      piStack_24[1] = piStack_24[1] + 1;
    }
    param1_00[4] = puVar27;
    piVar22 = (int *)param1_00[5];
    param1_00[5] = piStack_24;
    if ((piVar22 != (int *)0x0) && (iVar25 = piVar22[1], piVar22[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
      iVar25 = piVar22[2];
      if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
      }
    }
    uStack_2c = 9;
    uStack_30 = 0x13522a;
    uStack_370 = 0x90013522a;
    uVar23 = unnamed_function_7014(puVar17,&uStack_370);
    uVar7 = uRam0013b174;
    uVar6 = uRam0013b16c;
    uVar5 = uRam0013631b;
    uVar4 = uRam00136313;
    iStack_34 = 0;
    uStack_3c = 0;
    iVar25 = 4;
    do {
      uVar11 = unnamed_function_7012(uVar23,uVar26);
      uStack_40 = 5;
      uStack_44 = 0x137288;
      uStack_378 = 0x500137288;
      dVar20 = 1.0;
      pcVar12 = (char *)unnamed_function_7014(uVar11,&uStack_378);
      if (*pcVar12 == '\x04') {
        dVar10 = 1.0;
        uVar13 = unnamed_function_7011(pcVar12);
        if (uVar13 < 3) {
          dVar32 = 1.0;
        }
        else {
          uVar14 = unnamed_function_7012(pcVar12,0);
          dVar20 = unnamed_function_4162(uVar14);
          uVar14 = unnamed_function_7012(pcVar12,1);
          dVar10 = unnamed_function_4162(uVar14);
          uVar14 = unnamed_function_7012(pcVar12,2);
          dVar32 = unnamed_function_4162(uVar14);
        }
      }
      else {
        dVar10 = 1.0;
        dVar32 = 1.0;
      }
      piVar22 = (int *)0x0;
      if (uVar26 < (uint)((int *)puVar21[0x17])[1]) {
        piVar29 = (int *)(*(int *)puVar21[0x17] + iVar25);
        iVar36 = piVar29[-1];
        piVar29 = (int *)*piVar29;
        if (piVar29 != (int *)0x0) {
          piVar29[1] = piVar29[1] + 1;
        }
        piVar22 = piVar29;
        if (iVar36 == 0) goto code_r0x80449bab;
      }
      else {
code_r0x80449bab:
        puStack_50 = (undefined4 *)export::_Znwm(4);
        *puStack_50 = 0xffffffff;
        uStack_4c = 0x400000004;
        unnamed_function_6946(&uStack_e0,&puStack_50,1,1,0x3ff,0x3f1);
        piVar29 = uStack_e0._4_4_;
        iVar36 = (int)(ulonglong **)uStack_e0;
        uStack_e0._0_4_ = (ulonglong **)0x0;
        uStack_e0._4_4_ = (int *)0x0;
        if (piVar22 != (int *)0x0) {
          iVar15 = piVar22[1];
          piVar22[1] = iVar15 + -1;
          if (iVar15 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
            iVar15 = piVar22[2];
            if ((iVar15 == 0) || (piVar22[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
            }
          }
          piVar22 = uStack_e0._4_4_;
          if ((uStack_e0._4_4_ != (int *)0x0) &&
             (iVar15 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uStack_e0._4_4_);
            iVar15 = piVar22[2];
            if ((iVar15 == 0) || (piVar22[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
            }
          }
        }
        if (puStack_50 != (undefined4 *)0x0) {
          uStack_4c = uStack_4c & 0xffffffff00000000;
          unnamed_function_14769(puStack_50);
        }
        *(int *)(iVar36 + 0xfc) = *(int *)(iVar36 + 0xfc) + 1;
        iVar15 = *(int *)(iVar36 + 0x154);
        if (*(int *)(iVar36 + 0x154) == 0) {
          iVar15 = iVar36;
        }
        if (*(char *)(iVar15 + 0x174) == '\0') {
          *(int *)(iVar15 + 0x15c) = *(int *)(iVar15 + 0x15c) + 1;
        }
      }
      auStack_90._0_10_ = ZEXT810(0);
      uStack_68._4_4_ = 0;
      uStack_5e = 0;
      uStack_5c = 0;
      auStack_a0._8_8_ = 0x3ff0000000000000;
      auStack_a0._0_8_ = 0x3ff0000000000000;
      uStack_a8 = 0x3ff0000000000000;
      auVar2[0xf] = 0;
      auVar2._0_15_ = stack0xffffff51;
      _auStack_b0 = auVar2 << 8;
      uStack_68._0_4_ = (uint)uStack_68 & 0xffffff00;
      dStack_70 = 1.0;
      auStack_80._8_8_ = 0x3ff0000000000000;
      auStack_80._0_8_ = 0x3ff0000000000000;
      uStack_58 = 0x3fe0000000000000;
      if (piVar29 == (int *)0x0) {
        uStack_d0._0_4_ = (int *)0x0;
      }
      else {
        piVar29[1] = piVar29[1] + 1;
        uStack_d0._0_4_ = piVar29;
      }
      dStack_b8 = dVar32;
      auStack_c0 = (undefined1  [8])dVar10;
      uStack_c8._0_4_ = SUB84(dVar20,0);
      uStack_c8._4_4_ = (int *)((ulonglong)dVar20 >> 0x20);
      uStack_d0._4_4_ = (int *)CONCAT31(uStack_d0._5_3_,1);
      uStack_d8._0_4_ = (undefined8 *)0x4000000;
      uStack_e0._4_4_ = (int *)0x0;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_e0._4_1_ = 0;
      uStack_e0._0_4_ = (ulonglong **)0x6f6e616e;
      uStack_5f = 1;
      uStack_60 = *(undefined1 *)((int)param1_00 + 0x69);
      uStack_d8._4_4_ = iVar36;
      unnamed_function_1239(&uStack_2dc,&uStack_e0,0,0.0);
      uStack_e4 = 10;
      uStack_e8 = 0x145467;
      uStack_380 = 0xa00145467;
      uVar14 = unnamed_function_7014(uVar11,&uStack_380);
      iVar15 = unnamed_function_7010(uVar14);
      if (iVar15 != 0) {
        *(undefined4 *)((int)uStack_2dc + 0x18) = 2;
      }
      uStack_ec = 4;
      uStack_f0 = 0x1439bf;
      uStack_388 = 0x4001439bf;
      uVar14 = unnamed_function_7014(uVar11,&uStack_388);
      iVar15 = unnamed_function_7010(uVar14);
      if (iVar15 == 0) {
        uStack_1b0 = uStack_1b0 & 0xffffffffffffff00;
        uStack_1a8 = (undefined8 *)((uint)uStack_1a8 & 0xffffff);
      }
      else {
        uStack_f4 = 4;
        uStack_f8 = 0x1439bf;
        uStack_390 = 0x4001439bf;
        pcVar12 = (char *)unnamed_function_7014(uVar11,&uStack_390);
        if (*pcVar12 == '\x03') {
          puVar24 = (ulonglong *)0x1c0b90;
          if (*pcVar12 == '\x03') {
            puVar24 = *(ulonglong **)(pcVar12 + 0x10);
          }
          if (*(char *)((int)puVar24 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_1b0,(int)*puVar24,*(undefined4 *)((int)puVar24 + 4));
          }
          else {
            uStack_1a8 = *(undefined8 **)(puVar24 + 1);
            uStack_1b0 = *puVar24;
          }
        }
        else {
          unnamed_function_7024(&uStack_1b0,pcVar12);
        }
      }
      iVar15 = (int)uStack_2dc;
      puVar24 = (ulonglong *)((int)uStack_2dc + 0xc);
      if (*(char *)((int)uStack_2dc + 0x17) < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)uStack_2dc + 0xc));
      }
      *(undefined8 **)(iVar15 + 0x14) = uStack_1a8;
      *puVar24 = uStack_1b0;
      uStack_fc = 4;
      uStack_100 = 0x1439bf;
      uStack_398 = 0x4001439bf;
      uVar14 = unnamed_function_7014(uVar11,&uStack_398);
      iVar15 = unnamed_function_7010(uVar14);
      if (iVar15 == 0) {
        export::_ZNSt3__29to_stringEm(auStack_114,uVar26);
        puVar24 = (ulonglong *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (auStack_114,0,0x16de1c,9);
        uStack_1a8 = *(undefined8 **)(puVar24 + 1);
        uStack_1b0 = *puVar24;
        *puVar24 = 0;
        *(undefined4 *)(puVar24 + 1) = 0;
      }
      else {
        uStack_104 = 4;
        uStack_108 = 0x1439bf;
        uStack_3a0 = 0x4001439bf;
        pcVar12 = (char *)unnamed_function_7014(uVar11,&uStack_3a0);
        if (*pcVar12 == '\x03') {
          puVar24 = (ulonglong *)0x1c0b90;
          if (*pcVar12 == '\x03') {
            puVar24 = *(ulonglong **)(pcVar12 + 0x10);
          }
          if (*(char *)((int)puVar24 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_1b0,(int)*puVar24,*(undefined4 *)((int)puVar24 + 4));
          }
          else {
            uStack_1a8 = *(undefined8 **)(puVar24 + 1);
            uStack_1b0 = *puVar24;
          }
        }
        else {
          unnamed_function_7024(&uStack_1b0,pcVar12);
        }
      }
      uStack_10 = uVar6;
      uStack_8 = (undefined8 *)CONCAT22(0xa00,uVar7);
      puStack_268 = &uStack_10;
      piStack_1c8 = (int *)((int)uStack_2dc + 0xe8);
      unnamed_function_684(&uStack_120,&piStack_1c8,puStack_268,&puStack_268);
      iVar37 = (int)uStack_120;
      puVar24 = (ulonglong *)((int)uStack_120 + 0x14);
      if (*(char *)((int)uStack_120 + 0x1f) < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)uStack_120 + 0x14));
      }
      *(undefined8 **)(iVar37 + 0x1c) = uStack_1a8;
      *puVar24 = uStack_1b0;
      uStack_1a8 = (undefined8 *)((uint)uStack_1a8 & 0xffffff);
      uStack_1b0 = uStack_1b0 & 0xffffffffffffff00;
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined4 *)uStack_10);
        if ((int)uStack_1a8 < 0) {
          unnamed_function_14769((char *)uStack_1b0);
        }
      }
      if ((iVar15 == 0) && (cStack_109 < '\0')) {
        unnamed_function_14769(auStack_114[0]);
      }
      uStack_1a8 = (undefined8 *)CONCAT13(9,(uint3)uStack_1a8);
      uStack_1b0 = uVar4;
      uStack_1a8 = (undefined8 *)(CONCAT31((int3)((uint)uStack_1a8 >> 8),uVar5) & 0xffff00ff);
      piStack_1c8 = (int *)&uStack_1b0;
      uStack_120 = CONCAT44(uStack_120._4_4_,(int)uStack_2dc + 0xfc);
      unnamed_function_569(&uStack_10,&uStack_120,piStack_1c8,&piStack_1c8);
      if (piVar29 != (int *)0x0) {
        piVar29[1] = piVar29[1] + 1;
      }
      *(int *)((int)(undefined4 *)uStack_10 + 0x14) = iVar36;
      piVar22 = *(int **)((int)(undefined4 *)uStack_10 + 0x18);
      *(int **)((int)(undefined4 *)uStack_10 + 0x18) = piVar29;
      if ((piVar22 != (int *)0x0) && (iVar36 = piVar22[1], piVar22[1] = iVar36 + -1, iVar36 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
        iVar36 = piVar22[2];
        if ((iVar36 == 0) || (piVar22[2] = iVar36 + -1, iVar36 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
        }
      }
      if ((int)uStack_1a8 < 0) {
        unnamed_function_14769((char *)uStack_1b0);
      }
      puVar30 = (undefined4 *)((int)(undefined4 *)uStack_3c + uStack_3c._4_4_ * 8);
      uStack_10 = CONCAT44(uStack_10._4_4_,puVar30);
      uStack_1a8 = &uStack_3c;
      uStack_1b0 = CONCAT44(&uStack_2dc,&uStack_10);
      if (uStack_3c._4_4_ == iStack_34) {
        unnamed_function_509(&uStack_1b0);
        puVar30 = (undefined4 *)uStack_10;
      }
      else {
        *puVar30 = (int)uStack_2dc;
        puVar30[1] = uStack_2dc._4_4_;
        if (uStack_2dc._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_2dc._4_4_ + 4) = *(int *)((int)uStack_2dc._4_4_ + 4) + 1;
        }
        puVar30 = puVar30 + 2;
      }
      uStack_3c = CONCAT44((int)puVar30 - (int)(undefined4 *)uStack_3c >> 3,(undefined4 *)uStack_3c)
      ;
      piVar22 = uStack_2dc._4_4_;
      if ((uStack_2dc._4_4_ != (int *)0x0) &&
         (iVar36 = uStack_2dc._4_4_[1], uStack_2dc._4_4_[1] = iVar36 + -1, iVar36 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_2dc._4_4_ + 8) * 4))(uStack_2dc._4_4_);
        iVar36 = piVar22[2];
        if ((iVar36 == 0) || (piVar22[2] = iVar36 + -1, iVar36 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
        }
      }
      uVar11 = auStack_90._4_4_;
      if (((int *)auStack_90._4_4_ != (int *)0x0) &&
         (iVar36 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar36 + -1,
         iVar36 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
        iVar36 = *(int *)(uVar11 + 8);
        if ((iVar36 == 0) || (*(int *)(uVar11 + 8) = iVar36 + -1, iVar36 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
        }
      }
      piVar22 = (int *)uStack_d0;
      if (((int *)uStack_d0 != (int *)0x0) &&
         (iVar36 = ((int *)uStack_d0)[1], ((int *)uStack_d0)[1] = iVar36 + -1, iVar36 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uStack_d0 + 8) * 4))((int *)uStack_d0);
        iVar36 = piVar22[2];
        if ((iVar36 == 0) || (piVar22[2] = iVar36 + -1, iVar36 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
        }
      }
      if ((int)(undefined8 *)uStack_d8 < 0) {
        unnamed_function_14769((ulonglong **)uStack_e0);
      }
      if ((piVar29 != (int *)0x0) && (iVar36 = piVar29[1], piVar29[1] = iVar36 + -1, iVar36 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 8) * 4))(piVar29);
        iVar36 = piVar29[2];
        if ((iVar36 == 0) || (piVar29[2] = iVar36 + -1, iVar36 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
        }
      }
      iVar25 = iVar25 + 8;
      uVar26 = uVar26 + 1;
    } while (uVar26 < (uint)puVar21[0x16]);
    iStack_118 = 0;
    uStack_120 = 0;
    if (*(int *)((int)puVar27 + 0x34) != 0) {
      iVar25 = 0;
      uVar26 = 0;
      do {
        memory_copy(0,0,0x80,0x1905a0,&uStack_e0);
        iVar36 = *(int *)((int)puVar27[6] + iVar25);
        unnamed_function_4140(&uStack_e0,iVar36 + 0x30,iVar36 + 0x48,iVar36 + 0x68);
        uStack_124 = 5;
        uStack_128 = 0x135909;
        uStack_3a8 = 0x500135909;
        uVar23 = unnamed_function_7014(puVar17,&uStack_3a8);
        uVar23 = unnamed_function_7012(uVar23,uVar26);
        uStack_12c = 6;
        uStack_130 = 0x131e61;
        uStack_3b0 = 0x600131e61;
        uVar13 = 0;
        uVar23 = unnamed_function_7014(uVar23,&uStack_3b0);
        dVar20 = unnamed_function_4162(uVar23);
        if ((ulonglong)((longlong)dVar20 << 1) < 0xffe0000000000000) {
          if (0.0 <= dVar20) {
            dVar20 = FLOOR(dVar20);
          }
          else {
            dVar20 = CEIL(dVar20);
          }
          dVar32 = dVar20 * 2.3283064365386963e-10;
          if (0.0 <= dVar32) {
            dVar32 = FLOOR(dVar32);
          }
          else {
            dVar32 = CEIL(dVar32);
          }
          uVar13 = (uint)(longlong)(dVar20 + dVar32 * -4294967296.0);
        }
        if (((int)uVar13 < 0) || (uVar26 <= uVar13)) {
          memory_copy(0,0,0x80,&uStack_e0,&uStack_1b0);
        }
        else {
          unnamed_function_4139(&uStack_1b0,(int)uStack_120 + uVar13 * 0x80,&uStack_e0);
        }
        iVar36 = (int)uStack_120 + uStack_120._4_4_ * 0x80;
        uStack_2dc = CONCAT44(uStack_2dc._4_4_,iVar36);
        uStack_8 = &uStack_120;
        uStack_10 = CONCAT44(&uStack_1b0,&uStack_2dc);
        if (uStack_120._4_4_ == iStack_118) {
          unnamed_function_565(&uStack_10);
          iVar36 = (int)uStack_2dc;
        }
        else {
          memory_copy(0,0,0x80,&uStack_1b0,iVar36);
          iVar36 = iVar36 + 0x80;
        }
        uStack_120 = CONCAT44(iVar36 - (int)uStack_120 >> 7,(int)uStack_120);
        iVar25 = iVar25 + 8;
        uVar26 = uVar26 + 1;
      } while (uVar26 < *(uint *)((int)puVar27 + 0x34));
    }
    uStack_1b4 = 5;
    uStack_1b8 = 0x1341df;
    uStack_3b8 = 0x5001341df;
    uVar23 = unnamed_function_7014(puVar17,&uStack_3b8);
    iVar25 = unnamed_function_7011(uVar23);
    if (iVar25 != 0) {
      uVar26 = 0;
      do {
        uVar11 = unnamed_function_7012(uVar23,uVar26);
        iVar25 = unnamed_function_7010(uVar11);
        if (iVar25 != 0) {
          uStack_1bc = 9;
          uStack_1c0 = 0x134d68;
          uStack_3c0 = 0x900134d68;
          uVar14 = unnamed_function_7014(uVar11,&uStack_3c0);
          iVar25 = unnamed_function_7010(uVar14);
          if (iVar25 != 0) {
            piStack_1c4 = (int *)export::_Znwm(0xf0);
            *piStack_1c4 = 0x175754;
            piStack_1c4[1] = 0;
            piStack_1c4[2] = 0;
            memory_fill(0,0xa8,0,piStack_1c4 + 0x12);
            iVar25 = iRam001e4880 + 1;
            auVar33._8_8_ = 0xfff0000000000000;
            auVar33._0_8_ = 0xfff0000000000000;
            iRam001e4880 = iVar25;
            *(undefined1 (*) [16])(piStack_1c4 + 0x1c) = auVar33;
            auVar34._8_8_ = 0xfff0000000000000;
            auVar34._0_8_ = 0x7ff0000000000000;
            *(undefined1 (*) [16])(piStack_1c4 + 0x18) = auVar34;
            auVar35._8_8_ = 0x7ff0000000000000;
            auVar35._0_8_ = 0x7ff0000000000000;
            *(undefined1 (*) [16])(piStack_1c4 + 0x14) = auVar35;
            piStack_1c4[4] = iVar25;
            *(undefined1 (*) [16])(piStack_1c4 + 5) = ZEXT816(0);
            *(undefined1 (*) [16])(piStack_1c4 + 9) = ZEXT816(0);
            *(undefined1 (*) [16])(piStack_1c4 + 0xd) = ZEXT816(0);
            piStack_1c4[0x20] = 0;
            piStack_1c4[0x21] = 0;
            *(undefined2 *)(piStack_1c4 + 0x12) = 0;
            piStack_1c4[0x11] = -1;
            *(undefined1 (*) [16])(piStack_1c4 + 0x22) = ZEXT816(0);
            piStack_1c4[0x29] = 0x7fffffff;
            piStack_1c4[0x2a] = -1;
            *(undefined1 *)(piStack_1c4 + 0x28) = 0;
            piStack_1c4[0x26] = 0;
            piStack_1c4[0x27] = -0x40100000;
            piStack_1c4[0x2f] = 0;
            piStack_1c4[0x30] = 0x3f800000;
            *(undefined1 (*) [16])(piStack_1c4 + 0x2b) = ZEXT816(0);
            *(undefined1 (*) [16])(piStack_1c4 + 0x36) = ZEXT816(0);
            *(undefined1 (*) [16])(piStack_1c4 + 0x31) = ZEXT816(0);
            piStack_1c4[0x35] = 0x3f800000;
            piStack_1c4[0x3a] = 0x3f800000;
            piVar22 = piStack_1c4 + 4;
            uStack_1e4 = 0x134d68;
            uStack_1e0 = 9;
            uStack_1a8._0_3_ = (uint3)uStack_1a8 & 0xffff00;
            uStack_1b0 = 0x6e6f697469736f70;
            uStack_1a8 = (undefined8 *)CONCAT13(8,(uint3)uStack_1a8);
            uStack_3c8 = 0x900134d68;
            piStack_1c8 = piVar22;
            pcVar12 = (char *)unnamed_function_7014(uVar11,&uStack_3c8);
            if (*pcVar12 == '\x03') {
              puVar19 = (undefined8 *)0x1c0b90;
              if (*pcVar12 == '\x03') {
                puVar19 = *(undefined8 **)(pcVar12 + 0x10);
              }
              if (*(char *)((int)puVar19 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_10,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
              }
              else {
                uStack_8 = *(undefined8 **)(puVar19 + 1);
                uStack_10 = *puVar19;
              }
            }
            else {
              unnamed_function_7024(&uStack_10,pcVar12);
            }
            unnamed_function_4159(&uStack_e0,&uStack_10);
            piVar29 = uStack_e0._4_4_;
            uStack_1d4 = 0;
            uStack_1dc = 0;
            uVar13 = (uint)uStack_e0._4_4_ >> 2;
            if (uVar13 != 0) {
              uVar31 = (uint)uStack_e0._4_4_ & 0xfffffffc;
              uVar14 = export::_Znwm(uVar31);
              if (uVar31 != 0) {
                memory_fill(0,uVar31,0,uVar14);
              }
              uStack_1dc = CONCAT44((int)piVar29 >> 2,uVar14);
              uStack_1d4 = uVar13;
              if (((int)piVar29 >> 2 != 0) && (uVar31 != 0)) {
                memory_copy(0,0,uVar31,(ulonglong **)uStack_e0,uVar14);
              }
            }
            if ((ulonglong **)uStack_e0 != (ulonglong **)0x0) {
              unnamed_function_14769((ulonglong **)uStack_e0);
            }
            unnamed_function_6753(&uStack_1d0,&uStack_1dc,3);
            uStack_3d0 = uStack_1d0;
            unnamed_function_6758(piVar22,&uStack_1b0,&uStack_3d0);
            iVar25 = (int)uStack_1dc;
            if ((int)uStack_1dc != 0) {
              uStack_1dc = uStack_1dc & 0xffffffff;
              unnamed_function_14769(iVar25);
            }
            if ((int)uStack_8 < 0) {
              unnamed_function_14769((undefined4 *)uStack_10);
            }
            if ((int)uStack_1a8 < 0) {
              unnamed_function_14769((char *)uStack_1b0);
            }
            uStack_1e8 = 7;
            uStack_1ec = 0x135218;
            uStack_3d8 = 0x700135218;
            uVar14 = unnamed_function_7014(uVar11,&uStack_3d8);
            iVar25 = unnamed_function_7010(uVar14);
            piVar22 = piStack_1c8;
            if (iVar25 != 0) {
              uStack_204 = 7;
              uStack_208 = 0x135218;
              uStack_1a8 = (undefined8 *)CONCAT13(6,(uint3)uStack_1a8);
              uVar3 = uStack_1b0 >> 0x30;
              uStack_1b0._0_6_ = CONCAT24(uRam0013c47b,uRam0013c477);
              uStack_1b0 = CONCAT26((short)uVar3,(undefined6)uStack_1b0) & 0xff00ffffffffffff;
              uStack_3e0 = 0x700135218;
              pcVar12 = (char *)unnamed_function_7014(uVar11,&uStack_3e0);
              if (*pcVar12 == '\x03') {
                puVar19 = (undefined8 *)0x1c0b90;
                if (*pcVar12 == '\x03') {
                  puVar19 = *(undefined8 **)(pcVar12 + 0x10);
                }
                if (*(char *)((int)puVar19 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_10,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
                }
                else {
                  uStack_8 = *(undefined8 **)(puVar19 + 1);
                  uStack_10 = *puVar19;
                }
              }
              else {
                unnamed_function_7024(&uStack_10,pcVar12);
              }
              unnamed_function_4159(&uStack_e0,&uStack_10);
              piVar29 = uStack_e0._4_4_;
              uStack_1f8 = 0;
              uStack_200 = 0;
              uVar13 = (uint)uStack_e0._4_4_ >> 2;
              if (uVar13 != 0) {
                uVar31 = (uint)uStack_e0._4_4_ & 0xfffffffc;
                uVar14 = export::_Znwm(uVar31);
                if (uVar31 != 0) {
                  memory_fill(0,uVar31,0,uVar14);
                }
                uStack_200 = CONCAT44((int)piVar29 >> 2,uVar14);
                uStack_1f8 = uVar13;
                if (((int)piVar29 >> 2 != 0) && (uVar31 != 0)) {
                  memory_copy(0,0,uVar31,(ulonglong **)uStack_e0,uVar14);
                }
              }
              if ((ulonglong **)uStack_e0 != (ulonglong **)0x0) {
                unnamed_function_14769((ulonglong **)uStack_e0);
              }
              unnamed_function_6753(&uStack_1f4,&uStack_200,3);
              uStack_3e8 = uStack_1f4;
              unnamed_function_6758(piVar22,&uStack_1b0,&uStack_3e8);
              iVar25 = (int)uStack_200;
              if ((int)uStack_200 != 0) {
                uStack_200 = uStack_200 & 0xffffffff;
                unnamed_function_14769(iVar25);
              }
              if ((int)uStack_8 < 0) {
                unnamed_function_14769((undefined4 *)uStack_10);
              }
              if ((int)uStack_1a8 < 0) {
                unnamed_function_14769((char *)uStack_1b0);
              }
            }
            uStack_20c = 2;
            uStack_210 = 0x130164;
            uStack_3f0 = 0x200130164;
            uVar14 = unnamed_function_7014(uVar11,&uStack_3f0);
            iVar25 = unnamed_function_7010(uVar14);
            piVar22 = piStack_1c8;
            if (iVar25 != 0) {
              uStack_228 = 2;
              uStack_22c = 0x130164;
              uVar3 = uStack_1b0 >> 0x10;
              uStack_1b0 = CONCAT62((uint6)uVar3 & 0xffffffffff00,0x7675);
              uStack_1a8 = (undefined8 *)CONCAT13(2,(uint3)uStack_1a8);
              uStack_3f8 = 0x200130164;
              pcVar12 = (char *)unnamed_function_7014(uVar11,&uStack_3f8);
              if (*pcVar12 == '\x03') {
                puVar19 = (undefined8 *)0x1c0b90;
                if (*pcVar12 == '\x03') {
                  puVar19 = *(undefined8 **)(pcVar12 + 0x10);
                }
                if (*(char *)((int)puVar19 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_10,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
                }
                else {
                  uStack_8 = *(undefined8 **)(puVar19 + 1);
                  uStack_10 = *puVar19;
                }
              }
              else {
                unnamed_function_7024(&uStack_10,pcVar12);
              }
              unnamed_function_4159(&uStack_e0,&uStack_10);
              piVar29 = uStack_e0._4_4_;
              uStack_21c = 0;
              uStack_224 = 0;
              uVar13 = (uint)uStack_e0._4_4_ >> 2;
              if (uVar13 != 0) {
                uVar31 = (uint)uStack_e0._4_4_ & 0xfffffffc;
                uVar14 = export::_Znwm(uVar31);
                if (uVar31 != 0) {
                  memory_fill(0,uVar31,0,uVar14);
                }
                uStack_224 = CONCAT44((int)piVar29 >> 2,uVar14);
                uStack_21c = uVar13;
                if (((int)piVar29 >> 2 != 0) && (uVar31 != 0)) {
                  memory_copy(0,0,uVar31,(ulonglong **)uStack_e0,uVar14);
                }
              }
              if ((ulonglong **)uStack_e0 != (ulonglong **)0x0) {
                unnamed_function_14769((ulonglong **)uStack_e0);
              }
              unnamed_function_6753(&uStack_218,&uStack_224,2);
              uStack_400 = uStack_218;
              unnamed_function_6758(piVar22,&uStack_1b0,&uStack_400);
              iVar25 = (int)uStack_224;
              if ((int)uStack_224 != 0) {
                uStack_224 = uStack_224 & 0xffffffff;
                unnamed_function_14769(iVar25);
              }
              if ((int)uStack_8 < 0) {
                unnamed_function_14769((undefined4 *)uStack_10);
              }
              if ((int)uStack_1a8 < 0) {
                unnamed_function_14769((char *)uStack_1b0);
              }
            }
            uStack_230 = 7;
            uStack_234 = 0x135de0;
            uStack_408 = 0x700135de0;
            uVar14 = unnamed_function_7014(uVar11,&uStack_408);
            iVar25 = unnamed_function_7010(uVar14);
            piVar22 = piStack_1c8;
            if (iVar25 != 0) {
              uStack_24c = 7;
              uStack_250 = 0x135de0;
              uStack_410 = 0x700135de0;
              pcVar12 = (char *)unnamed_function_7014(uVar11,&uStack_410);
              if (*pcVar12 == '\x03') {
                puVar27 = (ulonglong *)0x1c0b90;
                if (*pcVar12 == '\x03') {
                  puVar27 = *(ulonglong **)(pcVar12 + 0x10);
                }
                if (*(char *)((int)puVar27 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_1b0,(int)*puVar27,*(undefined4 *)((int)puVar27 + 4));
                }
                else {
                  uStack_1a8 = *(undefined8 **)(puVar27 + 1);
                  uStack_1b0 = *puVar27;
                }
              }
              else {
                unnamed_function_7024(&uStack_1b0,pcVar12);
              }
              unnamed_function_4159(&uStack_e0,&uStack_1b0);
              piVar29 = uStack_e0._4_4_;
              uStack_240 = 0;
              uStack_248 = 0;
              uVar13 = (uint)uStack_e0._4_4_ >> 2;
              if (uVar13 != 0) {
                uVar31 = (uint)uStack_e0._4_4_ & 0xfffffffc;
                uVar14 = export::_Znwm(uVar31);
                if (uVar31 != 0) {
                  memory_fill(0,uVar31,0,uVar14);
                }
                uStack_248 = CONCAT44((int)piVar29 >> 2,uVar14);
                uStack_240 = uVar13;
                if (((int)piVar29 >> 2 != 0) && (uVar31 != 0)) {
                  memory_copy(0,0,uVar31,(ulonglong **)uStack_e0,uVar14);
                }
              }
              if ((ulonglong **)uStack_e0 != (ulonglong **)0x0) {
                unnamed_function_14769((ulonglong **)uStack_e0);
              }
              unnamed_function_6755(&uStack_23c,&uStack_248);
              piVar29 = (int *)piVar22[8];
              *(undefined8 *)(piVar22 + 7) = uStack_23c;
              if ((piVar29 != (int *)0x0) &&
                 (iVar25 = piVar29[1], piVar29[1] = iVar25 + -1, iVar25 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar29 + 8) * 4))(piVar29);
                iVar25 = piVar29[2];
                if ((iVar25 == 0) || (piVar29[2] = iVar25 + -1, iVar25 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
                }
              }
              iVar25 = (int)uStack_248;
              if ((int)uStack_248 != 0) {
                uStack_248 = uStack_248 & 0xffffffff;
                unnamed_function_14769(iVar25);
              }
              if ((int)uStack_1a8 < 0) {
                unnamed_function_14769((char *)uStack_1b0);
              }
            }
            uStack_254 = 7;
            uStack_258 = 0x135218;
            uStack_418 = 0x700135218;
            uVar14 = unnamed_function_7014(uVar11,&uStack_418);
            iVar25 = unnamed_function_7010(uVar14);
            if (iVar25 == 0) {
              unnamed_function_6763(piStack_1c8);
            }
            uStack_25c = 3;
            uStack_260 = 0x133c07;
            uStack_420 = 0x300133c07;
            uVar14 = unnamed_function_7014(uVar11,&uStack_420);
            dVar20 = unnamed_function_4162(uVar14);
            if ((ulonglong)((longlong)dVar20 << 1) < 0xffe0000000000000) {
              if (0.0 <= dVar20) {
                dVar20 = FLOOR(dVar20);
              }
              else {
                dVar20 = CEIL(dVar20);
              }
              dVar32 = dVar20 * 2.3283064365386963e-10;
              if (0.0 <= dVar32) {
                dVar32 = FLOOR(dVar32);
              }
              else {
                dVar32 = CEIL(dVar32);
              }
              uVar13 = (uint)(longlong)(dVar20 + dVar32 * -4294967296.0);
              if (-1 < (int)uVar13) goto code_r0x8044b21b;
code_r0x8044b240:
              puStack_268 = (undefined8 *)*(undefined4 *)uStack_3c;
              puVar17 = (undefined4 *)uStack_3c;
            }
            else {
              uVar13 = 0;
code_r0x8044b21b:
              if (uStack_3c._4_4_ <= uVar13) goto code_r0x8044b240;
              puVar17 = (undefined4 *)uStack_3c + uVar13 * 2;
              puStack_268 = (undefined8 *)*puVar17;
              if (puStack_268 == (undefined8 *)0x0) goto code_r0x8044b240;
            }
            piStack_264 = (int *)puVar17[1];
            if (piStack_264 != (int *)0x0) {
              piStack_264[1] = piStack_264[1] + 1;
            }
            uStack_274 = 9;
            uStack_278 = 0x12f547;
            uStack_270 = 0;
            uStack_428 = 0x90012f547;
            uVar14 = unnamed_function_7014(uVar11,&uStack_428);
            iVar25 = unnamed_function_7010(uVar14);
            if (iVar25 == 0) {
code_r0x8044bd4f:
              unnamed_function_7468(piStack_1c8);
              piVar22 = (int *)export::_Znwm(0x3b8);
              *piVar22 = 0x1758f8;
              piVar22[1] = 0;
              piVar22[2] = 0;
              piVar29 = piVar22 + 4;
              unnamed_function_689(piVar29,&piStack_1c8,&puStack_268);
              piVar28 = (int *)piVar22[6];
              if (piVar28 == (int *)0x0) {
                piVar22[5] = (int)piVar29;
                piVar22[1] = piVar22[1] + 1;
                piVar22[2] = piVar22[2] + 1;
                piVar22[6] = (int)piVar22;
code_r0x8044be19:
                iVar25 = piVar22[1];
                piVar22[1] = iVar25 + -1;
                if (iVar25 == 0) {
                  (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
                  iVar25 = piVar22[2];
                  if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                  }
                }
              }
              else if (piVar28[1] == -1) {
                piVar22[5] = (int)piVar29;
                piVar22[1] = piVar22[1] + 1;
                piVar22[2] = piVar22[2] + 1;
                piVar22[6] = (int)piVar22;
                iVar25 = piVar28[2];
                if ((iVar25 == 0) || (piVar28[2] = iVar25 + -1, iVar25 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
                }
                goto code_r0x8044be19;
              }
              piVar28 = uStack_270._4_4_;
              uStack_270 = CONCAT44(piVar22,piVar29);
              if ((piVar28 != (int *)0x0) &&
                 (iVar25 = piVar28[1], piVar28[1] = iVar25 + -1, iVar25 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
                iVar25 = piVar28[2];
                if ((iVar25 == 0) || (piVar28[2] = iVar25 + -1, iVar25 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
                }
              }
              uStack_310 = 5;
              uStack_314 = 0x13c60e;
              uStack_4a0 = 0x50013c60e;
              pcVar12 = (char *)unnamed_function_7014(uVar11,&uStack_4a0);
              if (*pcVar12 == '\x04') {
                iVar25 = unnamed_function_7011(pcVar12);
                if (iVar25 == 0x10) {
                  *(undefined1 *)((uint)uStack_270 + 0x198) = 0;
                  uVar14 = unnamed_function_7012(pcVar12,0);
                  dVar20 = unnamed_function_4162(uVar14);
                  *(double *)((uint)uStack_270 + 0x98) = dVar20;
                  uVar14 = unnamed_function_7012(pcVar12,1);
                  dVar20 = unnamed_function_4162(uVar14);
                  *(double *)((uint)uStack_270 + 0xa0) = dVar20;
                  uVar14 = unnamed_function_7012(pcVar12,2);
                  dVar20 = unnamed_function_4162(uVar14);
                  *(double *)((uint)uStack_270 + 0xa8) = dVar20;
                  uVar14 = unnamed_function_7012(pcVar12,3);
                  dVar20 = unnamed_function_4162(uVar14);
                  *(double *)((uint)uStack_270 + 0xb0) = dVar20;
                  uVar14 = unnamed_function_7012(pcVar12,4);
                  dVar20 = unnamed_function_4162(uVar14);
                  *(double *)((uint)uStack_270 + 0xb8) = dVar20;
                  uVar14 = unnamed_function_7012(pcVar12,5);
                  dVar20 = unnamed_function_4162(uVar14);
                  *(double *)((uint)uStack_270 + 0xc0) = dVar20;
                  uVar14 = unnamed_function_7012(pcVar12,6);
                  dVar20 = unnamed_function_4162(uVar14);
                  *(double *)((uint)uStack_270 + 200) = dVar20;
                  uVar14 = unnamed_function_7012(pcVar12,7);
                  dVar20 = unnamed_function_4162(uVar14);
                  *(double *)((uint)uStack_270 + 0xd0) = dVar20;
                  uVar14 = unnamed_function_7012(pcVar12,8);
                  dVar20 = unnamed_function_4162(uVar14);
                  *(double *)((uint)uStack_270 + 0xd8) = dVar20;
                  uVar14 = unnamed_function_7012(pcVar12,9);
                  dVar20 = unnamed_function_4162(uVar14);
                  *(double *)((uint)uStack_270 + 0xe0) = dVar20;
                  uVar14 = unnamed_function_7012(pcVar12,10);
                  dVar20 = unnamed_function_4162(uVar14);
                  *(double *)((uint)uStack_270 + 0xe8) = dVar20;
                  uVar14 = unnamed_function_7012(pcVar12,0xb);
                  dVar20 = unnamed_function_4162(uVar14);
                  *(double *)((uint)uStack_270 + 0xf0) = dVar20;
                  uVar14 = unnamed_function_7012(pcVar12,0xc);
                  dVar20 = unnamed_function_4162(uVar14);
                  *(double *)((uint)uStack_270 + 0xf8) = dVar20;
                  uVar14 = unnamed_function_7012(pcVar12,0xd);
                  dVar20 = unnamed_function_4162(uVar14);
                  *(double *)((uint)uStack_270 + 0x100) = dVar20;
                  uVar14 = unnamed_function_7012(pcVar12,0xe);
                  dVar20 = unnamed_function_4162(uVar14);
                  *(double *)((uint)uStack_270 + 0x108) = dVar20;
                  uVar14 = unnamed_function_7012(pcVar12,0xf);
                  dVar20 = unnamed_function_4162(uVar14);
                  *(double *)((uint)uStack_270 + 0x110) = dVar20;
                }
              }
              uStack_318 = 4;
              uStack_31c = 0x14503d;
              uStack_4a8 = 0x40014503d;
              piVar22 = (int *)0x0;
              uVar14 = unnamed_function_7014(uVar11,&uStack_4a8);
              iVar25 = unnamed_function_7010(uVar14);
              if (iVar25 == 0) {
code_r0x8044c1af:
                iVar36 = (int)*puStack_28;
                piVar29 = *(int **)((int)puStack_28 + 4);
                if (piVar29 != (int *)0x0) {
                  piVar29[1] = piVar29[1] + 1;
                }
                if ((piVar22 != (int *)0x0) &&
                   (iVar25 = piVar22[1], piVar22[1] = iVar25 + -1, iVar25 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
                  iVar25 = piVar22[2];
                  if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                  }
                }
              }
              else {
                uStack_320 = 4;
                uStack_324 = 0x14503d;
                uStack_4b0 = 0x40014503d;
                puVar27 = puStack_28 + 1;
                pcVar12 = (char *)unnamed_function_7014(uVar11,&uStack_4b0);
                if (*pcVar12 == '\x03') {
                  puVar19 = (undefined8 *)0x1c0b90;
                  if (*pcVar12 == '\x03') {
                    puVar19 = *(undefined8 **)(pcVar12 + 0x10);
                  }
                  if (*(char *)((int)puVar19 + 0xb) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&uStack_e0,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
                  }
                  else {
                    uStack_d8 = (double)CONCAT44(uStack_d8._4_4_,*(undefined4 *)(puVar19 + 1));
                    uStack_e0._0_4_ = (ulonglong **)*puVar19;
                    uStack_e0._4_4_ = (int *)((ulonglong)*puVar19 >> 0x20);
                  }
                }
                else {
                  unnamed_function_7024(&uStack_e0,pcVar12);
                }
                iVar25 = unnamed_function_169(puVar27,&uStack_e0);
                if ((int)(undefined8 *)uStack_d8 < 0) {
                  unnamed_function_14769((ulonglong **)uStack_e0);
                }
                piVar22 = (int *)0x0;
                if (iVar25 == 0) goto code_r0x8044c1af;
                iVar36 = *(int *)(iVar25 + 0x14);
                piVar29 = *(int **)(iVar25 + 0x18);
                if (piVar29 != (int *)0x0) {
                  piVar29[1] = piVar29[1] + 1;
                }
                piVar22 = piVar29;
                if (iVar36 == 0) goto code_r0x8044c1af;
              }
              uStack_e0._0_4_ = (ulonglong **)(uint)uStack_270;
              uStack_e0._4_4_ = uStack_270._4_4_;
              if (uStack_270._4_4_ != (int *)0x0) {
                uStack_270._4_4_[1] = uStack_270._4_4_[1] + 1;
              }
              unnamed_function_6805(iVar36,&uStack_e0);
              piVar22 = uStack_e0._4_4_;
              if ((uStack_e0._4_4_ != (int *)0x0) &&
                 (iVar25 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uStack_e0._4_4_);
                iVar25 = piVar22[2];
                if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                }
              }
              if ((piVar29 != (int *)0x0) &&
                 (iVar25 = piVar29[1], piVar29[1] = iVar25 + -1, iVar25 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar29 + 8) * 4))(piVar29);
                iVar25 = piVar29[2];
                if ((iVar25 == 0) || (piVar29[2] = iVar25 + -1, iVar25 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
                }
              }
            }
            else {
              uStack_27c = 10;
              uStack_280 = 0x132d21;
              uStack_430 = 0xa00132d21;
              uVar14 = unnamed_function_7014(uVar11,&uStack_430);
              iVar25 = unnamed_function_7010(uVar14);
              if (iVar25 == 0) goto code_r0x8044bd4f;
              uStack_284 = 5;
              uStack_288 = 0x135909;
              uStack_438 = 0x500135909;
              pcVar12 = (char *)unnamed_function_7014(uVar11,&uStack_438);
              if (*pcVar12 != '\x04') goto code_r0x8044bd4f;
              uStack_28c = 5;
              uStack_290 = 0x135909;
              uStack_440 = 0x500135909;
              uVar14 = unnamed_function_7014(uVar11,&uStack_440);
              iVar25 = unnamed_function_7011(uVar14);
              piVar22 = piStack_1c8;
              if (iVar25 == 0) goto code_r0x8044bd4f;
              uStack_2a8 = 9;
              uStack_2ac = 0x12f547;
              uStack_1a8 = (undefined8 *)CONCAT13(9,(uint3)uStack_1a8);
              uStack_1b0 = uRam0012f547;
              uStack_1a8 = (undefined8 *)
                           (CONCAT31((int3)((uint)uStack_1a8 >> 8),uRam0012f54f) & 0xffff00ff);
              uStack_448 = 0x90012f547;
              pcVar12 = (char *)unnamed_function_7014(uVar11,&uStack_448);
              if (*pcVar12 == '\x03') {
                puVar19 = (undefined8 *)0x1c0b90;
                if (*pcVar12 == '\x03') {
                  puVar19 = *(undefined8 **)(pcVar12 + 0x10);
                }
                if (*(char *)((int)puVar19 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_10,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
                }
                else {
                  uStack_8 = *(undefined8 **)(puVar19 + 1);
                  uStack_10 = *puVar19;
                }
              }
              else {
                unnamed_function_7024(&uStack_10,pcVar12);
              }
              unnamed_function_4159(&uStack_e0,&uStack_10);
              piVar29 = uStack_e0._4_4_;
              uStack_29c = 0;
              uStack_2a4 = 0;
              uVar13 = (uint)uStack_e0._4_4_ >> 1;
              if (uVar13 != 0) {
                uVar31 = (uint)uStack_e0._4_4_ & 0xfffffffe;
                uVar14 = export::_Znwm(uVar31);
                if (uVar31 != 0) {
                  memory_fill(0,uVar31,0,uVar14);
                }
                uStack_2a4 = CONCAT44((int)piVar29 >> 1,uVar14);
                uStack_29c = uVar13;
                if (((int)piVar29 >> 1 != 0) && (uVar31 != 0)) {
                  memory_copy(0,0,uVar31,(ulonglong **)uStack_e0,uVar14);
                }
              }
              if ((ulonglong **)uStack_e0 != (ulonglong **)0x0) {
                unnamed_function_14769((ulonglong **)uStack_e0);
              }
              unnamed_function_6754(&uStack_298,&uStack_2a4,4);
              uStack_450 = uStack_298;
              unnamed_function_6758(piVar22,&uStack_1b0,&uStack_450);
              iVar25 = (int)uStack_2a4;
              if ((int)uStack_2a4 != 0) {
                uStack_2a4 = uStack_2a4 & 0xffffffff;
                unnamed_function_14769(iVar25);
              }
              if ((int)uStack_8 < 0) {
                unnamed_function_14769((undefined4 *)uStack_10);
              }
              if ((int)uStack_1a8 < 0) {
                unnamed_function_14769((char *)uStack_1b0);
              }
              piVar22 = piStack_1c8;
              uStack_2c4 = 10;
              uStack_2c8 = 0x132d21;
              uStack_1b0 = uRam00132d21;
              uStack_1a8 = (undefined8 *)CONCAT22(0xa00,uRam00132d29);
              uStack_458 = 0xa00132d21;
              pcVar12 = (char *)unnamed_function_7014(uVar11,&uStack_458);
              if (*pcVar12 == '\x03') {
                puVar19 = (undefined8 *)0x1c0b90;
                if (*pcVar12 == '\x03') {
                  puVar19 = *(undefined8 **)(pcVar12 + 0x10);
                }
                if (*(char *)((int)puVar19 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_10,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
                }
                else {
                  uStack_8 = *(undefined8 **)(puVar19 + 1);
                  uStack_10 = *puVar19;
                }
              }
              else {
                unnamed_function_7024(&uStack_10,pcVar12);
              }
              unnamed_function_4159(&uStack_e0,&uStack_10);
              piVar29 = uStack_e0._4_4_;
              uStack_2b8 = 0;
              uStack_2c0 = 0;
              uVar13 = (uint)uStack_e0._4_4_ >> 2;
              if (uVar13 != 0) {
                uVar31 = (uint)uStack_e0._4_4_ & 0xfffffffc;
                uVar14 = export::_Znwm(uVar31);
                if (uVar31 != 0) {
                  memory_fill(0,uVar31,0,uVar14);
                }
                uStack_2c0 = CONCAT44((int)piVar29 >> 2,uVar14);
                uStack_2b8 = uVar13;
                if (((int)piVar29 >> 2 != 0) && (uVar31 != 0)) {
                  memory_copy(0,0,uVar31,(ulonglong **)uStack_e0,uVar14);
                }
              }
              if ((ulonglong **)uStack_e0 != (ulonglong **)0x0) {
                unnamed_function_14769((ulonglong **)uStack_e0);
              }
              unnamed_function_6753(&uStack_2b4,&uStack_2c0,4);
              uStack_460 = uStack_2b4;
              unnamed_function_6758(piVar22,&uStack_1b0,&uStack_460);
              iVar25 = (int)uStack_2c0;
              if ((int)uStack_2c0 != 0) {
                uStack_2c0 = uStack_2c0 & 0xffffffff;
                unnamed_function_14769(iVar25);
              }
              if ((int)uStack_8 < 0) {
                unnamed_function_14769((undefined4 *)uStack_10);
              }
              if ((int)uStack_1a8 < 0) {
                unnamed_function_14769((char *)uStack_1b0);
              }
              unnamed_function_7468(piStack_1c8);
              unnamed_function_683(&uStack_2d0,&piStack_1c8,&puStack_268);
              uStack_2e0 = 8;
              uStack_2e4 = 0x1357f8;
              puVar19 = (undefined8 *)0x0;
              uStack_8 = (undefined8 *)0x0;
              uStack_10 = 0;
              uStack_468 = 0x8001357f8;
              iStack_2d4 = 0;
              uStack_2dc = 0;
              uVar13 = 0;
              uVar14 = unnamed_function_7014(uVar11,&uStack_468);
              iVar25 = unnamed_function_7010(uVar14);
              if (iVar25 != 0) {
                uStack_2e8 = 8;
                uStack_2ec = 0x1357f8;
                uStack_470 = 0x8001357f8;
                pcVar12 = (char *)unnamed_function_7014(uVar11,&uStack_470);
                if (*pcVar12 == '\x03') {
                  puVar27 = (ulonglong *)0x1c0b90;
                  if (*pcVar12 == '\x03') {
                    puVar27 = *(ulonglong **)(pcVar12 + 0x10);
                  }
                  if (*(char *)((int)puVar27 + 0xb) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&uStack_1b0,(int)*puVar27,*(undefined4 *)((int)puVar27 + 4));
                  }
                  else {
                    uStack_1a8 = *(undefined8 **)(puVar27 + 1);
                    uStack_1b0 = *puVar27;
                  }
                }
                else {
                  unnamed_function_7024(&uStack_1b0,pcVar12);
                }
                unnamed_function_4159(&uStack_e0,&uStack_1b0);
                piVar22 = uStack_e0._4_4_;
                uVar13 = 0;
                if ((int *)0x3 < uStack_e0._4_4_) {
                  uVar31 = (uint)uStack_e0._4_4_ & 0xfffffffc;
                  puVar19 = (undefined8 *)export::_Znwm(uVar31);
                  if (uVar31 != 0) {
                    memory_fill(0,uVar31,0,puVar19);
                  }
                  uVar16 = (int)piVar22 >> 2;
                  if ((uVar16 != 0) && (uVar13 = uVar16, uVar31 != 0)) {
                    memory_copy(0,0,uVar31,(ulonglong **)uStack_e0,puVar19);
                  }
                }
                if ((ulonglong **)uStack_e0 != (ulonglong **)0x0) {
                  unnamed_function_14769((ulonglong **)uStack_e0);
                }
                if ((int)uStack_1a8 < 0) {
                  unnamed_function_14769((char *)uStack_1b0);
                }
              }
              uStack_2f0 = 5;
              uStack_2f4 = 0x135909;
              uStack_478 = 0x500135909;
              uVar14 = unnamed_function_7014(uVar11,&uStack_478);
              iVar25 = unnamed_function_7011(uVar14);
              uStack_2f8 = 5;
              uStack_2fc = 0x135909;
              uStack_480 = 0x500135909;
              uVar14 = unnamed_function_7014(uVar11,&uStack_480);
              iVar36 = unnamed_function_7011(uVar14);
              if (iVar36 != 0) {
                uVar31 = 0;
                puVar9 = puVar19;
                do {
                  uStack_300 = 5;
                  uStack_304 = 0x135909;
                  uStack_488 = 0x500135909;
                  uVar14 = unnamed_function_7014(uVar11,&uStack_488);
                  uVar14 = unnamed_function_7012(uVar14,uVar31);
                  dVar20 = unnamed_function_4162(uVar14);
                  if ((ulonglong)((longlong)dVar20 << 1) < 0xffe0000000000000) {
                    if (0.0 <= dVar20) {
                      dVar20 = FLOOR(dVar20);
                    }
                    else {
                      dVar20 = CEIL(dVar20);
                    }
                    dVar32 = dVar20 * 2.3283064365386963e-10;
                    if (0.0 <= dVar32) {
                      dVar32 = FLOOR(dVar32);
                    }
                    else {
                      dVar32 = CEIL(dVar32);
                    }
                    uVar16 = (uint)(longlong)(dVar20 + dVar32 * -4294967296.0);
                    if (-1 < (int)uVar16) goto code_r0x8044b9ab;
                    bVar8 = 0;
code_r0x8044b9fd:
                    bVar1 = bVar8;
                    iVar36 = *(int *)((int)puStack_28 + 4);
                    uStack_1b0 = *puStack_28;
                    if (iVar36 != 0) {
                      *(int *)(iVar36 + 4) = *(int *)(iVar36 + 4) + 1;
                    }
                  }
                  else {
                    uVar16 = 0;
code_r0x8044b9ab:
                    bVar1 = 1;
                    bVar8 = bVar1;
                    if (*(uint *)((int)puStack_28 + 0x34) <= uVar16) goto code_r0x8044b9fd;
                    piVar22 = (int *)((int)puStack_28[6] + uVar16 * 8);
                    iVar36 = *piVar22;
                    bVar8 = 1;
                    if (iVar36 == 0) goto code_r0x8044b9fd;
                    iVar15 = piVar22[1];
                    uStack_1b0 = CONCAT44(iVar15,iVar36);
                    if (iVar15 != 0) {
                      *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
                    }
                  }
                  puStack_4 = (ulonglong *)((int)(undefined4 *)uStack_10 + (int)uStack_10._4_4_ * 8)
                  ;
                  uStack_d8._0_4_ = &uStack_10;
                  uStack_e0._4_4_ = (int *)&uStack_1b0;
                  uStack_e0._0_4_ = &puStack_4;
                  if (uStack_10._4_4_ == (int *)uStack_8) {
                    unnamed_function_379(&uStack_e0);
                    puVar27 = puStack_4;
                  }
                  else {
                    *puStack_4 = uStack_1b0;
                    uStack_1b0 = 0;
                    puVar27 = puStack_4 + 1;
                  }
                  uStack_10 = CONCAT44((int)puVar27 - (int)(undefined4 *)uStack_10 >> 3,
                                       (undefined4 *)uStack_10);
                  piVar22 = uStack_1b0._4_4_;
                  if ((uStack_1b0._4_4_ != (int *)0x0) &&
                     (iVar36 = uStack_1b0._4_4_[1], uStack_1b0._4_4_[1] = iVar36 + -1, iVar36 == 0))
                  {
                    (**(code **)((ulonglong)*(uint *)(*uStack_1b0._4_4_ + 8) * 4))(uStack_1b0._4_4_)
                    ;
                    iVar36 = piVar22[2];
                    if ((iVar36 == 0) || (piVar22[2] = iVar36 + -1, iVar36 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                    }
                  }
                  if (uVar13 < (uint)(iVar25 << 4)) {
                    if ((bool)(uVar16 < uStack_120._4_4_ & bVar1)) {
                      memory_copy(0,0,0x80,(int)uStack_120 + uVar16 * 0x80,&uStack_e0);
                      uVar14 = unnamed_function_3199(&uStack_e0);
                      memory_copy(0,0,0x80,uVar14,&uStack_1b0);
                    }
                    else {
                      memory_copy(0,0,0x80,0x1905a0,&uStack_1b0);
                    }
                    puStack_4 = (ulonglong *)((int)uStack_2dc + (int)uStack_2dc._4_4_ * 0x80);
                    uStack_d8._0_4_ = &uStack_2dc;
                    uStack_e0._4_4_ = (int *)&uStack_1b0;
                    uStack_e0._0_4_ = &puStack_4;
                    if (uStack_2dc._4_4_ == (int *)iStack_2d4) {
                      unnamed_function_565(&uStack_e0);
                      puVar27 = puStack_4;
                    }
                    else {
                      memory_copy(0,0,0x80,uStack_e0._4_4_,puStack_4);
                      puVar27 = puStack_4 + 0x10;
                    }
                    uStack_2dc = CONCAT44((int)puVar27 - (int)uStack_2dc >> 7,(int)uStack_2dc);
                  }
                  else {
                    memory_copy(0,0,0x80,0x1905a0,&uStack_e0);
                    uStack_e0 = (double)(float)*puVar9;
                    uStack_d8 = (double)(float)((ulonglong)*puVar9 >> 0x20);
                    uStack_d0 = (double)(float)puVar9[1];
                    uStack_c8 = (double)(float)((ulonglong)puVar9[1] >> 0x20);
                    dStack_b8 = (double)(float)((ulonglong)puVar9[2] >> 0x20);
                    auStack_c0 = (undefined1  [8])(double)(float)puVar9[2];
                    uStack_a8 = (double)(float)((ulonglong)puVar9[3] >> 0x20);
                    auStack_b0 = (undefined1  [8])(double)(float)puVar9[3];
                    auStack_a0._8_8_ = (double)(float)((ulonglong)puVar9[4] >> 0x20);
                    auStack_a0._0_8_ = (double)(float)puVar9[4];
                    auStack_90._8_8_ = (double)(float)((ulonglong)puVar9[5] >> 0x20);
                    auStack_90._0_8_ = (double)(float)puVar9[5];
                    auStack_80._8_8_ = (double)(float)((ulonglong)puVar9[6] >> 0x20);
                    auStack_80._0_8_ = (double)(float)puVar9[6];
                    dStack_70 = (double)(float)puVar9[7];
                    uStack_68 = (double)(float)((ulonglong)puVar9[7] >> 0x20);
                    puStack_4 = (ulonglong *)((int)uStack_2dc + (int)uStack_2dc._4_4_ * 0x80);
                    uStack_1a8 = &uStack_2dc;
                    uStack_1b0 = CONCAT44(&uStack_e0,&puStack_4);
                    if ((int *)iStack_2d4 == uStack_2dc._4_4_) {
                      unnamed_function_565(&uStack_1b0);
                      puVar27 = puStack_4;
                    }
                    else {
                      memory_copy(0,0,0x80,&uStack_e0,puStack_4);
                      puVar27 = puStack_4 + 0x10;
                    }
                    uStack_2dc = CONCAT44((int)puVar27 - (int)uStack_2dc >> 7,(int)uStack_2dc);
                  }
                  uStack_2f8 = 5;
                  uStack_2fc = 0x135909;
                  uStack_490 = 0x500135909;
                  puVar9 = puVar9 + 8;
                  uVar14 = unnamed_function_7014(uVar11,&uStack_490);
                  uVar16 = unnamed_function_7011(uVar14);
                  uVar31 = uVar31 + 1;
                } while (uVar31 < uVar16);
              }
              uVar13 = uStack_2d0;
              unnamed_function_599(&uStack_e0);
              unnamed_function_6805(uVar13,&uStack_e0);
              piVar22 = uStack_e0._4_4_;
              if ((uStack_e0._4_4_ != (int *)0x0) &&
                 (iVar25 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
                iVar25 = piVar22[2];
                if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                }
              }
              uVar14 = param1_00[2];
              uStack_e0._0_4_ = (ulonglong **)uStack_2d0;
              uStack_e0._4_4_ = piStack_2cc;
              if (piStack_2cc != (int *)0x0) {
                piStack_2cc[1] = piStack_2cc[1] + 1;
              }
              unnamed_function_6805(uVar14,&uStack_e0);
              piVar22 = uStack_e0._4_4_;
              if ((uStack_e0._4_4_ != (int *)0x0) &&
                 (iVar25 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uStack_e0._4_4_);
                iVar25 = piVar22[2];
                if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                }
              }
              uVar13 = uStack_2d0;
              memory_copy(0,0,0x80,0x1905a0,&uStack_e0);
              puVar17 = (undefined4 *)export::_Znwm(0x1e0);
              *puVar17 = 0x1757c8;
              *(undefined8 *)(puVar17 + 1) = 0;
              puVar30 = puVar17 + 4;
              unnamed_function_595(puVar30,&uStack_10,&uStack_2dc);
              uStack_498 = CONCAT44(puVar17,puVar30);
              puStack_30c = puVar30;
              puStack_308 = puVar17;
              unnamed_function_6823(uVar13,&uStack_498,&uStack_e0);
              if (piStack_2cc != (int *)0x0) {
                piStack_2cc[1] = piStack_2cc[1] + 1;
              }
              piVar22 = uStack_270._4_4_;
              uStack_270 = CONCAT44(piStack_2cc,uStack_2d0);
              if ((piVar22 != (int *)0x0) &&
                 (iVar25 = piVar22[1], piVar22[1] = iVar25 + -1, iVar25 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
                iVar25 = piVar22[2];
                if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                }
              }
              if (puVar19 != (undefined8 *)0x0) {
                unnamed_function_14769(puVar19);
              }
              iVar25 = (int)uStack_2dc;
              if ((int)uStack_2dc != 0) {
                uStack_2dc = uStack_2dc & 0xffffffff;
                unnamed_function_14769(iVar25);
              }
              iVar25 = (int)(undefined4 *)uStack_10;
              if ((undefined4 *)uStack_10 != (undefined4 *)0x0) {
                iVar36 = (int)(undefined4 *)uStack_10;
                if (uStack_10._4_4_ != (int *)0x0) {
                  iVar15 = (int)(undefined4 *)uStack_10 + -4;
                  iVar36 = (int)uStack_10._4_4_ << 3;
                  do {
                    piVar22 = *(int **)(iVar36 + iVar15);
                    if ((piVar22 != (int *)0x0) &&
                       (iVar37 = piVar22[1], piVar22[1] = iVar37 + -1, iVar37 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
                      iVar37 = piVar22[2];
                      if ((iVar37 == 0) || (piVar22[2] = iVar37 + -1, iVar37 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                      }
                    }
                    iVar36 = iVar36 + -8;
                  } while (iVar36 != 0);
                  iVar36 = (int)(undefined4 *)uStack_10;
                }
                uStack_10 = CONCAT44(iVar25 - iVar36 >> 3,(undefined4 *)uStack_10);
                unnamed_function_14769(iVar36);
              }
              piVar22 = piStack_2cc;
              if ((piStack_2cc != (int *)0x0) &&
                 (iVar25 = piStack_2cc[1], piStack_2cc[1] = iVar25 + -1, iVar25 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_2cc + 8) * 4))(piStack_2cc);
                iVar25 = piVar22[2];
                if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                }
              }
            }
            uStack_328 = 4;
            uStack_32c = 0x1439bf;
            uStack_4b8 = 0x4001439bf;
            uVar14 = unnamed_function_7014(uVar11,&uStack_4b8);
            iVar25 = unnamed_function_7010(uVar14);
            if (iVar25 == 0) {
              uStack_e0._0_4_ = (ulonglong **)((uint)(ulonglong **)uStack_e0 & 0xffffff00);
              uStack_d8 = (double)((ulonglong)uStack_d8 & 0xffffffff00ffffff);
            }
            else {
              uStack_330 = 4;
              uStack_334 = 0x1439bf;
              uStack_4c0 = 0x4001439bf;
              pcVar12 = (char *)unnamed_function_7014(uVar11,&uStack_4c0);
              if (*pcVar12 == '\x03') {
                puVar19 = (undefined8 *)0x1c0b90;
                if (*pcVar12 == '\x03') {
                  puVar19 = *(undefined8 **)(pcVar12 + 0x10);
                }
                if (*(char *)((int)puVar19 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_e0,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
                }
                else {
                  uStack_d8 = (double)CONCAT44(uStack_d8._4_4_,*(undefined4 *)(puVar19 + 1));
                  uStack_e0._0_4_ = (ulonglong **)*puVar19;
                  uStack_e0._4_4_ = (int *)((ulonglong)*puVar19 >> 0x20);
                }
              }
              else {
                unnamed_function_7024(&uStack_e0,pcVar12);
              }
            }
            iVar25 = (uint)uStack_270;
            puVar19 = (undefined8 *)((uint)uStack_270 + 0x14);
            if (*(char *)((uint)uStack_270 + 0x1f) < '\0') {
              unnamed_function_14769(*(undefined4 *)((uint)uStack_270 + 0x14));
            }
            *(undefined8 **)(iVar25 + 0x1c) = (undefined8 *)uStack_d8;
            *puVar19 = CONCAT44(uStack_e0._4_4_,(ulonglong **)uStack_e0);
            *(undefined1 *)((uint)uStack_270 + 499) = 0;
            unnamed_function_2412(auStack_33c,&uStack_270,1.6);
            piVar22 = piStack_338;
            if ((piStack_338 != (int *)0x0) &&
               (iVar25 = piStack_338[1], piStack_338[1] = iVar25 + -1, iVar25 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_338 + 8) * 4))(piStack_338);
              iVar25 = piVar22[2];
              if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
              }
            }
            uStack_e0._0_4_ = (ulonglong **)(uint)uStack_270;
            uStack_e0._4_4_ = uStack_270._4_4_;
            if (uStack_270._4_4_ != (int *)0x0) {
              uStack_270._4_4_[1] = uStack_270._4_4_[1] + 1;
            }
            unnamed_function_2413(&uStack_e0,1);
            piVar22 = uStack_e0._4_4_;
            if ((uStack_e0._4_4_ != (int *)0x0) &&
               (iVar25 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uStack_e0._4_4_);
              iVar25 = piVar22[2];
              if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
              }
            }
            piVar22 = uStack_270._4_4_;
            if ((uStack_270._4_4_ != (int *)0x0) &&
               (iVar25 = uStack_270._4_4_[1], uStack_270._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_270._4_4_ + 8) * 4))(uStack_270._4_4_);
              iVar25 = piVar22[2];
              if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
              }
            }
            piVar22 = piStack_264;
            if ((piStack_264 != (int *)0x0) &&
               (iVar25 = piStack_264[1], piStack_264[1] = iVar25 + -1, iVar25 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(piStack_264);
              iVar25 = piVar22[2];
              if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
              }
            }
            piVar22 = piStack_1c4;
            if ((piStack_1c4 != (int *)0x0) &&
               (iVar25 = piStack_1c4[1], piStack_1c4[1] = iVar25 + -1, iVar25 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(piStack_1c4);
              iVar25 = piVar22[2];
              if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
              }
            }
          }
        }
        uVar13 = unnamed_function_7011(uVar23);
        uVar26 = uVar26 + 1;
      } while (uVar26 < uVar13);
    }
    uVar23 = unnamed_function_6575();
    piVar22 = (int *)param1_00[6];
    param1_00[6] = uVar23;
    if (piVar22 != (int *)0x0) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 4) * 4))(piVar22);
    }
    unnamed_function_4191(param1_00,puVar21 + 0x1a,puStack_28,0,puVar18);
    unnamed_function_6811((int)*puStack_28,1);
    unnamed_function_4248(&uStack_e0,puVar18);
    iVar25 = unnamed_function_7010(&uStack_e0);
    if (iVar25 == 0) {
      puVar21 = (undefined4 *)export::_Znwm(0x34);
      *puVar21 = 0x1746f0;
      *(undefined1 (*) [16])(puVar21 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar21 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar21 + 9) = ZEXT816(0);
      param1[1] = puVar21;
      *param1 = puVar21 + 3;
      unnamed_function_322(param1,1);
    }
    else {
      puVar18 = (undefined4 *)export::_Znwm(0x34);
      *puVar18 = 0x1746f0;
      *(undefined1 (*) [16])(puVar18 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar18 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar18 + 9) = ZEXT816(0);
      param1[1] = puVar18;
      *param1 = puVar18 + 3;
      iVar25 = param1_00[3];
      uStack_10 = *(undefined8 *)(param1_00 + 2);
      if (iVar25 != 0) {
        *(int *)(iVar25 + 4) = *(int *)(iVar25 + 4) + 1;
      }
      unnamed_function_2721(&uStack_1b0,puVar21 + 0x24,&uStack_10,&uStack_e0);
      uVar23 = *param1;
      iVar25 = param1[1];
      if (iVar25 != 0) {
        *(int *)(iVar25 + 4) = *(int *)(iVar25 + 4) + 1;
      }
      iStack_344 = 0x1906cc;
      uStack_348 = 0x1514;
      puStack_350 = (undefined4 *)export::_Znwm(8);
      puStack_350[1] = iVar25;
      *puStack_350 = uVar23;
      pcVar12 = (char *)uStack_1b0;
      if (*(char *)uStack_1b0 == '\x01') {
        if (((char *)uStack_1b0)[1] == '\0') {
          unnamed_function_322(puStack_350,1);
        }
      }
      else {
        if (*(int *)((char *)uStack_1b0 + 0x14) == *(int *)((char *)uStack_1b0 + 0x18)) {
          puVar19 = (undefined8 *)unnamed_function_180((char *)uStack_1b0 + 0x10,&puStack_350);
        }
        else {
          puVar19 = (undefined8 *)
                    (*(int *)((char *)uStack_1b0 + 0x10) +
                    *(int *)((char *)uStack_1b0 + 0x14) * 0x10);
          *puVar19 = CONCAT44(uStack_34c,puStack_350);
          *(undefined4 *)(puVar19 + 1) = uStack_348;
          *(int *)((int)puVar19 + 0xc) = iStack_344;
          if (*(int *)(iStack_344 + 4) != 0) {
            uStack_348 = 0;
            iStack_344 = 0x1743cc;
          }
          puVar19 = puVar19 + 2;
        }
        *(int *)(pcVar12 + 0x14) = (int)puVar19 - *(int *)(pcVar12 + 0x10) >> 4;
      }
      uVar23 = *param1;
      iVar25 = param1[1];
      if (iVar25 != 0) {
        *(int *)(iVar25 + 4) = *(int *)(iVar25 + 4) + 1;
      }
      iStack_354 = 0x1906dc;
      uStack_358 = 0x1515;
      puStack_360 = (undefined4 *)export::_Znwm(8);
      puStack_360[1] = iVar25;
      *puStack_360 = uVar23;
      pcVar12 = (char *)uStack_1b0;
      if (*(char *)uStack_1b0 == '\x01') {
        if (((char *)uStack_1b0)[1] == '\x01') {
          unnamed_function_322(puStack_360,1);
        }
      }
      else {
        if (*(int *)((char *)uStack_1b0 + 0x20) == *(int *)((char *)uStack_1b0 + 0x24)) {
          puVar19 = (undefined8 *)unnamed_function_180((char *)uStack_1b0 + 0x1c,&puStack_360);
        }
        else {
          puVar19 = (undefined8 *)
                    (*(int *)((char *)uStack_1b0 + 0x1c) +
                    *(int *)((char *)uStack_1b0 + 0x20) * 0x10);
          *puVar19 = CONCAT44(uStack_35c,puStack_360);
          *(undefined4 *)(puVar19 + 1) = uStack_358;
          *(int *)((int)puVar19 + 0xc) = iStack_354;
          if (*(int *)(iStack_354 + 4) != 0) {
            uStack_358 = 0;
            iStack_354 = 0x1743cc;
          }
          puVar19 = puVar19 + 2;
        }
        *(int *)(pcVar12 + 0x20) = (int)puVar19 - *(int *)(pcVar12 + 0x1c) >> 4;
      }
      if (*(uint *)(iStack_354 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_354 + 4) * 4))(puStack_360);
      }
      if (*(uint *)(iStack_344 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_344 + 4) * 4))(puStack_350);
      }
      piVar22 = uStack_1b0._4_4_;
      if ((uStack_1b0._4_4_ != (int *)0x0) &&
         (iVar25 = uStack_1b0._4_4_[1], uStack_1b0._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_1b0._4_4_ + 8) * 4))(uStack_1b0._4_4_);
        iVar25 = piVar22[2];
        if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
        }
      }
      piVar22 = uStack_10._4_4_;
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar25 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
        iVar25 = piVar22[2];
        if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
        }
      }
    }
    uVar23 = auStack_c0._4_4_;
    dVar20 = uStack_c8;
    if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
       (iVar25 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar25 + -1,
       iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
      iVar25 = *(int *)(uVar23 + 8);
      if ((iVar25 == 0) || (*(int *)(uVar23 + 8) = iVar25 + -1, dVar20 = uStack_c8, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar23);
        dVar20 = uStack_c8;
      }
    }
    uStack_c8._4_4_ = (int *)((ulonglong)dVar20 >> 0x20);
    piVar22 = uStack_c8._4_4_;
    dVar32 = uStack_d0;
    if ((uStack_c8._4_4_ != (int *)0x0) &&
       (iVar25 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
      uStack_c8 = dVar20;
      iVar25 = piVar22[2];
      if ((iVar25 == 0) ||
         (piVar22[2] = iVar25 + -1, dVar32 = uStack_d0, dVar20 = uStack_c8, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
        dVar32 = uStack_d0;
        dVar20 = uStack_c8;
      }
    }
    uStack_d0._4_4_ = (int *)((ulonglong)dVar32 >> 0x20);
    piVar22 = uStack_d0._4_4_;
    if ((uStack_d0._4_4_ != (int *)0x0) &&
       (iVar25 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
      uStack_c8 = dVar20;
      (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
      uStack_d0 = dVar32;
      iVar25 = piVar22[2];
      if ((iVar25 == 0) ||
         (piVar22[2] = iVar25 + -1, dVar32 = uStack_d0, dVar20 = uStack_c8, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
        dVar32 = uStack_d0;
        dVar20 = uStack_c8;
      }
    }
    iVar25 = (int)uStack_120;
    if ((int)uStack_120 != 0) {
      uStack_120 = uStack_120 & 0xffffffff;
      uStack_d0 = dVar32;
      uStack_c8 = dVar20;
      unnamed_function_14769(iVar25);
      dVar32 = uStack_d0;
      dVar20 = uStack_c8;
    }
    iVar25 = (int)(undefined4 *)uStack_3c;
    if ((undefined4 *)uStack_3c != (undefined4 *)0x0) {
      iVar36 = (int)(undefined4 *)uStack_3c;
      if (uStack_3c._4_4_ != 0) {
        iVar15 = (int)(undefined4 *)uStack_3c + -4;
        iVar36 = uStack_3c._4_4_ << 3;
        do {
          piVar22 = *(int **)(iVar36 + iVar15);
          if ((piVar22 != (int *)0x0) &&
             (iVar37 = piVar22[1], piVar22[1] = iVar37 + -1, iVar37 == 0)) {
            uStack_d0 = dVar32;
            uStack_c8 = dVar20;
            (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
            iVar37 = piVar22[2];
            if ((iVar37 == 0) ||
               (piVar22[2] = iVar37 + -1, dVar32 = uStack_d0, dVar20 = uStack_c8, iVar37 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
              dVar32 = uStack_d0;
              dVar20 = uStack_c8;
            }
          }
          iVar36 = iVar36 + -8;
        } while (iVar36 != 0);
        iVar36 = (int)(undefined4 *)uStack_3c;
      }
      uStack_3c = CONCAT44(iVar25 - iVar36 >> 3,(undefined4 *)uStack_3c);
      uStack_d0 = dVar32;
      uStack_c8 = dVar20;
      unnamed_function_14769(iVar36);
      dVar32 = uStack_d0;
      dVar20 = uStack_c8;
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar25 = piStack_24[1], piStack_24[1] = iVar25 + -1, iVar25 == 0)) {
      uStack_d0 = dVar32;
      uStack_c8 = dVar20;
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar25 = piStack_24[2];
      if ((iVar25 == 0) ||
         (piStack_24[2] = iVar25 + -1, dVar32 = uStack_d0, dVar20 = uStack_c8, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
        dVar32 = uStack_d0;
        dVar20 = uStack_c8;
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar25 = piStack_14[1], piStack_14[1] = iVar25 + -1, iVar25 == 0)) {
      uStack_d0 = dVar32;
      uStack_c8 = dVar20;
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar25 = piStack_14[2];
      if ((iVar25 == 0) || (piStack_14[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  else {
    puVar21 = (undefined4 *)export::_Znwm(0x34);
    *puVar21 = 0x1746f0;
    *(undefined1 (*) [16])(puVar21 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar21 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar21 + 9) = ZEXT816(0);
    param1[1] = puVar21;
    *param1 = puVar21 + 3;
    unnamed_function_322(param1,0);
  }
  return;
}



/* F4196   WASM index 4196  Address 0x8044cff8 */

int unnamed_function_4196(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param1 + 0x9b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x90));
  }
  piVar1 = *(int **)(param1 + 0x8c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x84);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x7c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x60);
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



/* F4197   WASM index 4197  Address 0x8044d36f */

void unnamed_function_4197(undefined4 *param1,undefined4 param2)

{
  unnamed_function_4198(*param1,param2);
  return;
}



/* F4198   WASM index 4198  Address 0x8044d37d */

void unnamed_function_4198(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x19068c;
  uStack_20 = 0x1505;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_322(puStack_28,(uint)(byte)pcStack_18[2]);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x14) == *(int *)(pcStack_18 + 0x18)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x10,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x10) + *(int *)(pcStack_18 + 0x14) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x14) = (int)puVar3 - *(int *)(pcVar1 + 0x10) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x19069c;
  iStack_2c = 0x19069c;
  uStack_30 = 0x1506;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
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
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x1c,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x1c) + *(int *)(pcStack_18 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x19069c;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x1506;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x20) = (int)puVar3 - *(int *)(pcStack_18 + 0x1c) >> 4;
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



/* F4199   WASM index 4199  Address 0x8044d65b */

/* WARNING: Removing unreachable block (ram,0x8044d9b9) */
/* WARNING: Removing unreachable block (ram,0x8044d9cc) */
/* WARNING: Removing unreachable block (ram,0x8044d9e4) */
/* WARNING: Removing unreachable block (ram,0x8044d9f0) */
/* WARNING: Removing unreachable block (ram,0x8044d9e2) */
/* WARNING: Removing unreachable block (ram,0x8044d9f3) */
/* WARNING: Removing unreachable block (ram,0x8044d9ca) */
/* WARNING: Removing unreachable block (ram,0x8044da42) */

void unnamed_function_4199
               (int *param1,int param2,undefined4 param3,int param4,uint param5,int *param6,
               int *param7)

{
  undefined8 *puVar1;
  int *piVar2;
  uint uVar3;
  ulonglong *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined2 uVar15;
  int iVar16;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  int *piStack_b0;
  undefined1 uStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined2 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 uStack_48;
  longlong lStack_44;
  undefined2 uStack_3c;
  undefined8 uStack_38;
  ulonglong uStack_30;
  undefined4 uStack_28;
  int iStack_20;
  uint uStack_1c;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  uVar12 = 0;
  unnamed_function_1405(&iStack_20,param3,param4 + 8);
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  uVar3 = 1;
  if (1 < param5) {
    uVar3 = param5;
  }
  do {
    if (uVar12 < uStack_1c) {
      puVar4 = (ulonglong *)(iStack_20 + uVar12 * 0xc);
      if (*(char *)((int)puVar4 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_30,(int)*puVar4,*(undefined4 *)((int)puVar4 + 4));
      }
      else {
        uStack_28 = (uint)puVar4[1];
        uStack_30 = *puVar4;
      }
    }
    else {
      uStack_30 = uStack_30 & 0xffffffffffffff00;
      uStack_28 = uStack_28 & 0xffffff;
    }
    iVar5 = *param6;
    piVar6 = (int *)param6[1];
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    iVar7 = *param7;
    piVar11 = piVar6;
    if (iVar7 != 0) {
      uVar10 = CONCAT22(uStack_28._3_1_ >> 7,(short)uStack_28._3_1_);
      if (2 < uVar10) {
        piVar8 = (int *)((int)&uStack_30 + uVar10);
        puVar4 = &uStack_30;
        uVar9 = uVar10;
        while (piVar2 = (int *)unnamed_function_14742(puVar4,0x73,uVar9 - 2), piVar2 != (int *)0x0)
        {
          if ((short)*piVar2 == 0x7573 && *(char *)((int)piVar2 + 2) == 'b') {
            if ((piVar2 != piVar8) && ((int)piVar2 - (int)&uStack_30 != -1)) goto code_r0x8044d828;
            break;
          }
          puVar4 = (ulonglong *)((int)piVar2 + 1);
          uVar9 = (int)piVar8 - (int)puVar4;
          if ((int)uVar9 < 3) break;
        }
        puVar4 = &uStack_30;
        if (5 < uVar10) {
          while (piVar2 = (int *)unnamed_function_14742(puVar4,0x6c,uVar10 - 5),
                piVar2 != (int *)0x0) {
            if (*piVar2 == 0x6b6e696c && (short)piVar2[1] == 0x625f) {
              if ((piVar2 != piVar8) && ((int)piVar2 - (int)&uStack_30 != -1)) {
code_r0x8044d828:
                piVar11 = (int *)param7[1];
                if (piVar11 != (int *)0x0) {
                  piVar11[1] = piVar11[1] + 1;
                }
                iVar5 = iVar7;
                if ((piVar6 != (int *)0x0) &&
                   (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
                  iVar7 = piVar6[2];
                  if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
                  }
                }
              }
              break;
            }
            puVar4 = (ulonglong *)((int)piVar2 + 1);
            uVar10 = (int)piVar8 - (int)puVar4;
            if ((int)uVar10 < 6) break;
          }
        }
      }
    }
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_3c = 0;
    uStack_78 = 0x3ff0000000000000;
    uStack_80 = 0x3ff0000000000000;
    uStack_88 = 0x3ff0000000000000;
    uStack_90 = 0;
    uStack_48 = 0;
    uStack_50 = 0x3ff0000000000000;
    uStack_58 = 0x3ff0000000000000;
    uStack_60 = 0x3ff0000000000000;
    uStack_38 = 0x3fe0000000000000;
    if (piVar11 != (int *)0x0) {
      piVar11[1] = piVar11[1] + 1;
    }
    uStack_98 = 0x3ff0000000000000;
    uStack_a0 = 0x3ff0000000000000;
    uStack_a8 = 0x3ff0000000000000;
    uStack_ac = 1;
    iStack_b8 = 0x4000000;
    uStack_bc = 0;
                    /* WARNING: Ignoring partial resolution of indirect */
    uStack_bc._0_1_ = 0;
    uStack_c0 = 0x6f6e616e;
    lStack_44 = (ulonglong)CONCAT31(1,*(undefined1 *)(param2 + 0x69)) << 0x20;
    iStack_b4 = iVar5;
    piStack_b0 = piVar11;
    unnamed_function_1239(&uStack_c8,&uStack_c0,0,0.0);
    puStack_14 = (undefined8 *)(*param1 + param1[1] * 8);
    ppuStack_10 = &puStack_14;
    puStack_c = &uStack_c8;
    piStack_8 = param1;
    if (param1[1] == param1[2]) {
      unnamed_function_379(&ppuStack_10);
      uVar13 = SUB41(puStack_14,0);
      uVar14 = (undefined1)((uint)puStack_14 >> 8);
      uVar15 = (undefined2)((uint)puStack_14 >> 0x10);
    }
    else {
      *puStack_14 = uStack_c8;
      uStack_c8 = 0;
      puVar1 = puStack_14 + 1;
      uVar13 = SUB41(puVar1,0);
      uVar14 = (undefined1)((uint)puVar1 >> 8);
      uVar15 = (undefined2)((uint)puVar1 >> 0x10);
    }
    param1[1] = CONCAT22(uVar15,CONCAT11(uVar14,uVar13)) - *param1 >> 3;
    piVar6 = uStack_c8._4_4_;
    if ((uStack_c8._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
      iVar5 = piVar6[2];
      if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = uStack_70._4_4_;
    if ((uStack_70._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
      iVar5 = piVar6[2];
      if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = piStack_b0;
    if ((piStack_b0 != (int *)0x0) &&
       (iVar5 = piStack_b0[1], piStack_b0[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b0 + 8) * 4))(piStack_b0);
      iVar5 = piVar6[2];
      if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    if (iStack_b8 < 0) {
      unnamed_function_14769(uStack_c0);
    }
    if ((piVar11 != (int *)0x0) && (iVar5 = piVar11[1], piVar11[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar5 = piVar11[2];
      if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    if ((int)uStack_28 < 0) {
      unnamed_function_14769((undefined4)uStack_30);
    }
    iVar5 = iStack_20;
    uVar12 = uVar12 + 1;
    if (uVar12 == uVar3) {
      if (iStack_20 != 0) {
        if (uStack_1c != 0) {
          iVar7 = uStack_1c * 0xc;
          do {
            iVar16 = iVar5 + iVar7;
            if (*(char *)(iVar16 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar16 + -0xc));
            }
            iVar7 = iVar7 + -0xc;
          } while (iVar7 != 0);
        }
        uStack_1c = (iVar5 - iStack_20) / 0xc;
        unnamed_function_14769(iStack_20);
      }
      return;
    }
  } while( true );
}


