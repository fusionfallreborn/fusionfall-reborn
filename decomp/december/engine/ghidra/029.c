
/* F2900   WASM index 2900  Address 0x802f3ae5 */

void unnamed_function_2900(undefined4 *param1,undefined4 *param2,undefined4 *param3)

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
  *puVar2 = 0x17430c;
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
  iStack_2c = 0x18bbc8;
  uStack_30 = 0xc54;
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
      (**(code **)((ulonglong)uVar6 * 4))(&uStack_28,puVar3 + 2,pcVar11 + 8);
      uStack_50 = uStack_8;
      auStack_60 = auStack_18;
      unnamed_function_178(puVar3,auStack_70);
    }
  }
  else {
    if (*(int *)(pcVar11 + 0x40) == *(int *)(pcVar11 + 0x44)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar11 + 0x3c,&puStack_38);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar11 + 0x3c) + *(int *)(pcVar11 + 0x40) * 0x10);
      *puVar4 = CONCAT44(uStack_34,puVar3);
      *(undefined4 *)(puVar4 + 1) = uStack_30;
      *(int *)((int)puVar4 + 0xc) = iStack_2c;
      if (*(int *)(iStack_2c + 4) != 0) {
        uStack_30 = 0;
        iStack_2c = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar11 + 0x40) = (int)puVar4 - *(int *)(pcVar11 + 0x3c) >> 4;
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
  iVar1 = 0x18bbd8;
  iStack_3c = 0x18bbd8;
  uStack_40 = 0xc55;
  puVar3 = (undefined4 *)export::_Znwm(8);
  puVar3[1] = puVar2;
  *puVar3 = puVar5;
  pcVar11 = (char *)*param2;
  puStack_48 = puVar3;
  if (*pcVar11 == '\x01') {
    if (pcVar11[1] == '\x01') {
      if (pcVar11[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_28,*(undefined4 *)(pcVar11 + 0x30),*(undefined4 *)(pcVar11 + 0x34));
      }
      else {
        iStack_20 = *(int *)(pcVar11 + 0x38);
        uStack_28 = (undefined4)*(undefined8 *)(pcVar11 + 0x30);
        uStack_24 = (undefined4)((ulonglong)*(undefined8 *)(pcVar11 + 0x30) >> 0x20);
      }
      unnamed_function_244(puVar3,&uStack_28);
      if (iStack_20 < 0) {
        unnamed_function_14769(uStack_28);
      }
    }
  }
  else {
    if (*(int *)(pcVar11 + 0x4c) == *(int *)(pcVar11 + 0x50)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar11 + 0x48,&puStack_48);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar11 + 0x48) + *(int *)(pcVar11 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x18bbd8;
      *puVar4 = CONCAT44(uStack_44,puVar3);
      *(undefined4 *)(puVar4 + 1) = 0xc55;
      iStack_3c = 0x1743cc;
      uStack_40 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar11 + 0x4c) = (int)puVar4 - *(int *)(pcVar11 + 0x48) >> 4;
    iVar1 = iStack_3c;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_48);
  }
  return;
}



/* F2901   WASM index 2901  Address 0x802f3e0d */

void unnamed_function_2901(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e2b70;
  unnamed_function_527(&uStack_4);
  return;
}



/* F2902   WASM index 2902  Address 0x802f3e33 */

void unnamed_function_2902(undefined4 param1,undefined8 *param2,undefined8 *param3)

{
  int iVar1;
  undefined8 uStack_60;
  int iStack_58;
  undefined8 uStack_54;
  int iStack_4c;
  undefined8 *apuStack_48 [2];
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [4];
  int *piStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_28 = *(int *)(param3 + 1);
    uStack_30 = *param3;
  }
  unnamed_function_1375(&uStack_24,&uStack_30);
  if (iStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  unnamed_function_2897(auStack_8,param2);
  iStack_c = 0x18bc88;
  uStack_10 = 0xc52;
  unnamed_function_2896(auStack_38,auStack_8,auStack_18);
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(auStack_18[0]);
  }
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_60,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_58 = *(int *)(param2 + 1);
    uStack_60 = *param2;
  }
  if (uStack_1c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_54,uStack_24,uStack_20);
  }
  else {
    iStack_4c = uStack_1c;
    uStack_54 = CONCAT44(uStack_20,uStack_24);
  }
  iStack_3c = 0x18be7c;
  uStack_40 = 0xc56;
  apuStack_48[0] = (undefined8 *)export::_Znwm(0x18);
  if (iStack_58 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apuStack_48[0],(undefined4)uStack_60,uStack_60._4_4_);
  }
  else {
    *(int *)(apuStack_48[0] + 1) = iStack_58;
    *apuStack_48[0] = uStack_60;
  }
  *(int *)((int)apuStack_48[0] + 0x14) = iStack_4c;
  *(undefined8 *)((int)apuStack_48[0] + 0xc) = uStack_54;
  uStack_54 = 0;
  iStack_4c = 0;
  unnamed_function_2904(param1,auStack_38,apuStack_48);
  if (*(uint *)(iStack_3c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(apuStack_48[0]);
  }
  if (iStack_4c < 0) {
    unnamed_function_14769((undefined4)uStack_54);
  }
  if (iStack_58 < 0) {
    unnamed_function_14769((undefined4)uStack_60);
  }
  if ((piStack_34 != (int *)0x0) && (iVar1 = piStack_34[1], piStack_34[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar1 = piStack_34[2];
    if ((iVar1 == 0) || (piStack_34[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  if (uStack_1c._3_1_ < '\0') {
    unnamed_function_14769(uStack_24);
  }
  return;
}



/* F2903   WASM index 2903  Address 0x802f40ea */

void unnamed_function_2903(undefined4 param1,undefined4 *param2,char *param3)

{
  int *piVar1;
  undefined8 *param2_00;
  int iVar2;
  undefined8 *apuStack_40 [2];
  undefined4 uStack_38;
  int iStack_34;
  undefined1 auStack_30 [4];
  int *piStack_2c;
  undefined8 uStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  undefined1 uStack_4;
  
  if (*param3 == '\0') {
    piStack_20 = (int *)0x0;
    uStack_28 = 0;
    uStack_18 = 0;
    iStack_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    iStack_8 = 0;
    uStack_4 = 1;
    unnamed_function_2922(param1,&uStack_28);
    if (iStack_8 < 0) {
      unnamed_function_14769(uStack_10);
    }
    piVar1 = piStack_20;
    if ((piStack_20 != (int *)0x0) &&
       (iVar2 = piStack_20[1], piStack_20[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  else {
    param2_00 = (undefined8 *)*param2;
    unnamed_function_2923(auStack_30,param2_00,0x13a418,0x1e2b48);
    if (*(char *)((int)param2_00 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_28,*(undefined4 *)param2_00,*(undefined4 *)((int)param2_00 + 4));
    }
    else {
      piStack_20 = *(int **)(param2_00 + 1);
      uStack_28 = *param2_00;
    }
    if (*(char *)((int)param2_00 + 0x17) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_1c,*(undefined4 *)((int)param2_00 + 0xc),*(undefined4 *)(param2_00 + 2));
    }
    else {
      iStack_14 = *(undefined4 *)((int)param2_00 + 0x14);
      uStack_1c = (undefined4)*(undefined8 *)((int)param2_00 + 0xc);
      uStack_18 = (undefined4)((ulonglong)*(undefined8 *)((int)param2_00 + 0xc) >> 0x20);
    }
    iStack_34 = 0x18be6c;
    uStack_38 = 0xc57;
    apuStack_40[0] = (undefined8 *)export::_Znwm(0x18);
    if ((int)piStack_20 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (apuStack_40[0],(undefined4)uStack_28,uStack_28._4_4_);
    }
    else {
      *(int **)(apuStack_40[0] + 1) = piStack_20;
      *apuStack_40[0] = uStack_28;
    }
    *(int *)((int)apuStack_40[0] + 0x14) = iStack_14;
    *(ulonglong *)((int)apuStack_40[0] + 0xc) = CONCAT44(uStack_18,uStack_1c);
    uStack_1c = 0;
    uStack_18 = 0;
    iStack_14 = 0;
    unnamed_function_2925(param1,auStack_30,apuStack_40);
    if (*(uint *)(iStack_34 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(apuStack_40[0]);
    }
    if (iStack_14 < 0) {
      unnamed_function_14769(uStack_1c);
    }
    if ((int)piStack_20 < 0) {
      unnamed_function_14769((undefined4)uStack_28);
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar2 = piStack_2c[2];
      if ((iVar2 == 0) || (piStack_2c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
  }
  return;
}



/* F2904   WASM index 2904  Address 0x802f4361 */

void unnamed_function_2904(undefined4 *param1,undefined4 *param2,undefined4 *param3)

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
  
  puVar2 = (undefined4 *)export::_Znwm(0x68);
  *puVar2 = 0x18bca0;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar4 = puVar2 + 4;
  memory_fill(0,0x58,0,puVar4);
  puVar2[0x18] = 0;
  *(undefined1 (*) [16])(puVar2 + 0x14) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 0x10) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 10) = ZEXT816(0);
  puVar2[0xe] = 0;
  puVar2[1] = puVar2[1] + 1;
  puVar2[6] = 1;
  *(undefined1 *)(puVar2 + 0xf) = 1;
  param1[1] = puVar2;
  *param1 = puVar4;
  uVar5 = param3[2];
  uVar6 = *param3;
  uVar7 = param3[1];
  puVar8 = (uint *)param3[3];
  if (*puVar8 != 0) {
    uVar6 = (**(code **)((ulonglong)*puVar8 * 4))(uVar6);
  }
  iVar1 = 0x18bcd4;
  iStack_14 = 0x18bcd4;
  uStack_18 = 0xc58;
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
      unnamed_function_2906(puStack_20,pcVar10 + 2);
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x14) == *(int *)(pcVar10 + 0x18)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar10 + 0x10,&puStack_20);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar10 + 0x10) + *(int *)(pcVar10 + 0x14) * 0x10);
      *puVar3 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar3 + 1) = uStack_18;
      *(int *)((int)puVar3 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar10 + 0x14) = (int)puVar3 - *(int *)(pcVar10 + 0x10) >> 4;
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
  iVar1 = 0x18bce4;
  iStack_24 = 0x18bce4;
  uStack_28 = 0xc59;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar2;
  *param1_00 = puVar4;
  pcVar10 = (char *)*param2;
  puStack_30 = param1_00;
  if (*pcVar10 == '\x01') {
    if (pcVar10[1] == '\x01') {
      if (pcVar10[0xf] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar10 + 4),*(undefined4 *)(pcVar10 + 8));
      }
      else {
        iStack_8 = *(int *)(pcVar10 + 0xc);
        uStack_10 = *(undefined8 *)(pcVar10 + 4);
      }
      unnamed_function_244(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x20) == *(int *)(pcVar10 + 0x24)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar10 + 0x1c,&puStack_30);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar10 + 0x1c) + *(int *)(pcVar10 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18bce4;
      *puVar3 = CONCAT44(uStack_2c,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xc59;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar10 + 0x20) = (int)puVar3 - *(int *)(pcVar10 + 0x1c) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  return;
}



/* F2905   WASM index 2905  Address 0x802f46bc */

void unnamed_function_2905(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2906(*param1,param2);
  return;
}



/* F2906   WASM index 2906  Address 0x802f46ca */

void unnamed_function_2906(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x18bcb4;
  uStack_20 = 0xc5a;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_2920(puStack_28,pcStack_18 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x40) == *(int *)(pcStack_18 + 0x44)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x3c,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x3c) + *(int *)(pcStack_18 + 0x40) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x40) = (int)puVar3 - *(int *)(pcVar1 + 0x3c) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x18bcc4;
  iStack_2c = 0x18bcc4;
  uStack_30 = 0xc5b;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
  puStack_38 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0x30),*(undefined4 *)(pcStack_18 + 0x34))
        ;
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x38);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0x30);
      }
      unnamed_function_244(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x4c) == *(int *)(pcStack_18 + 0x50)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x48,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x48) + *(int *)(pcStack_18 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18bcc4;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xc5b;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x4c) = (int)puVar3 - *(int *)(pcStack_18 + 0x48) >> 4;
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



/* F2907   WASM index 2907  Address 0x802f49a9 */

void unnamed_function_2907
               (undefined4 param1,undefined8 *param2,undefined8 *param3,undefined8 *param4)

{
  undefined8 *param1_00;
  int iVar1;
  undefined8 uStack_70;
  int iStack_68;
  undefined8 uStack_64;
  int iStack_5c;
  undefined8 uStack_58;
  int iStack_50;
  undefined8 *apuStack_48 [2];
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [4];
  int *piStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_28 = *(int *)(param3 + 1);
    uStack_30 = *param3;
  }
  unnamed_function_1375(&uStack_24,&uStack_30);
  if (iStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  unnamed_function_2897(auStack_8,param2);
  iStack_c = 0x18bc88;
  uStack_10 = 0xc52;
  unnamed_function_2896(auStack_38,auStack_8,auStack_18);
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(auStack_18[0]);
  }
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_70,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_68 = *(int *)(param2 + 1);
    uStack_70 = *param2;
  }
  if (uStack_1c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_64,uStack_24,uStack_20);
  }
  else {
    iStack_5c = uStack_1c;
    uStack_64 = CONCAT44(uStack_20,uStack_24);
  }
  if (*(char *)((int)param4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_58,*(undefined4 *)param4,*(undefined4 *)((int)param4 + 4));
  }
  else {
    iStack_50 = *(int *)(param4 + 1);
    uStack_58 = *param4;
  }
  iStack_3c = 0x18be9c;
  uStack_40 = 0xc5c;
  param1_00 = (undefined8 *)export::_Znwm(0x24);
  if (iStack_68 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,(undefined4)uStack_70,uStack_70._4_4_);
  }
  else {
    *(int *)(param1_00 + 1) = iStack_68;
    *param1_00 = uStack_70;
  }
  *(int *)((int)param1_00 + 0x14) = iStack_5c;
  *(undefined8 *)((int)param1_00 + 0xc) = uStack_64;
  uStack_64 = 0;
  iStack_5c = 0;
  if (iStack_50 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00 + 3,(undefined4)uStack_58,uStack_58._4_4_);
  }
  else {
    *(int *)(param1_00 + 4) = iStack_50;
    param1_00[3] = uStack_58;
  }
  apuStack_48[0] = param1_00;
  unnamed_function_2904(param1,auStack_38,apuStack_48);
  if (*(uint *)(iStack_3c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(apuStack_48[0]);
  }
  if (iStack_50 < 0) {
    unnamed_function_14769((undefined4)uStack_58);
  }
  if (iStack_5c < 0) {
    unnamed_function_14769((undefined4)uStack_64);
  }
  if (iStack_68 < 0) {
    unnamed_function_14769((undefined4)uStack_70);
  }
  if ((piStack_34 != (int *)0x0) && (iVar1 = piStack_34[1], piStack_34[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar1 = piStack_34[2];
    if ((iVar1 == 0) || (piStack_34[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  if (uStack_1c._3_1_ < '\0') {
    unnamed_function_14769(uStack_24);
  }
  return;
}



/* F2908   WASM index 2908  Address 0x802f4cee */

void unnamed_function_2908(undefined4 param1,undefined4 *param2,char *param3)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *apuStack_40 [2];
  undefined4 uStack_38;
  int iStack_34;
  undefined1 auStack_30 [4];
  int *piStack_2c;
  undefined8 uStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  undefined1 uStack_4;
  
  if (*param3 == '\0') {
    piStack_20 = (int *)0x0;
    uStack_28 = 0;
    uStack_18 = 0;
    iStack_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    iStack_8 = 0;
    uStack_4 = 1;
    unnamed_function_2922(param1,&uStack_28);
    if (iStack_8 < 0) {
      unnamed_function_14769(uStack_10);
    }
    piVar1 = piStack_20;
    if ((piStack_20 != (int *)0x0) &&
       (iVar3 = piStack_20[1], piStack_20[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  else {
    puVar2 = (undefined8 *)*param2;
    unnamed_function_2923(auStack_30,puVar2,0x139920,0x1e2b5c);
    if (*(char *)((int)puVar2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_28,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
    }
    else {
      piStack_20 = *(int **)(puVar2 + 1);
      uStack_28 = *puVar2;
    }
    if (*(char *)((int)puVar2 + 0x17) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_1c,*(undefined4 *)((int)puVar2 + 0xc),*(undefined4 *)(puVar2 + 2));
    }
    else {
      iStack_14 = *(undefined4 *)((int)puVar2 + 0x14);
      uStack_1c = (undefined4)*(undefined8 *)((int)puVar2 + 0xc);
      uStack_18 = (undefined4)((ulonglong)*(undefined8 *)((int)puVar2 + 0xc) >> 0x20);
    }
    if (*(char *)((int)puVar2 + 0x23) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)(puVar2 + 3),*(undefined4 *)((int)puVar2 + 0x1c));
    }
    else {
      iStack_8 = *(int *)(puVar2 + 4);
      uStack_10 = (undefined4)puVar2[3];
      uStack_c = (undefined4)((ulonglong)puVar2[3] >> 0x20);
    }
    iStack_34 = 0x18be8c;
    uStack_38 = 0xc5d;
    puVar2 = (undefined8 *)export::_Znwm(0x24);
    if ((int)piStack_20 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar2,(undefined4)uStack_28,uStack_28._4_4_);
    }
    else {
      *(int **)(puVar2 + 1) = piStack_20;
      *puVar2 = uStack_28;
    }
    *(int *)((int)puVar2 + 0x14) = iStack_14;
    *(ulonglong *)((int)puVar2 + 0xc) = CONCAT44(uStack_18,uStack_1c);
    uStack_1c = 0;
    uStack_18 = 0;
    iStack_14 = 0;
    if (iStack_8 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar2 + 3,uStack_10,uStack_c);
    }
    else {
      *(int *)(puVar2 + 4) = iStack_8;
      puVar2[3] = CONCAT44(uStack_c,uStack_10);
    }
    apuStack_40[0] = puVar2;
    unnamed_function_2925(param1,auStack_30,apuStack_40);
    if (*(uint *)(iStack_34 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(apuStack_40[0]);
    }
    if (iStack_8 < 0) {
      unnamed_function_14769(uStack_10);
    }
    if (iStack_14 < 0) {
      unnamed_function_14769(uStack_1c);
    }
    if ((int)piStack_20 < 0) {
      unnamed_function_14769((undefined4)uStack_28);
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar3 = piStack_2c[2];
      if ((iVar3 == 0) || (piStack_2c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
  }
  return;
}



/* F2909   WASM index 2909  Address 0x802f4ff7 */

void unnamed_function_2909
               (undefined4 *param1,undefined8 *param2,undefined8 *param3,undefined8 *param4)

{
  undefined4 uVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined4 *param1_00;
  undefined4 *puVar8;
  uint uVar9;
  uint *puVar10;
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
  undefined8 uStack_34;
  int iStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  undefined8 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint *puStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  unnamed_function_2902(&pcStack_8,param2,param3);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_38 = *(int *)(param2 + 1);
    uStack_40 = *param2;
  }
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_34,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_2c = *(int *)(param3 + 1);
    uStack_34 = *param3;
  }
  if (*(char *)((int)param4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)param4,*(undefined4 *)((int)param4 + 4));
  }
  else {
    iStack_20 = *(int *)(param4 + 1);
    uStack_28 = *param4;
  }
  puStack_c = (uint *)0x18beec;
  uStack_10 = 0xc5e;
  puVar5 = (undefined8 *)export::_Znwm(0x24);
  if (iStack_38 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar5,(undefined4)uStack_40,uStack_40._4_4_);
  }
  else {
    *(int *)(puVar5 + 1) = iStack_38;
    *puVar5 = uStack_40;
  }
  if (iStack_2c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar5 + 0xc),(undefined4)uStack_34,uStack_34._4_4_);
  }
  else {
    *(int *)((int)puVar5 + 0x14) = iStack_2c;
    *(undefined8 *)((int)puVar5 + 0xc) = uStack_34;
  }
  if (iStack_20 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar5 + 3,(undefined4)uStack_28,uStack_28._4_4_);
  }
  else {
    *(int *)(puVar5 + 4) = iStack_20;
    puVar5[3] = uStack_28;
  }
  puStack_18 = puVar5;
  puVar6 = (undefined4 *)export::_Znwm(0x68);
  puVar2 = puStack_c;
  uVar1 = uStack_10;
  *puVar6 = 0x18bca0;
  *(undefined8 *)(puVar6 + 1) = 0;
  puVar8 = puVar6 + 4;
  memory_fill(0,0x58,0,puVar8);
  puVar6[0x18] = 0;
  *(undefined1 (*) [16])(puVar6 + 0x14) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar6 + 0x10) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar6 + 10) = ZEXT816(0);
  puVar6[0xe] = 0;
  puVar6[1] = puVar6[1] + 1;
  puVar6[6] = 1;
  *(undefined1 *)(puVar6 + 0xf) = 1;
  param1[1] = puVar6;
  *param1 = puVar8;
  puVar5 = puStack_18;
  if (*puStack_c != 0) {
    puVar5 = (undefined8 *)(**(code **)((ulonglong)*puStack_c * 4))(puStack_18);
  }
  iVar4 = 0x18becc;
  iStack_54 = 0x18becc;
  uStack_58 = 0xc5f;
  puStack_60 = (undefined4 *)export::_Znwm(0x18);
  pcVar3 = pcStack_8;
  puStack_60[3] = uStack_14;
  puStack_60[2] = puVar5;
  puStack_60[1] = puVar6;
  *puStack_60 = puVar8;
  puStack_60[5] = puVar2;
  puStack_60[4] = uVar1;
  uVar9 = puVar2[1];
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      unnamed_function_2912(puStack_60,pcStack_8 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x40) == *(int *)(pcStack_8 + 0x44)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x3c,&puStack_60);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_8 + 0x3c) + *(int *)(pcStack_8 + 0x40) * 0x10);
      *puVar7 = CONCAT44(uStack_5c,puStack_60);
      *(undefined4 *)(puVar7 + 1) = uStack_58;
      *(int *)((int)puVar7 + 0xc) = iStack_54;
      if (*(int *)(iStack_54 + 4) != 0) {
        uStack_58 = 0;
        iStack_54 = 0x1743cc;
      }
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcVar3 + 0x40) = (int)puVar7 - *(int *)(pcVar3 + 0x3c) >> 4;
    iVar4 = iStack_54;
  }
  if (*(uint *)(iVar4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_60);
  }
  puVar10 = (uint *)0x1743cc;
  if (uVar9 == 0) {
    puVar10 = puVar2;
  }
  if (puVar10[1] != 0) {
    (**(code **)((ulonglong)puVar10[1] * 4))(puVar5);
  }
  puVar6[1] = puVar6[1] + 1;
  iVar4 = 0x18bedc;
  iStack_64 = 0x18bedc;
  uStack_68 = 0xc60;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar6;
  *param1_00 = puVar8;
  puStack_70 = param1_00;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\x01') {
      if (pcStack_8[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_50,*(undefined4 *)(pcStack_8 + 0x30),*(undefined4 *)(pcStack_8 + 0x34));
      }
      else {
        iStack_48 = *(int *)(pcStack_8 + 0x38);
        uStack_50 = *(undefined8 *)(pcStack_8 + 0x30);
      }
      unnamed_function_244(param1_00,&uStack_50);
      if (iStack_48 < 0) {
        unnamed_function_14769((undefined4)uStack_50);
      }
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x4c) == *(int *)(pcStack_8 + 0x50)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x48,&puStack_70);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcStack_8 + 0x48) + *(int *)(pcStack_8 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar5 + 0xc) = 0x18bedc;
      *puVar5 = CONCAT44(uStack_6c,param1_00);
      *(undefined4 *)(puVar5 + 1) = 0xc60;
      iStack_64 = 0x1743cc;
      uStack_68 = 0;
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcStack_8 + 0x4c) = (int)puVar5 - *(int *)(pcStack_8 + 0x48) >> 4;
    iVar4 = iStack_64;
  }
  if (*(uint *)(iVar4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_70);
  }
  if (puStack_c[1] != 0) {
    (**(code **)((ulonglong)puStack_c[1] * 4))(puStack_18);
  }
  if (iStack_20 < 0) {
    unnamed_function_14769((undefined4)uStack_28);
  }
  if (iStack_2c < 0) {
    unnamed_function_14769((undefined4)uStack_34);
  }
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F2910   WASM index 2910  Address 0x802f559f */

void unnamed_function_2910(undefined4 param1,int *param2,int *param3)

{
  undefined4 uVar1;
  int iVar2;
  int param2_00;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  iVar2 = *param3;
  if (iVar2 == 0) {
    uStack_28 = (ulonglong)(uint)param3[1] << 0x20;
    auStack_20._0_4_ = param3[2];
    if (auStack_20._0_4_ != 0) {
      *(int *)(auStack_20._0_4_ + 4) = *(int *)(auStack_20._0_4_ + 4) + 1;
    }
    auStack_20._8_8_ = *(undefined8 *)(param3 + 4);
    if (*(char *)((int)param3 + 0x23) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (auStack_10,param3[6],param3[7]);
    }
    else {
      auStack_10._8_4_ = param3[8];
      auStack_10._0_8_ = *(undefined8 *)(param3 + 6);
    }
    auStack_10[0xc] = (char)param3[9];
    unnamed_function_2922(param1,&uStack_28);
    if (auStack_10[0xb] < '\0') {
      unnamed_function_14769(auStack_10._0_4_);
    }
    uVar1 = auStack_20._0_4_;
    if (((int *)auStack_20._0_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_20._0_4_ + 4), *(int *)(auStack_20._0_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._0_4_ + 8) * 4))(auStack_20._0_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
  else if ((iVar2 == 1) || (iVar2 != 2)) {
    param2_00 = *param2;
    iVar2 = *(int *)(param2_00 + 0x1c);
    if (-1 < *(char *)(param2_00 + 0x23)) {
      iVar2 = (int)*(char *)(param2_00 + 0x23);
    }
    if (iVar2 == 0) {
      auStack_20 = ZEXT816(0);
      uStack_28 = 1;
      auStack_10._0_12_ = ZEXT812(0);
      auStack_10[0xc] = 1;
      auStack_10._13_3_ = 0;
      unnamed_function_2922(param1,&uStack_28);
      if (auStack_10[0xb] < '\0') {
        unnamed_function_14769(auStack_10._0_4_);
      }
      uVar1 = auStack_20._0_4_;
      if (((int *)auStack_20._0_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_20._0_4_ + 4), *(int *)(auStack_20._0_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._0_4_ + 8) * 4))(auStack_20._0_4_);
        iVar2 = *(int *)(uVar1 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
    }
    else {
      unnamed_function_2907(param1,param2_00,param2_00 + 0x18,param2_00 + 0xc);
    }
  }
  else {
    uStack_28 = CONCAT44(param3[1],2);
    auStack_20._0_4_ = param3[2];
    if (auStack_20._0_4_ != 0) {
      *(int *)(auStack_20._0_4_ + 4) = *(int *)(auStack_20._0_4_ + 4) + 1;
    }
    auStack_20._8_8_ = *(undefined8 *)(param3 + 4);
    if (*(char *)((int)param3 + 0x23) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (auStack_10,param3[6],param3[7]);
    }
    else {
      auStack_10._8_4_ = param3[8];
      auStack_10._0_8_ = *(undefined8 *)(param3 + 6);
    }
    auStack_10[0xc] = (char)param3[9];
    unnamed_function_2922(param1,&uStack_28);
    if (auStack_10[0xb] < '\0') {
      unnamed_function_14769(auStack_10._0_4_);
    }
    uVar1 = auStack_20._0_4_;
    if (((int *)auStack_20._0_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_20._0_4_ + 4), *(int *)(auStack_20._0_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._0_4_ + 8) * 4))(auStack_20._0_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
  return;
}



/* F2911   WASM index 2911  Address 0x802f58ac */

void unnamed_function_2911(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2912(*param1,param2);
  return;
}



/* F2912   WASM index 2912  Address 0x802f58ba */

void unnamed_function_2912(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x18beac;
  uStack_20 = 0xc61;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_2920(puStack_28,pcStack_18 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x40) == *(int *)(pcStack_18 + 0x44)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x3c,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x3c) + *(int *)(pcStack_18 + 0x40) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x40) = (int)puVar3 - *(int *)(pcVar1 + 0x3c) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x18bebc;
  iStack_2c = 0x18bebc;
  uStack_30 = 0xc62;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
  puStack_38 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0x30),*(undefined4 *)(pcStack_18 + 0x34))
        ;
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x38);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0x30);
      }
      unnamed_function_244(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x4c) == *(int *)(pcStack_18 + 0x50)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x48,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x48) + *(int *)(pcStack_18 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18bebc;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xc62;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x4c) = (int)puVar3 - *(int *)(pcStack_18 + 0x48) >> 4;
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



/* F2913   WASM index 2913  Address 0x802f5b98 */

void unnamed_function_2913(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e2b84;
  param1_01 = iRam001e2b7c;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e2b7c = param1_01;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e2b7c;
  }
  iRam001e2b7c = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F2914   WASM index 2914  Address 0x802f5bfb */

void unnamed_function_2914(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e2b98;
  param1_01 = iRam001e2b90;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e2b90 = param1_01;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e2b90;
  }
  iRam001e2b90 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F2915   WASM index 2915  Address 0x802f5c5f */

undefined4 unnamed_function_2915(undefined4 param1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_10;
  int iStack_c;
  int *piStack_8;
  undefined4 uStack_4;
  
  uVar2 = 1;
  uStack_10 = param1;
  if (cRam001ddb09 == '\x01') {
    uStack_4 = 0x1e2b7c;
    unnamed_function_167(&iStack_c,&uStack_4,param1,&uStack_10);
    *(int *)(iStack_c + 0x14) = *(int *)(iStack_c + 0x14) + 1;
  }
  else {
    unnamed_function_2511(&iStack_c,param1);
    iVar1 = iStack_c;
    if ((piStack_8 != (int *)0x0) && (iVar3 = piStack_8[1], piStack_8[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
      iVar3 = piStack_8[2];
      if ((iVar3 == 0) || (piStack_8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8 + 0x10) * 4))(piStack_8);
      }
    }
    uVar2 = 1;
    if (iVar1 == 0) {
      uStack_4 = 0x1e2b90;
      unnamed_function_167(&iStack_c,&uStack_4,param1,&uStack_10);
      *(int *)(iStack_c + 0x14) = *(int *)(iStack_c + 0x14) + 1;
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* F2916   WASM index 2916  Address 0x802f5d69 */

void unnamed_function_2916(int *param1,undefined4 param2)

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
  unnamed_function_178(param1_00,auStack_50);
  return;
}



/* F2917   WASM index 2917  Address 0x802f5dc3 */

void unnamed_function_2917(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 param1_00;
  undefined1 (*pauVar2) [16];
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_7010(param3);
  if (iVar1 != 0) {
    uStack_4 = 7;
    uStack_8 = 0x135b91;
    uStack_18 = 0x700135b91;
    param1_00 = unnamed_function_7014(param3,&uStack_18);
    iVar1 = unnamed_function_7010(param1_00);
    if (iVar1 != 0) {
      uStack_c = 7;
      uStack_10 = 0x135b91;
      uStack_20 = 0x700135b91;
      pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_20);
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



/* F2918   WASM index 2918  Address 0x802f5ef1 */

void unnamed_function_2918(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  puVar2 = *(undefined4 **)(param1 + 0x58);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x5c);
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
      puVar1 = *(undefined4 **)(param1 + 0x58);
    }
    *(int *)(param1 + 0x5c) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x4c);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x50);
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
      puVar1 = *(undefined4 **)(param1 + 0x4c);
    }
    *(int *)(param1 + 0x50) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x4b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x40));
  }
  if (*(char *)(param1 + 0x3b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x30));
  }
  piVar3 = *(int **)(param1 + 0x20);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F2919   WASM index 2919  Address 0x802f611a */

void unnamed_function_2919(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2920(*param1,param2);
  return;
}



/* F2920   WASM index 2920  Address 0x802f6128 */

void unnamed_function_2920(undefined4 param1,undefined8 *param2)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_28;
  int *piStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  int iStack_8;
  undefined1 uStack_4;
  
  uStack_28 = *param2;
  piStack_20 = *(int **)(param2 + 1);
  if (piStack_20 != (int *)0x0) {
    piStack_20[1] = piStack_20[1] + 1;
  }
  uStack_18 = param2[2];
  if (*(char *)((int)param2 + 0x23) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)(param2 + 3),*(undefined4 *)((int)param2 + 0x1c));
  }
  else {
    iStack_8 = *(int *)(param2 + 4);
    uStack_10 = param2[3];
  }
  uStack_4 = *(undefined1 *)((int)param2 + 0x24);
  unnamed_function_2921(param1,&uStack_28);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  piVar1 = piStack_20;
  if ((piStack_20 != (int *)0x0) && (iVar2 = piStack_20[1], piStack_20[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2921   WASM index 2921  Address 0x802f6231 */

void unnamed_function_2921(int *param1,undefined4 *param2)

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
    *(undefined4 *)(pcVar2 + 8) = *param2;
    uVar10 = *(undefined8 *)(param2 + 1);
    *(undefined8 *)(param2 + 1) = 0;
    piVar3 = *(int **)(pcVar2 + 0x10);
    *(undefined8 *)(pcVar2 + 0xc) = uVar10;
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    *(undefined8 *)(pcVar2 + 0x18) = *(undefined8 *)(param2 + 4);
    pcVar4 = pcVar2 + 0x20;
    if (pcVar2[0x2b] < '\0') {
      unnamed_function_14769(*(undefined4 *)(pcVar2 + 0x20));
      pcVar2[0x28] = '\0';
      pcVar2[0x29] = '\0';
      pcVar2[0x2a] = '\0';
      pcVar2[0x2b] = '\0';
      pcVar4[0] = '\0';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\0';
      pcVar4[4] = '\0';
      pcVar4[5] = '\0';
      pcVar4[6] = '\0';
      pcVar4[7] = '\0';
    }
    *(undefined4 *)(pcVar2 + 0x28) = param2[8];
    *(undefined8 *)pcVar4 = *(undefined8 *)(param2 + 6);
    *(undefined1 *)((int)param2 + 0x23) = 0;
    *(undefined1 *)(param2 + 6) = 0;
    pcVar2[0x2c] = *(char *)(param2 + 9);
    iVar5 = *param1;
    param1_00 = *(undefined4 **)(iVar5 + 0x3c);
    *(undefined4 *)(iVar5 + 0x3c) = 0;
    iVar6 = *(int *)(iVar5 + 0x40);
    *(undefined8 *)(iVar5 + 0x40) = 0;
    puVar7 = *(undefined4 **)(iVar5 + 0x48);
    iVar11 = *(int *)(iVar5 + 0x4c);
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
      puVar1 = *(undefined4 **)(iVar5 + 0x48);
    }
    *(int *)(iVar5 + 0x4c) = (int)puVar7 - (int)puVar1 >> 4;
    if (iVar6 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x802f6571:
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
        goto code_r0x802f6571;
      }
    }
  }
  return;
}



/* F2922   WASM index 2922  Address 0x802f6579 */

void unnamed_function_2922(undefined4 *param1,undefined4 *param2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uStack_28;
  undefined8 uStack_24;
  undefined8 uStack_18;
  undefined8 uStack_10;
  int iStack_8;
  undefined1 uStack_4;
  
  puVar2 = (undefined4 *)export::_Znwm(0x68);
  *puVar2 = 0x18bca0;
  *(undefined8 *)(puVar2 + 1) = 0;
  memory_fill(0,0x58,0,puVar2 + 4);
  puVar2[6] = 1;
  *(undefined1 (*) [16])(puVar2 + 10) = ZEXT816(0);
  puVar2[0xe] = 0;
  *(undefined1 *)(puVar2 + 0xf) = 1;
  *(undefined1 (*) [16])(puVar2 + 0x10) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 0x14) = ZEXT816(0);
  puVar2[0x18] = 0;
  param1[1] = puVar2;
  *param1 = puVar2 + 4;
  uStack_24 = *(undefined8 *)(param2 + 1);
  *(undefined8 *)(param2 + 1) = 0;
  uStack_28 = *param2;
  uStack_18 = *(undefined8 *)(param2 + 4);
  iStack_8 = param2[8];
  uStack_10 = *(undefined8 *)(param2 + 6);
  param2[8] = 0;
  *(undefined8 *)(param2 + 6) = 0;
  uStack_4 = *(undefined1 *)(param2 + 9);
  unnamed_function_2921(param1,&uStack_28);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  piVar1 = uStack_24._4_4_;
  if ((uStack_24._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_24._4_4_[1], uStack_24._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_24._4_4_ + 8) * 4))(uStack_24._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2923   WASM index 2923  Address 0x802f66f6 */

void unnamed_function_2923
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
    unnamed_function_2897(auStack_c,param2);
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
    iStack_1c = 0x18bd34;
    uStack_20 = 0xc63;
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



/* F2924   WASM index 2924  Address 0x802f698a */

void unnamed_function_2924(undefined4 param1,int *param2,char *param3)

{
  undefined4 uVar1;
  int iVar2;
  int param2_00;
  int iVar3;
  int iVar4;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  int iStack_8;
  int iStack_4;
  
  param2_00 = *param2;
  iVar2 = unnamed_function_7010(param3);
  if (iVar2 == 0) {
code_r0x802f6ab9:
    iVar2 = unnamed_function_7010(param3);
    if (iVar2 != 0) {
      iVar4 = (int)*(char *)(param2_00 + 0x17);
      iVar2 = *(int *)(param2_00 + 0x10);
      if (-1 < iVar4) {
        iVar2 = iVar4;
      }
      iVar3 = *(int *)(param2_00 + 0xc);
      if (-1 < iVar4) {
        iVar3 = param2_00 + 0xc;
      }
      uStack_30 = CONCAT44(iVar2,iVar3);
      uStack_40 = uStack_30;
      param3 = (char *)unnamed_function_7014(param3,&uStack_40);
    }
    unnamed_function_2934(param1,param2_00,param3);
  }
  else {
    if (*param3 == '\x05') {
      iVar2 = (int)*(char *)(param2_00 + 0x17);
      iStack_4 = *(int *)(param2_00 + 0x10);
      if (-1 < iVar2) {
        iStack_4 = iVar2;
      }
      iStack_8 = *(int *)(param2_00 + 0xc);
      if (-1 < iVar2) {
        iStack_8 = param2_00 + 0xc;
      }
      uStack_38 = CONCAT44(iStack_4,iStack_8);
      iVar2 = unnamed_function_7015(param3,&uStack_38);
      if (iVar2 != 0) goto code_r0x802f6ab9;
    }
    auStack_28 = ZEXT816(0);
    uStack_30 = 1;
    auStack_18._0_12_ = ZEXT812(0);
    auStack_18[0xc] = 1;
    auStack_18._13_3_ = 0;
    unnamed_function_2922(param1,&uStack_30);
    if (auStack_18[0xb] < '\0') {
      unnamed_function_14769(auStack_18._0_4_);
    }
    uVar1 = auStack_28._0_4_;
    if (((int *)auStack_28._0_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_28._0_4_ + 4), *(int *)(auStack_28._0_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._0_4_ + 8) * 4))(auStack_28._0_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
  return;
}



/* F2925   WASM index 2925  Address 0x802f6b12 */

void unnamed_function_2925(undefined4 *param1,undefined4 *param2,undefined4 *param3)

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
  
  puVar2 = (undefined4 *)export::_Znwm(0x68);
  *puVar2 = 0x18bca0;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar4 = puVar2 + 4;
  memory_fill(0,0x58,0,puVar4);
  puVar2[0x18] = 0;
  *(undefined1 (*) [16])(puVar2 + 0x14) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 0x10) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 10) = ZEXT816(0);
  puVar2[0xe] = 0;
  puVar2[1] = puVar2[1] + 1;
  puVar2[6] = 1;
  *(undefined1 *)(puVar2 + 0xf) = 1;
  param1[1] = puVar2;
  *param1 = puVar4;
  uVar5 = param3[2];
  uVar6 = *param3;
  uVar7 = param3[1];
  puVar8 = (uint *)param3[3];
  if (*puVar8 != 0) {
    uVar6 = (**(code **)((ulonglong)*puVar8 * 4))(uVar6);
  }
  iVar1 = 0x18bd64;
  iStack_14 = 0x18bd64;
  uStack_18 = 0xc64;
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
      unnamed_function_2927(puStack_20,pcVar10 + 8);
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
  iVar1 = 0x18bd74;
  iStack_24 = 0x18bd74;
  uStack_28 = 0xc65;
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
      unnamed_function_244(param1_00,&uStack_10);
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18bd74;
      *puVar3 = CONCAT44(uStack_2c,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xc65;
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



/* F2926   WASM index 2926  Address 0x802f6e6e */

void unnamed_function_2926(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2927(*param1,param2);
  return;
}



/* F2927   WASM index 2927  Address 0x802f6e7c */

void unnamed_function_2927(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x18bd44;
  uStack_20 = 0xc66;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_2920(puStack_28,pcStack_18 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x40) == *(int *)(pcStack_18 + 0x44)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x3c,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x3c) + *(int *)(pcStack_18 + 0x40) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x40) = (int)puVar3 - *(int *)(pcVar1 + 0x3c) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x18bd54;
  iStack_2c = 0x18bd54;
  uStack_30 = 0xc67;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
  puStack_38 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0x30),*(undefined4 *)(pcStack_18 + 0x34))
        ;
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x38);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0x30);
      }
      unnamed_function_244(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x4c) == *(int *)(pcStack_18 + 0x50)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x48,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x48) + *(int *)(pcStack_18 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18bd54;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xc67;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x4c) = (int)puVar3 - *(int *)(pcStack_18 + 0x48) >> 4;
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



/* F2928   WASM index 2928  Address 0x802f715b */

/* WARNING: Removing unreachable block (ram,0x802f73f5) */

void unnamed_function_2928(undefined4 *param1,int *param2,undefined4 param3)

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
    uStack_30 = 0x1341f0;
    uStack_88 = 0x5001341f0;
    uVar4 = unnamed_function_7014(param3,&uStack_88);
    iVar3 = unnamed_function_7010(uVar4);
    if (iVar3 != 0) {
      unnamed_function_2932(&uStack_60,iVar6);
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



/* F2929   WASM index 2929  Address 0x802f76b7 */

void unnamed_function_2929(undefined4 *param1,undefined4 *param2,undefined4 *param3)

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
  
  puVar2 = (undefined4 *)export::_Znwm(0x68);
  *puVar2 = 0x17430c;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar4 = puVar2 + 4;
  memory_fill(0,0x58,0,puVar4);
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
  iVar1 = 0x18bd14;
  iStack_14 = 0x18bd14;
  uStack_18 = 0xc68;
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
      unnamed_function_2931(puStack_20,pcVar10 + 8);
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
  iVar1 = 0x18bd24;
  iStack_24 = 0x18bd24;
  uStack_28 = 0xc69;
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
      unnamed_function_244(param1_00,&uStack_10);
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18bd24;
      *puVar3 = CONCAT44(uStack_2c,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xc69;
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



/* F2930   WASM index 2930  Address 0x802f79af */

void unnamed_function_2930(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2931(*param1,param2);
  return;
}



/* F2931   WASM index 2931  Address 0x802f79bd */

void unnamed_function_2931(undefined4 *param1,undefined4 param2)

{
  undefined8 uVar1;
  char *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 *param1_00;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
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
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  (**(code **)((ulonglong)(uint)param1[4] * 4))(&pcStack_30,param1 + 2,param2);
  uVar5 = *param1;
  iVar6 = param1[1];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  iStack_34 = 0x18bcf4;
  uStack_38 = 0xc6a;
  puStack_40 = (undefined4 *)export::_Znwm(8);
  pcVar2 = pcStack_30;
  puStack_40[1] = iVar6;
  *puStack_40 = uVar5;
  if (*pcStack_30 == '\x01') {
    if (pcStack_30[1] == '\0') {
      auStack_78 = *(undefined1 (*) [16])(pcStack_30 + 8);
      uStack_18 = *(undefined4 *)(pcStack_30 + 0x18);
      iStack_14 = *(int *)(pcStack_30 + 0x1c);
      uVar1 = *(undefined8 *)(pcStack_30 + 0x18);
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      uStack_10 = *(undefined4 *)(pcStack_30 + 0x20);
      iStack_c = *(int *)(pcStack_30 + 0x24);
      if (iStack_c != 0) {
        *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      }
      uStack_8 = *(undefined4 *)(pcStack_30 + 0x28);
      iStack_4 = *(int *)(pcStack_30 + 0x2c);
      uStack_58 = *(undefined8 *)(pcStack_30 + 0x28);
      if (iStack_4 != 0) {
        *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
      }
      auStack_68._8_4_ = uStack_10;
      auStack_68._0_8_ = uVar1;
      auStack_68._12_4_ = iStack_c;
      auStack_28 = auStack_78;
      unnamed_function_178(puStack_40,auStack_78);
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
  iVar3 = 0x18bd04;
  iStack_44 = 0x18bd04;
  uStack_48 = 0xc6b;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar6;
  *param1_00 = uVar5;
  puStack_50 = param1_00;
  if (*pcStack_30 == '\x01') {
    if (pcStack_30[1] == '\x01') {
      if (pcStack_30[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_28,*(undefined4 *)(pcStack_30 + 0x30),*(undefined4 *)(pcStack_30 + 0x34))
        ;
      }
      else {
        auStack_28._8_4_ = *(undefined4 *)(pcStack_30 + 0x38);
        auStack_28._0_8_ = *(undefined8 *)(pcStack_30 + 0x30);
      }
      unnamed_function_244(param1_00,auStack_28);
      if (auStack_28[0xb] < '\0') {
        unnamed_function_14769(auStack_28._0_4_);
      }
    }
  }
  else {
    if (*(int *)(pcStack_30 + 0x4c) == *(int *)(pcStack_30 + 0x50)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x48,&puStack_50);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcStack_30 + 0x48) + *(int *)(pcStack_30 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x18bd04;
      *puVar4 = CONCAT44(uStack_4c,param1_00);
      *(undefined4 *)(puVar4 + 1) = 0xc6b;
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



/* F2932   WASM index 2932  Address 0x802f7d47 */

void unnamed_function_2932(undefined8 *param1,undefined4 param2)

{
  bool bVar1;
  undefined4 ***param8;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 **ppuStack_3c;
  uint uStack_38;
  char cStack_31;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  unnamed_function_2086(&uStack_30);
  iVar4 = (uStack_28 & 0x7fffffff) - 1;
  bVar1 = -1 < uStack_28._3_1_;
  if (bVar1) {
    iVar4 = 10;
  }
  iVar5 = uStack_30._4_4_;
  if (bVar1) {
    iVar5 = (int)uStack_28._3_1_;
  }
  if ((uint)(iVar4 - iVar5) < 4) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_30,iVar4,(iVar5 - iVar4) + 4,iVar5,iVar5,0,4,0x16726d);
  }
  else {
    puVar7 = (undefined8 *)uStack_30;
    if (bVar1) {
      puVar7 = &uStack_30;
    }
    *(undefined4 *)((int)puVar7 + iVar5) = 0x2f6c646d;
    iVar5 = iVar5 + 4;
    if ((int)uStack_28 < 0) {
      uStack_30 = CONCAT44(iVar5,(undefined8 *)uStack_30);
    }
    else {
      uStack_28 = CONCAT13((char)iVar5,(undefined3)uStack_28) & 0x7fffffff;
    }
    *(undefined1 *)(iVar5 + (int)puVar7) = 0;
  }
  uStack_18 = uStack_28;
  uStack_20 = uStack_30;
  uStack_30 = 0;
  uStack_28 = 0;
  unnamed_function_3919(&ppuStack_3c,param2,0);
  param8 = (undefined4 ***)ppuStack_3c;
  if (-1 < cStack_31) {
    uStack_38 = (int)cStack_31;
    param8 = &ppuStack_3c;
  }
  iVar4 = (uStack_18 & 0x7fffffff) - 1;
  iVar5 = (int)uStack_18._3_1_;
  if (-1 < iVar5) {
    iVar4 = 10;
  }
  iVar6 = uStack_20._4_4_;
  if (-1 < iVar5) {
    iVar6 = iVar5;
  }
  if ((uint)(iVar4 - iVar6) < uStack_38) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar4,(uStack_38 + iVar6) - iVar4,iVar6,iVar6,0,uStack_38,param8);
  }
  else if (uStack_38 != 0) {
    puVar7 = (undefined8 *)uStack_20;
    if (-1 < iVar5) {
      puVar7 = &uStack_20;
    }
    if (uStack_38 != 0) {
      memory_copy(0,0,uStack_38,param8,iVar6 + (int)puVar7);
    }
    iVar6 = uStack_38 + iVar6;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar6,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar6,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)(iVar6 + (int)puVar7) = 0;
  }
  uVar3 = uStack_18;
  uVar2 = uStack_20;
  uStack_8 = uStack_18;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  iVar4 = (uVar3 & 0x7fffffff) - 1;
  uStack_8._3_1_ = (char)(uVar3 >> 0x18);
  bVar1 = -1 < uStack_8._3_1_;
  if (bVar1) {
    iVar4 = 10;
  }
  uStack_10._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
  iVar5 = uStack_10._4_4_;
  if (bVar1) {
    iVar5 = (int)uStack_8._3_1_;
  }
  uStack_10 = uVar2;
  uStack_8 = uVar3;
  if (iVar4 == iVar5) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,iVar4,1,iVar4,iVar4,0,1,0x16734d);
  }
  else {
    uStack_10._0_4_ = (undefined8 *)uVar2;
    puVar7 = (undefined8 *)uStack_10;
    if (bVar1) {
      puVar7 = &uStack_10;
    }
    *(undefined1 *)((int)puVar7 + iVar5) = 0x2f;
    iVar5 = iVar5 + 1;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar5,(undefined8 *)uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar5,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar5 + (int)puVar7) = 0;
  }
  *(uint *)(param1 + 1) = uStack_8;
  *param1 = uStack_10;
  uStack_10 = 0;
  uStack_8 = 0;
  if (cStack_31 < '\0') {
    unnamed_function_14769(ppuStack_3c);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  if ((int)uStack_28 < 0) {
    unnamed_function_14769((undefined8 *)uStack_30);
  }
  return;
}



/* F2933   WASM index 2933  Address 0x802f802e */

undefined8 * unnamed_function_2933(undefined8 *param1)

{
  undefined8 *param1_00;
  
  param1_00 = (undefined8 *)export::_Znwm(0x18);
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
    return param1_00;
  }
  *(undefined4 *)((int)param1_00 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
  *(undefined8 *)((int)param1_00 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
  return param1_00;
}



/* F2934   WASM index 2934  Address 0x802f80ad */

void unnamed_function_2934(undefined4 *param1,ulonglong *param2,char *param3)

{
  char cVar1;
  uint uVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  uint *puVar5;
  undefined8 uVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  undefined8 *puVar10;
  int *piVar11;
  ulonglong *puVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  int *param1_00;
  undefined4 *puVar16;
  bool bVar17;
  uint uVar18;
  undefined4 *****param8;
  uint *puVar19;
  uint uVar20;
  undefined4 *puVar21;
  double dVar22;
  char cVar23;
  undefined1 uVar24;
  char cVar25;
  undefined1 uVar26;
  short sVar27;
  undefined2 uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  int *piVar32;
  int iVar33;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  ulonglong uStack_d8;
  undefined4 *puStack_d0;
  int iStack_cc;
  undefined8 uStack_c8;
  int *piStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined8 uStack_b0;
  int iStack_a8;
  int iStack_a4;
  undefined8 uStack_98;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  ulonglong *puStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  uint *puStack_70;
  undefined4 ****ppppuStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  uint uStack_58;
  uint *puStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_44;
  int iStack_3c;
  ulonglong *puStack_38;
  int iStack_34;
  int iStack_30;
  uint *puStack_2c;
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  dVar22 = *(double *)(param3 + 8);
  cVar1 = *param3;
  if (1 < (byte)(cVar1 - 1U)) {
    dVar22 = 0.0;
  }
  bVar17 = cVar1 == '\x02';
  if (cVar1 == '\x03') {
    bVar17 = false;
    uVar14 = *(undefined4 *)(*(int *)(param3 + 0x10) + 4);
    cVar25 = (char)((uint)uVar14 >> 8);
    sVar27 = (short)((uint)uVar14 >> 0x10);
    cVar1 = *(char *)(*(int *)(param3 + 0x10) + 0xb);
    cVar23 = (char)uVar14;
    if (-1 < cVar1) {
      cVar25 = cVar1 >> 7;
      sVar27 = (short)(cVar1 >> 7);
      cVar23 = cVar1;
    }
    if (CONCAT22(sVar27,CONCAT11(cVar25,cVar23)) != 0) {
      uStack_50 = uStack_50 & 0xffffffff00000000;
      piVar11 = (int *)0x1c0b90;
      if (*param3 == '\x03') {
        piVar11 = *(int **)(param3 + 0x10);
      }
      piVar32 = (int *)*piVar11;
      if (-1 < *(char *)((int)piVar11 + 0xb)) {
        piVar32 = piVar11;
      }
      dVar22 = unnamed_function_14765(piVar32,&uStack_50);
      if ((char *)uStack_50 == (char *)0x0) {
        bVar17 = false;
      }
      else {
        bVar17 = *(char *)uStack_50 == '\0';
      }
    }
  }
  unnamed_function_3920(&ppppuStack_6c,param3);
  iVar30 = CONCAT22(*(char *)((int)param2 + 0xb) >> 7,(short)*(char *)((int)param2 + 0xb));
  uVar18 = iVar30 + 1;
  if (0x7fffffee < uVar18) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar18 < 0xb) {
    uStack_48 = CONCAT13((char)uVar18,(undefined3)uStack_48);
    puVar10 = &uStack_50;
  }
  else {
    puVar10 = (undefined8 *)export::_Znwm((uVar18 & 0x7ffffff0) + 0x10);
    uStack_48 = (uVar18 & 0x7ffffff0) + 0x80000010;
    uStack_50 = CONCAT44(uVar18,puVar10);
  }
  if (iVar30 != 0) {
    memory_copy(0,0,iVar30,param2,puVar10);
  }
  *(undefined2 *)((int)puVar10 + iVar30) = 0x23;
  param8 = (undefined4 *****)ppppuStack_6c;
  if (-1 < uStack_64) {
    param8 = &ppppuStack_6c;
  }
  uVar18 = uStack_68;
  if (-1 < uStack_64) {
    uVar18 = CONCAT22(uStack_64._3_1_ >> 7,(short)uStack_64._3_1_);
  }
  iVar30 = (uStack_48 & 0x7fffffff) - 1;
  uVar24 = (undefined1)iVar30;
  uVar26 = (undefined1)((uint)iVar30 >> 8);
  uVar28 = (undefined2)((uint)iVar30 >> 0x10);
  iVar30 = (int)uStack_48._3_1_;
  if (-1 < iVar30) {
    uVar24 = 10;
    uVar26 = 0;
    uVar28 = 0;
  }
  iVar9 = uStack_50._4_4_;
  if (-1 < iVar30) {
    iVar9 = iVar30;
  }
  if ((uint)(CONCAT22(uVar28,CONCAT11(uVar26,uVar24)) - iVar9) < uVar18) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_50,CONCAT22(uVar28,CONCAT11(uVar26,uVar24)),
               (uVar18 + iVar9) - CONCAT22(uVar28,CONCAT11(uVar26,uVar24)),iVar9,iVar9,0,uVar18,
               param8);
  }
  else if (uVar18 != 0) {
    puVar10 = (undefined8 *)(char *)uStack_50;
    if (-1 < iVar30) {
      puVar10 = &uStack_50;
    }
    if (uVar18 != 0) {
      memory_copy(0,0,uVar18,param8,iVar9 + (int)puVar10);
    }
    iVar9 = uVar18 + iVar9;
    if ((int)uStack_48 < 0) {
      uStack_50 = CONCAT44(iVar9,(char *)uStack_50);
    }
    else {
      uStack_48 = CONCAT13((char)iVar9,(undefined3)uStack_48) & 0x7fffffff;
    }
    *(undefined1 *)(iVar9 + (int)puVar10) = 0;
  }
  uStack_10 = uStack_48;
  uStack_18 = uStack_50;
  piVar11 = (int *)export::_Znwm(0x3c);
  *piVar11 = 0x18bd8c;
  piVar11[1] = 0;
  piVar11[2] = 0;
  *(undefined1 (*) [16])(piVar11 + 3) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar11 + 7) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar11 + 0xb) = ZEXT216(0);
  iVar30 = iRam001e2b70;
  if (uRam001e2b74 != 0) {
    iVar9 = CONCAT22(uStack_10._3_1_ >> 7,(short)uStack_10._3_1_);
    iVar31 = 0;
    uVar18 = uRam001e2b74;
    do {
      puVar12 = (ulonglong *)(iVar31 + iVar30);
      uVar14 = *(undefined4 *)((int)puVar12 + 4);
      sVar27 = (short)(*(char *)((int)puVar12 + 0xb) >> 7);
      if (CONCAT22(sVar27,(short)*(char *)((int)puVar12 + 0xb)) == iVar9) {
        uVar4 = *puVar12;
        iVar33 = unnamed_function_14743(puVar12,&uStack_18,iVar9);
        if (iVar33 == 0) {
          if (sVar27 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_50,(int)uVar4,uVar14);
          }
          else {
            uStack_48 = (uint)puVar12[1];
            uStack_50 = *puVar12;
          }
          iVar30 = (int)puVar12[2];
          uStack_44 = *(undefined8 *)((int)puVar12 + 0xc);
          if (iVar30 != 0) {
            *(int *)(iVar30 + 4) = *(int *)(iVar30 + 4) + 1;
          }
          unnamed_function_702(0x1e2b70,iRam001e2b70 + iVar31);
          uVar18 = uRam001e2b74;
          if (uRam001e2b74 == uRam001e2b78) {
            uVar20 = 0;
            uVar2 = uRam001e2b74 + 1;
            if (0xccccccc < uVar2) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uStack_b0 = uStack_b0 & 0xffffffff00000000;
            uVar24 = 0xcc;
            uVar26 = 0xcc;
            uVar28 = 0xccc;
            uVar29 = uRam001e2b78 << 1;
            if (uRam001e2b78 << 1 <= uVar2) {
              uVar29 = uVar2;
            }
            if (uRam001e2b78 < 0x6666666) {
              uVar24 = (undefined1)uVar29;
              uVar26 = (undefined1)(uVar29 >> 8);
              uVar28 = (undefined2)(uVar29 >> 0x10);
            }
            iVar30 = CONCAT22(uVar28,CONCAT11(uVar26,uVar24));
            if (CONCAT22(uVar28,CONCAT11(uVar26,uVar24)) != 0) {
              if (0xccccccc < CONCAT22(uVar28,CONCAT11(uVar26,uVar24))) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              uVar20 = export::_Znwm(iVar30 * 0x14);
              uStack_b0 = (ulonglong)uVar20;
            }
            puVar12 = (ulonglong *)(uVar20 + uVar18 * 0x14);
            uStack_b0 = CONCAT44(puVar12,(int)uStack_b0);
            iStack_a4 = iVar30;
            if ((short)(uStack_48._3_1_ >> 7) < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puVar12,(char *)uStack_50,uStack_50._4_4_);
            }
            else {
              *(uint *)(puVar12 + 1) = uStack_48;
              *puVar12 = uStack_50;
            }
            *(undefined4 *)((int)puVar12 + 0xc) = (undefined4)uStack_44;
            *(int **)(puVar12 + 2) = uStack_44._4_4_;
            if (uStack_44._4_4_ != (int *)0x0) {
              *(int *)((int)uStack_44._4_4_ + 4) = *(int *)((int)uStack_44._4_4_ + 4) + 1;
            }
            iStack_a8 = 1;
            unnamed_function_2941(&uStack_b0,0x1e2b70,0x1e2b74,0x1e2b78);
            iVar30 = uStack_b0._4_4_;
            if (iStack_a8 != 0) {
              iVar9 = iStack_a8 * 0x14;
              do {
                iVar31 = iVar9 + iVar30;
                piVar32 = *(int **)(iVar31 + -4);
                if ((piVar32 != (int *)0x0) &&
                   (iVar33 = piVar32[1], piVar32[1] = iVar33 + -1, iVar33 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar32 + 8) * 4))(piVar32);
                  iVar33 = piVar32[2];
                  if ((iVar33 == 0) || (piVar32[2] = iVar33 + -1, iVar33 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
                  }
                }
                if (*(char *)(iVar31 + -9) < '\0') {
                  unnamed_function_14769(*(undefined4 *)(iVar31 + -0x14));
                }
                iVar9 = iVar9 + -0x14;
              } while (iVar9 != 0);
            }
            iStack_a8 = (iVar30 - uStack_b0._4_4_) / 0x14;
            if ((int)uStack_b0 != 0) {
              unnamed_function_14769((int)uStack_b0);
            }
            iVar30 = (int)puVar12 + 0x14;
            uVar24 = (undefined1)iVar30;
            uVar26 = (undefined1)((uint)iVar30 >> 8);
            uVar28 = (undefined2)((uint)iVar30 >> 0x10);
          }
          else {
            puVar12 = (ulonglong *)(iRam001e2b70 + uRam001e2b74 * 0x14);
            if ((short)(uStack_48._3_1_ >> 7) < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puVar12,(char *)uStack_50,uStack_50._4_4_);
            }
            else {
              *(uint *)(puVar12 + 1) = uStack_48;
              *puVar12 = uStack_50;
            }
            *(undefined4 *)((int)puVar12 + 0xc) = (undefined4)uStack_44;
            *(int **)(puVar12 + 2) = uStack_44._4_4_;
            if (uStack_44._4_4_ != (int *)0x0) {
              *(int *)((int)uStack_44._4_4_ + 4) = *(int *)((int)uStack_44._4_4_ + 4) + 1;
            }
            iVar30 = (int)puVar12 + 0x14;
            uVar24 = (undefined1)iVar30;
            uVar26 = (undefined1)((uint)iVar30 >> 8);
            uVar28 = (undefined2)((uint)iVar30 >> 0x10);
          }
          uVar6 = uStack_44;
          uRam001e2b74 = (CONCAT22(uVar28,CONCAT11(uVar26,uVar24)) - iRam001e2b70) / 0x14;
          if (uStack_44._4_4_ != (int *)0x0) {
            *(int *)((int)uStack_44._4_4_ + 4) = *(int *)((int)uStack_44._4_4_ + 4) + 1;
          }
          iVar30 = piVar11[1];
          piVar11[1] = iVar30 + -1;
          if (iVar30 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
            iVar30 = piVar11[2];
            if ((iVar30 == 0) || (piVar11[2] = iVar30 + -1, iVar30 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
            }
          }
          piVar11 = uStack_44._4_4_;
          if ((uStack_44._4_4_ != (int *)0x0) &&
             (iVar30 = uStack_44._4_4_[1], uStack_44._4_4_[1] = iVar30 + -1, iVar30 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_44._4_4_ + 8) * 4))(uStack_44._4_4_);
            iVar30 = piVar11[2];
            if ((iVar30 == 0) || (piVar11[2] = iVar30 + -1, iVar30 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
            }
          }
          if ((int)uStack_48 < 0) {
            unnamed_function_14769((char *)uStack_50);
          }
          uStack_28 = uVar6;
          goto code_r0x802f9405;
        }
      }
      iVar31 = iVar31 + 0x14;
      uVar18 = uVar18 - 1;
    } while (uVar18 != 0);
  }
  unnamed_function_2897(&uStack_28,param2);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_50,(int)*param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    uStack_48 = (uint)param2[1];
    uStack_50 = *param2;
  }
  if (uStack_64 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_44,ppppuStack_6c,uStack_68);
  }
  else {
    iStack_3c = uStack_64;
    uStack_44 = CONCAT44(uStack_68,ppppuStack_6c);
  }
  puStack_2c = (uint *)0x18bde0;
  iStack_30 = 0xc6c;
  puVar12 = (ulonglong *)export::_Znwm(0x18);
  if ((int)uStack_48 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar12,(char *)uStack_50,uStack_50._4_4_);
  }
  else {
    *(uint *)(puVar12 + 1) = uStack_48;
    *puVar12 = uStack_50;
  }
  if (iStack_3c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar12 + 0xc),(undefined4)uStack_44,uStack_44._4_4_);
  }
  else {
    *(int *)((int)puVar12 + 0x14) = iStack_3c;
    *(undefined8 *)((int)puVar12 + 0xc) = uStack_44;
  }
  puStack_38 = puVar12;
  piVar13 = (int *)export::_Znwm(0x3c);
  puVar5 = puStack_2c;
  iVar30 = iStack_30;
  *(undefined1 (*) [16])(piVar13 + 0xb) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar13 + 7) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar13 + 3) = ZEXT216(0);
  piVar13[1] = 1;
  piVar13[2] = 0;
  *piVar13 = 0x17470c;
  piVar32 = piVar13 + 3;
  puVar12 = puStack_38;
  piStack_8 = piVar32;
  piStack_4 = piVar13;
  if (*puStack_2c != 0) {
    puVar12 = (ulonglong *)(**(code **)((ulonglong)*puStack_2c * 4))(puStack_38);
  }
  iVar9 = 0x18bdc0;
  iStack_b4 = 0x18bdc0;
  uStack_b8 = 0xc6f;
  piStack_c0 = (int *)export::_Znwm(0x18);
  piStack_c0[3] = iStack_34;
  piStack_c0[2] = (int)puVar12;
  piStack_c0[1] = (int)piVar13;
  *piStack_c0 = (int)piVar32;
  piStack_c0[5] = (int)puVar5;
  piStack_c0[4] = iVar30;
  uVar18 = puVar5[1];
  pcVar7 = (char *)uStack_28;
  if (*(char *)uStack_28 == '\x01') {
    if (((char *)uStack_28)[1] == '\0') {
      unnamed_function_2940(piStack_c0,(char *)uStack_28 + 8);
    }
  }
  else {
    if (*(int *)((char *)uStack_28 + 0x40) == *(int *)((char *)uStack_28 + 0x44)) {
      uVar14 = unnamed_function_180((char *)uStack_28 + 0x3c,&piStack_c0);
      uVar24 = (undefined1)uVar14;
      uVar26 = (undefined1)((uint)uVar14 >> 8);
      uVar28 = (undefined2)((uint)uVar14 >> 0x10);
    }
    else {
      puVar10 = (undefined8 *)
                (*(int *)((char *)uStack_28 + 0x3c) + *(int *)((char *)uStack_28 + 0x40) * 0x10);
      *puVar10 = CONCAT44(uStack_bc,piStack_c0);
      *(undefined4 *)(puVar10 + 1) = uStack_b8;
      *(int *)((int)puVar10 + 0xc) = iStack_b4;
      if (*(int *)(iStack_b4 + 4) != 0) {
        uStack_b8 = 0;
        iStack_b4 = 0x1743cc;
      }
      puVar10 = puVar10 + 2;
      uVar24 = SUB41(puVar10,0);
      uVar26 = (undefined1)((uint)puVar10 >> 8);
      uVar28 = (undefined2)((uint)puVar10 >> 0x10);
    }
    *(int *)(pcVar7 + 0x40) =
         CONCAT22(uVar28,CONCAT11(uVar26,uVar24)) - *(int *)(pcVar7 + 0x3c) >> 4;
    iVar9 = iStack_b4;
  }
  if (*(uint *)(iVar9 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar9 + 4) * 4))(piStack_c0);
  }
  puVar19 = (uint *)0x1743cc;
  if (uVar18 == 0) {
    puVar19 = puVar5;
  }
  if (puVar19[1] != 0) {
    (**(code **)((ulonglong)puVar19[1] * 4))(puVar12);
  }
  piVar13[1] = piVar13[1] + 1;
  iVar30 = 0x18bdd0;
  uStack_c8 = 0x18bdd000000c70;
  puVar15 = (undefined4 *)export::_Znwm(8);
  puVar15[1] = piVar13;
  *puVar15 = piVar32;
  pcVar7 = (char *)uStack_28;
  puStack_d0 = puVar15;
  if (*(char *)uStack_28 == '\x01') {
    if (((char *)uStack_28)[1] == '\x01') {
      if (((char *)uStack_28)[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_b0,*(undefined4 *)((char *)uStack_28 + 0x30),
                   *(undefined4 *)((char *)uStack_28 + 0x34));
      }
      else {
        iStack_a8 = *(int *)((char *)uStack_28 + 0x38);
        uStack_b0 = *(ulonglong *)((char *)uStack_28 + 0x30);
      }
      unnamed_function_275(puVar15,&uStack_b0);
      if (iStack_a8 < 0) {
        unnamed_function_14769((int)uStack_b0);
      }
    }
  }
  else {
    if (*(int *)((char *)uStack_28 + 0x4c) == *(int *)((char *)uStack_28 + 0x50)) {
      uVar14 = unnamed_function_180((char *)uStack_28 + 0x48,&puStack_d0);
      uVar24 = (undefined1)uVar14;
      uVar26 = (undefined1)((uint)uVar14 >> 8);
      uVar28 = (undefined2)((uint)uVar14 >> 0x10);
    }
    else {
      puVar10 = (undefined8 *)
                (*(int *)((char *)uStack_28 + 0x48) + *(int *)((char *)uStack_28 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar10 + 0xc) = 0x18bdd0;
      *puVar10 = CONCAT44(iStack_cc,puVar15);
      *(undefined4 *)(puVar10 + 1) = 0xc70;
      uStack_c8 = 0x1743cc00000000;
      puVar10 = puVar10 + 2;
      uVar24 = SUB41(puVar10,0);
      uVar26 = (undefined1)((uint)puVar10 >> 8);
      uVar28 = (undefined2)((uint)puVar10 >> 0x10);
    }
    *(int *)(pcVar7 + 0x4c) =
         CONCAT22(uVar28,CONCAT11(uVar26,uVar24)) - *(int *)(pcVar7 + 0x48) >> 4;
    iVar30 = uStack_c8._4_4_;
  }
  if (*(uint *)(iVar30 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar30 + 4) * 4))(puStack_d0);
  }
  puStack_54 = (uint *)0x18be2c;
  uStack_58 = 0xc6d;
  piVar13 = (int *)export::_Znwm(0x3c);
  puVar5 = puStack_54;
  uVar18 = uStack_58;
  *(undefined1 (*) [16])(piVar13 + 0xb) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar13 + 7) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar13 + 3) = ZEXT216(0);
  piVar13[1] = 1;
  piVar13[2] = 0;
  *piVar13 = 0x18bd8c;
  piVar32 = piVar13 + 3;
  iVar30 = iStack_60;
  piStack_20 = piVar32;
  piStack_1c = piVar13;
  if (*puStack_54 != 0) {
    iVar30 = (**(code **)((ulonglong)*puStack_54 * 4))(iStack_60);
  }
  iStack_b4 = 0x18bdf0;
  uStack_b8 = 0xc71;
  param1_00 = (int *)export::_Znwm(0x18);
  piVar8 = piStack_8;
  param1_00[3] = iStack_5c;
  param1_00[2] = iVar30;
  param1_00[1] = (int)piVar13;
  *param1_00 = (int)piVar32;
  param1_00[5] = (int)puVar5;
  param1_00[4] = uVar18;
  uVar20 = puVar5[1];
  piStack_c0 = param1_00;
  if ((char)*piStack_8 == '\x01') {
    if (*(char *)((int)piStack_8 + 1) == '\0') {
      (**(code **)((ulonglong)uVar18 * 4))(&uStack_b0,param1_00 + 2,piStack_8 + 1);
      uStack_d8 = uStack_b0;
      unnamed_function_258(param1_00,&uStack_d8);
    }
  }
  else {
    if (piStack_8[7] == piStack_8[8]) {
      uVar14 = unnamed_function_180(piStack_8 + 6,&piStack_c0);
      uVar24 = (undefined1)uVar14;
      uVar26 = (undefined1)((uint)uVar14 >> 8);
      uVar28 = (undefined2)((uint)uVar14 >> 0x10);
    }
    else {
      puVar10 = (undefined8 *)(piStack_8[6] + piStack_8[7] * 0x10);
      *puVar10 = CONCAT44(uStack_bc,param1_00);
      *(undefined4 *)(puVar10 + 1) = uStack_b8;
      *(int *)((int)puVar10 + 0xc) = iStack_b4;
      if (*(int *)(iStack_b4 + 4) != 0) {
        uStack_b8 = 0;
        iStack_b4 = 0x1743cc;
      }
      puVar10 = puVar10 + 2;
      uVar24 = SUB41(puVar10,0);
      uVar26 = (undefined1)((uint)puVar10 >> 8);
      uVar28 = (undefined2)((uint)puVar10 >> 0x10);
    }
    piVar8[7] = CONCAT22(uVar28,CONCAT11(uVar26,uVar24)) - piVar8[6] >> 4;
  }
  if (*(uint *)(iStack_b4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_b4 + 4) * 4))(piStack_c0);
  }
  puVar19 = (uint *)0x1743cc;
  if (uVar20 == 0) {
    puVar19 = puVar5;
  }
  if (puVar19[1] != 0) {
    (**(code **)((ulonglong)puVar19[1] * 4))(iVar30);
  }
  piVar13[1] = piVar13[1] + 1;
  iVar30 = 0x18be00;
  uStack_c8 = 0x18be0000000c72;
  puVar15 = (undefined4 *)export::_Znwm(8);
  piVar8 = piStack_8;
  puVar15[1] = piVar13;
  *puVar15 = piVar32;
  puStack_d0 = puVar15;
  if ((char)*piStack_8 == '\x01') {
    if (*(char *)((int)piStack_8 + 1) == '\x01') {
      if (*(char *)((int)piStack_8 + 0x17) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_b0,piStack_8[3],piStack_8[4]);
      }
      else {
        iStack_a8 = piStack_8[5];
        uStack_b0 = *(ulonglong *)(piStack_8 + 3);
      }
      unnamed_function_275(puVar15,&uStack_b0);
      if (iStack_a8 < 0) {
        unnamed_function_14769((int)uStack_b0);
      }
    }
  }
  else {
    if (piStack_8[10] == piStack_8[0xb]) {
      uVar14 = unnamed_function_180(piStack_8 + 9,&puStack_d0);
      uVar24 = (undefined1)uVar14;
      uVar26 = (undefined1)((uint)uVar14 >> 8);
      uVar28 = (undefined2)((uint)uVar14 >> 0x10);
    }
    else {
      puVar10 = (undefined8 *)(piStack_8[9] + piStack_8[10] * 0x10);
      *(undefined4 *)((int)puVar10 + 0xc) = 0x18be00;
      *puVar10 = CONCAT44(iStack_cc,puVar15);
      *(undefined4 *)(puVar10 + 1) = 0xc72;
      uStack_c8 = 0x1743cc00000000;
      puVar10 = puVar10 + 2;
      uVar24 = SUB41(puVar10,0);
      uVar26 = (undefined1)((uint)puVar10 >> 8);
      uVar28 = (undefined2)((uint)puVar10 >> 0x10);
    }
    piVar8[10] = CONCAT22(uVar28,CONCAT11(uVar26,uVar24)) - piVar8[9] >> 4;
    iVar30 = uStack_c8._4_4_;
  }
  if (*(uint *)(iVar30 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar30 + 4) * 4))(puStack_d0);
  }
  if (puStack_54[1] != 0) {
    (**(code **)((ulonglong)puStack_54[1] * 4))(iStack_60);
  }
  piVar32 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar30 = piStack_4[1], piStack_4[1] = iVar30 + -1, iVar30 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar30 = piVar32[2];
    if ((iVar30 == 0) || (piVar32[2] = iVar30 + -1, iVar30 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
    }
  }
  if (puStack_2c[1] != 0) {
    (**(code **)((ulonglong)puStack_2c[1] * 4))(puStack_38);
  }
  if (iStack_3c < 0) {
    unnamed_function_14769((undefined4)uStack_44);
  }
  if ((int)uStack_48 < 0) {
    unnamed_function_14769((char *)uStack_50);
  }
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar30 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar30 + -1, iVar30 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar30 = uStack_28._4_4_[2];
    if ((iVar30 == 0) || (uStack_28._4_4_[2] = iVar30 + -1, iVar30 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 0x10) * 4))(uStack_28._4_4_);
    }
  }
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uVar18 = uRam001e2b74;
  piStack_4 = piStack_1c;
  piStack_8 = piStack_20;
  if (uRam001e2b74 == uRam001e2b78) {
    uVar20 = 0;
    uVar2 = uRam001e2b74 + 1;
    if (0xccccccc < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uStack_b0 = uStack_b0 & 0xffffffff00000000;
    uVar24 = 0xcc;
    uVar26 = 0xcc;
    uVar28 = 0xccc;
    uVar29 = uRam001e2b78 << 1;
    if (uRam001e2b78 << 1 <= uVar2) {
      uVar29 = uVar2;
    }
    if (uRam001e2b78 < 0x6666666) {
      uVar24 = (undefined1)uVar29;
      uVar26 = (undefined1)(uVar29 >> 8);
      uVar28 = (undefined2)(uVar29 >> 0x10);
    }
    iVar30 = CONCAT22(uVar28,CONCAT11(uVar26,uVar24));
    if (CONCAT22(uVar28,CONCAT11(uVar26,uVar24)) != 0) {
      if (0xccccccc < CONCAT22(uVar28,CONCAT11(uVar26,uVar24))) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      uVar20 = export::_Znwm(iVar30 * 0x14);
      uStack_b0 = (ulonglong)uVar20;
    }
    puVar12 = (ulonglong *)(uVar20 + uVar18 * 0x14);
    uStack_b0 = CONCAT44(puVar12,(int)uStack_b0);
    iStack_a4 = iVar30;
    if ((short)(uStack_10._3_1_ >> 7) < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar12,(undefined4)uStack_18,uStack_18._4_4_);
    }
    else {
      *(uint *)(puVar12 + 1) = uStack_10;
      *puVar12 = uStack_18;
    }
    *(int **)((int)puVar12 + 0xc) = piStack_8;
    *(int **)(puVar12 + 2) = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    iStack_a8 = 1;
    unnamed_function_2941(&uStack_b0,0x1e2b70,0x1e2b74,0x1e2b78);
    iVar30 = uStack_b0._4_4_;
    if (iStack_a8 != 0) {
      iVar9 = iStack_a8 * 0x14;
      do {
        iVar31 = iVar9 + iVar30;
        piVar32 = *(int **)(iVar31 + -4);
        if ((piVar32 != (int *)0x0) && (iVar33 = piVar32[1], piVar32[1] = iVar33 + -1, iVar33 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar32 + 8) * 4))(piVar32);
          iVar33 = piVar32[2];
          if ((iVar33 == 0) || (piVar32[2] = iVar33 + -1, iVar33 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
          }
        }
        if (*(char *)(iVar31 + -9) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar31 + -0x14));
        }
        iVar9 = iVar9 + -0x14;
      } while (iVar9 != 0);
    }
    iStack_a8 = (iVar30 - uStack_b0._4_4_) / 0x14;
    if ((int)uStack_b0 != 0) {
      unnamed_function_14769((int)uStack_b0);
    }
    iVar30 = (int)puVar12 + 0x14;
    uVar24 = (undefined1)iVar30;
    uVar26 = (undefined1)((uint)iVar30 >> 8);
    uVar28 = (undefined2)((uint)iVar30 >> 0x10);
  }
  else {
    puVar12 = (ulonglong *)(iRam001e2b70 + uRam001e2b74 * 0x14);
    if ((short)(uStack_10._3_1_ >> 7) < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar12,(undefined4)uStack_18,uStack_18._4_4_);
    }
    else {
      *(uint *)(puVar12 + 1) = uStack_10;
      *puVar12 = uStack_18;
    }
    *(int **)(puVar12 + 2) = piStack_4;
    *(int **)((int)puVar12 + 0xc) = piStack_8;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    iVar30 = (int)puVar12 + 0x14;
    uVar24 = (undefined1)iVar30;
    uVar26 = (undefined1)((uint)iVar30 >> 8);
    uVar28 = (undefined2)((uint)iVar30 >> 0x10);
  }
  uRam001e2b74 = (CONCAT22(uVar28,CONCAT11(uVar26,uVar24)) - iRam001e2b70) / 0x14;
  piVar32 = piStack_1c;
  while (piStack_1c = piVar32, 3 < uRam001e2b74) {
    unnamed_function_702(0x1e2b70,iRam001e2b70);
    piVar32 = piStack_1c;
  }
  uStack_28 = CONCAT44(piStack_4,piStack_8);
  if ((piVar32 != (int *)0x0) && (iVar30 = piVar32[1], piVar32[1] = iVar30 + -1, iVar30 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar32 + 8) * 4))(piVar32);
    iVar30 = piVar32[2];
    if ((iVar30 == 0) || (piVar32[2] = iVar30 + -1, iVar30 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
    }
  }
  iVar30 = piVar11[1];
  piVar11[1] = iVar30 + -1;
  if (iVar30 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar30 = piVar11[2];
    if ((iVar30 == 0) || (piVar11[2] = iVar30 + -1, iVar30 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
code_r0x802f9405:
  if ((int)uStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_98,(int)*param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_90 = (int)param2[1];
    uStack_98 = *param2;
  }
  uStack_88 = SUB84(dVar22,0);
  uStack_84 = (undefined4)((ulonglong)dVar22 >> 0x20);
  uStack_8c = CONCAT31(uStack_8c._1_3_,bVar17);
  puStack_70 = (uint *)0x18be5c;
  uStack_74 = 0xc6e;
  puStack_7c = (ulonglong *)export::_Znwm(0x18);
  if (iStack_90 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_7c,(undefined4)uStack_98,uStack_98._4_4_);
  }
  else {
    *(int *)(puStack_7c + 1) = iStack_90;
    *puStack_7c = uStack_98;
  }
  *(undefined4 *)((int)puStack_7c + 0x14) = uStack_84;
  *(ulonglong *)((int)puStack_7c + 0xc) = CONCAT44(uStack_88,uStack_8c);
  puVar15 = (undefined4 *)export::_Znwm(0x68);
  puVar5 = puStack_70;
  uVar18 = uStack_74;
  *puVar15 = 0x18bca0;
  *(undefined8 *)(puVar15 + 1) = 0;
  puVar21 = puVar15 + 4;
  memory_fill(0,0x58,0,puVar21);
  puVar15[0x18] = 0;
  *(undefined1 (*) [16])(puVar15 + 0x14) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar15 + 0x10) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar15 + 10) = ZEXT216(0);
  puVar15[0xe] = 0;
  puVar15[1] = puVar15[1] + 1;
  puVar15[6] = 1;
  *(undefined1 *)(puVar15 + 0xf) = 1;
  param1[1] = puVar15;
  *param1 = puVar21;
  puVar12 = puStack_7c;
  if (*puStack_70 != 0) {
    puVar12 = (ulonglong *)(**(code **)((ulonglong)*puStack_70 * 4))(puStack_7c);
  }
  iStack_cc = 0x18be3c;
  puStack_d0 = (undefined4 *)0xc73;
  puVar16 = (undefined4 *)export::_Znwm(0x18);
  puVar16[3] = uStack_78;
  puVar16[2] = puVar12;
  puVar16[1] = puVar15;
  *puVar16 = puVar21;
  puVar16[5] = puVar5;
  puVar16[4] = uVar18;
  uStack_d8 = CONCAT44(uStack_d8._4_4_,puVar16);
  uVar20 = puVar5[1];
  pcVar7 = (char *)uStack_28;
  if (*(char *)uStack_28 == '\x01') {
    if (((char *)uStack_28)[1] == '\0') {
      (**(code **)((ulonglong)uVar18 * 4))(&uStack_c8,puVar16 + 2,(char *)uStack_28 + 4);
      unnamed_function_2921(puVar16,&uStack_c8);
      if (iStack_a8 < 0) {
        unnamed_function_14769((int)uStack_b0);
      }
      piVar11 = piStack_c0;
      if ((piStack_c0 != (int *)0x0) &&
         (iVar30 = piStack_c0[1], piStack_c0[1] = iVar30 + -1, iVar30 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c0 + 8) * 4))(piStack_c0);
        iVar30 = piVar11[2];
        if ((iVar30 == 0) || (piVar11[2] = iVar30 + -1, iVar30 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
    }
  }
  else {
    if (*(int *)((char *)uStack_28 + 0x1c) == *(int *)((char *)uStack_28 + 0x20)) {
      uVar14 = unnamed_function_180((char *)uStack_28 + 0x18,&uStack_d8);
      uVar24 = (undefined1)uVar14;
      uVar26 = (undefined1)((uint)uVar14 >> 8);
      uVar28 = (undefined2)((uint)uVar14 >> 0x10);
    }
    else {
      puVar3 = (ulonglong *)
               (*(int *)((char *)uStack_28 + 0x18) + *(int *)((char *)uStack_28 + 0x1c) * 0x10);
      *puVar3 = uStack_d8;
      *(undefined4 **)(puVar3 + 1) = puStack_d0;
      *(int *)((int)puVar3 + 0xc) = iStack_cc;
      if (*(int *)(iStack_cc + 4) != 0) {
        puStack_d0 = (undefined4 *)0x0;
        iStack_cc = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
      uVar24 = SUB41(puVar3,0);
      uVar26 = (undefined1)((uint)puVar3 >> 8);
      uVar28 = (undefined2)((uint)puVar3 >> 0x10);
    }
    *(int *)(pcVar7 + 0x1c) =
         CONCAT22(uVar28,CONCAT11(uVar26,uVar24)) - *(int *)(pcVar7 + 0x18) >> 4;
  }
  if (*(uint *)(iStack_cc + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_cc + 4) * 4))((undefined4)uStack_d8);
  }
  puVar19 = (uint *)0x1743cc;
  if (uVar20 == 0) {
    puVar19 = puVar5;
  }
  if (puVar19[1] != 0) {
    (**(code **)((ulonglong)puVar19[1] * 4))(puVar12);
  }
  puVar15[1] = puVar15[1] + 1;
  iVar30 = 0x18be4c;
  iStack_dc = 0x18be4c;
  uStack_e0 = 0xc74;
  puVar16 = (undefined4 *)export::_Znwm(8);
  puVar16[1] = puVar15;
  *puVar16 = puVar21;
  pcVar7 = (char *)uStack_28;
  puStack_e8 = puVar16;
  if (*(char *)uStack_28 == '\x01') {
    if (((char *)uStack_28)[1] == '\x01') {
      if (((char *)uStack_28)[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_c8,*(undefined4 *)((char *)uStack_28 + 0xc),
                   *(undefined4 *)((char *)uStack_28 + 0x10));
      }
      else {
        piStack_c0 = *(int **)((char *)uStack_28 + 0x14);
        uStack_c8 = *(undefined8 *)((char *)uStack_28 + 0xc);
      }
      unnamed_function_244(puVar16,&uStack_c8);
      if ((int)piStack_c0 < 0) {
        unnamed_function_14769((undefined4)uStack_c8);
      }
    }
  }
  else {
    if (*(int *)((char *)uStack_28 + 0x28) == *(int *)((char *)uStack_28 + 0x2c)) {
      uVar14 = unnamed_function_180((char *)uStack_28 + 0x24,&puStack_e8);
      uVar24 = (undefined1)uVar14;
      uVar26 = (undefined1)((uint)uVar14 >> 8);
      uVar28 = (undefined2)((uint)uVar14 >> 0x10);
    }
    else {
      puVar10 = (undefined8 *)
                (*(int *)((char *)uStack_28 + 0x24) + *(int *)((char *)uStack_28 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar10 + 0xc) = 0x18be4c;
      *puVar10 = CONCAT44(uStack_e4,puVar16);
      *(undefined4 *)(puVar10 + 1) = 0xc74;
      iStack_dc = 0x1743cc;
      uStack_e0 = 0;
      puVar10 = puVar10 + 2;
      uVar24 = SUB41(puVar10,0);
      uVar26 = (undefined1)((uint)puVar10 >> 8);
      uVar28 = (undefined2)((uint)puVar10 >> 0x10);
    }
    *(int *)(pcVar7 + 0x28) =
         CONCAT22(uVar28,CONCAT11(uVar26,uVar24)) - *(int *)(pcVar7 + 0x24) >> 4;
    iVar30 = iStack_dc;
  }
  if (*(uint *)(iVar30 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar30 + 4) * 4))(puStack_e8);
  }
  if (puStack_70[1] != 0) {
    (**(code **)((ulonglong)puStack_70[1] * 4))(puStack_7c);
  }
  if (iStack_90 < 0) {
    unnamed_function_14769((undefined4)uStack_98);
  }
  piVar11 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar30 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar30 + -1, iVar30 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar30 = piVar11[2];
    if ((iVar30 == 0) || (piVar11[2] = iVar30 + -1, iVar30 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (uStack_64._3_1_ < '\0') {
    unnamed_function_14769(ppppuStack_6c);
  }
  return;
}



/* F2935   WASM index 2935  Address 0x802f9959 */

/* WARNING: Removing unreachable block (ram,0x802f9b89) */

void unnamed_function_2935(undefined4 *param1,int *param2,undefined4 param3)

{
  bool bVar1;
  undefined4 ***param8;
  undefined8 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 param2_00;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint param1_00;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 auStack_58 [2];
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
  uint uStack_8;
  
  iVar5 = *param2;
  iVar3 = unnamed_function_7010(param3);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)export::_Znwm(0x3c);
    *puVar4 = 0x17470c;
    *(undefined8 *)(puVar4 + 1) = 0;
    *(undefined1 (*) [16])(puVar4 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 0xb) = ZEXT816(0);
    param1[1] = puVar4;
    *param1 = puVar4 + 3;
    uStack_10 = 0;
    uStack_68 = 0;
    unnamed_function_258(param1,&uStack_68);
  }
  else {
    unnamed_function_2932(&uStack_40,iVar5);
    uVar10 = (uint)*(char *)(iVar5 + 0x17);
    iVar3 = *(int *)(iVar5 + 0xc);
    if (-1 < (int)uVar10) {
      iVar3 = iVar5 + 0xc;
    }
    uVar7 = *(uint *)(iVar5 + 0x10);
    if (-1 < (int)uVar10) {
      uVar7 = uVar10;
    }
    iVar5 = (uStack_38 & 0x7fffffff) - 1;
    iVar11 = (int)uStack_38._3_1_;
    if (-1 < iVar11) {
      iVar5 = 10;
    }
    iVar6 = uStack_40._4_4_;
    if (-1 < iVar11) {
      iVar6 = iVar11;
    }
    if ((uint)(iVar5 - iVar6) < uVar7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_40,iVar5,(uVar7 + iVar6) - iVar5,iVar6,iVar6,0,uVar7,iVar3);
    }
    else if (uVar7 != 0) {
      puVar8 = (undefined8 *)uStack_40;
      if (-1 < iVar11) {
        puVar8 = &uStack_40;
      }
      if (uVar7 != 0) {
        memory_copy(0,0,uVar7,iVar3,iVar6 + (int)puVar8);
      }
      iVar6 = uVar7 + iVar6;
      if ((int)uStack_38 < 0) {
        uStack_40 = CONCAT44(iVar6,(undefined8 *)uStack_40);
      }
      else {
        uStack_38 = CONCAT13((char)iVar6,(undefined3)uStack_38) & 0x7fffffff;
      }
      *(undefined1 *)(iVar6 + (int)puVar8) = 0;
    }
    uVar10 = uStack_38;
    uVar2 = uStack_40;
    uStack_28 = uStack_38;
    uStack_30 = uStack_40;
    uStack_40 = 0;
    uStack_38 = 0;
    uVar7 = (uVar10 & 0x7fffffff) - 1;
    uStack_28._3_1_ = (char)(uVar10 >> 0x18);
    iVar3 = (int)uStack_28._3_1_;
    bVar1 = -1 < iVar3;
    if (bVar1) {
      uVar7 = 10;
    }
    uStack_30._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
    iVar5 = uStack_30._4_4_;
    if (bVar1) {
      iVar5 = iVar3;
    }
    uStack_30 = uVar2;
    uStack_28 = uVar10;
    if (uVar7 - iVar5 < 7) {
      uVar10 = iVar5 + 7;
      if (0x7fffffee < uVar10) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar9 = uVar10;
      if (uVar10 <= uVar7 << 1) {
        uVar9 = uVar7 << 1;
      }
      param1_00 = 0x7ffffff0;
      if (uVar7 < 0x3fffffe8) {
        param1_00 = (uVar9 & 0x7ffffff0) + 0x10;
      }
      iVar11 = export::_Znwm(param1_00);
      if (iVar5 != 0) {
        puVar8 = (undefined8 *)uStack_30;
        if (-1 < iVar3) {
          puVar8 = &uStack_30;
        }
        memory_copy(0,0,iVar5,puVar8,iVar11);
      }
      *(uint *)(iVar5 + iVar11 + 3) = CONCAT31(uRam00155998,uRam00155994._3_1_);
      *(undefined4 *)(iVar5 + iVar11) = uRam00155994;
      *(undefined1 *)(uVar10 + iVar11) = 0;
      if (iVar3 < 0) {
        unnamed_function_14769((undefined8 *)uStack_30);
      }
      uStack_30 = CONCAT44(uVar10,iVar11);
      uStack_28 = param1_00 | 0x80000000;
    }
    else {
      uStack_30._0_4_ = (undefined8 *)uVar2;
      puVar8 = (undefined8 *)uStack_30;
      if (bVar1) {
        puVar8 = &uStack_30;
      }
      *(uint *)((int)puVar8 + iVar5 + 3) = CONCAT31(uRam00155998,uRam00155994._3_1_);
      *(undefined4 *)((int)puVar8 + iVar5) = uRam00155994;
      iVar5 = iVar5 + 7;
      if ((int)uStack_28 < 0) {
        uStack_30 = CONCAT44(iVar5,(undefined8 *)uStack_30);
      }
      else {
        uStack_28 = CONCAT13((char)iVar5,(undefined3)uStack_28) & 0x7fffffff;
      }
      *(undefined1 *)(iVar5 + (int)puVar8) = 0;
    }
    uStack_5c = 3;
    uStack_60 = 0x13a93e;
    uStack_18 = uStack_28;
    uStack_20 = uStack_30;
    uStack_70 = 0x30013a93e;
    param2_00 = unnamed_function_7014(param3,&uStack_70);
    unnamed_function_3920(auStack_58,param2_00);
    unnamed_function_3779(&ppuStack_4c,auStack_58);
    param8 = (undefined4 ***)ppuStack_4c;
    if (-1 < cStack_41) {
      uStack_48 = (int)cStack_41;
      param8 = &ppuStack_4c;
    }
    iVar3 = (uStack_18 & 0x7fffffff) - 1;
    iVar5 = (int)uStack_18._3_1_;
    if (-1 < iVar5) {
      iVar3 = 10;
    }
    iVar11 = uStack_20._4_4_;
    if (-1 < iVar5) {
      iVar11 = iVar5;
    }
    if ((uint)(iVar3 - iVar11) < uStack_48) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_20,iVar3,(uStack_48 + iVar11) - iVar3,iVar11,iVar11,0,uStack_48,param8);
    }
    else if (uStack_48 != 0) {
      puVar8 = (undefined8 *)uStack_20;
      if (-1 < iVar5) {
        puVar8 = &uStack_20;
      }
      if (uStack_48 != 0) {
        memory_copy(0,0,uStack_48,param8,iVar11 + (int)puVar8);
      }
      iVar11 = uStack_48 + iVar11;
      if ((int)uStack_18 < 0) {
        uStack_20 = CONCAT44(iVar11,(undefined8 *)uStack_20);
      }
      else {
        uStack_18 = CONCAT13((char)iVar11,(undefined3)uStack_18) & 0x7fffffff;
      }
      *(undefined1 *)(iVar11 + (int)puVar8) = 0;
    }
    uStack_8 = uStack_18;
    uStack_10 = uStack_20;
    uStack_20 = 0;
    uStack_18 = 0;
    unnamed_function_3922(param1,&uStack_10);
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if (cStack_41 < '\0') {
      unnamed_function_14769(ppuStack_4c);
    }
    if (cStack_4d < '\0') {
      unnamed_function_14769(auStack_58[0]);
    }
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined8 *)uStack_20);
    }
    if ((int)uStack_38 < 0) {
      unnamed_function_14769((undefined8 *)uStack_40);
    }
  }
  return;
}



/* F2936   WASM index 2936  Address 0x802f9e2f */

/* WARNING: Removing unreachable block (ram,0x802fb0b7) */
/* WARNING: Removing unreachable block (ram,0x802fb0c4) */
/* WARNING: Removing unreachable block (ram,0x802fb0d4) */
/* WARNING: Removing unreachable block (ram,0x802fb0e6) */
/* WARNING: Removing unreachable block (ram,0x802fb0e3) */
/* WARNING: Removing unreachable block (ram,0x802fb0c2) */
/* WARNING: Removing unreachable block (ram,0x802fb0ee) */

void unnamed_function_2936(int *param1,undefined4 param2,undefined4 *param3)

{
  char cVar1;
  char cVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  int ****param2_00;
  undefined4 uVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  undefined4 param1_00;
  uint uVar14;
  undefined1 (*pauVar15) [16];
  undefined4 uVar16;
  undefined4 *puVar17;
  uint uVar18;
  char *pcVar19;
  uint uVar20;
  uint uVar21;
  int ****param1_01;
  int *piVar22;
  undefined8 *param1_02;
  double dVar23;
  undefined1 uVar24;
  int iVar25;
  uint uVar26;
  float fVar27;
  uint uVar28;
  int *piVar29;
  int *piVar30;
  int iVar31;
  uint uVar32;
  double dVar33;
  undefined8 uVar34;
  uint uVar35;
  uint uVar36;
  double adStack_1a8 [3];
  undefined1 (**ppauStack_190) [16];
  int *piStack_18c;
  undefined8 uStack_188;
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
  int ***pppiStack_100;
  undefined4 uStack_fc;
  undefined1 (*pauStack_f8) [16];
  undefined4 uStack_f4;
  int ***pppiStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  char *pcStack_e4;
  char *pcStack_e0;
  uint uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  char *pcStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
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
  double dStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *pcStack_50;
  int iStack_4c;
  undefined1 auStack_48 [40];
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  char *pcStack_8;
  
  uVar32 = 0;
  puVar17 = (undefined4 *)*param3;
  if (puVar17 == (undefined4 *)0x0) {
    param1[0] = 0;
    param1[1] = 0;
  }
  else {
    uVar18 = puVar17[1];
    if ((((uVar18 < 8) || (pcVar19 = (char *)*puVar17, *pcVar19 != 'F')) || (pcVar19[1] != 'M')) ||
       ((pcVar19[2] != 'D' || (pcVar19[3] != '1')))) {
      param1[0] = 0;
      param1[1] = 0;
    }
    else {
      iVar25 = *(int *)(pcVar19 + 4);
      if (uVar18 < iVar25 + 8U) {
        param1[0] = 0;
        param1[1] = 0;
      }
      else {
        pcVar19 = pcVar19 + 8;
        uStack_20 = 0;
        uStack_108 = CONCAT44(iVar25,pcVar19);
        uStack_18 = 0;
        pcStack_50 = pcVar19;
        iStack_4c = iVar25;
        unnamed_function_7018(auStack_48,&uStack_108,&uStack_20);
        iVar11 = uStack_20._4_4_;
        if (-1 < uStack_18._3_1_) {
          iVar11 = (int)uStack_18._3_1_;
        }
        if (iVar11 == 0) {
          puVar17 = (undefined4 *)export::_Znwm(0xa8);
          *puVar17 = 0x18be18;
          *(undefined8 *)(puVar17 + 1) = 0;
          memory_fill(0,0x74,0,puVar17 + 3);
          *(undefined1 *)(puVar17 + 4) = 1;
          *(undefined1 (*) [16])(puVar17 + 5) = ZEXT816(0);
          *(undefined8 *)(puVar17 + 10) = 0;
          puVar17[9] = 0x3f800000;
          *(undefined1 (*) [16])(puVar17 + 0xc) = ZEXT816(0);
          *(undefined8 *)(puVar17 + 0x10) = 0x3f80000000000000;
          *(undefined1 (*) [16])(puVar17 + 0x1a) = ZEXT816(0);
          *(undefined8 *)(puVar17 + 0x12) = 0;
          *(undefined1 (*) [16])(puVar17 + 0x14) = ZEXT816(0);
          *(undefined8 *)((int)puVar17 + 0x5d) = 0;
          *(undefined1 (*) [16])(puVar17 + 0x20) = ZEXT816(0);
          puVar17[0x1e] = 0x3f800000;
          puVar17[0x24] = 0x3f800000;
          *(undefined1 (*) [16])(puVar17 + 0x25) = ZEXT816(0);
          puVar17[0x29] = 0x3f800000;
          param1[1] = (int)puVar17;
          *param1 = (int)(puVar17 + 3);
          unnamed_function_619(*param1 + 0x48,param3);
          uStack_54 = 7;
          uStack_58 = 0x13452e;
          uStack_110 = 0x70013452e;
          uVar10 = unnamed_function_7014(auStack_48,&uStack_110);
          iVar11 = unnamed_function_7011(uVar10);
          if (iVar11 != 0) {
            uVar18 = (uVar18 - iVar25) - 8;
            do {
              uVar16 = unnamed_function_7012(uVar10,uVar32);
              uStack_5c = 1;
              uStack_60 = 0x1394d6;
              uStack_118 = 0x1001394d6;
              pcVar12 = (char *)unnamed_function_7014(uVar16,&uStack_118);
              uStack_64 = 1;
              uStack_68 = 0x13ad0c;
              dVar23 = *(double *)(pcVar12 + 8);
              cVar1 = *pcVar12;
              uStack_120 = 0x10013ad0c;
              pcVar12 = (char *)unnamed_function_7014(uVar16,&uStack_120);
              uStack_74 = 1;
              uStack_78 = 0x139109;
              dVar33 = *(double *)(pcVar12 + 8);
              cVar2 = *pcVar12;
              uStack_128 = 0x100139109;
              pcVar12 = (char *)unnamed_function_7014(uVar16,&uStack_128);
              uStack_7c = 1;
              uStack_80 = 0x13d00b;
              dStack_70 = *(double *)(pcVar12 + 8);
              uStack_130 = 0x10013d00b;
              if (1 < (byte)(*pcVar12 - 1U)) {
                dStack_70 = 0.0;
              }
              uVar20 = (uint)dVar23;
              if (1 < (byte)(cVar1 - 1U)) {
                uVar20 = 0;
              }
              iVar11 = (int)dVar33;
              if (1 < (byte)(cVar2 - 1U)) {
                iVar11 = 0;
              }
              uVar14 = uVar20 + iVar11;
              if (uVar18 <= uVar20 + iVar11) {
                uVar14 = uVar18;
              }
              uVar26 = uVar18;
              if (uVar20 <= uVar18) {
                uVar26 = uVar20;
              }
              pcVar12 = (char *)unnamed_function_7014(uVar16,&uStack_130);
              if (*pcVar12 == '\x03') {
                uStack_88 = 0x13d00b;
                uStack_84 = 1;
                uStack_138 = 0x10013d00b;
                pcVar13 = (char *)unnamed_function_7014(uVar16,&uStack_138);
                dVar23 = dStack_70;
                pcVar12 = (char *)0x1c0b90;
                if (*pcVar13 == '\x03') {
                  pcVar12 = *(char **)(pcVar13 + 0x10);
                }
                iVar31 = (int)pcVar12[0xb];
                iVar11 = *(int *)(pcVar12 + 4);
                if (-1 < iVar31) {
                  iVar11 = iVar31;
                }
                if (iVar11 != 1) goto code_r0x802fa7e6;
                pcVar13 = *(char **)pcVar12;
                if (-1 < iVar31) {
                  pcVar13 = pcVar12;
                }
                if (*pcVar13 != 'c') goto code_r0x802fa7e6;
                iVar11 = *param1;
                uVar20 = *(uint *)(iVar11 + 0x8c);
                if ((uVar20 != 0) && (*(int *)(iVar11 + 0x94) != 0)) {
                  uVar28 = 0;
                  if (dStack_70 != 0.0) {
                    pppiStack_f0 = SUB84(dStack_70,0);
                    iStack_ec = (int)((ulonglong)dStack_70 >> 0x20);
                    uVar28 = export::_ZNSt3__213__hash_memoryEPKvm(&pppiStack_f0,8);
                  }
                  uVar36 = uVar28 & uVar20 - 1;
                  uVar35 = popcnt(uVar20);
                  if ((uVar35 >= 2) && (uVar36 = uVar28, uVar20 <= uVar28)) {
                    uVar36 = uVar28 % uVar20;
                  }
                  piVar22 = *(int **)(*(int *)(iVar11 + 0x88) + uVar36 * 4);
                  if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0))
                  {
                    do {
                      uVar21 = piVar22[1];
                      if (uVar21 == uVar28) {
                        if (*(double *)(piVar22 + 2) == dVar23) goto code_r0x802fae4b;
                      }
                      else {
                        if (uVar35 < 2) {
                          uVar21 = uVar21 & uVar20 - 1;
                        }
                        else if (uVar20 <= uVar21) {
                          uVar21 = uVar21 % uVar20;
                        }
                        if (uVar21 != uVar36) break;
                      }
                      piVar22 = (int *)*piVar22;
                    } while (piVar22 != (int *)0x0);
                  }
                }
                uStack_8c = 2;
                uStack_90 = 0x13b267;
                pcStack_e0 = (char *)0x0;
                pppiStack_f0 = (int ***)0x0;
                iStack_ec = 0;
                uStack_e8 = (char *)0x0;
                pcStack_e4 = (char *)0x0;
                uStack_158 = 0x20013b267;
                param1_00 = unnamed_function_7014(uVar16,&uStack_158);
                iVar11 = unnamed_function_7010(param1_00);
                if (iVar11 == 0) {
                  unnamed_function_547(&uStack_10,0x174302);
                }
                else {
                  uStack_94 = 2;
                  uStack_98 = 0x13b267;
                  uStack_160 = 0x20013b267;
                  uVar16 = unnamed_function_7014(uVar16,&uStack_160);
                  unnamed_function_3920(&uStack_10,uVar16);
                }
                if ((int)uStack_e8 < 0) {
                  unnamed_function_14769(pppiStack_f0);
                }
                dVar23 = dStack_70;
                uStack_e8 = pcStack_8;
                pppiStack_f0 = SUB84(uStack_10,0);
                iStack_ec = (int)((ulonglong)uStack_10 >> 0x20);
                pcStack_e0 = (char *)(uVar14 - uVar26);
                pcStack_e4 = pcVar19 + uVar26 + iVar25;
                iVar11 = *param1;
                piVar22 = (int *)(iVar11 + 0x88);
                ppauStack_190 = (undefined1 (**) [16])&dStack_70;
                uStack_188 = (double)CONCAT44(piVar22,(undefined4)uStack_188);
                uVar14 = 0;
                uVar20 = 0;
                if (dStack_70 != 0.0) {
                  adStack_1a8[0] = dStack_70;
                  uVar14 = export::_ZNSt3__213__hash_memoryEPKvm(adStack_1a8,8);
                }
                uVar26 = *(uint *)(iVar11 + 0x8c);
                if (uVar26 != 0) {
                  uVar20 = uVar26 - 1 & uVar14;
                  uVar28 = popcnt(uVar26);
                  if ((1 < uVar28) && (uVar20 = uVar14, uVar26 <= uVar14)) {
                    uVar20 = uVar14 % uVar26;
                  }
                  puVar17 = *(undefined4 **)(*piVar22 + uVar20 * 4);
                  if ((puVar17 != (undefined4 *)0x0) &&
                     (piVar29 = (int *)*puVar17, piVar29 != (int *)0x0)) {
                    do {
                      uVar36 = piVar29[1];
                      if (uVar14 == uVar36) {
                        if (*(double *)(piVar29 + 2) == dVar23) {
                          uVar24 = 0;
                          goto code_r0x802fa729;
                        }
                      }
                      else {
                        if (uVar28 < 2) {
                          uVar36 = uVar36 & uVar26 - 1;
                        }
                        else if (uVar26 <= uVar36) {
                          uVar36 = uVar36 % uVar26;
                        }
                        if (uVar36 != uVar20) break;
                      }
                      piVar29 = (int *)*piVar29;
                    } while (piVar29 != (int *)0x0);
                  }
                }
                piVar29 = (int *)export::_Znwm(0x28);
                dVar23 = *(double *)ppauStack_190;
                *(undefined1 (*) [16])(piVar29 + 4) = ZEXT816(0);
                piVar29[8] = 0;
                piVar29[1] = uVar14;
                *piVar29 = 0;
                *(double *)(piVar29 + 2) = dVar23;
                fVar27 = (float)(*(int *)(iVar11 + 0x94) + 1);
                if (*(float *)(iVar11 + 0x98) * (float)uVar26 < fVar27) {
                  uVar20 = 2;
                  uVar28 = (uint)((uVar26 & uVar26 - 1) != 0 || uVar26 < 3) | uVar26 << 1;
                  uVar36 = (uint)CEIL(fVar27 / *(float *)(iVar11 + 0x98));
                  if (uVar28 <= uVar36) {
                    uVar28 = uVar36;
                  }
                  if ((uVar28 != 1) && (uVar20 = uVar28, (uVar28 & uVar28 - 1) != 0)) {
                    uVar20 = export::_ZNSt3__212__next_primeEm(uVar28);
                    uVar26 = *(uint *)(iVar11 + 0x8c);
                  }
                  if (uVar26 < uVar20) {
code_r0x802fa650:
                    unnamed_function_207(piVar22,uVar20);
                  }
                  else if (uVar20 < uVar26) {
                    uVar28 = (uint)CEIL((float)*(uint *)(iVar11 + 0x94) / *(float *)(iVar11 + 0x98))
                    ;
                    if ((uVar26 < 3) || (uVar36 = popcnt(uVar26), 1 < uVar36)) {
                      uVar28 = export::_ZNSt3__212__next_primeEm(uVar28);
                    }
                    else {
                      iVar31 = clz(uVar28 - 1);
                      if (1 < uVar28) {
                        uVar28 = 1 << (0x20U - iVar31 & 0x1f);
                      }
                    }
                    if (uVar20 <= uVar28) {
                      uVar20 = uVar28;
                    }
                    if (uVar20 < uVar26) goto code_r0x802fa650;
                  }
                  uVar26 = *(uint *)(iVar11 + 0x8c);
                  if ((uVar26 & uVar26 - 1) == 0) {
                    uVar20 = uVar26 - 1 & uVar14;
                  }
                  else {
                    uVar20 = uVar14;
                    if (uVar26 <= uVar14) {
                      uVar20 = uVar14 % uVar26;
                    }
                  }
                }
                iVar31 = *piVar22;
                piVar22 = (int *)(iVar31 + uVar20 * 4);
                piVar30 = (int *)*piVar22;
                if (piVar30 == (int *)0x0) {
                  *piVar29 = *(int *)(iVar11 + 0x90);
                  *(int **)(iVar11 + 0x90) = piVar29;
                  *piVar22 = iVar11 + 0x90;
                  if (*piVar29 != 0) {
                    uVar20 = *(uint *)(*piVar29 + 4);
                    if ((uVar26 & uVar26 - 1) == 0) {
                      uVar20 = uVar20 & uVar26 - 1;
                    }
                    else if (uVar26 <= uVar20) {
                      uVar20 = uVar20 % uVar26;
                    }
                    *(int **)(iVar31 + uVar20 * 4) = piVar29;
                  }
                }
                else {
                  *piVar29 = *piVar30;
                  *piVar30 = (int)piVar29;
                }
                *(int *)(iVar11 + 0x94) = *(int *)(iVar11 + 0x94) + 1;
                uVar24 = 1;
code_r0x802fa729:
                uStack_188 = (double)CONCAT71(uStack_188._1_7_,uVar24);
                param1_01 = (int ****)(piVar29 + 4);
                piStack_18c = piVar29;
                if (param1_01 != &pppiStack_f0) {
                  iVar11 = (int)uStack_e8._3_1_;
                  if (*(char *)((int)piVar29 + 0x1b) < '\0') {
                    iVar31 = iStack_ec;
                    param2_00 = (int ****)pppiStack_f0;
                    if (-1 < iVar11) {
                      iVar31 = iVar11;
                      param2_00 = &pppiStack_f0;
                    }
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                              (param1_01,param2_00,iVar31);
                  }
                  else if (iVar11 < 0) {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                              (param1_01,pppiStack_f0,iStack_ec);
                  }
                  else {
                    piVar29[6] = (int)uStack_e8;
                    *(ulonglong *)param1_01 = CONCAT44(iStack_ec,pppiStack_f0);
                  }
                }
                *(ulonglong *)(piVar29 + 7) = CONCAT44(pcStack_e0,pcStack_e4);
                if ((int)uStack_e8 < 0) {
                  unnamed_function_14769(pppiStack_f0);
                }
              }
              else {
code_r0x802fa7e6:
                iStack_d0 = 0;
                iStack_d8 = 0;
                uStack_d4 = 0;
                uStack_e8 = (char *)0x0;
                pcStack_e4 = (char *)0x0;
                pcStack_e0 = (char *)0x0;
                uStack_dc = 0;
                uStack_9c = 1;
                uStack_a0 = 0x147fbe;
                pppiStack_f0 = SUB84(dStack_70,0);
                iStack_ec = (int)((ulonglong)dStack_70 >> 0x20);
                uStack_140 = 0x100147fbe;
                pcVar12 = (char *)unnamed_function_7014(uVar16,&uStack_140);
                uStack_a4 = 1;
                uStack_a8 = 0x148168;
                uStack_dc = uVar14 - uVar26;
                pcStack_e0 = pcVar19 + uVar26 + iVar25;
                uStack_148 = 0x100148168;
                iStack_d8 = *param1 + 0x48;
                uStack_e8 = (char *)(longlong)*(double *)(pcVar12 + 8);
                if (1 < (byte)(*pcVar12 - 1U)) {
                  uStack_e8 = (char *)0x0;
                }
                pcStack_e4 = uStack_e8;
                pcVar12 = (char *)unnamed_function_7014(uVar16,&uStack_148);
                if (*pcVar12 == '\x03') {
                  uStack_ac = 1;
                  uStack_b0 = 0x148168;
                  uStack_150 = 0x100148168;
                  pcVar12 = (char *)unnamed_function_7014(uVar16,&uStack_150);
                  iVar11 = 0x1c0b90;
                  if (*pcVar12 == '\x03') {
                    iVar11 = *(int *)(pcVar12 + 0x10);
                  }
                  iVar31 = *(int *)(iVar11 + 4);
                  if (-1 < *(char *)(iVar11 + 0xb)) {
                    iVar31 = (int)*(char *)(iVar11 + 0xb);
                  }
                  if (iVar31 == 0) {
                    uVar16 = *(undefined4 *)(*param1 + 0x20);
                    pauStack_f8 = (undefined1 (*) [16])(*param1 + 0x28);
                    pppiStack_100 = (int ***)&pppiStack_f0;
                    unnamed_function_2942(&uStack_10,&pauStack_f8,&pppiStack_f0,&pppiStack_100);
                    *(undefined4 *)((int)(char *)uStack_10 + 0x10) = uVar16;
                    iVar11 = *param1;
                    pauStack_f8 = (undefined1 (*) [16])
                                  (*(int *)(iVar11 + 0x1c) + *(int *)(iVar11 + 0x20) * 0x28);
                    pcStack_8 = (char *)(iVar11 + 0x1c);
                    uStack_10 = (double)CONCAT44(&pppiStack_f0,&pauStack_f8);
                    if (*(int *)(iVar11 + 0x20) == *(int *)(iVar11 + 0x24)) {
                      unnamed_function_1160(&uStack_10);
                      pauVar15 = pauStack_f8;
                    }
                    else {
                      *(ulonglong *)pauStack_f8[2] = CONCAT44(uStack_cc,iStack_d0);
                      auVar6._4_4_ = uStack_dc;
                      auVar6._0_4_ = pcStack_e0;
                      auVar6._8_4_ = iStack_d8;
                      auVar6._12_4_ = uStack_d4;
                      pauStack_f8[1] = auVar6;
                      auVar3._4_4_ = iStack_ec;
                      auVar3._0_4_ = pppiStack_f0;
                      auVar3._8_4_ = uStack_e8;
                      auVar3._12_4_ = pcStack_e4;
                      *pauStack_f8 = auVar3;
                      pauVar15 = (undefined1 (*) [16])(pauStack_f8[2] + 8);
                    }
                    *(int *)(iVar11 + 0x20) = ((int)pauVar15 - *(int *)(iVar11 + 0x1c)) / 0x28;
                    goto code_r0x802fae4b;
                  }
                }
                iVar11 = *param1;
                pauVar15 = (undefined1 (*) [16])(iVar11 + 0x74);
                uVar20 = *(uint *)(iVar11 + 0x78);
                if ((uVar20 != 0) && (*(int *)(iVar11 + 0x80) != 0)) {
                  uVar14 = 0;
                  dVar23 = (double)CONCAT44(iStack_ec,pppiStack_f0);
                  if (dVar23 != 0.0) {
                    uStack_10 = dVar23;
                    uVar14 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_10,8);
                  }
                  uVar26 = uVar14 & uVar20 - 1;
                  uVar28 = popcnt(uVar20);
                  if ((uVar28 >= 2) && (uVar26 = uVar14, uVar20 <= uVar14)) {
                    uVar26 = uVar14 % uVar20;
                  }
                  piVar22 = *(int **)(*(int *)*pauVar15 + uVar26 * 4);
                  if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0))
                  {
                    do {
                      uVar36 = piVar22[1];
                      if (uVar36 == uVar14) {
                        if (*(double *)(piVar22 + 2) == dVar23) goto code_r0x802fae4b;
                      }
                      else {
                        if (uVar28 < 2) {
                          uVar36 = uVar36 & uVar20 - 1;
                        }
                        else if (uVar20 <= uVar36) {
                          uVar36 = uVar36 % uVar20;
                        }
                        if (uVar36 != uVar26) break;
                      }
                      piVar22 = (int *)*piVar22;
                    } while (piVar22 != (int *)0x0);
                  }
                }
                pppiStack_100 = (int ***)&pppiStack_f0;
                uVar14 = 0;
                uVar20 = 0;
                dVar23 = (double)CONCAT44(iStack_ec,pppiStack_f0);
                pauStack_f8 = pauVar15;
                if (dVar23 != 0.0) {
                  uStack_188 = dVar23;
                  uVar14 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_188,8);
                }
                uVar26 = *(uint *)(iVar11 + 0x78);
                if (uVar26 != 0) {
                  uVar20 = uVar26 - 1 & uVar14;
                  uVar28 = popcnt(uVar26);
                  if ((1 < uVar28) && (uVar20 = uVar14, uVar26 <= uVar14)) {
                    uVar20 = uVar14 % uVar26;
                  }
                  puVar17 = *(undefined4 **)(*(int *)*pauVar15 + uVar20 * 4);
                  if ((puVar17 != (undefined4 *)0x0) &&
                     (piVar22 = (int *)*puVar17, piVar22 != (int *)0x0)) {
                    do {
                      uVar36 = piVar22[1];
                      if (uVar14 == uVar36) {
                        if (*(double *)(piVar22 + 2) == dVar23) {
                          uVar24 = 0;
                          goto code_r0x802fae0e;
                        }
                      }
                      else {
                        if (uVar28 < 2) {
                          uVar36 = uVar36 & uVar26 - 1;
                        }
                        else if (uVar26 <= uVar36) {
                          uVar36 = uVar36 % uVar26;
                        }
                        if (uVar36 != uVar20) break;
                      }
                      piVar22 = (int *)*piVar22;
                    } while (piVar22 != (int *)0x0);
                  }
                }
                piVar22 = (int *)export::_Znwm(0x38);
                uVar34 = *(undefined8 *)pppiStack_100;
                piVar22[4] = 0;
                piVar22[5] = 0;
                *(undefined1 (*) [16])(piVar22 + 6) = ZEXT816(0);
                *(undefined1 (*) [16])(piVar22 + 10) = ZEXT816(0);
                piVar22[1] = uVar14;
                *piVar22 = 0;
                *(undefined8 *)(piVar22 + 2) = uVar34;
                fVar27 = (float)(*(int *)(iVar11 + 0x80) + 1);
                if (*(float *)(iVar11 + 0x84) * (float)uVar26 < fVar27) {
                  uVar20 = 2;
                  uVar28 = (uint)((uVar26 & uVar26 - 1) != 0 || uVar26 < 3) | uVar26 << 1;
                  uVar36 = (uint)CEIL(fVar27 / *(float *)(iVar11 + 0x84));
                  if (uVar28 <= uVar36) {
                    uVar28 = uVar36;
                  }
                  if ((uVar28 != 1) && (uVar20 = uVar28, (uVar28 & uVar28 - 1) != 0)) {
                    uVar20 = export::_ZNSt3__212__next_primeEm(uVar28);
                    uVar26 = *(uint *)(iVar11 + 0x78);
                  }
                  if (uVar26 < uVar20) {
code_r0x802fad35:
                    unnamed_function_207(pauVar15,uVar20);
                  }
                  else if (uVar20 < uVar26) {
                    uVar28 = (uint)CEIL((float)*(uint *)(iVar11 + 0x80) / *(float *)(iVar11 + 0x84))
                    ;
                    if ((uVar26 < 3) || (uVar36 = popcnt(uVar26), 1 < uVar36)) {
                      uVar28 = export::_ZNSt3__212__next_primeEm(uVar28);
                    }
                    else {
                      iVar31 = clz(uVar28 - 1);
                      if (1 < uVar28) {
                        uVar28 = 1 << (0x20U - iVar31 & 0x1f);
                      }
                    }
                    if (uVar20 <= uVar28) {
                      uVar20 = uVar28;
                    }
                    if (uVar20 < uVar26) goto code_r0x802fad35;
                  }
                  uVar26 = *(uint *)(iVar11 + 0x78);
                  if ((uVar26 & uVar26 - 1) == 0) {
                    uVar20 = uVar26 - 1 & uVar14;
                  }
                  else {
                    uVar20 = uVar14;
                    if (uVar26 <= uVar14) {
                      uVar20 = uVar14 % uVar26;
                    }
                  }
                }
                iVar31 = *(int *)*pauVar15;
                piVar29 = (int *)(iVar31 + uVar20 * 4);
                piVar30 = (int *)*piVar29;
                if (piVar30 == (int *)0x0) {
                  *piVar22 = *(int *)(iVar11 + 0x7c);
                  *(int **)(iVar11 + 0x7c) = piVar22;
                  *piVar29 = iVar11 + 0x7c;
                  if (*piVar22 != 0) {
                    uVar20 = *(uint *)(*piVar22 + 4);
                    if ((uVar26 & uVar26 - 1) == 0) {
                      uVar20 = uVar20 & uVar26 - 1;
                    }
                    else if (uVar26 <= uVar20) {
                      uVar20 = uVar20 % uVar26;
                    }
                    *(int **)(iVar31 + uVar20 * 4) = piVar22;
                  }
                }
                else {
                  *piVar22 = *piVar30;
                  *piVar30 = (int)piVar22;
                }
                *(int *)(iVar11 + 0x80) = *(int *)(iVar11 + 0x80) + 1;
                uVar24 = 1;
code_r0x802fae0e:
                uStack_10 = (double)CONCAT44(CONCAT31(uStack_10._5_3_,uVar24),piVar22);
                piVar22[0xc] = iStack_d0;
                auVar7._4_4_ = uStack_dc;
                auVar7._0_4_ = pcStack_e0;
                auVar7._8_4_ = iStack_d8;
                auVar7._12_4_ = uStack_d4;
                *(undefined1 (*) [16])(piVar22 + 8) = auVar7;
                auVar4._4_4_ = iStack_ec;
                auVar4._0_4_ = pppiStack_f0;
                auVar4._8_4_ = uStack_e8;
                auVar4._12_4_ = pcStack_e4;
                *(undefined1 (*) [16])(piVar22 + 4) = auVar4;
              }
code_r0x802fae4b:
              uVar20 = unnamed_function_7011(uVar10);
              uVar32 = uVar32 + 1;
            } while (uVar32 < uVar20);
          }
          dStack_70 = 1.06106053401453e-313;
          uStack_168 = 0x50013586a;
          pcVar19 = (char *)unnamed_function_7014(auStack_48,&uStack_168);
          if (*pcVar19 == '\x05') {
            puVar17 = (undefined4 *)0x1c0b84;
            if (*pcVar19 == '\x05') {
              puVar17 = *(undefined4 **)(pcVar19 + 0x20);
            }
            if (puVar17[1] != 0) {
              iVar25 = puVar17[1] * 0x38;
              piVar22 = (int *)*puVar17;
              do {
                uStack_10 = (double)((ulonglong)uStack_10 & 0xffffffff00000000);
                piVar29 = (int *)*piVar22;
                if (-1 < *(char *)((int)piVar22 + 0xb)) {
                  piVar29 = piVar22;
                }
                pauVar15 = (undefined1 (*) [16])unnamed_function_14738(piVar29,&uStack_10,10);
                if (((char *)uStack_10 != (char *)0x0) && (*(char *)uStack_10 == '\0')) {
                  iVar31 = (int)*(char *)((int)piVar22 + 0xb);
                  iVar11 = piVar22[1];
                  if (-1 < iVar31) {
                    iVar11 = iVar31;
                  }
                  if (iVar11 != 0) {
                    unnamed_function_2943(&pppiStack_f0,piVar22 + 4);
                    ppauStack_190 = &pauStack_f8;
                    uStack_188 = (double)CONCAT44(*param1 + 8,(undefined4)uStack_188);
                    pauStack_f8 = pauVar15;
                    unnamed_function_2505
                              (&piStack_18c,(int)&uStack_188 + 4,ppauStack_190,&ppauStack_190);
                    piVar29 = piStack_18c;
                    piVar30 = piStack_18c + 3;
                    if (*(char *)((int)piStack_18c + 0x17) < '\0') {
                      unnamed_function_14769(*piVar30);
                      piVar29[5] = 0;
                      piVar30[0] = 0;
                      piVar30[1] = 0;
                    }
                    piVar29[5] = (int)uStack_e8;
                    *(ulonglong *)piVar30 = CONCAT44(iStack_ec,pppiStack_f0);
                    uStack_e8 = (char *)((uint)uStack_e8 & 0xffffff);
                    pppiStack_f0 = (int ***)((uint)pppiStack_f0 & 0xffffff00);
                    piVar30 = piVar29 + 6;
                    if (*(char *)((int)piVar29 + 0x23) < '\0') {
                      unnamed_function_14769(piVar29[6]);
                      piVar29[8] = 0;
                      piVar30[0] = 0;
                      piVar30[1] = 0;
                    }
                    piVar29[8] = uStack_dc;
                    *(ulonglong *)piVar30 = CONCAT44(pcStack_e0,pcStack_e4);
                    uStack_dc = uStack_dc & 0xffffff;
                    pcStack_e4 = (char *)((uint)pcStack_e4 & 0xffffff00);
                    piVar29[0xd] = (int)pcStack_c8;
                    auVar8._4_4_ = uStack_d4;
                    auVar8._0_4_ = iStack_d8;
                    auVar8._8_4_ = iStack_d0;
                    auVar8._12_4_ = uStack_cc;
                    *(undefined1 (*) [16])(piVar29 + 9) = auVar8;
                    iVar11 = piVar29[0xe];
                    if (iVar11 != 0) {
                      iVar31 = iVar11;
                      if (piVar29[0xf] != 0) {
                        iVar31 = piVar29[0xf] * 0x3c;
                        do {
                          unnamed_function_2141(iVar31 + iVar11 + -0x3c);
                          iVar31 = iVar31 + -0x3c;
                        } while (iVar31 != 0);
                        iVar31 = piVar29[0xe];
                      }
                      piVar29[0xf] = (iVar11 - iVar31) / 0x3c;
                      unnamed_function_14769(iVar31);
                      piVar29[0x10] = 0;
                      piVar29[0xe] = 0;
                      piVar29[0xf] = 0;
                    }
                    auVar9._4_4_ = uStack_c0;
                    auVar9._0_4_ = uStack_c4;
                    auVar9._8_4_ = uStack_bc;
                    auVar9._12_4_ = uStack_b8;
                    *(undefined1 (*) [16])(piVar29 + 0xe) = auVar9;
                    uStack_bc = 0;
                    uStack_c0 = 0;
                    uStack_c4 = 0;
                    if ((int)uStack_dc < 0) {
                      unnamed_function_14769(pcStack_e4);
                    }
                    if ((int)uStack_e8 < 0) {
                      unnamed_function_14769(pppiStack_f0);
                    }
                  }
                }
                piVar22 = piVar22 + 0xe;
                iVar25 = iVar25 + -0x38;
              } while (iVar25 != 0);
            }
          }
          uStack_f4 = 6;
          pauStack_f8 = (undefined1 (*) [16])0x143dae;
          uStack_170 = 0x600143dae;
          uVar10 = unnamed_function_7014(auStack_48,&uStack_170);
          uVar10 = unnamed_function_7010(uVar10);
          *(char *)(*param1 + 4) = (char)uVar10;
          uStack_fc = 9;
          pppiStack_100 = (int ***)0x13520e;
          uStack_178 = 0x90013520e;
          uVar10 = unnamed_function_7014(auStack_48,&uStack_178);
          iVar25 = unnamed_function_7011(uVar10);
          if (iVar25 != 0) {
            uVar32 = 0;
            do {
              pcStack_c8 = (char *)0x0;
              iStack_d0 = 0;
              uStack_cc = 0;
              pcStack_e0 = (char *)0x0;
              uStack_dc = 0;
              iStack_d8 = 0;
              uStack_d4 = 0;
              pppiStack_f0 = (int ***)0x0;
              iStack_ec = 0;
              uStack_e8 = (char *)0x0;
              pcStack_e4 = (char *)0x0;
              uVar16 = unnamed_function_7012(uVar10,uVar32);
              unnamed_function_3920(&uStack_10,uVar16);
              if ((int)pcStack_c8 < 0) {
                unnamed_function_14769(iStack_d0);
              }
              pcStack_c8 = pcStack_8;
              iStack_d0 = SUB84(uStack_10,0);
              uStack_cc = (undefined4)((ulonglong)uStack_10 >> 0x20);
              iVar25 = *param1;
              if (*(int *)(iVar25 + 0x40) == *(int *)(iVar25 + 0x44)) {
                iVar11 = unnamed_function_2019(iVar25 + 0x3c,&pppiStack_f0);
              }
              else {
                param1_02 = (undefined8 *)(*(int *)(iVar25 + 0x3c) + *(int *)(iVar25 + 0x40) * 0x2c)
                ;
                if ((int)uStack_e8 < 0) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (param1_02,pppiStack_f0,iStack_ec);
                }
                else {
                  *(char **)(param1_02 + 1) = uStack_e8;
                  *param1_02 = CONCAT44(iStack_ec,pppiStack_f0);
                }
                *(undefined4 *)((int)param1_02 + 0x1c) = uStack_d4;
                auVar5._4_4_ = pcStack_e0;
                auVar5._0_4_ = pcStack_e4;
                auVar5._8_4_ = uStack_dc;
                auVar5._12_4_ = iStack_d8;
                *(undefined1 (*) [16])((int)param1_02 + 0xc) = auVar5;
                if ((int)pcStack_c8 < 0) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (param1_02 + 4,iStack_d0,uStack_cc);
                  iVar11 = (int)param1_02 + 0x2c;
                }
                else {
                  *(char **)(param1_02 + 5) = pcStack_c8;
                  param1_02[4] = CONCAT44(uStack_cc,iStack_d0);
                  iVar11 = (int)param1_02 + 0x2c;
                }
              }
              *(int *)(iVar25 + 0x40) = (iVar11 - *(int *)(iVar25 + 0x3c)) / 0x2c;
              if ((int)pcStack_c8 < 0) {
                unnamed_function_14769(iStack_d0);
              }
              if ((int)uStack_e8 < 0) {
                unnamed_function_14769(pppiStack_f0);
              }
              uVar18 = unnamed_function_7011(uVar10);
              uVar32 = uVar32 + 1;
            } while (uVar32 < uVar18);
          }
        }
        else {
          param1[0] = 0;
          param1[1] = 0;
        }
        unnamed_function_517(auStack_48);
        if (uStack_18 < 0) {
          unnamed_function_14769((undefined4)uStack_20);
        }
      }
    }
  }
  return;
}



/* F2937   WASM index 2937  Address 0x802fb3a1 */

void unnamed_function_2937(undefined8 *param1,undefined4 *param2,int *param3)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *param1_00;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 2) = ZEXT816(0);
  *(undefined4 *)(param1 + 4) = 0;
  *(undefined1 *)((int)param1 + 0x24) = 1;
  if (((*param3 != 0) && (puVar2 = (undefined8 *)*param2, (*(byte *)((int)puVar2 + 0xc) & 1) != 0))
     && (iVar1 = unnamed_function_1653(*param3,(double)puVar2[2]), iVar1 != 0)) {
    *(undefined4 *)param1 = 2;
    iVar1 = *param3;
    iVar3 = param3[1];
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    *(int *)(param1 + 1) = iVar3;
    *(int *)((int)param1 + 4) = iVar1;
    param1[2] = puVar2[2];
    param1_00 = param1 + 3;
    if (param1_00 != puVar2) {
      if (*(char *)((int)puVar2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_00,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
        return;
      }
      *(undefined4 *)(param1 + 4) = *(undefined4 *)(puVar2 + 1);
      *param1_00 = *puVar2;
    }
  }
  return;
}



/* F2938   WASM index 2938  Address 0x802fb47e */

void unnamed_function_2938(int *param1,undefined4 param2)

{
  int iVar1;
  undefined1 auStack_28 [8];
  int *piStack_20;
  undefined4 uStack_10;
  char cStack_5;
  
  iVar1 = *param1;
  (**(code **)((ulonglong)*(uint *)(iVar1 + 0x10) * 4))(auStack_28,iVar1 + 8,param2);
  unnamed_function_2921(iVar1,auStack_28);
  if (cStack_5 < '\0') {
    unnamed_function_14769(uStack_10);
  }
  if ((piStack_20 != (int *)0x0) && (iVar1 = piStack_20[1], piStack_20[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
    iVar1 = piStack_20[2];
    if ((iVar1 == 0) || (piStack_20[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_20 + 0x10) * 4))(piStack_20);
    }
  }
  return;
}



/* F2939   WASM index 2939  Address 0x802fb523 */

void unnamed_function_2939(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2940(*param1,param2);
  return;
}



/* F2940   WASM index 2940  Address 0x802fb531 */

void unnamed_function_2940(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x18bda0;
  uStack_20 = 0xc75;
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
  iVar2 = 0x18bdb0;
  iStack_2c = 0x18bdb0;
  uStack_30 = 0xc76;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18bdb0;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xc76;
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



/* F2941   WASM index 2941  Address 0x802fb83e */

void unnamed_function_2941(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  
  iVar3 = param1[1];
  iVar8 = *param3;
  puVar4 = (undefined8 *)(iVar3 + iVar8 * -0x14);
  if (iVar8 != 0) {
    puVar5 = (undefined8 *)*param2;
    iVar8 = iVar8 * 0x14;
    puVar1 = puVar4;
    puVar2 = puVar5;
    if (((iVar8 - 0x14U) / 0x14 & 1) == 0) {
      *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar5 + 1);
      *puVar4 = *puVar5;
      *(undefined4 *)(puVar5 + 1) = 0;
      *puVar5 = 0;
      *(undefined4 *)((int)puVar4 + 0xc) = *(undefined4 *)((int)puVar5 + 0xc);
      *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(puVar5 + 2);
      *(undefined4 *)((int)puVar5 + 0xc) = 0;
      *(undefined4 *)(puVar5 + 2) = 0;
      puVar1 = (undefined8 *)((int)puVar4 + 0x14);
      puVar2 = (undefined8 *)((int)puVar5 + 0x14);
    }
    if (0x13 < iVar8 - 0x14U) {
      do {
        *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar2 + 1);
        *puVar1 = *puVar2;
        *(undefined4 *)(puVar2 + 1) = 0;
        *puVar2 = 0;
        *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(puVar2 + 2);
        *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)puVar2 + 0xc);
        *(undefined4 *)(puVar2 + 2) = 0;
        *(undefined4 *)((int)puVar2 + 0xc) = 0;
        *(undefined4 *)((int)puVar1 + 0x1c) = *(undefined4 *)((int)puVar2 + 0x1c);
        *(undefined8 *)((int)puVar1 + 0x14) = *(undefined8 *)((int)puVar2 + 0x14);
        *(undefined4 *)((int)puVar2 + 0x1c) = 0;
        *(undefined8 *)((int)puVar2 + 0x14) = 0;
        *(undefined4 *)((int)puVar1 + 0x24) = *(undefined4 *)((int)puVar2 + 0x24);
        *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(puVar2 + 4);
        *(undefined4 *)((int)puVar2 + 0x24) = 0;
        *(undefined4 *)(puVar2 + 4) = 0;
        puVar1 = puVar1 + 5;
        puVar2 = puVar2 + 5;
      } while (puVar2 != (undefined8 *)((int)puVar5 + iVar8));
    }
    do {
      piVar6 = *(int **)(puVar5 + 2);
      if ((piVar6 != (int *)0x0) && (iVar3 = piVar6[1], piVar6[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar3 = piVar6[2];
        if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)puVar5);
      }
      puVar5 = (undefined8 *)((int)puVar5 + 0x14);
      iVar8 = iVar8 + -0x14;
    } while (iVar8 != 0);
    iVar3 = param1[1];
  }
  param1[2] = ((iVar3 + param1[2] * 0x14) - (int)puVar4) / 0x14;
  *param3 = 0;
  param1[1] = puVar4;
  iVar3 = param1[2];
  param1[2] = 0;
  param1[1] = *param2;
  *param3 = iVar3;
  *param2 = (int)puVar4;
  uVar7 = param1[3];
  param1[3] = *param4;
  *param1 = param1[1];
  *param4 = uVar7;
  return;
}



/* F2942   WASM index 2942  Address 0x802fbaac */

void unnamed_function_2942(undefined4 *param1,int *param2,double *param3,undefined4 *param4)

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
            goto code_r0x802fbd74;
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
  piVar2[4] = 0;
  piVar2[1] = uVar1;
  *piVar2 = 0;
  *(undefined8 *)(piVar2 + 2) = *(undefined8 *)*param4;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar5) goto code_r0x802fbcd7;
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
code_r0x802fbc9b:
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
    if (uVar10 < uVar5) goto code_r0x802fbc9b;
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
code_r0x802fbcd7:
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
code_r0x802fbd74:
  *(undefined1 *)(param1 + 1) = uVar4;
  *param1 = piVar2;
  return;
}



/* F2943   WASM index 2943  Address 0x802fbd88 */

void unnamed_function_2943(undefined8 *param1,undefined4 param2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *param1_00;
  undefined8 *puVar14;
  undefined8 *puVar15;
  uint param2_00;
  uint uVar16;
  int iVar17;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  int iStack_80;
  undefined8 uStack_7c;
  int iStack_74;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined8 uStack_5c;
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
  undefined1 auStack_14 [11];
  undefined1 uStack_9;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param2_00 = 0;
  *(undefined1 (*) [16])((int)param1 + 0x2c) = ZEXT816(0);
  *(undefined1 (*) [16])((int)param1 + 0x1c) = ZEXT816(0);
  *(undefined1 (*) [16])((int)param1 + 0xc) = ZEXT816(0);
  uStack_4 = 4;
  uStack_8 = 0x142bfb;
  uStack_90 = 0x400142bfb;
  pcVar5 = (char *)unnamed_function_7014(param2,&uStack_90);
  uStack_9 = 0;
  auStack_14[0] = 0;
  puVar12 = *(undefined8 **)(pcVar5 + 0x10);
  if (*pcVar5 != '\x03') {
    puVar12 = (undefined8 *)auStack_14;
  }
  if (*(char *)((int)puVar12 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_88,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
  }
  else {
    iStack_80 = *(int *)(puVar12 + 1);
    uStack_88 = *puVar12;
  }
  *(int *)(param1 + 1) = iStack_80;
  *param1 = uStack_88;
  uStack_18 = 4;
  uStack_1c = 0x1439bf;
  uStack_98 = 0x4001439bf;
  pcVar5 = (char *)unnamed_function_7014(param2,&uStack_98);
  uStack_9 = 0;
  auStack_14[0] = 0;
  puVar12 = *(undefined8 **)(pcVar5 + 0x10);
  if (*pcVar5 != '\x03') {
    puVar12 = (undefined8 *)auStack_14;
  }
  if (*(char *)((int)puVar12 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_88,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
  }
  else {
    iStack_80 = *(int *)(puVar12 + 1);
    uStack_88 = *puVar12;
  }
  *(int *)((int)param1 + 0x14) = iStack_80;
  *(undefined8 *)((int)param1 + 0xc) = uStack_88;
  uStack_20 = 4;
  uStack_24 = 0x140d53;
  uStack_a0 = 0x400140d53;
  pcVar5 = (char *)unnamed_function_7014(param2,&uStack_a0);
  uVar9 = (undefined4)(longlong)*(double *)(pcVar5 + 8);
  if (1 < (byte)(*pcVar5 - 1U)) {
    uVar9 = 0;
  }
  *(undefined4 *)(param1 + 3) = uVar9;
  uStack_28 = 5;
  uStack_2c = 0x12f51d;
  uStack_a8 = 0x50012f51d;
  pcVar5 = (char *)unnamed_function_7014(param2,&uStack_a8);
  uVar9 = (undefined4)(longlong)*(double *)(pcVar5 + 8);
  if (1 < (byte)(*pcVar5 - 1U)) {
    uVar9 = 0;
  }
  *(undefined4 *)((int)param1 + 0x1c) = uVar9;
  uStack_30 = 7;
  uStack_34 = 0x12eea6;
  uStack_b0 = 0x70012eea6;
  pcVar5 = (char *)unnamed_function_7014(param2,&uStack_b0);
  uVar9 = (undefined4)(longlong)*(double *)(pcVar5 + 8);
  if (1 < (byte)(*pcVar5 - 1U)) {
    uVar9 = 0;
  }
  *(undefined4 *)(param1 + 4) = uVar9;
  uStack_38 = 7;
  uStack_3c = 0x139fda;
  uStack_b8 = 0x700139fda;
  pcVar5 = (char *)unnamed_function_7014(param2,&uStack_b8);
  uVar9 = (undefined4)(longlong)*(double *)(pcVar5 + 8);
  if (1 < (byte)(*pcVar5 - 1U)) {
    uVar9 = 0;
  }
  *(undefined4 *)((int)param1 + 0x24) = uVar9;
  uStack_40 = 8;
  uStack_44 = 0x140297;
  uStack_c0 = 0x800140297;
  pcVar5 = (char *)unnamed_function_7014(param2,&uStack_c0);
  uVar9 = (undefined4)(longlong)*(double *)(pcVar5 + 8);
  if (1 < (byte)(*pcVar5 - 1U)) {
    uVar9 = 0;
  }
  *(undefined4 *)(param1 + 5) = uVar9;
  uStack_48 = 8;
  uStack_4c = 0x13a7a7;
  uStack_c8 = 0x80013a7a7;
  uVar9 = unnamed_function_7014(param2,&uStack_c8);
  iVar6 = unnamed_function_7011(uVar9);
  if (iVar6 != 0) {
    piVar8 = (int *)((int)param1 + 0x2c);
    do {
      uVar7 = unnamed_function_7012(uVar9,param2_00);
      unnamed_function_2943(&uStack_88,uVar7);
      uVar7 = uStack_54;
      uVar1 = uStack_5c;
      if (*(int *)(param1 + 6) == *(int *)((int)param1 + 0x34)) {
        iVar6 = 0;
        iVar10 = *(int *)(param1 + 6);
        uVar11 = iVar10 + 1;
        if (0x4444444 < uVar11) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar16 = *(uint *)((int)param1 + 0x34) << 1;
        if (uVar16 <= uVar11) {
          uVar16 = uVar11;
        }
        uVar11 = 0x4444444;
        if (*(uint *)((int)param1 + 0x34) < 0x2222222) {
          uVar11 = uVar16;
        }
        if (uVar11 != 0) {
          if (0x4444444 < uVar11) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          iVar6 = export::_Znwm(uVar11 * 0x3c);
        }
        uVar4 = uStack_54;
        iVar3 = iStack_74;
        uVar2 = uStack_7c;
        iVar17 = iStack_80;
        uVar1 = uStack_88;
        iStack_80 = 0;
        uStack_88 = 0;
        uStack_7c = 0;
        iStack_74 = 0;
        puVar12 = (undefined8 *)(iVar6 + iVar10 * 0x3c);
        *(int *)(puVar12 + 1) = iVar17;
        *puVar12 = uVar1;
        *(undefined8 *)((int)puVar12 + 0xc) = uVar2;
        *(int *)((int)puVar12 + 0x14) = iVar3;
        *(undefined1 (*) [16])(puVar12 + 3) = auStack_70;
        *(undefined4 *)(puVar12 + 5) = uStack_60;
        *(int *)((int)puVar12 + 0x2c) = (int)uStack_5c;
        uVar7 = uStack_5c._4_4_;
        uStack_5c = 0;
        *(undefined4 *)(puVar12 + 6) = uVar7;
        uStack_54 = 0;
        *(undefined4 *)((int)puVar12 + 0x34) = uVar4;
        *(undefined4 *)(puVar12 + 7) = uStack_50;
        iVar6 = *(int *)(param1 + 6);
        puVar13 = (undefined8 *)((int)puVar12 + iVar6 * -0x3c);
        param1_00 = (undefined8 *)*piVar8;
        if (iVar6 != 0) {
          iVar10 = iVar6 * 0x3c;
          puVar15 = param1_00;
          puVar14 = puVar13;
          do {
            *(undefined4 *)(puVar14 + 1) = *(undefined4 *)(puVar15 + 1);
            *puVar14 = *puVar15;
            *puVar15 = 0;
            *(undefined4 *)(puVar15 + 1) = 0;
            *(undefined4 *)((int)puVar14 + 0x14) = *(undefined4 *)((int)puVar15 + 0x14);
            *(undefined8 *)((int)puVar14 + 0xc) = *(undefined8 *)((int)puVar15 + 0xc);
            *(undefined8 *)((int)puVar15 + 0xc) = 0;
            *(undefined4 *)((int)puVar15 + 0x14) = 0;
            *(undefined4 *)(puVar14 + 5) = *(undefined4 *)(puVar15 + 5);
            *(undefined1 (*) [16])(puVar14 + 3) = *(undefined1 (*) [16])(puVar15 + 3);
            uVar1 = *(undefined8 *)((int)puVar15 + 0x2c);
            *(undefined8 *)((int)puVar15 + 0x2c) = 0;
            *(undefined8 *)((int)puVar14 + 0x2c) = uVar1;
            uVar7 = *(undefined4 *)((int)puVar15 + 0x34);
            *(undefined4 *)((int)puVar15 + 0x34) = 0;
            *(undefined4 *)(puVar14 + 7) = *(undefined4 *)(puVar15 + 7);
            *(undefined4 *)((int)puVar14 + 0x34) = uVar7;
            puVar14 = (undefined8 *)((int)puVar14 + 0x3c);
            puVar15 = (undefined8 *)((int)puVar15 + 0x3c);
          } while (puVar15 != (undefined8 *)((int)param1_00 + iVar10));
          do {
            unnamed_function_2141(param1_00);
            param1_00 = (undefined8 *)((int)param1_00 + 0x3c);
            iVar10 = iVar10 + -0x3c;
          } while (iVar10 != 0);
          param1_00 = (undefined8 *)*piVar8;
        }
        *piVar8 = (int)puVar13;
        *(uint *)((int)param1 + 0x34) = uVar11;
        *(int *)(param1 + 6) = (iVar6 * 0x3c + 0x3c) / 0x3c;
        if (param1_00 != (undefined8 *)0x0) {
          unnamed_function_14769(param1_00);
        }
      }
      else {
        puVar12 = (undefined8 *)(*piVar8 + *(int *)(param1 + 6) * 0x3c);
        *(int *)(puVar12 + 1) = iStack_80;
        *puVar12 = uStack_88;
        uStack_88 = 0;
        iStack_80 = 0;
        *(int *)((int)puVar12 + 0x14) = iStack_74;
        *(undefined8 *)((int)puVar12 + 0xc) = uStack_7c;
        uStack_7c = 0;
        iStack_74 = 0;
        *(undefined4 *)(puVar12 + 5) = uStack_60;
        *(undefined1 (*) [16])(puVar12 + 3) = auStack_70;
        uStack_5c = 0;
        *(undefined8 *)((int)puVar12 + 0x2c) = uVar1;
        *(undefined4 *)(puVar12 + 7) = uStack_50;
        uStack_54 = 0;
        *(undefined4 *)((int)puVar12 + 0x34) = uVar7;
      }
      *(int *)(param1 + 6) = ((int)puVar12 + (0x3c - *(int *)((int)param1 + 0x2c))) / 0x3c;
      iVar6 = (int)uStack_5c;
      if ((int)uStack_5c != 0) {
        iVar10 = (int)uStack_5c;
        if (uStack_5c._4_4_ != 0) {
          iVar17 = (int)uStack_5c + -0x3c;
          iVar10 = uStack_5c._4_4_ * 0x3c;
          do {
            unnamed_function_2141(iVar10 + iVar17);
            iVar10 = iVar10 + -0x3c;
          } while (iVar10 != 0);
          iVar10 = (int)uStack_5c;
        }
        uStack_5c = CONCAT44((iVar6 - iVar10) / 0x3c,(int)uStack_5c);
        unnamed_function_14769(iVar10);
      }
      if (iStack_74 < 0) {
        unnamed_function_14769((undefined4)uStack_7c);
      }
      if (iStack_80 < 0) {
        unnamed_function_14769((undefined4)uStack_88);
      }
      uVar11 = unnamed_function_7011(uVar9);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar11);
  }
  return;
}



/* F2944   WASM index 2944  Address 0x802fc4ae */

void unnamed_function_2944(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*(int *)(param1 + 0x9c);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if (*(char *)((int)piVar1 + 0x1b) < '\0') {
      unnamed_function_14769(piVar1[4]);
    }
    unnamed_function_14769(piVar1);
    piVar1 = (int *)iVar2;
  }
  iVar2 = *(int *)(param1 + 0x94);
  *(undefined4 *)(param1 + 0x94) = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  piVar1 = (int *)*(int *)(param1 + 0x88);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    unnamed_function_14769(piVar1);
    piVar1 = (int *)iVar2;
  }
  iVar2 = *(int *)(param1 + 0x80);
  *(undefined4 *)(param1 + 0x80) = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  unnamed_function_2140(param1 + 0xc);
  return;
}



/* F2945   WASM index 2945  Address 0x802fc54c */

undefined8 * unnamed_function_2945(undefined8 *param1)

{
  undefined8 *param1_00;
  
  param1_00 = (undefined8 *)export::_Znwm(0x18);
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param1 + 1);
    *param1_00 = *param1;
  }
  *(undefined4 *)((int)param1_00 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
  *(undefined8 *)((int)param1_00 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
  return param1_00;
}



/* F2946   WASM index 2946  Address 0x802fc5a2 */

void unnamed_function_2946(undefined4 param1,int *param2,undefined1 (*param3) [16])

{
  bool bVar1;
  int *piVar2;
  undefined1 auVar3 [16];
  int iVar4;
  undefined4 uVar5;
  int param2_00;
  undefined8 *param1_00;
  int iVar6;
  undefined4 *******param2_01;
  int iVar7;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  int iStack_d0;
  undefined4 ******ppppppuStack_c8;
  int iStack_c4;
  char cStack_bd;
  undefined4 auStack_bc [2];
  char cStack_b1;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  char acStack_88 [8];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  int iStack_38;
  int iStack_34;
  char cStack_30;
  undefined7 uStack_2f;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  int iStack_8;
  int iStack_4;
  
  param2_00 = *param2;
  iVar4 = unnamed_function_7010(param3);
  if (iVar4 != 0) {
    if ((*param3)[0] != '\x05') {
code_r0x802fc611:
      piStack_28 = (int *)0x0;
      uStack_24 = 0;
      uStack_20 = 0;
      piStack_1c = (int *)0x0;
      cStack_30 = '\x01';
      uStack_2f = 0;
      _auStack_18 = ZEXT812(0);
      piStack_c._0_1_ = 1;
      piStack_c._1_3_ = 0;
      unnamed_function_2922(param1,&cStack_30);
      if (uStack_10._3_1_ < '\0') {
        unnamed_function_14769(auStack_18._0_4_);
      }
      piVar2 = piStack_28;
      if (piStack_28 == (int *)0x0) {
        return;
      }
      iVar4 = piStack_28[1];
      piStack_28[1] = iVar4 + -1;
      if (iVar4 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piStack_28 + 8) * 4))(piStack_28);
      iVar4 = piVar2[2];
      if ((iVar4 != 0) && (piVar2[2] = iVar4 + -1, iVar4 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      return;
    }
    iVar4 = (int)*(char *)(param2_00 + 0x17);
    iStack_4 = *(int *)(param2_00 + 0x10);
    if (-1 < iVar4) {
      iStack_4 = iVar4;
    }
    iStack_8 = *(int *)(param2_00 + 0xc);
    if (-1 < iVar4) {
      iStack_8 = param2_00 + 0xc;
    }
    uStack_e0 = CONCAT44(iStack_4,iStack_8);
    iVar4 = unnamed_function_7015(param3,&uStack_e0);
    if (iVar4 == 0) goto code_r0x802fc611;
  }
  iVar4 = unnamed_function_7010(param3);
  if (iVar4 != 0) {
    iVar4 = (int)*(char *)(param2_00 + 0x17);
    iStack_34 = *(int *)(param2_00 + 0x10);
    if (-1 < iVar4) {
      iStack_34 = iVar4;
    }
    iStack_38 = *(int *)(param2_00 + 0xc);
    if (-1 < iVar4) {
      iStack_38 = param2_00 + 0xc;
    }
    uStack_e8 = CONCAT44(iStack_34,iStack_38);
    param3 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_e8);
  }
  auStack_60 = *param3;
  cStack_30 = auStack_60[0];
  uStack_2f = auStack_60._1_7_;
  piStack_28 = auStack_60._8_4_;
  uStack_24 = auStack_60._12_4_;
  uStack_50 = *(undefined4 *)param3[1];
  piStack_4c = *(int **)(param3[1] + 4);
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  iVar4 = *(int *)(param3[1] + 0xc);
  auStack_18 = *(undefined1 (*) [8])(param3[1] + 8);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uStack_40 = *(undefined4 *)param3[2];
  uStack_10 = uStack_40;
  piStack_3c = *(int **)(param3[2] + 4);
  piStack_c = piStack_3c;
  auVar3 = _auStack_18;
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_48 = auStack_18._0_4_;
  auStack_18._4_4_ = (undefined4)((ulonglong)auStack_18 >> 0x20);
  piStack_44 = (int *)auStack_18._4_4_;
  if ((int *)auStack_18._4_4_ != (int *)0x0) {
    *(int *)(auStack_18._4_4_ + 4) = *(int *)(auStack_18._4_4_ + 4) + 1;
  }
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  acStack_88[0] = '\0';
  auStack_80 = ZEXT816(0);
  _auStack_70 = ZEXT816(0);
  uStack_20 = uStack_50;
  piStack_1c = piStack_4c;
  _auStack_18 = auVar3;
  if (cStack_30 == '\x04') {
    uVar5 = unnamed_function_7012(&cStack_30,0);
    unnamed_function_241(auStack_60,uVar5);
    uVar5 = unnamed_function_7012(&cStack_30,1);
    unnamed_function_241(acStack_88,uVar5);
  }
  iVar4 = *(int *)(param2_00 + 0x1c);
  if (-1 < *(char *)(param2_00 + 0x23)) {
    iVar4 = (int)*(char *)(param2_00 + 0x23);
  }
  if (iVar4 != 0) {
    if (acStack_88[0] == '\0') {
      auStack_a8 = ZEXT816(0);
      uStack_b0 = 1;
      auStack_98._0_12_ = ZEXT812(0);
      auStack_98[0xc] = 1;
      auStack_98._13_3_ = 0;
      unnamed_function_2922(param1,&uStack_b0);
      if (auStack_98[0xb] < '\0') {
        unnamed_function_14769(auStack_98._0_4_);
      }
      uVar5 = auStack_a8._0_4_;
      if (((int *)auStack_a8._0_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_a8._0_4_ + 4), *(int *)(auStack_a8._0_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._0_4_ + 8) * 4))(auStack_a8._0_4_);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      goto code_r0x802fcb86;
    }
    unnamed_function_3920(auStack_bc,acStack_88);
    unnamed_function_1375(&uStack_b0,auStack_bc);
    if (*(char *)(param2_00 + 0x23) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_d8,*(undefined4 *)(param2_00 + 0x18),*(undefined4 *)(param2_00 + 0x1c));
    }
    else {
      iStack_d0 = *(int *)(param2_00 + 0x20);
      uStack_d8 = *(undefined8 *)(param2_00 + 0x18);
    }
    unnamed_function_1375(&ppppppuStack_c8,&uStack_d8);
    bVar1 = false;
    iVar6 = (int)auStack_a8[3];
    iVar4 = uStack_b0._4_4_;
    if (-1 < iVar6) {
      iVar4 = iVar6;
    }
    iVar7 = (int)cStack_bd;
    if (-1 < iVar7) {
      iStack_c4 = iVar7;
    }
    if (iVar4 == iStack_c4) {
      param1_00 = (undefined8 *)uStack_b0;
      if (-1 < iVar6) {
        param1_00 = &uStack_b0;
      }
      param2_01 = (undefined4 *******)ppppppuStack_c8;
      if (-1 < iVar7) {
        param2_01 = &ppppppuStack_c8;
      }
      iVar4 = unnamed_function_14743(param1_00,param2_01,iVar4);
      bVar1 = iVar4 == 0;
    }
    if (iVar7 < 0) {
      unnamed_function_14769(ppppppuStack_c8);
    }
    if (iStack_d0 < 0) {
      unnamed_function_14769((undefined4)uStack_d8);
    }
    if (auStack_a8[3] < '\0') {
      unnamed_function_14769((undefined8 *)uStack_b0);
    }
    if (cStack_b1 < '\0') {
      unnamed_function_14769(auStack_bc[0]);
    }
    if (!bVar1) {
      auStack_a8 = ZEXT816(0);
      uStack_b0 = 1;
      auStack_98._0_12_ = ZEXT812(0);
      auStack_98[0xc] = 1;
      auStack_98._13_3_ = 0;
      unnamed_function_2922(param1,&uStack_b0);
      if (auStack_98[0xb] < '\0') {
        unnamed_function_14769(auStack_98._0_4_);
      }
      uVar5 = auStack_a8._0_4_;
      if (((int *)auStack_a8._0_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_a8._0_4_ + 4), *(int *)(auStack_a8._0_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._0_4_ + 8) * 4))(auStack_a8._0_4_);
        iVar4 = *(int *)(uVar5 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      goto code_r0x802fcb86;
    }
  }
  unnamed_function_2934(param1,param2_00,auStack_60);
code_r0x802fcb86:
  piVar2 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar5 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  uVar5 = auStack_80._12_4_;
  if (((int *)auStack_80._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_80._12_4_ + 4), *(int *)(auStack_80._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._12_4_ + 8) * 4))(auStack_80._12_4_);
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  piVar2 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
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
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar5 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar4 = *(int *)(uVar5 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  piVar2 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F2947   WASM index 2947  Address 0x802fce92 */

undefined8 * unnamed_function_2947(undefined8 *param1)

{
  undefined8 *param1_00;
  
  param1_00 = (undefined8 *)export::_Znwm(0x24);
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
  if (*(char *)((int)param1 + 0x23) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00 + 3,*(undefined4 *)(param1 + 3),*(undefined4 *)((int)param1 + 0x1c));
    return param1_00;
  }
  *(undefined4 *)(param1_00 + 4) = *(undefined4 *)(param1 + 4);
  param1_00[3] = param1[3];
  return param1_00;
}



/* F2948   WASM index 2948  Address 0x802fcf4f */

void unnamed_function_2948(undefined4 *param1)

{
  if (param1 != (undefined4 *)0x0) {
    if (*(char *)((int)param1 + 0x23) < '\0') {
      unnamed_function_14769(param1[6]);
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



/* F2949   WASM index 2949  Address 0x802fcfa7 */

void unnamed_function_2949(undefined4 param1)

{
  unnamed_function_154(0x1e2ba4);
  return;
}



/* F2950   WASM index 2950  Address 0x802fcfb2 */

void unnamed_function_2950(undefined4 param1)

{
  unnamed_function_154(0x1e2bb8);
  return;
}



/* F2951   WASM index 2951  Address 0x802fcfbe */

void unnamed_function_2951(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e2bd4;
  iVar3 = iRam001e2bcc;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[0xb];
    iRam001e2bcc = iVar3;
    if ((piVar2 != (int *)0x0) &&
       ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
    piVar2 = (int *)param1_00[9];
    if ((piVar2 != (int *)0x0) &&
       ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
    piVar2 = (int *)param1_00[7];
    if ((piVar2 != (int *)0x0) &&
       ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e2bcc;
  }
  iRam001e2bcc = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F2952   WASM index 2952  Address 0x802fd0b7 */

void unnamed_function_2952(undefined4 param1)

{
  unnamed_function_154(0x1e2be0);
  return;
}



/* F2953   WASM index 2953  Address 0x802fd0c3 */

void unnamed_function_2953(undefined4 *param1,undefined4 *param2,int *param3)

{
  uint *puVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined8 uStack_80;
  int iStack_78;
  undefined8 uStack_68;
  longlong lStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint *puStack_34;
  char *pcStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  uint uStack_1c;
  undefined8 uStack_18;
  uint uStack_10;
  undefined8 uStack_c;
  uint uStack_4;
  
  if (*(double *)(param3 + 1) == 0.0) {
    uStack_1c = 0;
    uStack_18 = SUB168(ZEXT816(0),4);
    uStack_10 = 0;
    puVar5 = (undefined4 *)export::_Znwm(0x68);
    *puVar5 = 0x1792e4;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0x58,0,puVar5 + 4);
    param1[1] = puVar5;
    *param1 = puVar5 + 4;
    uStack_28 = 0;
    iStack_20 = 0;
    uStack_c = 0;
    uStack_4 = uStack_4 & 0xffffff00;
    uStack_68 = 0;
    lStack_60 = (ulonglong)uStack_1c << 0x20;
    uStack_58 = uStack_18;
    auStack_50._4_8_ = 0;
    auStack_50._0_4_ = uStack_10;
    auStack_50._12_4_ = uStack_4;
    unnamed_function_1796(param1,&uStack_68);
  }
  else if (*param3 < 1) {
    unnamed_function_2483(param1,param2,param3);
  }
  else {
    unnamed_function_2473(&pcStack_30,param2,*param3);
    uVar6 = *param2;
    piVar7 = (int *)param2[1];
    if (piVar7 != (int *)0x0) {
      piVar7[1] = piVar7[1] + 1;
    }
    puStack_34 = (uint *)0x18bfec;
    uStack_38 = 0xcd8;
    iStack_20 = param3[2];
    uStack_28 = *(undefined8 *)param3;
    puStack_40 = (undefined4 *)export::_Znwm(0x14);
    puStack_40[1] = piVar7;
    *puStack_40 = uVar6;
    if (piVar7 == (int *)0x0) {
      puStack_40[4] = param3[2];
      *(undefined8 *)(puStack_40 + 2) = *(undefined8 *)param3;
    }
    else {
      piVar7[1] = piVar7[1] + 1;
      puStack_40[4] = iStack_20;
      *(undefined8 *)(puStack_40 + 2) = uStack_28;
      iVar11 = piVar7[1];
      piVar7[1] = iVar11 + -1;
      if (iVar11 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar11 = piVar7[2];
        if ((iVar11 == 0) || (piVar7[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
    }
    puVar3 = (undefined4 *)export::_Znwm(0x68);
    puVar1 = puStack_34;
    uVar6 = uStack_38;
    *puVar3 = 0x1792e4;
    *(undefined8 *)(puVar3 + 1) = 0;
    puVar8 = puVar3 + 4;
    memory_fill(0,0x58,0,puVar8);
    puVar3[1] = puVar3[1] + 1;
    param1[1] = puVar3;
    *param1 = puVar8;
    puVar5 = puStack_40;
    if (*puStack_34 != 0) {
      puVar5 = (undefined4 *)(**(code **)((ulonglong)*puStack_34 * 4))(puStack_40);
    }
    iVar11 = 0x18bf1c;
    iStack_84 = 0x18bf1c;
    uStack_88 = 0xcda;
    puStack_90 = (undefined4 *)export::_Znwm(0x18);
    pcVar2 = pcStack_30;
    puStack_90[3] = uStack_3c;
    puStack_90[2] = puVar5;
    puStack_90[1] = puVar3;
    *puStack_90 = puVar8;
    puStack_90[5] = puVar1;
    puStack_90[4] = uVar6;
    uVar9 = puVar1[1];
    if (*pcStack_30 == '\x01') {
      if (pcStack_30[1] == '\0') {
        unnamed_function_2956(puStack_90,pcStack_30 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_30 + 0x20) == *(int *)(pcStack_30 + 0x24)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x1c,&puStack_90);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_30 + 0x1c) + *(int *)(pcStack_30 + 0x20) * 0x10);
        *puVar4 = CONCAT44(uStack_8c,puStack_90);
        *(undefined4 *)(puVar4 + 1) = uStack_88;
        *(int *)((int)puVar4 + 0xc) = iStack_84;
        if (*(int *)(iStack_84 + 4) != 0) {
          uStack_88 = 0;
          iStack_84 = 0x1743cc;
        }
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcVar2 + 0x20) = (int)puVar4 - *(int *)(pcVar2 + 0x1c) >> 4;
      iVar11 = iStack_84;
    }
    if (*(uint *)(iVar11 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))(puStack_90);
    }
    puVar10 = (uint *)0x1743cc;
    if (uVar9 == 0) {
      puVar10 = puVar1;
    }
    if (puVar10[1] != 0) {
      (**(code **)((ulonglong)puVar10[1] * 4))(puVar5);
    }
    puVar3[1] = puVar3[1] + 1;
    iVar11 = 0x18bf2c;
    iStack_94 = 0x18bf2c;
    uStack_98 = 0xcdb;
    puVar5 = (undefined4 *)export::_Znwm(8);
    puVar5[1] = puVar3;
    *puVar5 = puVar8;
    puStack_a0 = puVar5;
    if (*pcStack_30 == '\x01') {
      if (pcStack_30[1] == '\x01') {
        if (pcStack_30[0x1b] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_80,*(undefined4 *)(pcStack_30 + 0x10),
                     *(undefined4 *)(pcStack_30 + 0x14));
        }
        else {
          iStack_78 = *(int *)(pcStack_30 + 0x18);
          uStack_80 = *(undefined8 *)(pcStack_30 + 0x10);
        }
        unnamed_function_244(puVar5,&uStack_80);
        if (iStack_78 < 0) {
          unnamed_function_14769((undefined4)uStack_80);
        }
      }
    }
    else {
      if (*(int *)(pcStack_30 + 0x2c) == *(int *)(pcStack_30 + 0x30)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x28,&puStack_a0);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_30 + 0x28) + *(int *)(pcStack_30 + 0x2c) * 0x10);
        *(undefined4 *)((int)puVar4 + 0xc) = 0x18bf2c;
        *puVar4 = CONCAT44(uStack_9c,puVar5);
        *(undefined4 *)(puVar4 + 1) = 0xcdb;
        iStack_94 = 0x1743cc;
        uStack_98 = 0;
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcStack_30 + 0x2c) = (int)puVar4 - *(int *)(pcStack_30 + 0x28) >> 4;
      iVar11 = iStack_94;
    }
    if (*(uint *)(iVar11 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))(puStack_a0);
    }
    if (puStack_34[1] != 0) {
      (**(code **)((ulonglong)puStack_34[1] * 4))(puStack_40);
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar11 = piStack_2c[1], piStack_2c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar11 = piStack_2c[2];
      if ((iVar11 == 0) || (piStack_2c[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
  }
  return;
}



/* F2954   WASM index 2954  Address 0x802fd604 */

void unnamed_function_2954(undefined4 *param1,undefined4 *param2,int *param3)

{
  uint *puVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 ****ppppuVar5;
  undefined4 *param1_00;
  double dVar6;
  undefined8 *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int *param1_01;
  undefined4 *puVar11;
  uint *puVar12;
  undefined8 uVar13;
  int iVar14;
  int iVar15;
  undefined4 ***pppuVar16;
  undefined4 ***pppuVar17;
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
  undefined8 uStack_78;
  ulonglong uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 ***pppuStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  uint *puStack_44;
  char *pcStack_40;
  int *piStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 **ppuStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 **ppuStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  puVar7 = (undefined8 *)*param2;
  iVar14 = (int)*(char *)((int)param3 + 0xb);
  iVar15 = param3[1];
  if (-1 < iVar14) {
    iVar15 = iVar14;
  }
  if (iVar15 == 0) {
    unnamed_function_2483(param1,puVar7,puVar7 + 1);
  }
  else {
    uVar8 = iVar15 + 1;
    if (0x7fffffee < uVar8) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    piVar9 = (int *)*param3;
    if (uVar8 < 0xb) {
      uStack_20._0_4_ = CONCAT13((char)uVar8,(undefined3)uStack_20);
      puVar3 = &uStack_28;
    }
    else {
      puVar3 = (undefined8 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      uStack_20 = CONCAT44(uStack_20._4_4_,(uVar8 & 0x7ffffff0) + 0x80000010);
      uStack_28 = CONCAT44(uVar8,puVar3);
    }
    if (iVar15 != 0) {
      if (-1 < iVar14) {
        piVar9 = param3;
      }
      memory_copy(0,0,iVar15,piVar9,puVar3);
    }
    *(undefined2 *)(iVar15 + (int)puVar3) = 0x23;
    unnamed_function_2461(&pppuStack_50,*(double *)((int)puVar7 + 0xc));
    uVar8 = uStack_4c;
    ppppuVar5 = (undefined4 ****)pppuStack_50;
    if (-1 < uStack_48._3_1_) {
      uVar8 = (int)uStack_48._3_1_;
      ppppuVar5 = &pppuStack_50;
    }
    iVar15 = ((uint)uStack_20 & 0x7fffffff) - 1;
    iVar14 = (int)uStack_20._3_1_;
    if (-1 < iVar14) {
      iVar15 = 10;
    }
    iVar10 = (int)uStack_28._4_4_;
    if (-1 < iVar14) {
      iVar10 = iVar14;
    }
    if ((uint)(iVar15 - iVar10) < uVar8) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_28,iVar15,(iVar10 + uVar8) - iVar15,iVar10,iVar10,0,uVar8,ppppuVar5);
    }
    else if (uVar8 != 0) {
      puVar3 = (undefined8 *)(undefined4 ***)uStack_28;
      if (-1 < iVar14) {
        puVar3 = &uStack_28;
      }
      if (uVar8 != 0) {
        memory_copy(0,0,uVar8,ppppuVar5,iVar10 + (int)puVar3);
      }
      iVar10 = iVar10 + uVar8;
      if (uStack_20._3_1_ < '\0') {
        uStack_28 = CONCAT44(iVar10,(undefined4 ***)uStack_28);
      }
      else {
        uStack_20 = CONCAT44(uStack_20._4_4_,CONCAT13((char)iVar10,(undefined3)uStack_20)) &
                    0xffffffff7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar3) = 0;
    }
    iStack_30 = (uint)uStack_20;
    uStack_38 = uStack_28;
    uStack_28 = 0;
    uStack_20 = uStack_20 & 0xffffffff00000000;
    if (uStack_48 < 0) {
      unnamed_function_14769(pppuStack_50);
      if (uStack_20._3_1_ < '\0') {
        unnamed_function_14769((undefined4 ***)uStack_28);
      }
    }
    iVar15 = unnamed_function_169(0x1e2ba4,&uStack_38);
    if (((iVar15 == 0) || (*(int *)(iVar15 + 0x14) == 0)) ||
       (*(char *)(*(int *)(iVar15 + 0x14) + 0xc0) != '\0')) {
      unnamed_function_2511(&uStack_28,param3);
      iVar15 = (int)(undefined4 ***)uStack_28;
      piVar9 = (int *)uStack_28._4_4_;
      if ((uStack_28._4_4_ != (undefined4 ***)0x0) &&
         (iVar14 = ((int *)uStack_28._4_4_)[1], ((int *)uStack_28._4_4_)[1] = iVar14 + -1,
         iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)((int)*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
        iVar14 = piVar9[2];
        if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      if (iVar15 == 0) {
        unnamed_function_2979(&pcStack_40,param3);
        pppuVar16 = *(undefined4 ****)puVar7;
        pppuVar17 = *(undefined4 ****)((int)puVar7 + 4);
        uStack_28 = *puVar7;
        if (pppuVar17 != (undefined4 ***)0x0) {
          pppuVar17[1] = (undefined4 **)((int)pppuVar17[1] + 1);
        }
        ppuStack_18 = *(undefined4 ***)(puVar7 + 2);
        uStack_20 = puVar7[1];
        if (*(char *)((int)param3 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_14,*param3,param3[1]);
          pppuVar17 = uStack_28._4_4_;
          pppuVar16 = (undefined4 ***)uStack_28;
        }
        else {
          ppuStack_c = (undefined4 **)param3[2];
          uStack_14 = (undefined4)*(undefined8 *)param3;
          uStack_10 = (undefined4)((ulonglong)*(undefined8 *)param3 >> 0x20);
        }
        puStack_44 = (uint *)0x18bfdc;
        uStack_48 = 0xcd9;
        pppuStack_50 = (undefined4 ***)export::_Znwm(0x20);
        ((undefined4 ****)pppuStack_50)[1] = pppuVar17;
        *pppuStack_50 = pppuVar16;
        if (pppuVar17 != (undefined4 ***)0x0) {
          pppuVar17[1] = (undefined4 **)((int)pppuVar17[1] + 1);
        }
        ((undefined4 ****)pppuStack_50)[4] = (undefined4 ***)ppuStack_18;
        *(ulonglong *)((undefined4 ****)pppuStack_50 + 2) = uStack_20;
        if ((int)ppuStack_c < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    ((undefined4 ****)pppuStack_50 + 5,uStack_14,uStack_10);
        }
        else {
          ((undefined4 ****)pppuStack_50)[7] = (undefined4 ***)ppuStack_c;
          *(ulonglong *)((undefined4 ****)pppuStack_50 + 5) = CONCAT44(uStack_10,uStack_14);
        }
        puVar4 = (undefined4 *)export::_Znwm(0x68);
        puVar1 = puStack_44;
        iVar15 = uStack_48;
        *puVar4 = 0x1792e4;
        *(undefined8 *)(puVar4 + 1) = 0;
        puVar11 = puVar4 + 4;
        memory_fill(0,0x58,0,puVar11);
        puVar4[1] = puVar4[1] + 1;
        param1[1] = puVar4;
        *param1 = puVar11;
        ppppuVar5 = (undefined4 ****)pppuStack_50;
        if (*puStack_44 != 0) {
          ppppuVar5 = (undefined4 ****)(**(code **)((ulonglong)*puStack_44 * 4))(pppuStack_50);
        }
        iVar14 = 0x18bf5c;
        iStack_94 = 0x18bf5c;
        uStack_98 = 0xce0;
        puStack_a0 = (undefined4 *)export::_Znwm(0x18);
        pcVar2 = pcStack_40;
        puStack_a0[3] = uStack_4c;
        puStack_a0[2] = ppppuVar5;
        puStack_a0[1] = puVar4;
        *puStack_a0 = puVar11;
        puStack_a0[5] = puVar1;
        puStack_a0[4] = iVar15;
        uVar8 = puVar1[1];
        if (*pcStack_40 == '\x01') {
          if (pcStack_40[1] == '\0') {
            unnamed_function_2965(puStack_a0,pcStack_40 + 2);
          }
        }
        else {
          if (*(int *)(pcStack_40 + 0x14) == *(int *)(pcStack_40 + 0x18)) {
            puVar7 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x10,&puStack_a0);
          }
          else {
            puVar7 = (undefined8 *)
                     (*(int *)(pcStack_40 + 0x10) + *(int *)(pcStack_40 + 0x14) * 0x10);
            *puVar7 = CONCAT44(uStack_9c,puStack_a0);
            *(undefined4 *)(puVar7 + 1) = uStack_98;
            *(int *)((int)puVar7 + 0xc) = iStack_94;
            if (*(int *)(iStack_94 + 4) != 0) {
              uStack_98 = 0;
              iStack_94 = 0x1743cc;
            }
            puVar7 = puVar7 + 2;
          }
          *(int *)(pcVar2 + 0x14) = (int)puVar7 - *(int *)(pcVar2 + 0x10) >> 4;
          iVar14 = iStack_94;
        }
        if (*(uint *)(iVar14 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar14 + 4) * 4))(puStack_a0);
        }
        puVar12 = (uint *)0x1743cc;
        if (uVar8 == 0) {
          puVar12 = puVar1;
        }
        if (puVar12[1] != 0) {
          (**(code **)((ulonglong)puVar12[1] * 4))(ppppuVar5);
        }
        puVar4[1] = puVar4[1] + 1;
        iVar15 = 0x18bf6c;
        iStack_a4 = 0x18bf6c;
        uStack_a8 = 0xce1;
        param1_00 = (undefined4 *)export::_Znwm(8);
        param1_00[1] = puVar4;
        *param1_00 = puVar11;
        puStack_b0 = param1_00;
        if (*pcStack_40 == '\x01') {
          if (pcStack_40[1] == '\x01') {
            if (pcStack_40[0xf] < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_90,*(undefined4 *)(pcStack_40 + 4),*(undefined4 *)(pcStack_40 + 8))
              ;
            }
            else {
              iStack_88 = *(int *)(pcStack_40 + 0xc);
              uStack_90 = *(undefined8 *)(pcStack_40 + 4);
            }
            unnamed_function_244(param1_00,&uStack_90);
            if (iStack_88 < 0) {
              unnamed_function_14769((undefined4)uStack_90);
            }
          }
        }
        else {
          if (*(int *)(pcStack_40 + 0x20) == *(int *)(pcStack_40 + 0x24)) {
            puVar7 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x1c,&puStack_b0);
          }
          else {
            puVar7 = (undefined8 *)
                     (*(int *)(pcStack_40 + 0x1c) + *(int *)(pcStack_40 + 0x20) * 0x10);
            *(undefined4 *)((int)puVar7 + 0xc) = 0x18bf6c;
            *puVar7 = CONCAT44(uStack_ac,param1_00);
            *(undefined4 *)(puVar7 + 1) = 0xce1;
            iStack_a4 = 0x1743cc;
            uStack_a8 = 0;
            puVar7 = puVar7 + 2;
          }
          *(int *)(pcStack_40 + 0x20) = (int)puVar7 - *(int *)(pcStack_40 + 0x1c) >> 4;
          iVar15 = iStack_a4;
        }
        if (*(uint *)(iVar15 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar15 + 4) * 4))(puStack_b0);
        }
        if (puStack_44[1] != 0) {
          (**(code **)((ulonglong)puStack_44[1] * 4))(pppuStack_50);
        }
        if ((int)ppuStack_c < 0) {
          unnamed_function_14769(uStack_14);
        }
        piVar9 = (int *)uStack_28._4_4_;
        if ((uStack_28._4_4_ != (undefined4 ***)0x0) &&
           (iVar15 = ((int *)uStack_28._4_4_)[1], ((int *)uStack_28._4_4_)[1] = iVar15 + -1,
           iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)((int)*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
          iVar15 = piVar9[2];
          if ((iVar15 == 0) || (piVar9[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        if ((piStack_3c != (int *)0x0) &&
           (iVar15 = piStack_3c[1], piStack_3c[1] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar15 = piStack_3c[2];
          if ((iVar15 == 0) || (piStack_3c[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
          }
        }
      }
      else {
        unnamed_function_2483(param1,puVar7,puVar7 + 1);
      }
    }
    else {
      dVar6 = import::h::now();
      pppuVar17 = *(undefined4 ****)(iVar15 + 0x14);
      *(double *)(pppuVar17 + 0x2e) = dVar6;
      uVar13 = *(undefined8 *)((int)puVar7 + 0xc);
      iVar15 = *(int *)(iVar15 + 0x18);
      if (iVar15 != 0) {
        *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
      }
      piVar9 = (int *)export::_Znwm(0x60);
      *piVar9 = 0x17a6cc;
      piVar9[1] = 0;
      piVar9[2] = 0;
      param1_01 = piVar9 + 4;
      memory_fill(0,0x50,0,param1_01);
      piVar9[0x10] = 0x3f800000;
      *(undefined1 (*) [16])(piVar9 + 0x12) = ZEXT816(0);
      piVar9[0x16] = 0;
      if (param3 != param1_01) {
        if (*(char *)((int)param3 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (param1_01,*param3,param3[1]);
        }
        else {
          piVar9[6] = param3[2];
          *(undefined8 *)param1_01 = *(undefined8 *)param3;
        }
      }
      if (piVar9[1] == -1) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar14 = piVar9[2];
        if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      puVar4 = (undefined4 *)export::_Znwm(0x68);
      *puVar4 = 0x1792e4;
      *(undefined8 *)(puVar4 + 1) = 0;
      memory_fill(0,0x58,0,puVar4 + 4);
      param1[1] = puVar4;
      *param1 = puVar4 + 4;
      uStack_28 = CONCAT44(piVar9,param1_01);
      uStack_20 = uStack_20 & 0xffffffff00000000;
      uStack_4 = CONCAT31(uStack_4._1_3_,1);
      uStack_10 = 0;
      ppuStack_18 = (undefined4 **)uVar13;
      uStack_14 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uStack_78 = uStack_28;
      uStack_70 = uStack_20;
      auStack_60._4_4_ = iVar15;
      auStack_60._0_4_ = pppuVar17;
      auStack_60._8_4_ = uStack_4;
      auStack_60._12_4_ = 0;
      auStack_60 = auStack_60 << 0x20;
      uStack_68 = uVar13;
      ppuStack_c = pppuVar17;
      iStack_8 = iVar15;
      unnamed_function_1796(param1,&uStack_78);
    }
    if (iStack_30 < 0) {
      unnamed_function_14769((undefined4)uStack_38);
    }
  }
  return;
}



/* F2955   WASM index 2955  Address 0x802fdf5b */

void unnamed_function_2955(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2956(*param1,param2);
  return;
}



/* F2956   WASM index 2956  Address 0x802fdf69 */

void unnamed_function_2956(undefined4 *param1,undefined4 param2)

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
  iStack_34 = 0x18befc;
  uStack_38 = 0xcdc;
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
  iVar3 = 0x18bf0c;
  iStack_44 = 0x18bf0c;
  uStack_48 = 0xcdd;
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
      *(undefined4 *)((int)puVar4 + 0xc) = 0x18bf0c;
      *puVar4 = CONCAT44(uStack_4c,param1_00);
      *(undefined4 *)(puVar4 + 1) = 0xcdd;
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



/* F2957   WASM index 2957  Address 0x802fe2d5 */

void unnamed_function_2957(int *param1,int *param2)

{
  undefined1 (*pauVar1) [16];
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int *piVar5;
  undefined1 (*pauVar6) [16];
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 (*pauVar10) [16];
  undefined4 uVar11;
  double dVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined2 uVar20;
  uint uVar21;
  undefined1 (*pauStack_c8) [16];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [4];
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  uint uStack_b0;
  char cStack_ac;
  undefined2 uStack_ab;
  undefined1 uStack_a8;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_74;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  int *piStack_5c;
  int iStack_58;
  undefined1 (*pauStack_50) [16];
  int iStack_4c;
  undefined8 *puStack_44;
  undefined1 (*pauStack_40) [16];
  undefined1 (**ppauStack_3c) [16];
  undefined4 *puStack_38;
  undefined4 auStack_30 [2];
  undefined8 uStack_28;
  undefined4 auStack_20 [2];
  char cStack_15;
  undefined4 *puStack_10;
  undefined8 uStack_c;
  undefined4 *puStack_4;
  
  iVar17 = 0;
  iVar16 = 0;
  piVar15 = (int *)0x0;
  iVar14 = 0;
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))(0x14510c,0xe,2);
  }
  if ((char)param2[9] == '\0') {
    param1[0] = 0;
    param1[1] = 0;
    goto code_r0x802fec06;
  }
  unnamed_function_2487(auStack_20,param2);
  iVar13 = param2[7];
  iVar8 = unnamed_function_169(0x1e2ba4,auStack_20);
  if (iVar13 == 0) {
    if (iVar8 == 0) {
code_r0x802fe4ce:
      if ((*param2 == 0) || (param2[2] == 0)) {
        uStack_28 = 0;
        piVar5 = (int *)0x0;
code_r0x802fea1c:
        if (iVar14 == 0) {
          iVar17 = 0;
          goto code_r0x802fea31;
        }
        param1[1] = (int)piVar15;
        *param1 = iVar14;
        piVar15 = (int *)0x0;
        piVar7 = (int *)0x0;
        if ((piVar5 != (int *)0x0) &&
           (iVar17 = piVar5[1], piVar5[1] = iVar17 + -1, piVar15 = piVar7, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar17 = piVar5[2];
          if ((iVar17 == 0) || (piVar5[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
      }
      else {
        unnamed_function_2465(&uStack_28,*param2 + 0xc,param2[2]);
        if ((int)uStack_28 == 0) {
          piVar5 = (int *)0x0;
          goto code_r0x802fea1c;
        }
        if (*(char *)((int)uStack_28 + 0x25) == '\0') {
          uStack_c = 0;
        }
        else if (*(int *)((int)uStack_28 + 0x30) == 0) {
          uStack_c = 0;
        }
        else {
          unnamed_function_2027(auStack_bc,*(int *)((int)uStack_28 + 0x30));
          if (cStack_ac == '\0') {
            uStack_c = 0;
          }
          else {
            puVar9 = (undefined4 *)export::_Znwm(0xd8);
            *puVar9 = 0x17b5a8;
            *(undefined8 *)(puVar9 + 1) = 0;
            memory_fill(0,200,0,puVar9 + 4);
            *(undefined8 *)((int)puVar9 + 0xbd) = 0;
            *(undefined8 *)(puVar9 + 0x2e) = 0;
            *(undefined1 (*) [16])(puVar9 + 0x2a) = ZEXT216(0);
            *(undefined1 (*) [16])(puVar9 + 0x26) = ZEXT216(0);
            *(undefined1 (*) [16])(puVar9 + 0x22) = ZEXT216(0);
            uStack_c = CONCAT44(puVar9,puVar9 + 4);
            *(undefined1 *)(puVar9 + 4) = auStack_bc[0];
            *(ulonglong *)(puVar9 + 5) = CONCAT71(uStack_b7,uStack_b8);
            puVar9[7] = uStack_b0;
            puVar9[10] = uStack_9c;
            *(undefined8 *)(puVar9 + 8) = uStack_a4;
            puVar9[0xd] = uStack_90;
            *(undefined8 *)(puVar9 + 0xb) = uStack_98;
            *(undefined2 *)(puVar9 + 0x20) = uStack_ab;
            *(undefined8 *)(puVar9 + 0xe) = uStack_8c;
            puVar9[0x10] = uStack_84;
            uStack_b8 = 0;
            uStack_b0 = uStack_b0 & 0xffffff;
            uStack_a4 = 0;
            uStack_9c = 0;
            uStack_98 = 0;
            uStack_90 = 0;
            uStack_84 = 0;
            uStack_8c = 0;
            puVar9[0x13] = uStack_78;
            *(undefined8 *)(puVar9 + 0x11) = uStack_80;
            uStack_78 = 0;
            uStack_80 = 0;
            puVar9[0x16] = uStack_6c;
            *(undefined8 *)(puVar9 + 0x14) = uStack_74;
            uStack_6c = 0;
            uStack_74 = 0;
            *(undefined1 *)((int)puVar9 + 0x82) = uStack_a8;
            puVar9[0x19] = uStack_60;
            *(undefined8 *)(puVar9 + 0x17) = uStack_68;
            uStack_60 = 0;
            uStack_68 = 0;
            if (iStack_58 != 0) {
              piVar5 = piStack_5c;
              do {
                pauStack_c8 = (undefined1 (*) [16])*piVar5;
                uVar4 = *(undefined8 *)piVar5;
                uStack_c4 = (undefined4)*(undefined8 *)(piVar5 + 1);
                uStack_c0 = (undefined4)((ulonglong)*(undefined8 *)(piVar5 + 1) >> 0x20);
                puStack_44 = (undefined8 *)(iVar16 + iVar17 * 0xc);
                ppauStack_3c = &pauStack_c8;
                pauStack_40 = (undefined1 (*) [16])&puStack_44;
                puStack_38 = puVar9 + 0x1a;
                if (iVar17 == puVar9[0x1c]) {
                  unnamed_function_592(&pauStack_40);
                  uVar18 = SUB41(puStack_44,0);
                  uVar19 = (undefined1)((uint)puStack_44 >> 8);
                  uVar20 = (undefined2)((uint)puStack_44 >> 0x10);
                }
                else {
                  *(undefined4 *)(puStack_44 + 1) = uStack_c0;
                  *puStack_44 = uVar4;
                  iVar17 = (int)puStack_44 + 0xc;
                  uVar18 = (undefined1)iVar17;
                  uVar19 = (undefined1)((uint)iVar17 >> 8);
                  uVar20 = (undefined2)((uint)iVar17 >> 0x10);
                }
                iVar16 = puVar9[0x1a];
                iVar17 = (CONCAT22(uVar20,CONCAT11(uVar19,uVar18)) - iVar16) / 0xc;
                puVar9[0x1b] = iVar17;
                piVar5 = piVar5 + 3;
              } while (piVar5 != piStack_5c + iStack_58 * 3);
            }
            if (iStack_4c != 0) {
              iVar8 = iStack_4c << 6;
              iVar17 = puVar9[0x1e];
              iVar16 = puVar9[0x1d];
              pauVar6 = pauStack_50;
              do {
                pauVar1 = pauVar6 + 4;
                pauStack_c8 = pauVar1;
                pauStack_40 = pauVar6;
                if (puVar9[0x1f] == iVar17) {
                  iVar17 = puVar9[0x1e];
                  uVar2 = iVar17 + 1;
                  if (0x15555555 < uVar2) {
                    unnamed_function_201();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  uVar18 = 0x55;
                  uVar19 = 0x55;
                  uVar20 = 0x1555;
                  uVar21 = puVar9[0x1f] << 1;
                  if (uVar21 <= uVar2) {
                    uVar21 = uVar2;
                  }
                  if ((uint)puVar9[0x1f] < 0xaaaaaaa) {
                    uVar18 = (undefined1)uVar21;
                    uVar19 = (undefined1)(uVar21 >> 8);
                    uVar20 = (undefined2)(uVar21 >> 0x10);
                  }
                  if (0x15555555 < CONCAT22(uVar20,CONCAT11(uVar19,uVar18))) {
                    unnamed_function_197();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  iVar16 = export::_Znwm(CONCAT22(uVar20,CONCAT11(uVar19,uVar18)) * 0xc);
                  pauVar6 = pauStack_40;
                  iVar17 = iVar17 * 0xc;
                  puVar3 = (undefined8 *)(iVar16 + iVar17);
                  *(undefined4 *)(puVar3 + 1) = 0;
                  *puVar3 = 0;
                  if (pauStack_c8 != pauStack_40) {
                    iVar13 = (int)pauStack_c8 - (int)pauStack_40;
                    uVar21 = iVar13 >> 2;
                    if (0x3fffffff < uVar21) {
                      unnamed_function_201();
                      do {
                        halt_trap();
                      } while( true );
                    }
                    uVar11 = export::_Znwm(iVar13);
                    *(uint *)(puVar3 + 1) = uVar21;
                    *(undefined4 *)puVar3 = uVar11;
                    if (iVar13 != 0) {
                      memory_copy(0,0,iVar13,pauVar6,uVar11);
                    }
                    *(uint *)((int)puVar3 + 4) = uVar21;
                  }
                  iVar13 = puVar9[0x1d];
                  if (iVar17 != 0) {
                    memory_copy(0,0,iVar17,iVar13,iVar16);
                  }
                  puVar9[0x1f] = CONCAT22(uVar20,CONCAT11(uVar19,uVar18));
                  puVar9[0x1e] = uVar2;
                  puVar9[0x1d] = iVar16;
                  if (iVar13 != 0) {
                    unnamed_function_14769(iVar13);
                  }
                  iVar17 = (int)puVar3 + 0xc;
                  uVar18 = (undefined1)iVar17;
                  uVar19 = (undefined1)((uint)iVar17 >> 8);
                  uVar20 = (undefined2)((uint)iVar17 >> 0x10);
                }
                else {
                  piVar5 = (int *)(iVar16 + iVar17 * 0xc);
                  piVar5[2] = 0;
                  piVar5[0] = 0;
                  piVar5[1] = 0;
                  pauVar10 = (undefined1 (*) [16])export::_Znwm(0x40);
                  piVar5[1] = 0;
                  piVar5[2] = 0x10;
                  *piVar5 = (int)pauVar10;
                  pauVar10[3] = pauVar6[3];
                  pauVar10[2] = pauVar6[2];
                  pauVar10[1] = pauVar6[1];
                  *pauVar10 = *pauVar6;
                  piVar5[1] = 0x10;
                  piVar5 = piVar5 + 3;
                  uVar18 = SUB41(piVar5,0);
                  uVar19 = (undefined1)((uint)piVar5 >> 8);
                  uVar20 = (undefined2)((uint)piVar5 >> 0x10);
                }
                iVar16 = puVar9[0x1d];
                iVar17 = (CONCAT22(uVar20,CONCAT11(uVar19,uVar18)) - iVar16) / 0xc;
                puVar9[0x1e] = iVar17;
                iVar8 = iVar8 + -0x40;
                pauVar6 = pauVar1;
              } while (iVar8 != 0);
            }
          }
          unnamed_function_2126(auStack_bc);
        }
        piVar5 = uStack_c._4_4_;
        iVar17 = (int)uStack_c;
        if ((int)uStack_c == 0) {
          uVar18 = (undefined1)auStack_20[0];
          uVar19 = (undefined1)((uint)auStack_20[0] >> 8);
          uVar20 = (undefined2)((uint)auStack_20[0] >> 0x10);
          if (-1 < cStack_15) {
            uVar18 = SUB41(auStack_20,0);
            uVar19 = (undefined1)((uint)auStack_20 >> 8);
            uVar20 = (undefined2)((uint)auStack_20 >> 0x10);
          }
          auStack_30[0] = CONCAT22(uVar20,CONCAT11(uVar19,uVar18));
          unnamed_function_7048(2,0x1369d1,auStack_30);
          goto code_r0x802fea1c;
        }
        dVar12 = import::h::now();
        *(double *)(iVar17 + 0xb8) = dVar12;
code_r0x802fea31:
        puStack_10 = auStack_20;
        puStack_4 = (undefined4 *)0x1e2ba4;
        unnamed_function_176(&uStack_c,&puStack_4,puStack_10,&puStack_10);
        if (piVar5 != (int *)0x0) {
          piVar5[1] = piVar5[1] + 1;
        }
        *(int *)((int)uStack_c + 0x14) = iVar17;
        piVar7 = *(int **)((int)uStack_c + 0x18);
        *(int **)((int)uStack_c + 0x18) = piVar5;
        if ((piVar7 != (int *)0x0) && (iVar16 = piVar7[1], piVar7[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar16 = piVar7[2];
          if ((iVar16 == 0) || (piVar7[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        param1[1] = (int)piVar5;
        *param1 = iVar17;
      }
      piVar5 = uStack_28._4_4_;
      if ((uStack_28._4_4_ != (int *)0x0) &&
         (iVar17 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
        iVar17 = piVar5[2];
        if ((iVar17 == 0) || (piVar5[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      if ((piVar15 != (int *)0x0) && (iVar17 = piVar15[1], piVar15[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
        iVar17 = piVar15[2];
        if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
    }
    else {
      iVar14 = *(int *)(iVar8 + 0x14);
      if (iVar14 == 0) {
        iVar17 = 0;
      }
      else {
        if (*(char *)(iVar14 + 0xc0) != '\0') {
          piVar15 = *(int **)(iVar8 + 0x18);
          if (piVar15 == (int *)0x0) {
            piVar15 = (int *)0x0;
          }
          else {
            piVar15[1] = piVar15[1] + 1;
          }
          goto code_r0x802fe4ce;
        }
        dVar12 = import::h::now();
        iVar17 = *(int *)(iVar8 + 0x14);
        *(double *)(iVar17 + 0xb8) = dVar12;
      }
      *param1 = iVar17;
      iVar17 = *(int *)(iVar8 + 0x18);
      param1[1] = iVar17;
      if (iVar17 != 0) {
        *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
      }
    }
  }
  else {
    if ((iVar8 == 0) ||
       ((*(int *)(iVar8 + 0x14) != 0 && (*(char *)(*(int *)(iVar8 + 0x14) + 0xc0) == '\x01')))) {
      puStack_4 = auStack_20;
      uStack_28 = CONCAT44(uStack_28._4_4_,0x1e2ba4);
      unnamed_function_176(&uStack_c,&uStack_28,puStack_4,&puStack_4);
      iVar17 = param2[7];
      iVar16 = param2[8];
      if (iVar16 != 0) {
        *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
      }
      *(int *)((int)uStack_c + 0x14) = iVar17;
      piVar15 = *(int **)((int)uStack_c + 0x18);
      *(int *)((int)uStack_c + 0x18) = iVar16;
      if ((piVar15 != (int *)0x0) && (iVar17 = piVar15[1], piVar15[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
        iVar17 = piVar15[2];
        if ((iVar17 == 0) || (piVar15[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
    }
    dVar12 = import::h::now();
    iVar17 = param2[7];
    *(double *)(iVar17 + 0xb8) = dVar12;
    *param1 = iVar17;
    iVar17 = param2[8];
    param1[1] = iVar17;
    if (iVar17 != 0) {
      *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(auStack_20[0]);
  }
code_r0x802fec06:
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))(0,0,0xffffffff);
  }
  return;
}



/* F2958   WASM index 2958  Address 0x802fec28 */

void unnamed_function_2958(int *param1,int *param2,undefined8 *param3,undefined4 param4,int *param5)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 *param1_00;
  bool bVar5;
  byte bVar6;
  ulonglong uVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  int *piVar14;
  uint uVar15;
  undefined4 ****param8;
  int iVar16;
  int iVar17;
  uint uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined2 uVar21;
  undefined4 uVar22;
  int iVar23;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  int iStack_6c;
  int iStack_68;
  uint uStack_64;
  undefined8 uStack_60;
  int iStack_58;
  int *piStack_54;
  undefined8 uStack_50;
  int iStack_48;
  int iStack_44;
  int *piStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined4 ***pppuStack_34;
  uint uStack_30;
  char cStack_29;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  uint uStack_10;
  undefined8 *puStack_8;
  undefined8 *puStack_4;
  
  iVar23 = CONCAT22(*(char *)((int)param3 + 0xb) >> 7,(short)*(char *)((int)param3 + 0xb));
  uVar15 = iVar23 + 1;
  if (0x7fffffee < uVar15) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar15 < 0xb) {
    uStack_20 = CONCAT13((char)uVar15,(uint3)uStack_20);
    puVar12 = &uStack_28;
  }
  else {
    puVar12 = (undefined8 *)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
    uStack_20 = (uVar15 & 0x7ffffff0) + 0x80000010;
    uStack_28 = CONCAT44(uVar15,puVar12);
  }
  if (iVar23 != 0) {
    memory_copy(0,0,iVar23,param3,puVar12);
  }
  *(undefined2 *)(iVar23 + (int)puVar12) = 0x23;
  export::_ZNSt3__29to_stringEi(&pppuStack_34,param4);
  param8 = (undefined4 ****)pppuStack_34;
  if (-1 < cStack_29) {
    param8 = &pppuStack_34;
  }
  if (-1 < cStack_29) {
    uStack_30 = CONCAT22(cStack_29 >> 7,(short)cStack_29);
  }
  iVar23 = (uStack_20 & 0x7fffffff) - 1;
  uVar19 = (undefined1)iVar23;
  uVar20 = (undefined1)((uint)iVar23 >> 8);
  uVar21 = (undefined2)((uint)iVar23 >> 0x10);
  iVar23 = (int)uStack_20._3_1_;
  if (-1 < iVar23) {
    uVar19 = 10;
    uVar20 = 0;
    uVar21 = 0;
  }
  iVar16 = (int)uStack_28._4_4_;
  if (-1 < iVar23) {
    iVar16 = iVar23;
  }
  if ((uint)(CONCAT22(uVar21,CONCAT11(uVar20,uVar19)) - iVar16) < uStack_30) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_28,CONCAT22(uVar21,CONCAT11(uVar20,uVar19)),
               (uStack_30 + iVar16) - CONCAT22(uVar21,CONCAT11(uVar20,uVar19)),iVar16,iVar16,0,
               uStack_30,param8);
  }
  else if (uStack_30 != 0) {
    puVar12 = (undefined8 *)uStack_28;
    if (-1 < iVar23) {
      puVar12 = &uStack_28;
    }
    if (uStack_30 != 0) {
      memory_copy(0,0,uStack_30,param8,(int)puVar12 + iVar16);
    }
    iVar16 = uStack_30 + iVar16;
    if ((int)uStack_20 < 0) {
      uStack_28 = CONCAT44(iVar16,(undefined8 *)uStack_28);
    }
    else {
      uStack_20 = CONCAT13((char)iVar16,(uint3)uStack_20) & 0x7fffffff;
    }
    *(undefined1 *)(iVar16 + (int)puVar12) = 0;
  }
  uStack_10 = uStack_20;
  uStack_18 = uStack_28;
  uStack_28 = 0;
  uStack_20 = 0;
  if ((cStack_29 < '\0') && (unnamed_function_14769(pppuStack_34), (int)uStack_20 < 0)) {
    unnamed_function_14769((undefined8 *)uStack_28);
  }
  iVar23 = unnamed_function_169(0x1e2bb8,&uStack_18);
  if ((iVar23 != 0) && (*(int *)(iVar23 + 0x14) != 0)) {
    *param1 = *(int *)(iVar23 + 0x14);
    iVar23 = *(int *)(iVar23 + 0x18);
    param1[1] = iVar23;
    if (iVar23 != 0) {
      *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
    }
    goto code_r0x802ffca3;
  }
  uVar15 = *(uint *)(*param2 + 0x14);
  puVar13 = (undefined4 *)export::_Znwm(0xf0);
  *puVar13 = 0x175754;
  *(undefined8 *)(puVar13 + 1) = 0;
  piVar10 = (int *)0x0;
  memory_fill(0,0xa8,0,puVar13 + 0x12);
  iVar23 = iRam001e4880 + 1;
  auVar2._8_8_ = 0xfff0000000000000;
  auVar2._0_8_ = 0xfff0000000000000;
  iRam001e4880 = iVar23;
  *(undefined1 (*) [16])(puVar13 + 0x1c) = auVar2;
  auVar3._8_8_ = 0xfff0000000000000;
  auVar3._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(puVar13 + 0x18) = auVar3;
  auVar4._8_8_ = 0x7ff0000000000000;
  auVar4._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(puVar13 + 0x14) = auVar4;
  puVar13[4] = iVar23;
  *(undefined1 (*) [16])(puVar13 + 5) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar13 + 9) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar13 + 0xd) = ZEXT216(0);
  *(undefined8 *)(puVar13 + 0x20) = 0;
  *(undefined2 *)(puVar13 + 0x12) = 0;
  puVar13[0x11] = 0xffffffff;
  *(undefined1 (*) [16])(puVar13 + 0x22) = ZEXT216(0);
  *(undefined8 *)(puVar13 + 0x29) = 0xffffffff7fffffff;
  *(undefined1 *)(puVar13 + 0x28) = 0;
  *(undefined8 *)(puVar13 + 0x26) = 0xbff0000000000000;
  *(undefined8 *)(puVar13 + 0x2f) = 0x3f80000000000000;
  *(undefined1 (*) [16])(puVar13 + 0x2b) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar13 + 0x36) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar13 + 0x31) = ZEXT216(0);
  puVar13[0x35] = 0x3f800000;
  param1_00 = puVar13 + 4;
  *param1 = (int)param1_00;
  puVar13[0x3a] = 0x3f800000;
  param1[1] = (int)puVar13;
  pppuStack_34 = (undefined4 ***)0x1e2bcc;
  puStack_4 = param3;
  unnamed_function_2959(&uStack_28,&pppuStack_34,param3,&puStack_4);
  iVar23 = (int)(undefined8 *)uStack_28;
  if (*param2 != *(int *)((int)(undefined8 *)uStack_28 + 0x14)) {
    *(int *)((int)(undefined8 *)uStack_28 + 0x14) = *param2;
    piVar11 = *(int **)((int)(undefined8 *)uStack_28 + 0x1c);
    *(undefined8 *)((int)(undefined8 *)uStack_28 + 0x18) = 0;
    if ((piVar11 != (int *)0x0) &&
       ((iVar16 = piVar11[2], iVar16 == 0 || (piVar11[2] = iVar16 + -1, iVar16 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
    piVar11 = *(int **)(iVar23 + 0x24);
    *(undefined8 *)(iVar23 + 0x20) = 0;
    if ((piVar11 != (int *)0x0) &&
       ((iVar16 = piVar11[2], iVar16 == 0 || (piVar11[2] = iVar16 + -1, iVar16 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
    piVar11 = *(int **)(iVar23 + 0x2c);
    *(undefined8 *)(iVar23 + 0x28) = 0;
    if ((piVar11 != (int *)0x0) &&
       ((iVar16 = piVar11[2], iVar16 == 0 || (piVar11[2] = iVar16 + -1, iVar16 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (((*(int *)(iVar23 + 0x1c) == 0) ||
      (piVar11 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(iVar23 + 0x1c)),
      piVar11 == (int *)0x0)) ||
     (iStack_3c = *(int *)(iVar23 + 0x18), piVar10 = piVar11, iStack_3c == 0)) {
    unnamed_function_6751
              (&uStack_28,*(undefined4 *)(*param2 + 0x10),*(undefined4 *)(*param2 + 0x14),3);
    piVar11 = uStack_28._4_4_;
    iVar16 = (int)(undefined8 *)uStack_28;
    uStack_28 = 0;
    if (piVar10 != (int *)0x0) {
      iVar17 = piVar10[1];
      piVar10[1] = iVar17 + -1;
      if (iVar17 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar17 = piVar10[2];
        if ((iVar17 == 0) || (piVar10[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = uStack_28._4_4_;
      if ((uStack_28._4_4_ != (int *)0x0) &&
         (iVar17 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
        iVar17 = piVar10[2];
        if ((iVar17 == 0) || (piVar10[2] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
    }
    if (piVar11 != (int *)0x0) {
      piVar11[2] = piVar11[2] + 1;
    }
    *(int *)(iVar23 + 0x18) = iVar16;
    piVar10 = *(int **)(iVar23 + 0x1c);
    *(int **)(iVar23 + 0x1c) = piVar11;
    if ((piVar10 != (int *)0x0) &&
       ((iVar17 = piVar10[2], iVar17 == 0 || (piVar10[2] = iVar17 + -1, iVar17 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
    uStack_20._0_3_ = (uint3)uStack_20 & 0xffff00;
    piStack_38 = piVar11;
    iStack_3c = iVar16;
    if (piVar11 != (int *)0x0) goto code_r0x802ff2c3;
    piVar11 = (int *)0x0;
    bVar5 = true;
  }
  else {
    uStack_20._0_3_ = (uint3)uStack_20 & 0xffff00;
code_r0x802ff2c3:
    piVar11[1] = piVar11[1] + 1;
    bVar5 = false;
    piStack_38 = piVar11;
  }
  uStack_20._3_1_ = '\b';
  uStack_28 = 0x6e6f697469736f70;
  uStack_78 = CONCAT44(piStack_38,iStack_3c);
  unnamed_function_6758(param1_00,&uStack_28,&uStack_78);
  if (uStack_20._3_1_ < '\0') {
    unnamed_function_14769((undefined8 *)uStack_28);
  }
  piVar10 = (int *)0x0;
  iVar16 = *param2;
  bVar6 = *(byte *)(iVar16 + 0xb4) | *(byte *)(iVar16 + 0x70);
  bVar1 = *(int *)(iVar16 + 0x20) != 0;
  if ((bVar6 & 1) != 0 || bVar1) {
    piVar14 = (int *)0x0;
    if (((*(int *)(iVar23 + 0x24) == 0) ||
        (piVar8 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(iVar23 + 0x24)),
        piVar8 == (int *)0x0)) || (iVar16 = *(int *)(iVar23 + 0x20), piVar14 = piVar8, iVar16 == 0))
    {
      iVar16 = *param2;
      if (*(char *)(iVar16 + 0xb4) == '\x01') {
        uVar9 = *(uint *)(iVar16 + 0xac);
        piVar8 = (int *)export::_Znwm(0x90);
        *piVar8 = 0x175164;
        piVar8[1] = 0;
        piVar8[2] = 0;
        iVar16 = unnamed_function_686(piVar8 + 4,2,3,uVar9 / 3,0);
        if ((piVar14 != (int *)0x0) && (iVar17 = piVar14[1], piVar14[1] = iVar17 + -1, iVar17 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar17 = piVar14[2];
          if ((iVar17 == 0) || (piVar14[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        uVar9 = *(uint *)(*param2 + 0xac);
        if ((uVar9 != 0) && (iVar17 = uVar9 - uVar9 % 3, iVar17 != 0)) {
          memory_copy(0,0,iVar17,*(undefined4 *)(*param2 + 0xa8),piVar8[5]);
        }
code_r0x802ff4f9:
        piVar8[2] = piVar8[2] + 1;
      }
      else {
        unnamed_function_6751
                  (&uStack_28,*(undefined4 *)(iVar16 + 0x1c),*(undefined4 *)(iVar16 + 0x20),3);
        piVar8 = uStack_28._4_4_;
        iVar16 = (int)(undefined8 *)uStack_28;
        uStack_28 = 0;
        if (piVar14 != (int *)0x0) {
          iVar17 = piVar14[1];
          piVar14[1] = iVar17 + -1;
          if (iVar17 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
            iVar17 = piVar14[2];
            if ((iVar17 == 0) || (piVar14[2] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
            }
          }
          piVar14 = uStack_28._4_4_;
          if ((uStack_28._4_4_ != (int *)0x0) &&
             (iVar17 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
            iVar17 = piVar14[2];
            if ((iVar17 == 0) || (piVar14[2] = iVar17 + -1, iVar17 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
            }
          }
        }
        if (piVar8 != (int *)0x0) goto code_r0x802ff4f9;
        piVar8 = (int *)0x0;
      }
      *(int *)(iVar23 + 0x20) = iVar16;
      piVar14 = *(int **)(iVar23 + 0x24);
      *(int **)(iVar23 + 0x24) = piVar8;
      if ((piVar14 != (int *)0x0) &&
         ((iVar17 = piVar14[2], iVar17 == 0 || (piVar14[2] = iVar17 + -1, iVar17 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
    uStack_20._3_1_ = '\x06';
    uVar7 = uStack_28 >> 0x30;
    uStack_28._0_6_ = CONCAT24(uRam0013c47b,uRam0013c477);
    uStack_28 = CONCAT26((short)uVar7,(undefined6)uStack_28) & 0xff00ffffffffffff;
    if (piVar8 != (int *)0x0) {
      piVar8[1] = piVar8[1] + 1;
    }
    uStack_80 = CONCAT44(piVar8,iVar16);
    iStack_44 = iVar16;
    piStack_40 = piVar8;
    unnamed_function_6758(param1_00,&uStack_28,&uStack_80);
    if (uStack_20._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_28);
    }
    if ((piVar8 != (int *)0x0) && (iVar16 = piVar8[1], piVar8[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar16 = piVar8[2];
      if ((iVar16 == 0) || (piVar8[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
  }
  if (((*(int *)(iVar23 + 0x2c) == 0) ||
      (piVar14 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(iVar23 + 0x2c)),
      piVar14 == (int *)0x0)) || (iVar16 = *(int *)(iVar23 + 0x28), piVar10 = piVar14, iVar16 == 0))
  {
    iVar17 = *(int *)(*param2 + 0x2c);
    iVar16 = uVar15 / 3 << 1;
    if (iVar17 == iVar16) {
      unnamed_function_6751(&uStack_28,*(undefined4 *)(*param2 + 0x28),iVar17,2);
      piVar14 = uStack_28._4_4_;
      iVar16 = (int)(undefined8 *)uStack_28;
      uStack_28 = 0;
      if (piVar10 != (int *)0x0) {
        iVar17 = piVar10[1];
        piVar10[1] = iVar17 + -1;
        if (iVar17 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar17 = piVar10[2];
          if ((iVar17 == 0) || (piVar10[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = uStack_28._4_4_;
        if ((uStack_28._4_4_ != (int *)0x0) &&
           (iVar17 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
          iVar17 = piVar10[2];
          if ((iVar17 == 0) || (piVar10[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
      }
    }
    else {
      iStack_48 = 0;
      uStack_50 = 0;
      if (2 < uVar15) {
        if (0x5fffffff < uVar15) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iVar17 = uVar15 / 3 << 3;
        uVar22 = export::_Znwm(iVar17);
        if (iVar17 != 0) {
          memory_fill(0,iVar17,0,uVar22);
        }
        uStack_50 = CONCAT44(iVar17 >> 2,uVar22);
        iStack_48 = iVar16;
      }
      unnamed_function_6753(&uStack_28,&uStack_50,2);
      piVar14 = uStack_28._4_4_;
      iVar16 = (int)(undefined8 *)uStack_28;
      uStack_28 = 0;
      if (piVar10 != (int *)0x0) {
        iVar17 = piVar10[1];
        piVar10[1] = iVar17 + -1;
        if (iVar17 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar17 = piVar10[2];
          if ((iVar17 == 0) || (piVar10[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = uStack_28._4_4_;
        if ((uStack_28._4_4_ != (int *)0x0) &&
           (iVar17 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
          iVar17 = piVar10[2];
          if ((iVar17 == 0) || (piVar10[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
      }
      iVar17 = (int)uStack_50;
      if ((int)uStack_50 != 0) {
        uStack_50 = uStack_50 & 0xffffffff;
        unnamed_function_14769(iVar17);
      }
    }
    if (piVar14 != (int *)0x0) {
      piVar14[2] = piVar14[2] + 1;
    }
    *(int *)(iVar23 + 0x28) = iVar16;
    piVar10 = *(int **)(iVar23 + 0x2c);
    *(int **)(iVar23 + 0x2c) = piVar14;
    if ((piVar10 != (int *)0x0) &&
       ((iVar23 = piVar10[2], iVar23 == 0 || (piVar10[2] = iVar23 + -1, iVar23 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  iVar23 = *param1;
  uVar7 = uStack_28 >> 0x10;
  uStack_28 = CONCAT62((uint6)uVar7 & 0xffffffffff00,0x7675);
  uStack_20 = CONCAT13(2,(uint3)uStack_20);
  if (piVar14 != (int *)0x0) {
    piVar14[1] = piVar14[1] + 1;
  }
  uStack_88 = CONCAT44(piVar14,iVar16);
  iStack_58 = iVar16;
  piStack_54 = piVar14;
  unnamed_function_6758(iVar23,&uStack_28,&uStack_88);
  if ((int)uStack_20 < 0) {
    unnamed_function_14769((undefined8 *)uStack_28);
  }
  uVar15 = param5[1];
  if (uVar15 == 0) {
    iStack_68 = 0;
    iStack_6c = 0;
  }
  else {
    if (0x3fffffff < uVar15) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar9 = 0;
    iVar23 = uVar15 << 2;
    iStack_6c = export::_Znwm(iVar23);
    if (iVar23 != 0) {
      memory_fill(0,iVar23,0,iStack_6c);
    }
    iStack_68 = iVar23 >> 2;
    iVar23 = *param5;
    iVar16 = *param2;
    uVar18 = *(uint *)(iVar16 + 0x50);
    if (uVar15 != 1) {
      iVar17 = 0;
      do {
        if (uVar9 + iVar23 < uVar18) {
          uVar22 = *(undefined4 *)(*(int *)(iVar16 + 0x4c) + iVar23 * 4 + iVar17);
        }
        else {
          uVar22 = 0;
        }
        *(undefined4 *)(iStack_6c + iVar17) = uVar22;
        if (uVar9 + iVar23 + 1 < uVar18) {
          uVar22 = *(undefined4 *)(*(int *)(iVar16 + 0x4c) + iVar23 * 4 + iVar17 + 4);
        }
        else {
          uVar22 = 0;
        }
        ((undefined4 *)(iStack_6c + iVar17))[1] = uVar22;
        iVar17 = iVar17 + 8;
        uVar9 = uVar9 + 2;
      } while ((uVar15 & 0x3ffffffe) != uVar9);
      if ((uVar15 & 1) == 0) goto code_r0x802ffa26;
    }
    if (uVar9 + iVar23 < uVar18) {
      uVar22 = *(undefined4 *)(*(int *)(iVar16 + 0x4c) + (uVar9 + iVar23) * 4);
      uVar19 = (undefined1)uVar22;
      uVar20 = (undefined1)((uint)uVar22 >> 8);
      uVar21 = (undefined2)((uint)uVar22 >> 0x10);
    }
    else {
      uVar19 = 0;
      uVar20 = 0;
      uVar21 = 0;
    }
    *(uint *)(iStack_6c + uVar9 * 4) = CONCAT22(uVar21,CONCAT11(uVar20,uVar19));
  }
code_r0x802ffa26:
  iVar23 = *param1;
  uStack_64 = uVar15;
  unnamed_function_6755(&uStack_60,&iStack_6c);
  piVar10 = *(int **)(iVar23 + 0x20);
  *(undefined8 *)(iVar23 + 0x1c) = uStack_60;
  if ((piVar10 != (int *)0x0) && (iVar16 = piVar10[1], piVar10[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar16 = piVar10[2];
    if ((iVar16 == 0) || (piVar10[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if (iStack_6c != 0) {
    iStack_68 = 0;
    unnamed_function_14769(iStack_6c);
  }
  if ((bVar6 & 1) == 0 && !bVar1) {
    unnamed_function_6763(iVar23);
  }
  uStack_20._0_3_ = (uint3)uStack_20 & 0xffff00;
  uStack_28 = 0x6465726168536666;
  uStack_20 = CONCAT13(8,(uint3)uStack_20);
  puStack_8 = &uStack_28;
  puStack_4 = (undefined8 *)(iVar23 + 0xa0);
  unnamed_function_605(&pppuStack_34,&puStack_4,puStack_8,&puStack_8);
  pppuStack_34[6] = (undefined4 **)0x0;
  pppuStack_34[7] = (undefined4 **)0x3ff00000;
  if ((int)uStack_20 < 0) {
    unnamed_function_14769((undefined8 *)uStack_28);
  }
  puStack_4 = &uStack_18;
  pppuStack_34 = (undefined4 ****)0x1e2bb8;
  unnamed_function_176(&uStack_28,&pppuStack_34,puStack_4,&puStack_4);
  iVar16 = param1[1];
  if (iVar16 != 0) {
    *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
  }
  *(int *)((int)(undefined8 *)uStack_28 + 0x14) = iVar23;
  piVar10 = *(int **)((int)(undefined8 *)uStack_28 + 0x18);
  *(int *)((int)(undefined8 *)uStack_28 + 0x18) = iVar16;
  if ((piVar10 != (int *)0x0) && (iVar23 = piVar10[1], piVar10[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar23 = piVar10[2];
    if ((iVar23 == 0) || (piVar10[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if ((piVar14 != (int *)0x0) && (iVar23 = piVar14[1], piVar14[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar23 = piVar14[2];
    if ((iVar23 == 0) || (piVar14[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if ((!bVar5) && (iVar23 = piVar11[1], piVar11[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar23 = piVar11[2];
    if ((iVar23 == 0) || (piVar11[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
code_r0x802ffca3:
  if ((int)uStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  return;
}



/* F2959   WASM index 2959  Address 0x802ffcd4 */

void unnamed_function_2959(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

{
  uint uVar1;
  int *piVar2;
  undefined1 uVar3;
  int param2_00;
  int *param1_00;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *param1_01;
  uint uVar12;
  
  uVar9 = 0;
  iVar10 = (int)*(char *)((int)param3 + 0xb);
  piVar8 = (int *)*param3;
  if (-1 < iVar10) {
    piVar8 = param3;
  }
  param2_00 = param3[1];
  if (-1 < iVar10) {
    param2_00 = iVar10;
  }
  uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(piVar8,param2_00);
  param1_00 = (int *)*param2;
  uVar4 = param1_00[1];
  if (uVar4 != 0) {
    uVar9 = uVar4 - 1 & uVar1;
    uVar6 = popcnt(uVar4);
    if ((1 < uVar6) && (uVar9 = uVar1, uVar4 <= uVar1)) {
      uVar9 = uVar1 % uVar4;
    }
    puVar7 = *(undefined4 **)(*param1_00 + uVar9 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar7, piVar2 != (int *)0x0)) {
      do {
        uVar12 = piVar2[1];
        if (uVar1 == uVar12) {
          iVar11 = (int)*(char *)((int)piVar2 + 0x13);
          iVar10 = piVar2[3];
          if (-1 < iVar11) {
            iVar10 = iVar11;
          }
          if (iVar10 == param2_00) {
            param1_01 = (int *)piVar2[2];
            if (-1 < iVar11) {
              param1_01 = piVar2 + 2;
            }
            iVar10 = unnamed_function_14743(param1_01,piVar8,param2_00);
            if (iVar10 == 0) {
              uVar3 = 0;
              goto code_r0x802ffffc;
            }
          }
        }
        else {
          if (uVar6 < 2) {
            uVar12 = uVar12 & uVar4 - 1;
          }
          else if (uVar4 <= uVar12) {
            uVar12 = uVar12 % uVar4;
          }
          if (uVar12 != uVar9) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x30);
  piVar2[1] = uVar1;
  *piVar2 = 0;
  puVar5 = (undefined8 *)*param4;
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar2 + 2,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
  }
  else {
    piVar2[4] = *(int *)(puVar5 + 1);
    *(undefined8 *)(piVar2 + 2) = *puVar5;
  }
  piVar2[0xb] = 0;
  piVar2[9] = 0;
  piVar2[10] = 0;
  *(undefined1 (*) [16])(piVar2 + 5) = ZEXT816(0);
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x802fff5f;
  uVar9 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar4 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar9 <= uVar4) {
    uVar9 = uVar4;
  }
  if (uVar9 == 1) {
    uVar9 = 2;
  }
  else if ((uVar9 & uVar9 - 1) != 0) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar9);
  }
  uVar4 = param1_00[1];
  if (uVar4 < uVar9) {
code_r0x802fff23:
    unnamed_function_207(param1_00,uVar9);
  }
  else if (uVar9 < uVar4) {
    uVar6 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar12 = popcnt(uVar4), 1 < uVar12)) {
      uVar6 = export::_ZNSt3__212__next_primeEm(uVar6);
    }
    else {
      iVar10 = clz(uVar6 - 1);
      if (1 < uVar6) {
        uVar6 = 1 << (0x20U - iVar10 & 0x1f);
      }
    }
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (uVar9 < uVar4) goto code_r0x802fff23;
  }
  uVar4 = param1_00[1];
  if ((uVar4 & uVar4 - 1) == 0) {
    uVar9 = uVar4 - 1 & uVar1;
  }
  else {
    uVar9 = uVar1;
    if (uVar4 <= uVar1) {
      uVar9 = uVar1 % uVar4;
    }
  }
code_r0x802fff5f:
  iVar10 = *param1_00;
  puVar7 = (undefined4 *)(iVar10 + uVar9 * 4);
  piVar8 = (int *)*puVar7;
  if (piVar8 == (int *)0x0) {
    *piVar2 = param1_00[2];
    param1_00[2] = (int)piVar2;
    *puVar7 = param1_00 + 2;
    if (*piVar2 != 0) {
      uVar9 = *(uint *)(*piVar2 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar9 = uVar9 & uVar4 - 1;
      }
      else if (uVar4 <= uVar9) {
        uVar9 = uVar9 % uVar4;
      }
      *(int **)(iVar10 + uVar9 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar8;
    *piVar8 = (int)piVar2;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x802ffffc:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F2960   WASM index 2960  Address 0x80300009 */

void unnamed_function_2960(int param1)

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
  uint uVar10;
  float *pfVar11;
  uint uVar12;
  double dVar13;
  
  uVar12 = 0;
  uVar10 = *(uint *)(param1 + 0x14);
  if (uVar10 == 0) {
    dVar3 = INFINITY;
    dVar4 = -INFINITY;
    dVar5 = -INFINITY;
    dVar6 = -INFINITY;
    dVar7 = INFINITY;
    dVar8 = INFINITY;
  }
  else {
    pfVar11 = *(float **)(param1 + 0x10);
    dVar6 = -INFINITY;
    dVar8 = INFINITY;
    dVar7 = INFINITY;
    dVar3 = INFINITY;
    dVar5 = -INFINITY;
    dVar4 = -INFINITY;
    do {
      dVar9 = NAN;
      dVar2 = NAN;
      if (uVar12 + 1 < uVar10) {
        dVar2 = (double)pfVar11[1];
      }
      dVar13 = (double)*pfVar11;
      if (uVar12 + 2 < uVar10) {
        dVar9 = (double)pfVar11[2];
      }
      dVar1 = dVar9;
      if (dVar9 <= dVar4) {
        dVar1 = dVar4;
      }
      dVar4 = dVar1;
      if (dVar3 <= dVar9) {
        dVar9 = dVar3;
      }
      dVar3 = dVar9;
      dVar9 = dVar2;
      if (dVar2 <= dVar5) {
        dVar9 = dVar5;
      }
      dVar5 = dVar9;
      if (dVar7 <= dVar2) {
        dVar2 = dVar7;
      }
      dVar7 = dVar2;
      dVar2 = dVar13;
      if (dVar13 <= dVar6) {
        dVar2 = dVar6;
      }
      dVar6 = dVar2;
      if (dVar8 <= dVar13) {
        dVar13 = dVar8;
      }
      dVar8 = dVar13;
      pfVar11 = pfVar11 + 3;
      uVar12 = uVar12 + 3;
    } while (uVar12 < uVar10);
  }
  *(double *)(param1 + 0xa0) = dVar4;
  *(double *)(param1 + 0x98) = dVar5;
  *(double *)(param1 + 0x90) = dVar6;
  *(double *)(param1 + 0x88) = dVar3;
  *(double *)(param1 + 0x80) = dVar7;
  *(double *)(param1 + 0x78) = dVar8;
  *(undefined1 *)(param1 + 0x73) = 1;
  return;
}



/* F2961   WASM index 2961  Address 0x8030018a */

void unnamed_function_2961(undefined8 *param1,int *param2)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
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
  byte bVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  bool bVar24;
  float fVar25;
  undefined1 auVar26 [16];
  undefined4 uVar27;
  uint uVar28;
  undefined1 (*pauVar29) [16];
  int *piVar30;
  int iVar31;
  int *piVar32;
  undefined4 uVar33;
  undefined4 *puVar34;
  int *piVar35;
  double *pdVar36;
  longlong ****pppplVar37;
  uint uVar38;
  longlong *plVar39;
  int iVar40;
  int iVar41;
  uint uVar42;
  undefined1 (*pauVar43) [16];
  longlong *plVar44;
  ulonglong *puVar45;
  ulonglong *puVar46;
  undefined8 *param1_00;
  uint uVar47;
  uint uVar48;
  undefined8 *puVar49;
  int *piVar50;
  undefined8 uVar51;
  undefined1 unaff_s0o [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  uint uVar75;
  int iVar76;
  int iVar77;
  undefined4 uVar78;
  int iVar79;
  int iVar80;
  uint uVar81;
  uint uVar82;
  undefined4 *puVar83;
  int *piVar84;
  int iVar85;
  int iVar86;
  double dVar87;
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  double dVar88;
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  uint uVar148;
  uint uVar149;
  undefined1 auVar150 [16];
  uint uVar151;
  uint uVar152;
  undefined8 uStack_80;
  undefined4 uStack_78;
  longlong ***ppplStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 *puStack_40;
  int *piStack_3c;
  undefined1 uStack_38;
  int *piStack_34;
  int iStack_24;
  int *piStack_20;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined4 *puStack_c;
  undefined8 uStack_8;
  undefined1 auVar58 [16];
  undefined1 auVar69 [16];
  
  uVar78 = 0;
  uVar28 = 0;
  bVar24 = false;
  auVar91._4_12_ = unaff_s0o._4_12_;
  if (((char)param2[9] == '\x01') && (param2[6] == 0x4a)) {
    unnamed_function_2487(auStack_1c,param2);
    iVar31 = unnamed_function_169(0x1e2be0,auStack_1c);
    if (iVar31 == 0) {
      *param1 = 0;
      iVar31 = 0;
      if ((*param2 != 0) && (iVar31 = 0, param2[2] != 0)) {
        unnamed_function_2465(&iStack_24,*param2 + 0xc,param2[2]);
        if ((iStack_24 == 0) || (cVar1 = *(char *)(iStack_24 + 0x24), cVar1 == '\0')) {
          uStack_8 = 0;
        }
        else {
          piVar50 = (int *)export::_Znwm(0x44);
          *(undefined1 (*) [16])(piVar50 + 9) = ZEXT816(0);
          *(undefined1 (*) [16])(piVar50 + 0xd) = ZEXT816(0);
          *piVar50 = 0x17b3b8;
          *(undefined1 (*) [16])(piVar50 + 1) = ZEXT816(0);
          *(undefined1 (*) [16])(piVar50 + 5) = ZEXT816(0);
          piVar50[10] = 0x3f800000;
          piVar50[0xf] = 0x3f800000;
          uStack_58 = 0;
          auVar74._4_12_ = SUB1612(ZEXT816(0) << 0x40,4);
          if (cVar1 == '\x04') {
            piVar32 = *(int **)(iStack_24 + 0x1c);
            if (piVar32 == (int *)0x0) {
              piVar32 = (int *)0x1786ec;
            }
            if (piVar32[1] != 0) {
              iVar31 = piVar32[1] * 0x30;
              piVar32 = (int *)*piVar32;
              do {
                puVar46 = (ulonglong *)*piVar32;
                iVar85 = (int)*(char *)((int)puVar46 + 0xb);
                iVar86 = *(int *)((int)puVar46 + 4);
                if (-1 < iVar85) {
                  iVar86 = iVar85;
                }
                if (iVar86 == 0x1a) {
                  puVar45 = *(ulonglong **)puVar46;
                  if (-1 < iVar85) {
                    puVar45 = puVar46;
                  }
                  auVar67._8_8_ = auVar91._8_8_;
                  auVar89._8_8_ = auVar74._8_8_;
                  auVar89._0_8_ =
                       puVar45[1] ^ 0x61746f5264657373 |
                       *(ulonglong *)((int)puVar45 + 0x12) ^ 0x7365767275436e6f;
                  auVar74._4_12_ = auVar89._4_12_;
                  auVar67._0_8_ =
                       *puVar45 ^ 0x6572706d6f435f6d |
                       *(ulonglong *)((int)puVar45 + 10) ^ 0x697461746f526465 | auVar89._0_8_;
                  auVar91._4_12_ = auVar67._4_12_;
                  if (auVar67._0_8_ == 0) {
                    piVar32 = piVar32 + 2;
                    goto code_r0x8030039f;
                  }
                }
                piVar32 = piVar32 + 0xc;
                iVar31 = iVar31 + -0x30;
              } while (iVar31 != 0);
            }
          }
          piVar32 = (int *)unnamed_function_2521();
code_r0x8030039f:
          iVar31 = unnamed_function_2524(piVar32);
          if (*(char *)(iVar31 + 0x24) == '\x05') {
            do {
              auVar52._8_8_ = auVar91._8_8_;
              piVar32 = *(int **)(iVar31 + 0x20);
              if ((piVar32 == (int *)0x0) || ((uint)piVar32[1] <= uVar28)) break;
              iVar86 = uVar28 * 0x28 + *piVar32;
              if (*(char *)(iVar86 + 0x24) == '\x04') {
                piVar32 = *(int **)(iVar86 + 0x1c);
                if (piVar32 == (int *)0x0) {
                  piVar32 = (int *)0x1786ec;
                }
                if (piVar32[1] != 0) {
                  iVar85 = piVar32[1] * 0x30;
                  piVar32 = (int *)*piVar32;
                  do {
                    piVar35 = (int *)*piVar32;
                    iVar79 = (int)*(char *)((int)piVar35 + 0xb);
                    iVar80 = piVar35[1];
                    if (-1 < iVar79) {
                      iVar80 = iVar79;
                    }
                    if (iVar80 == 7) {
                      piVar30 = (int *)*piVar35;
                      if (-1 < iVar79) {
                        piVar30 = piVar35;
                      }
                      if (*piVar30 == 0x69545f6d && *(int *)((int)piVar30 + 3) == 0x73656d69) {
                        piVar32 = piVar32 + 2;
                        goto code_r0x8030047b;
                      }
                    }
                    piVar32 = piVar32 + 0xc;
                    iVar85 = iVar85 + -0x30;
                  } while (iVar85 != 0);
                }
              }
              piVar32 = (int *)unnamed_function_2521();
code_r0x8030047b:
              if ((char)piVar32[9] == '\x04') {
                piVar35 = (int *)piVar32[7];
                if (piVar35 == (int *)0x0) {
                  piVar35 = (int *)0x1786ec;
                }
                if (piVar35[1] != 0) {
                  iVar85 = piVar35[1] * 0x30;
                  piVar35 = (int *)*piVar35;
                  do {
                    piVar30 = (int *)*piVar35;
                    iVar79 = (int)*(char *)((int)piVar30 + 0xb);
                    iVar80 = piVar30[1];
                    if (-1 < iVar79) {
                      iVar80 = iVar79;
                    }
                    if (iVar80 == 6) {
                      piVar84 = (int *)*piVar30;
                      if (-1 < iVar79) {
                        piVar84 = piVar30;
                      }
                      if (*piVar84 == 0x61445f6d && (short)piVar84[1] == 0x6174) {
                        piVar35 = piVar35 + 2;
                        goto code_r0x80300512;
                      }
                    }
                    piVar35 = piVar35 + 0xc;
                    iVar85 = iVar85 + -0x30;
                  } while (iVar85 != 0);
                }
              }
              piVar35 = (int *)unnamed_function_2521();
code_r0x80300512:
              iVar85 = unnamed_function_2524(piVar35);
              if ((char)piVar32[9] == '\x04') {
                piVar35 = (int *)piVar32[7];
                if (piVar35 == (int *)0x0) {
                  piVar35 = (int *)0x1786ec;
                }
                if (piVar35[1] != 0) {
                  iVar80 = piVar35[1] * 0x30;
                  piVar35 = (int *)*piVar35;
                  do {
                    puVar46 = (ulonglong *)*piVar35;
                    iVar40 = (int)*(char *)((int)puVar46 + 0xb);
                    iVar79 = *(int *)((int)puVar46 + 4);
                    if (-1 < iVar40) {
                      iVar79 = iVar40;
                    }
                    if (iVar79 == 10) {
                      puVar45 = *(ulonglong **)puVar46;
                      if (-1 < iVar40) {
                        puVar45 = puVar46;
                      }
                      auVar52._8_8_ = auVar91._8_8_;
                      auVar90._8_8_ = auVar74._8_8_;
                      auVar90._0_8_ = (ulonglong)(ushort)puVar45[1] ^ 0x736d;
                      auVar74._4_12_ = auVar90._4_12_;
                      auVar52._0_8_ = *puVar45 ^ 0x6574496d754e5f6d | auVar90._0_8_;
                      auVar91._4_12_ = auVar52._4_12_;
                      if (auVar52._0_8_ == 0) {
                        auVar74._0_4_ = 8;
                        pdVar36 = (double *)(piVar35 + 2);
                        bVar3 = true;
                        goto code_r0x803005c7;
                      }
                    }
                    auVar52._8_8_ = auVar91._8_8_;
                    piVar35 = piVar35 + 0xc;
                    iVar80 = iVar80 + -0x30;
                  } while (iVar80 != 0);
                }
              }
              pdVar36 = (double *)unnamed_function_2521();
              auVar74._0_4_ = 4;
              bVar3 = (char)piVar32[9] == '\x04';
code_r0x803005c7:
              auVar65._0_8_ = *pdVar36;
              if (*(char *)((int)pdVar36 + 0x24) != '\x01') {
                auVar65._0_8_ = NAN;
              }
              auVar53._8_8_ = auVar52._8_8_;
              auVar53._0_8_ = auVar65._0_8_;
              auVar16._8_8_ = 0;
              auVar16._0_8_ = auVar74._8_8_;
              auVar91 = auVar16 << 0x40;
              if (auVar65._0_8_ <= 0.0) {
                auVar17._8_8_ = 0;
                auVar17._0_8_ = auVar52._8_8_;
                auVar53 = auVar17 << 0x40;
              }
              auVar74._4_12_ = auVar53._4_12_;
              auVar54._8_8_ = auVar53._8_8_;
              uVar48 = (uint)auVar53._0_8_;
              if (bVar3) {
                piVar32 = (int *)piVar32[7];
                auVar91._0_4_ = 0x1786ec;
                if (piVar32 == (int *)0x0) {
                  piVar32 = (int *)0x1786ec;
                }
                if (piVar32[1] != 0) {
                  auVar91._0_4_ = 0x30;
                  iVar80 = piVar32[1] * 0x30;
                  piVar32 = (int *)*piVar32;
                  do {
                    puVar46 = (ulonglong *)*piVar32;
                    iVar40 = (int)*(char *)((int)puVar46 + 0xb);
                    iVar79 = *(int *)((int)puVar46 + 4);
                    if (-1 < iVar40) {
                      iVar79 = iVar40;
                    }
                    if (iVar79 == 9) {
                      puVar45 = *(ulonglong **)puVar46;
                      if (-1 < iVar40) {
                        puVar45 = puVar46;
                      }
                      auVar54._8_8_ = auVar74._8_8_;
                      auVar92._8_8_ = auVar91._8_8_;
                      auVar92._0_8_ = (ulonglong)(byte)puVar45[1] ^ 0x65;
                      auVar91._4_12_ = auVar92._4_12_;
                      auVar54._0_8_ = *puVar45 ^ 0x7a69537469425f6d | auVar92._0_8_;
                      auVar74._4_12_ = auVar54._4_12_;
                      if (auVar54._0_8_ == 0) {
                        auVar91._0_4_ = 8;
                        pdVar36 = (double *)(piVar32 + 2);
                        goto code_r0x80300698;
                      }
                    }
                    auVar54._8_8_ = auVar74._8_8_;
                    piVar32 = piVar32 + 0xc;
                    auVar91._0_4_ = 0x30;
                    iVar80 = iVar80 + -0x30;
                  } while (iVar80 != 0);
                }
              }
              pdVar36 = (double *)unnamed_function_2521();
code_r0x80300698:
              cVar1 = *(char *)((int)pdVar36 + 0x24);
              auVar65._0_8_ = *pdVar36;
              if (uVar48 == 0) {
                iVar80 = 0;
                uVar47 = 0;
              }
              else {
                if (0x3fffffff < uVar48) {
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar79 = uVar48 << 2;
                iVar80 = export::_Znwm(iVar79);
                if (iVar79 != 0) {
                  memory_fill(0,iVar79,0,iVar80);
                }
                auVar91._0_4_ = 2;
                uVar47 = iVar79 >> 2;
              }
              auVar93._8_8_ = auVar91._8_8_;
              if (cVar1 != '\x01') {
                auVar65._0_8_ = NAN;
              }
              auVar55._8_8_ = auVar54._8_8_;
              auVar55._0_8_ = auVar65._0_8_;
              auVar91._4_12_ = auVar55._4_12_;
              auVar93._0_8_ = auVar65._0_8_;
              auVar74._4_12_ = auVar93._4_12_;
              if ((0.0 < auVar65._0_8_ || auVar65._0_8_ < 0.0) && (*(char *)(iVar85 + 0x24) != '\0')
                 ) {
                uVar38 = 0;
                uVar81 = 0;
                if ((ulonglong)((longlong)auVar65._0_8_ << 1) < 0xffe0000000000000) {
                  if (0.0 <= auVar65._0_8_) {
                    auVar65._0_8_ = FLOOR(auVar65._0_8_);
                  }
                  else {
                    auVar65._0_8_ = CEIL(auVar65._0_8_);
                  }
                  dVar88 = auVar65._0_8_ * 2.3283064365386963e-10;
                  if (0.0 <= dVar88) {
                    dVar88 = FLOOR(dVar88);
                  }
                  else {
                    dVar88 = CEIL(dVar88);
                  }
                  dVar88 = (double)((ulonglong)ABS(auVar65._0_8_ - dVar88 * 4294967296.0) |
                                   (ulonglong)auVar65._0_8_ & 0x8000000000000000);
                  auVar65._0_8_ = dVar88 + 4294967296.0;
                  if (0.0 <= dVar88) {
                    auVar65._0_8_ = dVar88;
                  }
                  uVar81 = (uint)auVar65._0_8_;
                }
                auVar65._0_8_ = (double)(1 << (uVar81 & 0x1f)) + -1.0;
                auVar56._0_8_ = (longlong)auVar65._0_8_ << 1;
                auVar56._8_8_ = auVar54._8_8_;
                dVar88 = -8.988465674311579e+307;
                auVar91._4_12_ = auVar56._4_12_;
                if (auVar56._0_8_ < 0xffe0000000000000) {
                  if (0.0 <= auVar65._0_8_) {
                    auVar65._0_8_ = FLOOR(auVar65._0_8_);
                  }
                  else {
                    auVar65._0_8_ = CEIL(auVar65._0_8_);
                  }
                  dVar88 = auVar65._0_8_ * 2.3283064365386963e-10;
                  if (0.0 <= dVar88) {
                    dVar88 = FLOOR(dVar88);
                  }
                  else {
                    dVar88 = CEIL(dVar88);
                  }
                  dVar88 = (double)((ulonglong)ABS(auVar65._0_8_ - dVar88 * 4294967296.0) |
                                   (ulonglong)auVar65._0_8_ & 0x8000000000000000);
                  auVar65._0_8_ = dVar88 + 4294967296.0;
                  if (0.0 <= dVar88) {
                    auVar65._0_8_ = dVar88;
                  }
                  auVar57._8_8_ = auVar54._8_8_;
                  auVar57._0_8_ = auVar65._0_8_;
                  auVar91._4_12_ = auVar57._4_12_;
                  uVar38 = (uint)auVar65._0_8_;
                }
                auVar96._8_8_ = auVar93._8_8_;
                auVar96._0_8_ = dVar88;
                auVar74._4_12_ = auVar96._4_12_;
                if (uVar48 != 0) {
                  uVar82 = 0;
                  uVar148 = 0;
                  uVar152 = 0;
                  do {
                    auVar74._4_12_ = auVar96._4_12_;
                    if ((int)uVar81 < 1) {
                      uVar149 = 0;
                    }
                    else {
                      uVar75 = 0;
                      uVar149 = 0;
                      uVar42 = uVar82;
                      do {
                        bVar2 = *(byte *)(iVar85 + 0x24);
                        if (bVar2 == 5) {
                          if (*(int *)(iVar85 + 0x20) != 0) {
                            uVar82 = *(uint *)(*(int *)(iVar85 + 0x20) + 4);
                            goto code_r0x803008a4;
                          }
                          iVar79 = 0;
                        }
                        else {
                          if (bVar2 < 6) {
                            iVar79 = 0;
                            if ((bVar2 != 2) || (iVar40 = *(int *)(iVar85 + 0x14), iVar40 == 0))
                            goto code_r0x80300906;
                            uVar82 = *(uint *)(iVar40 + 4);
                            if (-1 < *(char *)(iVar40 + 0xb)) {
                              uVar82 = (int)*(char *)(iVar40 + 0xb);
                            }
                          }
                          else {
                            if (*(int *)(iVar85 + 0x18) == 0) {
                              uVar82 = 0;
                            }
                            else {
                              uVar82 = *(uint *)(*(int *)(iVar85 + 0x18) + 8) & 0x7fffffff;
                            }
                            uVar82 = uVar82 >> (*(byte *)((char)bVar2 + 0x17b3c6) & 0x1f);
                          }
code_r0x803008a4:
                          iVar79 = 0;
                          if (uVar152 < uVar82) {
                            auVar65._0_8_ = unnamed_function_2523(iVar85,uVar152);
                            auVar94._8_8_ = auVar74._8_8_;
                            auVar94._0_8_ = (longlong)auVar65._0_8_ << 1;
                            auVar74._4_12_ = auVar94._4_12_;
                            if (auVar94._0_8_ < 0xffe0000000000000) {
                              if (0.0 <= auVar65._0_8_) {
                                auVar65._0_8_ = FLOOR(auVar65._0_8_);
                              }
                              else {
                                auVar65._0_8_ = CEIL(auVar65._0_8_);
                              }
                              dVar88 = auVar65._0_8_ * 2.3283064365386963e-10;
                              if (0.0 <= dVar88) {
                                dVar88 = FLOOR(dVar88);
                              }
                              else {
                                dVar88 = CEIL(dVar88);
                              }
                              dVar88 = (double)((ulonglong)
                                                ABS(auVar65._0_8_ - dVar88 * 4294967296.0) |
                                               (ulonglong)auVar65._0_8_ & 0x8000000000000000);
                              auVar65._0_8_ = dVar88 + 4294967296.0;
                              if (0.0 <= dVar88) {
                                auVar65._0_8_ = dVar88;
                              }
                              auVar95._8_8_ = auVar94._8_8_;
                              auVar95._0_8_ = auVar65._0_8_;
                              auVar74._4_12_ = auVar95._4_12_;
                              iVar79 = (int)auVar65._0_8_;
                            }
                          }
                        }
code_r0x80300906:
                        iVar40 = 8 - uVar42;
                        if ((int)(uVar81 - uVar75) <= (int)(8 - uVar42)) {
                          iVar40 = uVar81 - uVar75;
                        }
                        uVar151 = (uint)(iVar40 + uVar42 == 8);
                        uVar82 = 0;
                        if (uVar151 == 0) {
                          uVar82 = iVar40 + uVar42;
                        }
                        uVar152 = uVar152 + uVar151;
                        uVar149 = (iVar79 >> (uVar42 & 0x1f)) << (uVar75 & 0x1f) | uVar149;
                        uVar75 = uVar75 + iVar40;
                        uVar42 = uVar82;
                      } while ((int)uVar75 < (int)uVar81);
                      uVar149 = uVar149 & uVar38;
                    }
                    *(uint *)(iVar80 + uVar148 * 4) = uVar149;
                    uVar148 = uVar148 + 1;
                    auVar96._4_12_ = auVar74._4_12_;
                    auVar96._0_4_ = uVar48;
                  } while (uVar148 != uVar48);
                }
              }
              if (*(char *)(iVar86 + 0x24) == '\x04') {
                piVar32 = *(int **)(iVar86 + 0x1c);
                if (piVar32 == (int *)0x0) {
                  piVar32 = (int *)0x1786ec;
                }
                if (piVar32[1] != 0) {
                  iVar85 = piVar32[1] * 0x30;
                  puVar83 = (undefined4 *)*piVar32;
                  do {
                    plVar44 = (longlong *)*puVar83;
                    iVar40 = (int)*(char *)((int)plVar44 + 0xb);
                    iVar79 = *(int *)((int)plVar44 + 4);
                    if (-1 < iVar40) {
                      iVar79 = iVar40;
                    }
                    if (iVar79 == 8) {
                      plVar39 = *(longlong **)plVar44;
                      if (-1 < iVar40) {
                        plVar39 = plVar44;
                      }
                      auVar58._8_8_ = auVar91._8_8_;
                      auVar58._0_8_ = *plVar39;
                      auVar97._8_8_ = auVar74._8_8_;
                      auVar97._0_8_ = 0x7365756c61565f6d;
                      auVar74._4_12_ = auVar97._4_12_;
                      auVar91._4_12_ = auVar58._4_12_;
                      if (auVar58._0_8_ == 0x7365756c61565f6d) {
                        puVar83 = puVar83 + 2;
                        goto code_r0x803009fc;
                      }
                    }
                    puVar83 = puVar83 + 0xc;
                    iVar85 = iVar85 + -0x30;
                  } while (iVar85 != 0);
                }
              }
              puVar83 = (undefined4 *)unnamed_function_2521();
code_r0x803009fc:
              auVar98._8_8_ = auVar74._8_8_;
              auVar59._8_8_ = auVar91._8_8_;
              if (*(char *)(puVar83 + 9) == '\x04') {
                piVar32 = (int *)puVar83[7];
                if (piVar32 == (int *)0x0) {
                  piVar32 = (int *)0x1786ec;
                }
                if (piVar32[1] != 0) {
                  iVar85 = piVar32[1] * 0x30;
                  piVar32 = (int *)*piVar32;
                  do {
                    piVar35 = (int *)*piVar32;
                    iVar40 = (int)*(char *)((int)piVar35 + 0xb);
                    iVar79 = piVar35[1];
                    if (-1 < iVar40) {
                      iVar79 = iVar40;
                    }
                    if (iVar79 == 6) {
                      piVar30 = (int *)*piVar35;
                      if (-1 < iVar40) {
                        piVar30 = piVar35;
                      }
                      if (*piVar30 == 0x61445f6d && (short)piVar30[1] == 0x6174) {
                        piVar32 = piVar32 + 2;
                        goto code_r0x80300a93;
                      }
                    }
                    piVar32 = piVar32 + 0xc;
                    iVar85 = iVar85 + -0x30;
                  } while (iVar85 != 0);
                }
              }
              piVar32 = (int *)unnamed_function_2521();
code_r0x80300a93:
              iVar85 = unnamed_function_2524(piVar32);
              if (*(char *)(puVar83 + 9) == '\x04') {
                piVar32 = (int *)puVar83[7];
                if (piVar32 == (int *)0x0) {
                  piVar32 = (int *)0x1786ec;
                }
                if (piVar32[1] != 0) {
                  iVar79 = piVar32[1] * 0x30;
                  piVar32 = (int *)*piVar32;
                  do {
                    puVar46 = (ulonglong *)*piVar32;
                    iVar77 = (int)*(char *)((int)puVar46 + 0xb);
                    iVar40 = *(int *)((int)puVar46 + 4);
                    if (-1 < iVar77) {
                      iVar40 = iVar77;
                    }
                    if (iVar40 == 10) {
                      puVar45 = *(ulonglong **)puVar46;
                      if (-1 < iVar77) {
                        puVar45 = puVar46;
                      }
                      auVar59._8_8_ = auVar91._8_8_;
                      auVar98._8_8_ = auVar74._8_8_;
                      auVar98._0_8_ = (ulonglong)(ushort)puVar45[1] ^ 0x736d;
                      auVar74._4_12_ = auVar98._4_12_;
                      auVar59._0_8_ = *puVar45 ^ 0x6574496d754e5f6d | auVar98._0_8_;
                      auVar91._4_12_ = auVar59._4_12_;
                      if (auVar59._0_8_ == 0) {
                        pdVar36 = (double *)(piVar32 + 2);
                        goto code_r0x80300b3a;
                      }
                    }
                    auVar98._8_8_ = auVar74._8_8_;
                    auVar59._8_8_ = auVar91._8_8_;
                    piVar32 = piVar32 + 0xc;
                    iVar79 = iVar79 + -0x30;
                  } while (iVar79 != 0);
                }
              }
              pdVar36 = (double *)unnamed_function_2521();
code_r0x80300b3a:
              uStack_48 = 0;
              uStack_50 = 0;
              auVar65._0_8_ = *pdVar36;
              if (*(char *)((int)pdVar36 + 0x24) != '\x01') {
                auVar65._0_8_ = NAN;
              }
              auVar60._8_8_ = auVar59._8_8_;
              auVar60._0_8_ = auVar65._0_8_;
              auVar20._8_8_ = 0;
              auVar20._0_8_ = auVar98._8_8_;
              if (auVar65._0_8_ <= 0.0) {
                auVar18._8_8_ = 0;
                auVar18._0_8_ = auVar59._8_8_;
                auVar60 = auVar18 << 0x40;
              }
              auVar91._4_12_ = auVar60._4_12_;
              iVar79 = (int)auVar60._0_8_;
              auVar74._4_12_ = SUB1612(auVar20 << 0x40,4);
              uVar48 = iVar79 << 2;
              if (uVar48 == 0) {
                pauVar43 = (undefined1 (*) [16])0x0;
                uVar81 = 0;
              }
              else {
                if (0x3fffffff < uVar48) {
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar40 = iVar79 << 4;
                pauVar43 = (undefined1 (*) [16])export::_Znwm(iVar40);
                if (iVar40 != 0) {
                  memory_fill(0,iVar40,0,pauVar43);
                }
                uStack_50 = CONCAT44(iVar40 >> 2,pauVar43);
                uVar81 = (uint)(iVar40 >> 2) >> 2;
                uStack_48 = uVar48;
                if (uVar47 <= uVar81) {
                  uVar81 = uVar47;
                }
              }
              if ((iVar79 != 0) && (*(char *)(iVar85 + 0x24) != '\0')) {
                uVar48 = 0;
                uVar47 = 0;
                iVar40 = 0;
                do {
                  uVar82 = 0;
                  uVar152 = 0;
                  uVar38 = uVar48;
                  do {
                    bVar2 = *(byte *)(iVar85 + 0x24);
                    if (bVar2 == 5) {
                      if (*(int *)(iVar85 + 0x20) != 0) {
                        uVar48 = *(uint *)(*(int *)(iVar85 + 0x20) + 4);
                        goto code_r0x80300c93;
                      }
                      iVar77 = 0;
                    }
                    else {
                      if (bVar2 < 6) {
                        iVar77 = 0;
                        if ((bVar2 != 2) || (iVar76 = *(int *)(iVar85 + 0x14), iVar76 == 0))
                        goto code_r0x80300cf5;
                        uVar48 = *(uint *)(iVar76 + 4);
                        if (-1 < *(char *)(iVar76 + 0xb)) {
                          uVar48 = (int)*(char *)(iVar76 + 0xb);
                        }
                      }
                      else {
                        if (*(int *)(iVar85 + 0x18) == 0) {
                          uVar48 = 0;
                        }
                        else {
                          uVar48 = *(uint *)(*(int *)(iVar85 + 0x18) + 8) & 0x7fffffff;
                        }
                        uVar48 = uVar48 >> (*(byte *)((char)bVar2 + 0x17b3c6) & 0x1f);
                      }
code_r0x80300c93:
                      iVar77 = 0;
                      if (uVar47 < uVar48) {
                        auVar65._0_8_ = unnamed_function_2523(iVar85,uVar47);
                        auVar61._8_8_ = auVar91._8_8_;
                        auVar99._8_8_ = auVar74._8_8_;
                        auVar61._0_8_ = (longlong)auVar65._0_8_ << 1;
                        auVar99._0_8_ = 0xffdfffffffffffff;
                        auVar74._4_12_ = auVar99._4_12_;
                        auVar91._4_12_ = auVar61._4_12_;
                        if (auVar61._0_8_ < 0xffe0000000000000) {
                          if (0.0 <= auVar65._0_8_) {
                            auVar65._0_8_ = FLOOR(auVar65._0_8_);
                          }
                          else {
                            auVar65._0_8_ = CEIL(auVar65._0_8_);
                          }
                          dVar88 = auVar65._0_8_ * 2.3283064365386963e-10;
                          if (0.0 <= dVar88) {
                            dVar88 = FLOOR(dVar88);
                          }
                          else {
                            dVar88 = CEIL(dVar88);
                          }
                          dVar88 = (double)((ulonglong)ABS(auVar65._0_8_ - dVar88 * 4294967296.0) |
                                           (ulonglong)auVar65._0_8_ & 0x8000000000000000);
                          auVar100._8_8_ = auVar99._8_8_;
                          auVar100._0_8_ = dVar88;
                          auVar74._4_12_ = auVar100._4_12_;
                          auVar65._0_8_ = dVar88 + 4294967296.0;
                          if (0.0 <= dVar88) {
                            auVar65._0_8_ = dVar88;
                          }
                          auVar62._8_8_ = auVar61._8_8_;
                          auVar62._0_8_ = auVar65._0_8_;
                          auVar91._4_12_ = auVar62._4_12_;
                          iVar77 = (int)auVar65._0_8_;
                        }
                      }
                    }
code_r0x80300cf5:
                    iVar76 = 8 - uVar38;
                    if ((int)(3 - uVar82) <= (int)(8 - uVar38)) {
                      iVar76 = 3 - uVar82;
                    }
                    uVar148 = (uint)(iVar76 + uVar38 == 8);
                    uVar48 = 0;
                    if (uVar148 == 0) {
                      uVar48 = iVar76 + uVar38;
                    }
                    uVar47 = uVar47 + uVar148;
                    uVar152 = (iVar77 >> (uVar38 & 0x1f)) << (uVar82 & 0x1f) | uVar152;
                    uVar82 = uVar82 + iVar76;
                    uVar38 = uVar48;
                  } while ((int)uVar82 < 3);
                  auVar9._8_8_ = 0;
                  auVar9._0_8_ = auVar91._8_8_;
                  auVar65._0_8_ = 0.0;
                  auVar91._4_12_ = SUB1612(auVar9 << 0x40,4);
                  uVar38 = 0;
                  do {
                    if (uVar38 != (uVar152 & 3)) {
                      iVar77 = 9;
                      if (uVar38 != (uVar152 + 1 & 3)) {
                        iVar77 = 10;
                      }
                      uVar148 = 0;
                      uVar42 = 0;
                      uVar82 = uVar48;
                      do {
                        bVar2 = *(byte *)(iVar85 + 0x24);
                        if (bVar2 == 5) {
                          if (*(int *)(iVar85 + 0x20) != 0) {
                            uVar48 = *(uint *)(*(int *)(iVar85 + 0x20) + 4);
                            goto code_r0x80300e0f;
                          }
                          iVar76 = 0;
                        }
                        else {
                          if (bVar2 < 6) {
                            iVar76 = 0;
                            if ((bVar2 != 2) || (iVar41 = *(int *)(iVar85 + 0x14), iVar41 == 0))
                            goto code_r0x80300e71;
                            uVar48 = *(uint *)(iVar41 + 4);
                            if (-1 < *(char *)(iVar41 + 0xb)) {
                              uVar48 = (int)*(char *)(iVar41 + 0xb);
                            }
                          }
                          else {
                            if (*(int *)(iVar85 + 0x18) == 0) {
                              uVar48 = 0;
                            }
                            else {
                              uVar48 = *(uint *)(*(int *)(iVar85 + 0x18) + 8) & 0x7fffffff;
                            }
                            uVar48 = uVar48 >> (*(byte *)((char)bVar2 + 0x17b3c6) & 0x1f);
                          }
code_r0x80300e0f:
                          iVar76 = 0;
                          if (uVar47 < uVar48) {
                            dVar88 = unnamed_function_2523(iVar85,uVar47);
                            auVar63._8_8_ = auVar91._8_8_;
                            auVar101._8_8_ = auVar74._8_8_;
                            auVar63._0_8_ = (longlong)dVar88 << 1;
                            auVar101._0_8_ = 0xffdfffffffffffff;
                            auVar74._4_12_ = auVar101._4_12_;
                            auVar91._4_12_ = auVar63._4_12_;
                            if (auVar63._0_8_ < 0xffe0000000000000) {
                              if (0.0 <= dVar88) {
                                dVar88 = FLOOR(dVar88);
                              }
                              else {
                                dVar88 = CEIL(dVar88);
                              }
                              dVar87 = dVar88 * 2.3283064365386963e-10;
                              if (0.0 <= dVar87) {
                                dVar87 = FLOOR(dVar87);
                              }
                              else {
                                dVar87 = CEIL(dVar87);
                              }
                              dVar87 = (double)((ulonglong)ABS(dVar88 - dVar87 * 4294967296.0) |
                                               (ulonglong)dVar88 & 0x8000000000000000);
                              auVar102._8_8_ = auVar101._8_8_;
                              auVar102._0_8_ = dVar87;
                              auVar74._4_12_ = auVar102._4_12_;
                              dVar88 = dVar87 + 4294967296.0;
                              if (0.0 <= dVar87) {
                                dVar88 = dVar87;
                              }
                              auVar64._8_8_ = auVar63._8_8_;
                              auVar64._0_8_ = dVar88;
                              auVar91._4_12_ = auVar64._4_12_;
                              iVar76 = (int)dVar88;
                            }
                          }
                        }
code_r0x80300e71:
                        iVar41 = 8 - uVar82;
                        if ((int)(iVar77 - uVar148) <= (int)(8 - uVar82)) {
                          iVar41 = iVar77 - uVar148;
                        }
                        uVar149 = (uint)(iVar41 + uVar82 == 8);
                        uVar48 = 0;
                        if (uVar149 == 0) {
                          uVar48 = iVar41 + uVar82;
                        }
                        uVar47 = uVar47 + uVar149;
                        uVar42 = (iVar76 >> (uVar82 & 0x1f)) << (uVar148 & 0x1f) | uVar42;
                        uVar148 = uVar148 + iVar41;
                        uVar82 = uVar48;
                      } while ((int)uVar148 < iVar77);
                      uVar82 = -1 << iVar77 ^ 0xffffffff;
                      auVar103._8_8_ = auVar74._8_8_;
                      dVar88 = (double)(uVar42 & uVar82) / ((double)uVar82 * 0.5) + -1.0;
                      *(float *)(pauVar43[iVar40] + uVar38 * 4) = (float)dVar88;
                      auVar65._8_8_ = auVar91._8_8_;
                      auVar103._0_8_ = auVar65._0_8_;
                      auVar74._4_12_ = auVar103._4_12_;
                      auVar65._0_8_ = dVar88 * dVar88 + auVar65._0_8_;
                      auVar91._4_12_ = auVar65._4_12_;
                    }
                    uVar38 = uVar38 + 1;
                  } while (uVar38 != 4);
                  auVar104._8_8_ = auVar74._8_8_;
                  auVar65._0_8_ = 1.0 - auVar65._0_8_;
                  if (auVar65._0_8_ <= 0.0) {
                    auVar65._0_8_ = 0.0;
                  }
                  dVar88 = -SQRT(auVar65._0_8_);
                  if ((uVar152 & 4) == 0) {
                    dVar88 = SQRT(auVar65._0_8_);
                  }
                  auVar104._0_8_ = dVar88;
                  auVar74._4_12_ = auVar104._4_12_;
                  *(float *)(pauVar43[iVar40] + (uVar152 & 3) * 4) = (float)dVar88;
                  iVar40 = iVar40 + 1;
                } while (iVar40 != iVar79);
              }
              if (uVar81 == 0) {
                puVar34 = (undefined4 *)0x0;
                puVar83 = (undefined4 *)0x0;
code_r0x803012f1:
                if (pauVar43 != (undefined1 (*) [16])0x0) goto code_r0x803012f9;
              }
              else {
                iVar79 = uVar81 << 2;
                iVar85 = export::_Znwm(iVar79);
                if (iVar79 != 0) {
                  memory_fill(0,iVar79,0,iVar85);
                }
                auVar65._0_8_ = (double)(float)*(undefined8 *)(*pauVar43 + 8);
                dVar88 = (double)(float)((ulonglong)*(undefined8 *)(*pauVar43 + 8) >> 0x20);
                auVar4[8] = SUB81(dVar88,0);
                auVar4._0_8_ = auVar65._0_8_;
                auVar4[9] = (char)((ulonglong)dVar88 >> 8);
                auVar4[10] = (char)((ulonglong)dVar88 >> 0x10);
                auVar4[0xb] = (char)((ulonglong)dVar88 >> 0x18);
                auVar4[0xc] = (char)((ulonglong)dVar88 >> 0x20);
                auVar4[0xd] = (char)((ulonglong)dVar88 >> 0x28);
                auVar4[0xe] = (char)((ulonglong)dVar88 >> 0x30);
                auVar4[0xf] = (char)((ulonglong)dVar88 >> 0x38);
                dVar88 = (double)(float)*(undefined8 *)*pauVar43;
                dVar87 = (double)(float)((ulonglong)*(undefined8 *)*pauVar43 >> 0x20);
                auVar5[8] = SUB81(dVar87,0);
                auVar5._0_8_ = dVar88;
                auVar5[9] = (char)((ulonglong)dVar87 >> 8);
                auVar5[10] = (char)((ulonglong)dVar87 >> 0x10);
                auVar5[0xb] = (char)((ulonglong)dVar87 >> 0x18);
                auVar5[0xc] = (char)((ulonglong)dVar87 >> 0x20);
                auVar5[0xd] = (char)((ulonglong)dVar87 >> 0x28);
                auVar5[0xe] = (char)((ulonglong)dVar87 >> 0x30);
                auVar5[0xf] = (char)((ulonglong)dVar87 >> 0x38);
                fVar25 = 0.0;
                iVar40 = 0;
                uVar48 = uVar81;
                pauVar29 = pauVar43;
                bVar2 = 0;
                do {
                  bVar19 = bVar2;
                  fVar25 = fVar25 + (float)*(int *)(iVar40 + iVar80);
                  *(float *)(iVar40 + iVar85) = fVar25 * 0.01;
                  auVar74 = *pauVar29;
                  dVar87 = (double)auVar74._4_4_;
                  auVar6[8] = SUB81(dVar87,0);
                  auVar6._0_8_ = (double)auVar74._0_4_;
                  auVar6[9] = (char)((ulonglong)dVar87 >> 8);
                  auVar6[10] = (char)((ulonglong)dVar87 >> 0x10);
                  auVar6[0xb] = (char)((ulonglong)dVar87 >> 0x18);
                  auVar6[0xc] = (char)((ulonglong)dVar87 >> 0x20);
                  auVar6[0xd] = (char)((ulonglong)dVar87 >> 0x28);
                  auVar6[0xe] = (char)((ulonglong)dVar87 >> 0x30);
                  auVar6[0xf] = (char)((ulonglong)dVar87 >> 0x38);
                  auVar66._0_8_ = (double)auVar74._0_4_ - dVar88;
                  auVar66._8_8_ = auVar6._8_8_ - auVar5._8_8_;
                  auVar67 = f64x2_abs(auVar66);
                  auVar105._8_8_ = 0x3f70624dd2f1a9fc;
                  auVar105._0_8_ = 0x3f70624dd2f1a9fc;
                  auVar67 = f64x2_gt(auVar105,auVar67);
                  dVar87 = (double)auVar74._12_4_;
                  auVar7[8] = SUB81(dVar87,0);
                  auVar7._0_8_ = (double)auVar74._8_4_;
                  auVar7[9] = (char)((ulonglong)dVar87 >> 8);
                  auVar7[10] = (char)((ulonglong)dVar87 >> 0x10);
                  auVar7[0xb] = (char)((ulonglong)dVar87 >> 0x18);
                  auVar7[0xc] = (char)((ulonglong)dVar87 >> 0x20);
                  auVar7[0xd] = (char)((ulonglong)dVar87 >> 0x28);
                  auVar7[0xe] = (char)((ulonglong)dVar87 >> 0x30);
                  auVar7[0xf] = (char)((ulonglong)dVar87 >> 0x38);
                  auVar106._0_8_ = (double)auVar74._8_4_ - auVar65._0_8_;
                  auVar106._8_8_ = auVar7._8_8_ - auVar4._8_8_;
                  auVar74 = f64x2_abs(auVar106);
                  auVar150._8_8_ = 0x3f70624dd2f1a9fc;
                  auVar150._0_8_ = 0x3f70624dd2f1a9fc;
                  auVar74 = f64x2_gt(auVar150,auVar74);
                  auVar8[4] = auVar67[8];
                  auVar8._0_4_ = auVar67._0_4_;
                  auVar8[5] = auVar67[9];
                  auVar8[6] = auVar67[10];
                  auVar8[7] = auVar67[0xb];
                  auVar8[8] = auVar74[0];
                  auVar8[9] = auVar74[1];
                  auVar8[10] = auVar74[2];
                  auVar8[0xb] = auVar74[3];
                  auVar8[0xc] = auVar74[8];
                  auVar8[0xd] = auVar74[9];
                  auVar8[0xe] = auVar74[10];
                  auVar8[0xf] = auVar74[0xb];
                  auVar91._4_12_ = auVar8._4_12_;
                  auVar54._8_8_ = auVar8._8_8_;
                  iVar40 = iVar40 + 4;
                  pauVar29 = pauVar29 + 1;
                  uVar48 = uVar48 - 1;
                  bVar2 = auVar8 != (undefined1  [16])0x0 | bVar19;
                } while (uVar48 != 0);
                if ((bool)(auVar8 != (undefined1  [16])0x0 | bVar19)) {
                  unnamed_function_404(&uStack_50,iVar79);
                  uVar48 = uStack_48;
                  uVar27 = uStack_50._4_4_;
                  uVar78 = (undefined1 (*) [16])uStack_50;
                  uStack_50 = 0;
                  uStack_48 = 0;
                  if (*(char *)(iVar86 + 0x24) == '\x04') {
                    piVar32 = *(int **)(iVar86 + 0x1c);
                    piVar35 = piVar32;
                    if (piVar32 == (int *)0x0) {
                      piVar35 = (int *)0x1786ec;
                    }
                    if (piVar35[1] != 0) {
                      iVar40 = piVar35[1] * 0x30;
                      piVar35 = (int *)*piVar35;
                      do {
                        puVar46 = (ulonglong *)*piVar35;
                        iVar76 = (int)*(char *)((int)puVar46 + 0xb);
                        iVar77 = *(int *)((int)puVar46 + 4);
                        if (-1 < iVar76) {
                          iVar77 = iVar76;
                        }
                        if (iVar77 == 0xd) {
                          puVar45 = *(ulonglong **)puVar46;
                          if (-1 < iVar76) {
                            puVar45 = puVar46;
                          }
                          auVar68._8_8_ = auVar91._8_8_;
                          auVar68._0_8_ =
                               *puVar45 ^ 0x666e496572505f6d |
                               *(ulonglong *)((int)puVar45 + 5) ^ 0x7974696e69666e49;
                          auVar91._4_12_ = auVar68._4_12_;
                          if (auVar68._0_8_ == 0) {
                            uVar51 = *(undefined8 *)(piVar35 + 2);
                            if ((char)piVar35[0xb] != '\x01') {
                              uVar51 = 0x7ff8000000000000;
                            }
                            auVar70._8_8_ = auVar68._8_8_;
                            auVar70._0_8_ = uVar51;
                            auVar72._4_12_ = auVar70._4_12_;
                            goto code_r0x80301198;
                          }
                        }
                        auVar54._8_8_ = auVar91._8_8_;
                        piVar35 = piVar35 + 0xc;
                        iVar40 = iVar40 + -0x30;
                      } while (iVar40 != 0);
                    }
                  }
                  puVar49 = (undefined8 *)unnamed_function_2521();
                  uVar51 = *puVar49;
                  if (*(char *)((int)puVar49 + 0x24) != '\x01') {
                    uVar51 = 0x7ff8000000000000;
                  }
                  auVar69._8_8_ = auVar54._8_8_;
                  auVar69._0_8_ = uVar51;
                  auVar72._4_12_ = auVar69._4_12_;
                  if (*(char *)(iVar86 + 0x24) == '\x04') {
                    piVar32 = *(int **)(iVar86 + 0x1c);
code_r0x80301198:
                    if (piVar32 == (int *)0x0) {
                      piVar32 = (int *)0x1786ec;
                    }
                    if (piVar32[1] != 0) {
                      iVar86 = piVar32[1] * 0x30;
                      piVar32 = (int *)*piVar32;
                      do {
                        puVar46 = (ulonglong *)*piVar32;
                        iVar77 = (int)*(char *)((int)puVar46 + 0xb);
                        iVar40 = *(int *)((int)puVar46 + 4);
                        if (-1 < iVar77) {
                          iVar40 = iVar77;
                        }
                        if (iVar40 == 0xe) {
                          puVar45 = *(ulonglong **)puVar46;
                          if (-1 < iVar77) {
                            puVar45 = puVar46;
                          }
                          auVar71._8_8_ = auVar72._8_8_;
                          auVar71._0_8_ =
                               *puVar45 ^ 0x6e4974736f505f6d |
                               *(ulonglong *)((int)puVar45 + 6) ^ 0x7974696e69666e49;
                          auVar72._4_12_ = auVar71._4_12_;
                          if (auVar71._0_8_ == 0) {
                            auVar72._0_4_ = piVar32 + 2;
                            goto code_r0x8030122c;
                          }
                        }
                        piVar32 = piVar32 + 0xc;
                        iVar86 = iVar86 + -0x30;
                      } while (iVar86 != 0);
                    }
                  }
                  uVar33 = unnamed_function_2521();
                  auVar72._0_4_ = (int *)uVar33;
code_r0x8030122c:
                  auVar73._8_8_ = auVar72._8_8_;
                  auVar73._0_8_ = *auVar72._0_4_;
                  auVar91._4_12_ = auVar73._4_12_;
                  cVar1 = *(char *)((int)auVar72._0_4_ + 0x24);
                  puVar34 = (undefined4 *)export::_Znwm(0x60);
                  *(undefined8 *)(puVar34 + 0x10) = 0;
                  *(undefined1 (*) [16])(puVar34 + 0x14) = ZEXT816(0);
                  *puVar34 = 0x17b300;
                  *(undefined8 *)(puVar34 + 1) = 0;
                  *(undefined8 *)(puVar34 + 0x12) = uVar51;
                  *(undefined8 *)(puVar34 + 10) = 0;
                  puVar34[9] = uVar48;
                  puVar34[8] = uVar27;
                  puVar34[7] = uVar78;
                  puVar34[6] = uVar81;
                  puVar34[5] = iVar79 >> 2;
                  puVar34[4] = iVar85;
                  *(undefined1 (*) [16])(puVar34 + 0xc) = ZEXT816(0);
                  puVar34[0x10] = 4;
                  *(undefined1 *)(puVar34 + 0x11) = 1;
                  if (cVar1 != '\x01') {
                    auVar73._0_8_ = 0x7ff8000000000000;
                  }
                  *(undefined8 *)(puVar34 + 0x14) = auVar73._0_8_;
                  auVar74._8_8_ = 0;
                  auVar74._4_4_ = (uint)((ulonglong)auVar73._0_8_ >> 0x20);
                  puVar83 = puVar34 + 4;
                  pauVar43 = (undefined1 (*) [16])uStack_50;
                  goto code_r0x803012f1;
                }
                unnamed_function_14769(iVar85);
                puVar83 = (undefined4 *)0x0;
                puVar34 = (undefined4 *)0x0;
code_r0x803012f9:
                uStack_50 = uStack_50 & 0xffffffff;
                unnamed_function_14769(pauVar43);
              }
              if (iVar80 != 0) {
                unnamed_function_14769(iVar80);
              }
              piVar32 = uStack_58._4_4_;
              uStack_58 = CONCAT44(puVar34,puVar83);
              if (piVar32 != (int *)0x0) {
                iVar86 = piVar32[1];
                piVar32[1] = iVar86 + -1;
                if (iVar86 == 0) {
                  (**(code **)((ulonglong)*(uint *)(*piVar32 + 8) * 4))(piVar32);
                  iVar86 = piVar32[2];
                  if ((iVar86 == 0) || (piVar32[2] = iVar86 + -1, iVar86 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
                  }
                }
                puVar83 = (undefined4 *)uStack_58;
              }
              if (puVar83 != (undefined4 *)0x0) {
                iVar86 = **(int **)(iVar31 + 0x20) + uVar28 * 0x28;
                if (*(char *)(iVar86 + 0x24) == '\x04') {
                  piVar32 = *(int **)(iVar86 + 0x1c);
                  if (piVar32 == (int *)0x0) {
                    piVar32 = (int *)0x1786ec;
                  }
                  if (piVar32[1] != 0) {
                    iVar86 = piVar32[1] * 0x30;
                    piVar32 = (int *)*piVar32;
                    do {
                      piVar35 = (int *)*piVar32;
                      iVar80 = (int)*(char *)((int)piVar35 + 0xb);
                      iVar85 = piVar35[1];
                      if (-1 < iVar80) {
                        iVar85 = iVar80;
                      }
                      if (iVar85 == 6) {
                        piVar30 = (int *)*piVar35;
                        if (-1 < iVar80) {
                          piVar30 = piVar35;
                        }
                        if (*piVar30 == 0x61505f6d && (short)piVar30[1] == 0x6874) {
                          pdVar36 = (double *)(piVar32 + 2);
                          goto code_r0x80301434;
                        }
                      }
                      piVar32 = piVar32 + 0xc;
                      iVar86 = iVar86 + -0x30;
                    } while (iVar86 != 0);
                  }
                }
                pdVar36 = (double *)unnamed_function_2521();
code_r0x80301434:
                cVar1 = *(char *)((int)pdVar36 + 0x24);
                auVar107._8_8_ = auVar74._8_8_;
                if (cVar1 == '\x01') {
                  auVar108._0_8_ = *pdVar36;
                  auVar108._8_8_ = auVar107._8_8_;
                  auVar74._4_12_ = auVar108._4_12_;
                  unnamed_function_3044(&uStack_50,auVar108._0_8_);
                }
                else if (cVar1 == '\x02') {
                  puVar46 = *(ulonglong **)((int)pdVar36 + 0x14);
                  if (puVar46 == (ulonglong *)0x0) {
                    puVar46 = (ulonglong *)0x1786f8;
                  }
                  if (*(char *)((int)puVar46 + 0xb) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&uStack_50,(int)*puVar46,*(undefined4 *)((int)puVar46 + 4));
                  }
                  else {
                    uStack_48 = (uint)puVar46[1];
                    auVar107._0_8_ = *puVar46;
                    auVar74._4_12_ = auVar107._4_12_;
                    uStack_50 = auVar107._0_8_;
                  }
                }
                else {
                  auVar10._12_4_ = 0;
                  auVar10._0_12_ = auVar74._4_12_;
                  auVar109 = auVar10 << 0x20;
                  if (cVar1 == '\0') {
                    auVar109._4_12_ = auVar74._4_12_;
                    auVar109._0_4_ = 9;
                  }
                  iVar86 = auVar109._0_4_;
                  uStack_48 = CONCAT13(auVar109[0],(undefined3)uStack_48);
                  if (iVar86 != 0) {
                    uVar78 = 0x174302;
                    if (cVar1 == '\0') {
                      uVar78 = 0x146b98;
                    }
                    auVar109._0_4_ = uVar78;
                    memory_copy(0,0,iVar86,uVar78,&uStack_50);
                  }
                  auVar74._4_12_ = auVar109._4_12_;
                  *(undefined1 *)((int)&uStack_50 + iVar86) = 0;
                }
                uStack_80 = CONCAT44(uStack_80._4_4_,&uStack_50);
                ppplStack_74 = (longlong ***)(piVar50 + 6);
                unnamed_function_2435(&uStack_68,&ppplStack_74,&uStack_50,&uStack_80);
                if (uStack_58._4_4_ != (int *)0x0) {
                  *(int *)((int)uStack_58._4_4_ + 4) = *(int *)((int)uStack_58._4_4_ + 4) + 1;
                }
                *(undefined4 **)((int)(ulonglong *)uStack_68 + 0x1c) = (undefined4 *)uStack_58;
                piVar32 = *(int **)((int)(ulonglong *)uStack_68 + 0x20);
                *(int **)((int)(ulonglong *)uStack_68 + 0x20) = uStack_58._4_4_;
                if ((piVar32 != (int *)0x0) &&
                   (iVar86 = piVar32[1], piVar32[1] = iVar86 + -1, iVar86 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar32 + 8) * 4))(piVar32);
                  iVar86 = piVar32[2];
                  if ((iVar86 == 0) || (piVar32[2] = iVar86 + -1, iVar86 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
                  }
                }
                if ((int)uStack_48 < 0) {
                  unnamed_function_14769((undefined1 (*) [16])uStack_50);
                }
                bVar24 = true;
              }
              uVar28 = uVar28 + 1;
            } while (*(char *)(iVar31 + 0x24) == '\x05');
          }
          if (*(char *)(iStack_24 + 0x24) == '\x04') {
            piVar32 = *(int **)(iStack_24 + 0x1c);
            if (piVar32 == (int *)0x0) {
              piVar32 = (int *)0x1786ec;
            }
            if (piVar32[1] != 0) {
              iVar31 = piVar32[1] * 0x30;
              piVar32 = (int *)*piVar32;
              do {
                pauVar43 = (undefined1 (*) [16])*piVar32;
                iVar85 = (int)(char)(*pauVar43)[0xb];
                iVar86 = *(int *)(*pauVar43 + 4);
                if (-1 < iVar85) {
                  iVar86 = iVar85;
                }
                auVar110._4_12_ = auVar74._4_12_;
                auVar110._0_4_ = 0x10;
                if (iVar86 == 0x10) {
                  pauVar29 = *(undefined1 (**) [16])*pauVar43;
                  if (-1 < iVar85) {
                    pauVar29 = pauVar43;
                  }
                  auVar110._8_8_ = 0x7365767275436e6f;
                  auVar110._0_8_ = 0x697461746f525f6d;
                  auVar74 = i8x16_eq(auVar110,*pauVar29);
                  iVar86 = i8x16_all_true(auVar74);
                  if (iVar86 != 0) {
                    auVar74._4_12_ = auVar110._4_12_;
                    piVar32 = piVar32 + 2;
                    goto code_r0x8030164f;
                  }
                }
                auVar74._4_12_ = auVar110._4_12_;
                piVar32 = piVar32 + 0xc;
                iVar31 = iVar31 + -0x30;
              } while (iVar31 != 0);
            }
          }
          piVar32 = (int *)unnamed_function_2521();
code_r0x8030164f:
          iVar31 = unnamed_function_2524(piVar32);
          if (*(char *)(iVar31 + 0x24) == '\x05') {
            uVar28 = 0;
            do {
              piVar32 = *(int **)(iVar31 + 0x20);
              if ((piVar32 == (int *)0x0) || ((uint)piVar32[1] <= uVar28)) break;
              iVar86 = uVar28 * 0x28 + *piVar32;
              if (*(char *)(iVar86 + 0x24) == '\x04') {
                piVar32 = *(int **)(iVar86 + 0x1c);
                if (piVar32 == (int *)0x0) {
                  piVar32 = (int *)0x1786ec;
                }
                if (piVar32[1] != 0) {
                  iVar86 = piVar32[1] * 0x30;
                  piVar32 = (int *)*piVar32;
                  do {
                    piVar35 = (int *)*piVar32;
                    iVar80 = (int)*(char *)((int)piVar35 + 0xb);
                    iVar85 = piVar35[1];
                    if (-1 < iVar80) {
                      iVar85 = iVar80;
                    }
                    if (iVar85 == 5) {
                      piVar30 = (int *)*piVar35;
                      if (-1 < iVar80) {
                        piVar30 = piVar35;
                      }
                      if (*piVar30 == 0x76727563 && (char)piVar30[1] == 'e') {
                        piVar32 = piVar32 + 2;
                        goto code_r0x8030172b;
                      }
                    }
                    piVar32 = piVar32 + 0xc;
                    iVar86 = iVar86 + -0x30;
                  } while (iVar86 != 0);
                }
              }
              piVar32 = (int *)unnamed_function_2521();
code_r0x8030172b:
              unnamed_function_2436(&uStack_50,piVar32,4,0.004,0);
              if ((undefined1 (*) [16])uStack_50 != (undefined1 (*) [16])0x0) {
                *(undefined1 *)((int)(undefined1 (*) [16])uStack_50 + 0x34) = 1;
              }
              piVar32 = uStack_58._4_4_;
              uStack_58 = uStack_50;
              iVar86 = (int)(undefined1 (*) [16])uStack_50;
              if (piVar32 != (int *)0x0) {
                iVar86 = piVar32[1];
                piVar32[1] = iVar86 + -1;
                if (iVar86 == 0) {
                  (**(code **)((ulonglong)*(uint *)(*piVar32 + 8) * 4))(piVar32);
                  iVar86 = piVar32[2];
                  if ((iVar86 == 0) || (piVar32[2] = iVar86 + -1, iVar86 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
                  }
                }
                iVar86 = (int)(undefined4 *)uStack_58;
              }
              if (iVar86 != 0) {
                iVar86 = **(int **)(iVar31 + 0x20) + uVar28 * 0x28;
                if (*(char *)(iVar86 + 0x24) == '\x04') {
                  piVar32 = *(int **)(iVar86 + 0x1c);
                  if (piVar32 == (int *)0x0) {
                    piVar32 = (int *)0x1786ec;
                  }
                  if (piVar32[1] != 0) {
                    iVar86 = piVar32[1] * 0x30;
                    puVar83 = (undefined4 *)*piVar32;
                    do {
                      piVar32 = (int *)*puVar83;
                      iVar80 = (int)*(char *)((int)piVar32 + 0xb);
                      iVar85 = piVar32[1];
                      if (-1 < iVar80) {
                        iVar85 = iVar80;
                      }
                      if (iVar85 == 4) {
                        piVar35 = (int *)*piVar32;
                        if (-1 < iVar80) {
                          piVar35 = piVar32;
                        }
                        if (*piVar35 == 0x68746170) {
                          pdVar36 = (double *)(puVar83 + 2);
                          goto code_r0x8030185c;
                        }
                      }
                      puVar83 = puVar83 + 0xc;
                      iVar86 = iVar86 + -0x30;
                    } while (iVar86 != 0);
                  }
                }
                pdVar36 = (double *)unnamed_function_2521();
code_r0x8030185c:
                cVar1 = *(char *)((int)pdVar36 + 0x24);
                auVar111._8_8_ = auVar74._8_8_;
                if (cVar1 == '\x01') {
                  auVar112._0_8_ = *pdVar36;
                  auVar112._8_8_ = auVar111._8_8_;
                  auVar74._4_12_ = auVar112._4_12_;
                  unnamed_function_3044(&uStack_50,auVar112._0_8_);
                }
                else if (cVar1 == '\x02') {
                  puVar46 = *(ulonglong **)((int)pdVar36 + 0x14);
                  if (puVar46 == (ulonglong *)0x0) {
                    puVar46 = (ulonglong *)0x1786f8;
                  }
                  if (*(char *)((int)puVar46 + 0xb) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&uStack_50,(int)*puVar46,*(undefined4 *)((int)puVar46 + 4));
                  }
                  else {
                    uStack_48 = (uint)puVar46[1];
                    auVar111._0_8_ = *puVar46;
                    auVar74._4_12_ = auVar111._4_12_;
                    uStack_50 = auVar111._0_8_;
                  }
                }
                else {
                  auVar11._12_4_ = 0;
                  auVar11._0_12_ = auVar74._4_12_;
                  auVar113 = auVar11 << 0x20;
                  if (cVar1 == '\0') {
                    auVar113._4_12_ = auVar74._4_12_;
                    auVar113._0_4_ = 9;
                  }
                  iVar86 = auVar113._0_4_;
                  uStack_48 = CONCAT13(auVar113[0],(undefined3)uStack_48);
                  if (iVar86 != 0) {
                    uVar78 = 0x174302;
                    if (cVar1 == '\0') {
                      uVar78 = 0x146b98;
                    }
                    auVar113._0_4_ = uVar78;
                    memory_copy(0,0,iVar86,uVar78,&uStack_50);
                  }
                  auVar74._4_12_ = auVar113._4_12_;
                  *(undefined1 *)((int)&uStack_50 + iVar86) = 0;
                }
                uStack_80 = CONCAT44(uStack_80._4_4_,&uStack_50);
                ppplStack_74 = (longlong ***)(piVar50 + 6);
                unnamed_function_2435(&uStack_68,&ppplStack_74,&uStack_50,&uStack_80);
                if (uStack_58._4_4_ != (int *)0x0) {
                  *(int *)((int)uStack_58._4_4_ + 4) = *(int *)((int)uStack_58._4_4_ + 4) + 1;
                }
                *(undefined4 **)((int)(ulonglong *)uStack_68 + 0x1c) = (undefined4 *)uStack_58;
                piVar32 = *(int **)((int)(ulonglong *)uStack_68 + 0x20);
                *(int **)((int)(ulonglong *)uStack_68 + 0x20) = uStack_58._4_4_;
                if ((piVar32 != (int *)0x0) &&
                   (iVar86 = piVar32[1], piVar32[1] = iVar86 + -1, iVar86 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar32 + 8) * 4))(piVar32);
                  iVar86 = piVar32[2];
                  if ((iVar86 == 0) || (piVar32[2] = iVar86 + -1, iVar86 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
                  }
                }
                if ((int)uStack_48 < 0) {
                  unnamed_function_14769((undefined1 (*) [16])uStack_50);
                }
                bVar24 = true;
              }
              uVar28 = uVar28 + 1;
            } while (*(char *)(iVar31 + 0x24) == '\x05');
          }
          if (*(char *)(iStack_24 + 0x24) == '\x04') {
            piVar32 = *(int **)(iStack_24 + 0x1c);
            if (piVar32 == (int *)0x0) {
              piVar32 = (int *)0x1786ec;
            }
            if (piVar32[1] != 0) {
              iVar31 = piVar32[1] * 0x30;
              piVar32 = (int *)*piVar32;
              do {
                pauVar43 = (undefined1 (*) [16])*piVar32;
                iVar85 = (int)(char)(*pauVar43)[0xb];
                iVar86 = *(int *)(*pauVar43 + 4);
                if (-1 < iVar85) {
                  iVar86 = iVar85;
                }
                auVar114._4_12_ = auVar74._4_12_;
                auVar114._0_4_ = 0x10;
                if (iVar86 == 0x10) {
                  pauVar29 = *(undefined1 (**) [16])*pauVar43;
                  if (-1 < iVar85) {
                    pauVar29 = pauVar43;
                  }
                  auVar114._8_8_ = 0x7365767275436e6f;
                  auVar114._0_8_ = 0x697469736f505f6d;
                  auVar74 = i8x16_eq(auVar114,*pauVar29);
                  iVar86 = i8x16_all_true(auVar74);
                  if (iVar86 != 0) {
                    auVar74._4_12_ = auVar114._4_12_;
                    piVar32 = piVar32 + 2;
                    goto code_r0x80301a77;
                  }
                }
                auVar74._4_12_ = auVar114._4_12_;
                piVar32 = piVar32 + 0xc;
                iVar31 = iVar31 + -0x30;
              } while (iVar31 != 0);
            }
          }
          piVar32 = (int *)unnamed_function_2521();
code_r0x80301a77:
          iVar31 = unnamed_function_2524(piVar32);
          if (*(char *)(iVar31 + 0x24) == '\x05') {
            uVar28 = 0;
            do {
              piVar32 = *(int **)(iVar31 + 0x20);
              if ((piVar32 == (int *)0x0) || ((uint)piVar32[1] <= uVar28)) break;
              iVar86 = uVar28 * 0x28 + *piVar32;
              if (*(char *)(iVar86 + 0x24) == '\x04') {
                piVar32 = *(int **)(iVar86 + 0x1c);
                if (piVar32 == (int *)0x0) {
                  piVar32 = (int *)0x1786ec;
                }
                if (piVar32[1] != 0) {
                  iVar86 = piVar32[1] * 0x30;
                  piVar32 = (int *)*piVar32;
                  do {
                    piVar35 = (int *)*piVar32;
                    iVar80 = (int)*(char *)((int)piVar35 + 0xb);
                    iVar85 = piVar35[1];
                    if (-1 < iVar80) {
                      iVar85 = iVar80;
                    }
                    if (iVar85 == 5) {
                      piVar30 = (int *)*piVar35;
                      if (-1 < iVar80) {
                        piVar30 = piVar35;
                      }
                      if (*piVar30 == 0x76727563 && (char)piVar30[1] == 'e') {
                        piVar32 = piVar32 + 2;
                        goto code_r0x80301b53;
                      }
                    }
                    piVar32 = piVar32 + 0xc;
                    iVar86 = iVar86 + -0x30;
                  } while (iVar86 != 0);
                }
              }
              piVar32 = (int *)unnamed_function_2521();
code_r0x80301b53:
              unnamed_function_2436(&uStack_50,piVar32,3,0.005,0);
              piVar32 = uStack_58._4_4_;
              uStack_58 = uStack_50;
              iVar86 = (int)(undefined1 (*) [16])uStack_50;
              if (piVar32 != (int *)0x0) {
                iVar86 = piVar32[1];
                piVar32[1] = iVar86 + -1;
                if (iVar86 == 0) {
                  (**(code **)((ulonglong)*(uint *)(*piVar32 + 8) * 4))(piVar32);
                  iVar86 = piVar32[2];
                  if ((iVar86 == 0) || (piVar32[2] = iVar86 + -1, iVar86 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
                  }
                }
                iVar86 = (int)(undefined4 *)uStack_58;
              }
              if (iVar86 != 0) {
                iVar86 = **(int **)(iVar31 + 0x20) + uVar28 * 0x28;
                if (*(char *)(iVar86 + 0x24) == '\x04') {
                  piVar32 = *(int **)(iVar86 + 0x1c);
                  if (piVar32 == (int *)0x0) {
                    piVar32 = (int *)0x1786ec;
                  }
                  if (piVar32[1] != 0) {
                    iVar86 = piVar32[1] * 0x30;
                    puVar83 = (undefined4 *)*piVar32;
                    do {
                      piVar32 = (int *)*puVar83;
                      iVar80 = (int)*(char *)((int)piVar32 + 0xb);
                      iVar85 = piVar32[1];
                      if (-1 < iVar80) {
                        iVar85 = iVar80;
                      }
                      if (iVar85 == 4) {
                        piVar35 = (int *)*piVar32;
                        if (-1 < iVar80) {
                          piVar35 = piVar32;
                        }
                        if (*piVar35 == 0x68746170) {
                          pdVar36 = (double *)(puVar83 + 2);
                          goto code_r0x80301c78;
                        }
                      }
                      puVar83 = puVar83 + 0xc;
                      iVar86 = iVar86 + -0x30;
                    } while (iVar86 != 0);
                  }
                }
                pdVar36 = (double *)unnamed_function_2521();
code_r0x80301c78:
                cVar1 = *(char *)((int)pdVar36 + 0x24);
                auVar115._8_8_ = auVar74._8_8_;
                if (cVar1 == '\x01') {
                  auVar116._0_8_ = *pdVar36;
                  auVar116._8_8_ = auVar115._8_8_;
                  auVar74._4_12_ = auVar116._4_12_;
                  unnamed_function_3044(&uStack_50,auVar116._0_8_);
                }
                else if (cVar1 == '\x02') {
                  puVar46 = *(ulonglong **)((int)pdVar36 + 0x14);
                  if (puVar46 == (ulonglong *)0x0) {
                    puVar46 = (ulonglong *)0x1786f8;
                  }
                  if (*(char *)((int)puVar46 + 0xb) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&uStack_50,(int)*puVar46,*(undefined4 *)((int)puVar46 + 4));
                  }
                  else {
                    uStack_48 = (uint)puVar46[1];
                    auVar115._0_8_ = *puVar46;
                    auVar74._4_12_ = auVar115._4_12_;
                    uStack_50 = auVar115._0_8_;
                  }
                }
                else {
                  auVar12._12_4_ = 0;
                  auVar12._0_12_ = auVar74._4_12_;
                  auVar117 = auVar12 << 0x20;
                  if (cVar1 == '\0') {
                    auVar117._4_12_ = auVar74._4_12_;
                    auVar117._0_4_ = 9;
                  }
                  iVar86 = auVar117._0_4_;
                  uStack_48 = CONCAT13(auVar117[0],(undefined3)uStack_48);
                  if (iVar86 != 0) {
                    uVar78 = 0x174302;
                    if (cVar1 == '\0') {
                      uVar78 = 0x146b98;
                    }
                    auVar117._0_4_ = uVar78;
                    memory_copy(0,0,iVar86,uVar78,&uStack_50);
                  }
                  auVar74._4_12_ = auVar117._4_12_;
                  *(undefined1 *)((int)&uStack_50 + iVar86) = 0;
                }
                uStack_80 = CONCAT44(uStack_80._4_4_,&uStack_50);
                ppplStack_74 = (longlong ***)(piVar50 + 6);
                unnamed_function_2435(&uStack_68,&ppplStack_74,&uStack_50,&uStack_80);
                if (uStack_58._4_4_ != (int *)0x0) {
                  *(int *)((int)uStack_58._4_4_ + 4) = *(int *)((int)uStack_58._4_4_ + 4) + 1;
                }
                *(undefined4 **)((int)(ulonglong *)uStack_68 + 0x14) = (undefined4 *)uStack_58;
                piVar32 = *(int **)((int)(ulonglong *)uStack_68 + 0x18);
                *(int **)((int)(ulonglong *)uStack_68 + 0x18) = uStack_58._4_4_;
                if ((piVar32 != (int *)0x0) &&
                   (iVar86 = piVar32[1], piVar32[1] = iVar86 + -1, iVar86 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar32 + 8) * 4))(piVar32);
                  iVar86 = piVar32[2];
                  if ((iVar86 == 0) || (piVar32[2] = iVar86 + -1, iVar86 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
                  }
                }
                if ((int)uStack_48 < 0) {
                  unnamed_function_14769((undefined1 (*) [16])uStack_50);
                }
                bVar24 = true;
              }
              uVar28 = uVar28 + 1;
            } while (*(char *)(iVar31 + 0x24) == '\x05');
          }
          if (*(char *)(iStack_24 + 0x24) == '\x04') {
            piVar32 = *(int **)(iStack_24 + 0x1c);
            if (piVar32 == (int *)0x0) {
              piVar32 = (int *)0x1786ec;
            }
            if (piVar32[1] != 0) {
              iVar31 = piVar32[1] * 0x30;
              piVar32 = (int *)*piVar32;
              do {
                plVar44 = (longlong *)*piVar32;
                iVar85 = (int)*(char *)((int)plVar44 + 0xb);
                iVar86 = *(int *)((int)plVar44 + 4);
                if (-1 < iVar85) {
                  iVar86 = iVar85;
                }
                if (iVar86 == 0xd) {
                  plVar39 = *(longlong **)plVar44;
                  if (-1 < iVar85) {
                    plVar39 = plVar44;
                  }
                  auVar118._8_8_ = auVar74._8_8_;
                  auVar118._0_8_ = *(ulonglong *)((int)plVar39 + 5) ^ 0x736576727543656c;
                  auVar74._4_12_ = auVar118._4_12_;
                  if (*plVar39 == 0x43656c6163535f6d && auVar118._0_8_ == 0) {
                    piVar32 = piVar32 + 2;
                    goto code_r0x80301ea0;
                  }
                }
                piVar32 = piVar32 + 0xc;
                iVar31 = iVar31 + -0x30;
              } while (iVar31 != 0);
            }
          }
          piVar32 = (int *)unnamed_function_2521();
code_r0x80301ea0:
          iVar31 = unnamed_function_2524(piVar32);
          if (*(char *)(iVar31 + 0x24) == '\x05') {
            uVar28 = 0;
            do {
              piVar32 = *(int **)(iVar31 + 0x20);
              if ((piVar32 == (int *)0x0) || ((uint)piVar32[1] <= uVar28)) break;
              iVar86 = uVar28 * 0x28 + *piVar32;
              if (*(char *)(iVar86 + 0x24) == '\x04') {
                piVar32 = *(int **)(iVar86 + 0x1c);
                if (piVar32 == (int *)0x0) {
                  piVar32 = (int *)0x1786ec;
                }
                if (piVar32[1] != 0) {
                  iVar86 = piVar32[1] * 0x30;
                  piVar32 = (int *)*piVar32;
                  do {
                    piVar35 = (int *)*piVar32;
                    iVar80 = (int)*(char *)((int)piVar35 + 0xb);
                    iVar85 = piVar35[1];
                    if (-1 < iVar80) {
                      iVar85 = iVar80;
                    }
                    if (iVar85 == 5) {
                      piVar30 = (int *)*piVar35;
                      if (-1 < iVar80) {
                        piVar30 = piVar35;
                      }
                      if (*piVar30 == 0x76727563 && (char)piVar30[1] == 'e') {
                        piVar32 = piVar32 + 2;
                        goto code_r0x80301f7c;
                      }
                    }
                    piVar32 = piVar32 + 0xc;
                    iVar86 = iVar86 + -0x30;
                  } while (iVar86 != 0);
                }
              }
              piVar32 = (int *)unnamed_function_2521();
code_r0x80301f7c:
              unnamed_function_2436(&uStack_50,piVar32,3,0.002,1);
              piVar32 = uStack_58._4_4_;
              uStack_58 = uStack_50;
              iVar86 = (int)(undefined1 (*) [16])uStack_50;
              if (piVar32 != (int *)0x0) {
                iVar86 = piVar32[1];
                piVar32[1] = iVar86 + -1;
                if (iVar86 == 0) {
                  (**(code **)((ulonglong)*(uint *)(*piVar32 + 8) * 4))(piVar32);
                  iVar86 = piVar32[2];
                  if ((iVar86 == 0) || (piVar32[2] = iVar86 + -1, iVar86 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
                  }
                }
                iVar86 = (int)(undefined4 *)uStack_58;
              }
              if (iVar86 != 0) {
                iVar86 = **(int **)(iVar31 + 0x20) + uVar28 * 0x28;
                if (*(char *)(iVar86 + 0x24) == '\x04') {
                  piVar32 = *(int **)(iVar86 + 0x1c);
                  if (piVar32 == (int *)0x0) {
                    piVar32 = (int *)0x1786ec;
                  }
                  if (piVar32[1] != 0) {
                    iVar86 = piVar32[1] * 0x30;
                    puVar83 = (undefined4 *)*piVar32;
                    do {
                      piVar32 = (int *)*puVar83;
                      iVar80 = (int)*(char *)((int)piVar32 + 0xb);
                      iVar85 = piVar32[1];
                      if (-1 < iVar80) {
                        iVar85 = iVar80;
                      }
                      if (iVar85 == 4) {
                        piVar35 = (int *)*piVar32;
                        if (-1 < iVar80) {
                          piVar35 = piVar32;
                        }
                        if (*piVar35 == 0x68746170) {
                          pdVar36 = (double *)(puVar83 + 2);
                          goto code_r0x803020a1;
                        }
                      }
                      puVar83 = puVar83 + 0xc;
                      iVar86 = iVar86 + -0x30;
                    } while (iVar86 != 0);
                  }
                }
                pdVar36 = (double *)unnamed_function_2521();
code_r0x803020a1:
                cVar1 = *(char *)((int)pdVar36 + 0x24);
                auVar119._8_8_ = auVar74._8_8_;
                if (cVar1 == '\x01') {
                  auVar120._0_8_ = *pdVar36;
                  auVar120._8_8_ = auVar119._8_8_;
                  auVar74._4_12_ = auVar120._4_12_;
                  unnamed_function_3044(&uStack_50,auVar120._0_8_);
                }
                else if (cVar1 == '\x02') {
                  puVar46 = *(ulonglong **)((int)pdVar36 + 0x14);
                  if (puVar46 == (ulonglong *)0x0) {
                    puVar46 = (ulonglong *)0x1786f8;
                  }
                  if (*(char *)((int)puVar46 + 0xb) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&uStack_50,(int)*puVar46,*(undefined4 *)((int)puVar46 + 4));
                  }
                  else {
                    uStack_48 = (uint)puVar46[1];
                    auVar119._0_8_ = *puVar46;
                    auVar74._4_12_ = auVar119._4_12_;
                    uStack_50 = auVar119._0_8_;
                  }
                }
                else {
                  auVar13._12_4_ = 0;
                  auVar13._0_12_ = auVar74._4_12_;
                  auVar121 = auVar13 << 0x20;
                  if (cVar1 == '\0') {
                    auVar121._4_12_ = auVar74._4_12_;
                    auVar121._0_4_ = 9;
                  }
                  iVar86 = auVar121._0_4_;
                  uStack_48 = CONCAT13(auVar121[0],(undefined3)uStack_48);
                  if (iVar86 != 0) {
                    uVar78 = 0x174302;
                    if (cVar1 == '\0') {
                      uVar78 = 0x146b98;
                    }
                    auVar121._0_4_ = uVar78;
                    memory_copy(0,0,iVar86,uVar78,&uStack_50);
                  }
                  auVar74._4_12_ = auVar121._4_12_;
                  *(undefined1 *)((int)&uStack_50 + iVar86) = 0;
                }
                uStack_80 = CONCAT44(uStack_80._4_4_,&uStack_50);
                ppplStack_74 = (longlong ***)(piVar50 + 6);
                unnamed_function_2435(&uStack_68,&ppplStack_74,&uStack_50,&uStack_80);
                if (uStack_58._4_4_ != (int *)0x0) {
                  *(int *)((int)uStack_58._4_4_ + 4) = *(int *)((int)uStack_58._4_4_ + 4) + 1;
                }
                *(undefined4 **)((int)(ulonglong *)uStack_68 + 0x24) = (undefined4 *)uStack_58;
                piVar32 = *(int **)((int)(ulonglong *)uStack_68 + 0x28);
                *(int **)((int)(ulonglong *)uStack_68 + 0x28) = uStack_58._4_4_;
                if ((piVar32 != (int *)0x0) &&
                   (iVar86 = piVar32[1], piVar32[1] = iVar86 + -1, iVar86 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar32 + 8) * 4))(piVar32);
                  iVar86 = piVar32[2];
                  if ((iVar86 == 0) || (piVar32[2] = iVar86 + -1, iVar86 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
                  }
                }
                if ((int)uStack_48 < 0) {
                  unnamed_function_14769((undefined1 (*) [16])uStack_50);
                }
                bVar24 = true;
              }
              uVar28 = uVar28 + 1;
            } while (*(char *)(iVar31 + 0x24) == '\x05');
          }
          piVar32 = (int *)0x0;
          uVar28 = 0;
          if (*(char *)(iStack_24 + 0x24) == '\x04') {
            piVar35 = *(int **)(iStack_24 + 0x1c);
            if (piVar35 == (int *)0x0) {
              piVar35 = (int *)0x1786ec;
            }
            if (piVar35[1] != 0) {
              iVar31 = piVar35[1] * 0x30;
              piVar35 = (int *)*piVar35;
              do {
                plVar44 = (longlong *)*piVar35;
                iVar85 = (int)*(char *)((int)plVar44 + 0xb);
                iVar86 = *(int *)((int)plVar44 + 4);
                if (-1 < iVar85) {
                  iVar86 = iVar85;
                }
                if (iVar86 == 0xd) {
                  plVar39 = *(longlong **)plVar44;
                  if (-1 < iVar85) {
                    plVar39 = plVar44;
                  }
                  auVar122._8_8_ = auVar74._8_8_;
                  auVar122._0_8_ = *(ulonglong *)((int)plVar39 + 5) ^ 0x7365767275437461;
                  auVar74._4_12_ = auVar122._4_12_;
                  if (*plVar39 == 0x4374616f6c465f6d && auVar122._0_8_ == 0) {
                    piVar35 = piVar35 + 2;
                    goto code_r0x803022d1;
                  }
                }
                piVar35 = piVar35 + 0xc;
                iVar31 = iVar31 + -0x30;
              } while (iVar31 != 0);
            }
          }
          piVar35 = (int *)unnamed_function_2521();
code_r0x803022d1:
          iVar31 = unnamed_function_2524(piVar35);
          if (*(char *)(iVar31 + 0x24) == '\x05') {
            uVar48 = 0;
            do {
              piVar35 = *(int **)(iVar31 + 0x20);
              if ((piVar35 == (int *)0x0) || ((uint)piVar35[1] <= uVar48)) break;
              iVar86 = *piVar35 + uVar48 * 0x28;
              if (*(char *)(iVar86 + 0x24) == '\x04') {
                piVar35 = *(int **)(iVar86 + 0x1c);
                if (piVar35 == (int *)0x0) {
                  piVar35 = (int *)0x1786ec;
                }
                if (piVar35[1] != 0) {
                  iVar85 = piVar35[1] * 0x30;
                  piVar35 = (int *)*piVar35;
                  do {
                    piVar30 = (int *)*piVar35;
                    iVar79 = (int)*(char *)((int)piVar30 + 0xb);
                    iVar80 = piVar30[1];
                    if (-1 < iVar79) {
                      iVar80 = iVar79;
                    }
                    if (iVar80 == 7) {
                      piVar84 = (int *)*piVar30;
                      if (-1 < iVar79) {
                        piVar84 = piVar30;
                      }
                      if (*piVar84 == 0x73616c63 && *(int *)((int)piVar84 + 3) == 0x44497373) {
                        piVar35 = piVar35 + 2;
                        goto code_r0x803023b2;
                      }
                    }
                    piVar35 = piVar35 + 0xc;
                    iVar85 = iVar85 + -0x30;
                  } while (iVar85 != 0);
                }
              }
              piVar35 = (int *)unnamed_function_2521();
code_r0x803023b2:
              if ((char)piVar35[9] == '\x01') {
                auVar123._4_12_ = auVar74._4_12_;
                auVar123._0_4_ = 4;
                if (*(char *)(iVar86 + 0x24) == '\x04') {
                  piVar35 = *(int **)(iVar86 + 0x1c);
                  auVar123._0_4_ = 0x1786ec;
                  if (piVar35 == (int *)0x0) {
                    piVar35 = (int *)0x1786ec;
                  }
                  if (piVar35[1] != 0) {
                    auVar123._0_4_ = 0x30;
                    iVar85 = piVar35[1] * 0x30;
                    piVar35 = (int *)*piVar35;
                    do {
                      piVar30 = (int *)*piVar35;
                      iVar79 = (int)*(char *)((int)piVar30 + 0xb);
                      iVar80 = piVar30[1];
                      if (-1 < iVar79) {
                        iVar80 = iVar79;
                      }
                      if (iVar80 == 7) {
                        piVar84 = (int *)*piVar30;
                        if (-1 < iVar79) {
                          piVar84 = piVar30;
                        }
                        if (*piVar84 == 0x73616c63 && *(int *)((int)piVar84 + 3) == 0x44497373) {
                          auVar123._0_4_ = 8;
                          pdVar36 = (double *)(piVar35 + 2);
                          goto code_r0x80302459;
                        }
                      }
                      piVar35 = piVar35 + 0xc;
                      auVar123._0_4_ = 0x30;
                      iVar85 = iVar85 + -0x30;
                    } while (iVar85 != 0);
                  }
                }
                pdVar36 = (double *)unnamed_function_2521();
code_r0x80302459:
                auVar124._8_8_ = auVar123._8_8_;
                auVar124._0_8_ = 0x4035000000000000;
                auVar74._4_12_ = auVar124._4_12_;
                if (*pdVar36 == 21.0) {
                  if (*(char *)(iVar86 + 0x24) == '\x04') {
                    piVar35 = *(int **)(iVar86 + 0x1c);
                    if (piVar35 == (int *)0x0) {
                      piVar35 = (int *)0x1786ec;
                    }
                    if (piVar35[1] != 0) {
                      iVar85 = piVar35[1] * 0x30;
                      piVar35 = (int *)*piVar35;
                      do {
                        piVar30 = (int *)*piVar35;
                        iVar79 = (int)*(char *)((int)piVar30 + 0xb);
                        iVar80 = piVar30[1];
                        if (-1 < iVar79) {
                          iVar80 = iVar79;
                        }
                        if (iVar80 == 5) {
                          piVar84 = (int *)*piVar30;
                          if (-1 < iVar79) {
                            piVar84 = piVar30;
                          }
                          if (*piVar84 == 0x76727563 && (char)piVar84[1] == 'e') {
                            piVar35 = piVar35 + 2;
                            goto code_r0x80302509;
                          }
                        }
                        piVar35 = piVar35 + 0xc;
                        iVar85 = iVar85 + -0x30;
                      } while (iVar85 != 0);
                    }
                  }
                  piVar35 = (int *)unnamed_function_2521();
code_r0x80302509:
                  unnamed_function_2436(&uStack_50,piVar35,1,0.001,0);
                  piVar35 = uStack_58._4_4_;
                  uStack_58 = uStack_50;
                  iVar85 = (int)(undefined1 (*) [16])uStack_50;
                  if (piVar35 != (int *)0x0) {
                    iVar85 = piVar35[1];
                    piVar35[1] = iVar85 + -1;
                    if (iVar85 == 0) {
                      (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
                      iVar85 = piVar35[2];
                      if ((iVar85 == 0) || (piVar35[2] = iVar85 + -1, iVar85 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
                      }
                    }
                    iVar85 = (int)(undefined4 *)uStack_58;
                  }
                  if (iVar85 != 0) {
                    auVar141._4_12_ = auVar74._4_12_;
                    if (*(char *)(iVar86 + 0x24) == '\x04') {
                      piVar35 = *(int **)(iVar86 + 0x1c);
                      if (piVar35 == (int *)0x0) {
                        piVar35 = (int *)0x1786ec;
                      }
                      if (piVar35[1] != 0) {
                        iVar85 = piVar35[1] * 0x30;
                        piVar35 = (int *)*piVar35;
                        do {
                          plVar44 = (longlong *)*piVar35;
                          iVar79 = (int)*(char *)((int)plVar44 + 0xb);
                          iVar80 = *(int *)((int)plVar44 + 4);
                          if (-1 < iVar79) {
                            iVar80 = iVar79;
                          }
                          if (iVar80 == 9) {
                            plVar39 = *(longlong **)plVar44;
                            if (-1 < iVar79) {
                              plVar39 = plVar44;
                            }
                            auVar125._8_8_ = auVar141._8_8_;
                            auVar125._0_8_ = (ulonglong)*(byte *)(plVar39 + 1) ^ 0x65;
                            auVar141._4_12_ = auVar125._4_12_;
                            if (*plVar39 == 0x7475626972747461 && auVar125._0_8_ == 0) {
                              pdVar36 = (double *)(piVar35 + 2);
                              goto code_r0x8030263b;
                            }
                          }
                          piVar35 = piVar35 + 0xc;
                          iVar85 = iVar85 + -0x30;
                        } while (iVar85 != 0);
                      }
                    }
                    pdVar36 = (double *)unnamed_function_2521();
code_r0x8030263b:
                    cVar1 = *(char *)((int)pdVar36 + 0x24);
                    if (cVar1 == '\0') {
code_r0x80302833:
                      piVar35 = (int *)unnamed_function_1902(&uStack_68);
                      puVar45 = (ulonglong *)*piVar35;
                    }
                    else {
                      if (cVar1 != '\x01') {
                        if (cVar1 != '\x02') goto code_r0x80302691;
                        iVar85 = *(int *)((int)pdVar36 + 0x14);
                        if (iVar85 != 0) {
                          iVar80 = *(int *)(iVar85 + 4);
                          if (-1 < *(char *)(iVar85 + 0xb)) {
                            iVar80 = (int)*(char *)(iVar85 + 0xb);
                          }
                          if (iVar80 != 0) goto code_r0x80302691;
                        }
                        goto code_r0x80302833;
                      }
                      auVar65._0_8_ = *pdVar36;
                      auVar126._8_8_ = auVar141._8_8_;
                      auVar126._0_8_ = auVar65._0_8_;
                      auVar141._4_12_ = auVar126._4_12_;
                      if (auVar65._0_8_ <= 0.0 && 0.0 <= auVar65._0_8_) goto code_r0x80302833;
code_r0x80302691:
                      if (*(char *)(iVar86 + 0x24) == '\x04') {
                        piVar35 = *(int **)(iVar86 + 0x1c);
                        if (piVar35 == (int *)0x0) {
                          piVar35 = (int *)0x1786ec;
                        }
                        if (piVar35[1] != 0) {
                          iVar85 = piVar35[1] * 0x30;
                          piVar35 = (int *)*piVar35;
                          do {
                            plVar44 = (longlong *)*piVar35;
                            iVar79 = (int)*(char *)((int)plVar44 + 0xb);
                            iVar80 = *(int *)((int)plVar44 + 4);
                            if (-1 < iVar79) {
                              iVar80 = iVar79;
                            }
                            if (iVar80 == 9) {
                              plVar39 = *(longlong **)plVar44;
                              if (-1 < iVar79) {
                                plVar39 = plVar44;
                              }
                              auVar127._8_8_ = auVar141._8_8_;
                              auVar127._0_8_ = (ulonglong)*(byte *)(plVar39 + 1) ^ 0x65;
                              auVar141._4_12_ = auVar127._4_12_;
                              if (*plVar39 == 0x7475626972747461 && auVar127._0_8_ == 0) {
                                piVar35 = piVar35 + 2;
                                goto code_r0x8030272c;
                              }
                            }
                            piVar35 = piVar35 + 0xc;
                            iVar85 = iVar85 + -0x30;
                          } while (iVar85 != 0);
                        }
                      }
                      piVar35 = (int *)unnamed_function_2521();
code_r0x8030272c:
                      if ((char)piVar35[9] != '\x02') goto code_r0x80302833;
                      if (*(char *)(iVar86 + 0x24) == '\x04') {
                        piVar35 = *(int **)(iVar86 + 0x1c);
                        if (piVar35 == (int *)0x0) {
                          piVar35 = (int *)0x1786ec;
                        }
                        if (piVar35[1] != 0) {
                          iVar85 = piVar35[1] * 0x30;
                          piVar35 = (int *)*piVar35;
                          do {
                            plVar44 = (longlong *)*piVar35;
                            iVar79 = (int)*(char *)((int)plVar44 + 0xb);
                            iVar80 = *(int *)((int)plVar44 + 4);
                            if (-1 < iVar79) {
                              iVar80 = iVar79;
                            }
                            if (iVar80 == 9) {
                              plVar39 = *(longlong **)plVar44;
                              if (-1 < iVar79) {
                                plVar39 = plVar44;
                              }
                              auVar128._8_8_ = auVar141._8_8_;
                              auVar128._0_8_ = (ulonglong)*(byte *)(plVar39 + 1) ^ 0x65;
                              auVar141._4_12_ = auVar128._4_12_;
                              if (*plVar39 == 0x7475626972747461 && auVar128._0_8_ == 0) {
                                piVar35 = piVar35 + 2;
                                goto code_r0x803027d5;
                              }
                            }
                            piVar35 = piVar35 + 0xc;
                            iVar85 = iVar85 + -0x30;
                          } while (iVar85 != 0);
                        }
                      }
                      piVar35 = (int *)unnamed_function_2521();
code_r0x803027d5:
                      puVar46 = (ulonglong *)piVar35[5];
                      if (puVar46 == (ulonglong *)0x0) {
                        puVar45 = (ulonglong *)0x0;
                        uStack_68 = uStack_68 & 0xffffffff00000000;
                      }
                      else {
                        puVar45 = (ulonglong *)export::_Znwm(0xc);
                        if (*(char *)((int)puVar46 + 0xb) < '\0') {
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                    (puVar45,(int)*puVar46,*(undefined4 *)((int)puVar46 + 4));
                          uStack_68 = CONCAT44(uStack_68._4_4_,puVar45);
                        }
                        else {
                          *(int *)(puVar45 + 1) = (int)puVar46[1];
                          auVar129._8_8_ = auVar141._8_8_;
                          auVar129._0_8_ = *puVar46;
                          *puVar45 = auVar129._0_8_;
                          auVar141._4_12_ = auVar129._4_12_;
                          uStack_68 = CONCAT44(uStack_68._4_4_,puVar45);
                        }
                      }
                    }
                    puVar46 = puVar45;
                    if (puVar45 == (ulonglong *)0x0) {
                      puVar46 = (ulonglong *)0x1786f8;
                    }
                    if (*(char *)((int)puVar46 + 0xb) < '\0') {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                (&uStack_50,(int)*puVar46,*(undefined4 *)((int)puVar46 + 4));
                      puVar45 = (ulonglong *)uStack_68;
                    }
                    else {
                      uStack_48 = (uint)puVar46[1];
                      auVar130._8_8_ = auVar141._8_8_;
                      auVar130._0_8_ = *puVar46;
                      auVar141._4_12_ = auVar130._4_12_;
                      uStack_50 = auVar130._0_8_;
                    }
                    if (puVar45 != (ulonglong *)0x0) {
                      if (*(char *)((int)puVar45 + 0xb) < '\0') {
                        unnamed_function_14769((int)*puVar45);
                      }
                      unnamed_function_14769(puVar45);
                    }
                    puVar49 = (undefined8 *)(undefined1 (*) [16])uStack_50;
                    bVar3 = -1 < uStack_48._3_1_;
                    param1_00 = (undefined8 *)(undefined1 (*) [16])uStack_50;
                    if (bVar3) {
                      param1_00 = &uStack_50;
                    }
                    uVar47 = uStack_50._4_4_;
                    uVar81 = uStack_50._4_4_;
                    if (bVar3) {
                      uVar81 = (int)uStack_48._3_1_;
                    }
                    iVar85 = unnamed_function_14742(param1_00,0x2e,uVar81);
                    if ((iVar85 == 0) || (uVar38 = iVar85 - (int)param1_00, uVar38 == 0xffffffff)) {
                      if (bVar3) {
                        uStack_60 = uStack_48;
                        auVar131._8_8_ = auVar141._8_8_;
                        auVar131._0_8_ = uStack_50;
                        auVar141._4_12_ = auVar131._4_12_;
                        uStack_68 = uStack_50;
                      }
                      else {
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                  (&uStack_68,puVar49,uVar47);
                      }
                      ppplStack_74 = (longlong ***)((uint)ppplStack_74 & 0xffffff00);
                      uStack_6c = uStack_6c & 0xffffff;
                    }
                    else {
                      uVar47 = uVar81;
                      if (uVar38 <= uVar81) {
                        uVar47 = uVar38;
                      }
                      if (0x7fffffee < uVar47) {
code_r0x80303321:
                        unnamed_function_209();
                        do {
                          halt_trap();
                        } while( true );
                      }
                      if (uVar47 < 0xb) {
                        uStack_60 = CONCAT13((char)uVar47,(undefined3)uStack_60);
                        puVar49 = &uStack_68;
                      }
                      else {
                        puVar49 = (undefined8 *)export::_Znwm((uVar47 & 0x7ffffff0) + 0x10);
                        uStack_60 = (uVar47 & 0x7ffffff0) + 0x80000010;
                        uStack_68 = CONCAT44(uVar47,puVar49);
                      }
                      if (uVar47 != 0) {
                        memory_copy(0,0,uVar47,param1_00,puVar49);
                      }
                      *(undefined1 *)(uVar47 + (int)puVar49) = 0;
                      if (uVar81 <= uVar38) {
                        unnamed_function_655();
                        do {
                          halt_trap();
                        } while( true );
                      }
                      uVar81 = uVar81 - (uVar38 + 1);
                      if (0x7fffffee < uVar81) goto code_r0x80303321;
                      if (uVar81 < 0xb) {
                        uStack_6c = CONCAT13((char)uVar81,(undefined3)uStack_6c);
                        pppplVar37 = &ppplStack_74;
                      }
                      else {
                        pppplVar37 = (longlong ****)export::_Znwm((uVar81 & 0x7ffffff0) + 0x10);
                        uStack_6c = (uVar81 & 0x7ffffff0) + 0x80000010;
                        uStack_70 = uVar81;
                        ppplStack_74 = (longlong ***)pppplVar37;
                      }
                      if (uVar81 != 0) {
                        memory_copy(0,0,uVar81,uVar38 + 1 + (int)param1_00,pppplVar37);
                      }
                      *(char *)(uVar81 + (int)pppplVar37) = '\0';
                    }
                    iVar80 = (int)uStack_60._3_1_;
                    bVar3 = -1 < iVar80;
                    iVar85 = uStack_68._4_4_;
                    if (bVar3) {
                      iVar85 = iVar80;
                    }
                    if (iVar85 == 6) {
                      plVar44 = (longlong *)(ulonglong *)uStack_68;
                      if (bVar3) {
                        plVar44 = &uStack_68;
                      }
                      if ((int)*plVar44 == 0x6c6f435f && *(short *)((int)plVar44 + 4) == 0x726f) {
                        bVar3 = true;
code_r0x80302ac1:
                        uStack_78 = CONCAT13(4,(undefined3)uStack_78);
                        uStack_80 = CONCAT35(uStack_80._5_3_,0x61626772);
                        auVar132._0_4_ = (uint)uStack_6c._3_1_;
                        auVar132._4_12_ = auVar141._4_12_;
                        uVar47 = uStack_70;
                        if (-1 < (int)auVar132._0_4_) {
                          uVar47 = auVar132._0_4_;
                        }
                        if (uVar47 == 0) {
                          uVar47 = 0;
code_r0x80302b6d:
                          auVar133._8_8_ = auVar132._8_8_;
                          if (0.003921569 <
                              ABS((*(float **)((int)(undefined4 *)uStack_58 + 0xc))
                                  [*(int *)((int)(undefined4 *)uStack_58 + 4) + -1] -
                                  **(float **)((int)(undefined4 *)uStack_58 + 0xc))) {
                            *(undefined8 *)((int)(undefined4 *)uStack_58 + 0x40) =
                                 0x4010000000000000;
                            *(undefined8 *)((int)(undefined4 *)uStack_58 + 0x38) =
                                 0x4010000000000000;
                          }
                          auVar26._8_8_ = 0;
                          auVar26._0_8_ = auVar133._8_8_;
                          auVar135._4_12_ = SUB1612(auVar26 << 0x40,4);
                          if (*(char *)(iVar86 + 0x24) == '\x04') {
                            piVar35 = *(int **)(iVar86 + 0x1c);
                            if (piVar35 == (int *)0x0) {
                              piVar35 = (int *)0x1786ec;
                            }
                            if (piVar35[1] != 0) {
                              iVar86 = piVar35[1] * 0x30;
                              puVar83 = (undefined4 *)*piVar35;
                              do {
                                piVar35 = (int *)*puVar83;
                                iVar80 = (int)*(char *)((int)piVar35 + 0xb);
                                iVar85 = piVar35[1];
                                if (-1 < iVar80) {
                                  iVar85 = iVar80;
                                }
                                if (iVar85 == 4) {
                                  piVar30 = (int *)*piVar35;
                                  if (-1 < iVar80) {
                                    piVar30 = piVar35;
                                  }
                                  if (*piVar30 == 0x68746170) {
                                    pdVar36 = (double *)(puVar83 + 2);
                                    goto code_r0x80302c53;
                                  }
                                }
                                puVar83 = puVar83 + 0xc;
                                iVar86 = iVar86 + -0x30;
                              } while (iVar86 != 0);
                            }
                          }
                          pdVar36 = (double *)unnamed_function_2521();
code_r0x80302c53:
                          cVar1 = *(char *)((int)pdVar36 + 0x24);
                          if (cVar1 == '\x01') {
                            auVar134._0_8_ = *pdVar36;
                            auVar134._8_8_ = auVar133._8_8_;
                            auVar135._4_12_ = auVar134._4_12_;
                            unnamed_function_3044(&uStack_80,auVar134._0_8_);
                          }
                          else if (cVar1 == '\x02') {
                            puVar49 = *(undefined8 **)((int)pdVar36 + 0x14);
                            if (puVar49 == (undefined8 *)0x0) {
                              puVar49 = (undefined8 *)0x1786f8;
                            }
                            if (*(char *)((int)puVar49 + 0xb) < '\0') {
                              export::
                              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                        (&uStack_80,*(undefined4 *)puVar49,
                                         *(undefined4 *)((int)puVar49 + 4));
                            }
                            else {
                              uStack_78 = *(int *)(puVar49 + 1);
                              auVar133._0_8_ = *puVar49;
                              auVar135._4_12_ = auVar133._4_12_;
                              uStack_80 = auVar133._0_8_;
                            }
                          }
                          else {
                            auVar14._12_4_ = 0;
                            auVar14._0_12_ = auVar135._4_12_;
                            auVar136 = auVar14 << 0x20;
                            if (cVar1 == '\0') {
                              auVar135._0_4_ = 9;
                              auVar136 = auVar135;
                            }
                            iVar86 = auVar136._0_4_;
                            uStack_78 = CONCAT13(auVar136[0],(undefined3)uStack_78);
                            if (iVar86 != 0) {
                              auVar136._0_4_ = 0x174302;
                              if (cVar1 == '\0') {
                                auVar136._0_4_ = 0x146b98;
                              }
                              memory_copy(0,0,iVar86,auVar136._0_4_,&uStack_80);
                            }
                            auVar135._4_12_ = auVar136._4_12_;
                            *(undefined1 *)(iVar86 + (int)&uStack_80) = 0;
                          }
                          uVar28 = 0;
                          iVar86 = (int)uStack_78._3_1_;
                          puVar49 = (undefined8 *)uStack_80;
                          if (-1 < iVar86) {
                            puVar49 = &uStack_80;
                          }
                          iVar85 = uStack_80._4_4_;
                          if (-1 < iVar86) {
                            iVar85 = iVar86;
                          }
                          puStack_40 = &uStack_80;
                          piStack_34 = piVar50 + 0xb;
                          uVar38 = export::_ZNSt3__213__hash_memoryEPKvm(puVar49,iVar85);
                          piVar35 = piStack_34;
                          uVar81 = piStack_34[1];
                          if (uVar81 != 0) {
                            uVar28 = uVar81 - 1 & uVar38;
                            uVar82 = popcnt(uVar81);
                            if ((1 < uVar82) && (uVar28 = uVar38, uVar81 <= uVar38)) {
                              uVar28 = uVar38 % uVar81;
                            }
                            puVar83 = *(undefined4 **)(*piStack_34 + uVar28 * 4);
                            if ((puVar83 != (undefined4 *)0x0) &&
                               (piVar30 = (int *)*puVar83, piVar30 != (int *)0x0)) {
                              do {
                                uVar152 = piVar30[1];
                                if (uVar38 == uVar152) {
                                  iVar80 = (int)*(char *)((int)piVar30 + 0x13);
                                  iVar86 = piVar30[3];
                                  if (-1 < iVar80) {
                                    iVar86 = iVar80;
                                  }
                                  if (iVar86 == iVar85) {
                                    piVar84 = (int *)piVar30[2];
                                    if (-1 < iVar80) {
                                      piVar84 = piVar30 + 2;
                                    }
                                    iVar86 = unnamed_function_14743(piVar84,puVar49,iVar85);
                                    if (iVar86 == 0) {
                                      auVar22._12_4_ = 0;
                                      auVar22._0_12_ = auVar135._4_12_;
                                      auVar137 = auVar22 << 0x20;
                                      goto code_r0x80302ffb;
                                    }
                                  }
                                }
                                else {
                                  if (uVar82 < 2) {
                                    uVar152 = uVar152 & uVar81 - 1;
                                  }
                                  else if (uVar81 <= uVar152) {
                                    uVar152 = uVar152 % uVar81;
                                  }
                                  if (uVar28 != uVar152) break;
                                }
                                piVar30 = (int *)*piVar30;
                              } while (piVar30 != (int *)0x0);
                            }
                          }
                          piVar30 = (int *)export::_Znwm(0x70);
                          puVar49 = puStack_40;
                          piVar30[1] = uVar38;
                          *piVar30 = 0;
                          piVar30[4] = *(int *)(puStack_40 + 1);
                          *(undefined8 *)(piVar30 + 2) = *puStack_40;
                          *puStack_40 = 0;
                          *(undefined4 *)(puVar49 + 1) = 0;
                          memory_fill(0,0x5c,0,piVar30 + 5);
                          if ((float)piVar35[4] * (float)uVar81 < (float)(piVar35[3] + 1)) {
                            uVar28 = (uint)((uVar81 & uVar81 - 1) != 0 || uVar81 < 3) | uVar81 << 1;
                            uVar81 = (uint)CEIL((float)(piVar35[3] + 1) / (float)piVar35[4]);
                            if (uVar28 <= uVar81) {
                              uVar28 = uVar81;
                            }
                            if (uVar28 == 1) {
                              uVar28 = 2;
                            }
                            else if ((uVar28 & uVar28 - 1) != 0) {
                              uVar28 = export::_ZNSt3__212__next_primeEm(uVar28);
                            }
                            uVar81 = piVar35[1];
                            if (uVar81 < uVar28) {
code_r0x80302f22:
                              unnamed_function_207(piVar35,uVar28);
                            }
                            else if (uVar28 < uVar81) {
                              uVar82 = (uint)CEIL((float)(uint)piVar35[3] / (float)piVar35[4]);
                              if ((uVar81 < 3) || (uVar152 = popcnt(uVar81), 1 < uVar152)) {
                                uVar82 = export::_ZNSt3__212__next_primeEm(uVar82);
                              }
                              else {
                                iVar86 = clz(uVar82 - 1);
                                if (1 < uVar82) {
                                  uVar82 = 1 << (0x20U - iVar86 & 0x1f);
                                }
                              }
                              if (uVar28 <= uVar82) {
                                uVar28 = uVar82;
                              }
                              if (uVar28 < uVar81) goto code_r0x80302f22;
                            }
                            uVar81 = piVar35[1];
                            if ((uVar81 & uVar81 - 1) == 0) {
                              uVar28 = uVar81 - 1 & uVar38;
                            }
                            else {
                              uVar28 = uVar38;
                              if (uVar81 <= uVar38) {
                                uVar28 = uVar38 % uVar81;
                              }
                            }
                          }
                          iVar86 = *piVar35;
                          puVar83 = (undefined4 *)(iVar86 + uVar28 * 4);
                          piVar84 = (int *)*puVar83;
                          if (piVar84 == (int *)0x0) {
                            *piVar30 = piVar35[2];
                            piVar35[2] = (int)piVar30;
                            *puVar83 = piVar35 + 2;
                            if (*piVar30 != 0) {
                              uVar28 = *(uint *)(*piVar30 + 4);
                              if ((uVar81 & uVar81 - 1) == 0) {
                                uVar28 = uVar81 - 1 & uVar28;
                              }
                              else if (uVar81 <= uVar28) {
                                uVar28 = uVar28 % uVar81;
                              }
                              *(int **)(iVar86 + uVar28 * 4) = piVar30;
                            }
                          }
                          else {
                            *piVar30 = *piVar84;
                            *piVar84 = (int)piVar30;
                          }
                          piVar35[3] = piVar35[3] + 1;
                          auVar137._4_12_ = auVar135._4_12_;
                          auVar137._0_4_ = 1;
code_r0x80302ffb:
                          uStack_38 = auVar137[0];
                          auVar141._4_12_ = auVar137._4_12_;
                          piStack_3c = piVar30;
                          if (uStack_78 < 0) {
                            unnamed_function_14769((undefined8 *)uStack_80);
                          }
                          if (bVar3) {
                            *(undefined1 *)(piVar30 + 5) = 1;
                            if (uStack_58._4_4_ != (int *)0x0) {
                              *(int *)((int)uStack_58._4_4_ + 4) =
                                   *(int *)((int)uStack_58._4_4_ + 4) + 1;
                            }
                            piVar30[uVar47 * 2 + 6] = (int)(undefined4 *)uStack_58;
                            piVar35 = (int *)piVar30[uVar47 * 2 + 7];
                            piVar30[uVar47 * 2 + 7] = (int)uStack_58._4_4_;
                            uVar28 = 1;
                            if ((piVar35 != (int *)0x0) &&
                               (iVar86 = piVar35[1], piVar35[1] = iVar86 + -1, iVar86 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
                              iVar86 = piVar35[2];
                              if ((iVar86 == 0) || (piVar35[2] = iVar86 + -1, iVar86 == 0)) {
                                (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
                              }
                            }
                          }
                          else {
                            *(undefined1 *)((int)piVar30 + 0x15) = 1;
                            if (uStack_58._4_4_ != (int *)0x0) {
                              *(int *)((int)uStack_58._4_4_ + 4) =
                                   *(int *)((int)uStack_58._4_4_ + 4) + 1;
                            }
                            piVar30[uVar47 * 2 + 0xc] = (int)(undefined4 *)uStack_58;
                            piVar35 = (int *)piVar30[uVar47 * 2 + 0xd];
                            piVar30[uVar47 * 2 + 0xd] = (int)uStack_58._4_4_;
                            uVar28 = 1;
                            uVar47 = 1;
                            if ((piVar35 != (int *)0x0) &&
                               (iVar86 = piVar35[1], piVar35[1] = iVar86 + -1, uVar28 = uVar47,
                               iVar86 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
                              iVar86 = piVar35[2];
                              if ((iVar86 == 0) || (piVar35[2] = iVar86 + -1, iVar86 == 0)) {
                                (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
                              }
                            }
                          }
                        }
                        else if ((int)uVar47 < 5) {
                          pppplVar37 = (longlong ****)ppplStack_74;
                          if (-1 < (int)auVar132._0_4_) {
                            pppplVar37 = &ppplStack_74;
                          }
                          cVar1 = *(char *)pppplVar37;
                          iVar85 = 4;
                          puVar49 = &uStack_80;
                          while (iVar85 = unnamed_function_14742
                                                    (puVar49,(int)cVar1,iVar85 + (1 - uVar47)),
                                iVar85 != 0) {
                            iVar80 = unnamed_function_14743(iVar85,pppplVar37,uVar47);
                            if (iVar80 == 0) {
                              if (iVar85 != (int)&uStack_80 + 4) {
                                uVar47 = iVar85 - (int)&uStack_80;
                                auVar132._0_4_ = 2;
                                if (uVar47 < 3) goto code_r0x80302b6d;
                              }
                              break;
                            }
                            puVar49 = (undefined8 *)(iVar85 + 1);
                            iVar85 = ((int)&uStack_80 + 4) - (int)puVar49;
                            if (iVar85 < (int)uVar47) break;
                          }
                        }
                      }
                    }
                    else if (iVar85 != 7) {
                      auVar138._8_8_ = auVar141._8_8_;
                      if (iVar85 == 8) {
                        plVar44 = (longlong *)(ulonglong *)uStack_68;
                        if (bVar3) {
                          plVar44 = &uStack_68;
                        }
                        auVar138._0_8_ = 0x7865546e69614d5f;
                        auVar141._4_12_ = auVar138._4_12_;
                        if (*plVar44 == 0x7865546e69614d5f) {
                          if (*(char *)(iVar86 + 0x24) == '\x04') {
                            piVar35 = *(int **)(iVar86 + 0x1c);
                            if (piVar35 == (int *)0x0) {
                              piVar35 = (int *)0x1786ec;
                            }
                            if (piVar35[1] != 0) {
                              iVar86 = piVar35[1] * 0x30;
                              puVar83 = (undefined4 *)*piVar35;
                              do {
                                piVar35 = (int *)*puVar83;
                                iVar80 = (int)*(char *)((int)piVar35 + 0xb);
                                iVar85 = piVar35[1];
                                if (-1 < iVar80) {
                                  iVar85 = iVar80;
                                }
                                if (iVar85 == 4) {
                                  piVar30 = (int *)*piVar35;
                                  if (-1 < iVar80) {
                                    piVar30 = piVar35;
                                  }
                                  if (*piVar30 == 0x68746170) {
                                    pdVar36 = (double *)(puVar83 + 2);
                                    goto code_r0x80303205;
                                  }
                                }
                                puVar83 = puVar83 + 0xc;
                                iVar86 = iVar86 + -0x30;
                              } while (iVar86 != 0);
                            }
                          }
                          pdVar36 = (double *)unnamed_function_2521();
code_r0x80303205:
                          cVar1 = *(char *)((int)pdVar36 + 0x24);
                          if (cVar1 == '\x01') {
                            auVar140._0_8_ = *pdVar36;
                            auVar140._8_8_ = auVar138._8_8_;
                            auVar141._4_12_ = auVar140._4_12_;
                            unnamed_function_3044(&uStack_80,auVar140._0_8_);
                          }
                          else if (cVar1 == '\x02') {
                            puVar49 = *(undefined8 **)((int)pdVar36 + 0x14);
                            if (puVar49 == (undefined8 *)0x0) {
                              puVar49 = (undefined8 *)0x1786f8;
                            }
                            if (*(char *)((int)puVar49 + 0xb) < '\0') {
                              export::
                              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                        (&uStack_80,*(undefined4 *)puVar49,
                                         *(undefined4 *)((int)puVar49 + 4));
                            }
                            else {
                              uStack_78 = *(int *)(puVar49 + 1);
                              auVar139._0_8_ = *puVar49;
                              auVar139._8_8_ = auVar138._8_8_;
                              auVar141._4_12_ = auVar139._4_12_;
                              uStack_80 = auVar139._0_8_;
                            }
                          }
                          else {
                            auVar15._12_4_ = 0;
                            auVar15._0_12_ = auVar141._4_12_;
                            auVar142 = auVar15 << 0x20;
                            if (cVar1 == '\0') {
                              auVar141._0_4_ = 9;
                              auVar142 = auVar141;
                            }
                            iVar86 = auVar142._0_4_;
                            uStack_78 = CONCAT13(auVar142[0],(undefined3)uStack_78);
                            if (iVar86 != 0) {
                              auVar142._0_4_ = 0x174302;
                              if (cVar1 == '\0') {
                                auVar142._0_4_ = 0x146b98;
                              }
                              memory_copy(0,0,iVar86,auVar142._0_4_,&uStack_80);
                            }
                            auVar141._4_12_ = auVar142._4_12_;
                            *(undefined1 *)(iVar86 + (int)&uStack_80) = 0;
                          }
                          bVar3 = -1 < uStack_6c._3_1_;
                          uVar47 = uStack_70;
                          if (bVar3) {
                            uVar47 = (int)uStack_6c._3_1_;
                          }
                          if (uVar47 == 7) {
                            pppplVar37 = (longlong ****)ppplStack_74;
                            if (bVar3) {
                              pppplVar37 = &ppplStack_74;
                            }
                            if (*pppplVar37 != (longlong ***)0x6c616373 ||
                                *(int *)((int)pppplVar37 + 3) != 0x782e656c) goto code_r0x8030332b;
                            uVar47 = 1;
                          }
                          else {
                            if (uVar47 == 8) {
                              uVar47 = 1;
                              pppplVar37 = (longlong ****)ppplStack_74;
                              if (bVar3) {
                                pppplVar37 = &ppplStack_74;
                              }
                              auVar143._8_8_ = auVar141._8_8_;
                              auVar143._0_8_ = 0x782e74657366666f;
                              auVar141._4_12_ = auVar143._4_12_;
                              if ((*(longlong *)pppplVar37 == 0x782e74657366666f) ||
                                 (auVar144._8_8_ = auVar143._8_8_,
                                 auVar144._0_8_ = 0x792e74657366666f,
                                 auVar141._4_12_ = auVar144._4_12_,
                                 *(longlong *)pppplVar37 == 0x792e74657366666f))
                              goto code_r0x80303354;
                            }
code_r0x8030332b:
                            iVar86 = unnamed_function_677(&ppplStack_74,0x12f065);
                            if (iVar86 == 0) {
                              uVar47 = unnamed_function_677(&ppplStack_74,0x139d33);
                              uVar47 = uVar47 | uVar28;
                            }
                            else {
                              uVar47 = 1;
                            }
                          }
code_r0x80303354:
                          uVar28 = 0;
                          iVar86 = (int)uStack_78._3_1_;
                          puVar49 = (undefined8 *)uStack_80;
                          if (-1 < iVar86) {
                            puVar49 = &uStack_80;
                          }
                          iVar85 = uStack_80._4_4_;
                          if (-1 < iVar86) {
                            iVar85 = iVar86;
                          }
                          puStack_40 = &uStack_80;
                          piStack_34 = piVar50 + 0xb;
                          uVar38 = export::_ZNSt3__213__hash_memoryEPKvm(puVar49,iVar85);
                          piVar35 = piStack_34;
                          uVar81 = piStack_34[1];
                          if (uVar81 != 0) {
                            uVar28 = uVar81 - 1 & uVar38;
                            uVar82 = popcnt(uVar81);
                            if ((1 < uVar82) && (uVar28 = uVar38, uVar81 <= uVar38)) {
                              uVar28 = uVar38 % uVar81;
                            }
                            puVar83 = *(undefined4 **)(*piStack_34 + uVar28 * 4);
                            if ((puVar83 != (undefined4 *)0x0) &&
                               (piVar30 = (int *)*puVar83, piVar30 != (int *)0x0)) {
                              do {
                                uVar152 = piVar30[1];
                                if (uVar38 == uVar152) {
                                  iVar80 = (int)*(char *)((int)piVar30 + 0x13);
                                  iVar86 = piVar30[3];
                                  if (-1 < iVar80) {
                                    iVar86 = iVar80;
                                  }
                                  if (iVar86 == iVar85) {
                                    piVar84 = (int *)piVar30[2];
                                    if (-1 < iVar80) {
                                      piVar84 = piVar30 + 2;
                                    }
                                    iVar86 = unnamed_function_14743(piVar84,puVar49,iVar85);
                                    if (iVar86 == 0) {
                                      auVar23._12_4_ = 0;
                                      auVar23._0_12_ = auVar141._4_12_;
                                      auVar145 = auVar23 << 0x20;
                                      goto code_r0x80303682;
                                    }
                                  }
                                }
                                else {
                                  if (uVar82 < 2) {
                                    uVar152 = uVar152 & uVar81 - 1;
                                  }
                                  else if (uVar81 <= uVar152) {
                                    uVar152 = uVar152 % uVar81;
                                  }
                                  if (uVar28 != uVar152) break;
                                }
                                piVar30 = (int *)*piVar30;
                              } while (piVar30 != (int *)0x0);
                            }
                          }
                          piVar30 = (int *)export::_Znwm(0x70);
                          piVar30[1] = uVar38;
                          *piVar30 = 0;
                          if (*(char *)((int)puStack_40 + 0xb) < '\0') {
                            export::
                            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                      (piVar30 + 2,*(undefined4 *)puStack_40,
                                       *(undefined4 *)((int)puStack_40 + 4));
                          }
                          else {
                            piVar30[4] = *(int *)(puStack_40 + 1);
                            *(undefined8 *)(piVar30 + 2) = *puStack_40;
                          }
                          memory_fill(0,0x5c,0,piVar30 + 5);
                          if ((float)piVar35[4] * (float)uVar81 < (float)(piVar35[3] + 1)) {
                            uVar28 = (uint)((uVar81 & uVar81 - 1) != 0 || uVar81 < 3) | uVar81 << 1;
                            uVar81 = (uint)CEIL((float)(piVar35[3] + 1) / (float)piVar35[4]);
                            if (uVar28 <= uVar81) {
                              uVar28 = uVar81;
                            }
                            if (uVar28 == 1) {
                              uVar28 = 2;
                            }
                            else if ((uVar28 & uVar28 - 1) != 0) {
                              uVar28 = export::_ZNSt3__212__next_primeEm(uVar28);
                            }
                            uVar81 = piVar35[1];
                            if (uVar81 < uVar28) {
code_r0x803035a9:
                              unnamed_function_207(piVar35,uVar28);
                            }
                            else if (uVar28 < uVar81) {
                              uVar82 = (uint)CEIL((float)(uint)piVar35[3] / (float)piVar35[4]);
                              if ((uVar81 < 3) || (uVar152 = popcnt(uVar81), 1 < uVar152)) {
                                uVar82 = export::_ZNSt3__212__next_primeEm(uVar82);
                              }
                              else {
                                iVar86 = clz(uVar82 - 1);
                                if (1 < uVar82) {
                                  uVar82 = 1 << (0x20U - iVar86 & 0x1f);
                                }
                              }
                              if (uVar28 <= uVar82) {
                                uVar28 = uVar82;
                              }
                              if (uVar28 < uVar81) goto code_r0x803035a9;
                            }
                            uVar81 = piVar35[1];
                            if ((uVar81 & uVar81 - 1) == 0) {
                              uVar28 = uVar81 - 1 & uVar38;
                            }
                            else {
                              uVar28 = uVar38;
                              if (uVar81 <= uVar38) {
                                uVar28 = uVar38 % uVar81;
                              }
                            }
                          }
                          iVar86 = *piVar35;
                          puVar83 = (undefined4 *)(iVar86 + uVar28 * 4);
                          piVar84 = (int *)*puVar83;
                          if (piVar84 == (int *)0x0) {
                            *piVar30 = piVar35[2];
                            piVar35[2] = (int)piVar30;
                            *puVar83 = piVar35 + 2;
                            if (*piVar30 != 0) {
                              uVar28 = *(uint *)(*piVar30 + 4);
                              if ((uVar81 & uVar81 - 1) == 0) {
                                uVar28 = uVar81 - 1 & uVar28;
                              }
                              else if (uVar81 <= uVar28) {
                                uVar28 = uVar28 % uVar81;
                              }
                              *(int **)(iVar86 + uVar28 * 4) = piVar30;
                            }
                          }
                          else {
                            *piVar30 = *piVar84;
                            *piVar84 = (int)piVar30;
                          }
                          piVar35[3] = piVar35[3] + 1;
                          auVar145._4_12_ = auVar141._4_12_;
                          auVar145._0_4_ = 1;
code_r0x80303682:
                          uStack_38 = auVar145[0];
                          auVar141._4_12_ = auVar145._4_12_;
                          piStack_3c = piVar30;
                          uVar28 = (uint)uStack_6c._3_1_;
                          bVar3 = -1 < (int)uVar28;
                          uVar81 = uStack_70;
                          if (bVar3) {
                            uVar81 = uVar28;
                          }
                          if (uVar81 == 7) {
                            pppplVar37 = (longlong ****)ppplStack_74;
                            if (bVar3) {
                              pppplVar37 = &ppplStack_74;
                            }
                            if (*pppplVar37 != (longlong ***)0x6c616373 ||
                                *(int *)((int)pppplVar37 + 3) != 0x782e656c) {
code_r0x803037d1:
                              iVar86 = unnamed_function_677(&ppplStack_74,0x12f065);
                              if (iVar86 == 0) {
                                iVar86 = unnamed_function_677(&ppplStack_74,0x139d33);
                                if (iVar86 != 0) {
                                  unnamed_function_619(piVar30 + 0x1a,&uStack_58);
                                }
                                goto code_r0x803038e6;
                              }
                              uVar28 = uStack_6c >> 0x18;
                            }
                            uVar38 = 1;
                            *(undefined1 *)((int)piVar30 + 0x17) = 1;
                            bVar3 = -1 < (char)uVar28;
                            uVar81 = uStack_70;
                            if (bVar3) {
                              uVar81 = uVar28;
                            }
                            if (uVar81 == 7) {
                              pppplVar37 = (longlong ****)ppplStack_74;
                              if (bVar3) {
                                pppplVar37 = &ppplStack_74;
                              }
                              uVar38 = (uint)(*pppplVar37 != (longlong ***)0x6c616373 ||
                                             *(int *)((int)pppplVar37 + 3) != 0x782e656c);
                            }
                            if (uStack_58._4_4_ != (int *)0x0) {
                              *(int *)((int)uStack_58._4_4_ + 4) =
                                   *(int *)((int)uStack_58._4_4_ + 4) + 1;
                            }
                            piVar30 = piVar30 + uVar38 * 2 + 0x16;
                            *piVar30 = (int)(undefined4 *)uStack_58;
                            piVar35 = (int *)piVar30[1];
                            piVar30[1] = (int)uStack_58._4_4_;
                            if ((piVar35 != (int *)0x0) &&
                               (iVar86 = piVar35[1], piVar35[1] = iVar86 + -1, iVar86 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
                              iVar86 = piVar35[2];
                              if ((iVar86 == 0) || (piVar35[2] = iVar86 + -1, iVar86 == 0)) {
                                (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
                              }
                            }
                          }
                          else {
                            if (uVar81 != 8) goto code_r0x803037d1;
                            pppplVar37 = (longlong ****)ppplStack_74;
                            if (bVar3) {
                              pppplVar37 = &ppplStack_74;
                            }
                            auVar146._8_8_ = auVar145._8_8_;
                            auVar146._0_8_ = 0x782e74657366666f;
                            if (*(longlong *)pppplVar37 != 0x782e74657366666f) {
                              pppplVar37 = (longlong ****)ppplStack_74;
                              if (bVar3) {
                                pppplVar37 = &ppplStack_74;
                              }
                              auVar146._0_8_ = 0x792e74657366666f;
                              auVar141._4_12_ = auVar146._4_12_;
                              if (*(longlong *)pppplVar37 != 0x792e74657366666f)
                              goto code_r0x803037d1;
                            }
                            *(undefined1 *)((int)piVar30 + 0x16) = 1;
                            pppplVar37 = (longlong ****)ppplStack_74;
                            if (bVar3) {
                              pppplVar37 = &ppplStack_74;
                            }
                            auVar147._8_8_ = auVar146._8_8_;
                            auVar147._0_8_ = *(longlong *)pppplVar37;
                            bVar3 = auVar147._0_8_ != 0x782e74657366666f;
                            auVar141._4_12_ = auVar147._4_12_;
                            if (uStack_58._4_4_ != (int *)0x0) {
                              *(int *)((int)uStack_58._4_4_ + 4) =
                                   *(int *)((int)uStack_58._4_4_ + 4) + 1;
                            }
                            piVar30[(uint)bVar3 * 2 + 0x12] = (int)(undefined4 *)uStack_58;
                            piVar35 = (int *)piVar30[(uint)bVar3 * 2 + 0x13];
                            piVar30[(uint)bVar3 * 2 + 0x13] = (int)uStack_58._4_4_;
                            if ((piVar35 != (int *)0x0) &&
                               (iVar86 = piVar35[1], piVar35[1] = iVar86 + -1, iVar86 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
                              iVar86 = piVar35[2];
                              if ((iVar86 == 0) || (piVar35[2] = iVar86 + -1, iVar86 == 0)) {
                                (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
                              }
                            }
                          }
code_r0x803038e6:
                          uVar28 = uVar47;
                          if (uStack_78 < 0) {
                            unnamed_function_14769((undefined8 *)uStack_80);
                          }
                        }
                      }
                      else if (iVar85 == 9) {
                        bVar3 = false;
                        plVar44 = (longlong *)(ulonglong *)uStack_68;
                        if (-1 < iVar80) {
                          plVar44 = &uStack_68;
                        }
                        auVar21._8_8_ = 0;
                        auVar21._0_8_ = auVar138._8_8_;
                        auVar141._4_12_ = SUB1612(auVar21 << 0x40,4);
                        if (*plVar44 == 0x6f697373696d455f && (char)plVar44[1] == 'n')
                        goto code_r0x80302ac1;
                      }
                    }
                    if ((int)uStack_6c < 0) {
                      unnamed_function_14769(ppplStack_74);
                    }
                    if ((int)uStack_60 < 0) {
                      unnamed_function_14769((ulonglong *)uStack_68);
                    }
                    auVar74._4_12_ = auVar141._4_12_;
                    if ((int)uStack_48 < 0) {
                      unnamed_function_14769((undefined1 (*) [16])uStack_50);
                    }
                  }
                }
              }
              uVar48 = uVar48 + 1;
            } while (*(char *)(iVar31 + 0x24) == '\x05');
          }
          if ((uVar28 & 1) == 0 && !bVar24) {
            piVar30 = (int *)0x0;
            piVar35 = piVar50;
          }
          else {
            piVar30 = piVar50 + 3;
            if (*(char *)(iStack_24 + 0x24) == '\x04') {
              piVar32 = *(int **)(iStack_24 + 0x1c);
              if (piVar32 == (int *)0x0) {
                piVar32 = (int *)0x1786ec;
              }
              if (piVar32[1] != 0) {
                iVar31 = piVar32[1] * 0x30;
                piVar32 = (int *)*piVar32;
                do {
                  piVar35 = (int *)*piVar32;
                  iVar85 = (int)*(char *)((int)piVar35 + 0xb);
                  iVar86 = piVar35[1];
                  if (-1 < iVar85) {
                    iVar86 = iVar85;
                  }
                  if (iVar86 == 6) {
                    piVar84 = (int *)*piVar35;
                    if (-1 < iVar85) {
                      piVar84 = piVar35;
                    }
                    if (*piVar84 == 0x614e5f6d && (short)piVar84[1] == 0x656d) {
                      piVar32 = piVar32 + 2;
                      goto code_r0x80303a20;
                    }
                  }
                  piVar32 = piVar32 + 0xc;
                  iVar31 = iVar31 + -0x30;
                } while (iVar31 != 0);
              }
            }
            piVar32 = (int *)unnamed_function_2521();
code_r0x80303a20:
            if ((char)piVar32[9] == '\x02') {
              if (*(char *)(iStack_24 + 0x24) == '\x04') {
                piVar32 = *(int **)(iStack_24 + 0x1c);
                if (piVar32 == (int *)0x0) {
                  piVar32 = (int *)0x1786ec;
                }
                if (piVar32[1] != 0) {
                  iVar31 = piVar32[1] * 0x30;
                  piVar32 = (int *)*piVar32;
                  do {
                    piVar35 = (int *)*piVar32;
                    iVar85 = (int)*(char *)((int)piVar35 + 0xb);
                    iVar86 = piVar35[1];
                    if (-1 < iVar85) {
                      iVar86 = iVar85;
                    }
                    if (iVar86 == 6) {
                      piVar84 = (int *)*piVar35;
                      if (-1 < iVar85) {
                        piVar84 = piVar35;
                      }
                      if (*piVar84 == 0x614e5f6d && (short)piVar84[1] == 0x656d) {
                        piVar32 = piVar32 + 2;
                        goto code_r0x80303ac5;
                      }
                    }
                    piVar32 = piVar32 + 0xc;
                    iVar31 = iVar31 + -0x30;
                  } while (iVar31 != 0);
                }
              }
              piVar32 = (int *)unnamed_function_2521();
code_r0x80303ac5:
              puVar49 = (undefined8 *)piVar32[5];
              if (puVar49 == (undefined8 *)0x0) {
                piVar32 = (int *)0x0;
                uStack_50 = uStack_50 & 0xffffffff00000000;
              }
              else {
                piVar32 = (int *)export::_Znwm(0xc);
                if (*(char *)((int)puVar49 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (piVar32,*(undefined4 *)puVar49,*(undefined4 *)((int)puVar49 + 4));
                  uStack_50 = CONCAT44(uStack_50._4_4_,piVar32);
                }
                else {
                  piVar32[2] = *(int *)(puVar49 + 1);
                  *(undefined8 *)piVar32 = *puVar49;
                  uStack_50 = CONCAT44(uStack_50._4_4_,piVar32);
                }
              }
            }
            else {
              piVar32 = (int *)unnamed_function_1902(&uStack_50);
              piVar32 = (int *)*piVar32;
            }
            if (piVar32 == (int *)0x0) {
              piVar32 = (int *)0x1786f8;
            }
            iVar31 = (int)*(char *)((int)piVar32 + 0xb);
            piVar35 = (int *)*piVar32;
            if (-1 < iVar31) {
              piVar35 = piVar32;
            }
            iVar86 = piVar32[1];
            if (-1 < iVar31) {
              iVar86 = iVar31;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKcm
                      (piVar30,piVar35,iVar86);
            puVar83 = (undefined4 *)(undefined1 (*) [16])uStack_50;
            if ((undefined1 (*) [16])uStack_50 != (undefined1 (*) [16])0x0) {
              if (*(char *)((int)(undefined1 (*) [16])uStack_50 + 0xb) < '\0') {
                unnamed_function_14769(*(undefined4 *)(undefined1 (*) [16])uStack_50);
              }
              unnamed_function_14769(puVar83);
            }
            *(byte *)((int)piVar50 + 0x41) = (byte)uVar28 & 1;
            *(bool *)(piVar50 + 0x10) = bVar24;
            piVar35 = (int *)0x0;
            piVar32 = piVar50;
          }
          uStack_8 = CONCAT44(piVar32,piVar30);
          piVar50 = uStack_58._4_4_;
          if ((uStack_58._4_4_ != (int *)0x0) &&
             (iVar31 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar31 + -1, iVar31 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
            iVar31 = piVar50[2];
            if ((iVar31 == 0) || (piVar50[2] = iVar31 + -1, iVar31 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar50 + 0x10) * 4))(piVar50);
            }
          }
          if ((piVar35 != (int *)0x0) &&
             (iVar31 = piVar35[1], piVar35[1] = iVar31 + -1, iVar31 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
            iVar31 = piVar35[2];
            if ((iVar31 == 0) || (piVar35[2] = iVar31 + -1, iVar31 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
            }
          }
        }
        iVar31 = uStack_8._4_4_;
        *(int *)((int)param1 + 4) = uStack_8._4_4_;
        uVar78 = (int)uStack_8;
        *(int *)param1 = (int)uStack_8;
        uStack_8 = 0;
        if ((piStack_20 != (int *)0x0) &&
           (iVar86 = piStack_20[1], piStack_20[1] = iVar86 + -1, iVar86 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
          iVar86 = piStack_20[2];
          if ((iVar86 == 0) || (piStack_20[2] = iVar86 + -1, iVar86 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_20 + 0x10) * 4))(piStack_20);
          }
        }
      }
      puStack_c = auStack_1c;
      iStack_24 = 0x1e2be0;
      unnamed_function_176(&uStack_8,&iStack_24,puStack_c,&puStack_c);
      if (iVar31 != 0) {
        *(int *)(iVar31 + 4) = *(int *)(iVar31 + 4) + 1;
      }
      *(undefined4 *)((int)uStack_8 + 0x14) = uVar78;
      piVar50 = *(int **)((int)uStack_8 + 0x18);
      *(int *)((int)uStack_8 + 0x18) = iVar31;
      if ((piVar50 != (int *)0x0) && (iVar31 = piVar50[1], piVar50[1] = iVar31 + -1, iVar31 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar50 + 8) * 4))(piVar50);
        iVar31 = piVar50[2];
        if ((iVar31 == 0) || (piVar50[2] = iVar31 + -1, iVar31 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar50 + 0x10) * 4))(piVar50);
        }
      }
    }
    else {
      *(undefined4 *)param1 = *(undefined4 *)(iVar31 + 0x14);
      iVar31 = *(int *)(iVar31 + 0x18);
      *(int *)((int)param1 + 4) = iVar31;
      if (iVar31 != 0) {
        *(int *)(iVar31 + 4) = *(int *)(iVar31 + 4) + 1;
      }
    }
    if (cStack_11 < '\0') {
      unnamed_function_14769(auStack_1c[0]);
    }
  }
  else {
    *param1 = 0;
  }
  return;
}



/* F2962   WASM index 2962  Address 0x80303dc0 */

void unnamed_function_2962(int *param1)

{
  undefined4 ****ppppuVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  iVar6 = (int)*(char *)((int)param1 + 0xb);
  iVar2 = param1[1];
  if (-1 < iVar6) {
    iVar2 = iVar6;
  }
  uVar3 = iVar2 + 1;
  if (0x7fffffee < uVar3) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  piVar4 = (int *)*param1;
  if (uVar3 < 0xb) {
    uStack_4 = CONCAT13((char)uVar3,(undefined3)uStack_4);
    ppppuVar1 = &pppuStack_c;
  }
  else {
    ppppuVar1 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
    uStack_4 = (uVar3 & 0x7ffffff0) + 0x80000010;
    pppuStack_c = ppppuVar1;
    uStack_8 = uVar3;
  }
  if (iVar2 != 0) {
    if (-1 < iVar6) {
      piVar4 = param1;
    }
    memory_copy(0,0,iVar2,piVar4,ppppuVar1);
  }
  *(undefined2 *)(iVar2 + (int)ppppuVar1) = 0x23;
  if (piRam001e2bac != (int *)0x0) {
    uVar7 = (uint)uStack_4._3_1_;
    uVar3 = uStack_8;
    if (-1 < (int)uVar7) {
      uVar3 = uVar7;
    }
    if (uVar3 == 0xffffffff) goto code_r0x80303fb4;
    piVar4 = piRam001e2bac;
    ppppuVar1 = (undefined4 ****)pppuStack_c;
    if (-1 < (int)uVar7) {
      ppppuVar1 = &pppuStack_c;
    }
    do {
      while( true ) {
        uVar7 = (uint)*(char *)((int)piVar4 + 0x13);
        piVar5 = (int *)piVar4[2];
        if (-1 < (int)uVar7) {
          piVar5 = piVar4 + 2;
        }
        uVar8 = piVar4[3];
        if (-1 < (int)uVar7) {
          uVar8 = uVar7;
        }
        uVar7 = uVar8;
        if (uVar3 <= uVar8) {
          uVar7 = uVar3;
        }
        iVar2 = unnamed_function_14743(piVar5,ppppuVar1,uVar7);
        if ((uVar3 <= uVar8) && (iVar2 == 0)) break;
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)0x0) goto code_r0x80303efe;
      }
      piVar4 = (int *)unnamed_function_175(0x1e2ba4,piVar4);
    } while (piVar4 != (int *)0x0);
  }
code_r0x80303efe:
  uVar3 = (uint)uStack_4._3_1_;
  if (piRam001e2be8 != (int *)0x0) {
    uVar7 = uStack_8;
    if (-1 < (int)uVar3) {
      uVar7 = uVar3;
    }
    if (uVar7 == 0xffffffff) {
code_r0x80303fb4:
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    piVar4 = piRam001e2be8;
    ppppuVar1 = (undefined4 ****)pppuStack_c;
    if (-1 < (int)uVar3) {
      ppppuVar1 = &pppuStack_c;
    }
    do {
      while( true ) {
        uVar8 = (uint)*(char *)((int)piVar4 + 0x13);
        piVar5 = (int *)piVar4[2];
        if (-1 < (int)uVar8) {
          piVar5 = piVar4 + 2;
        }
        uVar9 = piVar4[3];
        if (-1 < (int)uVar8) {
          uVar9 = uVar8;
        }
        uVar8 = uVar9;
        if (uVar7 <= uVar9) {
          uVar8 = uVar7;
        }
        iVar2 = unnamed_function_14743(piVar5,ppppuVar1,uVar8);
        if ((uVar7 <= uVar9) && (iVar2 == 0)) break;
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)0x0) goto code_r0x80303f95;
      }
      piVar4 = (int *)unnamed_function_175(0x1e2be0,piVar4);
    } while (piVar4 != (int *)0x0);
  }
code_r0x80303f95:
  if ((int)uVar3 < 0) {
    unnamed_function_14769(pppuStack_c);
  }
  return;
}



/* F2963   WASM index 2963  Address 0x80303fbb */

void unnamed_function_2963(undefined4 *param1,int *param2,char *param3)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined4 *param2_00;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined4 *puStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_34;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  param2_00 = (undefined4 *)*param2;
  if (*param3 == '\0') {
    unnamed_function_2483(param1,param2_00,param2_00 + 2);
  }
  else {
    puVar3 = (undefined4 *)export::_Znwm(0x68);
    *puVar3 = 0x1792e4;
    *(undefined8 *)(puVar3 + 1) = 0;
    puVar6 = puVar3 + 4;
    memory_fill(0,0x58,0,puVar6);
    param1[1] = puVar3;
    *param1 = puVar6;
    unnamed_function_2983(&pcStack_18,param2_00 + 5,*(double *)(param2_00 + 3));
    puVar3[1] = puVar3[1] + 1;
    piStack_44 = (int *)param2_00[1];
    uStack_48 = *param2_00;
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    puVar5 = (undefined8 *)(param2_00 + 2);
    uStack_38 = param2_00[4];
    uStack_40 = *puVar5;
    if (*(char *)((int)param2_00 + 0x1f) < '\0') {
      puStack_50 = puVar6;
      piStack_4c = puVar3;
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_34,param2_00[5],param2_00[6]);
    }
    else {
      iStack_2c = param2_00[7];
      uStack_34 = *(undefined8 *)(param2_00 + 5);
      puStack_50 = puVar6;
      piStack_4c = puVar3;
    }
    puVar1 = puStack_50;
    iStack_1c = 0x18bf9c;
    uStack_20 = 0xcde;
    puStack_28 = (undefined4 *)export::_Znwm(0x28);
    *puStack_28 = puVar1;
    *(ulonglong *)(puStack_28 + 1) = CONCAT44(uStack_48,piStack_4c);
    puStack_28[3] = piStack_44;
    puStack_50 = (undefined4 *)0x0;
    piStack_4c = (int *)0x0;
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    puStack_28[6] = uStack_38;
    *(undefined8 *)(puStack_28 + 4) = uStack_40;
    if (iStack_2c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_28 + 7,(undefined4)uStack_34,uStack_34._4_4_);
    }
    else {
      puStack_28[9] = iStack_2c;
      *(undefined8 *)(puStack_28 + 7) = uStack_34;
    }
    pcVar2 = pcStack_18;
    if (*pcStack_18 == '\x01') {
      if (pcStack_18[1] == '\0') {
        (**(code **)((ulonglong)uStack_20 * 4))(&puStack_28,pcStack_18 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_18 + 0x1c) == *(int *)(pcStack_18 + 0x20)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x18,&puStack_28);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_18 + 0x18) + *(int *)(pcStack_18 + 0x1c) * 0x10);
        *puVar4 = CONCAT44(uStack_24,puStack_28);
        *(uint *)(puVar4 + 1) = uStack_20;
        *(int *)((int)puVar4 + 0xc) = iStack_1c;
        if (*(int *)(iStack_1c + 4) != 0) {
          uStack_20 = 0;
          iStack_1c = 0x1743cc;
        }
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcVar2 + 0x1c) = (int)puVar4 - *(int *)(pcVar2 + 0x18) >> 4;
    }
    puVar3[1] = puVar3[1] + 1;
    uVar7 = *param2_00;
    piVar8 = (int *)param2_00[1];
    if (piVar8 != (int *)0x0) {
      piVar8[1] = piVar8[1] + 1;
    }
    uStack_8 = param2_00[4];
    uStack_10 = *puVar5;
    iStack_54 = 0x18bfcc;
    uStack_58 = 0xcdf;
    puStack_60 = (undefined4 *)export::_Znwm(0x1c);
    puStack_60[3] = piVar8;
    puStack_60[2] = uVar7;
    puStack_60[1] = puVar3;
    *puStack_60 = puVar6;
    if (piVar8 == (int *)0x0) {
      puStack_60[6] = param2_00[4];
      *(undefined8 *)(puStack_60 + 4) = *puVar5;
    }
    else {
      piVar8[1] = piVar8[1] + 1;
      puStack_60[6] = uStack_8;
      *(undefined8 *)(puStack_60 + 4) = uStack_10;
      iVar9 = piVar8[1];
      piVar8[1] = iVar9 + -1;
      if (iVar9 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar9 = piVar8[2];
        if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
    }
    if (*pcStack_18 == '\x01') {
      if (pcStack_18[1] == '\x01') {
        (**(code **)((ulonglong)uStack_58 * 4))(&puStack_60,pcStack_18 + 0xc);
      }
    }
    else {
      if (*(int *)(pcStack_18 + 0x28) == *(int *)(pcStack_18 + 0x2c)) {
        puVar5 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x24,&puStack_60);
      }
      else {
        puVar5 = (undefined8 *)(*(int *)(pcStack_18 + 0x24) + *(int *)(pcStack_18 + 0x28) * 0x10);
        *puVar5 = CONCAT44(uStack_5c,puStack_60);
        *(uint *)(puVar5 + 1) = uStack_58;
        *(int *)((int)puVar5 + 0xc) = iStack_54;
        if (*(int *)(iStack_54 + 4) != 0) {
          uStack_58 = 0;
          iStack_54 = 0x1743cc;
        }
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcStack_18 + 0x28) = (int)puVar5 - *(int *)(pcStack_18 + 0x24) >> 4;
    }
    if (*(uint *)(iStack_54 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(puStack_60);
    }
    if (*(uint *)(iStack_1c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
    }
    if (iStack_2c < 0) {
      unnamed_function_14769((undefined4)uStack_34);
    }
    piVar8 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar9 = piStack_44[1], piStack_44[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar9 = piVar8[2];
      if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar9 = piStack_4c[1], piStack_4c[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar9 = piVar8[2];
      if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar9 = piStack_14[2];
      if ((iVar9 == 0) || (piStack_14[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  return;
}



/* F2964   WASM index 2964  Address 0x80304518 */

void unnamed_function_2964(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2965(*param1,param2);
  return;
}



/* F2965   WASM index 2965  Address 0x80304526 */

void unnamed_function_2965(undefined4 *param1,undefined4 param2)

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
  iStack_34 = 0x18bf3c;
  uStack_38 = 0xce2;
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
  iVar3 = 0x18bf4c;
  iStack_44 = 0x18bf4c;
  uStack_48 = 0xce3;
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
      *(undefined4 *)((int)puVar4 + 0xc) = 0x18bf4c;
      *puVar4 = CONCAT44(uStack_4c,param1_00);
      *(undefined4 *)(puVar4 + 1) = 0xce3;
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



/* F2966   WASM index 2966  Address 0x80304892 */

void unnamed_function_2966(int *param1,int *param2)

{
  undefined1 auVar1 [12];
  char *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  char *pcStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  piVar6 = (int *)*param1;
  iVar7 = *param2;
  if ((iVar7 == 0) || (*(int *)(iVar7 + 0x14) == 0)) {
    unnamed_function_2483(&pcStack_40,piVar6 + 2,piVar6 + 4);
    iVar7 = *piVar6;
    iVar8 = piVar6[1];
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    iStack_44 = 0x18bf7c;
    uStack_48 = 0xce4;
    piStack_50 = (int *)export::_Znwm(8);
    pcVar2 = pcStack_40;
    piStack_50[1] = iVar8;
    *piStack_50 = iVar7;
    if (*pcStack_40 == '\x01') {
      if (pcStack_40[1] == '\0') {
        piStack_38 = *(int **)(pcStack_40 + 8);
        piStack_34 = *(int **)(pcStack_40 + 0xc);
        uStack_a0 = *(undefined8 *)(pcStack_40 + 8);
        if (piStack_34 != (int *)0x0) {
          *(int *)((int)piStack_34 + 4) = *(int *)((int)piStack_34 + 4) + 1;
        }
        auStack_98 = *(undefined1 (*) [16])(pcStack_40 + 0x10);
        uStack_30 = auStack_98._0_4_;
        iStack_2c = auStack_98._4_4_;
        uStack_28 = auStack_98._8_8_;
        uVar9 = *(undefined8 *)*(undefined1 (*) [12])(pcStack_40 + 0x20);
        uStack_20 = (undefined4)uVar9;
        iStack_1c = (int)((ulonglong)uVar9 >> 0x20);
        iStack_18 = *(int *)(pcStack_40 + 0x28);
        auVar1 = *(undefined1 (*) [12])(pcStack_40 + 0x20);
        if (iStack_18 != 0) {
          *(int *)(iStack_18 + 4) = *(int *)(iStack_18 + 4) + 1;
        }
        uStack_14 = CONCAT31(uStack_14._1_3_,pcStack_40[0x2c]);
        auStack_88._12_4_ = uStack_14;
        auStack_88._0_12_ = auVar1;
        unnamed_function_1796(piStack_50,&uStack_a0);
      }
    }
    else {
      if (*(int *)(pcStack_40 + 0x40) == *(int *)(pcStack_40 + 0x44)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x3c,&piStack_50);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_40 + 0x3c) + *(int *)(pcStack_40 + 0x40) * 0x10);
        *puVar4 = CONCAT44(uStack_4c,piStack_50);
        *(undefined4 *)(puVar4 + 1) = uStack_48;
        *(int *)((int)puVar4 + 0xc) = iStack_44;
        if (*(int *)(iStack_44 + 4) != 0) {
          uStack_48 = 0;
          iStack_44 = 0x1743cc;
        }
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcVar2 + 0x40) = (int)puVar4 - *(int *)(pcVar2 + 0x3c) >> 4;
    }
    iVar7 = *piVar6;
    iVar8 = piVar6[1];
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    iVar3 = 0x18bf8c;
    iStack_2c = 0x18bf8c;
    uStack_30 = 0xce5;
    piVar6 = (int *)export::_Znwm(8);
    piVar6[1] = iVar8;
    *piVar6 = iVar7;
    piStack_38 = piVar6;
    if (*pcStack_40 == '\x01') {
      if (pcStack_40[1] == '\x01') {
        if (pcStack_40[0x3b] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,*(undefined4 *)(pcStack_40 + 0x30),
                     *(undefined4 *)(pcStack_40 + 0x34));
        }
        else {
          iStack_8 = *(int *)(pcStack_40 + 0x38);
          uStack_10 = *(undefined8 *)(pcStack_40 + 0x30);
        }
        unnamed_function_244(piVar6,&uStack_10);
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
      }
    }
    else {
      if (*(int *)(pcStack_40 + 0x4c) == *(int *)(pcStack_40 + 0x50)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x48,&piStack_38);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_40 + 0x48) + *(int *)(pcStack_40 + 0x4c) * 0x10);
        *(undefined4 *)((int)puVar4 + 0xc) = 0x18bf8c;
        *puVar4 = CONCAT44(piStack_34,piVar6);
        *(undefined4 *)(puVar4 + 1) = 0xce5;
        iStack_2c = 0x1743cc;
        uStack_30 = 0;
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcStack_40 + 0x4c) = (int)puVar4 - *(int *)(pcStack_40 + 0x48) >> 4;
      iVar3 = iStack_2c;
    }
    if (*(uint *)(iVar3 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(piStack_38);
    }
    if (*(uint *)(iStack_44 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(piStack_50);
    }
    if ((piStack_3c != (int *)0x0) &&
       (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar7 = piStack_3c[2];
      if ((iVar7 == 0) || (piStack_3c[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
      }
    }
  }
  else {
    uVar9 = *(undefined8 *)(piVar6 + 5);
    iVar8 = param2[1];
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    piVar5 = (int *)export::_Znwm(0x60);
    *piVar5 = 0x17a6cc;
    piVar5[1] = 0;
    piVar5[2] = 0;
    piStack_38 = piVar5 + 4;
    memory_fill(0,0x50,0,piStack_38);
    piVar5[0x10] = 0x3f800000;
    *(undefined1 (*) [16])(piVar5 + 0x12) = ZEXT816(0);
    piVar5[0x16] = 0;
    if (piStack_38 != piVar6 + 7) {
      if (*(char *)((int)piVar6 + 0x27) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (piStack_38,piVar6[7],piVar6[8]);
      }
      else {
        piVar5[6] = piVar6[9];
        *(undefined8 *)piStack_38 = *(undefined8 *)(piVar6 + 7);
      }
    }
    uStack_20 = 0;
    uStack_30 = 0;
    uStack_14 = CONCAT31(uStack_14._1_3_,1);
    piStack_34 = piVar5;
    uStack_28 = uVar9;
    iStack_1c = iVar7;
    iStack_18 = iVar8;
    if (piVar5[1] == -1) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uStack_58 = CONCAT44(uStack_14,iStack_18);
    auStack_68._8_4_ = uStack_20;
    auStack_68._0_8_ = uStack_28;
    auStack_68._12_4_ = iStack_1c;
    auStack_78._4_4_ = piStack_34;
    auStack_78._0_4_ = piStack_38;
    auStack_78._8_4_ = uStack_30;
    auStack_78._12_4_ = iStack_2c;
    unnamed_function_1796(piVar6,auStack_78);
  }
  return;
}



/* F2967   WASM index 2967  Address 0x80304d7a */

void unnamed_function_2967(undefined4 *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
  char *pcVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  char *pcStack_40;
  int *piStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  int iStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar8 = (undefined4 *)*param1;
  unnamed_function_2483(&pcStack_40,puVar8 + 2,puVar8 + 4);
  uVar6 = *puVar8;
  iVar7 = puVar8[1];
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  iStack_44 = 0x18bfac;
  uStack_48 = 0xce6;
  puStack_50 = (undefined4 *)export::_Znwm(8);
  pcVar3 = pcStack_40;
  puStack_50[1] = iVar7;
  *puStack_50 = uVar6;
  if (*pcStack_40 == '\x01') {
    if (pcStack_40[1] == '\0') {
      puStack_38 = *(undefined4 **)(pcStack_40 + 8);
      iStack_34 = *(int *)(pcStack_40 + 0xc);
      uStack_78 = *(undefined8 *)(pcStack_40 + 8);
      if (iStack_34 != 0) {
        *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
      }
      auStack_70 = *(undefined1 (*) [16])(pcStack_40 + 0x10);
      uStack_20 = *(undefined8 *)*(undefined1 (*) [12])(pcStack_40 + 0x20);
      iStack_18 = *(int *)(pcStack_40 + 0x28);
      auVar2 = *(undefined1 (*) [12])(pcStack_40 + 0x20);
      if (iStack_18 != 0) {
        *(int *)(iStack_18 + 4) = *(int *)(iStack_18 + 4) + 1;
      }
      uStack_14 = CONCAT31(uStack_14._1_3_,pcStack_40[0x2c]);
      auStack_60._12_4_ = uStack_14;
      auStack_60._0_12_ = auVar2;
      auStack_30 = auStack_70;
      unnamed_function_1796(puStack_50,&uStack_78);
    }
  }
  else {
    if (*(int *)(pcStack_40 + 0x40) == *(int *)(pcStack_40 + 0x44)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x3c,&puStack_50);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcStack_40 + 0x3c) + *(int *)(pcStack_40 + 0x40) * 0x10);
      *puVar5 = CONCAT44(uStack_4c,puStack_50);
      *(undefined4 *)(puVar5 + 1) = uStack_48;
      *(int *)((int)puVar5 + 0xc) = iStack_44;
      if (*(int *)(iStack_44 + 4) != 0) {
        uStack_48 = 0;
        iStack_44 = 0x1743cc;
      }
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcVar3 + 0x40) = (int)puVar5 - *(int *)(pcVar3 + 0x3c) >> 4;
  }
  uVar6 = *puVar8;
  iVar7 = puVar8[1];
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  iVar4 = 0x18bfbc;
  auStack_30._0_8_ = 0x18bfbc00000000;
  auStack_30._0_4_ = 0xce7;
  puVar8 = (undefined4 *)export::_Znwm(8);
  puVar8[1] = iVar7;
  *puVar8 = uVar6;
  puStack_38 = puVar8;
  if (*pcStack_40 == '\x01') {
    if (pcStack_40[1] == '\x01') {
      if (pcStack_40[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_40 + 0x30),*(undefined4 *)(pcStack_40 + 0x34))
        ;
      }
      else {
        iStack_8 = *(int *)(pcStack_40 + 0x38);
        uStack_10 = *(undefined8 *)(pcStack_40 + 0x30);
      }
      unnamed_function_244(puVar8,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_40 + 0x4c) == *(int *)(pcStack_40 + 0x50)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x48,&puStack_38);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcStack_40 + 0x48) + *(int *)(pcStack_40 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar5 + 0xc) = 0x18bfbc;
      *puVar5 = CONCAT44(iStack_34,puVar8);
      *(undefined4 *)(puVar5 + 1) = 0xce7;
      auStack_30._0_8_ = 0x1743cc00000000;
      auVar1._12_4_ = 0;
      auVar1._0_12_ = auStack_30._4_12_;
      auStack_30 = auVar1 << 0x20;
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcStack_40 + 0x4c) = (int)puVar5 - *(int *)(pcStack_40 + 0x48) >> 4;
    iVar4 = auStack_30._4_4_;
  }
  if (*(uint *)(iVar4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_38);
  }
  if (*(uint *)(iStack_44 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(puStack_50);
  }
  if ((piStack_3c != (int *)0x0) && (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar7 = piStack_3c[2];
    if ((iVar7 == 0) || (piStack_3c[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  return;
}



/* F2968   WASM index 2968  Address 0x803050e9 */

undefined4 * unnamed_function_2968(undefined4 *param1)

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
  puVar1[6] = param1[6];
  *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param1 + 4);
  if (-1 < *(char *)((int)param1 + 0x27)) {
    puVar1[9] = param1[9];
    *(undefined8 *)(puVar1 + 7) = *(undefined8 *)(param1 + 7);
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 7,param1[7],param1[8]);
  return puVar1;
}



/* F2969   WASM index 2969  Address 0x80305197 */

void unnamed_function_2969(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x27) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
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



/* F2970   WASM index 2970  Address 0x80305269 */

undefined4 * unnamed_function_2970(undefined4 *param1)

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
  puVar1[6] = param1[6];
  *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param1 + 4);
  return puVar1;
}



/* F2971   WASM index 2971  Address 0x803052da */

undefined4 * unnamed_function_2971(undefined4 *param1)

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
  puVar1[4] = param1[4];
  *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  if (-1 < *(char *)((int)param1 + 0x1f)) {
    puVar1[7] = param1[7];
    *(undefined8 *)(puVar1 + 5) = *(undefined8 *)(param1 + 5);
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 5,param1[5],param1[6]);
  return puVar1;
}



/* F2972   WASM index 2972  Address 0x8030535f */

void unnamed_function_2972(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x1f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x14));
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



/* F2973   WASM index 2973  Address 0x803053dc */

undefined4 * unnamed_function_2973(undefined4 *param1)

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
  puVar1[4] = param1[4];
  *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  return puVar1;
}



/* F2974   WASM index 2974  Address 0x80305424 */

void unnamed_function_2974(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e2bf8;
  if ((piRam001e2bf8 != (int *)0x0) &&
     (iVar2 = piRam001e2bf8[1], piRam001e2bf8[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2975   WASM index 2975  Address 0x80305481 */

void unnamed_function_2975(undefined4 param1)

{
  unnamed_function_154(0x1e2bfc);
  return;
}



/* F2976   WASM index 2976  Address 0x8030548c */

void unnamed_function_2976(undefined4 param1)

{
  unnamed_function_154(0x1e2c10);
  return;
}



/* F2977   WASM index 2977  Address 0x80305498 */

void unnamed_function_2977(int *param1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  ulonglong uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined4 auStack_40 [2];
  undefined4 uStack_38;
  int iStack_34;
  undefined1 auStack_30 [4];
  int *piStack_2c;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  piVar2 = piRam001e2bf4;
  if (cRam001ddb0a == '\0') {
    uStack_28 = uStack_28 & 0xff;
    puVar3 = (undefined4 *)export::_Znwm(0x68);
    *puVar3 = 0x17430c;
    *(undefined8 *)(puVar3 + 1) = 0;
    memory_fill(0,0x58,0,puVar3 + 4);
    param1[1] = (int)puVar3;
    *param1 = (int)(puVar3 + 4);
    uStack_28 = uStack_28 & 0xffffffffffffff00;
    auStack_20 = ZEXT816(0);
    auStack_10 = ZEXT816(0);
    auStack_60 = ZEXT816(0);
    auStack_50 = ZEXT816(0);
    uStack_68 = uStack_28;
    unnamed_function_178(param1,&uStack_68);
  }
  else if (piRam001e2bf4 == (int *)0x0) {
    unnamed_function_321(auStack_30);
    iStack_34 = 0x18c1b4;
    uStack_38 = 0xd0c;
    unnamed_function_2892(&uStack_28,auStack_30,auStack_40);
    piVar4 = (int *)export::_Znwm(0x14);
    *piVar4 = 0x17b3f8;
    piVar4[1] = 0;
    piVar4[2] = 0;
    *(ulonglong *)(piVar4 + 3) = uStack_28;
    piVar2 = piRam001e2bf8;
    piRam001e2bf4 = piVar4 + 3;
    uStack_28 = 0;
    if (piRam001e2bf8 != (int *)0x0) {
      iVar5 = piRam001e2bf8[1];
      piVar1 = piRam001e2bf8 + 1;
      piRam001e2bf8 = piVar4;
      *piVar1 = iVar5 + -1;
      if (iVar5 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = uStack_28._4_4_;
      piVar4 = piRam001e2bf8;
      if ((uStack_28._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar5 + -1, piVar4 = piRam001e2bf8,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, piVar4 = piRam001e2bf8, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          piVar4 = piRam001e2bf8;
        }
      }
    }
    piRam001e2bf8 = piVar4;
    if (*(uint *)(iStack_34 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(auStack_40[0]);
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar5 = piStack_2c[2];
      if ((iVar5 == 0) || (piStack_2c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    piVar2 = piRam001e2bf4;
    *param1 = *piRam001e2bf4;
    iVar5 = piVar2[1];
    param1[1] = iVar5;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
  }
  else {
    *param1 = *piRam001e2bf4;
    iVar5 = piVar2[1];
    param1[1] = iVar5;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
  }
  return;
}



/* F2978   WASM index 2978  Address 0x80305769 */

/* WARNING: Removing unreachable block (ram,0x803058d6) */

void unnamed_function_2978(undefined4 *param1,undefined4 param2,char *param3)

{
  bool bVar1;
  uint3 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint param1_00;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  longlong lStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  uint uStack_38;
  undefined1 auStack_30 [4];
  int *piStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  if (*param3 == '\x01') {
    iStack_28._1_3_ = 0;
    uStack_24 = 0;
    puVar3 = (undefined4 *)export::_Znwm(0x68);
    uVar2 = iStack_28._1_3_;
    *puVar3 = 0x17430c;
    *(undefined8 *)(puVar3 + 1) = 0;
    memory_fill(0,0x58,0,puVar3 + 4);
    param1[1] = puVar3;
    *param1 = puVar3 + 4;
    iStack_28 = (uint)iStack_28._1_3_ << 8;
    auStack_20 = ZEXT816(0);
    auStack_10 = ZEXT816(0);
    auStack_70 = ZEXT816(0);
    auStack_60 = ZEXT816(0);
    lStack_78 = (ulonglong)CONCAT43(uStack_24,uVar2) << 8;
    unnamed_function_178(param1,&lStack_78);
  }
  else {
    unnamed_function_2086(&uStack_50);
    uVar6 = uStack_48;
    uVar5 = (uStack_48 & 0x7fffffff) - 1;
    iVar10 = (int)uStack_48._3_1_;
    bVar1 = -1 < iVar10;
    if (bVar1) {
      uVar5 = 10;
    }
    iVar8 = uStack_50._4_4_;
    if (bVar1) {
      iVar8 = iVar10;
    }
    if (uVar5 - iVar8 < 0x10) {
      uVar6 = iVar8 + 0x10;
      if (0x7fffffee < uVar6) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar9 = uVar6;
      if (uVar6 <= uVar5 << 1) {
        uVar9 = uVar5 << 1;
      }
      param1_00 = 0x7ffffff0;
      if (uVar5 < 0x3fffffe8) {
        param1_00 = (uVar9 & 0x7ffffff0) + 0x10;
      }
      iVar4 = export::_Znwm(param1_00);
      if (iVar8 != 0) {
        puVar7 = (undefined8 *)uStack_50;
        if (-1 < iVar10) {
          puVar7 = &uStack_50;
        }
        memory_copy(0,0,iVar8,puVar7,iVar4);
      }
      *(undefined1 (*) [16])(iVar8 + iVar4) = auRam001398fe;
      *(undefined1 *)(uVar6 + iVar4) = 0;
      if (iVar10 < 0) {
        unnamed_function_14769((undefined8 *)uStack_50);
      }
      uStack_50 = CONCAT44(uVar6,iVar4);
      uStack_48 = param1_00 | 0x80000000;
    }
    else {
      puVar7 = (undefined8 *)uStack_50;
      if (bVar1) {
        puVar7 = &uStack_50;
      }
      *(undefined1 (*) [16])((int)puVar7 + iVar8) = auRam001398fe;
      iVar8 = iVar8 + 0x10;
      if ((int)uVar6 < 0) {
        uStack_50 = CONCAT44(iVar8,(undefined8 *)uStack_50);
      }
      else {
        uStack_48 = CONCAT13((char)iVar8,(undefined3)uStack_48) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar7) = 0;
    }
    uStack_38 = uStack_48;
    uStack_40 = uStack_50;
    uStack_50 = 0;
    uStack_48 = 0;
    unnamed_function_3921(auStack_30,&uStack_40);
    auStack_20._0_8_ = 0x18c1a400000000;
    auStack_20._0_4_ = 0xd0d;
    unnamed_function_2900(param1,auStack_30,&iStack_28);
    if (*(uint *)(auStack_20._4_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(auStack_20._4_4_ + 4) * 4))(iStack_28);
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar10 = piStack_2c[2];
      if ((iVar10 == 0) || (piStack_2c[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    if ((int)uStack_38 < 0) {
      unnamed_function_14769((undefined4)uStack_40);
    }
    if ((int)uStack_48 < 0) {
      unnamed_function_14769((undefined8 *)uStack_50);
    }
  }
  return;
}



/* F2979   WASM index 2979  Address 0x80305a83 */

void unnamed_function_2979(undefined4 param1,undefined4 param2)

{
  int iVar1;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  unnamed_function_2980(auStack_8,param2);
  iStack_c = 0x18c1d4;
  uStack_10 = 0xd0f;
  unnamed_function_2896(param1,auStack_8,auStack_18);
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(auStack_18[0]);
  }
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F2980   WASM index 2980  Address 0x80305b2f */

void unnamed_function_2980(undefined4 param1,undefined8 *param2)

{
  int iVar1;
  undefined8 uStack_28;
  int iStack_20;
  undefined8 *apuStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  unnamed_function_2977(auStack_8);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_20 = *(int *)(param2 + 1);
    uStack_28 = *param2;
  }
  iStack_c = 0x18bffc;
  uStack_10 = 0xd10;
  apuStack_18[0] = (undefined8 *)export::_Znwm(0xc);
  if (iStack_20 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apuStack_18[0],(undefined4)uStack_28,uStack_28._4_4_);
  }
  else {
    *(int *)(apuStack_18[0] + 1) = iStack_20;
    *apuStack_18[0] = uStack_28;
  }
  unnamed_function_2900(param1,auStack_8,apuStack_18);
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(apuStack_18[0]);
  }
  if (iStack_20 < 0) {
    unnamed_function_14769((undefined4)uStack_28);
  }
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F2981   WASM index 2981  Address 0x80305c69 */

undefined4 unnamed_function_2981(undefined4 param1,undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar2 = 0;
  iVar1 = unnamed_function_7010(param2);
  if (iVar1 != 0) {
    uStack_4 = 5;
    uStack_8 = 0x13188f;
    uStack_10 = 0x50013188f;
    uVar2 = unnamed_function_7014(param2,&uStack_10);
    uVar2 = unnamed_function_7010(uVar2);
  }
  return uVar2;
}



/* F2982   WASM index 2982  Address 0x80305caf */

int * unnamed_function_2982(int *param1,undefined4 param2,uint param3)

{
  int *piVar1;
  
  if (param3 < 0x7fffffef) {
    if (param3 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)param3;
      piVar1 = param1;
    }
    else {
      piVar1 = (int *)export::_Znwm((param3 & 0x7ffffff0) + 0x10);
      param1[2] = (param3 & 0x7ffffff0) + 0x80000010;
      param1[1] = param3;
      *param1 = (int)piVar1;
    }
    if (param3 != 0) {
      memory_copy(0,0,param3,param2,piVar1);
    }
    *(undefined1 *)(param3 + (int)piVar1) = 0;
    return param1;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F2983   WASM index 2983  Address 0x80305d27 */

void unnamed_function_2983(undefined4 param1,undefined4 param2,double param3)

{
  undefined4 auStack_c [2];
  char cStack_1;
  
  unnamed_function_3044(auStack_c,param3);
  unnamed_function_2984(param1,param2,auStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  return;
}



/* F2984   WASM index 2984  Address 0x80305d6b */

void unnamed_function_2984(undefined4 *param1,undefined8 *param2,undefined8 *param3)

{
  undefined4 uVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined4 *param1_00;
  uint uVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  int iStack_38;
  undefined8 uStack_30;
  int iStack_28;
  undefined8 uStack_24;
  int iStack_1c;
  undefined8 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint *puStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  unnamed_function_2980(&pcStack_8,param2);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_28 = *(int *)(param2 + 1);
    uStack_30 = *param2;
  }
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_24,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_1c = *(int *)(param3 + 1);
    uStack_24 = *param3;
  }
  puStack_c = (uint *)0x18c098;
  uStack_10 = 0xd11;
  puVar5 = (undefined8 *)export::_Znwm(0x18);
  if (iStack_28 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar5,(undefined4)uStack_30,uStack_30._4_4_);
  }
  else {
    *(int *)(puVar5 + 1) = iStack_28;
    *puVar5 = uStack_30;
  }
  if (iStack_1c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar5 + 0xc),(undefined4)uStack_24,uStack_24._4_4_);
  }
  else {
    *(int *)((int)puVar5 + 0x14) = iStack_1c;
    *(undefined8 *)((int)puVar5 + 0xc) = uStack_24;
  }
  puStack_18 = puVar5;
  puVar6 = (undefined4 *)export::_Znwm(0x3c);
  puVar2 = puStack_c;
  uVar1 = uStack_10;
  *(undefined1 (*) [16])(puVar6 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar6 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar6 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar6 + 1) = 1;
  *puVar6 = 0x18c014;
  param1[1] = puVar6;
  puVar10 = puVar6 + 3;
  *param1 = puVar10;
  puVar5 = puStack_18;
  if (*puStack_c != 0) {
    puVar5 = (undefined8 *)(**(code **)((ulonglong)*puStack_c * 4))(puStack_18);
  }
  iVar4 = 0x18c048;
  iStack_44 = 0x18c048;
  uStack_48 = 0xd13;
  puStack_50 = (undefined4 *)export::_Znwm(0x18);
  pcVar3 = pcStack_8;
  puStack_50[3] = uStack_14;
  puStack_50[2] = puVar5;
  puStack_50[1] = puVar6;
  *puStack_50 = puVar10;
  puStack_50[5] = puVar2;
  puStack_50[4] = uVar1;
  uVar8 = puVar2[1];
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      unnamed_function_2989(puStack_50,pcStack_8 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x40) == *(int *)(pcStack_8 + 0x44)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x3c,&puStack_50);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_8 + 0x3c) + *(int *)(pcStack_8 + 0x40) * 0x10);
      *puVar7 = CONCAT44(uStack_4c,puStack_50);
      *(undefined4 *)(puVar7 + 1) = uStack_48;
      *(int *)((int)puVar7 + 0xc) = iStack_44;
      if (*(int *)(iStack_44 + 4) != 0) {
        uStack_48 = 0;
        iStack_44 = 0x1743cc;
      }
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcVar3 + 0x40) = (int)puVar7 - *(int *)(pcVar3 + 0x3c) >> 4;
    iVar4 = iStack_44;
  }
  if (*(uint *)(iVar4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_50);
  }
  puVar9 = (uint *)0x1743cc;
  if (uVar8 == 0) {
    puVar9 = puVar2;
  }
  if (puVar9[1] != 0) {
    (**(code **)((ulonglong)puVar9[1] * 4))(puVar5);
  }
  puVar6[1] = puVar6[1] + 1;
  iVar4 = 0x18c058;
  iStack_54 = 0x18c058;
  uStack_58 = 0xd14;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar6;
  *param1_00 = puVar10;
  puStack_60 = param1_00;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\x01') {
      if (pcStack_8[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_40,*(undefined4 *)(pcStack_8 + 0x30),*(undefined4 *)(pcStack_8 + 0x34));
      }
      else {
        iStack_38 = *(int *)(pcStack_8 + 0x38);
        uStack_40 = *(undefined8 *)(pcStack_8 + 0x30);
      }
      unnamed_function_275(param1_00,&uStack_40);
      if (iStack_38 < 0) {
        unnamed_function_14769((undefined4)uStack_40);
      }
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x4c) == *(int *)(pcStack_8 + 0x50)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x48,&puStack_60);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcStack_8 + 0x48) + *(int *)(pcStack_8 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar5 + 0xc) = 0x18c058;
      *puVar5 = CONCAT44(uStack_5c,param1_00);
      *(undefined4 *)(puVar5 + 1) = 0xd14;
      iStack_54 = 0x1743cc;
      uStack_58 = 0;
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcStack_8 + 0x4c) = (int)puVar5 - *(int *)(pcStack_8 + 0x48) >> 4;
    iVar4 = iStack_54;
  }
  if (*(uint *)(iVar4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_60);
  }
  if (puStack_c[1] != 0) {
    (**(code **)((ulonglong)puStack_c[1] * 4))(puStack_18);
  }
  if (iStack_1c < 0) {
    unnamed_function_14769((undefined4)uStack_24);
  }
  if (iStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F2985   WASM index 2985  Address 0x80306250 */

/* WARNING: Removing unreachable block (ram,0x803064b0) */

void unnamed_function_2985(undefined4 *param1,int *param2,undefined4 param3)

{
  bool bVar1;
  undefined4 *******param8;
  uint *puVar2;
  undefined8 uVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint param1_00;
  uint *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  int iVar19;
  undefined8 uStack_b8;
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
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  uint *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 auStack_50 [2];
  char cStack_45;
  undefined4 ******ppppppuStack_44;
  uint uStack_40;
  char cStack_39;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  uint uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar12 = *param2;
  iVar6 = unnamed_function_7010(param3);
  if (iVar6 != 0) {
    uStack_4 = 5;
    uStack_8 = 0x13188f;
    uStack_70 = 0x50013188f;
    uVar7 = unnamed_function_7014(param3,&uStack_70);
    iVar6 = unnamed_function_7010(uVar7);
    if (iVar6 != 0) {
      unnamed_function_2990(&uStack_38,iVar12);
      uVar18 = (uint)*(char *)(iVar12 + 0x17);
      iVar6 = *(int *)(iVar12 + 0xc);
      if (-1 < (int)uVar18) {
        iVar6 = iVar12 + 0xc;
      }
      uVar14 = *(uint *)(iVar12 + 0x10);
      if (-1 < (int)uVar18) {
        uVar14 = uVar18;
      }
      iVar12 = (uStack_30 & 0x7fffffff) - 1;
      iVar19 = (int)uStack_30._3_1_;
      if (-1 < iVar19) {
        iVar12 = 10;
      }
      iVar13 = uStack_38._4_4_;
      if (-1 < iVar19) {
        iVar13 = iVar19;
      }
      if ((uint)(iVar12 - iVar13) < uVar14) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_38,iVar12,(uVar14 + iVar13) - iVar12,iVar13,iVar13,0,uVar14,iVar6);
      }
      else if (uVar14 != 0) {
        puVar11 = (undefined8 *)uStack_38;
        if (-1 < iVar19) {
          puVar11 = &uStack_38;
        }
        if (uVar14 != 0) {
          memory_copy(0,0,uVar14,iVar6,iVar13 + (int)puVar11);
        }
        iVar13 = uVar14 + iVar13;
        if ((int)uStack_30 < 0) {
          uStack_38 = CONCAT44(iVar13,(undefined8 *)uStack_38);
        }
        else {
          uStack_30 = CONCAT13((char)iVar13,(undefined3)uStack_30) & 0x7fffffff;
        }
        *(undefined1 *)(iVar13 + (int)puVar11) = 0;
      }
      uVar18 = uStack_30;
      uVar3 = uStack_38;
      uStack_20 = uStack_30;
      uStack_28 = uStack_38;
      uStack_38 = 0;
      uStack_30 = 0;
      uVar14 = (uVar18 & 0x7fffffff) - 1;
      uStack_20._3_1_ = (char)(uVar18 >> 0x18);
      iVar6 = (int)uStack_20._3_1_;
      bVar1 = -1 < iVar6;
      if (bVar1) {
        uVar14 = 10;
      }
      uStack_28._4_4_ = (int *)((ulonglong)uVar3 >> 0x20);
      iVar12 = (int)uStack_28._4_4_;
      if (bVar1) {
        iVar12 = iVar6;
      }
      uStack_28 = uVar3;
      uStack_20 = uVar18;
      if (uVar14 - iVar12 < 7) {
        uVar18 = iVar12 + 7;
        if (0x7fffffee < uVar18) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        uVar16 = uVar18;
        if (uVar18 <= uVar14 << 1) {
          uVar16 = uVar14 << 1;
        }
        param1_00 = 0x7ffffff0;
        if (uVar14 < 0x3fffffe8) {
          param1_00 = (uVar16 & 0x7ffffff0) + 0x10;
        }
        iVar19 = export::_Znwm(param1_00);
        if (iVar12 != 0) {
          puVar11 = (undefined8 *)(char *)uStack_28;
          if (-1 < iVar6) {
            puVar11 = &uStack_28;
          }
          memory_copy(0,0,iVar12,puVar11,iVar19);
        }
        *(uint *)(iVar12 + iVar19 + 3) = CONCAT31(uRam001559a8,uRam001559a4._3_1_);
        *(undefined4 *)(iVar12 + iVar19) = uRam001559a4;
        *(undefined1 *)(uVar18 + iVar19) = 0;
        if (iVar6 < 0) {
          unnamed_function_14769((char *)uStack_28);
        }
        uStack_28 = CONCAT44(uVar18,iVar19);
        uStack_20 = param1_00 | 0x80000000;
      }
      else {
        uStack_28._0_4_ = (char *)uVar3;
        puVar11 = (undefined8 *)(char *)uStack_28;
        if (bVar1) {
          puVar11 = &uStack_28;
        }
        *(uint *)((int)puVar11 + iVar12 + 3) = CONCAT31(uRam001559a8,uRam001559a4._3_1_);
        *(undefined4 *)((int)puVar11 + iVar12) = uRam001559a4;
        iVar12 = iVar12 + 7;
        if ((int)uStack_20 < 0) {
          uStack_28 = CONCAT44(iVar12,(char *)uStack_28);
        }
        else {
          uStack_20 = CONCAT13((char)iVar12,(undefined3)uStack_20) & 0x7fffffff;
        }
        *(undefined1 *)(iVar12 + (int)puVar11) = 0;
      }
      uStack_54 = 3;
      uStack_58 = 0x13a93e;
      uStack_60 = uStack_20;
      uStack_68 = uStack_28;
      uStack_80 = 0x30013a93e;
      uVar7 = unnamed_function_7014(param3,&uStack_80);
      unnamed_function_3920(auStack_50,uVar7);
      unnamed_function_3779(&ppppppuStack_44,auStack_50);
      param8 = (undefined4 *******)ppppppuStack_44;
      if (-1 < cStack_39) {
        uStack_40 = (int)cStack_39;
        param8 = &ppppppuStack_44;
      }
      iVar6 = (uStack_60 & 0x7fffffff) - 1;
      iVar12 = (int)uStack_60._3_1_;
      if (-1 < iVar12) {
        iVar6 = 10;
      }
      iVar19 = uStack_68._4_4_;
      if (-1 < iVar12) {
        iVar19 = iVar12;
      }
      if ((uint)(iVar6 - iVar19) < uStack_40) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_68,iVar6,(uStack_40 + iVar19) - iVar6,iVar19,iVar19,0,uStack_40,param8);
      }
      else if (uStack_40 != 0) {
        puVar11 = (undefined8 *)uStack_68;
        if (-1 < iVar12) {
          puVar11 = &uStack_68;
        }
        if (uStack_40 != 0) {
          memory_copy(0,0,uStack_40,param8,iVar19 + (int)puVar11);
        }
        iVar19 = uStack_40 + iVar19;
        if ((int)uStack_60 < 0) {
          uStack_68 = CONCAT44(iVar19,(undefined8 *)uStack_68);
        }
        else {
          uStack_60 = CONCAT13((char)iVar19,(undefined3)uStack_60) & 0x7fffffff;
        }
        *(undefined1 *)(iVar19 + (int)puVar11) = 0;
      }
      uStack_10 = uStack_60;
      uStack_18 = uStack_68;
      uStack_68 = 0;
      uStack_60 = 0;
      if (cStack_39 < '\0') {
        unnamed_function_14769(ppppppuStack_44);
      }
      if (cStack_45 < '\0') {
        unnamed_function_14769(auStack_50[0]);
      }
      if ((int)uStack_60 < 0) {
        unnamed_function_14769((undefined8 *)uStack_68);
      }
      if ((int)uStack_30 < 0) {
        unnamed_function_14769((undefined8 *)uStack_38);
      }
      unnamed_function_3922(&uStack_28,&uStack_18);
      puStack_5c = (uint *)0x18c088;
      uStack_60 = 0xd12;
      puVar8 = (undefined4 *)export::_Znwm(0x3c);
      puVar2 = puStack_5c;
      uVar18 = uStack_60;
      *(undefined1 (*) [16])(puVar8 + 0xb) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar8 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar8 + 3) = ZEXT816(0);
      *(undefined8 *)(puVar8 + 1) = 1;
      *puVar8 = 0x18c014;
      param1[1] = puVar8;
      puVar17 = puVar8 + 3;
      *param1 = puVar17;
      uVar7 = uStack_68._4_4_;
      uVar9 = (undefined8 *)uStack_68;
      if (*puStack_5c != 0) {
        uVar9 = (**(code **)((ulonglong)*puStack_5c * 4))((undefined8 *)uStack_68);
      }
      iStack_94 = 0x18c068;
      uStack_98 = 0xd1b;
      puVar10 = (undefined4 *)export::_Znwm(0x18);
      puVar10[3] = uVar7;
      puVar10[2] = uVar9;
      puVar10[1] = puVar8;
      *puVar10 = puVar17;
      puVar10[5] = puVar2;
      puVar10[4] = uVar18;
      uVar14 = puVar2[1];
      pcVar4 = (char *)uStack_28;
      puStack_a0 = puVar10;
      if (*(char *)uStack_28 == '\x01') {
        if (((char *)uStack_28)[1] == '\0') {
          (**(code **)((ulonglong)uVar18 * 4))(&uStack_90,puVar10 + 2,(char *)uStack_28 + 4);
          uStack_b8 = uStack_90;
          unnamed_function_258(puVar10,&uStack_b8);
        }
      }
      else {
        if (*(int *)((char *)uStack_28 + 0x1c) == *(int *)((char *)uStack_28 + 0x20)) {
          puVar11 = (undefined8 *)unnamed_function_180((char *)uStack_28 + 0x18,&puStack_a0);
        }
        else {
          puVar11 = (undefined8 *)
                    (*(int *)((char *)uStack_28 + 0x18) + *(int *)((char *)uStack_28 + 0x1c) * 0x10)
          ;
          *puVar11 = CONCAT44(uStack_9c,puVar10);
          *(undefined4 *)(puVar11 + 1) = uStack_98;
          *(int *)((int)puVar11 + 0xc) = iStack_94;
          if (*(int *)(iStack_94 + 4) != 0) {
            uStack_98 = 0;
            iStack_94 = 0x1743cc;
          }
          puVar11 = puVar11 + 2;
        }
        *(int *)(pcVar4 + 0x1c) = (int)puVar11 - *(int *)(pcVar4 + 0x18) >> 4;
      }
      if (*(uint *)(iStack_94 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(puStack_a0);
      }
      puVar15 = (uint *)0x1743cc;
      if (uVar14 == 0) {
        puVar15 = puVar2;
      }
      if (puVar15[1] != 0) {
        (**(code **)((ulonglong)puVar15[1] * 4))(uVar9);
      }
      puVar8[1] = puVar8[1] + 1;
      iVar6 = 0x18c078;
      iStack_a4 = 0x18c078;
      uStack_a8 = 0xd1c;
      puVar10 = (undefined4 *)export::_Znwm(8);
      puVar10[1] = puVar8;
      *puVar10 = puVar17;
      pcVar4 = (char *)uStack_28;
      puStack_b0 = puVar10;
      if (*(char *)uStack_28 == '\x01') {
        if (((char *)uStack_28)[1] == '\x01') {
          if (((char *)uStack_28)[0x17] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_90,*(undefined4 *)((char *)uStack_28 + 0xc),
                       *(undefined4 *)((char *)uStack_28 + 0x10));
          }
          else {
            iStack_88 = *(int *)((char *)uStack_28 + 0x14);
            uStack_90 = *(undefined8 *)((char *)uStack_28 + 0xc);
          }
          unnamed_function_275(puVar10,&uStack_90);
          if (iStack_88 < 0) {
            unnamed_function_14769((undefined4)uStack_90);
          }
        }
      }
      else {
        if (*(int *)((char *)uStack_28 + 0x28) == *(int *)((char *)uStack_28 + 0x2c)) {
          puVar11 = (undefined8 *)unnamed_function_180((char *)uStack_28 + 0x24,&puStack_b0);
        }
        else {
          puVar11 = (undefined8 *)
                    (*(int *)((char *)uStack_28 + 0x24) + *(int *)((char *)uStack_28 + 0x28) * 0x10)
          ;
          *(undefined4 *)((int)puVar11 + 0xc) = 0x18c078;
          *puVar11 = CONCAT44(uStack_ac,puVar10);
          *(undefined4 *)(puVar11 + 1) = 0xd1c;
          iStack_a4 = 0x1743cc;
          uStack_a8 = 0;
          puVar11 = puVar11 + 2;
        }
        *(int *)(pcVar4 + 0x28) = (int)puVar11 - *(int *)(pcVar4 + 0x24) >> 4;
        iVar6 = iStack_a4;
      }
      if (*(uint *)(iVar6 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(puStack_b0);
      }
      if (puStack_5c[1] != 0) {
        (**(code **)((ulonglong)puStack_5c[1] * 4))((undefined8 *)uStack_68);
      }
      piVar5 = uStack_28._4_4_;
      if ((uStack_28._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      if (-1 < (int)uStack_10) {
        return;
      }
      unnamed_function_14769((undefined4)uStack_18);
      return;
    }
  }
  puVar8 = (undefined4 *)export::_Znwm(0x3c);
  *puVar8 = 0x18c014;
  *(undefined8 *)(puVar8 + 1) = 0;
  *(undefined1 (*) [16])(puVar8 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar8 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar8 + 0xb) = ZEXT816(0);
  param1[1] = puVar8;
  *param1 = puVar8 + 3;
  uStack_68 = 0;
  uStack_78 = 0;
  unnamed_function_258(param1,&uStack_78);
  return;
}



/* F2986   WASM index 2986  Address 0x80306b15 */

void unnamed_function_2986
               (undefined4 *param1,undefined8 *param2,undefined8 *param3,undefined4 param4)

{
  undefined4 uVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 *param1_00;
  undefined8 *puVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined8 uStack_80;
  int iStack_78;
  undefined8 uStack_68;
  int iStack_60;
  undefined8 uStack_5c;
  int iStack_54;
  undefined1 uStack_50;
  undefined8 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint *puStack_3c;
  char *pcStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_28 = *(int *)(param3 + 1);
    uStack_30 = *param3;
  }
  unnamed_function_1375(&uStack_24,&uStack_30);
  if (iStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  unnamed_function_2980(auStack_8,param2);
  iStack_c = 0x18c1d4;
  uStack_10 = 0xd0f;
  unnamed_function_2896(&pcStack_38,auStack_8,auStack_18);
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(auStack_18[0]);
  }
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_68,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_60 = *(int *)(param2 + 1);
    uStack_68 = *param2;
  }
  if (uStack_1c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_5c,uStack_24,uStack_20);
  }
  else {
    iStack_54 = uStack_1c;
    uStack_5c = CONCAT44(uStack_20,uStack_24);
  }
  puStack_3c = (uint *)0x18c194;
  uStack_40 = 0xd15;
  uStack_50 = (undefined1)param4;
  puStack_48 = (undefined8 *)export::_Znwm(0x1c);
  if (iStack_60 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_48,(undefined4)uStack_68,uStack_68._4_4_);
    param4._0_1_ = uStack_50;
  }
  else {
    *(int *)(puStack_48 + 1) = iStack_60;
    *puStack_48 = uStack_68;
  }
  *(undefined1 *)(puStack_48 + 3) = (undefined1)param4;
  *(int *)((int)puStack_48 + 0x14) = iStack_54;
  *(undefined8 *)((int)puStack_48 + 0xc) = uStack_5c;
  uStack_5c = 0;
  iStack_54 = 0;
  puVar5 = (undefined4 *)export::_Znwm(0x4c);
  puVar2 = puStack_3c;
  uVar1 = uStack_40;
  *(undefined1 (*) [16])(puVar5 + 0xf) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar5 + 1) = 1;
  *puVar5 = 0x18c0b0;
  param1[1] = puVar5;
  puVar10 = puVar5 + 3;
  *param1 = puVar10;
  puVar7 = puStack_48;
  if (*puStack_3c != 0) {
    puVar7 = (undefined8 *)(**(code **)((ulonglong)*puStack_3c * 4))(puStack_48);
  }
  iVar4 = 0x18c0e4;
  iStack_84 = 0x18c0e4;
  uStack_88 = 0xd17;
  puStack_90 = (undefined4 *)export::_Znwm(0x18);
  pcVar3 = pcStack_38;
  puStack_90[3] = uStack_44;
  puStack_90[2] = puVar7;
  puStack_90[1] = puVar5;
  *puStack_90 = puVar10;
  puStack_90[5] = puVar2;
  puStack_90[4] = uVar1;
  uVar8 = puVar2[1];
  if (*pcStack_38 == '\x01') {
    if (pcStack_38[1] == '\0') {
      unnamed_function_2993(puStack_90,pcStack_38 + 2);
    }
  }
  else {
    if (*(int *)(pcStack_38 + 0x14) == *(int *)(pcStack_38 + 0x18)) {
      puVar6 = (undefined8 *)unnamed_function_180(pcStack_38 + 0x10,&puStack_90);
    }
    else {
      puVar6 = (undefined8 *)(*(int *)(pcStack_38 + 0x10) + *(int *)(pcStack_38 + 0x14) * 0x10);
      *puVar6 = CONCAT44(uStack_8c,puStack_90);
      *(undefined4 *)(puVar6 + 1) = uStack_88;
      *(int *)((int)puVar6 + 0xc) = iStack_84;
      if (*(int *)(iStack_84 + 4) != 0) {
        uStack_88 = 0;
        iStack_84 = 0x1743cc;
      }
      puVar6 = puVar6 + 2;
    }
    *(int *)(pcVar3 + 0x14) = (int)puVar6 - *(int *)(pcVar3 + 0x10) >> 4;
    iVar4 = iStack_84;
  }
  if (*(uint *)(iVar4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_90);
  }
  puVar9 = (uint *)0x1743cc;
  if (uVar8 == 0) {
    puVar9 = puVar2;
  }
  if (puVar9[1] != 0) {
    (**(code **)((ulonglong)puVar9[1] * 4))(puVar7);
  }
  puVar5[1] = puVar5[1] + 1;
  iVar4 = 0x18c0f4;
  iStack_94 = 0x18c0f4;
  uStack_98 = 0xd18;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar5;
  *param1_00 = puVar10;
  puStack_a0 = param1_00;
  if (*pcStack_38 == '\x01') {
    if (pcStack_38[1] == '\x01') {
      if (pcStack_38[0xf] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_80,*(undefined4 *)(pcStack_38 + 4),*(undefined4 *)(pcStack_38 + 8));
      }
      else {
        iStack_78 = *(int *)(pcStack_38 + 0xc);
        uStack_80 = *(undefined8 *)(pcStack_38 + 4);
      }
      unnamed_function_2995(param1_00,&uStack_80);
      if (iStack_78 < 0) {
        unnamed_function_14769((undefined4)uStack_80);
      }
    }
  }
  else {
    if (*(int *)(pcStack_38 + 0x20) == *(int *)(pcStack_38 + 0x24)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_38 + 0x1c,&puStack_a0);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_38 + 0x1c) + *(int *)(pcStack_38 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar7 + 0xc) = 0x18c0f4;
      *puVar7 = CONCAT44(uStack_9c,param1_00);
      *(undefined4 *)(puVar7 + 1) = 0xd18;
      iStack_94 = 0x1743cc;
      uStack_98 = 0;
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcStack_38 + 0x20) = (int)puVar7 - *(int *)(pcStack_38 + 0x1c) >> 4;
    iVar4 = iStack_94;
  }
  if (*(uint *)(iVar4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_a0);
  }
  if (puStack_3c[1] != 0) {
    (**(code **)((ulonglong)puStack_3c[1] * 4))(puStack_48);
  }
  if (iStack_54 < 0) {
    unnamed_function_14769((undefined4)uStack_5c);
  }
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  if ((piStack_34 != (int *)0x0) && (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar4 = piStack_34[2];
    if ((iVar4 == 0) || (piStack_34[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  if (uStack_1c._3_1_ < '\0') {
    unnamed_function_14769(uStack_24);
  }
  return;
}



/* F2987   WASM index 2987  Address 0x8030711b */

void unnamed_function_2987(undefined4 *param1,undefined4 *param2,char *param3)

{
  undefined4 uVar1;
  uint *puVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined4 *param1_00;
  undefined8 *puVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  int iStack_38;
  undefined8 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint *puStack_24;
  char *pcStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  if (*param3 == '\0') {
    uStack_18 = CONCAT31(uStack_18._1_3_,1);
    uStack_14 = 0;
    piStack_10 = (int *)0x0;
    uStack_c = 0;
    uStack_8 = 0;
    iStack_4 = 0;
    unnamed_function_3000(param1,&uStack_18);
    if (iStack_4 < 0) {
      unnamed_function_14769(uStack_c);
    }
    piVar4 = piStack_10;
    if ((piStack_10 != (int *)0x0) &&
       (iVar5 = piStack_10[1], piStack_10[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  else {
    puVar8 = (undefined8 *)*param2;
    if (*(char *)(puVar8 + 3) == '\x01') {
      unnamed_function_3001(&pcStack_20,puVar8,0x13a418,0x1e2bfc);
    }
    else {
      unnamed_function_3001(&pcStack_20,puVar8,0x139920,0x1e2c10);
    }
    if (*(char *)((int)puVar8 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_18,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
    }
    else {
      piStack_10 = *(int **)(puVar8 + 1);
      uStack_18 = (undefined4)*puVar8;
      uStack_14 = (undefined4)((ulonglong)*puVar8 >> 0x20);
    }
    if (*(char *)((int)puVar8 + 0x17) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_c,*(undefined4 *)((int)puVar8 + 0xc),*(undefined4 *)(puVar8 + 2));
    }
    else {
      iStack_4 = *(undefined4 *)((int)puVar8 + 0x14);
      uStack_c = (undefined4)*(undefined8 *)((int)puVar8 + 0xc);
      uStack_8 = (undefined4)((ulonglong)*(undefined8 *)((int)puVar8 + 0xc) >> 0x20);
    }
    puStack_24 = (uint *)0x18c184;
    uStack_28 = 0xd16;
    puStack_30 = (undefined8 *)export::_Znwm(0x18);
    if ((int)piStack_10 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_30,uStack_18,uStack_14);
    }
    else {
      *(int **)(puStack_30 + 1) = piStack_10;
      *puStack_30 = CONCAT44(uStack_14,uStack_18);
    }
    *(int *)((int)puStack_30 + 0x14) = iStack_4;
    *(ulonglong *)((int)puStack_30 + 0xc) = CONCAT44(uStack_8,uStack_c);
    uStack_c = 0;
    uStack_8 = 0;
    iStack_4 = 0;
    puVar6 = (undefined4 *)export::_Znwm(0x4c);
    puVar2 = puStack_24;
    uVar1 = uStack_28;
    *(undefined1 (*) [16])(puVar6 + 0xf) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 0xb) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 3) = ZEXT816(0);
    *(undefined8 *)(puVar6 + 1) = 1;
    *puVar6 = 0x18c0b0;
    param1[1] = puVar6;
    puVar11 = puVar6 + 3;
    *param1 = puVar11;
    puVar8 = puStack_30;
    if (*puStack_24 != 0) {
      puVar8 = (undefined8 *)(**(code **)((ulonglong)*puStack_24 * 4))(puStack_30);
    }
    iVar5 = 0x18c134;
    iStack_44 = 0x18c134;
    uStack_48 = 0xd21;
    puStack_50 = (undefined4 *)export::_Znwm(0x18);
    pcVar3 = pcStack_20;
    puStack_50[3] = uStack_2c;
    puStack_50[2] = puVar8;
    puStack_50[1] = puVar6;
    *puStack_50 = puVar11;
    puStack_50[5] = puVar2;
    puStack_50[4] = uVar1;
    uVar9 = puVar2[1];
    if (*pcStack_20 == '\x01') {
      if (pcStack_20[1] == '\0') {
        unnamed_function_3004(puStack_50,pcStack_20 + 8);
      }
    }
    else {
      if (*(int *)(pcStack_20 + 0x40) == *(int *)(pcStack_20 + 0x44)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_20 + 0x3c,&puStack_50);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_20 + 0x3c) + *(int *)(pcStack_20 + 0x40) * 0x10);
        *puVar7 = CONCAT44(uStack_4c,puStack_50);
        *(undefined4 *)(puVar7 + 1) = uStack_48;
        *(int *)((int)puVar7 + 0xc) = iStack_44;
        if (*(int *)(iStack_44 + 4) != 0) {
          uStack_48 = 0;
          iStack_44 = 0x1743cc;
        }
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcVar3 + 0x40) = (int)puVar7 - *(int *)(pcVar3 + 0x3c) >> 4;
      iVar5 = iStack_44;
    }
    if (*(uint *)(iVar5 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_50);
    }
    puVar10 = (uint *)0x1743cc;
    if (uVar9 == 0) {
      puVar10 = puVar2;
    }
    if (puVar10[1] != 0) {
      (**(code **)((ulonglong)puVar10[1] * 4))(puVar8);
    }
    puVar6[1] = puVar6[1] + 1;
    iVar5 = 0x18c144;
    iStack_54 = 0x18c144;
    uStack_58 = 0xd22;
    param1_00 = (undefined4 *)export::_Znwm(8);
    param1_00[1] = puVar6;
    *param1_00 = puVar11;
    puStack_60 = param1_00;
    if (*pcStack_20 == '\x01') {
      if (pcStack_20[1] == '\x01') {
        if (pcStack_20[0x3b] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_40,*(undefined4 *)(pcStack_20 + 0x30),
                     *(undefined4 *)(pcStack_20 + 0x34));
        }
        else {
          iStack_38 = *(int *)(pcStack_20 + 0x38);
          uStack_40 = *(undefined8 *)(pcStack_20 + 0x30);
        }
        unnamed_function_2995(param1_00,&uStack_40);
        if (iStack_38 < 0) {
          unnamed_function_14769((undefined4)uStack_40);
        }
      }
    }
    else {
      if (*(int *)(pcStack_20 + 0x4c) == *(int *)(pcStack_20 + 0x50)) {
        puVar8 = (undefined8 *)unnamed_function_180(pcStack_20 + 0x48,&puStack_60);
      }
      else {
        puVar8 = (undefined8 *)(*(int *)(pcStack_20 + 0x48) + *(int *)(pcStack_20 + 0x4c) * 0x10);
        *(undefined4 *)((int)puVar8 + 0xc) = 0x18c144;
        *puVar8 = CONCAT44(uStack_5c,param1_00);
        *(undefined4 *)(puVar8 + 1) = 0xd22;
        iStack_54 = 0x1743cc;
        uStack_58 = 0;
        puVar8 = puVar8 + 2;
      }
      *(int *)(pcStack_20 + 0x4c) = (int)puVar8 - *(int *)(pcStack_20 + 0x48) >> 4;
      iVar5 = iStack_54;
    }
    if (*(uint *)(iVar5 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_60);
    }
    if (puStack_24[1] != 0) {
      (**(code **)((ulonglong)puStack_24[1] * 4))(puStack_30);
    }
    if (iStack_4 < 0) {
      unnamed_function_14769(uStack_c);
    }
    if ((int)piStack_10 < 0) {
      unnamed_function_14769(uStack_18);
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar5 = piStack_1c[2];
      if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
  }
  return;
}



/* F2988   WASM index 2988  Address 0x803076dc */

void unnamed_function_2988(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2989(*param1,param2);
  return;
}



/* F2989   WASM index 2989  Address 0x803076ea */

void unnamed_function_2989(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x18c028;
  uStack_20 = 0xd19;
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
  iVar2 = 0x18c038;
  iStack_2c = 0x18c038;
  uStack_30 = 0xd1a;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18c038;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xd1a;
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



/* F2990   WASM index 2990  Address 0x803079f7 */

void unnamed_function_2990(undefined8 *param1,undefined4 param2)

{
  bool bVar1;
  undefined4 ***param8;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 **ppuStack_3c;
  uint uStack_38;
  char cStack_31;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  unnamed_function_2086(&uStack_30);
  iVar4 = (uStack_28 & 0x7fffffff) - 1;
  bVar1 = -1 < uStack_28._3_1_;
  if (bVar1) {
    iVar4 = 10;
  }
  iVar5 = uStack_30._4_4_;
  if (bVar1) {
    iVar5 = (int)uStack_28._3_1_;
  }
  if ((uint)(iVar4 - iVar5) < 4) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_30,iVar4,(iVar5 - iVar4) + 4,iVar5,iVar5,0,4,0x16728b);
  }
  else {
    puVar7 = (undefined8 *)uStack_30;
    if (bVar1) {
      puVar7 = &uStack_30;
    }
    *(undefined4 *)((int)puVar7 + iVar5) = 0x2f68736d;
    iVar5 = iVar5 + 4;
    if ((int)uStack_28 < 0) {
      uStack_30 = CONCAT44(iVar5,(undefined8 *)uStack_30);
    }
    else {
      uStack_28 = CONCAT13((char)iVar5,(undefined3)uStack_28) & 0x7fffffff;
    }
    *(undefined1 *)(iVar5 + (int)puVar7) = 0;
  }
  uStack_18 = uStack_28;
  uStack_20 = uStack_30;
  uStack_30 = 0;
  uStack_28 = 0;
  unnamed_function_3919(&ppuStack_3c,param2,1);
  param8 = (undefined4 ***)ppuStack_3c;
  if (-1 < cStack_31) {
    uStack_38 = (int)cStack_31;
    param8 = &ppuStack_3c;
  }
  iVar4 = (uStack_18 & 0x7fffffff) - 1;
  iVar5 = (int)uStack_18._3_1_;
  if (-1 < iVar5) {
    iVar4 = 10;
  }
  iVar6 = uStack_20._4_4_;
  if (-1 < iVar5) {
    iVar6 = iVar5;
  }
  if ((uint)(iVar4 - iVar6) < uStack_38) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar4,(uStack_38 + iVar6) - iVar4,iVar6,iVar6,0,uStack_38,param8);
  }
  else if (uStack_38 != 0) {
    puVar7 = (undefined8 *)uStack_20;
    if (-1 < iVar5) {
      puVar7 = &uStack_20;
    }
    if (uStack_38 != 0) {
      memory_copy(0,0,uStack_38,param8,iVar6 + (int)puVar7);
    }
    iVar6 = uStack_38 + iVar6;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar6,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar6,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)(iVar6 + (int)puVar7) = 0;
  }
  uVar3 = uStack_18;
  uVar2 = uStack_20;
  uStack_8 = uStack_18;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  iVar4 = (uVar3 & 0x7fffffff) - 1;
  uStack_8._3_1_ = (char)(uVar3 >> 0x18);
  bVar1 = -1 < uStack_8._3_1_;
  if (bVar1) {
    iVar4 = 10;
  }
  uStack_10._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
  iVar5 = uStack_10._4_4_;
  if (bVar1) {
    iVar5 = (int)uStack_8._3_1_;
  }
  uStack_10 = uVar2;
  uStack_8 = uVar3;
  if (iVar4 == iVar5) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,iVar4,1,iVar4,iVar4,0,1,0x16734d);
  }
  else {
    uStack_10._0_4_ = (undefined8 *)uVar2;
    puVar7 = (undefined8 *)uStack_10;
    if (bVar1) {
      puVar7 = &uStack_10;
    }
    *(undefined1 *)((int)puVar7 + iVar5) = 0x2f;
    iVar5 = iVar5 + 1;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar5,(undefined8 *)uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar5,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar5 + (int)puVar7) = 0;
  }
  *(uint *)(param1 + 1) = uStack_8;
  *param1 = uStack_10;
  uStack_10 = 0;
  uStack_8 = 0;
  if (cStack_31 < '\0') {
    unnamed_function_14769(ppuStack_3c);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  if ((int)uStack_28 < 0) {
    unnamed_function_14769((undefined8 *)uStack_30);
  }
  return;
}



/* F2991   WASM index 2991  Address 0x80307cdf */

void unnamed_function_2991(undefined8 *param1,undefined4 param2,undefined4 *param3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  double dVar8;
  ushort uVar9;
  undefined1 (*pauVar10) [16];
  int iVar11;
  undefined4 *puVar12;
  uint *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  char *pcVar16;
  uint uVar17;
  uint param2_00;
  int iVar18;
  uint uVar19;
  undefined4 *puVar20;
  int iVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  float *pfVar24;
  uint uVar25;
  undefined1 (*pauVar26) [16];
  undefined1 (*pauVar27) [16];
  ushort *puVar28;
  undefined1 uVar29;
  uint uVar30;
  uint uVar31;
  int *piVar32;
  char *pcVar33;
  byte *pbVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 (*pauStack_90) [16];
  undefined4 uStack_8c;
  int iStack_88;
  undefined8 uStack_84;
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  double dStack_40;
  undefined1 auStack_30 [16];
  double dStack_20;
  int *piStack_14;
  int **ppiStack_10;
  undefined1 (**ppauStack_c) [16];
  undefined4 *puStack_8;
  
  puVar15 = (undefined4 *)*param3;
  if (puVar15 == (undefined4 *)0x0) {
    *param1 = 0;
    return;
  }
  pcVar16 = (char *)*puVar15;
  uVar17 = puVar15[1];
  if ((((uVar17 < 0x3c) || (*pcVar16 != 'F')) || (pcVar16[1] != 'M')) ||
     ((pcVar16[2] != 'S' || (pcVar16[3] != 'H')))) {
    *param1 = 0;
    return;
  }
  bVar1 = pcVar16[0xf];
  param2_00 = *(uint *)(pcVar16 + 9);
  iVar18 = *(int *)(pcVar16 + 5);
  bVar2 = pcVar16[0xd];
  bVar3 = pcVar16[0xe];
  dVar8 = (double)(float)((ulonglong)*(undefined8 *)(pcVar16 + 0x11) >> 0x20);
  auStack_30[8] = SUB81(dVar8,0);
  auStack_30._0_8_ = (double)(float)*(undefined8 *)(pcVar16 + 0x11);
  auStack_30[9] = (char)((ulonglong)dVar8 >> 8);
  auStack_30[10] = (char)((ulonglong)dVar8 >> 0x10);
  auStack_30[0xb] = (char)((ulonglong)dVar8 >> 0x18);
  auStack_30[0xc] = (char)((ulonglong)dVar8 >> 0x20);
  auStack_30[0xd] = (char)((ulonglong)dVar8 >> 0x28);
  auStack_30[0xe] = (char)((ulonglong)dVar8 >> 0x30);
  auStack_30[0xf] = (char)((ulonglong)dVar8 >> 0x38);
  dStack_20 = (double)*(float *)(pcVar16 + 0x19);
  dVar8 = (double)(float)((ulonglong)*(undefined8 *)(pcVar16 + 0x1d) >> 0x20);
  auStack_50[8] = SUB81(dVar8,0);
  auStack_50._0_8_ = (double)(float)*(undefined8 *)(pcVar16 + 0x1d);
  auStack_50[9] = (char)((ulonglong)dVar8 >> 8);
  auStack_50[10] = (char)((ulonglong)dVar8 >> 0x10);
  auStack_50[0xb] = (char)((ulonglong)dVar8 >> 0x18);
  auStack_50[0xc] = (char)((ulonglong)dVar8 >> 0x20);
  auStack_50[0xd] = (char)((ulonglong)dVar8 >> 0x28);
  auStack_50[0xe] = (char)((ulonglong)dVar8 >> 0x30);
  auStack_50[0xf] = (char)((ulonglong)dVar8 >> 0x38);
  dStack_40 = (double)*(float *)(pcVar16 + 0x25);
  dVar8 = (double)(float)((ulonglong)*(undefined8 *)(pcVar16 + 0x29) >> 0x20);
  auStack_60[8] = SUB81(dVar8,0);
  auStack_60._0_8_ = (double)(float)*(undefined8 *)(pcVar16 + 0x29);
  auStack_60[9] = (char)((ulonglong)dVar8 >> 8);
  auStack_60[10] = (char)((ulonglong)dVar8 >> 0x10);
  auStack_60[0xb] = (char)((ulonglong)dVar8 >> 0x18);
  auStack_60[0xc] = (char)((ulonglong)dVar8 >> 0x20);
  auStack_60[0xd] = (char)((ulonglong)dVar8 >> 0x28);
  auStack_60[0xe] = (char)((ulonglong)dVar8 >> 0x30);
  auStack_60[0xf] = (char)((ulonglong)dVar8 >> 0x38);
  dVar8 = (double)(float)((ulonglong)*(undefined8 *)(pcVar16 + 0x31) >> 0x20);
  auStack_70[8] = SUB81(dVar8,0);
  auStack_70._0_8_ = (double)(float)*(undefined8 *)(pcVar16 + 0x31);
  auStack_70[9] = (char)((ulonglong)dVar8 >> 8);
  auStack_70[10] = (char)((ulonglong)dVar8 >> 0x10);
  auStack_70[0xb] = (char)((ulonglong)dVar8 >> 0x18);
  auStack_70[0xc] = (char)((ulonglong)dVar8 >> 0x20);
  auStack_70[0xd] = (char)((ulonglong)dVar8 >> 0x28);
  auStack_70[0xe] = (char)((ulonglong)dVar8 >> 0x30);
  auStack_70[0xf] = (char)((ulonglong)dVar8 >> 0x38);
  bVar4 = pcVar16[0x3a];
  uVar9 = *(ushort *)(pcVar16 + 0x39);
  uVar30 = (uint)*(ushort *)(pcVar16 + 0x39);
  if (uVar17 < uVar30 + 0x3b) {
    *param1 = 0;
    return;
  }
  puVar15 = (undefined4 *)unnamed_function_2982(auStack_7c,pcVar16 + 0x3b,uVar30);
  uVar31 = uVar30 + 0x3d;
  if (uVar17 < uVar31) {
    *param1 = 0;
    goto code_r0x8030889d;
  }
  uVar19 = (uint)(byte)pcVar16[uVar30 + 0x3b];
  uVar30 = (uint)(byte)(pcVar16 + uVar30 + 0x3b)[1];
  puVar14 = (undefined4 *)export::_Znwm(0xd8);
  *puVar14 = 0x17b5a8;
  *(undefined8 *)(puVar14 + 1) = 0;
  puVar20 = puVar14 + 4;
  memory_fill(0,200,0,puVar20);
  *(undefined8 *)(puVar14 + 0x22) = 0;
  *(undefined1 *)((int)puVar14 + 0x82) = 1;
  *(undefined1 (*) [16])(puVar14 + 0x24) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar14 + 0x28) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar14 + 0x2c) = ZEXT816(0);
  *(undefined8 *)((int)puVar14 + 0xbd) = 0;
  *(undefined1 *)(puVar14 + 4) = 1;
  uStack_84 = CONCAT44(puVar14,puVar20);
  unnamed_function_625(puVar14 + 5,puVar15);
  if (uVar19 != 0 || uVar30 != 0) {
    iVar21 = uVar30 * 0x100 + uVar19;
    uVar30 = (uint)(byte)uVar9 + (uint)bVar4 * 0x100 + 0x7d;
    do {
      uVar31 = uVar30;
      if (uVar17 < uVar31) {
        *param1 = 0;
        goto code_r0x80308894;
      }
      pauVar27 = (undefined1 (*) [16])export::_Znwm(0x40);
      *pauVar27 = *(undefined1 (*) [16])(pcVar16 + (uVar31 - 0x40));
      pauVar27[1] = *(undefined1 (*) [16])(pcVar16 + (uVar31 - 0x30));
      pauVar27[2] = *(undefined1 (*) [16])(pcVar16 + (uVar31 - 0x20));
      pauVar27[3] = *(undefined1 (*) [16])(pcVar16 + (uVar31 - 0x10));
      uStack_8c = 0x10;
      iStack_88 = 0x10;
      piStack_14 = (int *)(puVar14[0x1d] + puVar14[0x1e] * 0xc);
      ppiStack_10 = &piStack_14;
      puStack_8 = puVar14 + 0x1d;
      if (puVar14[0x1f] == puVar14[0x1e]) {
        pauStack_90 = pauVar27;
        ppauStack_c = &pauStack_90;
        unnamed_function_666(&ppiStack_10);
        piVar32 = piStack_14;
      }
      else {
        piStack_14[1] = 0x10;
        pauStack_90 = (undefined1 (*) [16])0x0;
        *piStack_14 = (int)pauVar27;
        iStack_88 = 0;
        piStack_14[2] = 0x10;
        piVar32 = piStack_14 + 3;
        ppauStack_c = &pauStack_90;
      }
      puVar14[0x1e] = ((int)piVar32 - puVar14[0x1d]) / 0xc;
      if (pauStack_90 != (undefined1 (*) [16])0x0) {
        uStack_8c = 0;
        unnamed_function_14769(pauStack_90);
      }
      iVar21 = iVar21 + -1;
      uVar30 = uVar31 + 0x40;
    } while (iVar21 != 0);
  }
  if (bVar3 != 0 || bVar2 != 0) {
    iVar21 = (uint)bVar3 * 0x100 + (uint)bVar2;
    uVar30 = uVar31;
    do {
      uVar31 = uVar30 + 0xc;
      if (uVar17 < uVar31) {
        *param1 = 0;
        goto code_r0x80308894;
      }
      pcVar33 = pcVar16 + uVar30;
      pauStack_90 = *(undefined1 (**) [16])pcVar33;
      uVar5 = *(undefined8 *)pcVar33;
      uStack_8c = (undefined4)*(undefined8 *)(pcVar33 + 4);
      iStack_88 = (int)((ulonglong)*(undefined8 *)(pcVar33 + 4) >> 0x20);
      piStack_14 = (int *)(puVar14[0x1a] + puVar14[0x1b] * 0xc);
      ppiStack_10 = &piStack_14;
      puStack_8 = puVar14 + 0x1a;
      if (puVar14[0x1c] == puVar14[0x1b]) {
        ppauStack_c = &pauStack_90;
        unnamed_function_592(&ppiStack_10);
        piVar32 = piStack_14;
      }
      else {
        piStack_14[2] = iStack_88;
        *(undefined8 *)piStack_14 = uVar5;
        piVar32 = piStack_14 + 3;
        ppauStack_c = &pauStack_90;
      }
      puVar14[0x1b] = ((int)piVar32 - puVar14[0x1a]) / 0xc;
      iVar21 = iVar21 + -1;
      uVar30 = uVar31;
    } while (iVar21 != 0);
  }
  if (uVar17 < uVar31 + iVar18 * 6) {
    *param1 = 0;
  }
  else {
    uVar30 = iVar18 * 3;
    unnamed_function_404(puVar14 + 8,uVar30);
    if (iVar18 != 0) {
      pfVar24 = (float *)puVar14[8];
      uVar25 = 0;
      puVar23 = auStack_30;
      puVar22 = auStack_50;
      uVar19 = uVar30;
      do {
        iVar21 = (uVar25 / 3) * -0x18;
        *pfVar24 = (float)(((double)(int)*(short *)(pcVar16 + uVar31) + 32767.0) *
                           *(double *)(puVar22 + iVar21) + *(double *)(puVar23 + iVar21));
        pfVar24 = pfVar24 + 1;
        puVar22 = puVar22 + 8;
        puVar23 = puVar23 + 8;
        uVar25 = uVar25 + 1;
        uVar31 = uVar31 + 2;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
    }
    if ((bVar1 & 1) != 0) {
      uVar19 = uVar17 - uVar31;
      if (uVar17 < uVar19) {
        uVar19 = 0;
      }
      uVar25 = uVar30;
      if (uVar19 <= uVar30) {
        uVar25 = uVar19;
      }
      unnamed_function_687(puVar14 + 0x2e,pcVar16 + uVar31,pcVar16 + uVar31 + uVar25,uVar25);
      *(undefined1 *)(puVar14 + 0x20) = 1;
      *(undefined1 *)(puVar14 + 0x31) = 1;
      uVar31 = uVar31 + uVar30;
    }
    if ((bVar1 & 2) != 0) {
      if (uVar17 < uVar31 + iVar18 * 4) {
        *param1 = 0;
        goto code_r0x80308894;
      }
      uVar30 = iVar18 << 1;
      unnamed_function_404(puVar14 + 0xe,uVar30);
      if (uVar30 != 0) {
        pfVar24 = (float *)puVar14[0xe];
        uVar19 = 0;
        do {
          uVar25 = (uVar19 & 1) << 3;
          *pfVar24 = (float)(((double)(int)*(short *)(pcVar16 + uVar31) + 32767.0) *
                             *(double *)(uVar25 | (uint)auStack_70) +
                            *(double *)((uint)auStack_60 | uVar25));
          pfVar24 = pfVar24 + 1;
          uVar31 = uVar31 + 2;
          uVar19 = uVar19 + 1;
        } while (uVar30 != uVar19);
      }
      *(undefined1 *)((int)puVar14 + 0x81) = 1;
    }
    if ((bVar1 & 4) == 0) goto code_r0x803085b9;
    uVar19 = iVar18 * 4;
    uVar30 = uVar31 + uVar19;
    if (uVar17 < uVar30) {
      *param1 = 0;
    }
    else {
      unnamed_function_404(puVar14 + 0x14,uVar19);
      if (uVar19 != 0) {
        pauVar27 = (undefined1 (*) [16])puVar14[0x14];
        uVar25 = uVar19;
        if ((uVar19 < 8) ||
           (pauVar26 = (undefined1 (*) [16])(pcVar16 + uVar31),
           pauVar26 < pauVar27 + iVar18 && pauVar27 < (undefined1 (*) [16])(pcVar16 + uVar30))) {
          do {
            *(float *)*pauVar27 = (float)(byte)pcVar16[uVar31] / 255.0;
            *(float *)(*pauVar27 + 4) = (float)(byte)(pcVar16 + uVar31)[1] / 255.0;
            pauVar27 = (undefined1 (*) [16])(*pauVar27 + 8);
            uVar31 = uVar31 + 2;
            uVar25 = uVar25 - 2;
          } while (uVar25 != 0);
        }
        else {
          do {
            auVar35 = i16x8_extend_low_i8x16_u(ZEXT416(*(uint *)*pauVar26));
            auVar35 = i32x4_extend_low_i16x8_u(auVar35);
            auVar35 = f32x4_convert_i32x4_s(auVar35);
            auVar36._0_4_ = auVar35._0_4_ / 255.0;
            auVar36._4_4_ = auVar35._4_4_ / 255.0;
            auVar36._8_4_ = auVar35._8_4_ / 255.0;
            auVar36._12_4_ = auVar35._12_4_ / 255.0;
            *pauVar27 = auVar36;
            pauVar27 = pauVar27 + 1;
            pauVar26 = (undefined1 (*) [16])(*pauVar26 + 4);
            uVar25 = uVar25 - 4;
            uVar31 = uVar30;
          } while (uVar25 != 0);
        }
      }
      puVar12 = puVar14 + 0x11;
      unnamed_function_996(puVar12,uVar19);
      if ((bVar1 & 8) == 0) {
        if (uVar17 < uVar31 + uVar19) {
          *param1 = 0;
        }
        else {
          if (uVar19 != 0) {
            pauVar27 = (undefined1 (*) [16])*puVar12;
            iVar21 = 0;
            if (uVar19 < 0x10) {
              uVar30 = 0;
            }
            else {
              pbVar34 = (byte *)(pcVar16 + uVar31);
              if ((pauVar27 < (undefined1 (*) [16])(pbVar34 + uVar19)) &&
                 (pbVar34 < *pauVar27 + iVar18 * 8)) {
                uVar30 = 0;
              }
              else {
                uVar30 = uVar19 & 0xfffffff8;
                uVar31 = uVar31 + uVar30;
                uVar25 = uVar30;
                pauVar26 = pauVar27;
                do {
                  auVar35[1] = 0;
                  auVar35[0] = *pbVar34;
                  auVar35[2] = pbVar34[1];
                  auVar35[3] = 0;
                  auVar35[4] = pbVar34[2];
                  auVar35[5] = 0;
                  auVar35[6] = pbVar34[3];
                  auVar35[7] = 0;
                  auVar35[8] = pbVar34[4];
                  auVar35[9] = 0;
                  auVar35[10] = pbVar34[5];
                  auVar35[0xb] = 0;
                  auVar35[0xc] = pbVar34[6];
                  auVar35[0xd] = 0;
                  auVar35[0xe] = pbVar34[7];
                  auVar35[0xf] = 0;
                  *pauVar26 = auVar35;
                  pauVar26 = pauVar26 + 1;
                  pbVar34 = pbVar34 + 8;
                  uVar25 = uVar25 - 8;
                } while (uVar25 != 0);
                if (uVar30 == uVar19) goto code_r0x803085b9;
              }
            }
            puVar28 = (ushort *)(*pauVar27 + uVar30 * 2);
            do {
              pbVar34 = (byte *)(pcVar16 + iVar21 + uVar31);
              *puVar28 = (ushort)*pbVar34;
              puVar28[1] = (ushort)pbVar34[1];
              puVar28[2] = (ushort)pbVar34[2];
              puVar28[3] = (ushort)pbVar34[3];
              puVar28 = puVar28 + 4;
              iVar21 = iVar21 + 4;
            } while (uVar19 - uVar30 != iVar21);
            uVar31 = iVar21 + uVar31;
          }
code_r0x803085b9:
          if (param2_00 == 0) {
code_r0x80308856:
            *(undefined4 **)((int)param1 + 4) = puVar14;
            *(undefined4 **)param1 = puVar20;
            uStack_84 = 0;
          }
          else {
            piVar32 = puVar14 + 0x17;
            unnamed_function_404(piVar32,param2_00);
            if ((bVar1 & 0x10) == 0) {
              if (uVar31 + param2_00 * 2 <= uVar17) {
                pauVar27 = (undefined1 (*) [16])*piVar32;
                uVar17 = 0;
                if ((7 < param2_00) &&
                   (pcVar33 = pcVar16 + uVar31,
                   (undefined1 (*) [16])(pcVar33 + param2_00 * 2) <= pauVar27 ||
                   *pauVar27 + param2_00 * 4 <= pcVar33)) {
                  uVar17 = param2_00 & 0xfffffffc;
                  uVar31 = uVar31 + uVar17 * 2;
                  uVar30 = uVar17;
                  pauVar26 = pauVar27;
                  do {
                    uVar5 = *(undefined8 *)pcVar33;
                    uVar29 = (undefined1)uVar5;
                    auVar6[1] = (char)((ulonglong)uVar5 >> 0x18);
                    auVar6[0] = (char)((ulonglong)uVar5 >> 8);
                    auVar6[2] = (char)((ulonglong)uVar5 >> 0x28);
                    auVar6[3] = (char)((ulonglong)uVar5 >> 0x38);
                    auVar6[4] = uVar29;
                    auVar6[5] = uVar29;
                    auVar6[6] = uVar29;
                    auVar6[7] = uVar29;
                    auVar6[8] = uVar29;
                    auVar6[9] = uVar29;
                    auVar6[10] = uVar29;
                    auVar6[0xb] = uVar29;
                    auVar6[0xc] = uVar29;
                    auVar6[0xd] = uVar29;
                    auVar6[0xe] = uVar29;
                    auVar6[0xf] = uVar29;
                    auVar35 = i16x8_extend_low_i8x16_u(auVar6);
                    auVar35 = i32x4_extend_low_i16x8_u(auVar35);
                    auVar35 = i32x4_shl(8,auVar35);
                    auVar7[1] = (char)((ulonglong)uVar5 >> 0x10);
                    auVar7[0] = uVar29;
                    auVar7[2] = (char)((ulonglong)uVar5 >> 0x20);
                    auVar7[3] = (char)((ulonglong)uVar5 >> 0x30);
                    auVar7[4] = uVar29;
                    auVar7[5] = uVar29;
                    auVar7[6] = uVar29;
                    auVar7[7] = uVar29;
                    auVar7[8] = uVar29;
                    auVar7[9] = uVar29;
                    auVar7[10] = uVar29;
                    auVar7[0xb] = uVar29;
                    auVar7[0xc] = uVar29;
                    auVar7[0xd] = uVar29;
                    auVar7[0xe] = uVar29;
                    auVar7[0xf] = uVar29;
                    auVar36 = i16x8_extend_low_i8x16_u(auVar7);
                    auVar36 = i32x4_extend_low_i16x8_u(auVar36);
                    *pauVar26 = auVar35 | auVar36;
                    pcVar33 = pcVar33 + 8;
                    pauVar26 = pauVar26 + 1;
                    uVar30 = uVar30 - 4;
                  } while (uVar30 != 0);
                  if (uVar17 == param2_00) goto code_r0x80308856;
                }
                uVar30 = uVar17 | 1;
                if ((param2_00 & 1) != 0) {
                  *(uint *)(*pauVar27 + uVar17 * 4) = (uint)*(ushort *)(pcVar16 + uVar31);
                  uVar31 = uVar31 + 2;
                  uVar17 = uVar30;
                }
                if (uVar30 != param2_00) {
                  puVar28 = (ushort *)(pcVar16 + uVar31);
                  iVar18 = param2_00 - uVar17;
                  puVar13 = (uint *)(*pauVar27 + uVar17 * 4);
                  do {
                    *puVar13 = (uint)*puVar28;
                    puVar13[1] = (uint)puVar28[1];
                    puVar28 = puVar28 + 2;
                    puVar13 = puVar13 + 2;
                    iVar18 = iVar18 + -2;
                  } while (iVar18 != 0);
                }
                goto code_r0x80308856;
              }
              *param1 = 0;
            }
            else {
              if (uVar31 + param2_00 * 4 <= uVar17) {
                pauVar27 = (undefined1 (*) [16])*piVar32;
                uVar17 = 0;
                if ((7 < param2_00) &&
                   (pauVar26 = (undefined1 (*) [16])(pcVar16 + uVar31),
                   (uint)((int)pauVar26 - (int)pauVar27) < 0xfffffff1)) {
                  uVar17 = param2_00 & 0xfffffffc;
                  uVar31 = uVar31 + uVar17 * 4;
                  uVar30 = uVar17;
                  pauVar10 = pauVar27;
                  do {
                    *pauVar10 = *pauVar26;
                    pauVar26 = pauVar26 + 1;
                    pauVar10 = pauVar10 + 1;
                    uVar30 = uVar30 - 4;
                  } while (uVar30 != 0);
                  if (uVar17 == param2_00) goto code_r0x80308856;
                }
                uVar19 = param2_00 & 3;
                uVar30 = uVar17;
                if (uVar19 != 0) {
                  uVar30 = uVar17 + uVar19;
                  puVar12 = (undefined4 *)(*pauVar27 + uVar17 * 4);
                  do {
                    *puVar12 = *(undefined4 *)(pcVar16 + uVar31);
                    puVar12 = puVar12 + 1;
                    uVar31 = uVar31 + 4;
                    uVar19 = uVar19 - 1;
                  } while (uVar19 != 0);
                }
                if (uVar17 - param2_00 < 0xfffffffd) {
                  iVar18 = param2_00 - uVar30;
                  iVar21 = 0;
                  do {
                    puVar12 = (undefined4 *)(*pauVar27 + iVar21 + uVar30 * 4);
                    pcVar33 = pcVar16 + iVar21 + uVar31;
                    *puVar12 = *(undefined4 *)pcVar33;
                    puVar12[1] = *(undefined4 *)(pcVar33 + 4);
                    puVar12[2] = *(undefined4 *)(pcVar33 + 8);
                    puVar12[3] = *(undefined4 *)(pcVar33 + 0xc);
                    iVar21 = iVar21 + 0x10;
                    iVar18 = iVar18 + -4;
                  } while (iVar18 != 0);
                }
                goto code_r0x80308856;
              }
              *param1 = 0;
            }
          }
        }
      }
      else {
        iVar21 = iVar18 * 8;
        if (uVar31 + iVar21 <= uVar17) {
          if (uVar19 != 0) {
            pauVar27 = (undefined1 (*) [16])*puVar12;
            iVar11 = 0;
            if (uVar19 < 8) {
              uVar30 = 0;
            }
            else {
              pauVar26 = (undefined1 (*) [16])(pcVar16 + uVar31);
              if ((pauVar27 < (undefined1 (*) [16])(*pauVar26 + iVar21)) &&
                 (pauVar26 < (undefined1 (*) [16])(*pauVar27 + iVar21))) {
                uVar30 = 0;
              }
              else {
                uVar30 = uVar19 & 0xfffffff8;
                uVar31 = uVar31 + uVar30 * 2;
                pauVar10 = pauVar27;
                uVar25 = uVar30;
                do {
                  *pauVar10 = *pauVar26;
                  pauVar26 = pauVar26 + 1;
                  pauVar10 = pauVar10 + 1;
                  uVar25 = uVar25 - 8;
                } while (uVar25 != 0);
                if (uVar30 == uVar19) goto code_r0x803085b9;
              }
            }
            iVar18 = uVar30 + iVar18 * -4;
            do {
              *(undefined2 *)(*pauVar27 + iVar11 + uVar30 * 2) =
                   *(undefined2 *)(pcVar16 + iVar11 + uVar31);
              *(undefined2 *)(*pauVar27 + iVar11 + uVar30 * 2 + 2) =
                   *(undefined2 *)(pcVar16 + iVar11 + uVar31 + 2);
              iVar11 = iVar11 + 4;
              iVar18 = iVar18 + 2;
            } while (iVar18 != 0);
            uVar31 = uVar31 + iVar11;
          }
          goto code_r0x803085b9;
        }
        *param1 = 0;
      }
    }
  }
code_r0x80308894:
  unnamed_function_523(&uStack_84);
code_r0x8030889d:
  if (*(char *)((int)puVar15 + 0xb) < '\0') {
    unnamed_function_14769(*puVar15);
  }
  return;
}



/* F2992   WASM index 2992  Address 0x803088c9 */

void unnamed_function_2992(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2993(*param1,param2);
  return;
}



/* F2993   WASM index 2993  Address 0x803088d7 */

void unnamed_function_2993(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x18c0c4;
  uStack_20 = 0xd1d;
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
  iVar2 = 0x18c0d4;
  iStack_2c = 0x18c0d4;
  uStack_30 = 0xd1e;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18c0d4;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xd1e;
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



/* F2994   WASM index 2994  Address 0x80308bb4 */

void unnamed_function_2994(undefined4 *param1,undefined8 *param2)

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
  unnamed_function_2995(param1_00,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F2995   WASM index 2995  Address 0x80308c20 */

void unnamed_function_2995(int *param1,undefined8 *param2)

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
    pcVar3 = pcVar2 + 0x1c;
    if (pcVar2[0x27] < '\0') {
      unnamed_function_14769(*(undefined4 *)(pcVar2 + 0x1c));
      pcVar2[0x24] = '\0';
      pcVar2[0x25] = '\0';
      pcVar2[0x26] = '\0';
      pcVar2[0x27] = '\0';
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
    }
    *(undefined4 *)(pcVar2 + 0x24) = *(undefined4 *)(param2 + 1);
    *(undefined8 *)pcVar3 = *param2;
    *(undefined1 *)((int)param2 + 0xb) = 0;
    *(undefined1 *)param2 = 0;
    iVar4 = *param1;
    param1_00 = *(undefined4 **)(iVar4 + 0x34);
    *(undefined4 *)(iVar4 + 0x34) = 0;
    iVar5 = *(int *)(iVar4 + 0x38);
    *(undefined8 *)(iVar4 + 0x38) = 0;
    puVar6 = *(undefined4 **)(iVar4 + 0x28);
    iVar9 = *(int *)(iVar4 + 0x2c);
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
      puVar1 = *(undefined4 **)(iVar4 + 0x28);
    }
    *(int *)(iVar4 + 0x2c) = (int)puVar6 - (int)puVar1 >> 4;
    if (iVar5 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x80308ed5:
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
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 0x1c);
          puVar1 = puVar1 + 4;
          iVar4 = iVar4 + -0x10;
        } while (iVar4 != 0);
      }
      puVar6 = param1_00 + iVar5 * 4;
      if (0x2f < uVar7) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 0x1c);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 0x1c);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 0x1c);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 0x1c);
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
        goto code_r0x80308ed5;
      }
    }
  }
  return;
}



/* F2996   WASM index 2996  Address 0x80308edd */

void unnamed_function_2996(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  puVar2 = *(undefined4 **)(param1 + 0x40);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x44);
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
      puVar1 = *(undefined4 **)(param1 + 0x40);
    }
    *(int *)(param1 + 0x44) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x34);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x38);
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
      puVar1 = *(undefined4 **)(param1 + 0x34);
    }
    *(int *)(param1 + 0x38) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x33) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x28));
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



/* F2997   WASM index 2997  Address 0x80309106 */

void unnamed_function_2997(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2998(*param1,param2);
  return;
}



/* F2998   WASM index 2998  Address 0x80309114 */

void unnamed_function_2998(undefined4 param1,undefined1 *param2)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  int *piStack_10;
  undefined8 uStack_c;
  int iStack_4;
  
  auStack_18[0] = *param2;
  uStack_14 = *(undefined4 *)(param2 + 4);
  piStack_10 = *(int **)(param2 + 8);
  if (piStack_10 != (int *)0x0) {
    piStack_10[1] = piStack_10[1] + 1;
  }
  if ((char)param2[0x17] < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c,*(undefined4 *)(param2 + 0xc),*(undefined4 *)(param2 + 0x10));
  }
  else {
    iStack_4 = *(int *)(param2 + 0x14);
    uStack_c = *(undefined8 *)(param2 + 0xc);
  }
  unnamed_function_2999(param1,auStack_18);
  if (iStack_4 < 0) {
    unnamed_function_14769((undefined4)uStack_c);
  }
  piVar1 = piStack_10;
  if ((piStack_10 != (int *)0x0) && (iVar2 = piStack_10[1], piStack_10[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F2999   WASM index 2999  Address 0x80309213 */

void unnamed_function_2999(int *param1,char *param2)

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
    iVar5 = *param1;
    param1_00 = *(undefined4 **)(iVar5 + 0x28);
    *(undefined4 *)(iVar5 + 0x28) = 0;
    iVar6 = *(int *)(iVar5 + 0x2c);
    *(undefined8 *)(iVar5 + 0x2c) = 0;
    puVar7 = *(undefined4 **)(iVar5 + 0x34);
    iVar11 = *(int *)(iVar5 + 0x38);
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
      puVar1 = *(undefined4 **)(iVar5 + 0x34);
    }
    *(int *)(iVar5 + 0x38) = (int)puVar7 - (int)puVar1 >> 4;
    if (iVar6 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x8030953f:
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
        goto code_r0x8030953f;
      }
    }
  }
  return;
}


