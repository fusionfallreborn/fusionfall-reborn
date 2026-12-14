
/* F4800   WASM index 4800  Address 0x804bae81 */

void unnamed_function_4800(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3d2c;
  unnamed_function_4767(&uStack_4,uRam001e3d30);
  return;
}



/* F4801   WASM index 4801  Address 0x804baeb4 */

void unnamed_function_4801(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3d38;
  unnamed_function_4767(&uStack_4,uRam001e3d3c);
  return;
}



/* F4802   WASM index 4802  Address 0x804baee7 */

void unnamed_function_4802(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3d44;
  unnamed_function_4767(&uStack_4,uRam001e3d48);
  return;
}



/* F4803   WASM index 4803  Address 0x804baf1a */

void unnamed_function_4803(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3d50;
  unnamed_function_4767(&uStack_4,uRam001e3d54);
  return;
}



/* F4804   WASM index 4804  Address 0x804baf4d */

void unnamed_function_4804(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3d5c;
  unnamed_function_4805(&uStack_4,uRam001e3d60);
  return;
}



/* F4805   WASM index 4805  Address 0x804baf81 */

void unnamed_function_4805(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_4805(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    iVar2 = param2[5];
    if (iVar2 != 0) {
      iVar3 = iVar2;
      if (param2[6] != 0) {
        iVar3 = param2[6] << 3;
        do {
          piVar4 = *(int **)(iVar3 + iVar2 + -4);
          if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
            iVar5 = piVar4[2];
            if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          iVar3 = iVar3 + -8;
        } while (iVar3 != 0);
        iVar3 = param2[5];
      }
      param2[6] = iVar2 - iVar3 >> 3;
      unnamed_function_14769(iVar3);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F4806   WASM index 4806  Address 0x804bb04b */

void unnamed_function_4806(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3d68;
  unnamed_function_4805(&uStack_4,uRam001e3d6c);
  return;
}



/* F4807   WASM index 4807  Address 0x804bb07e */

void unnamed_function_4807(undefined4 param1)

{
  if (iRam001e3d74 != 0) {
    unnamed_function_211(0x1e3d74,iRam001e3d74);
    unnamed_function_14769(iRam001e3d74);
  }
  return;
}



/* F4808   WASM index 4808  Address 0x804bb0ac */

void unnamed_function_4808(undefined4 param1)

{
  if (iRam001e3d80 != 0) {
    uRam001e3d84 = 0;
    unnamed_function_14769(iRam001e3d80);
  }
  return;
}



/* F4809   WASM index 4809  Address 0x804bb0d4 */

void unnamed_function_4809(undefined4 param1)

{
  if (iRam001e3d8c != 0) {
    uRam001e3d90 = 0;
    unnamed_function_14769(iRam001e3d8c);
  }
  return;
}



/* F4810   WASM index 4810  Address 0x804bb0fd */

void unnamed_function_4810(undefined4 *param1)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  char *pcStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar5 = unnamed_function_5754(0x1e3c18);
  iStack_14 = iRam001e3c2c;
  uStack_18 = uRam001e3c28;
  if (iVar5 != 0) {
    auStack_38 = auRam001e3c18;
    if (iRam001e3c2c != 0) {
      *(int *)(iRam001e3c2c + 4) = *(int *)(iRam001e3c2c + 4) + 1;
    }
    iVar5 = iRam001e3c34;
    uVar9 = uRam001e3c30;
    if (iRam001e3c34 != 0) {
      *(int *)(iRam001e3c34 + 4) = *(int *)(iRam001e3c34 + 4) + 1;
    }
    iVar4 = iRam001e3c3c;
    uVar10 = uRam001e3c38;
    if (iRam001e3c3c != 0) {
      *(int *)(iRam001e3c3c + 4) = *(int *)(iRam001e3c3c + 4) + 1;
    }
    puVar6 = (undefined4 *)export::_Znwm(0x68);
    *puVar6 = 0x17430c;
    *(undefined8 *)(puVar6 + 1) = 0;
    memory_fill(0,0x58,0,puVar6 + 4);
    param1[1] = puVar6;
    *param1 = puVar6 + 4;
    iStack_4 = iVar4;
    uStack_8 = uVar10;
    iStack_c = iVar5;
    uStack_10 = uVar9;
    uStack_28 = auStack_38._0_8_;
    uStack_20 = auStack_38._8_8_;
    uStack_90 = auStack_38._0_8_;
    uStack_88 = auStack_38._8_8_;
    uStack_80 = CONCAT44(iStack_14,uStack_18);
    auStack_78._4_4_ = iVar5;
    auStack_78._0_4_ = uVar9;
    auStack_78._8_4_ = uVar10;
    auStack_78._12_4_ = iVar4;
    unnamed_function_178(param1,&uStack_90);
    return;
  }
  if (cRam001e3d98 != '\0') {
    *param1 = puRam001e3d18;
    piVar2 = piRam001e3d1c;
    param1[1] = piRam001e3d1c;
    if (piVar2 == (int *)0x0) {
      return;
    }
    piVar2[1] = piVar2[1] + 1;
    return;
  }
  cRam001e3d98 = 1;
  puVar7 = (undefined4 *)export::_Znwm(0x68);
  *puVar7 = 0x17430c;
  *(undefined8 *)(puVar7 + 1) = 0;
  piVar2 = piRam001e3d1c;
  puVar6 = puVar7 + 4;
  memory_fill(0,0x58,0,puVar6);
  puRam001e3d18 = puVar6;
  if (piRam001e3d1c == (int *)0x0) {
    piRam001e3d1c = puVar7;
    param1[1] = puVar7;
    *param1 = puVar6;
  }
  else {
    iVar5 = piRam001e3d1c[1];
    piVar1 = piRam001e3d1c + 1;
    piRam001e3d1c = puVar7;
    *piVar1 = iVar5 + -1;
    if (iVar5 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    puVar7 = piRam001e3d1c;
    param1[1] = piRam001e3d1c;
    puVar6 = puRam001e3d18;
    *param1 = puRam001e3d18;
    if (puVar7 == (undefined4 *)0x0) goto code_r0x804bb369;
  }
  puVar7[1] = puVar7[1] + 1;
code_r0x804bb369:
  uVar9 = 0xb;
  if (cRam001e46c4 == '\0') {
    uVar9 = 0xc;
  }
  uVar10 = 0x13380a;
  if (cRam001e46c4 == '\0') {
    uVar10 = 0x142688;
  }
  uStack_28 = CONCAT44(uVar9,uVar10);
  uStack_68 = uStack_28;
  unnamed_function_6500(&pcStack_40,&uStack_68);
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iStack_44 = 0x191df0;
  uStack_48 = 0x174a;
  puStack_50 = (undefined4 *)export::_Znwm(8);
  pcVar3 = pcStack_40;
  puStack_50[1] = iVar5;
  *puStack_50 = puVar6;
  if (*pcStack_40 == '\x01') {
    if (pcStack_40[1] == '\0') {
      unnamed_function_4811(&puStack_50,pcStack_40 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_40 + 0x40) == *(int *)(pcStack_40 + 0x44)) {
      puVar8 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x3c,&puStack_50);
    }
    else {
      puVar8 = (undefined8 *)(*(int *)(pcStack_40 + 0x3c) + *(int *)(pcStack_40 + 0x40) * 0x10);
      *puVar8 = CONCAT44(uStack_4c,puStack_50);
      *(undefined4 *)(puVar8 + 1) = uStack_48;
      *(int *)((int)puVar8 + 0xc) = iStack_44;
      if (*(int *)(iStack_44 + 4) != 0) {
        uStack_48 = 0;
        iStack_44 = 0x1743cc;
      }
      puVar8 = puVar8 + 2;
    }
    *(int *)(pcVar3 + 0x40) = (int)puVar8 - *(int *)(pcVar3 + 0x3c) >> 4;
  }
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar4 = 0x191e00;
  iStack_54 = 0x191e00;
  uStack_58 = 0x174b;
  puVar7 = (undefined4 *)export::_Znwm(8);
  puVar7[1] = iVar5;
  *puVar7 = puVar6;
  puStack_60 = puVar7;
  if (*pcStack_40 == '\x01') {
    if (pcStack_40[1] == '\x01') {
      if (pcStack_40[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_28,*(undefined4 *)(pcStack_40 + 0x30),*(undefined4 *)(pcStack_40 + 0x34))
        ;
      }
      else {
        uStack_20 = CONCAT44(uStack_20._4_4_,*(undefined4 *)(pcStack_40 + 0x38));
        uStack_28 = *(undefined8 *)(pcStack_40 + 0x30);
      }
      unnamed_function_244(puVar7,&uStack_28);
      if (uStack_20._3_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_28);
      }
    }
  }
  else {
    if (*(int *)(pcStack_40 + 0x4c) == *(int *)(pcStack_40 + 0x50)) {
      puVar8 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x48,&puStack_60);
    }
    else {
      puVar8 = (undefined8 *)(*(int *)(pcStack_40 + 0x48) + *(int *)(pcStack_40 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar8 + 0xc) = 0x191e00;
      *puVar8 = CONCAT44(uStack_5c,puVar7);
      *(undefined4 *)(puVar8 + 1) = 0x174b;
      iStack_54 = 0x1743cc;
      uStack_58 = 0;
      puVar8 = puVar8 + 2;
    }
    *(int *)(pcStack_40 + 0x4c) = (int)puVar8 - *(int *)(pcStack_40 + 0x48) >> 4;
    iVar4 = iStack_54;
  }
  if (*(uint *)(iVar4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_60);
  }
  if (*(uint *)(iStack_44 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(puStack_50);
  }
  if ((piStack_3c != (int *)0x0) && (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar5 = piStack_3c[2];
    if ((iVar5 == 0) || (piStack_3c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  return;
}



/* F4811   WASM index 4811  Address 0x804bb65a */

void unnamed_function_4811(undefined4 *param1,undefined1 (*param2) [16])

{
  uint param2_00;
  uint param2_01;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined4 in_register_20000004;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined8 *param2_02;
  undefined4 uVar12;
  uint uVar13;
  undefined8 *puVar14;
  longlong lVar15;
  double dVar16;
  undefined4 param1_00;
  int iVar17;
  int iVar18;
  int iVar19;
  ulonglong uVar20;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int iStack_6c;
  int iStack_68;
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
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uVar20 = 0;
  param1_00 = *param1;
  auStack_28 = *param2;
  uStack_18 = *(undefined4 *)param2[1];
  piStack_14 = *(int **)(param2[1] + 4);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(param2[1] + 8);
  piStack_c = *(int **)(param2[1] + 0xc);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)param2[2];
  piStack_4 = *(int **)(param2[2] + 4);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  if (cRam001e46c4 == '\0') {
    unnamed_function_211(0x1e3c40,iRam001e3c40);
    uRam001e3c50 = uRam001e3c50 & 0xffffffff00000000;
    unnamed_function_211(0x1e3c58,iRam001e3c58);
    uRam001e3c68 = uRam001e3c68 & 0xffffffff00000000;
    unnamed_function_211(0x1e3c70,iRam001e3c70);
    uRam001e3c80 = uRam001e3c80 & 0xffffffff00000000;
    unnamed_function_211(0x1e3c88,iRam001e3c88);
    uRam001e3c98 = uRam001e3c98 & 0xffffffff00000000;
    unnamed_function_211(0x1e3ca0,iRam001e3ca0);
    uRam001e3cb0 = uRam001e3cb0 & 0xffffffff00000000;
    unnamed_function_211(0x1e3cb8,iRam001e3cb8);
    uRam001e3cc8 = uRam001e3cc8 & 0xffffffff00000000;
    unnamed_function_211(0x1e3cd0,iRam001e3cd0);
    uRam001e3ce0 = uRam001e3ce0 & 0xffffffff00000000;
  }
  else {
    uStack_2c = 5;
    uStack_30 = 0x13524f;
    uStack_a0 = 0x50013524f;
    uVar11 = unnamed_function_7014(auStack_28,&uStack_a0);
    unnamed_function_4870(&iStack_98,uVar11);
    if (iRam001e3c40 != 0) {
      unnamed_function_211(0x1e3c40,iRam001e3c40);
      unnamed_function_14769(iRam001e3c40);
    }
    iRam001e3c40 = iStack_98;
    uRam001e3c44 = CONCAT44(uStack_90,uStack_94);
    uStack_90 = 0;
    iStack_98 = 0;
    uStack_94 = 0;
    if (iRam001e3c4c != 0) {
      uRam001e3c50 = uRam001e3c50 & 0xffffffff00000000;
      unnamed_function_14769(iRam001e3c4c);
    }
    iRam001e3c4c = iStack_8c;
    uRam001e3c50 = CONCAT44(iStack_84,uStack_88);
    iStack_84 = 0;
    iStack_8c = 0;
    uStack_88 = 0;
    if (iStack_98 != 0) {
      unnamed_function_211(&iStack_98,iStack_98);
      unnamed_function_14769(iStack_98);
    }
    uStack_34 = 7;
    uStack_38 = 0x13546b;
    uStack_a8 = 0x70013546b;
    uVar11 = unnamed_function_7014(auStack_28,&uStack_a8);
    unnamed_function_4870(&iStack_98,uVar11);
    if (iRam001e3c58 != 0) {
      unnamed_function_211(0x1e3c58,iRam001e3c58);
      unnamed_function_14769(iRam001e3c58);
    }
    iRam001e3c58 = iStack_98;
    uRam001e3c5c = CONCAT44(uStack_90,uStack_94);
    uStack_90 = 0;
    iStack_98 = 0;
    uStack_94 = 0;
    if (iRam001e3c64 != 0) {
      uRam001e3c68 = uRam001e3c68 & 0xffffffff00000000;
      unnamed_function_14769(iRam001e3c64);
    }
    iRam001e3c64 = iStack_8c;
    uRam001e3c68 = CONCAT44(iStack_84,uStack_88);
    iStack_84 = 0;
    iStack_8c = 0;
    uStack_88 = 0;
    if (iStack_98 != 0) {
      unnamed_function_211(&iStack_98,iStack_98);
      unnamed_function_14769(iStack_98);
    }
    uStack_3c = 7;
    uStack_40 = 0x13c439;
    uStack_b0 = 0x70013c439;
    uVar11 = unnamed_function_7014(auStack_28,&uStack_b0);
    unnamed_function_4870(&iStack_98,uVar11);
    if (iRam001e3c70 != 0) {
      unnamed_function_211(0x1e3c70,iRam001e3c70);
      unnamed_function_14769(iRam001e3c70);
    }
    iRam001e3c70 = iStack_98;
    uRam001e3c74 = CONCAT44(uStack_90,uStack_94);
    uStack_90 = 0;
    iStack_98 = 0;
    uStack_94 = 0;
    if (iRam001e3c7c != 0) {
      uRam001e3c80 = uRam001e3c80 & 0xffffffff00000000;
      unnamed_function_14769(iRam001e3c7c);
    }
    iRam001e3c7c = iStack_8c;
    uRam001e3c80 = CONCAT44(iStack_84,uStack_88);
    iStack_84 = 0;
    iStack_8c = 0;
    uStack_88 = 0;
    if (iStack_98 != 0) {
      unnamed_function_211(&iStack_98,iStack_98);
      unnamed_function_14769(iStack_98);
    }
    uStack_44 = 7;
    uStack_48 = 0x135e38;
    uStack_b8 = 0x700135e38;
    uVar11 = unnamed_function_7014(auStack_28,&uStack_b8);
    unnamed_function_4870(&iStack_98,uVar11);
    if (iRam001e3c88 != 0) {
      unnamed_function_211(0x1e3c88,iRam001e3c88);
      unnamed_function_14769(iRam001e3c88);
    }
    iRam001e3c88 = iStack_98;
    uRam001e3c8c = CONCAT44(uStack_90,uStack_94);
    uStack_90 = 0;
    iStack_98 = 0;
    uStack_94 = 0;
    if (iRam001e3c94 != 0) {
      uRam001e3c98 = uRam001e3c98 & 0xffffffff00000000;
      unnamed_function_14769(iRam001e3c94);
    }
    iRam001e3c94 = iStack_8c;
    uRam001e3c98 = CONCAT44(iStack_84,uStack_88);
    iStack_84 = 0;
    iStack_8c = 0;
    uStack_88 = 0;
    if (iStack_98 != 0) {
      unnamed_function_211(&iStack_98,iStack_98);
      unnamed_function_14769(iStack_98);
    }
    uStack_4c = 10;
    uStack_50 = 0x134f28;
    uStack_c0 = 0xa00134f28;
    uVar11 = unnamed_function_7014(auStack_28,&uStack_c0);
    unnamed_function_4870(&iStack_98,uVar11);
    if (iRam001e3ca0 != 0) {
      unnamed_function_211(0x1e3ca0,iRam001e3ca0);
      unnamed_function_14769(iRam001e3ca0);
    }
    iRam001e3ca0 = iStack_98;
    uRam001e3ca4 = CONCAT44(uStack_90,uStack_94);
    uStack_90 = 0;
    iStack_98 = 0;
    uStack_94 = 0;
    if (iRam001e3cac != 0) {
      uRam001e3cb0 = uRam001e3cb0 & 0xffffffff00000000;
      unnamed_function_14769(iRam001e3cac);
    }
    iRam001e3cac = iStack_8c;
    uRam001e3cb0 = CONCAT44(iStack_84,uStack_88);
    iStack_84 = 0;
    iStack_8c = 0;
    uStack_88 = 0;
    if (iStack_98 != 0) {
      unnamed_function_211(&iStack_98,iStack_98);
      unnamed_function_14769(iStack_98);
    }
    uStack_54 = 0xe;
    uStack_58 = 0x135a80;
    uStack_c8 = 0xe00135a80;
    uVar11 = unnamed_function_7014(auStack_28,&uStack_c8);
    unnamed_function_4870(&iStack_98,uVar11);
    if (iRam001e3cb8 != 0) {
      unnamed_function_211(0x1e3cb8,iRam001e3cb8);
      unnamed_function_14769(iRam001e3cb8);
    }
    iRam001e3cb8 = iStack_98;
    uRam001e3cbc = CONCAT44(uStack_90,uStack_94);
    uStack_90 = 0;
    iStack_98 = 0;
    uStack_94 = 0;
    if (iRam001e3cc4 != 0) {
      uRam001e3cc8 = uRam001e3cc8 & 0xffffffff00000000;
      unnamed_function_14769(iRam001e3cc4);
    }
    iRam001e3cc4 = iStack_8c;
    uRam001e3cc8 = CONCAT44(iStack_84,uStack_88);
    iStack_84 = 0;
    iStack_8c = 0;
    uStack_88 = 0;
    if (iStack_98 != 0) {
      unnamed_function_211(&iStack_98,iStack_98);
      unnamed_function_14769(iStack_98);
    }
    uStack_5c = 0x11;
    uStack_60 = 0x1343c4;
    uStack_d0 = 0x11001343c4;
    uVar11 = unnamed_function_7014(auStack_28,&uStack_d0);
    unnamed_function_4870(&iStack_98,uVar11);
    if (iRam001e3cd0 != 0) {
      unnamed_function_211(0x1e3cd0,iRam001e3cd0);
      unnamed_function_14769(iRam001e3cd0);
    }
    iRam001e3cd0 = iStack_98;
    uRam001e3cd4 = CONCAT44(uStack_90,uStack_94);
    uStack_90 = 0;
    iStack_98 = 0;
    uStack_94 = 0;
    if (iRam001e3cdc != 0) {
      uRam001e3ce0 = uRam001e3ce0 & 0xffffffff00000000;
      unnamed_function_14769(iRam001e3cdc);
    }
    iRam001e3cdc = iStack_8c;
    uRam001e3ce0 = CONCAT44(iStack_84,uStack_88);
    iStack_84 = 0;
    iStack_8c = 0;
    uStack_88 = 0;
    if (iStack_98 != 0) {
      unnamed_function_211(&iStack_98,iStack_98);
      unnamed_function_14769(iStack_98);
    }
  }
  unnamed_function_241(0x1e3c18,auStack_28);
  iStack_98 = 0x1e3d0c;
  dVar16 = (double)CONCAT44(in_register_20000004,&iStack_98);
  unnamed_function_4797(&iStack_98,(undefined8 *)uRam001e3d10);
  uVar11 = (undefined4)((ulonglong)dVar16 >> 0x20);
  uRam001e3d10 = 0;
  piRam001e3d0c = (int *)0x1e3d10;
  if (cRam001e46c4 != '\0') {
    unnamed_function_4819();
    param2_01 = uRam001ddff8;
    unnamed_function_4819();
    param2_00 = uRam001ddff4;
    uVar11 = (undefined4)((ulonglong)dVar16 >> 0x20);
    if ((int)uRam001e3c44 != 0) {
      do {
        iVar19 = (int)uVar20;
        if ((*(char *)(iVar19 + iRam001e3c4c) != '\0') && (iRam001e3c40 != 0)) {
          iVar17 = iRam001e3c40 + iVar19 * 0x28;
          dVar16 = (double)CONCAT44((int)((ulonglong)dVar16 >> 0x20),iVar17);
          iVar17 = unnamed_function_5754(iVar17);
          uVar11 = (undefined4)((ulonglong)dVar16 >> 0x20);
          if (iVar17 != 0) {
            if ((bRam001e3e18 & 1) == 0) {
              unnamed_function_14685(0x174c);
              bRam001e3e18 = 1;
            }
            if (uVar20 < (uRam001e3c44 & 0xffffffff)) {
              if (*(char *)(iRam001e3c4c + iVar19) == '\0') {
                iVar19 = 0;
              }
              else {
                iVar19 = iRam001e3c40 + iVar19 * 0x28;
              }
            }
            else {
              iVar19 = 0;
            }
            if (cRam001e3de8 == '\0') {
              unnamed_function_14685(0x174d);
              cRam001e3de8 = '\x01';
            }
            if (iVar19 == 0) {
              iVar19 = 0x1e3df0;
            }
            uVar12 = 0x1e3dc0;
            if ((-1 < (int)param2_01) &&
               (uVar13 = unnamed_function_7011(iVar19), param2_01 < uVar13)) {
              uVar12 = unnamed_function_7012(iVar19,param2_01);
            }
            iVar17 = unnamed_function_5754(uVar12);
            if (iVar17 != 0) {
              if (cRam001e3de8 == '\0') {
                unnamed_function_14685(0x174d);
                cRam001e3de8 = '\x01';
              }
              uVar11 = 0x1e3dc0;
              if ((-1 < (int)param2_01) &&
                 (uVar13 = unnamed_function_7011(iVar19), param2_01 < uVar13)) {
                uVar11 = unnamed_function_7012(iVar19,param2_01);
              }
              iVar17 = unnamed_function_5749(uVar11);
              if (iVar17 == 0) {
                dVar16 = unnamed_function_5753(uVar11);
              }
              else {
                lVar15 = unnamed_function_5751(uVar11);
                dVar16 = (double)lVar15;
              }
              iVar17 = unnamed_function_5280(dVar16);
              uVar11 = (undefined4)((ulonglong)dVar16 >> 0x20);
              puVar14 = (undefined8 *)uRam001e3d10;
              if ((undefined8 *)uRam001e3d10 == (undefined8 *)0x0) {
                puVar6 = (undefined8 *)0x1e3d10;
                puVar8 = (undefined8 *)0x1e3d10;
              }
              else {
                do {
                  while (param2_02 = puVar14, puVar6 = param2_02, *(int *)(param2_02 + 2) <= iVar17)
                  {
                    if (*(int *)(param2_02 + 2) == iVar17) goto code_r0x804bc128;
                    puVar14 = *(undefined8 **)((int)param2_02 + 4);
                    if (*(undefined8 **)((int)param2_02 + 4) == (undefined8 *)0x0) {
                      puVar8 = (undefined8 *)((int)param2_02 + 4);
                      goto code_r0x804bc0c5;
                    }
                  }
                  puVar14 = *(undefined8 **)param2_02;
                  puVar8 = param2_02;
                } while (*(undefined8 **)param2_02 != (undefined8 *)0x0);
              }
code_r0x804bc0c5:
              param2_02 = (undefined8 *)export::_Znwm(0x20);
              *param2_02 = 0;
              *(undefined8 **)puVar8 = param2_02;
              param2_02[3] = 0;
              *(int *)(param2_02 + 2) = iVar17;
              *(undefined8 **)(param2_02 + 1) = puVar6;
              piVar5 = (int *)*piRam001e3d0c;
              if ((int *)*piRam001e3d0c == (int *)0x0) {
                piVar5 = piRam001e3d0c;
              }
              piRam001e3d0c = piVar5;
              unnamed_function_395((undefined8 *)uRam001e3d10,param2_02);
              uRam001e3d10 = CONCAT44(uRam001e3d10._4_4_ + 1,(undefined8 *)uRam001e3d10);
code_r0x804bc128:
              param2_02[3] = uVar20;
            }
            if (cRam001e3de8 == '\0') {
              unnamed_function_14685(0x174d);
              cRam001e3de8 = '\x01';
            }
            uVar12 = 0x1e3dc0;
            if ((-1 < (int)param2_00) &&
               (uVar13 = unnamed_function_7011(iVar19), param2_00 < uVar13)) {
              uVar12 = unnamed_function_7012(iVar19,param2_00);
            }
            dVar16 = (double)CONCAT44(uVar11,uVar12);
            iVar17 = unnamed_function_5754(uVar12);
            if (iVar17 != 0) {
              if (cRam001e3de8 == '\0') {
                unnamed_function_14685(0x174d);
                cRam001e3de8 = '\x01';
              }
              uVar11 = 0x1e3dc0;
              if ((-1 < (int)param2_00) &&
                 (uVar13 = unnamed_function_7011(iVar19), param2_00 < uVar13)) {
                uVar11 = unnamed_function_7012(iVar19,param2_00);
              }
              iVar19 = unnamed_function_5749(uVar11);
              if (iVar19 == 0) {
                dVar16 = unnamed_function_5753(uVar11);
              }
              else {
                lVar15 = unnamed_function_5751(uVar11);
                dVar16 = (double)lVar15;
              }
              iVar19 = unnamed_function_5280(dVar16);
              puVar4 = puRam001e3d24;
              if (puRam001e3d24 == (undefined4 *)0x0) {
                puVar7 = (undefined4 *)0x1e3d24;
                puVar9 = (undefined4 *)0x1e3d24;
              }
              else {
                do {
                  while (puVar7 = puVar4, (int)puVar7[4] <= iVar19) {
                    if (puVar7[4] == iVar19) goto code_r0x804bc289;
                    puVar4 = (undefined4 *)puVar7[1];
                    if ((undefined4 *)puVar7[1] == (undefined4 *)0x0) {
                      puVar9 = puVar7 + 1;
                      goto code_r0x804bc22d;
                    }
                  }
                  puVar4 = (undefined4 *)*puVar7;
                  puVar9 = puVar7;
                } while ((undefined4 *)*puVar7 != (undefined4 *)0x0);
              }
code_r0x804bc22d:
              uVar11 = (undefined4)((ulonglong)dVar16 >> 0x20);
              puVar14 = (undefined8 *)export::_Znwm(0x14);
              *puVar14 = 0;
              *puVar9 = puVar14;
              *(int *)(puVar14 + 2) = iVar19;
              *(undefined4 **)(puVar14 + 1) = puVar7;
              piVar5 = (int *)*piRam001e3d20;
              if ((int *)*piRam001e3d20 == (int *)0x0) {
                piVar5 = piRam001e3d20;
              }
              piRam001e3d20 = piVar5;
              dVar16 = (double)CONCAT44(uVar11,puRam001e3d24);
              unnamed_function_395(puRam001e3d24,puVar14);
              iRam001e3d28 = iRam001e3d28 + 1;
            }
          }
        }
code_r0x804bc289:
        uVar11 = (undefined4)((ulonglong)dVar16 >> 0x20);
        uVar20 = uVar20 + 1;
      } while (uVar20 < (uRam001e3c44 & 0xffffffff));
    }
  }
  iVar19 = iRam001e3d74;
  uStack_64 = uRam001e3d78._4_4_;
  iVar17 = (int)uRam001e3d78;
  uRam001e3d78 = 0;
  iRam001e3d74 = 0;
  iStack_6c = iVar19;
  iStack_68 = iVar17;
  unnamed_function_211(0x1e3d74,0);
  if (iVar17 != 0) {
    iVar17 = iVar17 * 0x28;
    iVar18 = iVar19;
    do {
      unnamed_function_4813(iVar18);
      iVar18 = iVar18 + 0x28;
      iVar17 = iVar17 + -0x28;
    } while (iVar17 != 0);
  }
  iVar17 = iRam001e3c2c;
  uVar12 = uRam001e3c28;
  auStack_f8 = auRam001e3c18;
  iStack_98 = auRam001e3c18._0_4_;
  uStack_94 = auRam001e3c18._4_4_;
  uStack_90 = auRam001e3c18._8_4_;
  iStack_8c = auRam001e3c18._12_4_;
  uStack_88 = uRam001e3c28;
  iStack_84 = iRam001e3c2c;
  if (iRam001e3c2c != 0) {
    *(int *)(iRam001e3c2c + 4) = *(int *)(iRam001e3c2c + 4) + 1;
  }
  iVar18 = iRam001e3c34;
  uVar1 = uRam001e3c30;
  uStack_80 = uRam001e3c30;
  iStack_7c = iRam001e3c34;
  if (iRam001e3c34 != 0) {
    *(int *)(iRam001e3c34 + 4) = *(int *)(iRam001e3c34 + 4) + 1;
  }
  iVar3 = iRam001e3c3c;
  uVar2 = uRam001e3c38;
  uStack_78 = uRam001e3c38;
  iStack_74 = iRam001e3c3c;
  if (iRam001e3c3c != 0) {
    *(int *)(iRam001e3c3c + 4) = *(int *)(iRam001e3c3c + 4) + 1;
  }
  uStack_d8 = CONCAT44(iVar3,uVar2);
  auStack_e8._4_4_ = iVar17;
  auStack_e8._0_4_ = uVar12;
  auStack_e8._8_4_ = uVar1;
  auStack_e8._12_4_ = iVar18;
  unnamed_function_178(param1_00,auStack_f8);
  if (iVar19 != 0) {
    unnamed_function_211(&iStack_6c,iVar19);
    unnamed_function_14769(iStack_6c);
  }
  piVar5 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar19 = piStack_4[1], piStack_4[1] = iVar19 + -1, iVar19 == 0))
  {
    uVar10 = CONCAT44(uVar11,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar10);
    uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
    iVar19 = piVar5[2];
    if ((iVar19 == 0) || (piVar5[2] = iVar19 + -1, iVar19 == 0)) {
      uVar10 = CONCAT44(uVar11,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar10);
      uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
    }
  }
  piVar5 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar19 = piStack_c[1], piStack_c[1] = iVar19 + -1, iVar19 == 0))
  {
    uVar10 = CONCAT44(uVar11,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar10);
    uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
    iVar19 = piVar5[2];
    if ((iVar19 == 0) || (piVar5[2] = iVar19 + -1, iVar19 == 0)) {
      uVar10 = CONCAT44(uVar11,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar10);
      uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
    }
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar19 = piStack_14[1], piStack_14[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar11,piStack_14));
    iVar19 = piVar5[2];
    if ((iVar19 == 0) || (piVar5[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F4812   WASM index 4812  Address 0x804bc50e */

void unnamed_function_4812(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  int iVar1;
  
  *param1 = *param2;
  *(undefined4 *)param1[1] = *(undefined4 *)param2[1];
  iVar1 = *(int *)(param2[1] + 4);
  *(int *)(param1[1] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param2[1] + 8);
  iVar1 = *(int *)(param2[1] + 0xc);
  *(int *)(param1[1] + 0xc) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)param1[2] = *(undefined4 *)param2[2];
  iVar1 = *(int *)(param2[2] + 4);
  *(int *)(param1[2] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}



/* F4813   WASM index 4813  Address 0x804bc598 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_4813(undefined1 (*param1) [16])

{
  bool bVar1;
  undefined4 ****ppppuVar2;
  undefined4 ******ppppppuVar3;
  undefined4 *******pppppppuVar4;
  int *piVar5;
  int *piVar6;
  undefined8 *puVar7;
  undefined4 *******pppppppuVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined4 in_register_20000004;
  undefined8 uVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  char *pcVar17;
  undefined4 param1_00;
  int iVar18;
  int iVar19;
  undefined8 *puVar20;
  uint uVar21;
  int iVar22;
  undefined4 ******ppppppuVar23;
  undefined4 *puVar24;
  longlong lVar25;
  longlong lVar26;
  double dVar27;
  undefined1 (*pauVar28) [16];
  undefined1 (*pauVar29) [16];
  int *piVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  undefined4 *******pppppppuVar34;
  int *piVar35;
  uint uVar36;
  int iVar37;
  undefined4 *****pppppuVar38;
  undefined4 ******ppppppuVar39;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  double dStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined8 uStack_268;
  double dStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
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
  undefined4 *******pppppppuStack_1d0;
  undefined4 ****ppppuStack_1cc;
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  int *piStack_1b4;
  undefined4 uStack_1b0;
  int *piStack_1ac;
  undefined4 uStack_1a8;
  int *piStack_1a4;
  undefined4 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  int *piStack_17c;
  undefined4 uStack_178;
  int *piStack_174;
  undefined4 *******pppppppuStack_170;
  undefined4 uStack_16c;
  undefined4 ****appppuStack_168 [5];
  int *piStack_154;
  int *piStack_14c;
  int *piStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 uStack_138;
  undefined7 uStack_137;
  double dStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 uStack_110;
  undefined7 uStack_10f;
  double dStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined4 *******pppppppuStack_e8;
  undefined4 *******pppppppuStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [16];
  undefined4 ******ppppppuStack_bc;
  undefined8 uStack_b8;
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
  undefined4 *******pppppppuStack_78;
  undefined4 uStack_74;
  undefined4 *****pppppuStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [12];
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
  undefined8 uStack_18;
  int iStack_10;
  undefined8 uStack_c;
  uint uStack_4;
  
  iVar14 = unnamed_function_5754(0x1e3c18);
  if (iVar14 == 0) {
    if (iRam001e3d78 == iRam001e3d7c) {
      puVar15 = (undefined1 *)unnamed_function_551(0x1e3d74,param1);
    }
    else {
      pauVar28 = (undefined1 (*) [16])(iRam001e3d74 + iRam001e3d78 * 0x28);
      *pauVar28 = *param1;
      *(undefined4 *)pauVar28[1] = *(undefined4 *)param1[1];
      iVar14 = *(int *)(param1[1] + 4);
      *(int *)(pauVar28[1] + 4) = iVar14;
      if (iVar14 != 0) {
        *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
      }
      *(undefined4 *)(pauVar28[1] + 8) = *(undefined4 *)(param1[1] + 8);
      iVar14 = *(int *)(param1[1] + 0xc);
      *(int *)(pauVar28[1] + 0xc) = iVar14;
      if (iVar14 != 0) {
        *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
      }
      *(undefined4 *)pauVar28[2] = *(undefined4 *)param1[2];
      iVar14 = *(int *)(param1[2] + 4);
      *(int *)(pauVar28[2] + 4) = iVar14;
      if (iVar14 != 0) {
        *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
      }
      puVar15 = pauVar28[2] + 8;
    }
    iRam001e3d78 = ((int)puVar15 - iRam001e3d74) / 0x28;
    return;
  }
  uStack_4 = 0;
  uStack_c = 0;
  uStack_1c = 1;
  uStack_20 = 0x138509;
  iStack_10 = 0;
  uStack_18 = 0;
  uStack_1d8 = 0x100138509;
  uVar16 = unnamed_function_7014(param1,&uStack_1d8);
  unnamed_function_4814(uVar16);
  uStack_24 = 1;
  uStack_28 = 0x136f05;
  uStack_1e0 = 0x100136f05;
  pcVar17 = (char *)unnamed_function_7014(param1,&uStack_1e0);
  piVar30 = (int *)0x1c0b78;
  if (*pcVar17 == '\x04') {
    piVar30 = *(int **)(pcVar17 + 0x18);
  }
  if (piVar30[1] != 0) {
    iVar22 = piVar30[1] * 0x28;
    iVar14 = *piVar30;
    do {
      uVar16 = unnamed_function_7012(iVar14,0);
      dVar27 = unnamed_function_5753(uVar16);
      if ((longlong)dVar27 < 0) {
        unnamed_function_7012(iVar14,1);
      }
      else {
        uVar33 = (uint)(longlong)dVar27;
        if (((uRam001e3c5c <= uVar33) || (*(char *)(iRam001e3c64 + uVar33) == '\0')) ||
           (iRam001e3c58 == 0)) {
          uVar16 = unnamed_function_7012(iVar14,1);
          if (uRam001e3c5c <= uVar33) {
            unnamed_function_4815(0x1e3c58,uVar33 + 1);
            pppppppuStack_1d0 = (undefined4 *******)((uint)pppppppuStack_1d0 & 0xffffff00);
            unnamed_function_4126(0x1e3c64,uVar33 + 1,&pppppppuStack_1d0);
          }
          unnamed_function_241(iRam001e3c58 + uVar33 * 0x28,uVar16);
          *(undefined1 *)(iRam001e3c64 + uVar33) = 1;
        }
      }
      iVar14 = iVar14 + 0x28;
      iVar22 = iVar22 + -0x28;
    } while (iVar22 != 0);
  }
  uStack_2c = 1;
  uStack_30 = 0x13b833;
  uStack_1e8 = 0x10013b833;
  pcVar17 = (char *)unnamed_function_7014(param1,&uStack_1e8);
  piVar30 = (int *)0x1c0b78;
  if (*pcVar17 == '\x04') {
    piVar30 = *(int **)(pcVar17 + 0x18);
  }
  if (piVar30[1] != 0) {
    pauVar28 = (undefined1 (*) [16])*piVar30;
    pauVar29 = (undefined1 (*) [16])((int)pauVar28 + piVar30[1] * 0x28);
    do {
      uStack_34 = 1;
      uStack_38 = 0x13b833;
      uStack_1f0 = 0x10013b833;
      uVar16 = unnamed_function_7014(pauVar28,&uStack_1f0);
      iVar14 = unnamed_function_5749(uVar16);
      if (iVar14 == 0) {
        dVar27 = unnamed_function_5753(uVar16);
      }
      else {
        lVar26 = unnamed_function_5751(uVar16);
        dVar27 = (double)lVar26;
      }
      appppuStack_168[0] = (undefined4 ****)unnamed_function_5280(dVar27);
      uStack_3c = 1;
      uStack_40 = 0x138509;
      uStack_1f8 = 0x100138509;
      in_register_20000004 = (undefined4)((ulonglong)dVar27 >> 0x20);
      uVar16 = unnamed_function_7014(pauVar28,&uStack_1f8);
      unnamed_function_4814(uVar16);
      for (piVar30 = piRam001e3d48; piVar30 != (int *)0x0; piVar30 = (int *)piVar30[1]) {
        while ((int)appppuStack_168[0] < piVar30[4]) {
          piVar30 = (int *)*piVar30;
          if (piVar30 == (int *)0x0) goto code_r0x804bc98e;
        }
        if (appppuStack_168[0] == (undefined4 ****)piVar30[4]) {
          if (piVar30 != (int *)0x1e3d48) {
            piVar6 = piVar30;
            piVar5 = (int *)piVar30[1];
            if ((int *)piVar30[1] == (int *)0x0) {
              do {
                piVar35 = (int *)piVar6[2];
                bVar1 = piVar6 != (int *)*piVar35;
                piVar6 = piVar35;
              } while (bVar1);
            }
            else {
              do {
                piVar35 = piVar5;
                piVar5 = (int *)*piVar35;
              } while ((int *)*piVar35 != (int *)0x0);
            }
            if (piVar30 != piRam001e3d44) {
              piVar35 = piRam001e3d44;
            }
            piRam001e3d44 = piVar35;
            iRam001e3d4c = iRam001e3d4c + -1;
            unnamed_function_867(piRam001e3d48,piVar30);
            unnamed_function_14769(piVar30);
          }
          break;
        }
      }
code_r0x804bc98e:
      if (cRam001e3da8 == '\0') {
        uRam001e3d9c = 0x1e3da0;
        uRam001e3da0 = 0;
        unnamed_function_14685(0x174e);
        cRam001e3da8 = '\x01';
      }
      pppppppuStack_e4 = (undefined4 *******)0x0;
      uStack_e0 = 0;
      pppppppuStack_e8 = &pppppppuStack_e4;
      if (uRam001e3da0._4_4_ != 0) {
        uVar13 = CONCAT44(in_register_20000004,&pppppppuStack_e8);
        pppppppuStack_e4 =
             (undefined4 *******)
             unnamed_function_4743(&pppppppuStack_e8,(undefined4)uRam001e3da0,&pppppppuStack_e8);
        in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
        pppppppuStack_e4[2] = &pppppppuStack_e4;
        pppppppuVar4 = pppppppuStack_e4;
        do {
          pppppppuVar34 = pppppppuVar4;
          pppppppuVar4 = (undefined4 *******)*pppppppuVar34;
        } while ((undefined4 *******)*pppppppuVar34 != (undefined4 *******)0x0);
        pppppppuStack_e8 = pppppppuVar34;
        uStack_e0 = uRam001e3da0._4_4_;
        while ((undefined4 ********)pppppppuVar34 != &pppppppuStack_e4) {
          uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),pppppppuVar34 + 5);
          (**(code **)(ZEXT48(pppppppuVar34[7]) * 4))(uVar13,pauVar28);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
          pppppppuVar4 = (undefined4 *******)pppppppuVar34[1];
          pppppppuVar8 = pppppppuVar34;
          if ((undefined4 *******)pppppppuVar34[1] == (undefined4 *******)0x0) {
            do {
              pppppppuVar34 = (undefined4 *******)pppppppuVar8[2];
              bVar1 = pppppppuVar8 != (undefined4 *******)*pppppppuVar34;
              pppppppuVar8 = pppppppuVar34;
            } while (bVar1);
          }
          else {
            do {
              pppppppuVar34 = pppppppuVar4;
              pppppppuVar4 = (undefined4 *******)*pppppppuVar34;
            } while ((undefined4 *******)*pppppppuVar34 != (undefined4 *******)0x0);
          }
        }
      }
      uStack_44 = 0x18;
      uStack_48 = 0x144545;
      pppppppuStack_1d0 = (undefined4 *******)0x144557;
      auStack_1c8 = *pauVar28;
      uStack_1b8 = *(undefined4 *)pauVar28[1];
      piStack_1b4 = *(int **)(pauVar28[1] + 4);
      if (piStack_1b4 != (int *)0x0) {
        piStack_1b4[1] = piStack_1b4[1] + 1;
      }
      uStack_1b0 = *(undefined4 *)(pauVar28[1] + 8);
      piStack_1ac = *(int **)(pauVar28[1] + 0xc);
      if (piStack_1ac != (int *)0x0) {
        piStack_1ac[1] = piStack_1ac[1] + 1;
      }
      uStack_1a8 = *(undefined4 *)pauVar28[2];
      piStack_1a4 = *(int **)(pauVar28[2] + 4);
      if (piStack_1a4 != (int *)0x0) {
        piStack_1a4[1] = piStack_1a4[1] + 1;
      }
      uStack_74 = 1;
      pppppppuStack_78 = &pppppppuStack_1d0;
      uStack_200 = CONCAT44(1,pppppppuStack_78);
      unnamed_function_5756(&pppppuStack_70,&uStack_200);
      uStack_208 = CONCAT44(uStack_44,uStack_48);
      unnamed_function_6993(&uStack_208,&pppppuStack_70);
      uVar16 = auStack_54._8_4_;
      if (((int *)auStack_54._8_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_54._8_4_ + 4), *(int *)(auStack_54._8_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        uVar13 = CONCAT44(in_register_20000004,auStack_54._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._8_4_ + 8) * 4))(uVar13);
        in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar14 = *(int *)(uVar16 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar16 + 8) = iVar14 + -1, iVar14 == 0)) {
          uVar13 = CONCAT44(in_register_20000004,uVar16);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar13);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      uVar16 = auStack_54._0_4_;
      if (((int *)auStack_54._0_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_54._0_4_ + 4), *(int *)(auStack_54._0_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        uVar13 = CONCAT44(in_register_20000004,auStack_54._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._0_4_ + 8) * 4))(uVar13);
        in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar14 = *(int *)(uVar16 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar16 + 8) = iVar14 + -1, iVar14 == 0)) {
          uVar13 = CONCAT44(in_register_20000004,uVar16);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar13);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      piVar30 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar14 = piStack_5c[1], piStack_5c[1] = iVar14 + -1, iVar14 == 0)) {
        uVar13 = CONCAT44(in_register_20000004,piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar13);
        in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar14 = piVar30[2];
        if ((iVar14 == 0) || (piVar30[2] = iVar14 + -1, iVar14 == 0)) {
          uVar13 = CONCAT44(in_register_20000004,piVar30);
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar13);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      piVar30 = piStack_1a4;
      if ((piStack_1a4 != (int *)0x0) &&
         (iVar14 = piStack_1a4[1], piStack_1a4[1] = iVar14 + -1, iVar14 == 0)) {
        uVar13 = CONCAT44(in_register_20000004,piStack_1a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(uVar13);
        in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar14 = piVar30[2];
        if ((iVar14 == 0) || (piVar30[2] = iVar14 + -1, iVar14 == 0)) {
          uVar13 = CONCAT44(in_register_20000004,piVar30);
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar13);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      piVar30 = piStack_1ac;
      if ((piStack_1ac != (int *)0x0) &&
         (iVar14 = piStack_1ac[1], piStack_1ac[1] = iVar14 + -1, iVar14 == 0)) {
        uVar13 = CONCAT44(in_register_20000004,piStack_1ac);
        (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(uVar13);
        in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar14 = piVar30[2];
        if ((iVar14 == 0) || (piVar30[2] = iVar14 + -1, iVar14 == 0)) {
          uVar13 = CONCAT44(in_register_20000004,piVar30);
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar13);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      piVar30 = piStack_1b4;
      if ((piStack_1b4 != (int *)0x0) &&
         (iVar14 = piStack_1b4[1], piStack_1b4[1] = iVar14 + -1, iVar14 == 0)) {
        uVar13 = CONCAT44(in_register_20000004,piStack_1b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(uVar13);
        in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar14 = piVar30[2];
        if ((iVar14 == 0) || (piVar30[2] = iVar14 + -1, iVar14 == 0)) {
          uVar13 = CONCAT44(in_register_20000004,piVar30);
          (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar13);
          in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
        }
      }
      uStack_7c = 1;
      uStack_80 = 0x133f4f;
      uStack_210 = 0x100133f4f;
      uVar16 = unnamed_function_7014(pauVar28,&uStack_210);
      iVar14 = unnamed_function_5754(uVar16);
      ppppuVar2 = appppuStack_168[0];
      if (iVar14 == 0) {
        puVar24 = puRam001e3d30;
        if (puRam001e3d30 == (undefined4 *)0x0) {
          puVar9 = (undefined4 *)0x1e3d30;
          puVar12 = (undefined4 *)0x1e3d30;
        }
        else {
          do {
            while (puVar9 = puVar24, (int)appppuStack_168[0] < (int)puVar9[4]) {
              puVar24 = (undefined4 *)*puVar9;
              puVar12 = puVar9;
              if ((undefined4 *)*puVar9 == (undefined4 *)0x0) goto code_r0x804bce00;
            }
            if ((undefined4 ****)puVar9[4] == appppuStack_168[0]) goto code_r0x804bce64;
            puVar24 = (undefined4 *)puVar9[1];
          } while ((undefined4 *)puVar9[1] != (undefined4 *)0x0);
          puVar12 = puVar9 + 1;
        }
code_r0x804bce00:
        puVar20 = (undefined8 *)export::_Znwm(0x14);
        *puVar20 = 0;
        *puVar12 = puVar20;
        *(undefined4 *****)(puVar20 + 2) = ppppuVar2;
        *(undefined4 **)(puVar20 + 1) = puVar9;
        piVar30 = (int *)*piRam001e3d2c;
        if ((int *)*piRam001e3d2c == (int *)0x0) {
          piVar30 = piRam001e3d2c;
        }
        piRam001e3d2c = piVar30;
        unnamed_function_395(puRam001e3d30,puVar20);
        iRam001e3d34 = iRam001e3d34 + 1;
code_r0x804bce64:
        unnamed_function_4817(0x1e3d68,appppuStack_168[0]);
      }
      else {
        uStack_84 = 1;
        uStack_88 = 0x136f05;
        uStack_218 = 0x100136f05;
        pcVar17 = (char *)unnamed_function_7014(pauVar28,&uStack_218);
        piVar30 = (int *)0x1c0b78;
        if (*pcVar17 == '\x04') {
          piVar30 = *(int **)(pcVar17 + 0x18);
        }
        if (piVar30[1] != 0) {
          iVar22 = piVar30[1] * 0x28;
          iVar14 = *piVar30;
          do {
            uVar16 = unnamed_function_7012(iVar14,0);
            dVar27 = unnamed_function_5753(uVar16);
            uVar16 = unnamed_function_7012(iVar14,1);
            if (-1 < (longlong)dVar27) {
              uVar33 = (uint)(longlong)dVar27;
              if (uRam001e3c5c <= uVar33) {
                unnamed_function_4815(0x1e3c58,uVar33 + 1);
                pppppppuStack_1d0 = (undefined4 *******)((uint)pppppppuStack_1d0 & 0xffffff00);
                unnamed_function_4126(0x1e3c64,uVar33 + 1,&pppppppuStack_1d0);
              }
              unnamed_function_241(iRam001e3c58 + uVar33 * 0x28,uVar16);
              *(undefined1 *)(iRam001e3c64 + uVar33) = 1;
            }
            iVar14 = iVar14 + 0x28;
            iVar22 = iVar22 + -0x28;
          } while (iVar22 != 0);
        }
        uStack_8c = 1;
        uStack_90 = 0x13d053;
        uStack_220 = 0x10013d053;
        pcVar17 = (char *)unnamed_function_7014(pauVar28,&uStack_220);
        piVar30 = (int *)0x1c0b78;
        if (*pcVar17 == '\x04') {
          piVar30 = *(int **)(pcVar17 + 0x18);
        }
        if (piVar30[1] != 0) {
          iVar14 = *piVar30;
          iVar22 = iVar14 + piVar30[1] * 0x28;
          do {
            uVar16 = unnamed_function_7012(iVar14,0);
            dVar27 = unnamed_function_5753(uVar16);
            uVar16 = unnamed_function_7012(iVar14,1);
            lVar26 = (longlong)dVar27;
            piVar30 = piRam001e3cec;
            if (-1 < lVar26) {
              uVar33 = (uint)lVar26;
              if (uRam001e3c74 <= uVar33) {
                unnamed_function_4815(0x1e3c70,uVar33 + 1);
                pppppppuStack_1d0 = (undefined4 *******)((uint)pppppppuStack_1d0 & 0xffffff00);
                unnamed_function_4126(0x1e3c7c,uVar33 + 1,&pppppppuStack_1d0);
              }
              unnamed_function_241(iRam001e3c70 + uVar33 * 0x28,uVar16);
              *(undefined1 *)(iRam001e3c7c + uVar33) = 1;
              piVar30 = piRam001e3cec;
            }
            for (; piVar30 != (int *)0x0; piVar30 = (int *)*piVar30) {
              while (*(longlong *)(piVar30 + 4) <= lVar26) {
                if (lVar26 == *(longlong *)(piVar30 + 4)) {
                  if (piVar30 != (int *)0x1e3cec) {
                    unnamed_function_4818(0x1e3ce8,piVar30);
                  }
                  goto code_r0x804bd072;
                }
                piVar30 = (int *)piVar30[1];
                if (piVar30 == (int *)0x0) goto code_r0x804bd072;
              }
            }
code_r0x804bd072:
            iVar14 = iVar14 + 0x28;
          } while (iVar14 != iVar22);
        }
        uStack_94 = 1;
        uStack_98 = 0x130162;
        uStack_228 = 0x100130162;
        pcVar17 = (char *)unnamed_function_7014(pauVar28,&uStack_228);
        piVar30 = (int *)0x1c0b78;
        if (*pcVar17 == '\x04') {
          piVar30 = *(int **)(pcVar17 + 0x18);
        }
        if (piVar30[1] != 0) {
          iVar14 = *piVar30;
          iVar22 = iVar14 + piVar30[1] * 0x28;
          do {
            uVar16 = unnamed_function_7012(iVar14,0);
            dVar27 = unnamed_function_5753(uVar16);
            uVar16 = unnamed_function_7012(iVar14,1);
            lVar26 = (longlong)dVar27;
            piVar30 = piRam001e3cf8;
            if (-1 < lVar26) {
              uVar33 = (uint)lVar26;
              if (uRam001e3c8c <= uVar33) {
                unnamed_function_4815(0x1e3c88,uVar33 + 1);
                pppppppuStack_1d0 = (undefined4 *******)((uint)pppppppuStack_1d0 & 0xffffff00);
                unnamed_function_4126(0x1e3c94,uVar33 + 1,&pppppppuStack_1d0);
              }
              unnamed_function_241(iRam001e3c88 + uVar33 * 0x28,uVar16);
              *(undefined1 *)(iRam001e3c94 + uVar33) = 1;
              piVar30 = piRam001e3cf8;
            }
            for (; piVar30 != (int *)0x0; piVar30 = (int *)*piVar30) {
              while (*(longlong *)(piVar30 + 4) <= lVar26) {
                if (lVar26 == *(longlong *)(piVar30 + 4)) {
                  if (piVar30 != (int *)0x1e3cf8) {
                    unnamed_function_4818(0x1e3cf4,piVar30);
                  }
                  goto code_r0x804bd1a0;
                }
                piVar30 = (int *)piVar30[1];
                if (piVar30 == (int *)0x0) goto code_r0x804bd1a0;
              }
            }
code_r0x804bd1a0:
            iVar14 = iVar14 + 0x28;
          } while (iVar14 != iVar22);
        }
        uStack_9c = 1;
        uStack_a0 = 0x133f4f;
        uStack_230 = 0x100133f4f;
        pcVar17 = (char *)unnamed_function_7014(pauVar28,&uStack_230);
        piVar30 = (int *)0x1c0b78;
        if (*pcVar17 == '\x04') {
          piVar30 = *(int **)(pcVar17 + 0x18);
        }
        if (piVar30[1] != 0) {
          iVar14 = *piVar30;
          iVar22 = iVar14 + piVar30[1] * 0x28;
          do {
            uVar16 = unnamed_function_7012(iVar14,0);
            dVar27 = unnamed_function_5753(uVar16);
            uVar16 = unnamed_function_7012(iVar14,1);
            lVar26 = (longlong)dVar27;
            uVar33 = (uint)lVar26;
            if (-1 < lVar26) {
              if (uRam001e3c44 <= uVar33) {
                unnamed_function_4815(0x1e3c40,uVar33 + 1);
                pppppppuStack_1d0 = (undefined4 *******)((uint)pppppppuStack_1d0 & 0xffffff00);
                unnamed_function_4126(0x1e3c4c,uVar33 + 1,&pppppppuStack_1d0);
              }
              unnamed_function_241(iRam001e3c40 + uVar33 * 0x28,uVar16);
              *(undefined1 *)(iRam001e3c4c + uVar33) = 1;
            }
            unnamed_function_4819();
            uVar21 = uRam001ddff8;
            if (cRam001e3de8 == '\0') {
              unnamed_function_14685(0x174d);
              cRam001e3de8 = '\x01';
            }
            param1_00 = 0x1e3dc0;
            if ((-1 < (int)uVar21) && (uVar31 = unnamed_function_7011(uVar16), uVar21 < uVar31)) {
              param1_00 = unnamed_function_7012(uVar16,uVar21);
            }
            iVar18 = unnamed_function_5749(param1_00);
            if (iVar18 == 0) {
              dVar27 = unnamed_function_5753(param1_00);
            }
            else {
              lVar25 = unnamed_function_5751(param1_00);
              dVar27 = (double)lVar25;
            }
            iVar18 = unnamed_function_5280(dVar27);
            in_register_20000004 = (undefined4)((ulonglong)dVar27 >> 0x20);
            if (iVar18 != 0) {
              puVar20 = puRam001e3d10;
              if (puRam001e3d10 == (undefined8 *)0x0) {
                puVar7 = (undefined8 *)0x1e3d10;
                puVar11 = (undefined8 *)0x1e3d10;
              }
              else {
                do {
                  while (puVar7 = puVar20, iVar18 < *(int *)(puVar7 + 2)) {
                    puVar20 = *(undefined8 **)puVar7;
                    puVar11 = puVar7;
                    if (*(undefined8 **)puVar7 == (undefined8 *)0x0) goto code_r0x804bd352;
                  }
                  if (iVar18 == *(int *)(puVar7 + 2)) goto code_r0x804bd3b5;
                  puVar20 = *(undefined8 **)((int)puVar7 + 4);
                } while (*(undefined8 **)((int)puVar7 + 4) != (undefined8 *)0x0);
                puVar11 = (undefined8 *)((int)puVar7 + 4);
              }
code_r0x804bd352:
              puVar20 = (undefined8 *)export::_Znwm(0x20);
              *puVar20 = 0;
              *(undefined8 **)puVar11 = puVar20;
              puVar20[3] = 0;
              *(int *)(puVar20 + 2) = iVar18;
              *(undefined8 **)(puVar20 + 1) = puVar7;
              piVar30 = (int *)*piRam001e3d0c;
              if ((int *)*piRam001e3d0c == (int *)0x0) {
                piVar30 = piRam001e3d0c;
              }
              piRam001e3d0c = piVar30;
              unnamed_function_395(puRam001e3d10,puVar20);
              iRam001e3d14 = iRam001e3d14 + 1;
              puVar7 = puVar20;
code_r0x804bd3b5:
              puVar7[3] = lVar26;
              for (piVar30 = (int *)iRam001e3d3c; piVar30 != (int *)0x0; piVar30 = (int *)*piVar30)
              {
                while (piVar30[4] <= iVar18) {
                  if (iVar18 == piVar30[4]) {
                    if (piVar30 != (int *)0x1e3d3c) {
                      piVar6 = piVar30;
                      piVar5 = (int *)piVar30[1];
                      if ((int *)piVar30[1] == (int *)0x0) {
                        do {
                          piVar35 = (int *)piVar6[2];
                          bVar1 = piVar6 != (int *)*piVar35;
                          piVar6 = piVar35;
                        } while (bVar1);
                      }
                      else {
                        do {
                          piVar35 = piVar5;
                          piVar5 = (int *)*piVar35;
                        } while ((int *)*piVar35 != (int *)0x0);
                      }
                      if (piVar30 != piRam001e3d38) {
                        piVar35 = piRam001e3d38;
                      }
                      piRam001e3d38 = piVar35;
                      iRam001e3d40 = iRam001e3d40 + -1;
                      unnamed_function_867(iRam001e3d3c,piVar30);
                      unnamed_function_14769(piVar30);
                    }
                    goto code_r0x804bd46f;
                  }
                  piVar30 = (int *)piVar30[1];
                  if (piVar30 == (int *)0x0) goto code_r0x804bd46f;
                }
              }
            }
code_r0x804bd46f:
            iVar18 = (int)(uint *)uStack_c;
            uVar21 = uStack_c._4_4_;
            if (uStack_c._4_4_ == uStack_4) {
              uVar31 = uStack_c._4_4_ + 1;
              if (0x3fffffff < uVar31) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar36 = uStack_c._4_4_ << 1;
              if (uStack_c._4_4_ << 1 <= uVar31) {
                uVar36 = uVar31;
              }
              uVar32 = 0x3fffffff;
              if (uStack_c._4_4_ < 0x1fffffff) {
                uVar32 = uVar36;
              }
              if (uVar32 == 0) {
                iVar19 = 0;
              }
              else {
                if (0x3fffffff < uVar32) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar19 = export::_Znwm(uVar32 << 2);
              }
              iVar37 = uVar21 * 4;
              *(uint *)(iVar19 + iVar37) = uVar33;
              if (iVar37 != 0) {
                memory_copy(0,0,iVar37,iVar18,iVar19);
              }
              uStack_c = CONCAT44(uVar31,iVar19);
              uStack_4 = uVar32;
              if (iVar18 != 0) {
                unnamed_function_14769(iVar18);
              }
            }
            else {
              *(uint *)((int)(uint *)uStack_c + uStack_c._4_4_ * 4) = uVar33;
              iVar19 = (int)(uint *)uStack_c;
            }
            uStack_c = CONCAT44((int)(((iVar19 + uVar21 * 4) - (int)(uint *)uStack_c) + 4) >> 2,
                                (uint *)uStack_c);
            iVar14 = iVar14 + 0x28;
          } while (iVar14 != iVar22);
        }
        ppppuVar2 = appppuStack_168[0];
        puVar24 = puRam001e3d24;
        if (puRam001e3d24 == (undefined4 *)0x0) {
          puVar9 = (undefined4 *)0x1e3d24;
          puVar12 = (undefined4 *)0x1e3d24;
        }
        else {
          do {
            while (puVar9 = puVar24, (int)appppuStack_168[0] < (int)puVar9[4]) {
              puVar24 = (undefined4 *)*puVar9;
              puVar12 = puVar9;
              if ((undefined4 *)*puVar9 == (undefined4 *)0x0) goto code_r0x804bd5ca;
            }
            if ((undefined4 ****)puVar9[4] == appppuStack_168[0]) goto code_r0x804bd626;
            puVar24 = (undefined4 *)puVar9[1];
          } while ((undefined4 *)puVar9[1] != (undefined4 *)0x0);
          puVar12 = puVar9 + 1;
        }
code_r0x804bd5ca:
        puVar20 = (undefined8 *)export::_Znwm(0x14);
        *puVar20 = 0;
        *puVar12 = puVar20;
        *(undefined4 *****)(puVar20 + 2) = ppppuVar2;
        *(undefined4 **)(puVar20 + 1) = puVar9;
        piVar30 = (int *)*piRam001e3d20;
        if ((int *)*piRam001e3d20 == (int *)0x0) {
          piVar30 = piRam001e3d20;
        }
        piRam001e3d20 = piVar30;
        unnamed_function_395(puRam001e3d24,puVar20);
        iRam001e3d28 = iRam001e3d28 + 1;
code_r0x804bd626:
        pppppuStack_70 = (undefined4 *****)((int)(int *)uStack_18 + uStack_18._4_4_ * 4);
        auStack_1c8._0_4_ = &uStack_18;
        ppppuStack_1cc = appppuStack_168;
        pppppppuStack_1d0 = (undefined4 *******)&pppppuStack_70;
        if (uStack_18._4_4_ == iStack_10) {
          unnamed_function_350(&pppppppuStack_1d0);
          pppppuVar38 = pppppuStack_70;
        }
        else {
          *pppppuStack_70 = appppuStack_168[0];
          pppppuVar38 = pppppuStack_70 + 1;
        }
        uStack_18 = CONCAT44((int)pppppuVar38 - (int)(int *)uStack_18 >> 2,(int *)uStack_18);
      }
      pppppppuStack_1d0 = &pppppppuStack_e8;
      unnamed_function_4607(&pppppppuStack_1d0,pppppppuStack_e4);
      pauVar28 = (undefined1 (*) [16])(pauVar28[2] + 8);
    } while (pauVar28 != pauVar29);
  }
  if (uStack_c._4_4_ != 0) {
    iVar14 = uStack_c._4_4_ << 2;
    puVar10 = (uint *)uStack_c;
    do {
      uVar33 = *puVar10;
      if ((bRam001e3e18 & 1) == 0) {
        unnamed_function_14685(0x174c);
        bRam001e3e18 = 1;
      }
      iVar22 = 0;
      if (((-1 < (int)uVar33) && (iVar22 = 0, uVar33 < uRam001e3c44)) &&
         (*(char *)(iRam001e3c4c + uVar33) != '\0')) {
        iVar22 = iRam001e3c40 + uVar33 * 0x28;
      }
      unnamed_function_4819();
      uVar33 = uRam001ddff8;
      if (cRam001e3de8 == '\0') {
        unnamed_function_14685(0x174d);
        cRam001e3de8 = '\x01';
      }
      uVar16 = 0x1e3dc0;
      if (-1 < (int)uVar33) {
        if (iVar22 == 0) {
          iVar22 = 0x1e3df0;
        }
        uVar21 = unnamed_function_7011(iVar22);
        if (uVar33 < uVar21) {
          uVar16 = unnamed_function_7012(iVar22,uVar33);
        }
      }
      iVar22 = unnamed_function_5749(uVar16);
      if (iVar22 == 0) {
        dVar27 = unnamed_function_5753(uVar16);
      }
      else {
        lVar26 = unnamed_function_5751(uVar16);
        dVar27 = (double)lVar26;
      }
      uVar16 = unnamed_function_5280(dVar27);
      in_register_20000004 = (undefined4)((ulonglong)dVar27 >> 0x20);
      unnamed_function_4817(0x1e3d5c,uVar16);
      puVar10 = puVar10 + 1;
      iVar14 = iVar14 + -4;
    } while (iVar14 != 0);
  }
  if (uStack_18._4_4_ != 0) {
    iVar14 = uStack_18._4_4_ << 2;
    puVar24 = (int *)uStack_18;
    do {
      unnamed_function_4817(0x1e3d68,*puVar24);
      puVar24 = puVar24 + 1;
      iVar14 = iVar14 + -4;
    } while (iVar14 != 0);
  }
  if (uStack_c._4_4_ == 0) {
    uStack_a4 = 1;
    uStack_a8 = 0x136f05;
    uStack_238 = 0x100136f05;
    uVar16 = unnamed_function_7014(param1,&uStack_238);
    iVar14 = unnamed_function_5754(uVar16);
    if (iVar14 == 0) goto code_r0x804be26a;
    uStack_ac = 1;
    uStack_b0 = 0x136f05;
    uStack_240 = 0x100136f05;
    uVar16 = unnamed_function_7014(param1,&uStack_240);
    iVar14 = unnamed_function_7011(uVar16);
    if (iVar14 == 0) goto code_r0x804be26a;
  }
  if (cRam001e3db8 == '\0') {
    uRam001e3dac = 0x1e3db0;
    uRam001e3db0 = 0;
    unnamed_function_14685(0x174f);
    cRam001e3db8 = '\x01';
  }
  uStack_b8 = 0;
  ppppppuStack_bc = (undefined4 ******)&uStack_b8;
  if (uRam001e3db0._4_4_ != 0) {
    uVar13 = CONCAT44(in_register_20000004,&ppppppuStack_bc);
    ppppppuVar23 = (undefined4 ******)
                   unnamed_function_4823(&ppppppuStack_bc,(undefined4)uRam001e3db0,&ppppppuStack_bc)
    ;
    in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    ppppppuVar23[2] = (undefined4 *****)&uStack_b8;
    ppppppuVar3 = ppppppuVar23;
    do {
      ppppppuVar39 = ppppppuVar3;
      ppppppuVar3 = (undefined4 ******)*ppppppuVar39;
    } while ((undefined4 ******)*ppppppuVar39 != (undefined4 ******)0x0);
    uStack_b8 = CONCAT44(uRam001e3db0._4_4_,ppppppuVar23);
    ppppppuStack_bc = ppppppuVar39;
    while ((undefined4 ******)&uStack_b8 != ppppppuVar39) {
      uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),ppppppuVar39 + 5);
      (**(code **)(ZEXT48(ppppppuVar39[7]) * 4))(uVar13,&uStack_c,&uStack_18);
      in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
      ppppppuVar3 = (undefined4 ******)ppppppuVar39[1];
      ppppppuVar23 = ppppppuVar39;
      if ((undefined4 ******)ppppppuVar39[1] == (undefined4 ******)0x0) {
        do {
          ppppppuVar39 = (undefined4 ******)ppppppuVar23[2];
          bVar1 = ppppppuVar23 != (undefined4 ******)*ppppppuVar39;
          ppppppuVar23 = ppppppuVar39;
        } while (bVar1);
      }
      else {
        do {
          ppppppuVar39 = ppppppuVar3;
          ppppppuVar3 = (undefined4 ******)*ppppppuVar39;
        } while ((undefined4 ******)*ppppppuVar39 != (undefined4 ******)0x0);
      }
    }
  }
  _auStack_58 = ZEXT816(0);
  uStack_68 = 0;
  uStack_60 = 0;
  piStack_5c = (int *)0x0;
  pppppuStack_70 = (undefined4 *****)CONCAT31(pppppuStack_70._1_3_,4);
  puVar24 = (undefined4 *)export::_Znwm(0x18);
  puVar24[5] = 0;
  *puVar24 = 0x1743b8;
  *(undefined1 (*) [16])(puVar24 + 1) = ZEXT816(0);
  auStack_54._0_4_ = puVar24;
  auStack_58 = (undefined1  [4])(puVar24 + 3);
  _auStack_d0 = ZEXT816(0);
  uStack_e0 = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  piStack_d4 = (int *)0x0;
  pppppppuStack_e8 = (undefined4 *******)CONCAT31(pppppppuStack_e8._1_3_,4);
  puVar24 = (undefined4 *)export::_Znwm(0x18);
  puVar24[5] = 0;
  *puVar24 = 0x1743b8;
  *(undefined1 (*) [16])(puVar24 + 1) = ZEXT816(0);
  auStack_cc._0_4_ = puVar24;
  auStack_d0 = (undefined1  [4])(puVar24 + 3);
  if (uStack_c._4_4_ != 0) {
    iVar14 = uStack_c._4_4_ << 2;
    uStack_100 = 0;
    uStack_110 = 2;
    auStack_f8 = ZEXT816(0);
    piVar30 = (int *)(uint *)uStack_c;
    do {
      uStack_268 = CONCAT71(uStack_10f,uStack_110);
      uStack_258 = uStack_100;
      auStack_250 = auStack_f8;
      dStack_260 = (double)*piVar30;
      piVar30 = piVar30 + 1;
      dStack_108 = dStack_260;
      unnamed_function_7013(&pppppuStack_70,&uStack_268);
      iVar14 = iVar14 + -4;
    } while (iVar14 != 0);
  }
  if (uStack_18._4_4_ != 0) {
    iVar14 = uStack_18._4_4_ << 2;
    uStack_128 = 0;
    uStack_138 = 2;
    auStack_120 = ZEXT816(0);
    piVar30 = (int *)uStack_18;
    do {
      uStack_290 = CONCAT71(uStack_137,uStack_138);
      uStack_280 = uStack_128;
      auStack_278 = auStack_120;
      dStack_288 = (double)*piVar30;
      piVar30 = piVar30 + 1;
      dStack_130 = dStack_288;
      unnamed_function_7013(&pppppppuStack_e8,&uStack_290);
      iVar14 = iVar14 + -4;
    } while (iVar14 != 0);
  }
  uStack_13c = 0x16;
  uStack_140 = 0x133fc8;
  pppppppuStack_1d0 = (undefined4 *******)0x13524f;
  auStack_1c8._4_4_ = uStack_6c;
  auStack_1c8._0_4_ = pppppuStack_70;
  auStack_1c8._8_8_ = uStack_68;
  uStack_1b8 = uStack_60;
  piStack_1b4 = piStack_5c;
  if (piStack_5c != (int *)0x0) {
    piStack_5c[1] = piStack_5c[1] + 1;
  }
  uStack_1b0 = auStack_58;
  piStack_1ac = (int *)auStack_54._0_4_;
  if ((int *)auStack_54._0_4_ != (int *)0x0) {
    *(int *)(auStack_54._0_4_ + 4) = *(int *)(auStack_54._0_4_ + 4) + 1;
  }
  uStack_1a8 = auStack_54._4_4_;
  piStack_1a4 = (int *)auStack_54._8_4_;
  if ((int *)auStack_54._8_4_ != (int *)0x0) {
    *(int *)(auStack_54._8_4_ + 4) = *(int *)(auStack_54._8_4_ + 4) + 1;
  }
  uStack_1a0 = 0x134df7;
  auStack_198._4_4_ = pppppppuStack_e4;
  auStack_198._0_4_ = pppppppuStack_e8;
  auStack_198._8_4_ = uStack_e0;
  auStack_198._12_4_ = uStack_dc;
  uStack_188 = uStack_d8;
  piStack_184 = piStack_d4;
  if (piStack_d4 != (int *)0x0) {
    piStack_d4[1] = piStack_d4[1] + 1;
  }
  uStack_180 = auStack_d0;
  piStack_17c = (int *)auStack_cc._0_4_;
  if ((int *)auStack_cc._0_4_ != (int *)0x0) {
    *(int *)(auStack_cc._0_4_ + 4) = *(int *)(auStack_cc._0_4_ + 4) + 1;
  }
  uStack_178 = auStack_cc._4_4_;
  piStack_174 = (int *)auStack_cc._8_4_;
  if ((int *)auStack_cc._8_4_ != (int *)0x0) {
    *(int *)(auStack_cc._8_4_ + 4) = *(int *)(auStack_cc._8_4_ + 4) + 1;
  }
  uStack_16c = 2;
  pppppppuStack_170 = &pppppppuStack_1d0;
  uStack_298 = CONCAT44(2,pppppppuStack_170);
  unnamed_function_5756(appppuStack_168,&uStack_298);
  uStack_2a0 = CONCAT44(uStack_13c,uStack_140);
  unnamed_function_6993(&uStack_2a0,appppuStack_168);
  if ((piStack_144 != (int *)0x0) &&
     (iVar14 = piStack_144[1], piStack_144[1] = iVar14 + -1, iVar14 == 0)) {
    uVar13 = CONCAT44(in_register_20000004,piStack_144);
    (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar13);
    in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar14 = piStack_144[2];
    if ((iVar14 == 0) || (piStack_144[2] = iVar14 + -1, iVar14 == 0)) {
      uVar13 = CONCAT44(in_register_20000004,piStack_144);
      (**(code **)((ulonglong)*(uint *)(*piStack_144 + 0x10) * 4))(uVar13);
      in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  if ((piStack_14c != (int *)0x0) &&
     (iVar14 = piStack_14c[1], piStack_14c[1] = iVar14 + -1, iVar14 == 0)) {
    uVar13 = CONCAT44(in_register_20000004,piStack_14c);
    (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar13);
    in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar14 = piStack_14c[2];
    if ((iVar14 == 0) || (piStack_14c[2] = iVar14 + -1, iVar14 == 0)) {
      uVar13 = CONCAT44(in_register_20000004,piStack_14c);
      (**(code **)((ulonglong)*(uint *)(*piStack_14c + 0x10) * 4))(uVar13);
      in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  if ((piStack_154 != (int *)0x0) &&
     (iVar14 = piStack_154[1], piStack_154[1] = iVar14 + -1, iVar14 == 0)) {
    uVar13 = CONCAT44(in_register_20000004,piStack_154);
    (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar13);
    in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar14 = piStack_154[2];
    if ((iVar14 == 0) || (piStack_154[2] = iVar14 + -1, iVar14 == 0)) {
      uVar13 = CONCAT44(in_register_20000004,piStack_154);
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 0x10) * 4))(uVar13);
      in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  piVar30 = piStack_174;
  if ((piStack_174 != (int *)0x0) &&
     (iVar14 = piStack_174[1], piStack_174[1] = iVar14 + -1, iVar14 == 0)) {
    uVar13 = CONCAT44(in_register_20000004,piStack_174);
    (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar13);
    in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar14 = piVar30[2];
    if ((iVar14 == 0) || (piVar30[2] = iVar14 + -1, iVar14 == 0)) {
      uVar13 = CONCAT44(in_register_20000004,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar13);
      in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  piVar30 = piStack_17c;
  if ((piStack_17c != (int *)0x0) &&
     (iVar14 = piStack_17c[1], piStack_17c[1] = iVar14 + -1, iVar14 == 0)) {
    uVar13 = CONCAT44(in_register_20000004,piStack_17c);
    (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar13);
    in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar14 = piVar30[2];
    if ((iVar14 == 0) || (piVar30[2] = iVar14 + -1, iVar14 == 0)) {
      uVar13 = CONCAT44(in_register_20000004,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar13);
      in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  piVar30 = piStack_184;
  if ((piStack_184 != (int *)0x0) &&
     (iVar14 = piStack_184[1], piStack_184[1] = iVar14 + -1, iVar14 == 0)) {
    uVar13 = CONCAT44(in_register_20000004,piStack_184);
    (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(uVar13);
    in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar14 = piVar30[2];
    if ((iVar14 == 0) || (piVar30[2] = iVar14 + -1, iVar14 == 0)) {
      uVar13 = CONCAT44(in_register_20000004,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar13);
      in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  piVar30 = piStack_1a4;
  if ((piStack_1a4 != (int *)0x0) &&
     (iVar14 = piStack_1a4[1], piStack_1a4[1] = iVar14 + -1, iVar14 == 0)) {
    uVar13 = CONCAT44(in_register_20000004,piStack_1a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(uVar13);
    in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar14 = piVar30[2];
    if ((iVar14 == 0) || (piVar30[2] = iVar14 + -1, iVar14 == 0)) {
      uVar13 = CONCAT44(in_register_20000004,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar13);
      in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  piVar30 = piStack_1ac;
  if ((piStack_1ac != (int *)0x0) &&
     (iVar14 = piStack_1ac[1], piStack_1ac[1] = iVar14 + -1, iVar14 == 0)) {
    uVar13 = CONCAT44(in_register_20000004,piStack_1ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(uVar13);
    in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar14 = piVar30[2];
    if ((iVar14 == 0) || (piVar30[2] = iVar14 + -1, iVar14 == 0)) {
      uVar13 = CONCAT44(in_register_20000004,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar13);
      in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  piVar30 = piStack_1b4;
  if ((piStack_1b4 != (int *)0x0) &&
     (iVar14 = piStack_1b4[1], piStack_1b4[1] = iVar14 + -1, iVar14 == 0)) {
    uVar13 = CONCAT44(in_register_20000004,piStack_1b4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(uVar13);
    in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar14 = piVar30[2];
    if ((iVar14 == 0) || (piVar30[2] = iVar14 + -1, iVar14 == 0)) {
      uVar13 = CONCAT44(in_register_20000004,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar13);
      in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  uVar16 = auStack_cc._8_4_;
  if (((int *)auStack_cc._8_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_cc._8_4_ + 4), *(int *)(auStack_cc._8_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    uVar13 = CONCAT44(in_register_20000004,auStack_cc._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_cc._8_4_ + 8) * 4))(uVar13);
    in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar14 = *(int *)(uVar16 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar16 + 8) = iVar14 + -1, iVar14 == 0)) {
      uVar13 = CONCAT44(in_register_20000004,uVar16);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar13);
      in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  uVar16 = auStack_cc._0_4_;
  if (((int *)auStack_cc._0_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_cc._0_4_ + 4), *(int *)(auStack_cc._0_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    uVar13 = CONCAT44(in_register_20000004,auStack_cc._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_cc._0_4_ + 8) * 4))(uVar13);
    in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar14 = *(int *)(uVar16 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar16 + 8) = iVar14 + -1, iVar14 == 0)) {
      uVar13 = CONCAT44(in_register_20000004,uVar16);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar13);
      in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  piVar30 = piStack_d4;
  if ((piStack_d4 != (int *)0x0) &&
     (iVar14 = piStack_d4[1], piStack_d4[1] = iVar14 + -1, iVar14 == 0)) {
    uVar13 = CONCAT44(in_register_20000004,piStack_d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar13);
    in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar14 = piVar30[2];
    if ((iVar14 == 0) || (piVar30[2] = iVar14 + -1, iVar14 == 0)) {
      uVar13 = CONCAT44(in_register_20000004,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar13);
      in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  uVar16 = auStack_54._8_4_;
  if (((int *)auStack_54._8_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_54._8_4_ + 4), *(int *)(auStack_54._8_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    uVar13 = CONCAT44(in_register_20000004,auStack_54._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._8_4_ + 8) * 4))(uVar13);
    in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar14 = *(int *)(uVar16 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar16 + 8) = iVar14 + -1, iVar14 == 0)) {
      uVar13 = CONCAT44(in_register_20000004,uVar16);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar13);
      in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  uVar16 = auStack_54._0_4_;
  if (((int *)auStack_54._0_4_ != (int *)0x0) &&
     (iVar14 = *(int *)(auStack_54._0_4_ + 4), *(int *)(auStack_54._0_4_ + 4) = iVar14 + -1,
     iVar14 == 0)) {
    uVar13 = CONCAT44(in_register_20000004,auStack_54._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_54._0_4_ + 8) * 4))(uVar13);
    in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar14 = *(int *)(uVar16 + 8);
    if ((iVar14 == 0) || (*(int *)(uVar16 + 8) = iVar14 + -1, iVar14 == 0)) {
      uVar13 = CONCAT44(in_register_20000004,uVar16);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar16 + 0x10) * 4))(uVar13);
      in_register_20000004 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
  }
  piVar30 = piStack_5c;
  if ((piStack_5c != (int *)0x0) &&
     (iVar14 = piStack_5c[1], piStack_5c[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_5c));
    iVar14 = piVar30[2];
    if ((iVar14 == 0) || (piVar30[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  pppppppuStack_1d0 = &ppppppuStack_bc;
  unnamed_function_4824(&pppppppuStack_1d0,(undefined4)uStack_b8);
code_r0x804be26a:
  iVar14 = (int)(int *)uStack_18;
  if ((int *)uStack_18 != (int *)0x0) {
    uStack_18 = uStack_18 & 0xffffffff;
    unnamed_function_14769(iVar14);
  }
  iVar14 = (int)(uint *)uStack_c;
  if ((uint *)uStack_c != (uint *)0x0) {
    uStack_c = uStack_c & 0xffffffff;
    unnamed_function_14769(iVar14);
  }
  return;
}



/* F4814   WASM index 4814  Address 0x804be2b4 */

void unnamed_function_4814(char *param1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 param1_00;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  double dVar8;
  int param1_01;
  int iVar9;
  int *piVar10;
  longlong lVar11;
  int *piVar12;
  undefined1 uStack_3;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  piVar10 = (int *)0x1c0b78;
  if (*param1 == '\x04') {
    piVar10 = *(int **)(param1 + 0x18);
  }
  if (piVar10[1] != 0) {
    param1_01 = *piVar10;
    iVar9 = param1_01 + piVar10[1] * 0x28;
    do {
      param1_00 = unnamed_function_7012(param1_01,0);
      uVar4 = unnamed_function_7012(param1_01,1);
      dVar8 = unnamed_function_5753(param1_00);
      lVar11 = (longlong)dVar8;
      piVar10 = piRam001e3d04;
      if (-1 < lVar11) {
        uVar6 = (uint)lVar11;
        if (uRam001e3ca4 <= uVar6) {
          unnamed_function_4815(0x1e3ca0,uVar6 + 1);
          uStack_3 = 0;
          unnamed_function_4126(0x1e3cac,uVar6 + 1,&uStack_3);
        }
        unnamed_function_241(iRam001e3ca0 + uVar6 * 0x28,uVar4);
        *(undefined1 *)(iRam001e3cac + uVar6) = 1;
        piVar10 = piRam001e3d04;
      }
      for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        while (*(longlong *)(piVar10 + 4) <= lVar11) {
          if (lVar11 == *(longlong *)(piVar10 + 4)) {
            if (piVar10 != (int *)0x1e3d04) {
              unnamed_function_4818(0x1e3d00,piVar10);
            }
            goto code_r0x804be3bd;
          }
          piVar10 = (int *)piVar10[1];
          if (piVar10 == (int *)0x0) goto code_r0x804be3bd;
        }
      }
code_r0x804be3bd:
      uVar4 = unnamed_function_7012(uVar4,1);
      iVar5 = unnamed_function_5749(uVar4);
      if (iVar5 == 0) {
        dVar8 = unnamed_function_5753(uVar4);
      }
      else {
        lVar11 = unnamed_function_5751(uVar4);
        dVar8 = (double)lVar11;
      }
      uVar6 = unnamed_function_5280(dVar8);
      pcVar7 = (char *)unnamed_function_7012(param1_01,2);
      if ((*pcVar7 != '\0') && (uVar4 = unnamed_function_7012(param1_01,2), -1 < (int)uVar6)) {
        if (uRam001e3cbc <= uVar6) {
          unnamed_function_4815(0x1e3cb8,uVar6 + 1);
          uStack_2 = 0;
          unnamed_function_4126(0x1e3cc4,uVar6 + 1,&uStack_2);
        }
        unnamed_function_241(iRam001e3cb8 + uVar6 * 0x28,uVar4);
        *(undefined1 *)(iRam001e3cc4 + uVar6) = 1;
      }
      pcVar7 = (char *)unnamed_function_7012(param1_01,3);
      if ((*pcVar7 != '\0') && (uVar4 = unnamed_function_7012(param1_01,3), -1 < (int)uVar6)) {
        if (uRam001e3cd4 <= uVar6) {
          unnamed_function_4815(0x1e3cd0,uVar6 + 1);
          uStack_1 = 0;
          unnamed_function_4126(0x1e3cdc,uVar6 + 1,&uStack_1);
        }
        unnamed_function_241(iRam001e3cd0 + uVar6 * 0x28,uVar4);
        *(undefined1 *)(iRam001e3cdc + uVar6) = 1;
      }
      iVar5 = unnamed_function_5749(param1_00);
      if (iVar5 == 0) {
        dVar8 = unnamed_function_5753(param1_00);
      }
      else {
        lVar11 = unnamed_function_5751(param1_00);
        dVar8 = (double)lVar11;
      }
      iVar5 = unnamed_function_5280(dVar8);
      for (piVar10 = piRam001e3d54; piVar10 != (int *)0x0; piVar10 = (int *)piVar10[1]) {
        while (iVar5 < piVar10[4]) {
          piVar10 = (int *)*piVar10;
          if (piVar10 == (int *)0x0) goto code_r0x804be59f;
        }
        if (iVar5 == piVar10[4]) {
          if (piVar10 != (int *)0x1e3d54) {
            piVar3 = piVar10;
            piVar2 = (int *)piVar10[1];
            if ((int *)piVar10[1] == (int *)0x0) {
              do {
                piVar12 = (int *)piVar3[2];
                bVar1 = piVar3 != (int *)*piVar12;
                piVar3 = piVar12;
              } while (bVar1);
            }
            else {
              do {
                piVar12 = piVar2;
                piVar2 = (int *)*piVar12;
              } while ((int *)*piVar12 != (int *)0x0);
            }
            if (piVar10 != piRam001e3d50) {
              piVar12 = piRam001e3d50;
            }
            piRam001e3d50 = piVar12;
            iRam001e3d58 = iRam001e3d58 + -1;
            unnamed_function_867(piRam001e3d54,piVar10);
            unnamed_function_14769(piVar10);
          }
          break;
        }
      }
code_r0x804be59f:
      param1_01 = param1_01 + 0x28;
    } while (param1_01 != iVar9);
  }
  return;
}



/* F4815   WASM index 4815  Address 0x804be5b7 */

void unnamed_function_4815(int *param1,uint param2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  uint uStack_4;
  
  uVar1 = param1[1];
  if (uVar1 < param2) {
    uVar2 = param1[2];
    if (uVar2 < param2) {
      if (0x6666666 < param2) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar7 = uVar2 << 1;
      if (uVar2 << 1 <= param2) {
        uVar7 = param2;
      }
      uVar6 = 0x6666666;
      if (uVar2 < 0x3333333) {
        uVar6 = uVar7;
      }
      if (0x6666666 < uVar6) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iStack_10 = export::_Znwm(uVar6 * 0x28);
      iStack_c = iStack_10 + uVar1 * 0x28;
      uVar1 = (param2 - uVar1) * 0x28 - 0x28;
      iStack_8 = (uVar1 - uVar1 % 0x28) + 0x28;
      if (iStack_8 != 0) {
        memory_fill(0,iStack_8,0,iStack_c);
      }
      iStack_8 = iStack_8 / 0x28;
      uStack_4 = uVar6;
      unnamed_function_762(&iStack_10,param1,param1 + 1,param1 + 2);
      unnamed_function_763(&iStack_10,iStack_c);
      if (iStack_10 != 0) {
        unnamed_function_14769(iStack_10);
      }
    }
    else {
      iVar3 = *param1 + uVar1 * 0x28;
      uVar1 = (param2 - uVar1) * 0x28 - 0x28;
      iVar4 = uVar1 - uVar1 % 0x28;
      iVar5 = iVar4 + 0x28;
      if (iVar5 != 0) {
        memory_fill(0,iVar5,0,iVar3);
      }
      param1[1] = (((iVar4 + iVar3) - *param1) + 0x28) / 0x28;
    }
  }
  else if (param2 < uVar1) {
    unnamed_function_211(param1,*param1 + param2 * 0x28);
  }
  return;
}



/* F4816   WASM index 4816  Address 0x804be712 */

void unnamed_function_4816(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3d9c;
  unnamed_function_4607(&uStack_4,uRam001e3da0);
  return;
}



/* F4817   WASM index 4817  Address 0x804be746 */

void unnamed_function_4817(int param1,int param2)

{
  int iVar1;
  int *piVar2;
  int param1_00;
  int iVar3;
  
  piVar2 = *(int **)(param1 + 4);
  if (piVar2 != (int *)0x0) {
    do {
      while (piVar2[4] <= param2) {
        if (param2 == piVar2[4]) {
          if (piVar2 == (int *)(param1 + 4)) {
            return;
          }
          param1_00 = piVar2[5];
          iVar3 = piVar2[6];
          piVar2[5] = 0;
          piVar2[6] = 0;
          iVar1 = 0;
          piVar2[7] = 0;
          unnamed_function_4845(param1,piVar2);
          if (iVar3 == 0) {
            if (param1_00 == 0) {
              return;
            }
          }
          else {
            iVar3 = iVar3 << 3;
            do {
              unnamed_function_192(iVar1 + param1_00);
              iVar1 = iVar1 + 8;
            } while (iVar3 != iVar1);
            if (param1_00 == 0) {
              return;
            }
            do {
              piVar2 = *(int **)(iVar3 + param1_00 + -4);
              if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0))
              {
                (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
                iVar1 = piVar2[2];
                if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                }
              }
              iVar3 = iVar3 + -8;
            } while (iVar3 != 0);
          }
          unnamed_function_14769(param1_00);
          return;
        }
        piVar2 = (int *)piVar2[1];
        if (piVar2 == (int *)0x0) {
          return;
        }
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return;
}



/* F4818   WASM index 4818  Address 0x804be864 */

void unnamed_function_4818(int *param1,int *param2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar3 = param2;
  piVar2 = (int *)param2[1];
  if ((int *)param2[1] == (int *)0x0) {
    do {
      piVar4 = (int *)piVar3[2];
      bVar1 = piVar3 != (int *)*piVar4;
      piVar3 = piVar4;
    } while (bVar1);
  }
  else {
    do {
      piVar4 = piVar2;
      piVar2 = (int *)*piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
  }
  if (param2 == (int *)*param1) {
    *param1 = (int)piVar4;
  }
  param1[2] = param1[2] + -1;
  unnamed_function_867(param1[1],param2);
  piVar3 = (int *)param2[0xf];
  if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = (int *)param2[0xd];
  if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = (int *)param2[0xb];
  if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  unnamed_function_14769(param2);
  return;
}



/* F4819   WASM index 4819  Address 0x804be9cb */

void unnamed_function_4819(void)

{
  undefined4 param1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001e3d9a == '\0') {
    uStack_4 = 10;
    uStack_8 = 0x136008;
    uStack_10 = 0xa00136008;
    param1 = unnamed_function_7014(0x1e3c18,&uStack_10);
    uRam001ddff0 = unnamed_function_4846(param1,0x142d34);
    uRam001ddff4 = unnamed_function_4846(param1,0x153eec);
    uRam001ddff8 = unnamed_function_4846(param1,0x153f9c);
    uRam001ddffc = unnamed_function_4846(param1,0x15404e);
    uRam001de000 = unnamed_function_4846(param1,0x1541d0);
    cRam001e3d9a = '\x01';
  }
  return;
}



/* F4820   WASM index 4820  Address 0x804bea7a */

void unnamed_function_4820(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3de4;
  if ((piRam001e3de4 != (int *)0x0) &&
     (iVar2 = piRam001e3de4[1], piRam001e3de4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3ddc;
  if ((piRam001e3ddc != (int *)0x0) &&
     (iVar2 = piRam001e3ddc[1], piRam001e3ddc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3dd4;
  if ((piRam001e3dd4 != (int *)0x0) &&
     (iVar2 = piRam001e3dd4[1], piRam001e3dd4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4821   WASM index 4821  Address 0x804beb88 */

void unnamed_function_4821(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3e14;
  if ((piRam001e3e14 != (int *)0x0) &&
     (iVar2 = piRam001e3e14[1], piRam001e3e14[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3e0c;
  if ((piRam001e3e0c != (int *)0x0) &&
     (iVar2 = piRam001e3e0c[1], piRam001e3e0c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3e04;
  if ((piRam001e3e04 != (int *)0x0) &&
     (iVar2 = piRam001e3e04[1], piRam001e3e04[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4822   WASM index 4822  Address 0x804bec95 */

void unnamed_function_4822(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3dac;
  unnamed_function_4824(&uStack_4,uRam001e3db0);
  return;
}



/* F4823   WASM index 4823  Address 0x804becc9 */

int * unnamed_function_4823(undefined4 param1,undefined4 *param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  if (param2 == (undefined4 *)0x0) {
    return (int *)0;
  }
  piVar1 = (int *)export::_Znwm(0x24);
  uVar6 = *(undefined8 *)(param2 + 5);
  *(undefined8 *)(piVar1 + 5) = uVar6;
  piVar1[4] = param2[4];
  piVar1[7] = param2[7];
  puVar5 = (uint *)param2[8];
  piVar1[8] = (int)puVar5;
  uVar4 = *puVar5;
  if (uVar4 != 0) {
    iVar2 = (**(code **)((ulonglong)uVar4 * 4))((int)uVar6);
    piVar1[5] = iVar2;
  }
  iVar2 = unnamed_function_4823(param1,(undefined4 *)*param2,param3);
  iVar3 = unnamed_function_4823(param1,(undefined4 *)param2[1],param3);
  piVar1[1] = iVar3;
  *piVar1 = iVar2;
  *(undefined1 *)(piVar1 + 3) = *(undefined1 *)(param2 + 3);
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = piVar1;
  }
  if (iVar3 != 0) {
    *(int **)(iVar3 + 8) = piVar1;
  }
  return piVar1;
}



/* F4824   WASM index 4824  Address 0x804bed6d */

void unnamed_function_4824(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_4824(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (*(uint *)(param2[8] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param2[8] + 4) * 4))(param2[5]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F4825   WASM index 4825  Address 0x804bedaa */

void unnamed_function_4825(int *param1,undefined4 param2)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 param3;
  undefined8 *puVar3;
  double dVar4;
  longlong lVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int *piStack_3c;
  int *piStack_38;
  undefined8 uStack_34;
  int iStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  puVar6 = (undefined4 *)*param1;
  iStack_2c = 0;
  uStack_34 = 0;
  piVar10 = (int *)0x1c0b78;
  if (*(char *)(puVar6 + 2) == '\x04') {
    piVar10 = (int *)puVar6[8];
  }
  if (piVar10[1] != 0) {
    iVar8 = *piVar10;
    iVar2 = iVar8 + piVar10[1] * 0x28;
    do {
      dVar4 = unnamed_function_5753(iVar8);
      if (0.0 < dVar4) {
        iVar9 = unnamed_function_5749(iVar8);
        if (iVar9 == 0) {
          dVar4 = unnamed_function_5753(iVar8);
        }
        else {
          lVar5 = unnamed_function_5751(iVar8);
          dVar4 = (double)lVar5;
        }
        iVar9 = unnamed_function_5280(dVar4);
        for (piVar10 = (int *)iRam001e3d10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          if (piVar10[4] <= iVar9) {
            if (iVar9 == piVar10[4]) goto code_r0x804bef58;
            piVar10 = piVar10 + 1;
          }
        }
        iVar9 = unnamed_function_5749(iVar8);
        if (iVar9 == 0) {
          dVar4 = unnamed_function_5753(iVar8);
        }
        else {
          lVar5 = unnamed_function_5751(iVar8);
          dVar4 = (double)lVar5;
        }
        param3 = unnamed_function_5280(dVar4);
        uVar7 = (undefined4)((ulonglong)dVar4 >> 0x20);
        unnamed_function_4871(&uStack_28,0x1e3d5c,param3);
        if (uStack_34._4_4_ == iStack_2c) {
          puVar3 = (undefined8 *)unnamed_function_346(&uStack_34,&uStack_28);
        }
        else {
          puVar3 = (undefined8 *)((int)uStack_34 + uStack_34._4_4_ * 8);
          *puVar3 = CONCAT44(piStack_24,uStack_28);
          uStack_28 = 0;
          piStack_24 = (int *)0x0;
          puVar3 = puVar3 + 1;
        }
        piVar10 = piStack_24;
        uStack_34 = CONCAT44((int)puVar3 - (int)uStack_34 >> 3,(int)uStack_34);
        if ((piStack_24 != (int *)0x0) &&
           (iVar9 = piStack_24[1], piStack_24[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(CONCAT44(uVar7,piStack_24));
          iVar9 = piVar10[2];
          if ((iVar9 == 0) || (piVar10[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        iVar9 = unnamed_function_5749(iVar8);
        if (iVar9 == 0) {
          dVar4 = unnamed_function_5753(iVar8);
        }
        else {
          lVar5 = unnamed_function_5751(iVar8);
          dVar4 = (double)lVar5;
        }
        uVar7 = unnamed_function_5280(dVar4);
        unnamed_function_4834(uVar7);
      }
code_r0x804bef58:
      iVar8 = iVar8 + 0x28;
    } while (iVar8 != iVar2);
    if (uStack_34._4_4_ != 0) {
      unnamed_function_4872(&piStack_3c,&uStack_34,*(double *)(puVar6 + 0xc));
      goto code_r0x804bf03a;
    }
  }
  piStack_38 = (int *)export::_Znwm(0x68);
  *piStack_38 = 0x17430c;
  piStack_38[1] = 0;
  piStack_38[2] = 0;
  piStack_3c = piStack_38 + 4;
  memory_fill(0,0x58,0,piStack_3c);
  uStack_28 = CONCAT31(uStack_28._1_3_,1);
  uStack_20 = 0;
  iStack_18 = 0;
  iStack_14 = 0;
  iStack_10 = 0;
  iStack_c = 0;
  iStack_8 = 0;
  iStack_4 = 0;
  auStack_70 = ZEXT816(0);
  auStack_60 = ZEXT816(0);
  uStack_78 = CONCAT44(piStack_24,uStack_28);
  unnamed_function_178(&piStack_3c,&uStack_78);
code_r0x804bf03a:
  uVar7 = *puVar6;
  iVar8 = puVar6[1];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  iVar2 = 0x191e30;
  iStack_44 = 0x191e30;
  uStack_48 = 0x1752;
  puStack_50 = (undefined4 *)export::_Znwm(8);
  piVar10 = piStack_3c;
  puStack_50[1] = iVar8;
  *puStack_50 = uVar7;
  if ((char)*piStack_3c == '\x01') {
    if (*(char *)((int)piStack_3c + 1) == '\0') {
      auStack_a0 = *(undefined1 (*) [16])(piStack_3c + 2);
      uStack_28 = auStack_a0._0_4_;
      piStack_24 = auStack_a0._4_4_;
      uStack_20 = auStack_a0._8_8_;
      iStack_18 = piStack_3c[6];
      iStack_14 = piStack_3c[7];
      uVar1 = *(undefined8 *)(piStack_3c + 6);
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      iStack_10 = piStack_3c[8];
      iStack_c = piStack_3c[9];
      if (iStack_c != 0) {
        *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      }
      iStack_8 = piStack_3c[10];
      iStack_4 = piStack_3c[0xb];
      uStack_80 = *(undefined8 *)(piStack_3c + 10);
      if (iStack_4 != 0) {
        *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
      }
      auStack_90._8_4_ = iStack_10;
      auStack_90._0_8_ = uVar1;
      auStack_90._12_4_ = iStack_c;
      unnamed_function_178(puStack_50,auStack_a0);
    }
  }
  else {
    if (piStack_3c[0x10] == piStack_3c[0x11]) {
      puVar3 = (undefined8 *)unnamed_function_180(piStack_3c + 0xf,&puStack_50);
    }
    else {
      puVar3 = (undefined8 *)(piStack_3c[0xf] + piStack_3c[0x10] * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x191e30;
      *puVar3 = CONCAT44(uStack_4c,puStack_50);
      *(undefined4 *)(puVar3 + 1) = 0x1752;
      iStack_44 = 0x1743cc;
      uStack_48 = 0;
      puVar3 = puVar3 + 2;
    }
    piVar10[0x10] = (int)puVar3 - piVar10[0xf] >> 4;
    iVar2 = iStack_44;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_50);
  }
  piVar10 = piStack_38;
  if ((piStack_38 != (int *)0x0) && (iVar8 = piStack_38[1], piStack_38[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_38 + 8) * 4))(piStack_38);
    iVar8 = piVar10[2];
    if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  iVar8 = (int)uStack_34;
  if ((int)uStack_34 != 0) {
    iVar2 = (int)uStack_34;
    if (uStack_34._4_4_ != 0) {
      iVar9 = (int)uStack_34 + -4;
      iVar2 = uStack_34._4_4_ << 3;
      do {
        piVar10 = *(int **)(iVar2 + iVar9);
        if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        iVar2 = iVar2 + -8;
      } while (iVar2 != 0);
      iVar2 = (int)uStack_34;
    }
    uStack_34 = CONCAT44(iVar8 - iVar2 >> 3,(int)uStack_34);
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F4826   WASM index 4826  Address 0x804bf2f2 */

void unnamed_function_4826(undefined4 *param1,undefined1 (*param2) [16],double param3)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  char *pcStack_28;
  int *piStack_24;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int iStack_8;
  
  puVar2 = (undefined4 *)export::_Znwm(0x68);
  *puVar2 = 0x17430c;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar4 = puVar2 + 4;
  memory_fill(0,0x58,0,puVar4);
  param1[1] = puVar2;
  *param1 = puVar4;
  unnamed_function_4810(&pcStack_28);
  puVar2[1] = puVar2[1] + 1;
  auStack_20 = *param2;
  uVar5 = *(undefined4 *)param2[1];
  piVar6 = *(int **)(param2[1] + 4);
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  uVar7 = *(undefined4 *)(param2[1] + 8);
  piVar8 = *(int **)(param2[1] + 0xc);
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  uVar9 = *(undefined4 *)param2[2];
  piVar10 = *(int **)(param2[2] + 4);
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  iStack_2c = 0x191e70;
  uStack_30 = 0x1753;
  puStack_38 = (undefined4 *)export::_Znwm(0x38);
  puStack_38[1] = puVar2;
  *puStack_38 = puVar4;
  puStack_38[7] = piVar6;
  puStack_38[6] = uVar5;
  *(undefined1 (*) [16])(puStack_38 + 2) = auStack_20;
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  puStack_38[9] = piVar8;
  puStack_38[8] = uVar7;
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  puStack_38[0xb] = piVar10;
  puStack_38[10] = uVar9;
  if (piVar10 == (int *)0x0) {
    *(double *)(puStack_38 + 0xc) = param3;
  }
  else {
    piVar10[1] = piVar10[1] + 1;
    *(double *)(puStack_38 + 0xc) = param3;
    iVar11 = piVar10[1];
    piVar10[1] = iVar11 + -1;
    if (iVar11 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar11 = piVar10[2];
      if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
  }
  if ((piVar8 != (int *)0x0) && (iVar11 = piVar8[1], piVar8[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar11 = piVar8[2];
    if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if ((piVar6 != (int *)0x0) && (iVar11 = piVar6[1], piVar6[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar11 = piVar6[2];
    if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  pcVar1 = pcStack_28;
  if (*pcStack_28 == '\x01') {
    if (pcStack_28[1] == '\0') {
      (**(code **)((ulonglong)uStack_30 * 4))(&puStack_38,pcStack_28 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_28 + 0x40) == *(int *)(pcStack_28 + 0x44)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x3c,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_28 + 0x3c) + *(int *)(pcStack_28 + 0x40) * 0x10);
      *puVar3 = CONCAT44(uStack_34,puStack_38);
      *(uint *)(puVar3 + 1) = uStack_30;
      *(int *)((int)puVar3 + 0xc) = iStack_2c;
      if (*(int *)(iStack_2c + 4) != 0) {
        uStack_30 = 0;
        iStack_2c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x40) = (int)puVar3 - *(int *)(pcVar1 + 0x3c) >> 4;
  }
  puVar2[1] = puVar2[1] + 1;
  iVar11 = 0x191e80;
  iStack_3c = 0x191e80;
  uStack_40 = 0x1754;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar2;
  *param1_00 = puVar4;
  puStack_48 = param1_00;
  if (*pcStack_28 == '\x01') {
    if (pcStack_28[1] == '\x01') {
      if (pcStack_28[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_28 + 0x30),*(undefined4 *)(pcStack_28 + 0x34))
        ;
      }
      else {
        iStack_8 = *(int *)(pcStack_28 + 0x38);
        uStack_10 = *(undefined8 *)(pcStack_28 + 0x30);
      }
      unnamed_function_244(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_28 + 0x4c) == *(int *)(pcStack_28 + 0x50)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x48,&puStack_48);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_28 + 0x48) + *(int *)(pcStack_28 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x191e80;
      *puVar3 = CONCAT44(uStack_44,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x1754;
      iStack_3c = 0x1743cc;
      uStack_40 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_28 + 0x4c) = (int)puVar3 - *(int *)(pcStack_28 + 0x48) >> 4;
    iVar11 = iStack_3c;
  }
  if (*(uint *)(iVar11 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))(puStack_48);
  }
  if (*(uint *)(iStack_2c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(puStack_38);
  }
  if ((piStack_24 != (int *)0x0) &&
     (iVar11 = piStack_24[1], piStack_24[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar11 = piStack_24[2];
    if ((iVar11 == 0) || (piStack_24[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  return;
}



/* F4827   WASM index 4827  Address 0x804bf7b6 */

void unnamed_function_4827(int *param1,undefined4 param2)

{
  undefined8 uVar1;
  int **ppiVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *param3;
  undefined8 *puVar6;
  longlong lVar7;
  double dVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int *piStack_3c;
  int *piStack_38;
  undefined8 uStack_34;
  int iStack_2c;
  undefined4 **ppuStack_28;
  int **ppiStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  puVar9 = (undefined4 *)*param1;
  iStack_2c = 0;
  uStack_34 = 0;
  piVar16 = (int *)0x1c0b78;
  if (*(char *)(puVar9 + 2) == '\x04') {
    piVar16 = (int *)puVar9[8];
  }
  if (piVar16[1] != 0) {
    iVar14 = *piVar16;
    iVar5 = iVar14 + piVar16[1] * 0x28;
    do {
      iVar15 = unnamed_function_5749(iVar14);
      if (iVar15 == 0) {
        dVar8 = unnamed_function_5753(iVar14);
      }
      else {
        lVar7 = unnamed_function_5751(iVar14);
        dVar8 = (double)lVar7;
      }
      param3 = (int *)unnamed_function_5280(dVar8);
      dVar8 = unnamed_function_5753(iVar14);
      piVar16 = piRam001e3d24;
      if (0.0 < dVar8) {
        for (; piVar10 = piRam001e3d30, piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
          if (piVar16[4] <= (int)param3) {
            if ((int *)piVar16[4] == param3) goto code_r0x804bfbae;
            piVar16 = piVar16 + 1;
          }
        }
        for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          if (piVar10[4] <= (int)param3) {
            if ((int *)piVar10[4] == param3) goto code_r0x804bfbae;
            piVar10 = piVar10 + 1;
          }
        }
        unnamed_function_4871(&ppuStack_28,0x1e3d68,param3);
        if (uStack_34._4_4_ == iStack_2c) {
          puVar6 = (undefined8 *)unnamed_function_346(&uStack_34,&ppuStack_28);
        }
        else {
          puVar6 = (undefined8 *)((int)uStack_34 + uStack_34._4_4_ * 8);
          *puVar6 = CONCAT44(ppiStack_24,ppuStack_28);
          ppuStack_28 = (undefined4 **)0x0;
          ppiStack_24 = (int **)0x0;
          puVar6 = puVar6 + 1;
        }
        ppiVar2 = ppiStack_24;
        uStack_34 = CONCAT44((int)puVar6 - (int)uStack_34 >> 3,(int)uStack_34);
        if ((ppiStack_24 != (int **)0x0) &&
           (piVar16 = ppiStack_24[1], ppiStack_24[1] = (int *)((int)piVar16 + -1),
           piVar16 == (int *)0x0)) {
          (**(code **)((ulonglong)(uint)(*ppiVar2)[2] * 4))(ppiVar2);
          piVar16 = ppiVar2[2];
          if ((piVar16 == (int *)0x0) ||
             (ppiVar2[2] = (int *)((int)piVar16 + -1), piVar16 == (int *)0x0)) {
            (**(code **)((ulonglong)(uint)(*ppiVar2)[4] * 4))(ppiVar2);
          }
        }
        piStack_3c = param3;
        if (((cRam001e46c4 == '\0') &&
            (iVar15 = unnamed_function_5754(0x1e3c18), piVar16 = piStack_3c, 0 < (int)param3)) &&
           (piVar10 = piRam001e3d24, iVar15 != 0)) {
          for (; piVar11 = piRam001e3d30, piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            if (piVar10[4] <= (int)param3) {
              if ((int *)piVar10[4] == param3) goto code_r0x804bfbae;
              piVar10 = piVar10 + 1;
            }
          }
          for (; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            if (piVar11[4] <= (int)param3) {
              if ((int *)piVar11[4] == param3) goto code_r0x804bfbae;
              piVar11 = piVar11 + 1;
            }
          }
          puVar12 = puRam001e3d48;
          if (puRam001e3d48 == (undefined4 *)0x0) {
            puVar4 = (undefined4 *)0x1e3d48;
            puVar12 = (undefined4 *)0x1e3d48;
          }
          else {
            do {
              if ((int)puVar12[4] <= (int)param3) {
                if (param3 == (int *)puVar12[4]) goto code_r0x804bfbae;
                puVar12 = puVar12 + 1;
              }
              puVar12 = (undefined4 *)*puVar12;
              puVar3 = puRam001e3d48;
            } while (puVar12 != (undefined4 *)0x0);
            do {
              while (puVar4 = puVar3, (int)puVar4[4] <= (int)piStack_3c) {
                if ((int *)puVar4[4] == piStack_3c) goto code_r0x804bfacf;
                puVar3 = (undefined4 *)puVar4[1];
                if ((undefined4 *)puVar4[1] == (undefined4 *)0x0) {
                  puVar12 = puVar4 + 1;
                  goto code_r0x804bfa75;
                }
              }
              puVar3 = (undefined4 *)*puVar4;
              puVar12 = puVar4;
            } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
          }
code_r0x804bfa75:
          puVar6 = (undefined8 *)export::_Znwm(0x14);
          *puVar6 = 0;
          *puVar12 = puVar6;
          *(int **)(puVar6 + 2) = piVar16;
          *(undefined4 **)(puVar6 + 1) = puVar4;
          piVar16 = (int *)*piRam001e3d44;
          if ((int *)*piRam001e3d44 == (int *)0x0) {
            piVar16 = piRam001e3d44;
          }
          piRam001e3d44 = piVar16;
          unnamed_function_395(puRam001e3d48,puVar6);
          iRam001e3d4c = iRam001e3d4c + 1;
code_r0x804bfacf:
          puStack_50 = (undefined4 *)(iRam001e3d8c + iRam001e3d90 * 4);
          uStack_20 = 0x1e3d8c;
          ppiStack_24 = &piStack_3c;
          ppuStack_28 = &puStack_50;
          if (iRam001e3d90 == iRam001e3d94) {
            unnamed_function_350(&ppuStack_28);
            puVar12 = puStack_50;
          }
          else {
            *puStack_50 = piStack_3c;
            puVar12 = puStack_50 + 1;
          }
          iRam001e3d90 = (int)puVar12 - iRam001e3d8c >> 2;
          if (iRam001e3e1c == 0) {
            iStack_1c = 0x1778a4;
            uStack_20 = 0x549;
            ppuStack_28 = (undefined4 **)0x1755;
            iRam001e3e1c = unnamed_function_6984(&ppuStack_28,0.0);
            if (*(uint *)(iStack_1c + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(ppuStack_28);
            }
          }
        }
      }
code_r0x804bfbae:
      iVar14 = iVar14 + 0x28;
    } while (iVar14 != iVar5);
    if (uStack_34._4_4_ != 0) {
      unnamed_function_4872(&piStack_3c,&uStack_34,*(double *)(puVar9 + 0xc));
      goto code_r0x804bfc90;
    }
  }
  piStack_38 = (int *)export::_Znwm(0x68);
  *piStack_38 = 0x17430c;
  piStack_38[1] = 0;
  piStack_38[2] = 0;
  piStack_3c = piStack_38 + 4;
  memory_fill(0,0x58,0,piStack_3c);
  ppuStack_28 = (undefined4 **)CONCAT31(ppuStack_28._1_3_,1);
  uStack_20 = 0;
  iStack_1c = 0;
  iStack_18 = 0;
  iStack_14 = 0;
  iStack_10 = 0;
  iStack_c = 0;
  iStack_8 = 0;
  iStack_4 = 0;
  auStack_70 = ZEXT816(0);
  auStack_60 = ZEXT816(0);
  uStack_78 = CONCAT44(ppiStack_24,ppuStack_28);
  unnamed_function_178(&piStack_3c,&uStack_78);
code_r0x804bfc90:
  uVar13 = *puVar9;
  iVar14 = puVar9[1];
  if (iVar14 != 0) {
    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
  }
  iVar5 = 0x191e60;
  iStack_44 = 0x191e60;
  uStack_48 = 0x1756;
  puStack_50 = (undefined4 *)export::_Znwm(8);
  piVar16 = piStack_3c;
  puStack_50[1] = iVar14;
  *puStack_50 = uVar13;
  if ((char)*piStack_3c == '\x01') {
    if (*(char *)((int)piStack_3c + 1) == '\0') {
      auStack_a0 = *(undefined1 (*) [16])(piStack_3c + 2);
      ppuStack_28 = auStack_a0._0_4_;
      ppiStack_24 = auStack_a0._4_4_;
      uStack_20 = auStack_a0._8_4_;
      iStack_1c = auStack_a0._12_4_;
      iStack_18 = piStack_3c[6];
      iStack_14 = piStack_3c[7];
      uVar1 = *(undefined8 *)(piStack_3c + 6);
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      iStack_10 = piStack_3c[8];
      iStack_c = piStack_3c[9];
      if (iStack_c != 0) {
        *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      }
      iStack_8 = piStack_3c[10];
      iStack_4 = piStack_3c[0xb];
      uStack_80 = *(undefined8 *)(piStack_3c + 10);
      if (iStack_4 != 0) {
        *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
      }
      auStack_90._8_4_ = iStack_10;
      auStack_90._0_8_ = uVar1;
      auStack_90._12_4_ = iStack_c;
      unnamed_function_178(puStack_50,auStack_a0);
    }
  }
  else {
    if (piStack_3c[0x10] == piStack_3c[0x11]) {
      puVar6 = (undefined8 *)unnamed_function_180(piStack_3c + 0xf,&puStack_50);
    }
    else {
      puVar6 = (undefined8 *)(piStack_3c[0xf] + piStack_3c[0x10] * 0x10);
      *(undefined4 *)((int)puVar6 + 0xc) = 0x191e60;
      *puVar6 = CONCAT44(uStack_4c,puStack_50);
      *(undefined4 *)(puVar6 + 1) = 0x1756;
      iStack_44 = 0x1743cc;
      uStack_48 = 0;
      puVar6 = puVar6 + 2;
    }
    piVar16[0x10] = (int)puVar6 - piVar16[0xf] >> 4;
    iVar5 = iStack_44;
  }
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_50);
  }
  piVar16 = piStack_38;
  if ((piStack_38 != (int *)0x0) &&
     (iVar14 = piStack_38[1], piStack_38[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_38 + 8) * 4))(piStack_38);
    iVar14 = piVar16[2];
    if ((iVar14 == 0) || (piVar16[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  iVar14 = (int)uStack_34;
  if ((int)uStack_34 != 0) {
    iVar5 = (int)uStack_34;
    if (uStack_34._4_4_ != 0) {
      iVar15 = (int)uStack_34 + -4;
      iVar5 = uStack_34._4_4_ << 3;
      do {
        piVar16 = *(int **)(iVar5 + iVar15);
        if ((piVar16 != (int *)0x0) && (iVar17 = piVar16[1], piVar16[1] = iVar17 + -1, iVar17 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
          iVar17 = piVar16[2];
          if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
          }
        }
        iVar5 = iVar5 + -8;
      } while (iVar5 != 0);
      iVar5 = (int)uStack_34;
    }
    uStack_34 = CONCAT44(iVar14 - iVar5 >> 3,(int)uStack_34);
    unnamed_function_14769(iVar5);
  }
  return;
}



/* F4828   WASM index 4828  Address 0x804bff47 */

void unnamed_function_4828(undefined4 param1)

{
  if (cRam001e3da8 == '\0') {
    uRam001e3d9c = 0x1e3da0;
    uRam001e3da0 = 0;
    unnamed_function_14685(0x174e);
    cRam001e3da8 = '\x01';
  }
  unnamed_function_4406(0x1e3d9c,param1);
  return;
}



/* F4829   WASM index 4829  Address 0x804bff88 */

void unnamed_function_4829(undefined1 *param1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  double dStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  iVar4 = 0;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar2;
  *(undefined4 **)(param1 + 0x18) = puVar2 + 3;
  iVar3 = unnamed_function_5754(0x1e3c18);
  if ((iVar3 != 0) && (uRam001e3c44 != 0)) {
    uVar1 = 0;
    do {
      if (((*(char *)(iRam001e3c4c + uVar1) != '\0') && (iRam001e3c40 != 0)) &&
         (iVar3 = unnamed_function_5754(iVar4 + iRam001e3c40), iVar3 != 0)) {
        uStack_18 = 0;
        uStack_10 = 0;
        uStack_8 = 0;
        uStack_28 = 2;
        dStack_20 = (double)uVar1;
        auStack_40 = ZEXT816(0);
        uStack_30 = 0;
        auStack_50._1_7_ = uStack_27;
        auStack_50[0] = 2;
        auStack_50._8_8_ = dStack_20;
        unnamed_function_7013(param1,auStack_50);
      }
      iVar4 = iVar4 + 0x28;
      uVar1 = uVar1 + 1;
    } while (uVar1 < uRam001e3c44);
  }
  return;
}



/* F4830   WASM index 4830  Address 0x804c00d9 */

void unnamed_function_4830(undefined1 (*param1) [16],undefined4 param2,longlong *param3)

{
  bool bVar1;
  uint param2_00;
  int iVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  double dVar6;
  int iVar7;
  int iVar8;
  longlong *plVar9;
  double dVar10;
  
  iVar2 = unnamed_function_5754(0x1e3c18);
  if (iVar2 == 0) goto code_r0x804c044c;
  dVar6 = unnamed_function_5753(param2);
  if (0.0 <= dVar6) {
    dVar10 = FLOOR(dVar6);
  }
  else {
    dVar10 = CEIL(dVar6);
  }
  if (((((dVar10 != dVar6) || ((longlong)dVar6 < 0)) ||
       (uVar5 = (uint)(longlong)dVar6, uRam001e3c44 <= uVar5)) ||
      ((*(char *)(iRam001e3c4c + uVar5) == '\0' || (iRam001e3c40 == 0)))) ||
     (iVar2 = unnamed_function_5754(iRam001e3c40 + uVar5 * 0x28), iVar2 == 0))
  goto code_r0x804c044c;
  unnamed_function_4819();
  iVar2 = *(int *)((int)param3 + 4);
  iVar7 = (int)*(char *)((int)param3 + 0xb);
  if (((-1 < iVar7) || (iVar2 != 0xb)) ||
     (iVar2 = 0xb, param2_00 = uRam001ddff0,
     **(longlong **)param3 != 0x546e6f697373696d ||
     *(longlong *)((int)*(longlong **)param3 + 3) != 0x657079546e6f6973)) {
    bVar1 = -1 < iVar7;
    iVar8 = iVar2;
    if (bVar1) {
      iVar8 = iVar7;
    }
    if (iVar8 == 5) {
      plVar9 = *(longlong **)param3;
      if (bVar1) {
        plVar9 = param3;
      }
      param2_00 = uRam001ddffc;
      if ((int)*plVar9 == 0x4963706e && *(char *)((int)plVar9 + 4) == 'D') goto code_r0x804c02b5;
    }
    else if (iVar8 == 6) {
      plVar9 = *(longlong **)param3;
      if (bVar1) {
        plVar9 = param3;
      }
      param2_00 = uRam001ddff8;
      if ((int)*plVar9 == 0x6b736174 && *(short *)((int)plVar9 + 4) == 0x4449)
      goto code_r0x804c02b5;
    }
    else if (((iVar8 != 7) && (iVar8 != 8)) && (iVar8 == 9)) {
      plVar9 = *(longlong **)param3;
      if (bVar1) {
        plVar9 = param3;
      }
      param2_00 = uRam001ddff4;
      if (*plVar9 == 0x496e6f697373696d && (char)plVar9[1] == 'D') goto code_r0x804c02b5;
    }
    param2_00 = 0xfffffffe;
    if (((iVar7 < 0) && (iVar2 == 0xf)) &&
       (param2_00 = uRam001de000,
       **(longlong **)param3 != 0x74616e696d726574 ||
       *(longlong *)((int)*(longlong **)param3 + 7) != 0x444943504e726f74)) {
      param2_00 = 0xfffffffe;
    }
  }
code_r0x804c02b5:
  iVar2 = 0;
  if ((bRam001e3e18 & 1) == 0) {
    unnamed_function_14685(0x174c);
    bRam001e3e18 = 1;
  }
  if ((uVar5 < uRam001e3c44) && (iVar2 = 0, *(char *)(iRam001e3c4c + uVar5) != '\0')) {
    iVar2 = iRam001e3c40 + uVar5 * 0x28;
  }
  if (cRam001e3de8 == '\0') {
    unnamed_function_14685(0x174d);
    cRam001e3de8 = '\x01';
  }
  pauVar4 = (undefined1 (*) [16])0x1e3dc0;
  if (-1 < (int)param2_00) {
    if (iVar2 == 0) {
      iVar2 = 0x1e3df0;
    }
    uVar3 = unnamed_function_7011(iVar2);
    if (param2_00 < uVar3) {
      pauVar4 = (undefined1 (*) [16])unnamed_function_7012(iVar2,param2_00);
    }
  }
  iVar2 = 0;
  if ((bRam001e3e18 & 1) == 0) {
    unnamed_function_14685(0x174c);
    bRam001e3e18 = 1;
  }
  if ((uVar5 < uRam001e3c44) && (iVar2 = 0, *(char *)(iRam001e3c4c + uVar5) != '\0')) {
    iVar2 = iRam001e3c40 + uVar5 * 0x28;
  }
  if (-1 < (int)param2_00) {
    if (iVar2 == 0) {
      iVar2 = 0x1e3df0;
    }
    uVar5 = unnamed_function_7011(iVar2);
    if (param2_00 < uVar5) {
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
      return;
    }
  }
code_r0x804c044c:
  (*param1)[0] = 2;
  *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
  return;
}



/* F4831   WASM index 4831  Address 0x804c0486 */

void unnamed_function_4831(undefined1 (*param1) [16],undefined4 param2)

{
  uint uVar1;
  int iVar2;
  undefined4 param3;
  undefined4 param4;
  double dVar3;
  double dVar4;
  ulonglong uVar5;
  undefined8 uStack_80;
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 uStack_40;
  undefined7 uStack_3f;
  double dStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = unnamed_function_5754(0x1e3c18);
  if (iVar2 != 0) {
    dVar3 = unnamed_function_5753(param2);
    if (0.0 <= dVar3) {
      dVar4 = FLOOR(dVar3);
    }
    else {
      dVar4 = CEIL(dVar3);
    }
    if (((((dVar4 == dVar3) && (uVar5 = (ulonglong)dVar3, -1 < (longlong)uVar5)) &&
         (uVar5 < uRam001e3c44)) &&
        ((uVar1 = (uint)uVar5, *(char *)(uVar1 + iRam001e3c4c) != '\0' && (iRam001e3c40 != 0)))) &&
       (iVar2 = unnamed_function_5754(iRam001e3c40 + uVar1 * 0x28), iVar2 != 0)) {
      iVar2 = 0;
      if ((bRam001e3e18 & 1) == 0) {
        unnamed_function_14685(0x174c);
        bRam001e3e18 = 1;
      }
      if ((uVar1 < uRam001e3c44) && (iVar2 = 0, *(char *)(iRam001e3c4c + uVar1) != '\0')) {
        iVar2 = iRam001e3c40 + uVar1 * 0x28;
      }
      uStack_4 = 10;
      uStack_8 = 0x136008;
      uStack_48 = 0xa00136008;
      param3 = unnamed_function_7014(0x1e3c18,&uStack_48);
      uStack_c = 10;
      uStack_10 = 0x133f6e;
      uStack_50 = 0xa00133f6e;
      if (iVar2 == 0) {
        iVar2 = 0x1e3df0;
      }
      param4 = unnamed_function_7014(0x1e3c18,&uStack_50);
      unnamed_function_4832(param1,iVar2,param3,param4);
      uStack_14 = 5;
      uStack_18 = 0x12f51d;
      uStack_40 = 2;
      dStack_78 = (double)uVar5;
      uStack_30 = 0;
      auStack_28 = ZEXT816(0);
      uStack_70 = 0;
      auStack_68 = ZEXT816(0);
      uStack_58 = 0x50012f51d;
      uStack_80 = CONCAT71(uStack_3f,2);
      dStack_38 = dStack_78;
      unnamed_function_7016(param1,&uStack_58,&uStack_80);
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F4832   WASM index 4832  Address 0x804c0681 */

void unnamed_function_4832(undefined1 *param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  int *piVar1;
  int *piVar2;
  double dVar3;
  double dVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 (*pauVar8) [16];
  undefined4 uVar9;
  uint param2_00;
  int iVar10;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 ***pppuStack_80;
  int iStack_7c;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 ***pppuStack_50;
  int iStack_4c;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  param2_00 = 0;
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  puVar5[5] = 0;
  *puVar5 = 0x174360;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar5;
  *(undefined4 **)(param1 + 0x20) = puVar5 + 3;
  iVar6 = unnamed_function_7011(param3);
  if (iVar6 != 0) {
    do {
      uVar7 = unnamed_function_7011(param2);
      if (param2_00 < uVar7) {
        pauVar8 = (undefined1 (*) [16])unnamed_function_7012(param2,param2_00);
        auStack_28 = *pauVar8;
        iVar6 = *(int *)(pauVar8[1] + 4);
        auStack_18 = *(undefined1 (*) [8])pauVar8[1];
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        }
        uStack_10 = *(undefined4 *)(pauVar8[1] + 8);
        piStack_c = *(int **)(pauVar8[1] + 0xc);
        if (piStack_c != (int *)0x0) {
          *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
        }
        iVar6 = *(int *)(pauVar8[2] + 4);
        uStack_8 = *(undefined8 *)pauVar8[2];
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        }
      }
      else {
        uStack_8 = 0;
        _auStack_18 = ZEXT816(0);
        auStack_28 = ZEXT816(0);
      }
      dVar3 = 0.0;
      iVar6 = unnamed_function_5754(param4);
      if (iVar6 != 0) {
        uVar9 = unnamed_function_7012(param4,param2_00);
        dVar3 = unnamed_function_5753(uVar9);
      }
      if (auStack_28[0] == '\0') {
        _auStack_38 = ZEXT816(0);
        auStack_48._8_8_ = 0;
        auStack_48._0_8_ = dVar3;
        pppuStack_50 = (undefined4 ***)CONCAT31(pppuStack_50._1_3_,2);
        iVar6 = unnamed_function_5754(&pppuStack_50);
        uVar9 = auStack_34._8_4_;
        if (((int *)auStack_34._8_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_34._8_4_ + 4), *(int *)(auStack_34._8_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._8_4_ + 8) * 4))(auStack_34._8_4_);
          iVar10 = *(int *)(uVar9 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
          }
        }
        uVar9 = auStack_34._0_4_;
        if (((int *)auStack_34._0_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_34._0_4_ + 4), *(int *)(auStack_34._0_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._0_4_ + 8) * 4))(auStack_34._0_4_);
          iVar10 = *(int *)(uVar9 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
          }
        }
        uVar9 = auStack_48._12_4_;
        if (((int *)auStack_48._12_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_48._12_4_ + 4), *(int *)(auStack_48._12_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._12_4_ + 8) * 4))(auStack_48._12_4_);
          iVar10 = *(int *)(uVar9 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
          }
        }
        if (iVar6 == 0) {
          auStack_28._8_8_ = 0;
          auStack_28[0] = 2;
          uVar9 = auStack_18._4_4_;
          piVar1 = piStack_c;
          _auStack_18 = ZEXT816(0);
          piVar2 = uStack_8._4_4_;
          uStack_8 = 0;
          if ((piVar2 != (int *)0x0) && (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
            iVar6 = piVar2[2];
            if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          if ((piVar1 != (int *)0x0) && (iVar6 = piVar1[1], piVar1[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
            iVar6 = piVar1[2];
            if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          if (((int *)uVar9 != (int *)0x0) &&
             (iVar6 = *(int *)(uVar9 + 4), *(int *)(uVar9 + 4) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 8) * 4))(uVar9);
            iVar6 = *(int *)(uVar9 + 8);
            if ((iVar6 == 0) || (*(int *)(uVar9 + 8) = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
            }
          }
        }
        else {
          _auStack_38 = ZEXT816(0);
          auStack_48 = ZEXT816(0);
          pppuStack_50 = (undefined4 ***)CONCAT31(pppuStack_50._1_3_,4);
          puVar5 = (undefined4 *)export::_Znwm(0x18);
          puVar5[5] = 0;
          *puVar5 = 0x1743b8;
          *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
          auStack_34._0_4_ = puVar5;
          auStack_38 = (undefined1  [4])(puVar5 + 3);
          if (0.0 < dVar3) {
            uStack_70 = 0;
            uStack_68 = 0;
            uStack_60 = 0;
            uStack_58 = 0;
            uStack_78 = 2;
            dVar4 = 0.0;
            do {
              uStack_b0 = uStack_58;
              auStack_c0._8_8_ = uStack_60;
              auStack_c0._0_8_ = uStack_68;
              auStack_d0._1_7_ = uStack_77;
              auStack_d0[0] = uStack_78;
              auStack_d0._8_8_ = uStack_70;
              unnamed_function_7013(&pppuStack_50,auStack_d0);
              dVar4 = dVar4 + 1.0;
            } while (dVar4 < dVar3);
          }
          unnamed_function_241(auStack_28,&pppuStack_50);
          uVar9 = auStack_34._8_4_;
          if (((int *)auStack_34._8_4_ != (int *)0x0) &&
             (iVar6 = *(int *)(auStack_34._8_4_ + 4), *(int *)(auStack_34._8_4_ + 4) = iVar6 + -1,
             iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._8_4_ + 8) * 4))(auStack_34._8_4_);
            iVar6 = *(int *)(uVar9 + 8);
            if ((iVar6 == 0) || (*(int *)(uVar9 + 8) = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
            }
          }
          uVar9 = auStack_34._0_4_;
          if (((int *)auStack_34._0_4_ != (int *)0x0) &&
             (iVar6 = *(int *)(auStack_34._0_4_ + 4), *(int *)(auStack_34._0_4_ + 4) = iVar6 + -1,
             iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._0_4_ + 8) * 4))(auStack_34._0_4_);
            iVar6 = *(int *)(uVar9 + 8);
            if ((iVar6 == 0) || (*(int *)(uVar9 + 8) = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
            }
          }
          uVar9 = auStack_48._12_4_;
          if (((int *)auStack_48._12_4_ != (int *)0x0) &&
             (iVar6 = *(int *)(auStack_48._12_4_ + 4), *(int *)(auStack_48._12_4_ + 4) = iVar6 + -1,
             iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._12_4_ + 8) * 4))
                      (auStack_48._12_4_);
            iVar6 = *(int *)(uVar9 + 8);
            if ((iVar6 == 0) || (*(int *)(uVar9 + 8) = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
            }
          }
        }
      }
      uVar9 = unnamed_function_7012(param3,param2_00);
      unnamed_function_5761(&pppuStack_50,uVar9);
      uStack_a8 = auStack_28._0_8_;
      uStack_a0 = auStack_28._8_8_;
      uStack_98 = auStack_18._0_4_;
      iStack_94 = auStack_18._4_4_;
      pppuStack_80 = pppuStack_50;
      iStack_7c = iStack_4c;
      if (-1 < auStack_48[3]) {
        pppuStack_80 = &pppuStack_50;
        iStack_7c = (int)auStack_48[3];
      }
      if (auStack_18._4_4_ != 0) {
        *(int *)(auStack_18._4_4_ + 4) = *(int *)(auStack_18._4_4_ + 4) + 1;
      }
      uStack_90 = uStack_10;
      iStack_8c = (int)piStack_c;
      if (piStack_c != (int *)0x0) {
        *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
      }
      uStack_88 = (undefined4)uStack_8;
      iStack_84 = (int)uStack_8._4_4_;
      if (uStack_8._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_8._4_4_ + 4) = *(int *)((int)uStack_8._4_4_ + 4) + 1;
      }
      uStack_d8 = CONCAT44(iStack_7c,pppuStack_80);
      uStack_100 = uStack_a8;
      auStack_f8._8_4_ = auStack_18._0_4_;
      auStack_f8._0_8_ = uStack_a0;
      auStack_f8._12_4_ = auStack_18._4_4_;
      auStack_e8._8_4_ = (undefined4)uStack_8;
      auStack_e8._0_8_ = auStack_18._8_8_;
      auStack_e8._12_4_ = uStack_8._4_4_;
      unnamed_function_7016(param1,&uStack_d8,&uStack_100);
      if (auStack_48[3] < '\0') {
        unnamed_function_14769(pppuStack_50);
      }
      piVar1 = uStack_8._4_4_;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar9 = auStack_18._4_4_;
      if (((int *)auStack_18._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
        iVar6 = *(int *)(uVar9 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar9 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
        }
      }
      uVar7 = unnamed_function_7011(param3);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar7);
  }
  return;
}



/* F4833   WASM index 4833  Address 0x804c0ef1 */

void unnamed_function_4833(undefined1 (*param1) [16],undefined4 param2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  double dVar5;
  longlong lVar6;
  int *piVar7;
  undefined1 auStack_28 [8];
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  iVar3 = unnamed_function_5754(0x1e3c18);
  if (iVar3 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar3 = unnamed_function_5749(param2);
    if (iVar3 == 0) {
      dVar5 = unnamed_function_5753(param2);
    }
    else {
      lVar6 = unnamed_function_5751(param2);
      dVar5 = (double)lVar6;
    }
    iVar3 = unnamed_function_5280(dVar5);
    for (piVar7 = piRam001e3d10; piVar7 != (int *)0x0; piVar7 = (int *)piVar7[1]) {
      while (iVar3 < piVar7[4]) {
        piVar7 = (int *)*piVar7;
        if (piVar7 == (int *)0x0) goto code_r0x804c0faf;
      }
      if (iVar3 == piVar7[4]) {
        if (piVar7 != (int *)0x1e3d10) {
          uStack_18 = 0;
          auStack_28[0] = 2;
          _auStack_10 = ZEXT816(0);
          dStack_20 = (double)*(longlong *)(piVar7 + 6);
          uVar4 = (undefined4)((ulonglong)dVar5 >> 0x20);
          unnamed_function_4831(param1,auStack_28);
          piVar7 = piStack_4;
          if ((piStack_4 != (int *)0x0) &&
             (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(uVar4,piStack_4);
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
            uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar3 = piVar7[2];
            if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
              uVar2 = CONCAT44(uVar4,piVar7);
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar2);
              uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          uVar1 = auStack_10._4_4_;
          if (((int *)auStack_10._4_4_ != (int *)0x0) &&
             (iVar3 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar3 + -1,
             iVar3 == 0)) {
            uVar2 = CONCAT44(uVar4,auStack_10._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar2);
            uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar3 = *(int *)(uVar1 + 8);
            if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
              uVar2 = CONCAT44(uVar4,uVar1);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
              uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar7 = uStack_18._4_4_;
          if (uStack_18._4_4_ == (int *)0x0) {
            return;
          }
          iVar3 = uStack_18._4_4_[1];
          uStack_18._4_4_[1] = iVar3 + -1;
          if (iVar3 != 0) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))
                    (CONCAT44(uVar4,uStack_18._4_4_));
          iVar3 = piVar7[2];
          if ((iVar3 != 0) && (piVar7[2] = iVar3 + -1, iVar3 != 0)) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          return;
        }
        break;
      }
    }
code_r0x804c0faf:
    iVar3 = unnamed_function_5749(param2);
    if (iVar3 == 0) {
      dVar5 = unnamed_function_5753(param2);
    }
    else {
      lVar6 = unnamed_function_5751(param2);
      dVar5 = (double)lVar6;
    }
    uVar4 = unnamed_function_5280(dVar5);
    unnamed_function_4834(uVar4);
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  return;
}



/* F4834   WASM index 4834  Address 0x804c114b */

void unnamed_function_4834(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 *param2;
  int *piVar4;
  undefined4 *puVar5;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  if (((cRam001e46c4 == '\0') &&
      (iStack_18 = param1, iVar3 = unnamed_function_5754(0x1e3c18), iVar3 != 0)) &&
     (piVar4 = piRam001e3d10, 0 < param1)) {
    for (; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      if (piVar4[4] <= param1) {
        if (param1 == piVar4[4]) {
          return;
        }
        piVar4 = piVar4 + 1;
      }
    }
    puVar5 = puRam001e3d3c;
    if (puRam001e3d3c == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x1e3d3c;
      puVar5 = (undefined4 *)0x1e3d3c;
    }
    else {
      do {
        if ((int)puVar5[4] <= param1) {
          if (param1 == puVar5[4]) {
            return;
          }
          puVar5 = puVar5 + 1;
        }
        puVar5 = (undefined4 *)*puVar5;
        puVar1 = puRam001e3d3c;
      } while (puVar5 != (undefined4 *)0x0);
      do {
        while (puVar2 = puVar1, (int)puVar2[4] <= param1) {
          if (param1 == puVar2[4]) goto code_r0x804c1290;
          puVar1 = (undefined4 *)puVar2[1];
          if ((undefined4 *)puVar2[1] == (undefined4 *)0x0) {
            puVar5 = puVar2 + 1;
            goto code_r0x804c1234;
          }
        }
        puVar1 = (undefined4 *)*puVar2;
        puVar5 = puVar2;
      } while ((undefined4 *)*puVar2 != (undefined4 *)0x0);
    }
code_r0x804c1234:
    param2 = (undefined8 *)export::_Znwm(0x14);
    *param2 = 0;
    *puVar5 = param2;
    *(int *)(param2 + 2) = param1;
    *(undefined4 **)(param2 + 1) = puVar2;
    piVar4 = (int *)*piRam001e3d38;
    if ((int *)*piRam001e3d38 == (int *)0x0) {
      piVar4 = piRam001e3d38;
    }
    piRam001e3d38 = piVar4;
    unnamed_function_395(puRam001e3d3c,param2);
    iRam001e3d40 = iRam001e3d40 + 1;
code_r0x804c1290:
    piStack_14 = (int *)(iRam001e3d80 + iRam001e3d84 * 4);
    uStack_8 = 0x1e3d80;
    piStack_c = &iStack_18;
    ppiStack_10 = &piStack_14;
    if (iRam001e3d84 == iRam001e3d88) {
      unnamed_function_350(&ppiStack_10);
      piVar4 = piStack_14;
    }
    else {
      *piStack_14 = iStack_18;
      piVar4 = piStack_14 + 1;
    }
    iRam001e3d84 = (int)piVar4 - iRam001e3d80 >> 2;
    if (iRam001e3e1c == 0) {
      iStack_4 = 0x1778a4;
      uStack_8 = 0x549;
      ppiStack_10 = (int **)0x1755;
      iRam001e3e1c = unnamed_function_6984(&ppiStack_10,0.0);
      if (*(uint *)(iStack_4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(ppiStack_10);
      }
    }
  }
  return;
}



/* F4835   WASM index 4835  Address 0x804c1371 */

void unnamed_function_4835(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  uint uStack_44;
  undefined8 uStack_40;
  int iStack_38;
  uint *puStack_34;
  uint **ppuStack_30;
  uint *puStack_2c;
  undefined8 *puStack_28;
  undefined8 uStack_18;
  uint uStack_10;
  undefined8 uStack_c;
  uint uStack_4;
  
  uVar2 = uRam001e3d84;
  uVar1 = uRam001e3d80;
  uStack_c = 0;
  uStack_4 = 0;
  if (uRam001e3d84 != 0) {
    if (0x3fffffff < uRam001e3d84) goto code_r0x804c1655;
    iVar5 = uRam001e3d84 << 2;
    uVar6 = export::_Znwm(iVar5);
    uStack_4 = uVar2;
    if (iVar5 != 0) {
      memory_copy(0,0,iVar5,uVar1,uVar6);
    }
    uStack_c = CONCAT44(uVar2,uVar6);
  }
  uVar2 = uRam001e3d90;
  uVar1 = uRam001e3d8c;
  uStack_18 = 0;
  uStack_10 = 0;
  if (uRam001e3d90 != 0) {
    if (0x3fffffff < uRam001e3d90) {
code_r0x804c1655:
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = uRam001e3d90 << 2;
    uVar6 = export::_Znwm(iVar5);
    uStack_10 = uVar2;
    if (iVar5 != 0) {
      memory_copy(0,0,iVar5,uVar1,uVar6);
    }
    uStack_18 = CONCAT44(uVar2,uVar6);
  }
  uRam001e3d90 = 0;
  uRam001e3d84 = 0;
  uRam001e3e1c = 0;
  unnamed_function_5207();
  iVar5 = 0;
  iStack_38 = 0;
  uStack_40 = 0;
  if (uStack_c._4_4_ == 0) {
    iVar4 = 0;
  }
  else {
    iVar7 = uStack_c._4_4_ << 2;
    puVar3 = (uint *)uStack_c;
    iVar4 = 0;
    do {
      uStack_44 = *puVar3 | 0x40000000;
      puStack_34 = (uint *)(iVar4 + iVar5 * 4);
      puStack_28 = &uStack_40;
      puStack_2c = &uStack_44;
      ppuStack_30 = &puStack_34;
      if (iVar5 == iStack_38) {
        unnamed_function_350(&ppuStack_30);
        puVar8 = puStack_34;
      }
      else {
        *puStack_34 = uStack_44;
        puVar8 = puStack_34 + 1;
      }
      iVar5 = (int)puVar8 - (int)uStack_40 >> 2;
      uStack_40 = CONCAT44(iVar5,(int)uStack_40);
      puVar3 = puVar3 + 1;
      iVar7 = iVar7 + -4;
      iVar4 = (int)uStack_40;
    } while (iVar7 != 0);
  }
  if (uStack_18._4_4_ != 0) {
    iVar7 = uStack_18._4_4_ << 2;
    puVar3 = (uint *)uStack_18;
    do {
      uStack_44 = *puVar3 | 0x20000000;
      puStack_34 = (uint *)(iVar4 + iVar5 * 4);
      puStack_28 = &uStack_40;
      puStack_2c = &uStack_44;
      ppuStack_30 = &puStack_34;
      if (iVar5 == iStack_38) {
        unnamed_function_350(&ppuStack_30);
        puVar8 = puStack_34;
      }
      else {
        *puStack_34 = uStack_44;
        puVar8 = puStack_34 + 1;
      }
      iVar5 = (int)puVar8 - (int)uStack_40 >> 2;
      uStack_40 = CONCAT44(iVar5,(int)uStack_40);
      puVar3 = puVar3 + 1;
      iVar7 = iVar7 + -4;
      iVar4 = (int)uStack_40;
    } while (iVar7 != 0);
  }
  unnamed_function_6494(&uStack_40);
  iVar5 = (int)uStack_40;
  if ((int)uStack_40 != 0) {
    uStack_40 = uStack_40 & 0xffffffff;
    unnamed_function_14769(iVar5);
  }
  iVar5 = (int)(uint *)uStack_18;
  if ((uint *)uStack_18 != (uint *)0x0) {
    uStack_18 = uStack_18 & 0xffffffff;
    unnamed_function_14769(iVar5);
  }
  iVar5 = (int)(uint *)uStack_c;
  if ((uint *)uStack_c != (uint *)0x0) {
    uStack_c = uStack_c & 0xffffffff;
    unnamed_function_14769(iVar5);
  }
  return;
}



/* F4836   WASM index 4836  Address 0x804c165c */

void unnamed_function_4836(undefined1 (*param1) [16],undefined4 param2)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  double dVar5;
  double dVar6;
  ulonglong uVar7;
  undefined1 (*pauVar8) [16];
  
  iVar3 = unnamed_function_5754(0x1e3c18);
  if (iVar3 == 0) {
    *(undefined8 *)(*param1 + 8) = 0;
    (*param1)[0] = 3;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar4 + 0x17) = 0;
    *puVar4 = 0x174328;
    *(undefined8 *)(puVar4 + 1) = 0;
    *(undefined1 *)(puVar4 + 3) = 0;
    *(undefined4 **)(param1[1] + 4) = puVar4;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined4 **)param1[1] = puVar4 + 3;
    return;
  }
  dVar5 = unnamed_function_5753(param2);
  if (0.0 <= dVar5) {
    dVar6 = FLOOR(dVar5);
  }
  else {
    dVar6 = CEIL(dVar5);
  }
  if ((((dVar6 == dVar5) && (uVar7 = (ulonglong)dVar5, -1 < (longlong)uVar7)) &&
      (uVar7 < uRam001e3c5c)) &&
     ((uVar1 = (uint)uVar7, *(char *)(uVar1 + iRam001e3c64) != '\0' && (iRam001e3c58 != 0)))) {
    pcVar2 = (char *)0x0;
    if ((bRam001e3e18 & 1) == 0) {
      unnamed_function_14685(0x174c);
      bRam001e3e18 = 1;
    }
    if ((uVar1 < uRam001e3c5c) && (pcVar2 = (char *)0x0, *(char *)(iRam001e3c64 + uVar1) != '\0')) {
      pcVar2 = (char *)(iRam001e3c58 + uVar1 * 0x28);
    }
    if (pcVar2 == (char *)0x0) {
      pcVar2 = (char *)0x1e3df0;
    }
    if (*pcVar2 != '\0') {
      if ((bRam001e3e18 & 1) == 0) {
        unnamed_function_14685(0x174c);
        bRam001e3e18 = 1;
      }
      if (uVar1 < uRam001e3c5c) {
        if (*(char *)(iRam001e3c64 + uVar1) == '\0') {
          pauVar8 = (undefined1 (*) [16])0x0;
        }
        else {
          pauVar8 = (undefined1 (*) [16])(iRam001e3c58 + uVar1 * 0x28);
        }
      }
      else {
        pauVar8 = (undefined1 (*) [16])0x0;
      }
      if (pauVar8 == (undefined1 (*) [16])0x0) {
        pauVar8 = (undefined1 (*) [16])0x1e3df0;
      }
      *param1 = *pauVar8;
      *(undefined4 *)param1[1] = *(undefined4 *)pauVar8[1];
      iVar3 = *(int *)(pauVar8[1] + 4);
      *(int *)(param1[1] + 4) = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar8[1] + 8);
      iVar3 = *(int *)(pauVar8[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)pauVar8[2];
      iVar3 = *(int *)(pauVar8[2] + 4);
      *(int *)(param1[2] + 4) = iVar3;
      if (iVar3 == 0) {
        return;
      }
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      return;
    }
  }
  *(undefined8 *)(*param1 + 8) = 0;
  (*param1)[0] = 3;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar4 + 0x17) = 0;
  *puVar4 = 0x174328;
  *(undefined8 *)(puVar4 + 1) = 0;
  *(undefined1 *)(puVar4 + 3) = 0;
  *(undefined4 **)(param1[1] + 4) = puVar4;
  *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
  *(undefined4 **)param1[1] = puVar4 + 3;
  return;
}



/* F4837   WASM index 4837  Address 0x804c18c3 */

void unnamed_function_4837(undefined1 (*param1) [16],undefined4 param2)

{
  uint uVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  double dVar8;
  double dVar9;
  ulonglong uVar10;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar5 = unnamed_function_5754(0x1e3c18);
  if (iVar5 != 0) {
    dVar8 = unnamed_function_5753(param2);
    if (0.0 <= dVar8) {
      dVar9 = FLOOR(dVar8);
    }
    else {
      dVar9 = CEIL(dVar8);
    }
    if (((((dVar9 == dVar8) && (uVar10 = (ulonglong)dVar8, -1 < (longlong)uVar10)) &&
         (uVar10 < uRam001e3c74)) &&
        ((uVar1 = (uint)uVar10, *(char *)(uVar1 + iRam001e3c7c) != '\0' && (iRam001e3c70 != 0)))) &&
       (iVar5 = unnamed_function_5754(iRam001e3c70 + uVar1 * 0x28), puVar7 = puRam001e3cec,
       iVar5 != 0)) {
      for (; puVar7 != (undefined8 *)0x0; puVar7 = *(undefined8 **)puVar7) {
        while ((longlong)puVar7[2] <= (longlong)uVar10) {
          if (uVar10 == puVar7[2]) {
            if (puVar7 != (undefined8 *)0x1e3cec) {
              *param1 = *(undefined1 (*) [16])(puVar7 + 3);
              *(undefined4 *)param1[1] = *(undefined4 *)(puVar7 + 5);
              iVar5 = *(int *)((int)puVar7 + 0x2c);
              *(int *)(param1[1] + 4) = iVar5;
              if (iVar5 != 0) {
                *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
              }
              *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(puVar7 + 6);
              iVar5 = *(int *)((int)puVar7 + 0x34);
              *(int *)(param1[1] + 0xc) = iVar5;
              if (iVar5 != 0) {
                *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
              }
              *(undefined4 *)param1[2] = *(undefined4 *)(puVar7 + 7);
              iVar5 = *(int *)((int)puVar7 + 0x3c);
              *(int *)(param1[2] + 4) = iVar5;
              if (iVar5 == 0) {
                return;
              }
              *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
              return;
            }
            goto code_r0x804c1a40;
          }
          puVar7 = *(undefined8 **)((int)puVar7 + 4);
          if (puVar7 == (undefined8 *)0x0) goto code_r0x804c1a40;
        }
      }
code_r0x804c1a40:
      if ((bRam001e3e18 & 1) == 0) {
        unnamed_function_14685(0x174c);
        bRam001e3e18 = 1;
      }
      if (uVar1 < uRam001e3c74) {
        if (*(char *)(iRam001e3c7c + uVar1) == '\0') {
          iVar5 = 0;
        }
        else {
          iVar5 = iRam001e3c70 + uVar1 * 0x28;
        }
      }
      else {
        iVar5 = 0;
      }
      uStack_4 = 0xd;
      uStack_8 = 0x135ffa;
      uStack_38 = 0xd00135ffa;
      uVar6 = unnamed_function_7014(0x1e3c18,&uStack_38);
      uStack_10 = 0;
      _auStack_20 = ZEXT816(0);
      auStack_30 = ZEXT816(0);
      if (iVar5 == 0) {
        iVar5 = 0x1e3df0;
      }
      unnamed_function_4832(param1,iVar5,uVar6,auStack_30);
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
      if ((piStack_14 != (int *)0x0) &&
         (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar6 = auStack_20._4_4_;
      if (((int *)auStack_20._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
        iVar5 = *(int *)(uVar6 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      puVar7 = puRam001e3cec;
      if (puRam001e3cec == (undefined8 *)0x0) {
        puVar3 = (undefined8 *)0x1e3cec;
        puVar4 = (undefined8 *)0x1e3cec;
      }
      else {
        do {
          while (puVar3 = puVar7, (longlong)uVar10 < (longlong)puVar3[2]) {
            puVar7 = *(undefined8 **)puVar3;
            puVar4 = puVar3;
            if (*(undefined8 **)puVar3 == (undefined8 *)0x0) goto code_r0x804c1c67;
          }
          if (uVar10 == puVar3[2]) goto code_r0x804c1cfb;
          puVar7 = *(undefined8 **)((int)puVar3 + 4);
        } while (*(undefined8 **)((int)puVar3 + 4) != (undefined8 *)0x0);
        puVar4 = (undefined8 *)((int)puVar3 + 4);
      }
code_r0x804c1c67:
      puVar7 = (undefined8 *)export::_Znwm(0x40);
      puVar7[3] = 0;
      *(undefined1 (*) [16])(puVar7 + 4) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar7 + 6) = ZEXT816(0);
      *puVar7 = 0;
      *(undefined8 **)puVar4 = puVar7;
      puVar7[2] = uVar10;
      *(undefined8 **)(puVar7 + 1) = puVar3;
      piVar2 = (int *)*piRam001e3ce8;
      if ((int *)*piRam001e3ce8 == (int *)0x0) {
        piVar2 = piRam001e3ce8;
      }
      piRam001e3ce8 = piVar2;
      unnamed_function_395(puRam001e3cec,puVar7);
      iRam001e3cf0 = iRam001e3cf0 + 1;
      puVar3 = puVar7;
code_r0x804c1cfb:
      unnamed_function_241(puVar3 + 3,param1);
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F4838   WASM index 4838  Address 0x804c1d10 */

void unnamed_function_4838(undefined1 (*param1) [16],undefined4 param2)

{
  uint uVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined4 param3;
  undefined4 param4;
  undefined8 *puVar6;
  double dVar7;
  double dVar8;
  ulonglong uVar9;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar5 = unnamed_function_5754(0x1e3c18);
  if (iVar5 != 0) {
    dVar7 = unnamed_function_5753(param2);
    if (0.0 <= dVar7) {
      dVar8 = FLOOR(dVar7);
    }
    else {
      dVar8 = CEIL(dVar7);
    }
    if ((((dVar8 == dVar7) && (uVar9 = (ulonglong)dVar7, -1 < (longlong)uVar9)) &&
        (uVar9 < uRam001e3c8c)) &&
       (((uVar1 = (uint)uVar9, *(char *)(uVar1 + iRam001e3c94) != '\0' && (iRam001e3c88 != 0)) &&
        (iVar5 = unnamed_function_5754(iRam001e3c88 + uVar1 * 0x28), puVar6 = puRam001e3cf8,
        iVar5 != 0)))) {
      for (; puVar6 != (undefined8 *)0x0; puVar6 = *(undefined8 **)puVar6) {
        while ((longlong)puVar6[2] <= (longlong)uVar9) {
          if (uVar9 == puVar6[2]) {
            if (puVar6 != (undefined8 *)0x1e3cf8) {
              *param1 = *(undefined1 (*) [16])(puVar6 + 3);
              *(undefined4 *)param1[1] = *(undefined4 *)(puVar6 + 5);
              iVar5 = *(int *)((int)puVar6 + 0x2c);
              *(int *)(param1[1] + 4) = iVar5;
              if (iVar5 != 0) {
                *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
              }
              *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(puVar6 + 6);
              iVar5 = *(int *)((int)puVar6 + 0x34);
              *(int *)(param1[1] + 0xc) = iVar5;
              if (iVar5 != 0) {
                *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
              }
              *(undefined4 *)param1[2] = *(undefined4 *)(puVar6 + 7);
              iVar5 = *(int *)((int)puVar6 + 0x3c);
              *(int *)(param1[2] + 4) = iVar5;
              if (iVar5 == 0) {
                return;
              }
              *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
              return;
            }
            goto code_r0x804c1e8d;
          }
          puVar6 = *(undefined8 **)((int)puVar6 + 4);
          if (puVar6 == (undefined8 *)0x0) goto code_r0x804c1e8d;
        }
      }
code_r0x804c1e8d:
      if ((bRam001e3e18 & 1) == 0) {
        unnamed_function_14685(0x174c);
        bRam001e3e18 = 1;
      }
      if (uVar1 < uRam001e3c8c) {
        if (*(char *)(iRam001e3c94 + uVar1) == '\0') {
          iVar5 = 0;
        }
        else {
          iVar5 = iRam001e3c88 + uVar1 * 0x28;
        }
      }
      else {
        iVar5 = 0;
      }
      uStack_4 = 0xc;
      uStack_8 = 0x136036;
      uStack_18 = 0xc00136036;
      param3 = unnamed_function_7014(0x1e3c18,&uStack_18);
      uStack_c = 0xc;
      uStack_10 = 0x133f79;
      uStack_20 = 0xc00133f79;
      if (iVar5 == 0) {
        iVar5 = 0x1e3df0;
      }
      param4 = unnamed_function_7014(0x1e3c18,&uStack_20);
      unnamed_function_4832(param1,iVar5,param3,param4);
      puVar6 = puRam001e3cf8;
      if (puRam001e3cf8 == (undefined8 *)0x0) {
        puVar3 = (undefined8 *)0x1e3cf8;
        puVar4 = (undefined8 *)0x1e3cf8;
      }
      else {
        do {
          while (puVar3 = puVar6, (longlong)uVar9 < (longlong)puVar3[2]) {
            puVar6 = *(undefined8 **)puVar3;
            puVar4 = puVar3;
            if (*(undefined8 **)puVar3 == (undefined8 *)0x0) goto code_r0x804c1fa1;
          }
          if (uVar9 == puVar3[2]) goto code_r0x804c2035;
          puVar6 = *(undefined8 **)((int)puVar3 + 4);
        } while (*(undefined8 **)((int)puVar3 + 4) != (undefined8 *)0x0);
        puVar4 = (undefined8 *)((int)puVar3 + 4);
      }
code_r0x804c1fa1:
      puVar6 = (undefined8 *)export::_Znwm(0x40);
      puVar6[3] = 0;
      *(undefined1 (*) [16])(puVar6 + 4) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar6 + 6) = ZEXT816(0);
      *puVar6 = 0;
      *(undefined8 **)puVar4 = puVar6;
      puVar6[2] = uVar9;
      *(undefined8 **)(puVar6 + 1) = puVar3;
      piVar2 = (int *)*piRam001e3cf4;
      if ((int *)*piRam001e3cf4 == (int *)0x0) {
        piVar2 = piRam001e3cf4;
      }
      piRam001e3cf4 = piVar2;
      unnamed_function_395(puRam001e3cf8,puVar6);
      iRam001e3cfc = iRam001e3cfc + 1;
      puVar3 = puVar6;
code_r0x804c2035:
      unnamed_function_241(puVar3 + 3,param1);
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F4839   WASM index 4839  Address 0x804c204a */

void unnamed_function_4839(undefined1 (*param1) [16],undefined4 param2)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  undefined8 *param2_00;
  double dVar12;
  longlong lVar13;
  undefined4 *puVar14;
  double dVar15;
  int iVar16;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  ulonglong uStack_38;
  undefined4 auStack_2c [2];
  char cStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 *puStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  iVar8 = unnamed_function_5754(0x1e3c18);
  if ((iVar8 == 0) || (dVar12 = unnamed_function_5753(param2), dVar12 < 0.0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    dVar12 = unnamed_function_5753(param2);
    if (0.0 <= dVar12) {
      dVar15 = FLOOR(dVar12);
    }
    else {
      dVar15 = CEIL(dVar12);
    }
    if (((((dVar15 == dVar12) &&
          (uVar1 = (ulonglong)dVar12, uStack_38 = uVar1, -1 < (longlong)uVar1)) &&
         (uVar9 = (uint)uVar1, uVar9 < uRam001e3ca4)) &&
        ((*(char *)(iRam001e3cac + uVar9) != '\0' && (iRam001e3ca0 != 0)))) &&
       (iVar8 = unnamed_function_5754(iRam001e3ca0 + uVar9 * 0x28), iVar8 != 0)) {
      puVar10 = puRam001e3d04;
      if (uVar1 < uRam001e3ca4) {
        for (; puVar10 != (undefined8 *)0x0; puVar10 = *(undefined8 **)((int)puVar10 + 4)) {
          while ((longlong)uVar1 < (longlong)puVar10[2]) {
            puVar10 = *(undefined8 **)puVar10;
            if (puVar10 == (undefined8 *)0x0) goto code_r0x804c2507;
          }
          if (uVar1 == puVar10[2]) {
            if (puVar10 != (undefined8 *)0x1e3d04) {
              unnamed_function_4812(param1,puVar10 + 3);
              return;
            }
            break;
          }
        }
code_r0x804c2507:
        iVar8 = 0;
        if ((bRam001e3e18 & 1) == 0) {
          unnamed_function_14685(0x174c);
          bRam001e3e18 = 1;
        }
        if ((uVar9 < uRam001e3ca4) && (iVar8 = 0, *(char *)(iRam001e3cac + uVar9) != '\0')) {
          iVar8 = iRam001e3ca0 + uVar9 * 0x28;
        }
        uStack_3c = 0xb;
        uStack_40 = 0x135fee;
        uStack_70 = 0xb00135fee;
        uVar11 = unnamed_function_7014(0x1e3c18,&uStack_70);
        uStack_48 = 0;
        auStack_58 = ZEXT816(0);
        auStack_68 = ZEXT816(0);
        if (iVar8 == 0) {
          iVar8 = 0x1e3df0;
        }
        unnamed_function_4832(param1,iVar8,uVar11,auStack_68);
        unnamed_function_517(auStack_68);
        uVar1 = uStack_38;
        puVar10 = puRam001e3d04;
        if (puRam001e3d04 == (undefined8 *)0x0) {
          puVar5 = (undefined8 *)0x1e3d04;
          puVar6 = (undefined8 *)0x1e3d04;
        }
        else {
          do {
            while (param2_00 = puVar10, puVar5 = param2_00,
                  (longlong)param2_00[2] <= (longlong)uStack_38) {
              if (uStack_38 == param2_00[2]) goto code_r0x804c26cf;
              puVar10 = *(undefined8 **)((int)param2_00 + 4);
              if (*(undefined8 **)((int)param2_00 + 4) == (undefined8 *)0x0) {
                puVar6 = (undefined8 *)((int)param2_00 + 4);
                goto code_r0x804c263b;
              }
            }
            puVar10 = *(undefined8 **)param2_00;
            puVar6 = param2_00;
          } while (*(undefined8 **)param2_00 != (undefined8 *)0x0);
        }
code_r0x804c263b:
        param2_00 = (undefined8 *)export::_Znwm(0x40);
        param2_00[3] = 0;
        *(undefined1 (*) [16])(param2_00 + 4) = ZEXT816(0);
        *(undefined1 (*) [16])(param2_00 + 6) = ZEXT816(0);
        *param2_00 = 0;
        *(undefined8 **)puVar6 = param2_00;
        param2_00[2] = uVar1;
        *(undefined8 **)(param2_00 + 1) = puVar5;
        piVar3 = (int *)*piRam001e3d00;
        if ((int *)*piRam001e3d00 == (int *)0x0) {
          piVar3 = piRam001e3d00;
        }
        piRam001e3d00 = piVar3;
        unnamed_function_395(puRam001e3d04,param2_00);
        iRam001e3d08 = iRam001e3d08 + 1;
code_r0x804c26cf:
        unnamed_function_241(param2_00 + 3,param1);
      }
      else {
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
      }
    }
    else {
      iVar8 = unnamed_function_5749(param2);
      if (iVar8 == 0) {
        dVar12 = unnamed_function_5753(param2);
      }
      else {
        lVar13 = unnamed_function_5751(param2);
        dVar12 = (double)lVar13;
      }
      uVar9 = unnamed_function_5280(dVar12);
      if (cRam001e46c4 == '\0') {
        uVar11 = (undefined4)((ulonglong)dVar12 >> 0x20);
        iVar8 = unnamed_function_5754(0x1e3c18);
        if (((0 < (int)uVar9) && (iVar8 != 0)) &&
           ((uRam001e3ca4 <= uVar9 ||
            (((*(char *)(iRam001e3cac + uVar9) == '\0' || (iRam001e3ca0 == 0)) ||
             (iVar8 = unnamed_function_5754(iRam001e3ca0 + uVar9 * 0x28), iVar8 == 0)))))) {
          puVar14 = puRam001e3d54;
          if (puRam001e3d54 == (undefined4 *)0x0) {
            puVar4 = (undefined4 *)0x1e3d54;
            puVar14 = (undefined4 *)0x1e3d54;
          }
          else {
            do {
              if ((int)puVar14[4] <= (int)uVar9) {
                if (puVar14[4] == uVar9) goto code_r0x804c2432;
                puVar14 = puVar14 + 1;
              }
              puVar14 = (undefined4 *)*puVar14;
              puVar2 = puRam001e3d54;
            } while (puVar14 != (undefined4 *)0x0);
            do {
              while (puVar4 = puVar2, (int)puVar4[4] <= (int)uVar9) {
                if (puVar4[4] == uVar9) goto code_r0x804c226c;
                puVar2 = (undefined4 *)puVar4[1];
                if ((undefined4 *)puVar4[1] == (undefined4 *)0x0) {
                  puVar14 = puVar4 + 1;
                  goto code_r0x804c2210;
                }
              }
              puVar2 = (undefined4 *)*puVar4;
              puVar14 = puVar4;
            } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
          }
code_r0x804c2210:
          puVar10 = (undefined8 *)export::_Znwm(0x14);
          *puVar10 = 0;
          *puVar14 = puVar10;
          *(uint *)(puVar10 + 2) = uVar9;
          *(undefined4 **)(puVar10 + 1) = puVar4;
          piVar3 = (int *)*piRam001e3d50;
          if ((int *)*piRam001e3d50 == (int *)0x0) {
            piVar3 = piRam001e3d50;
          }
          piRam001e3d50 = piVar3;
          unnamed_function_395(puRam001e3d54,puVar10);
          iRam001e3d58 = iRam001e3d58 + 1;
code_r0x804c226c:
          export::_ZNSt3__29to_stringEi(auStack_2c,uVar9);
          puVar10 = (undefined8 *)
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                              (auStack_2c,0,0x168e64,0xe);
          iVar8 = *(int *)(puVar10 + 1);
          uVar7 = *puVar10;
          *(undefined4 *)(puVar10 + 1) = 0;
          *puVar10 = 0;
          uStack_20._4_4_ = (int)((ulonglong)uVar7 >> 0x20);
          uStack_18._3_1_ = (char)((uint)iVar8 >> 0x18);
          iVar16 = (int)uStack_18._3_1_;
          iStack_c = uStack_20._4_4_;
          if (-1 < iVar16) {
            iStack_c = iVar16;
          }
          uStack_20._0_4_ = (undefined8 *)uVar7;
          puStack_10 = (undefined8 *)uStack_20;
          if (-1 < iVar16) {
            puStack_10 = &uStack_20;
          }
          uStack_78 = CONCAT44(iStack_c,puStack_10);
          uStack_20 = uVar7;
          uStack_18 = iVar8;
          unnamed_function_5200(&pcStack_8,&uStack_78);
          iVar8 = 0x191c34;
          auStack_68._8_4_ = 0x1758;
          auStack_68._12_4_ = 0x191c34;
          if (*pcStack_8 == '\x01') {
            if (pcStack_8[1] == '\0') {
              unnamed_function_4840(param1,pcStack_8 + 4);
            }
          }
          else {
            if (*(int *)(pcStack_8 + 0x24) == *(int *)(pcStack_8 + 0x28)) {
              puVar10 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x20,auStack_68);
            }
            else {
              puVar10 = (undefined8 *)
                        (*(int *)(pcStack_8 + 0x20) + *(int *)(pcStack_8 + 0x24) * 0x10);
              *(undefined4 *)((int)puVar10 + 0xc) = 0x191c34;
              *(undefined4 *)(puVar10 + 1) = 0x1758;
              *puVar10 = auStack_68._0_8_;
              puVar10 = puVar10 + 2;
            }
            *(int *)(pcStack_8 + 0x24) = (int)puVar10 - *(int *)(pcStack_8 + 0x20) >> 4;
            iVar8 = auStack_68._12_4_;
          }
          if (*(uint *)(iVar8 + 4) != 0) {
            uVar7 = CONCAT44(uVar11,auStack_68._0_4_);
            (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(uVar7);
            uVar11 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
          if ((piStack_4 != (int *)0x0) &&
             (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(CONCAT44(uVar11,piStack_4));
            iVar8 = piStack_4[2];
            if ((iVar8 == 0) || (piStack_4[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
            }
          }
          if (uStack_18 < 0) {
            unnamed_function_14769((undefined8 *)uStack_20);
          }
          if (cStack_21 < '\0') {
            unnamed_function_14769(auStack_2c[0]);
          }
        }
      }
code_r0x804c2432:
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
  }
  return;
}



/* F4840   WASM index 4840  Address 0x804c26e5 */

void unnamed_function_4840(undefined4 param1,int *param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [20];
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  char cStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [8];
  undefined4 uStack_8;
  int *piStack_4;
  
  if (*param2 - 200U < 100) {
    cStack_28 = '\0';
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    _auStack_10 = ZEXT816(0);
    iVar3 = unnamed_function_5199(param2,&cStack_28,0);
    if ((iVar3 != 0) && (cStack_28 == '\x04')) {
      auStack_80._1_7_ = uStack_27;
      auStack_80[0] = 4;
      auStack_80._8_8_ = uStack_20;
      uStack_70 = uStack_18;
      piStack_6c = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_68 = auStack_10._0_4_;
      piStack_64 = (int *)auStack_10._4_4_;
      if ((int *)auStack_10._4_4_ != (int *)0x0) {
        *(int *)(auStack_10._4_4_ + 4) = *(int *)(auStack_10._4_4_ + 4) + 1;
      }
      uStack_60 = uStack_8;
      piStack_5c = piStack_4;
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      uStack_54 = 1;
      puStack_58 = auStack_80;
      uStack_88 = CONCAT44(1,puStack_58);
      unnamed_function_5755(auStack_50,&uStack_88);
      unnamed_function_4814(auStack_50);
      if ((piStack_2c != (int *)0x0) &&
         (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar3 = piStack_2c[2];
        if ((iVar3 == 0) || (piStack_2c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
        }
      }
      if ((piStack_34 != (int *)0x0) &&
         (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar3 = piStack_34[2];
        if ((iVar3 == 0) || (piStack_34[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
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
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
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
  return;
}



/* F4841   WASM index 4841  Address 0x804c2b14 */

void unnamed_function_4841(undefined1 (*param1) [16],undefined4 param2)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  int iVar2;
  undefined4 param1_00;
  uint uVar3;
  undefined4 *puVar4;
  longlong lVar5;
  double param1_01;
  undefined1 (*pauVar6) [16];
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_4839(auStack_28,param2);
  iVar2 = unnamed_function_5754(auStack_28);
  if (iVar2 == 0) {
    *(undefined8 *)(*param1 + 8) = 0;
    (*param1)[0] = 3;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar4 + 0x17) = 0;
    *puVar4 = 0x174328;
    *(undefined8 *)(puVar4 + 1) = 0;
    *(undefined1 *)(puVar4 + 3) = 0;
    *(undefined4 **)(param1[1] + 4) = puVar4;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined4 **)param1[1] = puVar4 + 3;
  }
  else {
    uStack_2c = 8;
    uStack_30 = 0x143b98;
    uStack_38 = 0x800143b98;
    param1_00 = unnamed_function_7014(auStack_28,&uStack_38);
    iVar2 = unnamed_function_5749(param1_00);
    if (iVar2 == 0) {
      param1_01 = unnamed_function_5753(param1_00);
    }
    else {
      lVar5 = unnamed_function_5751(param1_00);
      param1_01 = (double)lVar5;
    }
    uVar3 = unnamed_function_5280(param1_01);
    in_register_20000004 = (undefined4)((ulonglong)param1_01 >> 0x20);
    if (((((int)uVar3 < 0) || (uRam001e3cbc <= uVar3)) || (*(char *)(iRam001e3cc4 + uVar3) == '\0'))
       || (iRam001e3cb8 == 0)) {
      *(undefined8 *)(*param1 + 8) = 0;
      (*param1)[0] = 3;
      puVar4 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puVar4 + 0x17) = 0;
      *puVar4 = 0x174328;
      *(undefined8 *)(puVar4 + 1) = 0;
      *(undefined1 *)(puVar4 + 3) = 0;
      *(undefined4 **)(param1[1] + 4) = puVar4;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(undefined4 **)param1[1] = puVar4 + 3;
    }
    else {
      pauVar6 = (undefined1 (*) [16])(iRam001e3cb8 + uVar3 * 0x28);
      *param1 = *pauVar6;
      *(undefined4 *)param1[1] = *(undefined4 *)pauVar6[1];
      iVar2 = *(int *)(pauVar6[1] + 4);
      *(int *)(param1[1] + 4) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar6[1] + 8);
      iVar2 = *(int *)(pauVar6[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)pauVar6[2];
      iVar2 = *(int *)(pauVar6[2] + 4);
      *(int *)(param1[2] + 4) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
    }
  }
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



/* F4842   WASM index 4842  Address 0x804c2dff */

void unnamed_function_4842(undefined1 (*param1) [16],undefined4 param2)

{
  int iVar1;
  char *param1_00;
  undefined1 (*pauVar2) [16];
  undefined4 *puVar3;
  ulonglong uVar4;
  longlong param2_00;
  char *******pppppppcVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  char ******ppppppcStack_3c;
  uint uStack_38;
  char ******ppppppcStack_34;
  uint uStack_30;
  char cStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char ******ppppppcStack_20;
  uint uStack_1c;
  char cStack_15;
  char ******ppppppcStack_14;
  uint uStack_10;
  char cStack_9;
  char ******ppppppcStack_8;
  uint uStack_4;
  
  iVar1 = unnamed_function_5754(0x1e3c18);
  if (iVar1 == 0) {
    *(undefined8 *)(*param1 + 8) = 0;
    (*param1)[0] = 3;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar3 + 0x17) = 0;
    *puVar3 = 0x174328;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined1 *)(puVar3 + 3) = 0;
    *(undefined4 **)(param1[1] + 4) = puVar3;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined4 **)param1[1] = puVar3 + 3;
    return;
  }
  uStack_24 = 8;
  uStack_28 = 0x135d19;
  uStack_48 = 0x800135d19;
  param1_00 = (char *)unnamed_function_7014(0x1e3c18,&uStack_48);
  unnamed_function_5761(&ppppppcStack_34,param2);
  if (*param1_00 == '\x04') {
    uVar6 = (uint)cStack_29;
    if (-1 < (int)uVar6) {
      uStack_30 = uVar6;
    }
    if (0xfffffff5 < uStack_30 - 0xb) {
      pppppppcVar5 = (char *******)ppppppcStack_34;
      if (-1 < (int)uVar6) {
        pppppppcVar5 = &ppppppcStack_34;
      }
      if ((uStack_30 < 2) || (*(char *)pppppppcVar5 != '0')) {
        do {
          if (9 < (byte)(*(char *)pppppppcVar5 - 0x30U)) goto code_r0x804c31de;
          pppppppcVar5 = (char *******)((int)pppppppcVar5 + 1);
          uStack_30 = uStack_30 - 1;
        } while (uStack_30 != 0);
        uVar4 = export::
                _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                          (&ppppppcStack_34,0,10);
        if (uVar4 < 0xffffffff) {
          uVar4 = export::
                  _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                            (&ppppppcStack_34,0,10);
          uVar6 = unnamed_function_7011(param1_00);
          if (uVar4 < uVar6) goto code_r0x804c2f8e;
        }
      }
    }
  }
  else {
    ppppppcStack_3c = ppppppcStack_34;
    uStack_38 = uStack_30;
    if (-1 < cStack_29) {
      ppppppcStack_3c = (char ******)&ppppppcStack_34;
      uStack_38 = (int)cStack_29;
    }
    uStack_50 = CONCAT44(uStack_38,ppppppcStack_3c);
    iVar1 = unnamed_function_7015(param1_00,&uStack_50);
    if (iVar1 != 0) {
code_r0x804c2f8e:
      if (cRam001e3e20 == '\0') {
        unnamed_function_14685(0x1759);
        cRam001e3e20 = '\x01';
      }
      if (*param1_00 == '\x04') {
        unnamed_function_5761(&ppppppcStack_20,param2);
        uVar7 = (uint)cStack_15;
        uVar6 = uStack_1c;
        if (-1 < (int)uVar7) {
          uVar6 = uVar7;
        }
        pauVar2 = (undefined1 (*) [16])0x191c48;
        if (0xfffffff5 < uVar6 - 0xb) {
          pppppppcVar5 = (char *******)ppppppcStack_20;
          if (-1 < (int)uVar7) {
            pppppppcVar5 = &ppppppcStack_20;
          }
          if ((uVar6 < 2) || (pauVar2 = (undefined1 (*) [16])0x191c48, *(char *)pppppppcVar5 != '0')
             ) {
            do {
              pauVar2 = (undefined1 (*) [16])0x191c48;
              if (9 < (byte)(*(char *)pppppppcVar5 - 0x30U)) goto code_r0x804c30d8;
              pppppppcVar5 = (char *******)((int)pppppppcVar5 + 1);
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
            uVar4 = export::
                    _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                              (&ppppppcStack_20,0,10);
            pauVar2 = (undefined1 (*) [16])0x191c48;
            if (uVar4 < 0xffffffff) {
              param2_00 = export::
                          _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                                    (&ppppppcStack_20,0,10);
              if (*param1_00 == '\x04') {
                if (param2_00 < 0) {
                  pauVar2 = (undefined1 (*) [16])unnamed_function_7012(param1_00,0xffffffff);
                }
                else {
                  pauVar2 = (undefined1 (*) [16])unnamed_function_7012(param1_00,(int)param2_00);
                }
              }
              else {
                export::_ZNSt3__29to_stringEx(&ppppppcStack_14,param2_00);
                ppppppcStack_8 = ppppppcStack_14;
                uStack_4 = uStack_10;
                if (-1 < cStack_9) {
                  ppppppcStack_8 = (char ******)&ppppppcStack_14;
                  uStack_4 = (int)cStack_9;
                }
                uStack_60 = CONCAT44(uStack_4,ppppppcStack_8);
                pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_60);
                if (cStack_9 < '\0') {
                  unnamed_function_14769(ppppppcStack_14);
                }
              }
            }
          }
        }
code_r0x804c30d8:
        if (cStack_15 < '\0') {
          unnamed_function_14769(ppppppcStack_20);
        }
      }
      else {
        unnamed_function_5761(&ppppppcStack_14,param2);
        ppppppcStack_20 = ppppppcStack_14;
        uStack_1c = uStack_10;
        if (-1 < cStack_9) {
          ppppppcStack_20 = (char ******)&ppppppcStack_14;
          uStack_1c = (int)cStack_9;
        }
        uStack_58 = CONCAT44(uStack_1c,ppppppcStack_20);
        pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_58);
        if (cStack_9 < '\0') {
          unnamed_function_14769(ppppppcStack_14);
        }
      }
      *param1 = *pauVar2;
      *(undefined4 *)param1[1] = *(undefined4 *)pauVar2[1];
      iVar1 = *(int *)(pauVar2[1] + 4);
      *(int *)(param1[1] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar2[1] + 8);
      iVar1 = *(int *)(pauVar2[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)pauVar2[2];
      iVar1 = *(int *)(pauVar2[2] + 4);
      *(int *)(param1[2] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      goto code_r0x804c323a;
    }
  }
code_r0x804c31de:
  *(undefined8 *)(*param1 + 8) = 0;
  (*param1)[0] = 3;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar3 + 0x17) = 0;
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  *(undefined1 *)(puVar3 + 3) = 0;
  *(undefined4 **)(param1[1] + 4) = puVar3;
  *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
  *(undefined4 **)param1[1] = puVar3 + 3;
code_r0x804c323a:
  if (cStack_29 < '\0') {
    unnamed_function_14769(ppppppcStack_34);
  }
  return;
}



/* F4843   WASM index 4843  Address 0x804c325e */

void unnamed_function_4843(undefined4 param1,char *param2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  double dVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_28 [8];
  longlong lStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  dVar4 = *(double *)(param2 + 8);
  cVar1 = *param2;
  if ((cVar1 != '\x02') || (dVar4 != 1.0)) {
    if ((cVar1 != '\x02') || (dVar4 != 2.0)) {
      uVar5 = 0x40200000;
      if (dVar4 != 3.0) {
        uVar5 = 0xbff00000;
      }
      if (cVar1 != '\x02') {
        uVar5 = 0xbff00000;
      }
    }
    else {
      uVar5 = 0x401c0000;
    }
  }
  else {
    uVar5 = 0x40180000;
  }
  uStack_18 = 0;
  lStack_20 = (ulonglong)uVar5 << 0x20;
  auStack_28[0] = 2;
  _auStack_10 = ZEXT816(0);
  unnamed_function_4842(param1,auStack_28);
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar3 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar2 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F4844   WASM index 4844  Address 0x804c3430 */

void unnamed_function_4844(undefined4 param1,char *param2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  double dVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_28 [8];
  longlong lStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  dVar4 = *(double *)(param2 + 8);
  cVar1 = *param2;
  if ((cVar1 != '\x02') || (dVar4 != 0.0)) {
    if ((cVar1 != '\x02') || (dVar4 != 1.0)) {
      uVar5 = 0x402e0000;
      if (dVar4 != 2.0) {
        uVar5 = 0xbff00000;
      }
      if (cVar1 != '\x02') {
        uVar5 = 0xbff00000;
      }
    }
    else {
      uVar5 = 0x402c0000;
    }
  }
  else {
    uVar5 = 0x402a0000;
  }
  uStack_18 = 0;
  lStack_20 = (ulonglong)uVar5 << 0x20;
  auStack_28[0] = 2;
  _auStack_10 = ZEXT816(0);
  unnamed_function_4842(param1,auStack_28);
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar3 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar2 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F4845   WASM index 4845  Address 0x804c3602 */

void unnamed_function_4845(int *param1,int *param2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  piVar6 = (int *)param2[1];
  piVar2 = param2;
  if ((int *)param2[1] == (int *)0x0) {
    do {
      piVar4 = (int *)piVar2[2];
      bVar1 = piVar2 != (int *)*piVar4;
      piVar2 = piVar4;
    } while (bVar1);
  }
  else {
    do {
      piVar4 = piVar6;
      piVar6 = (int *)*piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
  }
  if (param2 == (int *)*param1) {
    *param1 = (int)piVar4;
  }
  param1[2] = param1[2] + -1;
  unnamed_function_867(param1[1],param2);
  iVar3 = param2[5];
  if (iVar3 != 0) {
    iVar5 = iVar3;
    if (param2[6] != 0) {
      iVar5 = param2[6] << 3;
      do {
        piVar6 = *(int **)(iVar5 + iVar3 + -4);
        if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar7 = piVar6[2];
          if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        iVar5 = iVar5 + -8;
      } while (iVar5 != 0);
      iVar5 = param2[5];
    }
    param2[6] = iVar3 - iVar5 >> 3;
    unnamed_function_14769(iVar5);
  }
  unnamed_function_14769(param2);
  return;
}



/* F4846   WASM index 4846  Address 0x804c370f */

undefined4 unnamed_function_4846(undefined4 param1,undefined4 param2)

{
  int iVar1;
  char *pcVar2;
  int param3;
  uint uVar3;
  int *piVar4;
  int *param1_00;
  uint param2_00;
  int iVar5;
  
  param2_00 = 0;
  iVar1 = unnamed_function_7011(param1);
  if (iVar1 != 0) {
    do {
      pcVar2 = (char *)unnamed_function_7012(param1,param2_00);
      if (*pcVar2 == '\x03') {
        pcVar2 = (char *)unnamed_function_7012(param1,param2_00);
        piVar4 = (int *)0x1c0b90;
        if (*pcVar2 == '\x03') {
          piVar4 = *(int **)(pcVar2 + 0x10);
        }
        param3 = unnamed_function_14745(param2);
        iVar5 = (int)*(char *)((int)piVar4 + 0xb);
        iVar1 = piVar4[1];
        if (-1 < iVar5) {
          iVar1 = iVar5;
        }
        if (param3 == iVar1) {
          if (param3 == -1) {
            unnamed_function_655();
            do {
              halt_trap();
            } while( true );
          }
          param1_00 = (int *)*piVar4;
          if (-1 < iVar5) {
            param1_00 = piVar4;
          }
          iVar1 = unnamed_function_14743(param1_00,param2,param3);
          if (iVar1 == 0) {
            return param2_00;
          }
        }
      }
      uVar3 = unnamed_function_7011(param1);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar3);
  }
  return 0xffffffff;
}



/* F4847_data_mission_data_loadMissionXdt   WASM index 4847  Address 0x804c37a7 */

void unnamed_function_4847(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined8 uStack_28;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  int *piStack_c;
  undefined8 uStack_8;
  
  unnamed_function_4810(auStack_10);
  iStack_14 = 0x191c70;
  uStack_18 = 0x175a;
  unnamed_function_2900(&uStack_8,auStack_10,auStack_20);
  uStack_28 = uStack_8;
  unnamed_function_5366(param1,&uStack_28);
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
  }
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piStack_c[2];
    if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  return;
}



/* F4848_data_mission_data_missionXdtLoaded   WASM index 4848  Address 0x804c3865 */

void unnamed_function_4848(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  
  uVar1 = unnamed_function_5754(0x1e3c18);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F4849_data_mission_data_ensureTasks   WASM index 4849  Address 0x804c38a1 */

void unnamed_function_4849(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined1 (*pauVar1) [16];
  char *pcVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 *param1_00;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  double dVar12;
  int iVar13;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  char *pcStack_38;
  int *piStack_34;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  int iStack_18;
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  pauVar1 = (undefined1 (*) [16])unnamed_function_7012(param3,0);
  pcVar2 = (char *)unnamed_function_7012(param3,1);
  if (*pcVar2 == '\0') {
    dVar12 = 4000.0;
  }
  else {
    uVar6 = unnamed_function_7012(param3,1);
    dVar12 = unnamed_function_5753(uVar6);
  }
  puVar3 = (undefined4 *)export::_Znwm(0x68);
  *puVar3 = 0x17430c;
  *(undefined8 *)(puVar3 + 1) = 0;
  puVar5 = puVar3 + 4;
  memory_fill(0,0x58,0,puVar5);
  puStack_8 = puVar5;
  puStack_4 = puVar3;
  unnamed_function_4810(&pcStack_38);
  puVar3[1] = puVar3[1] + 1;
  auStack_30 = *pauVar1;
  uVar6 = *(undefined4 *)pauVar1[1];
  piVar7 = *(int **)(pauVar1[1] + 4);
  if (piVar7 != (int *)0x0) {
    piVar7[1] = piVar7[1] + 1;
  }
  uVar8 = *(undefined4 *)(pauVar1[1] + 8);
  piVar9 = *(int **)(pauVar1[1] + 0xc);
  if (piVar9 != (int *)0x0) {
    piVar9[1] = piVar9[1] + 1;
  }
  uVar10 = *(undefined4 *)pauVar1[2];
  piVar11 = *(int **)(pauVar1[2] + 4);
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  iStack_3c = 0x191e40;
  uStack_40 = 0x1750;
  puStack_48 = (undefined4 *)export::_Znwm(0x38);
  puStack_48[1] = puVar3;
  *puStack_48 = puVar5;
  puStack_48[7] = piVar7;
  puStack_48[6] = uVar6;
  *(undefined1 (*) [16])(puStack_48 + 2) = auStack_30;
  if (piVar7 != (int *)0x0) {
    piVar7[1] = piVar7[1] + 1;
  }
  puStack_48[9] = piVar9;
  puStack_48[8] = uVar8;
  if (piVar9 != (int *)0x0) {
    piVar9[1] = piVar9[1] + 1;
  }
  puStack_48[0xb] = piVar11;
  puStack_48[10] = uVar10;
  if (piVar11 == (int *)0x0) {
    *(double *)(puStack_48 + 0xc) = dVar12;
  }
  else {
    piVar11[1] = piVar11[1] + 1;
    *(double *)(puStack_48 + 0xc) = dVar12;
    iVar13 = piVar11[1];
    piVar11[1] = iVar13 + -1;
    if (iVar13 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
  }
  if ((piVar9 != (int *)0x0) && (iVar13 = piVar9[1], piVar9[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar13 = piVar9[2];
    if ((iVar13 == 0) || (piVar9[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if ((piVar7 != (int *)0x0) && (iVar13 = piVar7[1], piVar7[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar13 = piVar7[2];
    if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  pcVar2 = pcStack_38;
  if (*pcStack_38 == '\x01') {
    if (pcStack_38[1] == '\0') {
      (**(code **)((ulonglong)uStack_40 * 4))(&puStack_48,pcStack_38 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_38 + 0x40) == *(int *)(pcStack_38 + 0x44)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_38 + 0x3c,&puStack_48);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_38 + 0x3c) + *(int *)(pcStack_38 + 0x40) * 0x10);
      *puVar4 = CONCAT44(uStack_44,puStack_48);
      *(uint *)(puVar4 + 1) = uStack_40;
      *(int *)((int)puVar4 + 0xc) = iStack_3c;
      if (*(int *)(iStack_3c + 4) != 0) {
        uStack_40 = 0;
        iStack_3c = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar2 + 0x40) = (int)puVar4 - *(int *)(pcVar2 + 0x3c) >> 4;
  }
  puVar3[1] = puVar3[1] + 1;
  iVar13 = 0x191e50;
  iStack_4c = 0x191e50;
  uStack_50 = 0x1751;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar3;
  *param1_00 = puVar5;
  puStack_58 = param1_00;
  if (*pcStack_38 == '\x01') {
    if (pcStack_38[1] == '\x01') {
      if (pcStack_38[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_20,*(undefined4 *)(pcStack_38 + 0x30),*(undefined4 *)(pcStack_38 + 0x34))
        ;
      }
      else {
        iStack_18 = *(int *)(pcStack_38 + 0x38);
        uStack_20 = *(undefined8 *)(pcStack_38 + 0x30);
      }
      unnamed_function_244(param1_00,&uStack_20);
      if (iStack_18 < 0) {
        unnamed_function_14769((undefined4)uStack_20);
      }
    }
  }
  else {
    if (*(int *)(pcStack_38 + 0x4c) == *(int *)(pcStack_38 + 0x50)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_38 + 0x48,&puStack_58);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_38 + 0x48) + *(int *)(pcStack_38 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x191e50;
      *puVar4 = CONCAT44(uStack_54,param1_00);
      *(undefined4 *)(puVar4 + 1) = 0x1751;
      iStack_4c = 0x1743cc;
      uStack_50 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcStack_38 + 0x4c) = (int)puVar4 - *(int *)(pcStack_38 + 0x48) >> 4;
    iVar13 = iStack_4c;
  }
  if (*(uint *)(iVar13 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar13 + 4) * 4))(puStack_58);
  }
  if (*(uint *)(iStack_3c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(puStack_48);
  }
  if ((piStack_34 != (int *)0x0) &&
     (iVar13 = piStack_34[1], piStack_34[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar13 = piStack_34[2];
    if ((iVar13 == 0) || (piStack_34[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  uStack_10 = CONCAT44(puStack_4,puStack_8);
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F4850_data_mission_data_ensureMissions   WASM index 4850  Address 0x804c3dba */

void unnamed_function_4850(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  char *pcVar1;
  undefined4 param1_00;
  double param3_00;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param2_00 = unnamed_function_7012(param3,0);
  pcVar1 = (char *)unnamed_function_7012(param3,1);
  if (*pcVar1 == '\0') {
    param3_00 = 6000.0;
  }
  else {
    param1_00 = unnamed_function_7012(param3,1);
    param3_00 = unnamed_function_5753(param1_00);
  }
  unnamed_function_4826(&uStack_8,param2_00,param3_00);
  uStack_10 = uStack_8;
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F4851_data_mission_data_missionKnown   WASM index 4851  Address 0x804c3e0f */

void unnamed_function_4851(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 param1_00;
  int iVar2;
  longlong lVar3;
  double param1_01;
  int *piVar4;
  
  uVar1 = 0;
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
  piVar4 = (int *)iRam001e3d24;
  do {
    if (piVar4 == (int *)0x0) {
code_r0x804c3e7c:
      *(undefined8 *)(param1 + 0x10) = 0;
      *(undefined8 *)(param1 + 8) = uVar1;
      *param1 = 1;
      *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
      return;
    }
    if (piVar4[4] <= iVar2) {
      if (iVar2 == piVar4[4]) {
        uVar1 = 0x3ff0000000000000;
        goto code_r0x804c3e7c;
      }
      piVar4 = piVar4 + 1;
    }
    piVar4 = (int *)*piVar4;
  } while( true );
}



/* F4852_data_mission_data_knownTaskIndexes   WASM index 4852  Address 0x804c3eab */

void unnamed_function_4852(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_4829(param1);
  return;
}



/* F4853_data_mission_data_taskCount   WASM index 4853  Address 0x804c3eb3 */

void unnamed_function_4853(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  double dVar1;
  int iVar2;
  
  iVar2 = unnamed_function_5754(0x1e3c18);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  dVar1 = (double)iRam001e3c44;
  if (iVar2 == 0) {
    dVar1 = 0.0;
  }
  *(double *)(param1 + 8) = dVar1;
  return;
}



/* F4854_data_mission_data_taskCol   WASM index 4854  Address 0x804c3f00 */

void unnamed_function_4854(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 param2_01;
  undefined4 auStack_c [2];
  char cStack_1;
  
  param2_00 = unnamed_function_7012(param3,0);
  param2_01 = unnamed_function_7012(param3,1);
  unnamed_function_5761(auStack_c,param2_01);
  unnamed_function_4830(param1,param2_00,auStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  return;
}



/* F4855_data_mission_data_taskAt   WASM index 4855  Address 0x804c3f51 */

void unnamed_function_4855(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4831(param1,param2_00);
  return;
}



/* F4856_data_mission_data_taskById   WASM index 4856  Address 0x804c3f60 */

void unnamed_function_4856(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4833(param1,param2_00);
  return;
}



/* F4857_data_mission_data_missionStr   WASM index 4857  Address 0x804c3f6f */

void unnamed_function_4857(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4836(param1,param2_00);
  return;
}



/* F4858_data_mission_data_journalAt   WASM index 4858  Address 0x804c3f7e */

void unnamed_function_4858(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4837(param1,param2_00);
  return;
}



/* F4859_data_mission_data_rewardAt   WASM index 4859  Address 0x804c3f8d */

void unnamed_function_4859(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4838(param1,param2_00);
  return;
}



/* F4860_data_mission_data_rewardCount   WASM index 4860  Address 0x804c3f9c */

void unnamed_function_4860(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  double dVar1;
  int iVar2;
  
  iVar2 = unnamed_function_5754(0x1e3c18);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  dVar1 = (double)iRam001e3c8c;
  if (iVar2 == 0) {
    dVar1 = 0.0;
  }
  *(double *)(param1 + 8) = dVar1;
  return;
}



/* F4861_data_mission_data_questItem   WASM index 4861  Address 0x804c3fe9 */

void unnamed_function_4861(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4839(param1,param2_00);
  return;
}



/* F4862_data_mission_data_questItemName   WASM index 4862  Address 0x804c3ff8 */

void unnamed_function_4862(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4841(param1,param2_00);
  return;
}



/* F4863_data_mission_data_questItemComment   WASM index 4863  Address 0x804c4008 */

void unnamed_function_4863(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  longlong lVar6;
  double param1_00;
  undefined1 (*pauVar7) [16];
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uVar2 = unnamed_function_7012(param3,0);
  unnamed_function_4839(auStack_28,uVar2);
  iVar3 = unnamed_function_5754(auStack_28);
  if (iVar3 == 0) {
    *(undefined8 *)(*param1 + 8) = 0;
    (*param1)[0] = 3;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar5 + 0x17) = 0;
    *puVar5 = 0x174328;
    *(undefined8 *)(puVar5 + 1) = 0;
    *(undefined1 *)(puVar5 + 3) = 0;
    *(undefined4 **)(param1[1] + 4) = puVar5;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined4 **)param1[1] = puVar5 + 3;
  }
  else {
    uStack_2c = 8;
    uStack_30 = 0x143b98;
    uStack_38 = 0x800143b98;
    uVar2 = unnamed_function_7014(auStack_28,&uStack_38);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      param1_00 = unnamed_function_5753(uVar2);
    }
    else {
      lVar6 = unnamed_function_5751(uVar2);
      param1_00 = (double)lVar6;
    }
    uVar4 = unnamed_function_5280(param1_00);
    in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
    if (((((int)uVar4 < 0) || (uRam001e3cd4 <= uVar4)) || (*(char *)(iRam001e3cdc + uVar4) == '\0'))
       || (iRam001e3cd0 == 0)) {
      *(undefined8 *)(*param1 + 8) = 0;
      (*param1)[0] = 3;
      puVar5 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puVar5 + 0x17) = 0;
      *puVar5 = 0x174328;
      *(undefined8 *)(puVar5 + 1) = 0;
      *(undefined1 *)(puVar5 + 3) = 0;
      *(undefined4 **)(param1[1] + 4) = puVar5;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(undefined4 **)param1[1] = puVar5 + 3;
    }
    else {
      pauVar7 = (undefined1 (*) [16])(iRam001e3cd0 + uVar4 * 0x28);
      *param1 = *pauVar7;
      *(undefined4 *)param1[1] = *(undefined4 *)pauVar7[1];
      iVar3 = *(int *)(pauVar7[1] + 4);
      *(int *)(param1[1] + 4) = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar7[1] + 8);
      iVar3 = *(int *)(pauVar7[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)pauVar7[2];
      iVar3 = *(int *)(pauVar7[2] + 4);
      *(int *)(param1[2] + 4) = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
    }
  }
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



/* F4864_data_mission_data_questItemIcon   WASM index 4864  Address 0x804c42fc */

void unnamed_function_4864(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined4 uVar2;
  int iVar3;
  char *param1_00;
  undefined4 param1_01;
  undefined1 *puVar4;
  longlong lVar5;
  double param1_02;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined4 uVar16;
  int *piVar17;
  undefined8 uVar18;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined3 uStack_ac;
  undefined4 ***pppuStack_a8;
  int iStack_a4;
  undefined1 uStack_a0;
  undefined2 uStack_9f;
  char cStack_9d;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined1 uStack_70;
  undefined4 uStack_6f;
  undefined3 uStack_6b;
  undefined8 uStack_68;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 ***pppuStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  uVar6 = 0;
  piVar11 = (int *)0x0;
  piVar7 = (int *)0x0;
  piVar9 = (int *)0x0;
  uVar10 = 0;
  uVar8 = 0;
  uVar12 = 0;
  uVar14 = 0;
  uVar16 = 0;
  uVar18 = 0;
  uVar2 = unnamed_function_7012(param3,0);
  unnamed_function_4839(auStack_30,uVar2);
  iVar3 = unnamed_function_5754(auStack_30);
  if (iVar3 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_34 = 0xe;
    uStack_38 = 0x134e46;
    uStack_b8 = 0xe00134e46;
    param1_00 = (char *)unnamed_function_7014(0x1e3c18,&uStack_b8);
    uStack_3c = 4;
    uStack_40 = 0x13a0d4;
    uStack_c0 = 0x40013a0d4;
    uVar2 = unnamed_function_7014(auStack_30,&uStack_c0);
    iVar3 = unnamed_function_5749(uVar2);
    if (iVar3 == 0) {
      param1_02 = unnamed_function_5753(uVar2);
    }
    else {
      lVar5 = unnamed_function_5751(uVar2);
      param1_02 = (double)lVar5;
    }
    iVar3 = unnamed_function_5280(param1_02);
    in_register_20000004 = (undefined4)((ulonglong)param1_02 >> 0x20);
    if (*param1_00 == '\x04') {
      if (iVar3 < 0) {
        uVar2 = unnamed_function_7012(param1_00,0xffffffff);
      }
      else {
        uVar2 = unnamed_function_7012(param1_00,iVar3);
      }
    }
    else {
      export::_ZNSt3__29to_stringEx(&pppuStack_a8,(longlong)iVar3);
      uStack_8 = (undefined4 ****)pppuStack_a8;
      iStack_4 = iStack_a4;
      if (-1 < cStack_9d) {
        uStack_8 = &pppuStack_a8;
        iStack_4 = (int)cStack_9d;
      }
      uStack_c8 = CONCAT44(iStack_4,uStack_8);
      uVar2 = unnamed_function_7014(param1_00,&uStack_c8);
      if (cStack_9d < '\0') {
        unnamed_function_14769(pppuStack_a8);
      }
    }
    iVar3 = unnamed_function_5754(uVar2);
    if (iVar3 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      param1_01 = unnamed_function_7012(uVar2,0);
      iVar3 = unnamed_function_5754(param1_01);
      if (iVar3 == 0) {
        uStack_a0 = 2;
      }
      else {
        puVar4 = (undefined1 *)unnamed_function_7012(uVar2,0);
        uStack_8._0_3_ = (undefined3)*(undefined4 *)(puVar4 + 1);
        uStack_8._3_1_ = (undefined1)*(undefined4 *)(puVar4 + 4);
        iStack_4._0_3_ = (undefined3)((uint)*(undefined4 *)(puVar4 + 4) >> 8);
        uVar6 = *(undefined4 *)(puVar4 + 0x10);
        uVar18 = *(undefined8 *)(puVar4 + 8);
        uStack_a0 = *puVar4;
        piVar7 = *(int **)(puVar4 + 0x14);
        if (piVar7 != (int *)0x0) {
          piVar7[1] = piVar7[1] + 1;
        }
        uVar8 = *(undefined4 *)(puVar4 + 0x18);
        piVar9 = *(int **)(puVar4 + 0x1c);
        if (piVar9 != (int *)0x0) {
          piVar9[1] = piVar9[1] + 1;
        }
        uVar10 = *(undefined4 *)(puVar4 + 0x20);
        piVar11 = *(int **)(puVar4 + 0x24);
        if (piVar11 == (int *)0x0) {
          piVar11 = (int *)0x0;
        }
        else {
          piVar11[1] = piVar11[1] + 1;
        }
      }
      pppuStack_a8 = (undefined4 ****)0x1380da;
      uStack_9f = SUB42(uStack_8,0);
      cStack_9d = (char)((uint)uStack_8 >> 0x10);
      uStack_9c = CONCAT31((undefined3)iStack_4,uStack_8._3_1_);
      if (piVar7 != (int *)0x0) {
        piVar7[1] = piVar7[1] + 1;
      }
      if (piVar9 != (int *)0x0) {
        piVar9[1] = piVar9[1] + 1;
      }
      if (piVar11 != (int *)0x0) {
        piVar11[1] = piVar11[1] + 1;
      }
      piVar1 = (int *)0x0;
      uStack_98 = uVar18;
      uStack_90 = uVar6;
      piStack_8c = piVar7;
      uStack_88 = uVar8;
      piStack_84 = piVar9;
      uStack_80 = uVar10;
      piStack_7c = piVar11;
      uVar6 = unnamed_function_7012(uVar2,1);
      iVar3 = unnamed_function_5754(uVar6);
      if (iVar3 == 0) {
        uStack_70 = 2;
        uStack_68 = 0;
        piVar13 = (int *)0x0;
        piVar15 = (int *)0x0;
        piVar1 = (int *)0x0;
      }
      else {
        puVar4 = (undefined1 *)unnamed_function_7012(uVar2,1);
        uStack_b0._0_3_ = (undefined3)*(undefined4 *)(puVar4 + 1);
        uStack_b0._3_1_ = (undefined1)*(undefined4 *)(puVar4 + 4);
        uStack_ac = (undefined3)((uint)*(undefined4 *)(puVar4 + 4) >> 8);
        uVar12 = *(undefined4 *)(puVar4 + 0x10);
        uStack_68 = *(undefined8 *)(puVar4 + 8);
        uStack_70 = *puVar4;
        piVar13 = *(int **)(puVar4 + 0x14);
        if (piVar13 != (int *)0x0) {
          piVar13[1] = piVar13[1] + 1;
        }
        uVar14 = *(undefined4 *)(puVar4 + 0x18);
        piVar15 = *(int **)(puVar4 + 0x1c);
        if (piVar15 != (int *)0x0) {
          piVar15[1] = piVar15[1] + 1;
        }
        uVar16 = *(undefined4 *)(puVar4 + 0x20);
        piVar17 = *(int **)(puVar4 + 0x24);
        if (piVar17 != (int *)0x0) {
          piVar17[1] = piVar17[1] + 1;
          piVar1 = piVar17;
        }
      }
      uStack_78 = 0x142d40;
      uStack_6f = uStack_b0;
      uStack_6b = uStack_ac;
      if (piVar13 != (int *)0x0) {
        piVar13[1] = piVar13[1] + 1;
      }
      if (piVar15 != (int *)0x0) {
        piVar15[1] = piVar15[1] + 1;
      }
      if (piVar1 != (int *)0x0) {
        piVar1[1] = piVar1[1] + 1;
      }
      uStack_44 = 2;
      pppuStack_48 = &pppuStack_a8;
      uStack_d0 = CONCAT44(2,pppuStack_48);
      uStack_60 = uVar12;
      piStack_5c = piVar13;
      uStack_58 = uVar14;
      piStack_54 = piVar15;
      uStack_50 = uVar16;
      piStack_4c = piVar1;
      unnamed_function_5756(param1,&uStack_d0);
      piVar17 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,piStack_4c);
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
        iVar3 = piVar17[2];
        if ((iVar3 == 0) || (piVar17[2] = iVar3 + -1, iVar3 == 0)) {
          uVar18 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar18);
          in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
        }
      }
      piVar17 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,piStack_54);
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
        iVar3 = piVar17[2];
        if ((iVar3 == 0) || (piVar17[2] = iVar3 + -1, iVar3 == 0)) {
          uVar18 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar18);
          in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
        }
      }
      piVar17 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
        iVar3 = piVar17[2];
        if ((iVar3 == 0) || (piVar17[2] = iVar3 + -1, iVar3 == 0)) {
          uVar18 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar18);
          in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
        }
      }
      piVar17 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,piStack_7c);
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
        iVar3 = piVar17[2];
        if ((iVar3 == 0) || (piVar17[2] = iVar3 + -1, iVar3 == 0)) {
          uVar18 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar18);
          in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
        }
      }
      piVar17 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar3 = piStack_84[1], piStack_84[1] = iVar3 + -1, iVar3 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,piStack_84);
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
        iVar3 = piVar17[2];
        if ((iVar3 == 0) || (piVar17[2] = iVar3 + -1, iVar3 == 0)) {
          uVar18 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar18);
          in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
        }
      }
      piVar17 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar3 = piStack_8c[1], piStack_8c[1] = iVar3 + -1, iVar3 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,piStack_8c);
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
        iVar3 = piVar17[2];
        if ((iVar3 == 0) || (piVar17[2] = iVar3 + -1, iVar3 == 0)) {
          uVar18 = CONCAT44(in_register_20000004,piVar17);
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar18);
          in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
        }
      }
      if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          uVar18 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar18);
          in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
        }
      }
      if ((piVar15 != (int *)0x0) && (iVar3 = piVar15[1], piVar15[1] = iVar3 + -1, iVar3 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
        iVar3 = piVar15[2];
        if ((iVar3 == 0) || (piVar15[2] = iVar3 + -1, iVar3 == 0)) {
          uVar18 = CONCAT44(in_register_20000004,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar18);
          in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
        }
      }
      if ((piVar13 != (int *)0x0) && (iVar3 = piVar13[1], piVar13[1] = iVar3 + -1, iVar3 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
        iVar3 = piVar13[2];
        if ((iVar3 == 0) || (piVar13[2] = iVar3 + -1, iVar3 == 0)) {
          uVar18 = CONCAT44(in_register_20000004,piVar13);
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar18);
          in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
        }
      }
      if ((piVar11 != (int *)0x0) && (iVar3 = piVar11[1], piVar11[1] = iVar3 + -1, iVar3 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
        iVar3 = piVar11[2];
        if ((iVar3 == 0) || (piVar11[2] = iVar3 + -1, iVar3 == 0)) {
          uVar18 = CONCAT44(in_register_20000004,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar18);
          in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
        }
      }
      if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
        iVar3 = piVar9[2];
        if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
          uVar18 = CONCAT44(in_register_20000004,piVar9);
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar18);
          in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
        }
      }
      if ((piVar7 != (int *)0x0) && (iVar3 = piVar7[1], piVar7[1] = iVar3 + -1, iVar3 == 0)) {
        uVar18 = CONCAT44(in_register_20000004,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar18);
        in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
        iVar3 = piVar7[2];
        if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
          uVar18 = CONCAT44(in_register_20000004,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar18);
          in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
        }
      }
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar18 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar3 = piStack_c[2];
    if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar18 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar18);
    in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar3 = piStack_14[2];
    if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
      uVar18 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar18);
      in_register_20000004 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_1c));
    iVar3 = piStack_1c[2];
    if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  return;
}



/* F4865_data_mission_data_messageStr   WASM index 4865  Address 0x804c4c35 */

void unnamed_function_4865(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4842(param1,param2_00);
  return;
}



/* F4866_data_mission_data_guideRow   WASM index 4866  Address 0x804c4c45 */

void unnamed_function_4866(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  char *param1_00;
  undefined4 param3_00;
  longlong lVar6;
  double param1_01;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  uVar3 = unnamed_function_7012(param3,0);
  iVar4 = unnamed_function_5754(0x1e3c18);
  if (iVar4 != 0) {
    uStack_c = 6;
    uStack_10 = 0x135d4c;
    uStack_50 = 0x600135d4c;
    uVar5 = unnamed_function_7014(0x1e3c18,&uStack_50);
    iVar4 = unnamed_function_5754(uVar5);
    if (iVar4 != 0) {
      uStack_14 = 6;
      uStack_18 = 0x135d4c;
      uStack_58 = 0x600135d4c;
      param1_00 = (char *)unnamed_function_7014(0x1e3c18,&uStack_58);
      iVar4 = unnamed_function_5749(uVar3);
      if (iVar4 == 0) {
        param1_01 = unnamed_function_5753(uVar3);
      }
      else {
        lVar6 = unnamed_function_5751(uVar3);
        param1_01 = (double)lVar6;
      }
      iVar4 = unnamed_function_5280(param1_01);
      uVar3 = (undefined4)((ulonglong)param1_01 >> 0x20);
      if (*param1_00 == '\x04') {
        if (iVar4 < 0) {
          uVar5 = unnamed_function_7012(param1_00,0xffffffff);
        }
        else {
          uVar5 = unnamed_function_7012(param1_00,iVar4);
        }
      }
      else {
        export::_ZNSt3__29to_stringEx(auStack_48,(longlong)iVar4);
        iVar4 = (int)auStack_48[0xb];
        iStack_4 = auStack_48._4_4_;
        if (-1 < iVar4) {
          iStack_4 = iVar4;
        }
        puStack_8 = (undefined1 *)auStack_48._0_4_;
        if (-1 < iVar4) {
          puStack_8 = auStack_48;
        }
        uStack_60 = CONCAT44(iStack_4,puStack_8);
        uVar5 = unnamed_function_7014(param1_00,&uStack_60);
        if (auStack_48[0xb] < '\0') {
          unnamed_function_14769(auStack_48._0_4_);
        }
      }
      iVar4 = unnamed_function_5754(uVar5);
      if (iVar4 == 0) {
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
        return;
      }
      uStack_1c = 0xb;
      uStack_20 = 0x13602a;
      uStack_68 = 0xb0013602a;
      param3_00 = unnamed_function_7014(0x1e3c18,&uStack_68);
      uStack_28 = 0;
      _auStack_38 = ZEXT816(0);
      auStack_48 = ZEXT816(0);
      unnamed_function_4832(param1,uVar5,param3_00,auStack_48);
      piVar1 = uStack_28._4_4_;
      if ((uStack_28._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,uStack_28._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_2c);
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar5 = auStack_38._4_4_;
      if ((int *)auStack_38._4_4_ == (int *)0x0) {
        return;
      }
      iVar4 = *(int *)(auStack_38._4_4_ + 4);
      *(int *)(auStack_38._4_4_ + 4) = iVar4 + -1;
      if (iVar4 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))
                (CONCAT44(uVar3,auStack_38._4_4_));
      iVar4 = *(int *)(uVar5 + 8);
      if ((iVar4 != 0) && (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F4867_data_mission_data_guideStr   WASM index 4867  Address 0x804c4f60 */

void unnamed_function_4867(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  undefined4 param1_01;
  undefined4 *puVar2;
  char *param1_02;
  uint param2_00;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  longlong lVar5;
  double param1_03;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 ******ppppppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 ******ppppppuStack_8;
  int iStack_4;
  
  param1_00 = unnamed_function_7012(param3,0);
  iVar1 = unnamed_function_5754(0x1e3c18);
  if (iVar1 != 0) {
    uStack_18 = 0xc;
    uStack_1c = 0x135473;
    uStack_30 = 0xc00135473;
    param1_01 = unnamed_function_7014(0x1e3c18,&uStack_30);
    iVar1 = unnamed_function_5754(param1_01);
    if (iVar1 != 0) {
      uStack_20 = 0xc;
      uStack_24 = 0x135473;
      uStack_38 = 0xc00135473;
      param1_02 = (char *)unnamed_function_7014(0x1e3c18,&uStack_38);
      iVar1 = unnamed_function_5749(param1_00);
      if (iVar1 == 0) {
        param1_03 = unnamed_function_5753(param1_00);
      }
      else {
        lVar5 = unnamed_function_5751(param1_00);
        param1_03 = (double)lVar5;
      }
      param2_00 = unnamed_function_5280(param1_03);
      if (*param1_02 == '\x04') {
        if ((-1 < (int)param2_00) && (uVar3 = unnamed_function_7011(param1_02), param2_00 < uVar3))
        goto code_r0x804c5142;
      }
      else {
        export::_ZNSt3__29to_stringEx(&ppppppuStack_14,(longlong)(int)param2_00);
        ppppppuStack_8 = ppppppuStack_14;
        iStack_4 = iStack_10;
        if (-1 < cStack_9) {
          ppppppuStack_8 = &ppppppuStack_14;
          iStack_4 = (int)cStack_9;
        }
        uStack_40 = CONCAT44(iStack_4,ppppppuStack_8);
        iVar1 = unnamed_function_7015(param1_02,&uStack_40);
        if (cStack_9 < '\0') {
          unnamed_function_14769(ppppppuStack_14);
        }
        if (iVar1 != 0) {
code_r0x804c5142:
          if (*param1_02 == '\x04') {
            if ((int)param2_00 < 0) {
              pauVar4 = (undefined1 (*) [16])unnamed_function_7012(param1_02,0xffffffff);
            }
            else {
              pauVar4 = (undefined1 (*) [16])unnamed_function_7012(param1_02,param2_00);
            }
          }
          else {
            export::_ZNSt3__29to_stringEx(&ppppppuStack_14,(longlong)(int)param2_00);
            ppppppuStack_8 = ppppppuStack_14;
            iStack_4 = iStack_10;
            if (-1 < cStack_9) {
              ppppppuStack_8 = &ppppppuStack_14;
              iStack_4 = (int)cStack_9;
            }
            uStack_48 = CONCAT44(iStack_4,ppppppuStack_8);
            pauVar4 = (undefined1 (*) [16])unnamed_function_7014(param1_02,&uStack_48);
            if (cStack_9 < '\0') {
              unnamed_function_14769(ppppppuStack_14);
            }
          }
          *param1 = *pauVar4;
          *(undefined4 *)param1[1] = *(undefined4 *)pauVar4[1];
          iVar1 = *(int *)(pauVar4[1] + 4);
          *(int *)(param1[1] + 4) = iVar1;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          }
          *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar4[1] + 8);
          iVar1 = *(int *)(pauVar4[1] + 0xc);
          *(int *)(param1[1] + 0xc) = iVar1;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          }
          *(undefined4 *)param1[2] = *(undefined4 *)pauVar4[2];
          iVar1 = *(int *)(pauVar4[2] + 4);
          *(int *)(param1[2] + 4) = iVar1;
          if (iVar1 == 0) {
            return;
          }
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          return;
        }
      }
      *(undefined8 *)(*param1 + 8) = 0;
      (*param1)[0] = 3;
      puVar2 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puVar2 + 0x17) = 0;
      *puVar2 = 0x174328;
      *(undefined8 *)(puVar2 + 1) = 0;
      *(undefined1 *)(puVar2 + 3) = 0;
      *(undefined4 **)(param1[1] + 4) = puVar2;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(undefined4 **)param1[1] = puVar2 + 3;
      return;
    }
  }
  *(undefined8 *)(*param1 + 8) = 0;
  (*param1)[0] = 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar2 + 0x17) = 0;
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  *(undefined1 *)(puVar2 + 3) = 0;
  *(undefined4 **)(param1[1] + 4) = puVar2;
  *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
  *(undefined4 **)param1[1] = puVar2 + 3;
  return;
}



/* F4868_data_mission_data_missionTypeName   WASM index 4868  Address 0x804c525d */

void unnamed_function_4868(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4843(param1,param2_00);
  return;
}



/* F4869_data_mission_data_difficultyName   WASM index 4869  Address 0x804c526c */

void unnamed_function_4869(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4844(param1,param2_00);
  return;
}



/* F4870   WASM index 4870  Address 0x804c527c */

void unnamed_function_4870(undefined1 (*param1) [16],char *param2)

{
  undefined1 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 (*param2_00) [16];
  undefined4 *puVar7;
  char *param1_00;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined1 uStack_15;
  undefined1 *puStack_14;
  undefined1 **ppuStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  iVar12 = 0;
  *(undefined8 *)param1[1] = 0;
  *param1 = ZEXT816(0);
  if (*param2 == '\x04') {
    piVar4 = (int *)0x1c0b78;
    if (*param2 == '\x04') {
      piVar4 = *(int **)(param2 + 0x18);
    }
    iVar5 = piVar4[1];
    if (iVar5 != 0) {
      iVar6 = *piVar4;
      do {
        param2_00 = (undefined1 (*) [16])(iVar12 + iVar6);
        if (*(int *)(*param1 + 4) == *(int *)(*param1 + 8)) {
          puVar1 = (undefined1 *)unnamed_function_551(param1,param2_00);
        }
        else {
          pauVar11 = (undefined1 (*) [16])(*(int *)*param1 + *(int *)(*param1 + 4) * 0x28);
          *pauVar11 = *param2_00;
          *(undefined4 *)pauVar11[1] = *(undefined4 *)param2_00[1];
          iVar14 = *(int *)(param2_00[1] + 4);
          *(int *)(pauVar11[1] + 4) = iVar14;
          if (iVar14 != 0) {
            *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
          }
          *(undefined4 *)(pauVar11[1] + 8) = *(undefined4 *)(param2_00[1] + 8);
          iVar14 = *(int *)(param2_00[1] + 0xc);
          *(int *)(pauVar11[1] + 0xc) = iVar14;
          if (iVar14 != 0) {
            *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
          }
          *(undefined4 *)pauVar11[2] = *(undefined4 *)param2_00[2];
          iVar14 = *(int *)(param2_00[2] + 4);
          *(int *)(pauVar11[2] + 4) = iVar14;
          if (iVar14 != 0) {
            *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
          }
          puVar1 = pauVar11[2] + 8;
        }
        *(int *)(*param1 + 4) = ((int)puVar1 - *(int *)*param1) / 0x28;
        uStack_15 = 1;
        puStack_14 = (undefined1 *)(*(int *)param1[1] + *(int *)(*param1 + 0xc));
        puStack_c = &uStack_15;
        ppuStack_10 = &puStack_14;
        puStack_8 = *param1 + 0xc;
        if (*(int *)param1[1] == *(int *)(param1[1] + 4)) {
          unnamed_function_637(&ppuStack_10);
          puVar1 = puStack_14;
        }
        else {
          *puStack_14 = 1;
          puVar1 = puStack_14 + 1;
        }
        *(int *)param1[1] = (int)puVar1 - *(int *)(*param1 + 0xc);
        iVar12 = iVar12 + 0x28;
      } while (iVar5 * 0x28 != iVar12);
    }
  }
  else if (*param2 == '\x05') {
    puVar7 = (undefined4 *)0x1c0b84;
    if (*param2 == '\x05') {
      puVar7 = *(undefined4 **)(param2 + 0x20);
    }
    if (puVar7[1] != 0) {
      param1_00 = (char *)*puVar7;
      pcVar8 = param1_00 + puVar7[1] * 0x38;
      do {
        uVar13 = (uint)param1_00[0xb];
        uVar10 = *(uint *)(param1_00 + 4);
        if (-1 < (int)uVar13) {
          uVar10 = uVar13;
        }
        if (0xfffffff5 < uVar10 - 0xb) {
          pcVar9 = *(char **)param1_00;
          if (-1 < (int)uVar13) {
            pcVar9 = param1_00;
          }
          if ((uVar10 < 2) || (*pcVar9 != '0')) {
            do {
              if (9 < (byte)(*pcVar9 - 0x30U)) goto code_r0x804c554d;
              pcVar9 = pcVar9 + 1;
              uVar10 = uVar10 - 1;
            } while (uVar10 != 0);
            uVar2 = export::
                    _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                              (param1_00,0,10);
            if ((uVar2 < 0xffffffff) &&
               (lVar3 = export::
                        _ZNSt3__26stoullERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPmi
                                  (param1_00,0,10), -1 < lVar3)) {
              uVar10 = (uint)lVar3;
              if (*(uint *)(*param1 + 4) <= uVar10) {
                unnamed_function_4815(param1,uVar10 + 1);
                ppuStack_10 = (undefined1 **)((uint)ppuStack_10 & 0xffffff00);
                unnamed_function_4126(*param1 + 0xc,uVar10 + 1,&ppuStack_10);
              }
              unnamed_function_241(*(int *)*param1 + uVar10 * 0x28,param1_00 + 0x10);
              *(undefined1 *)(*(int *)(*param1 + 0xc) + uVar10) = 1;
            }
          }
        }
code_r0x804c554d:
        param1_00 = param1_00 + 0x38;
      } while (param1_00 != pcVar8);
    }
  }
  return;
}



/* F4871   WASM index 4871  Address 0x804c5565 */

void unnamed_function_4871(undefined4 *param1,int *param2,int param3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *param2_00;
  undefined4 *puVar5;
  
  puVar4 = (undefined4 *)export::_Znwm(0x34);
  *puVar4 = 0x17439c;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 9) = ZEXT816(0);
  param1[1] = puVar4;
  *param1 = puVar4 + 3;
  piVar1 = (int *)param2[1];
  if ((int *)param2[1] == (int *)0x0) {
    piVar2 = param2 + 1;
    piVar3 = param2 + 1;
  }
  else {
    do {
      while (param2_00 = piVar1, piVar2 = param2_00, param3 < param2_00[4]) {
        piVar1 = (int *)*param2_00;
        piVar3 = param2_00;
        if ((int *)*param2_00 == (int *)0x0) goto code_r0x804c562a;
      }
      if (param3 == param2_00[4]) goto code_r0x804c5685;
      piVar1 = (int *)param2_00[1];
    } while ((int *)param2_00[1] != (int *)0x0);
    piVar3 = param2_00 + 1;
  }
code_r0x804c562a:
  param2_00 = (int *)export::_Znwm(0x20);
  param2_00[0] = 0;
  param2_00[1] = 0;
  param2_00[5] = 0;
  param2_00[6] = 0;
  *piVar3 = (int)param2_00;
  param2_00[7] = 0;
  param2_00[4] = param3;
  param2_00[2] = (int)piVar2;
  if (*(int *)*param2 != 0) {
    *param2 = *(int *)*param2;
  }
  unnamed_function_395(param2[1],param2_00);
  param2[2] = param2[2] + 1;
code_r0x804c5685:
  if (param2_00[6] == param2_00[7]) {
    puVar5 = (undefined4 *)unnamed_function_711(param2_00 + 5,param1);
  }
  else {
    puVar5 = (undefined4 *)(param2_00[5] + param2_00[6] * 8);
    puVar5[1] = puVar4;
    *puVar5 = puVar4 + 3;
    puVar4[1] = puVar4[1] + 1;
    puVar5 = puVar5 + 2;
  }
  param2_00[6] = (int)puVar5 - param2_00[5] >> 3;
  return;
}



/* F4872   WASM index 4872  Address 0x804c56e4 */

void unnamed_function_4872(undefined4 *param1,undefined4 param2,double param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 *apuStack_50 [2];
  undefined4 uStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  char *pcStack_30;
  int *piStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  puVar2 = (undefined4 *)export::_Znwm(0x68);
  *puVar2 = 0x17430c;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar4 = puVar2 + 4;
  memory_fill(0,0x58,0,puVar4);
  param1[1] = puVar2;
  *param1 = puVar4;
  unnamed_function_6982(&pcStack_30,param2);
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x191e10;
  iStack_34 = 0x191e10;
  uStack_38 = 0x175b;
  puStack_40 = (undefined4 *)export::_Znwm(8);
  puStack_40[1] = puVar2;
  *puStack_40 = puVar4;
  if (*pcStack_30 == '\x01') {
    if (pcStack_30[1] == '\0') {
      uStack_28 = 1;
      uStack_18 = 0;
      uStack_20 = 0x3ff0000000000000;
      auStack_10 = ZEXT816(0);
      uStack_70 = 0x3ff0000000000000;
      uStack_68 = 0;
      auStack_60 = ZEXT816(0);
      uStack_78 = CONCAT71(uStack_27,1);
      unnamed_function_178(puStack_40,&uStack_78);
    }
  }
  else {
    if (*(int *)(pcStack_30 + 0x14) == *(int *)(pcStack_30 + 0x18)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x10,&puStack_40);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_30 + 0x10) + *(int *)(pcStack_30 + 0x14) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x191e10;
      *puVar3 = CONCAT44(uStack_3c,puStack_40);
      *(undefined4 *)(puVar3 + 1) = 0x175b;
      iStack_34 = 0x1743cc;
      uStack_38 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_30 + 0x14) = (int)puVar3 - *(int *)(pcStack_30 + 0x10) >> 4;
    iVar1 = iStack_34;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_40);
  }
  if ((piStack_2c != (int *)0x0) && (iVar1 = piStack_2c[1], piStack_2c[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar1 = piStack_2c[2];
    if ((iVar1 == 0) || (piStack_2c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  puVar2[1] = puVar2[1] + 1;
  iStack_44 = 0x191e20;
  uStack_48 = 0x175c;
  apuStack_50[0] = (undefined4 *)export::_Znwm(8);
  apuStack_50[0][1] = puVar2;
  *apuStack_50[0] = puVar4;
  unnamed_function_6984(apuStack_50,param3);
  if (*(uint *)(iStack_44 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(apuStack_50[0]);
  }
  return;
}



/* F4873   WASM index 4873  Address 0x804c5950 */

undefined4 * unnamed_function_4873(undefined4 *param1)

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



/* F4874   WASM index 4874  Address 0x804c5a13 */

void unnamed_function_4874(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3e4c;
  if ((piRam001e3e4c != (int *)0x0) &&
     (iVar2 = piRam001e3e4c[1], piRam001e3e4c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3e44;
  if ((piRam001e3e44 != (int *)0x0) &&
     (iVar2 = piRam001e3e44[1], piRam001e3e44[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3e3c;
  if ((piRam001e3e3c != (int *)0x0) &&
     (iVar2 = piRam001e3e3c[1], piRam001e3e3c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4875   WASM index 4875  Address 0x804c5b20 */

void unnamed_function_4875(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3e54;
  if ((piRam001e3e54 != (int *)0x0) &&
     (iVar2 = piRam001e3e54[1], piRam001e3e54[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4876   WASM index 4876  Address 0x804c5b7e */

void unnamed_function_4876(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  if (cRam001e3e5a == '\0') {
    cRam001e3e5a = '\x01';
    if (cRam001e46c4 == '\0') {
      unnamed_function_4880(auStack_28);
    }
    else {
      uStack_8 = 0;
      _auStack_18 = ZEXT816(0);
      auStack_28 = ZEXT816(0);
    }
    unnamed_function_240(0x1e3e28,auStack_28);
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
  }
  return;
}



/* F4877   WASM index 4877  Address 0x804c5d03 */

void unnamed_function_4877(int *param1,int *param2)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 ****ppppuVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  undefined4 uVar16;
  int *piVar17;
  undefined8 uVar18;
  int iVar19;
  int iVar20;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined3 uStack_d0;
  undefined1 uStack_cd;
  undefined3 uStack_cc;
  undefined8 ***pppuStack_c8;
  uint uStack_c4;
  undefined1 uStack_c0;
  undefined2 uStack_bf;
  char cStack_bd;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined4 uStack_8f;
  undefined3 uStack_8b;
  undefined8 uStack_88;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  int *piStack_70;
  int *piStack_6c;
  undefined8 ***pppuStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  uint auStack_28 [2];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  uVar8 = 0;
  piVar13 = (int *)0x0;
  piVar14 = (int *)0x0;
  uVar16 = 0;
  uVar18 = 0;
  iVar11 = *param1;
  if (*param2 - 200U < 100) {
    auStack_28[0] = auStack_28[0] & 0xffffff00;
    auStack_20 = ZEXT816(0);
    _auStack_10 = ZEXT816(0);
    uStack_30 = 0;
    uStack_38 = 0;
    iVar4 = unnamed_function_5199(param2,auStack_28,&uStack_38);
    if (iVar4 == 0) {
      iVar19 = (int)uStack_30._3_1_;
      iVar4 = uStack_38._4_4_;
      if (-1 < iVar19) {
        iVar4 = iVar19;
      }
      uVar12 = iVar4 + 0xd;
      if (0x7fffffee < uVar12) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      puVar3 = (undefined8 *)uStack_38;
      if (uVar12 < 0xb) {
        cStack_bd = (char)uVar12;
        ppppuVar5 = &pppuStack_c8;
      }
      else {
        ppppuVar5 = (undefined8 ****)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
        iVar20 = (uVar12 & 0x7ffffff0) + 0x80000010;
        uStack_c0 = (undefined1)iVar20;
        uStack_bf = (undefined2)((uint)iVar20 >> 8);
        cStack_bd = (char)((uint)iVar20 >> 0x18);
        pppuStack_c8 = (undefined8 ***)ppppuVar5;
        uStack_c4 = uVar12;
      }
      *(ulonglong *)((int)ppppuVar5 + 5) = CONCAT53(uRam0016e216,uRam0016e213);
      *(ulonglong *)ppppuVar5 = CONCAT35(uRam0016e213,uRam0016e20e);
      if (iVar4 != 0) {
        if (-1 < iVar19) {
          puVar3 = &uStack_38;
        }
        memory_copy(0,0,iVar4,puVar3,(int)ppppuVar5 + 0xd);
      }
      *(undefined1 *)((int)ppppuVar5 + 0xd + iVar4) = 0;
      unnamed_function_4879(iVar11 + 8,&pppuStack_c8);
      if (cStack_bd < '\0') {
        unnamed_function_14769(pppuStack_c8);
      }
    }
    else if ((auStack_28[0] & 0xfe) == 4) {
      uStack_d4 = 4;
      uStack_d8 = 0x136169;
      uStack_120 = 0x400136169;
      uVar6 = unnamed_function_7014(auStack_28,&uStack_120);
      iVar4 = unnamed_function_5754(uVar6);
      if (iVar4 == 0) {
        uStack_b0 = 0;
        piVar7 = (int *)export::_Znwm(0x18);
        piVar7[5] = 0;
        *piVar7 = 0x174360;
        *(undefined1 (*) [16])(piVar7 + 1) = ZEXT816(0);
        piStack_a0 = piVar7 + 3;
        uStack_c0 = 5;
      }
      else {
        uStack_dc = 4;
        uStack_e0 = 0x136169;
        uStack_128 = 0x400136169;
        puVar9 = (undefined1 *)unnamed_function_7014(auStack_28,&uStack_128);
        uStack_d0 = (undefined3)*(undefined4 *)(puVar9 + 1);
        uStack_cd = (undefined1)*(undefined4 *)(puVar9 + 4);
        uStack_cc = (undefined3)((uint)*(undefined4 *)(puVar9 + 4) >> 8);
        uStack_b0 = *(undefined4 *)(puVar9 + 0x10);
        uVar18 = *(undefined8 *)(puVar9 + 8);
        uStack_c0 = *puVar9;
        piVar13 = *(int **)(puVar9 + 0x14);
        if (piVar13 != (int *)0x0) {
          piVar13[1] = piVar13[1] + 1;
        }
        uVar8 = *(undefined4 *)(puVar9 + 0x18);
        piVar14 = *(int **)(puVar9 + 0x1c);
        if (piVar14 != (int *)0x0) {
          piVar14[1] = piVar14[1] + 1;
        }
        piStack_a0 = *(int **)(puVar9 + 0x20);
        piVar7 = *(int **)(puVar9 + 0x24);
        if (piVar7 == (int *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7[1] = piVar7[1] + 1;
        }
      }
      pppuStack_c8 = (undefined8 ***)0x136169;
      uStack_bf = (undefined2)_uStack_d0;
      cStack_bd = (char)((uint)_uStack_d0 >> 0x10);
      uStack_bc = CONCAT31(uStack_cc,uStack_cd);
      if (piVar13 != (int *)0x0) {
        piVar13[1] = piVar13[1] + 1;
      }
      if (piVar14 != (int *)0x0) {
        piVar14[1] = piVar14[1] + 1;
      }
      if (piVar7 != (int *)0x0) {
        piVar7[1] = piVar7[1] + 1;
      }
      uStack_e4 = 4;
      uStack_e8 = 0x136202;
      uStack_130 = 0x400136202;
      uStack_b8 = uVar18;
      piStack_ac = piVar13;
      uStack_a8 = uVar8;
      piStack_a4 = piVar14;
      piStack_9c = piVar7;
      uVar8 = unnamed_function_7014(auStack_28,&uStack_130);
      iVar4 = unnamed_function_5754(uVar8);
      if (iVar4 == 0) {
        uStack_80 = 0;
        piVar10 = (int *)export::_Znwm(0x18);
        piVar10[5] = 0;
        *piVar10 = 0x174360;
        *(undefined1 (*) [16])(piVar10 + 1) = ZEXT816(0);
        piStack_70 = piVar10 + 3;
        uStack_90 = 5;
        uStack_88 = 0;
        piVar15 = (int *)0x0;
        piVar17 = (int *)0x0;
      }
      else {
        uStack_ec = 4;
        uStack_f0 = 0x136202;
        uStack_138 = 0x400136202;
        puVar9 = (undefined1 *)unnamed_function_7014(auStack_28,&uStack_138);
        auStack_118._0_3_ = (undefined3)*(undefined4 *)(puVar9 + 1);
        auStack_118._3_4_ = *(undefined4 *)(puVar9 + 4);
        uStack_80 = *(undefined4 *)(puVar9 + 0x10);
        uStack_88 = *(undefined8 *)(puVar9 + 8);
        uStack_90 = *puVar9;
        piVar15 = *(int **)(puVar9 + 0x14);
        if (piVar15 != (int *)0x0) {
          piVar15[1] = piVar15[1] + 1;
        }
        uVar16 = *(undefined4 *)(puVar9 + 0x18);
        piVar17 = *(int **)(puVar9 + 0x1c);
        if (piVar17 != (int *)0x0) {
          piVar17[1] = piVar17[1] + 1;
        }
        piStack_70 = *(int **)(puVar9 + 0x20);
        piVar10 = *(int **)(puVar9 + 0x24);
        if (piVar10 == (int *)0x0) {
          piVar10 = (int *)0x0;
        }
        else {
          piVar10[1] = piVar10[1] + 1;
        }
      }
      uStack_98 = 0x136202;
      uStack_8b = auStack_118._4_3_;
      if (piVar15 != (int *)0x0) {
        piVar15[1] = piVar15[1] + 1;
      }
      if (piVar17 != (int *)0x0) {
        piVar17[1] = piVar17[1] + 1;
      }
      if (piVar10 != (int *)0x0) {
        piVar10[1] = piVar10[1] + 1;
      }
      uStack_64 = 2;
      pppuStack_68 = (undefined8 ***)&pppuStack_c8;
      uStack_140 = CONCAT44(2,pppuStack_68);
      uStack_8f = auStack_118._0_4_;
      piStack_7c = piVar15;
      uStack_78 = uVar16;
      piStack_74 = piVar17;
      piStack_6c = piVar10;
      unnamed_function_5756(auStack_60,&uStack_140);
      unnamed_function_240(0x1e3e28,auStack_60);
      if ((piStack_3c != (int *)0x0) &&
         (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar4 = piStack_3c[2];
        if ((iVar4 == 0) || (piStack_3c[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
        }
      }
      if ((piStack_44 != (int *)0x0) &&
         (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar4 = piStack_44[2];
        if ((iVar4 == 0) || (piStack_44[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
        }
      }
      if ((piStack_4c != (int *)0x0) &&
         (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar4 = piStack_4c[2];
        if ((iVar4 == 0) || (piStack_4c[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
        }
      }
      piVar2 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
      piVar2 = piStack_a4;
      if ((piStack_a4 != (int *)0x0) &&
         (iVar4 = piStack_a4[1], piStack_a4[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar4 = piVar10[2];
        if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      if ((piVar17 != (int *)0x0) && (iVar4 = piVar17[1], piVar17[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
        iVar4 = piVar17[2];
        if ((iVar4 == 0) || (piVar17[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
        }
      }
      if ((piVar15 != (int *)0x0) && (iVar4 = piVar15[1], piVar15[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
        iVar4 = piVar15[2];
        if ((iVar4 == 0) || (piVar15[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar4 = piVar7[2];
        if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      if ((piVar14 != (int *)0x0) && (iVar4 = piVar14[1], piVar14[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar4 = piVar14[2];
        if ((iVar4 == 0) || (piVar14[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      if ((piVar13 != (int *)0x0) && (iVar4 = piVar13[1], piVar13[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar4 = piVar13[2];
        if ((iVar4 == 0) || (piVar13[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      iVar4 = iRam001e3e3c;
      uVar8 = uRam001e3e38;
      auStack_168 = auRam001e3e28;
      auStack_118 = auRam001e3e28;
      uStack_108 = uRam001e3e38;
      iStack_104 = iRam001e3e3c;
      if (iRam001e3e3c != 0) {
        *(int *)(iRam001e3e3c + 4) = *(int *)(iRam001e3e3c + 4) + 1;
      }
      iVar19 = iRam001e3e44;
      uVar16 = uRam001e3e40;
      uStack_100 = uRam001e3e40;
      iStack_fc = iRam001e3e44;
      if (iRam001e3e44 != 0) {
        *(int *)(iRam001e3e44 + 4) = *(int *)(iRam001e3e44 + 4) + 1;
      }
      iVar20 = iRam001e3e4c;
      uVar6 = uRam001e3e48;
      uStack_f8 = uRam001e3e48;
      iStack_f4 = iRam001e3e4c;
      if (iRam001e3e4c != 0) {
        *(int *)(iRam001e3e4c + 4) = *(int *)(iRam001e3e4c + 4) + 1;
      }
      uStack_148 = CONCAT44(iVar20,uVar6);
      auStack_158._4_4_ = iVar4;
      auStack_158._0_4_ = uVar8;
      auStack_158._8_4_ = uVar16;
      auStack_158._12_4_ = iVar19;
      unnamed_function_178(iVar11,auStack_168);
    }
    else {
      pppuStack_c8 = (undefined8 ***)export::_Znwm(0x30);
      *(undefined1 *)((int)pppuStack_c8 + 0x2b) = 0;
      *(undefined8 *)pppuStack_c8 = uRam00133a67;
      *(undefined1 (*) [16])((undefined8 ****)pppuStack_c8 + 2) = auRam00133a6f;
      auVar1[0xf] = (undefined1)uRam00133a8e;
      auVar1._0_15_ = auRam00133a7f;
      *(undefined1 (*) [16])((undefined8 ****)pppuStack_c8 + 6) = auVar1;
      *(undefined4 *)((int)pppuStack_c8 + 0x27) = uRam00133a8e;
      uStack_c4 = 0x2b;
      uStack_c0 = 0x30;
      uStack_bf = 0;
      cStack_bd = -0x80;
      unnamed_function_4879(iVar11 + 8,&pppuStack_c8);
      if (cStack_bd < '\0') {
        unnamed_function_14769(pppuStack_c8);
      }
    }
    if (uStack_30 < 0) {
      unnamed_function_14769((undefined8 *)uStack_38);
    }
    piVar13 = piStack_4;
    if ((piStack_4 != (int *)0x0) &&
       (iVar11 = piStack_4[1], piStack_4[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar11 = piVar13[2];
      if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar8 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
      iVar11 = *(int *)(uVar8 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar8 + 8) = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    uVar8 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar11 = *(int *)(uVar8 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar8 + 8) = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
  }
  else {
    export::_ZNSt3__29to_stringEi(auStack_28,*param2);
    puVar3 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_28,0,0x16e0da,0x21);
    uVar8 = *(undefined4 *)(puVar3 + 1);
    uStack_c0 = (undefined1)uVar8;
    uStack_bf = (undefined2)((uint)uVar8 >> 8);
    cStack_bd = (char)((uint)uVar8 >> 0x18);
    pppuStack_c8 = (undefined8 ***)*puVar3;
    uStack_c4 = (uint)((ulonglong)*puVar3 >> 0x20);
    *puVar3 = 0;
    *(undefined4 *)(puVar3 + 1) = 0;
    unnamed_function_4879(iVar11 + 8,&pppuStack_c8);
    if (cStack_bd < '\0') {
      unnamed_function_14769(pppuStack_c8);
    }
    if (auStack_20[3] < '\0') {
      unnamed_function_14769(auStack_28[0]);
    }
  }
  return;
}



/* F4878   WASM index 4878  Address 0x804c6a2d */

void unnamed_function_4878(undefined4 *param1,undefined4 param2)

{
  unnamed_function_4879(*param1,param2);
  return;
}



/* F4879   WASM index 4879  Address 0x804c6a3b */

void unnamed_function_4879(undefined4 param1,int *param2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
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
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  aiStack_60[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_60[0] = (int)param2;
  }
  unnamed_function_7048(2,0x136af1,aiStack_60);
  unnamed_function_4880(auStack_28);
  unnamed_function_240(0x1e3e28,auStack_28);
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar6 = piStack_4[2];
    if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar6 = piStack_c[2];
    if ((iVar6 == 0) || (piStack_c[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar6 = piStack_14[2];
    if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  iVar6 = iRam001e3e3c;
  uVar1 = uRam001e3e38;
  auStack_88 = auRam001e3e28;
  auStack_50 = auRam001e3e28;
  uStack_40 = uRam001e3e38;
  iStack_3c = iRam001e3e3c;
  if (iRam001e3e3c != 0) {
    *(int *)(iRam001e3e3c + 4) = *(int *)(iRam001e3e3c + 4) + 1;
  }
  iVar3 = iRam001e3e44;
  uVar2 = uRam001e3e40;
  uStack_38 = uRam001e3e40;
  iStack_34 = iRam001e3e44;
  if (iRam001e3e44 != 0) {
    *(int *)(iRam001e3e44 + 4) = *(int *)(iRam001e3e44 + 4) + 1;
  }
  iVar5 = iRam001e3e4c;
  uVar4 = uRam001e3e48;
  uStack_30 = uRam001e3e48;
  iStack_2c = iRam001e3e4c;
  if (iRam001e3e4c != 0) {
    *(int *)(iRam001e3e4c + 4) = *(int *)(iRam001e3e4c + 4) + 1;
  }
  uStack_68 = CONCAT44(iVar5,uVar4);
  auStack_78._4_4_ = iVar6;
  auStack_78._0_4_ = uVar1;
  auStack_78._8_4_ = uVar2;
  auStack_78._12_4_ = iVar3;
  unnamed_function_178(param1,auStack_88);
  return;
}



/* F4880   WASM index 4880  Address 0x804c6c52 */

void unnamed_function_4880(undefined4 param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_70;
  undefined4 auStack_68 [2];
  undefined1 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [12];
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  piStack_3c = (int *)export::_Znwm(0x18);
  piStack_3c[5] = 0;
  *piStack_3c = 0x174360;
  *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
  uStack_58 = 0;
  uStack_60 = 5;
  auStack_68[0] = 0x136169;
  _auStack_50 = ZEXT816(0);
  piStack_40 = piStack_3c + 3;
  piStack_c = (int *)export::_Znwm(0x18);
  piStack_c[5] = 0;
  *piStack_c = 0x174360;
  *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
  uStack_4 = 2;
  uStack_28 = 0;
  uStack_30 = 5;
  uStack_38 = 0x136202;
  _auStack_20 = ZEXT816(0);
  piStack_10 = piStack_c + 3;
  puStack_8 = auStack_68;
  uStack_70 = CONCAT44(2,puStack_8);
  unnamed_function_5756(param1,&uStack_70);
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
  uVar1 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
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
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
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
  return;
}



/* F4881   WASM index 4881  Address 0x804c6f68 */

void unnamed_function_4881(undefined1 (*param1) [16],undefined4 param2)

{
  int *piVar1;
  undefined4 uVar3;
  undefined8 uVar2;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  longlong lVar8;
  double dVar9;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 *****pppppuStack_38;
  int iStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined4 *****pppppuStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  unnamed_function_4876();
  iVar4 = unnamed_function_5754(0x1e3e28);
  if (iVar4 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_4 = 4;
    uStack_8 = 0x136202;
    uStack_40 = 0x400136202;
    uVar5 = unnamed_function_7014(0x1e3e28,&uStack_40);
    iVar4 = unnamed_function_5749(param2);
    if (iVar4 == 0) {
      dVar9 = unnamed_function_5753(param2);
    }
    else {
      lVar8 = unnamed_function_5751(param2);
      dVar9 = (double)lVar8;
    }
    uVar6 = unnamed_function_5280(dVar9);
    uVar3 = (undefined4)((ulonglong)dVar9 >> 0x20);
    export::_ZNSt3__29to_stringEi(&pppppuStack_38,uVar6);
    pppppuStack_10 = pppppuStack_38;
    iStack_c = iStack_34;
    if (-1 < uStack_30._3_1_) {
      pppppuStack_10 = &pppppuStack_38;
      iStack_c = (int)uStack_30._3_1_;
    }
    uStack_48 = CONCAT44(iStack_c,pppppuStack_10);
    uVar5 = unnamed_function_7014(uVar5,&uStack_48);
    if (uStack_30._3_1_ < '\0') {
      unnamed_function_14769(pppppuStack_38);
    }
    iVar4 = unnamed_function_5754(uVar5);
    if (iVar4 != 0) {
      uVar7 = unnamed_function_7011(uVar5);
      uStack_28 = 0;
      pppppuStack_38 = (undefined4 *****)CONCAT31(pppppuStack_38._1_3_,2);
      _auStack_20 = ZEXT816(0);
      uStack_30 = (double)uVar7;
      dVar9 = unnamed_function_5753(&pppppuStack_38);
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar6 = auStack_20._4_4_;
      if (((int *)auStack_20._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar2 = CONCAT44(uVar3,auStack_20._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = *(int *)(uVar6 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(uVar3,uVar6);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = uStack_28._4_4_;
      if ((uStack_28._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))
                  (CONCAT44(uVar3,uStack_28._4_4_));
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (dVar9 != 0.0) {
        dVar9 = unnamed_function_1141();
        uVar7 = unnamed_function_7011(uVar5);
        uVar5 = unnamed_function_7012(uVar5,(int)FLOOR(dVar9 * (double)uVar7));
        unnamed_function_4882(param1,uVar5);
        return;
      }
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  return;
}



/* F4882   WASM index 4882  Address 0x804c7212 */

void unnamed_function_4882(undefined4 param1,undefined4 param2)

{
  int *piVar1;
  undefined1 (*pauVar2) [16];
  int iVar3;
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  pauVar2 = (undefined1 (*) [16])unnamed_function_7012(param2,0);
  auStack_98[0] = 0x12f853;
  auStack_90 = *pauVar2;
  uStack_80 = *(undefined4 *)pauVar2[1];
  piStack_7c = *(int **)(pauVar2[1] + 4);
  if (piStack_7c != (int *)0x0) {
    piStack_7c[1] = piStack_7c[1] + 1;
  }
  uStack_78 = *(undefined4 *)(pauVar2[1] + 8);
  piStack_74 = *(int **)(pauVar2[1] + 0xc);
  if (piStack_74 != (int *)0x0) {
    piStack_74[1] = piStack_74[1] + 1;
  }
  uStack_70 = *(undefined4 *)pauVar2[2];
  piStack_6c = *(int **)(pauVar2[2] + 4);
  if (piStack_6c != (int *)0x0) {
    piStack_6c[1] = piStack_6c[1] + 1;
  }
  pauVar2 = (undefined1 (*) [16])unnamed_function_7012(param2,1);
  uStack_68 = 0x12f06b;
  auStack_60 = *pauVar2;
  piStack_4c = *(int **)(pauVar2[1] + 4);
  uStack_50 = *(undefined4 *)pauVar2[1];
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_48 = *(undefined4 *)(pauVar2[1] + 8);
  piStack_44 = *(int **)(pauVar2[1] + 0xc);
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_40 = *(undefined4 *)pauVar2[2];
  piStack_3c = *(int **)(pauVar2[2] + 4);
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  pauVar2 = (undefined1 (*) [16])unnamed_function_7012(param2,2);
  uStack_38 = 0x12e198;
  auStack_30 = *pauVar2;
  piStack_1c = *(int **)(pauVar2[1] + 4);
  uStack_20 = *(undefined4 *)pauVar2[1];
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uStack_18 = *(undefined4 *)(pauVar2[1] + 8);
  piStack_14 = *(int **)(pauVar2[1] + 0xc);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)pauVar2[2];
  piStack_c = *(int **)(pauVar2[2] + 4);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_4 = 3;
  puStack_8 = auStack_98;
  uStack_a0 = CONCAT44(3,puStack_8);
  unnamed_function_5756(param1,&uStack_a0);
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
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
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
  piVar1 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  piVar1 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4883   WASM index 4883  Address 0x804c771a */

void unnamed_function_4883(undefined1 (*param1) [16],undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 param2_00;
  longlong lVar3;
  double param1_00;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 **ppuStack_1c;
  int iStack_18;
  char cStack_11;
  undefined4 **ppuStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  unnamed_function_4876();
  iVar1 = unnamed_function_5754(0x1e3e28);
  if (iVar1 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_4 = 4;
    uStack_8 = 0x136169;
    uStack_28 = 0x400136169;
    uVar2 = unnamed_function_7014(0x1e3e28,&uStack_28);
    iVar1 = unnamed_function_5749(param2);
    if (iVar1 == 0) {
      param1_00 = unnamed_function_5753(param2);
    }
    else {
      lVar3 = unnamed_function_5751(param2);
      param1_00 = (double)lVar3;
    }
    param2_00 = unnamed_function_5280(param1_00);
    export::_ZNSt3__29to_stringEi(&ppuStack_1c,param2_00);
    ppuStack_10 = ppuStack_1c;
    iStack_c = iStack_18;
    if (-1 < cStack_11) {
      ppuStack_10 = &ppuStack_1c;
      iStack_c = (int)cStack_11;
    }
    uStack_30 = CONCAT44(iStack_c,ppuStack_10);
    uVar2 = unnamed_function_7014(uVar2,&uStack_30);
    if (cStack_11 < '\0') {
      unnamed_function_14769(ppuStack_1c);
    }
    iVar1 = unnamed_function_5754(uVar2);
    if (iVar1 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      unnamed_function_4882(param1,uVar2);
    }
  }
  return;
}



/* F4884   WASM index 4884  Address 0x804c7863 */

void unnamed_function_4884(undefined4 param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  undefined1 auVar5 [16];
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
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
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined8 uStack_98;
  int *piStack_90;
  int *piStack_8c;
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
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  unnamed_function_4876();
  uStack_4 = 1;
  uStack_8 = 0x13d00b;
  uStack_d8 = 0x10013d00b;
  uVar2 = unnamed_function_7014(param2,&uStack_d8);
  iVar3 = unnamed_function_5754(uVar2);
  if ((iVar3 != 0) && (iVar3 = unnamed_function_5754(0x1e3e28), iVar3 != 0)) {
    uStack_34 = 4;
    uStack_38 = 0x136169;
    uStack_e0 = 0x400136169;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(0x1e3e28,&uStack_e0);
    auStack_30 = *pauVar4;
    uStack_20 = *(undefined4 *)pauVar4[1];
    iStack_1c = *(int *)(pauVar4[1] + 4);
    if (iStack_1c != 0) {
      *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
    }
    uStack_18 = *(undefined4 *)(pauVar4[1] + 8);
    iStack_14 = *(int *)(pauVar4[1] + 0xc);
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)pauVar4[2];
    iStack_c = *(int *)(pauVar4[2] + 4);
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    uStack_64 = 1;
    uStack_68 = 0x13d00b;
    uStack_e8 = 0x10013d00b;
    uVar2 = unnamed_function_7014(param2,&uStack_e8);
    uStack_6c = 1;
    uStack_70 = 0x13ad0c;
    uStack_f0 = 0x10013ad0c;
    uVar2 = unnamed_function_7014(uVar2,&uStack_f0);
    iVar3 = unnamed_function_5754(uVar2);
    if (iVar3 == 0) {
      uStack_48 = 0;
      piStack_44 = (int *)0x0;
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
      uStack_74 = 1;
      uStack_78 = 0x13d00b;
      uStack_f8 = 0x10013d00b;
      uVar2 = unnamed_function_7014(param2,&uStack_f8);
      uStack_7c = 1;
      uStack_80 = 0x13ad0c;
      uStack_100 = 0x10013ad0c;
      pauVar4 = (undefined1 (*) [16])unnamed_function_7014(uVar2,&uStack_100);
      auVar5 = *pauVar4;
      uStack_60 = auVar5[0];
      uStack_5f = auVar5._1_7_;
      uStack_58 = auVar5._8_8_;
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
      piStack_40 = *(int **)pauVar4[2];
      piStack_3c = *(int **)(pauVar4[2] + 4);
      if (piStack_3c != (int *)0x0) {
        piStack_3c[1] = piStack_3c[1] + 1;
      }
    }
    uStack_108 = CONCAT44(iStack_c,uStack_10);
    auStack_118._4_4_ = iStack_1c;
    auStack_118._0_4_ = uStack_20;
    auStack_118._8_4_ = uStack_18;
    auStack_118._12_4_ = iStack_14;
    auStack_128 = auStack_30;
    unnamed_function_4885(auStack_128,&uStack_60);
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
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
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uStack_84 = 4;
    uStack_88 = 0x136202;
    uStack_130 = 0x400136202;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(0x1e3e28,&uStack_130);
    auVar5 = *pauVar4;
    uStack_60 = auVar5[0];
    uStack_5f = auVar5._1_7_;
    uStack_58 = auVar5._8_8_;
    uStack_50 = *(undefined4 *)pauVar4[1];
    piStack_4c = *(int **)(pauVar4[1] + 4);
    if (piStack_4c != (int *)0x0) {
      *(int *)((int)piStack_4c + 4) = *(int *)((int)piStack_4c + 4) + 1;
    }
    uStack_48 = *(undefined4 *)(pauVar4[1] + 8);
    piStack_44 = *(int **)(pauVar4[1] + 0xc);
    if (piStack_44 != (int *)0x0) {
      *(int *)((int)piStack_44 + 4) = *(int *)((int)piStack_44 + 4) + 1;
    }
    piStack_40 = *(int **)pauVar4[2];
    piStack_3c = *(int **)(pauVar4[2] + 4);
    if (piStack_3c != (int *)0x0) {
      *(int *)((int)piStack_3c + 4) = *(int *)((int)piStack_3c + 4) + 1;
    }
    uStack_b4 = 1;
    uStack_b8 = 0x13d00b;
    uStack_138 = 0x10013d00b;
    uVar2 = unnamed_function_7014(param2,&uStack_138);
    uStack_bc = 1;
    uStack_c0 = 0x148168;
    uStack_140 = 0x100148168;
    uVar2 = unnamed_function_7014(uVar2,&uStack_140);
    iVar3 = unnamed_function_5754(uVar2);
    if (iVar3 == 0) {
      uStack_98 = 0;
      uStack_a8 = 0;
      uStack_a0 = 0;
      piStack_9c = (int *)0x0;
      uStack_b0 = 5;
      piStack_8c = (int *)export::_Znwm(0x18);
      piStack_8c[5] = 0;
      *piStack_8c = 0x174360;
      *(undefined1 (*) [16])(piStack_8c + 1) = ZEXT816(0);
      piStack_90 = piStack_8c + 3;
    }
    else {
      uStack_c4 = 1;
      uStack_c8 = 0x13d00b;
      uStack_148 = 0x10013d00b;
      uVar2 = unnamed_function_7014(param2,&uStack_148);
      uStack_cc = 1;
      uStack_d0 = 0x148168;
      uStack_150 = 0x100148168;
      pauVar4 = (undefined1 (*) [16])unnamed_function_7014(uVar2,&uStack_150);
      auVar5 = *pauVar4;
      uStack_b0 = auVar5[0];
      uStack_af = auVar5._1_7_;
      uStack_a8 = auVar5._8_8_;
      uStack_a0 = *(undefined4 *)pauVar4[1];
      piStack_9c = *(int **)(pauVar4[1] + 4);
      if (piStack_9c != (int *)0x0) {
        piStack_9c[1] = piStack_9c[1] + 1;
      }
      iVar3 = *(int *)(pauVar4[1] + 0xc);
      uStack_98 = *(undefined8 *)(pauVar4[1] + 8);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      piStack_90 = *(int **)pauVar4[2];
      piStack_8c = *(int **)(pauVar4[2] + 4);
      if (piStack_8c != (int *)0x0) {
        piStack_8c[1] = piStack_8c[1] + 1;
      }
    }
    uStack_158 = CONCAT44(piStack_3c,piStack_40);
    auStack_168._4_4_ = piStack_4c;
    auStack_168._0_4_ = uStack_50;
    auStack_168._8_4_ = uStack_48;
    auStack_168._12_4_ = piStack_44;
    auStack_178._1_7_ = uStack_5f;
    auStack_178[0] = uStack_60;
    auStack_178._8_8_ = uStack_58;
    unnamed_function_4885(auStack_178,&uStack_b0);
    piVar1 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar3 = piStack_8c[1], piStack_8c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
    if ((piStack_9c != (int *)0x0) &&
       (iVar3 = piStack_9c[1], piStack_9c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F4885   WASM index 4885  Address 0x804c7fe4 */

void unnamed_function_4885(int param1,char *param2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar5 = (int *)0x1c0b84;
  if (*param2 == '\x05') {
    piVar5 = *(int **)(param2 + 0x20);
  }
  iVar3 = piVar5[1];
  if (iVar3 != 0) {
    iVar4 = *piVar5;
    iVar2 = 0;
    do {
      piVar5 = (int *)(iVar2 + iVar4);
      uStack_30 = SUB168(*(undefined1 (*) [16])(piVar5 + 4),0);
      uStack_28 = SUB168(*(undefined1 (*) [16])(piVar5 + 4),8);
      iStack_20 = piVar5[8];
      iStack_1c = piVar5[9];
      iVar6 = (int)*(char *)((int)piVar5 + 0xb);
      iStack_4 = piVar5[1];
      if (-1 < iVar6) {
        iStack_4 = iVar6;
      }
      iStack_8 = *piVar5;
      if (-1 < iVar6) {
        iStack_8 = (int)piVar5;
      }
      if (iStack_1c != 0) {
        *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
      }
      iStack_18 = piVar5[10];
      iStack_14 = piVar5[0xb];
      uVar1 = *(undefined8 *)(piVar5 + 10);
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      iStack_10 = piVar5[0xc];
      iStack_c = piVar5[0xd];
      if (iStack_c != 0) {
        *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      }
      uStack_38 = CONCAT44(iStack_4,iStack_8);
      uStack_60 = uStack_30;
      auStack_58._8_4_ = iStack_20;
      auStack_58._0_8_ = uStack_28;
      auStack_58._12_4_ = iStack_1c;
      auStack_48._8_4_ = iStack_10;
      auStack_48._0_8_ = uVar1;
      auStack_48._12_4_ = iStack_c;
      unnamed_function_7016(param1,&uStack_38,&uStack_60);
      iVar2 = iVar2 + 0x38;
    } while (iVar3 * 0x38 != iVar2);
  }
  piVar5 = *(int **)(param1 + 0x24);
  if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = *(int **)(param1 + 0x1c);
  if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = *(int **)(param1 + 0x14);
  if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F4886_data_mission_markers_loadMissionMarkers   WASM index 4886  Address 0x804c823e */

void unnamed_function_4886(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  unnamed_function_4876();
  iVar9 = unnamed_function_5754(0x1e3e28);
  iVar12 = iRam001e3e3c;
  uVar3 = uRam001e3e38;
  if (iVar9 != 0) {
    auStack_48 = auRam001e3e28;
    if (iRam001e3e3c != 0) {
      *(int *)(iRam001e3e3c + 4) = *(int *)(iRam001e3e3c + 4) + 1;
    }
    iVar9 = iRam001e3e44;
    uVar4 = uRam001e3e40;
    if (iRam001e3e44 != 0) {
      *(int *)(iRam001e3e44 + 4) = *(int *)(iRam001e3e44 + 4) + 1;
    }
    iVar6 = iRam001e3e4c;
    uVar5 = uRam001e3e48;
    if (iRam001e3e4c != 0) {
      *(int *)(iRam001e3e4c + 4) = *(int *)(iRam001e3e4c + 4) + 1;
    }
    piStack_4 = (int *)export::_Znwm(0x68);
    *piStack_4 = 0x17430c;
    piStack_4[1] = 0;
    piStack_4[2] = 0;
    piStack_8 = piStack_4 + 4;
    memory_fill(0,0x58,0,piStack_8);
    iStack_24 = iVar12;
    uStack_28 = uVar3;
    iStack_14 = iVar6;
    uStack_18 = uVar5;
    iStack_1c = iVar9;
    uStack_20 = uVar4;
    uStack_38 = auStack_48._0_8_;
    uStack_30 = auStack_48._8_8_;
    uStack_a0 = auStack_48._0_8_;
    uStack_98 = auStack_48._8_8_;
    uStack_90 = CONCAT44(iVar12,uVar3);
    auStack_88._4_4_ = iVar9;
    auStack_88._0_4_ = uVar4;
    auStack_88._8_4_ = uVar5;
    auStack_88._12_4_ = iVar6;
    unnamed_function_178(&piStack_8,&uStack_a0);
    goto code_r0x804c87b7;
  }
  if (cRam001e3e58 != '\0') {
    piStack_8 = piRam001e3e50;
    piStack_4 = piRam001e3e54;
    if (piRam001e3e54 != (int *)0x0) {
      piRam001e3e54[1] = piRam001e3e54[1] + 1;
    }
    goto code_r0x804c87b7;
  }
  cRam001e3e58 = '\x01';
  piVar10 = (int *)export::_Znwm(0x68);
  *piVar10 = 0x17430c;
  piVar10[1] = 0;
  piVar8 = piRam001e3e54;
  piVar10[2] = 0;
  piRam001e3e50 = piVar10 + 4;
  memory_fill(0,0x58,0,piRam001e3e50);
  if (piRam001e3e54 == (int *)0x0) {
code_r0x804c84b9:
    piRam001e3e54 = piVar10;
    piVar8 = piRam001e3e54;
    piStack_8 = piRam001e3e50;
    piRam001e3e54[1] = piRam001e3e54[1] + 2;
    bVar2 = false;
    piStack_4 = piVar8;
  }
  else {
    iVar12 = piRam001e3e54[1];
    piVar1 = piRam001e3e54 + 1;
    piRam001e3e54 = piVar10;
    *piVar1 = iVar12 + -1;
    if (iVar12 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar12 = piVar8[2];
      if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = (int *)0x0;
    piStack_4 = piRam001e3e54;
    piStack_8 = piRam001e3e50;
    piVar10 = piRam001e3e54;
    if (piRam001e3e54 != (int *)0x0) goto code_r0x804c84b9;
    bVar2 = true;
  }
  piVar10 = piStack_8;
  uStack_4c = 0xf;
  uStack_50 = 0x13493b;
  uStack_78 = 0xf0013493b;
  unnamed_function_5200(&uStack_38,&uStack_78);
  piVar1 = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  if (!bVar2) {
    piVar8[1] = piVar8[1] + 1;
  }
  iStack_54 = 0x191ef0;
  uStack_58 = 0x17a0;
  puStack_60 = (undefined4 *)export::_Znwm(0x10);
  puStack_60[3] = piVar8;
  puStack_60[2] = piVar10;
  puStack_60[1] = piVar1;
  *puStack_60 = piVar10;
  pcVar7 = (char *)uStack_38;
  if (*(char *)uStack_38 == '\x01') {
    if (((char *)uStack_38)[1] == '\0') {
      unnamed_function_4877(&puStack_60,(char *)uStack_38 + 4);
    }
  }
  else {
    if (*(int *)((char *)uStack_38 + 0x24) == *(int *)((char *)uStack_38 + 0x28)) {
      puVar11 = (undefined8 *)unnamed_function_180((char *)uStack_38 + 0x20,&puStack_60);
    }
    else {
      puVar11 = (undefined8 *)
                (*(int *)((char *)uStack_38 + 0x20) + *(int *)((char *)uStack_38 + 0x24) * 0x10);
      *puVar11 = CONCAT44(uStack_5c,puStack_60);
      *(undefined4 *)(puVar11 + 1) = uStack_58;
      *(int *)((int)puVar11 + 0xc) = iStack_54;
      if (*(int *)(iStack_54 + 4) != 0) {
        uStack_58 = 0;
        iStack_54 = 0x1743cc;
      }
      puVar11 = puVar11 + 2;
    }
    *(int *)(pcVar7 + 0x24) = (int)puVar11 - *(int *)(pcVar7 + 0x20) >> 4;
  }
  if (!bVar2) {
    piVar8[1] = piVar8[1] + 1;
  }
  iVar12 = 0x191f00;
  iStack_64 = 0x191f00;
  uStack_68 = 0x17a1;
  puStack_70 = (undefined4 *)export::_Znwm(8);
  puStack_70[1] = piVar8;
  *puStack_70 = piVar10;
  pcVar7 = (char *)uStack_38;
  if (*(char *)uStack_38 == '\x01') {
    if (((char *)uStack_38)[1] == '\x01') {
      unnamed_function_4879(puStack_70,(char *)uStack_38 + 0x14);
    }
  }
  else {
    if (*(int *)((char *)uStack_38 + 0x30) == *(int *)((char *)uStack_38 + 0x34)) {
      puVar11 = (undefined8 *)unnamed_function_180((char *)uStack_38 + 0x2c,&puStack_70);
    }
    else {
      puVar11 = (undefined8 *)
                (*(int *)((char *)uStack_38 + 0x2c) + *(int *)((char *)uStack_38 + 0x30) * 0x10);
      *(undefined4 *)((int)puVar11 + 0xc) = 0x191f00;
      *puVar11 = CONCAT44(uStack_6c,puStack_70);
      *(undefined4 *)(puVar11 + 1) = 0x17a1;
      iStack_64 = 0x1743cc;
      uStack_68 = 0;
      puVar11 = puVar11 + 2;
    }
    *(int *)(pcVar7 + 0x30) = (int)puVar11 - *(int *)(pcVar7 + 0x2c) >> 4;
    iVar12 = iStack_64;
  }
  if (*(uint *)(iVar12 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar12 + 4) * 4))(puStack_70);
  }
  if (*(uint *)(iStack_54 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(puStack_60);
  }
  piVar10 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
    iVar12 = piVar10[2];
    if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if ((!bVar2) && (iVar12 = piVar8[1], piVar8[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar12 = piVar8[2];
    if ((iVar12 == 0) || (piVar8[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
code_r0x804c87b7:
  uStack_10 = CONCAT44(piStack_4,piStack_8);
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F4887_data_mission_markers_missionMarkersLoaded   WASM index 4887  Address 0x804c87d9 */

void unnamed_function_4887(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  
  unnamed_function_4876();
  uVar1 = unnamed_function_5754(0x1e3e28);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F4888_data_mission_markers_mobPos   WASM index 4888  Address 0x804c8817 */

void unnamed_function_4888(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4881(param1,param2_00);
  return;
}



/* F4889_data_mission_markers_clientNpcPos   WASM index 4889  Address 0x804c8826 */

void unnamed_function_4889(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4883(param1,param2_00);
  return;
}



/* F4890   WASM index 4890  Address 0x804c8835 */

void unnamed_function_4890(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3e5c;
  unnamed_function_4891(&uStack_4,uRam001e3e60);
  return;
}



/* F4891   WASM index 4891  Address 0x804c8868 */

void unnamed_function_4891(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_4891(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (*(char *)((int)param2 + 0x1f) < '\0') {
      unnamed_function_14769(param2[5]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F4892   WASM index 4892  Address 0x804c88a7 */

void unnamed_function_4892(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3e8c;
  if ((piRam001e3e8c != (int *)0x0) &&
     (iVar2 = piRam001e3e8c[1], piRam001e3e8c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3e84;
  if ((piRam001e3e84 != (int *)0x0) &&
     (iVar2 = piRam001e3e84[1], piRam001e3e84[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3e7c;
  if ((piRam001e3e7c != (int *)0x0) &&
     (iVar2 = piRam001e3e7c[1], piRam001e3e7c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4893   WASM index 4893  Address 0x804c89b4 */

void unnamed_function_4893(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3e90;
  unnamed_function_4894(&uStack_4,uRam001e3e94);
  return;
}



/* F4894   WASM index 4894  Address 0x804c89e7 */

void unnamed_function_4894(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_4894(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    unnamed_function_205(param2 + 4);
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F4895   WASM index 4895  Address 0x804c8a14 */

void unnamed_function_4895(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3e9c;
  unnamed_function_4416(&uStack_4,uRam001e3ea0);
  return;
}



/* F4896   WASM index 4896  Address 0x804c8a48 */

void unnamed_function_4896(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3ecc;
  if ((piRam001e3ecc != (int *)0x0) &&
     (iVar2 = piRam001e3ecc[1], piRam001e3ecc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3ec4;
  if ((piRam001e3ec4 != (int *)0x0) &&
     (iVar2 = piRam001e3ec4[1], piRam001e3ec4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3ebc;
  if ((piRam001e3ebc != (int *)0x0) &&
     (iVar2 = piRam001e3ebc[1], piRam001e3ebc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4897   WASM index 4897  Address 0x804c8b55 */

void unnamed_function_4897(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3ed4;
  if ((piRam001e3ed4 != (int *)0x0) &&
     (iVar2 = piRam001e3ed4[1], piRam001e3ed4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4898   WASM index 4898  Address 0x804c8bb2 */

void unnamed_function_4898(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3ed8;
  unnamed_function_4894(&uStack_4,uRam001e3edc);
  return;
}



/* F4899   WASM index 4899  Address 0x804c8be6 */

void unnamed_function_4899(undefined4 *param1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *pcStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  char *pcStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [8];
  undefined8 uStack_8;
  
  iVar6 = unnamed_function_5754(0x1e3e68);
  iVar13 = iRam001e3e7c;
  uVar12 = uRam001e3e78;
  if (iVar6 != 0) {
    auStack_38 = auRam001e3e68;
    if (iRam001e3e7c != 0) {
      *(int *)(iRam001e3e7c + 4) = *(int *)(iRam001e3e7c + 4) + 1;
    }
    iVar6 = iRam001e3e84;
    uVar1 = uRam001e3e80;
    if (iRam001e3e84 != 0) {
      *(int *)(iRam001e3e84 + 4) = *(int *)(iRam001e3e84 + 4) + 1;
    }
    iVar3 = iRam001e3e8c;
    uVar2 = uRam001e3e88;
    if (iRam001e3e8c != 0) {
      *(int *)(iRam001e3e8c + 4) = *(int *)(iRam001e3e8c + 4) + 1;
    }
    puVar7 = (undefined4 *)export::_Znwm(0x68);
    *puVar7 = 0x17430c;
    *(undefined8 *)(puVar7 + 1) = 0;
    memory_fill(0,0x58,0,puVar7 + 4);
    param1[1] = puVar7;
    *param1 = puVar7 + 4;
    auStack_20._8_4_ = uVar12;
    auStack_20._12_4_ = iVar13;
    uStack_8._0_4_ = uVar2;
    uStack_8._4_4_ = iVar3;
    auStack_10._4_4_ = iVar6;
    auStack_10._0_4_ = uVar1;
    uStack_28 = auStack_38._0_8_;
    auStack_20._0_8_ = auStack_38._8_8_;
    uStack_f0 = auStack_38._0_8_;
    uStack_e8 = auStack_38._8_8_;
    uStack_e0 = auStack_20._8_8_;
    auStack_d8 = _auStack_10;
    unnamed_function_178(param1,&uStack_f0);
    return;
  }
  if (cRam001e3ee4 != '\0') {
    *param1 = puRam001e3ed0;
    piVar8 = piRam001e3ed4;
    param1[1] = piRam001e3ed4;
    if (piVar8 == (int *)0x0) {
      return;
    }
    piVar8[1] = piVar8[1] + 1;
    return;
  }
  cRam001e3ee4 = 1;
  puVar7 = (undefined4 *)export::_Znwm(0x68);
  *puVar7 = 0x17430c;
  *(undefined8 *)(puVar7 + 1) = 0;
  piVar8 = piRam001e3ed4;
  puVar10 = puVar7 + 4;
  memory_fill(0,0x58,0,puVar10);
  puRam001e3ed0 = puVar10;
  if (piRam001e3ed4 == (int *)0x0) {
    piRam001e3ed4 = puVar7;
    param1[1] = puVar7;
    *param1 = puVar10;
  }
  else {
    iVar13 = piRam001e3ed4[1];
    piVar11 = piRam001e3ed4 + 1;
    piRam001e3ed4 = puVar7;
    *piVar11 = iVar13 + -1;
    if (iVar13 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar13 = piVar8[2];
      if ((iVar13 == 0) || (piVar8[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    puVar7 = piRam001e3ed4;
    param1[1] = piRam001e3ed4;
    *param1 = puRam001e3ed0;
    if (puVar7 == (undefined4 *)0x0) goto code_r0x804c8e58;
  }
  puVar7[1] = puVar7[1] + 1;
code_r0x804c8e58:
  unnamed_function_4992(&pcStack_40);
  unnamed_function_6475(&uStack_48,0x66);
  piVar8 = (int *)export::_Znwm(0x68);
  *piVar8 = 0x17430c;
  piVar8[1] = 0;
  piVar8[2] = 0;
  piVar11 = piVar8 + 4;
  memory_fill(0,0x58,0,piVar11);
  uStack_54 = 0x14;
  uStack_58 = 0x13a424;
  uStack_a0 = 0x140013a424;
  unnamed_function_5214(&pcStack_50,&uStack_a0);
  piVar8[1] = piVar8[1] + 1;
  iStack_5c = 0x191fb0;
  uStack_60 = 0x17ad;
  puStack_68 = (undefined4 *)export::_Znwm(8);
  pcVar4 = pcStack_50;
  puStack_68[1] = piVar8;
  *puStack_68 = piVar11;
  if (*pcStack_50 == '\x01') {
    if (pcStack_50[1] == '\0') {
      unnamed_function_4900(&puStack_68,pcStack_50 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_50 + 0x40) == *(int *)(pcStack_50 + 0x44)) {
      puVar9 = (undefined8 *)unnamed_function_180(pcStack_50 + 0x3c,&puStack_68);
    }
    else {
      puVar9 = (undefined8 *)(*(int *)(pcStack_50 + 0x3c) + *(int *)(pcStack_50 + 0x40) * 0x10);
      *puVar9 = CONCAT44(uStack_64,puStack_68);
      *(undefined4 *)(puVar9 + 1) = uStack_60;
      *(int *)((int)puVar9 + 0xc) = iStack_5c;
      if (*(int *)(iStack_5c + 4) != 0) {
        uStack_60 = 0;
        iStack_5c = 0x1743cc;
      }
      puVar9 = puVar9 + 2;
    }
    *(int *)(pcVar4 + 0x40) = (int)puVar9 - *(int *)(pcVar4 + 0x3c) >> 4;
  }
  piVar8[1] = piVar8[1] + 1;
  iStack_6c = 0x191fc0;
  uStack_70 = 0x17ae;
  puStack_78 = (undefined4 *)export::_Znwm(8);
  puStack_78[1] = piVar8;
  *puStack_78 = piVar11;
  if (*pcStack_50 == '\x01') {
    if (pcStack_50[1] == '\x01') {
      uStack_28 = CONCAT71(uStack_28._1_7_,1);
      auStack_20 = ZEXT816(0);
      _auStack_10 = ZEXT816(0);
      auStack_c0 = ZEXT816(0);
      auStack_b0 = ZEXT816(0);
      uStack_c8 = uStack_28;
      unnamed_function_178(puStack_78,&uStack_c8);
    }
  }
  else {
    if (*(int *)(pcStack_50 + 0x4c) == *(int *)(pcStack_50 + 0x50)) {
      puVar9 = (undefined8 *)unnamed_function_180(pcStack_50 + 0x48,&puStack_78);
    }
    else {
      puVar9 = (undefined8 *)(*(int *)(pcStack_50 + 0x48) + *(int *)(pcStack_50 + 0x4c) * 0x10);
      *puVar9 = CONCAT44(uStack_74,puStack_78);
      *(undefined4 *)(puVar9 + 1) = uStack_70;
      *(int *)((int)puVar9 + 0xc) = iStack_6c;
      if (*(int *)(iStack_6c + 4) != 0) {
        uStack_70 = 0;
        iStack_6c = 0x1743cc;
      }
      puVar9 = puVar9 + 2;
    }
    *(int *)(pcStack_50 + 0x4c) = (int)puVar9 - *(int *)(pcStack_50 + 0x48) >> 4;
  }
  if (*(uint *)(iStack_6c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(puStack_78);
  }
  if (*(uint *)(iStack_5c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(puStack_68);
  }
  if ((piStack_4c != (int *)0x0) &&
     (iVar13 = piStack_4c[1], piStack_4c[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar13 = piStack_4c[2];
    if ((iVar13 == 0) || (piStack_4c[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
    }
  }
  piVar5 = piStack_44;
  uVar12 = *param1;
  iVar13 = param1[1];
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  piVar8[1] = piVar8[1] + 1;
  iStack_7c = 0x192000;
  uStack_80 = 0x17af;
  puStack_88 = (undefined4 *)export::_Znwm(0x18);
  pcVar4 = pcStack_40;
  puStack_88[5] = piVar8;
  puStack_88[4] = piVar11;
  puStack_88[3] = piVar5;
  puStack_88[2] = uStack_48;
  puStack_88[1] = iVar13;
  *puStack_88 = uVar12;
  if (*pcStack_40 == '\x01') {
    if (pcStack_40[1] == '\0') {
      unnamed_function_4902(&puStack_88,&uStack_f0);
    }
  }
  else {
    if (*(int *)(pcStack_40 + 0x40) == *(int *)(pcStack_40 + 0x44)) {
      puVar9 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x3c,&puStack_88);
    }
    else {
      puVar9 = (undefined8 *)(*(int *)(pcStack_40 + 0x3c) + *(int *)(pcStack_40 + 0x40) * 0x10);
      *puVar9 = CONCAT44(uStack_84,puStack_88);
      *(undefined4 *)(puVar9 + 1) = uStack_80;
      *(int *)((int)puVar9 + 0xc) = iStack_7c;
      if (*(int *)(iStack_7c + 4) != 0) {
        uStack_80 = 0;
        iStack_7c = 0x1743cc;
      }
      puVar9 = puVar9 + 2;
    }
    *(int *)(pcVar4 + 0x40) = (int)puVar9 - *(int *)(pcVar4 + 0x3c) >> 4;
  }
  iVar13 = param1[1];
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  iVar6 = 0x192010;
  iStack_8c = 0x192010;
  uStack_90 = 0x17b0;
  puVar7 = (undefined4 *)export::_Znwm(8);
  puVar7[1] = iVar13;
  *puVar7 = uVar12;
  puStack_98 = puVar7;
  if (*pcStack_40 == '\x01') {
    if (pcStack_40[1] == '\x01') {
      if (pcStack_40[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_28,*(undefined4 *)(pcStack_40 + 0x30),*(undefined4 *)(pcStack_40 + 0x34))
        ;
      }
      else {
        auStack_20._0_4_ = *(undefined4 *)(pcStack_40 + 0x38);
        uStack_28 = *(undefined8 *)(pcStack_40 + 0x30);
      }
      unnamed_function_244(puVar7,&uStack_28);
      if (auStack_20[3] < '\0') {
        unnamed_function_14769((undefined4)uStack_28);
      }
    }
  }
  else {
    if (*(int *)(pcStack_40 + 0x4c) == *(int *)(pcStack_40 + 0x50)) {
      puVar9 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x48,&puStack_98);
    }
    else {
      puVar9 = (undefined8 *)(*(int *)(pcStack_40 + 0x48) + *(int *)(pcStack_40 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar9 + 0xc) = 0x192010;
      *puVar9 = CONCAT44(uStack_94,puVar7);
      *(undefined4 *)(puVar9 + 1) = 0x17b0;
      iStack_8c = 0x1743cc;
      uStack_90 = 0;
      puVar9 = puVar9 + 2;
    }
    *(int *)(pcStack_40 + 0x4c) = (int)puVar9 - *(int *)(pcStack_40 + 0x48) >> 4;
    iVar6 = iStack_8c;
  }
  if (*(uint *)(iVar6 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(puStack_98);
  }
  if (*(uint *)(iStack_7c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(puStack_88);
  }
  iVar13 = piVar8[1];
  piVar8[1] = iVar13 + -1;
  if (iVar13 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar13 = piVar8[2];
    if ((iVar13 == 0) || (piVar8[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if ((piStack_44 != (int *)0x0) &&
     (iVar13 = piStack_44[1], piStack_44[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar13 = piStack_44[2];
    if ((iVar13 == 0) || (piStack_44[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  if ((piStack_3c != (int *)0x0) &&
     (iVar13 = piStack_3c[1], piStack_3c[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar13 = piStack_3c[2];
    if ((iVar13 == 0) || (piStack_3c[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  return;
}


